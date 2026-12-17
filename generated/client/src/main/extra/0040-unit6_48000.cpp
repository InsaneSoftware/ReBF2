#include "x86.h"
#include "intrinsics.h"
void fn_0603d606(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603d606 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603d606u; recomp_jump(c, 0x603d60cu); return;
}

void fn_0603d60c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603d60c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603d60cu; recomp_jump(c, 0x603d60eu); return;
}

void fn_0603d60e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603d60e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603d60eu; recomp_jump(c, 0x603d611u); return;
}

void fn_0603d611(X86 *RECOMP_CTX c) {
    {   /* 0603d611 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d611u; recomp_jump(c, 0x603d612u); return;
}

void fn_0603d612(X86 *RECOMP_CTX c) {
    {   /* 0603d612 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d615u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d612u; recomp_jump(c, 0x603d615u); return;
}

void fn_0603d615(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603d615 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603d615u; recomp_jump(c, 0x603d618u); return;
}

void fn_0603d618(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603d618 MOV EBX,EAX */
    c->eip = 0x603d618u; recomp_jump(c, 0x603d61au); return;
}

void fn_0603d61a(X86 *RECOMP_CTX c) {
    {   /* 0603d61a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603d620u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d61au; recomp_jump(c, 0x603d620u); return;
}

void fn_0603d620(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603d620 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603d620u; recomp_jump(c, 0x603d622u); return;
}

void fn_0603d622(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603d622 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603d622u; recomp_jump(c, 0x603d625u); return;
}

void fn_0603d625(X86 *RECOMP_CTX c) {
    {   /* 0603d625 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d625u; recomp_jump(c, 0x603d626u); return;
}

void fn_0603d626(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603d626 MOV ECX,ESI */
    c->eip = 0x603d626u; recomp_jump(c, 0x603d628u); return;
}

void fn_0603d628(X86 *RECOMP_CTX c) {
    {   /* 0603d628 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603d62eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d628u; recomp_jump(c, 0x603d62eu); return;
}

void fn_0603d62e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603d62e MOV EDX,dword ptr [EDI] */
    c->eip = 0x603d62eu; recomp_jump(c, 0x603d630u); return;
}

void fn_0603d630(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d630 MOV ESI,EAX */
    c->eip = 0x603d630u; recomp_jump(c, 0x603d632u); return;
}

void fn_0603d632(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603d632 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603d632u; recomp_jump(c, 0x603d635u); return;
}

void fn_0603d635(X86 *RECOMP_CTX c) {
    {   /* 0603d635 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d635u; recomp_jump(c, 0x603d636u); return;
}

void fn_0603d636(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603d636 MOV ECX,EDI */
    c->eip = 0x603d636u; recomp_jump(c, 0x603d638u); return;
}

void fn_0603d638(X86 *RECOMP_CTX c) {
    {   /* 0603d638 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603d63eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d638u; recomp_jump(c, 0x603d63eu); return;
}

void fn_0603d63e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603d63e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603d63eu; recomp_jump(c, 0x603d641u); return;
}

void fn_0603d641(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603d641 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603d641u; recomp_jump(c, 0x603d644u); return;
}

void fn_0603d644(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603d644 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603d644u; recomp_jump(c, 0x603d646u); return;
}

void fn_0603d646(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603d646 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603d646u; recomp_jump(c, 0x603d648u); return;
}

void fn_0603d648(X86 *RECOMP_CTX c) {
    {   /* 0603d648 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d648u; recomp_jump(c, 0x603d649u); return;
}

void fn_0603d649(X86 *RECOMP_CTX c) {
    {   /* 0603d649 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d649u; recomp_jump(c, 0x603d64au); return;
}

void fn_0603d64a(X86 *RECOMP_CTX c) {
    {   /* 0603d64a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d64au; recomp_jump(c, 0x603d64bu); return;
}

void fn_0603d64b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603d64b MOV ECX,EBX */
    c->eip = 0x603d64bu; recomp_jump(c, 0x603d64du); return;
}

void fn_0603d64d(X86 *RECOMP_CTX c) {
    {   /* 0603d64d CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d653u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d64du; recomp_jump(c, 0x603d653u); return;
}

void fn_0603d653(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603d653 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603d653u; recomp_jump(c, 0x603d659u); return;
}

void fn_0603d659(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603d659 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603d659u; recomp_jump(c, 0x603d65bu); return;
}

void fn_0603d65b(X86 *RECOMP_CTX c) {
    {   /* 0603d65b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d65eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d65bu; recomp_jump(c, 0x603d65eu); return;
}

void fn_0603d65e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d65e MOV ESI,EAX */
    c->eip = 0x603d65eu; recomp_jump(c, 0x603d660u); return;
}

void fn_0603d660(X86 *RECOMP_CTX c) {
    {   /* 0603d660 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603d660u; recomp_jump(c, 0x603d662u); return;
}

void fn_0603d662(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603d662u; recomp_jump(c, 0x603d6dbu); return; }  /* 0603d662 JE 0x603d6db */
    c->eip = 0x603d662u; recomp_jump(c, 0x603d664u); return;
}

void fn_0603d664(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603d664 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603d664u; recomp_jump(c, 0x603d666u); return;
}

void fn_0603d666(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603d666 MOV ECX,ESI */
    c->eip = 0x603d666u; recomp_jump(c, 0x603d668u); return;
}

void fn_0603d668(X86 *RECOMP_CTX c) {
    {   /* 0603d668 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d66bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d668u; recomp_jump(c, 0x603d66bu); return;
}

void fn_0603d66b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603d66b MOV EDX,dword ptr [ESI] */
    c->eip = 0x603d66bu; recomp_jump(c, 0x603d66du); return;
}

void fn_0603d66d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603d66d MOV EBX,EAX */
    c->eip = 0x603d66du; recomp_jump(c, 0x603d66fu); return;
}

void fn_0603d66f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603d66f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603d66fu; recomp_jump(c, 0x603d672u); return;
}

void fn_0603d672(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603d672 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603d672u; recomp_jump(c, 0x603d675u); return;
}

void fn_0603d675(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603d675 MOV ECX,ESI */
    c->eip = 0x603d675u; recomp_jump(c, 0x603d677u); return;
}

void fn_0603d677(X86 *RECOMP_CTX c) {
    {   /* 0603d677 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d67du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d677u; recomp_jump(c, 0x603d67du); return;
}

void fn_0603d67d(X86 *RECOMP_CTX c) {
    {   /* 0603d67d CMP EBX,EAX */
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
    c->eip = 0x603d67du; recomp_jump(c, 0x603d67fu); return;
}

void fn_0603d67f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603d67fu; recomp_jump(c, 0x603d6dbu); return; }  /* 0603d67f JE 0x603d6db */
    c->eip = 0x603d67fu; recomp_jump(c, 0x603d681u); return;
}

void fn_0603d681(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603d681 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603d681u; recomp_jump(c, 0x603d684u); return;
}

void fn_0603d684(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603d684 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603d684u; recomp_jump(c, 0x603d68au); return;
}

void fn_0603d68a(X86 *RECOMP_CTX c) {
    {   /* 0603d68a ADD ECX,0x22c */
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
    c->eip = 0x603d68au; recomp_jump(c, 0x603d690u); return;
}

void fn_0603d690(X86 *RECOMP_CTX c) {
    {   /* 0603d690 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d693u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d690u; recomp_jump(c, 0x603d693u); return;
}

void fn_0603d693(X86 *RECOMP_CTX c) {
    {   /* 0603d693 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603d693u; recomp_jump(c, 0x603d695u); return;
}

void fn_0603d695(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603d695u; recomp_jump(c, 0x603d6dbu); return; }  /* 0603d695 JNE 0x603d6db */
    c->eip = 0x603d695u; recomp_jump(c, 0x603d697u); return;
}

void fn_0603d697(X86 *RECOMP_CTX c) {
    {   /* 0603d697 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603d69cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603d697u; recomp_jump(c, 0x603d69cu); return;
}

void fn_0603d69c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d69c MOV ESI,EAX */
    c->eip = 0x603d69cu; recomp_jump(c, 0x603d69eu); return;
}

void fn_0603d69e(X86 *RECOMP_CTX c) {
    {   /* 0603d69e CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603d6a3u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603d69eu; recomp_jump(c, 0x603d6a3u); return;
}

void fn_0603d6a3(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603d6a3 MOV EBX,EAX */
    c->eip = 0x603d6a3u; recomp_jump(c, 0x603d6a5u); return;
}

void fn_0603d6a5(X86 *RECOMP_CTX c) {
    {   /* 0603d6a5 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603d6aau);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603d6a5u; recomp_jump(c, 0x603d6aau); return;
}

void fn_0603d6aa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603d6aa MOV EDX,dword ptr [ESI] */
    c->eip = 0x603d6aau; recomp_jump(c, 0x603d6acu); return;
}

void fn_0603d6ac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603d6ac MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603d6acu; recomp_jump(c, 0x603d6afu); return;
}

void fn_0603d6af(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603d6af LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603d6afu; recomp_jump(c, 0x603d6b2u); return;
}

void fn_0603d6b2(X86 *RECOMP_CTX c) {
    {   /* 0603d6b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d6b2u; recomp_jump(c, 0x603d6b3u); return;
}

void fn_0603d6b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603d6b3 MOV ECX,ESI */
    c->eip = 0x603d6b3u; recomp_jump(c, 0x603d6b5u); return;
}

void fn_0603d6b5(X86 *RECOMP_CTX c) {
    {   /* 0603d6b5 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603d6bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d6b5u; recomp_jump(c, 0x603d6bbu); return;
}

void fn_0603d6bb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603d6bb MOV EDX,dword ptr [EBX] */
    c->eip = 0x603d6bbu; recomp_jump(c, 0x603d6bdu); return;
}

void fn_0603d6bd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d6bd MOV ESI,EAX */
    c->eip = 0x603d6bdu; recomp_jump(c, 0x603d6bfu); return;
}

void fn_0603d6bf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603d6bf LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603d6bfu; recomp_jump(c, 0x603d6c2u); return;
}

void fn_0603d6c2(X86 *RECOMP_CTX c) {
    {   /* 0603d6c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d6c2u; recomp_jump(c, 0x603d6c3u); return;
}

void fn_0603d6c3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603d6c3 MOV ECX,EBX */
    c->eip = 0x603d6c3u; recomp_jump(c, 0x603d6c5u); return;
}

void fn_0603d6c5(X86 *RECOMP_CTX c) {
    {   /* 0603d6c5 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603d6cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d6c5u; recomp_jump(c, 0x603d6cbu); return;
}

void fn_0603d6cb(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603d6cb MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603d6cbu; recomp_jump(c, 0x603d6ceu); return;
}

void fn_0603d6ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603d6ce MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603d6ceu; recomp_jump(c, 0x603d6d1u); return;
}

void fn_0603d6d1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603d6d1 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603d6d1u; recomp_jump(c, 0x603d6d3u); return;
}

void fn_0603d6d3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603d6d3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603d6d3u; recomp_jump(c, 0x603d6d5u); return;
}

void fn_0603d6d5(X86 *RECOMP_CTX c) {
    {   /* 0603d6d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d6d5u; recomp_jump(c, 0x603d6d6u); return;
}

void fn_0603d6d6(X86 *RECOMP_CTX c) {
    {   /* 0603d6d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d6d6u; recomp_jump(c, 0x603d6d7u); return;
}

void fn_0603d6d7(X86 *RECOMP_CTX c) {
    {   /* 0603d6d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d6d7u; recomp_jump(c, 0x603d6d8u); return;
}

void fn_0603d6d8(X86 *RECOMP_CTX c) {
    {   /* 0603d6d8 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d6dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d6d8u; recomp_jump(c, 0x603d6dbu); return;
}

void fn_0603d6db(X86 *RECOMP_CTX c) {
    {   /* 0603d6db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603d6dbu; recomp_jump(c, 0x603d6dcu); return;
}

void fn_0603d6dc(X86 *RECOMP_CTX c) {
    {   /* 0603d6dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603d6dcu; recomp_jump(c, 0x603d6ddu); return;
}

void fn_0603d6dd(X86 *RECOMP_CTX c) {
    {   /* 0603d6dd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603d6ddu; recomp_jump(c, 0x603d6deu); return;
}

void fn_0603d6de(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603d6de MOV ESP,EBP */
    c->eip = 0x603d6deu; recomp_jump(c, 0x603d6e0u); return;
}

void fn_0603d6e0(X86 *RECOMP_CTX c) {
    {   /* 0603d6e0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603d6e0u; recomp_jump(c, 0x603d6e1u); return;
}

void fn_0603d6e1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603d6e1 RET 0xc */
}

void fn_0603d6f0(X86 *RECOMP_CTX c) {
    {   /* 0603d6f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d6f0u; recomp_jump(c, 0x603d6f1u); return;
}

void fn_0603d6f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603d6f1 MOV EBP,ESP */
    c->eip = 0x603d6f1u; recomp_jump(c, 0x603d6f3u); return;
}

void fn_0603d6f3(X86 *RECOMP_CTX c) {
    {   /* 0603d6f3 SUB ESP,0x6c */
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
    c->eip = 0x603d6f3u; recomp_jump(c, 0x603d6f6u); return;
}

void fn_0603d6f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603d6f6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603d6f6u; recomp_jump(c, 0x603d6f9u); return;
}

void fn_0603d6f9(X86 *RECOMP_CTX c) {
    {   /* 0603d6f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603d6f9u; recomp_jump(c, 0x603d6fbu); return;
}

void fn_0603d6fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603d6fb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603d6fbu; recomp_jump(c, 0x603d6feu); return;
}

void fn_0603d6fe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603d6feu; recomp_jump(c, 0x603d705u); return; }  /* 0603d6fe JL 0x603d705 */
    c->eip = 0x603d6feu; recomp_jump(c, 0x603d700u); return;
}

void fn_0603d700(X86 *RECOMP_CTX c) {
    {   /* 0603d700 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603d700u; recomp_jump(c, 0x603d703u); return;
}

void fn_0603d703(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603d703u; recomp_jump(c, 0x603d706u); return; }  /* 0603d703 JL 0x603d706 */
    c->eip = 0x603d703u; recomp_jump(c, 0x603d705u); return;
}

void fn_0603d705(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603d705 INT3 */
}

void fn_0603d706(X86 *RECOMP_CTX c) {
    {   /* 0603d706 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d706u; recomp_jump(c, 0x603d707u); return;
}

void fn_0603d707(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603d707 SHL EAX,0x5 */
    c->eip = 0x603d707u; recomp_jump(c, 0x603d70au); return;
}

void fn_0603d70a(X86 *RECOMP_CTX c) {
    {   /* 0603d70a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603d70au; recomp_jump(c, 0x603d70cu); return;
}

void fn_0603d70c(X86 *RECOMP_CTX c) {
    {   /* 0603d70c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d70cu; recomp_jump(c, 0x603d70du); return;
}

void fn_0603d70d(X86 *RECOMP_CTX c) {
    {   /* 0603d70d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d70du; recomp_jump(c, 0x603d70eu); return;
}

void fn_0603d70e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603d70e MOV ECX,EAX */
    c->eip = 0x603d70eu; recomp_jump(c, 0x603d710u); return;
}

void fn_0603d710(X86 *RECOMP_CTX c) {
    {   /* 0603d710 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603d715u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603d710u; recomp_jump(c, 0x603d715u); return;
}

void fn_0603d715(X86 *RECOMP_CTX c) {
    {   /* 0603d715 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603d715u; recomp_jump(c, 0x603d718u); return;
}

void fn_0603d718(X86 *RECOMP_CTX c) {
    {   /* 0603d718 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d718u; recomp_jump(c, 0x603d71du); return;
}

void fn_0603d71d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603d71d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603d71du; recomp_jump(c, 0x603d720u); return;
}

void fn_0603d720(X86 *RECOMP_CTX c) {
    {   /* 0603d720 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603d726u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d720u; recomp_jump(c, 0x603d726u); return;
}

void fn_0603d726(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603d726 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603d726u; recomp_jump(c, 0x603d72cu); return;
}

void fn_0603d72c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603d72c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603d72cu; recomp_jump(c, 0x603d72eu); return;
}

void fn_0603d72e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603d72e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603d72eu; recomp_jump(c, 0x603d731u); return;
}

void fn_0603d731(X86 *RECOMP_CTX c) {
    {   /* 0603d731 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d731u; recomp_jump(c, 0x603d732u); return;
}

void fn_0603d732(X86 *RECOMP_CTX c) {
    {   /* 0603d732 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d735u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d732u; recomp_jump(c, 0x603d735u); return;
}

void fn_0603d735(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603d735 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603d735u; recomp_jump(c, 0x603d738u); return;
}

void fn_0603d738(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d738 MOV ESI,EAX */
    c->eip = 0x603d738u; recomp_jump(c, 0x603d73au); return;
}

void fn_0603d73a(X86 *RECOMP_CTX c) {
    {   /* 0603d73a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603d740u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d73au; recomp_jump(c, 0x603d740u); return;
}

void fn_0603d740(X86 *RECOMP_CTX c) {
    {   /* 0603d740 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d740u; recomp_jump(c, 0x603d745u); return;
}

void fn_0603d745(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603d745 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603d745u; recomp_jump(c, 0x603d748u); return;
}

void fn_0603d748(X86 *RECOMP_CTX c) {
    {   /* 0603d748 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603d74eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d748u; recomp_jump(c, 0x603d74eu); return;
}

void fn_0603d74e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603d74e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603d74eu; recomp_jump(c, 0x603d754u); return;
}

void fn_0603d754(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603d754 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603d754u; recomp_jump(c, 0x603d756u); return;
}

void fn_0603d756(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603d756 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603d756u; recomp_jump(c, 0x603d759u); return;
}

void fn_0603d759(X86 *RECOMP_CTX c) {
    {   /* 0603d759 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d759u; recomp_jump(c, 0x603d75au); return;
}

void fn_0603d75a(X86 *RECOMP_CTX c) {
    {   /* 0603d75a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d75du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d75au; recomp_jump(c, 0x603d75du); return;
}

void fn_0603d75d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603d75d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603d75du; recomp_jump(c, 0x603d760u); return;
}

void fn_0603d760(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603d760 MOV EDI,EAX */
    c->eip = 0x603d760u; recomp_jump(c, 0x603d762u); return;
}

void fn_0603d762(X86 *RECOMP_CTX c) {
    {   /* 0603d762 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603d768u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d762u; recomp_jump(c, 0x603d768u); return;
}

void fn_0603d768(X86 *RECOMP_CTX c) {
    {   /* 0603d768 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d768u; recomp_jump(c, 0x603d76du); return;
}

void fn_0603d76d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603d76d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603d76du; recomp_jump(c, 0x603d770u); return;
}

void fn_0603d770(X86 *RECOMP_CTX c) {
    {   /* 0603d770 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603d776u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d770u; recomp_jump(c, 0x603d776u); return;
}

void fn_0603d776(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603d776 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603d776u; recomp_jump(c, 0x603d77cu); return;
}

void fn_0603d77c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603d77c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603d77cu; recomp_jump(c, 0x603d77eu); return;
}

void fn_0603d77e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603d77e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603d77eu; recomp_jump(c, 0x603d781u); return;
}

void fn_0603d781(X86 *RECOMP_CTX c) {
    {   /* 0603d781 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d781u; recomp_jump(c, 0x603d782u); return;
}

void fn_0603d782(X86 *RECOMP_CTX c) {
    {   /* 0603d782 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d785u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d782u; recomp_jump(c, 0x603d785u); return;
}

void fn_0603d785(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603d785 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603d785u; recomp_jump(c, 0x603d788u); return;
}

void fn_0603d788(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603d788 MOV EBX,EAX */
    c->eip = 0x603d788u; recomp_jump(c, 0x603d78au); return;
}

void fn_0603d78a(X86 *RECOMP_CTX c) {
    {   /* 0603d78a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603d790u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d78au; recomp_jump(c, 0x603d790u); return;
}

void fn_0603d790(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603d790 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603d790u; recomp_jump(c, 0x603d792u); return;
}

void fn_0603d792(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603d792 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603d792u; recomp_jump(c, 0x603d795u); return;
}

void fn_0603d795(X86 *RECOMP_CTX c) {
    {   /* 0603d795 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d795u; recomp_jump(c, 0x603d796u); return;
}

void fn_0603d796(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603d796 MOV ECX,ESI */
    c->eip = 0x603d796u; recomp_jump(c, 0x603d798u); return;
}

void fn_0603d798(X86 *RECOMP_CTX c) {
    {   /* 0603d798 CALL dword ptr [EAX + 0x84] */
        uint32_t t_ = rd32((c->r[0] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d79eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d798u; recomp_jump(c, 0x603d79eu); return;
}

void fn_0603d79e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603d79e MOV EDX,dword ptr [EDI] */
    c->eip = 0x603d79eu; recomp_jump(c, 0x603d7a0u); return;
}

void fn_0603d7a0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d7a0 MOV ESI,EAX */
    c->eip = 0x603d7a0u; recomp_jump(c, 0x603d7a2u); return;
}

void fn_0603d7a2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603d7a2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603d7a2u; recomp_jump(c, 0x603d7a5u); return;
}

void fn_0603d7a5(X86 *RECOMP_CTX c) {
    {   /* 0603d7a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d7a5u; recomp_jump(c, 0x603d7a6u); return;
}

void fn_0603d7a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603d7a6 MOV ECX,EDI */
    c->eip = 0x603d7a6u; recomp_jump(c, 0x603d7a8u); return;
}

void fn_0603d7a8(X86 *RECOMP_CTX c) {
    {   /* 0603d7a8 CALL dword ptr [EDX + 0x84] */
        uint32_t t_ = rd32((c->r[2] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d7aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d7a8u; recomp_jump(c, 0x603d7aeu); return;
}

void fn_0603d7ae(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603d7ae MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603d7aeu; recomp_jump(c, 0x603d7b1u); return;
}

void fn_0603d7b1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0603d7b1 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x603d7b1u; recomp_jump(c, 0x603d7b4u); return;
}

void fn_0603d7b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603d7b4 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603d7b4u; recomp_jump(c, 0x603d7b6u); return;
}

void fn_0603d7b6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603d7b6 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603d7b6u; recomp_jump(c, 0x603d7b8u); return;
}

void fn_0603d7b8(X86 *RECOMP_CTX c) {
    {   /* 0603d7b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d7b8u; recomp_jump(c, 0x603d7b9u); return;
}

void fn_0603d7b9(X86 *RECOMP_CTX c) {
    {   /* 0603d7b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d7b9u; recomp_jump(c, 0x603d7bau); return;
}

void fn_0603d7ba(X86 *RECOMP_CTX c) {
    {   /* 0603d7ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d7bau; recomp_jump(c, 0x603d7bbu); return;
}

void fn_0603d7bb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603d7bb MOV ECX,EBX */
    c->eip = 0x603d7bbu; recomp_jump(c, 0x603d7bdu); return;
}

void fn_0603d7bd(X86 *RECOMP_CTX c) {
    {   /* 0603d7bd CALL dword ptr [EDX + 0x88] */
        uint32_t t_ = rd32((c->r[2] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d7c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d7bdu; recomp_jump(c, 0x603d7c3u); return;
}

void fn_0603d7c3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603d7c3 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603d7c3u; recomp_jump(c, 0x603d7c9u); return;
}

void fn_0603d7c9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603d7c9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603d7c9u; recomp_jump(c, 0x603d7cbu); return;
}

void fn_0603d7cb(X86 *RECOMP_CTX c) {
    {   /* 0603d7cb CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d7ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d7cbu; recomp_jump(c, 0x603d7ceu); return;
}

void fn_0603d7ce(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d7ce MOV ESI,EAX */
    c->eip = 0x603d7ceu; recomp_jump(c, 0x603d7d0u); return;
}

void fn_0603d7d0(X86 *RECOMP_CTX c) {
    {   /* 0603d7d0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603d7d0u; recomp_jump(c, 0x603d7d2u); return;
}

void fn_0603d7d2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603d7d2u; recomp_jump(c, 0x603d84bu); return; }  /* 0603d7d2 JE 0x603d84b */
    c->eip = 0x603d7d2u; recomp_jump(c, 0x603d7d4u); return;
}

void fn_0603d7d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603d7d4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603d7d4u; recomp_jump(c, 0x603d7d6u); return;
}

void fn_0603d7d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603d7d6 MOV ECX,ESI */
    c->eip = 0x603d7d6u; recomp_jump(c, 0x603d7d8u); return;
}

void fn_0603d7d8(X86 *RECOMP_CTX c) {
    {   /* 0603d7d8 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d7dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d7d8u; recomp_jump(c, 0x603d7dbu); return;
}

void fn_0603d7db(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603d7db MOV EDX,dword ptr [ESI] */
    c->eip = 0x603d7dbu; recomp_jump(c, 0x603d7ddu); return;
}

void fn_0603d7dd(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603d7dd MOV EBX,EAX */
    c->eip = 0x603d7ddu; recomp_jump(c, 0x603d7dfu); return;
}

void fn_0603d7df(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603d7df MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603d7dfu; recomp_jump(c, 0x603d7e2u); return;
}

void fn_0603d7e2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603d7e2 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603d7e2u; recomp_jump(c, 0x603d7e5u); return;
}

void fn_0603d7e5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603d7e5 MOV ECX,ESI */
    c->eip = 0x603d7e5u; recomp_jump(c, 0x603d7e7u); return;
}

void fn_0603d7e7(X86 *RECOMP_CTX c) {
    {   /* 0603d7e7 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d7edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d7e7u; recomp_jump(c, 0x603d7edu); return;
}

void fn_0603d7ed(X86 *RECOMP_CTX c) {
    {   /* 0603d7ed CMP EBX,EAX */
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
    c->eip = 0x603d7edu; recomp_jump(c, 0x603d7efu); return;
}

void fn_0603d7ef(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603d7efu; recomp_jump(c, 0x603d84bu); return; }  /* 0603d7ef JE 0x603d84b */
    c->eip = 0x603d7efu; recomp_jump(c, 0x603d7f1u); return;
}

void fn_0603d7f1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603d7f1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603d7f1u; recomp_jump(c, 0x603d7f4u); return;
}

void fn_0603d7f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603d7f4 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603d7f4u; recomp_jump(c, 0x603d7fau); return;
}

void fn_0603d7fa(X86 *RECOMP_CTX c) {
    {   /* 0603d7fa ADD ECX,0x22c */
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
    c->eip = 0x603d7fau; recomp_jump(c, 0x603d800u); return;
}

void fn_0603d800(X86 *RECOMP_CTX c) {
    {   /* 0603d800 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d803u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d800u; recomp_jump(c, 0x603d803u); return;
}

void fn_0603d803(X86 *RECOMP_CTX c) {
    {   /* 0603d803 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603d803u; recomp_jump(c, 0x603d805u); return;
}

void fn_0603d805(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603d805u; recomp_jump(c, 0x603d84bu); return; }  /* 0603d805 JNE 0x603d84b */
    c->eip = 0x603d805u; recomp_jump(c, 0x603d807u); return;
}

void fn_0603d807(X86 *RECOMP_CTX c) {
    {   /* 0603d807 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603d80cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603d807u; recomp_jump(c, 0x603d80cu); return;
}

void fn_0603d80c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d80c MOV ESI,EAX */
    c->eip = 0x603d80cu; recomp_jump(c, 0x603d80eu); return;
}

void fn_0603d80e(X86 *RECOMP_CTX c) {
    {   /* 0603d80e CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603d813u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603d80eu; recomp_jump(c, 0x603d813u); return;
}

void fn_0603d813(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603d813 MOV EBX,EAX */
    c->eip = 0x603d813u; recomp_jump(c, 0x603d815u); return;
}

void fn_0603d815(X86 *RECOMP_CTX c) {
    {   /* 0603d815 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603d81au);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603d815u; recomp_jump(c, 0x603d81au); return;
}

void fn_0603d81a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603d81a MOV EDX,dword ptr [ESI] */
    c->eip = 0x603d81au; recomp_jump(c, 0x603d81cu); return;
}

void fn_0603d81c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603d81c MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603d81cu; recomp_jump(c, 0x603d81fu); return;
}

void fn_0603d81f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603d81f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603d81fu; recomp_jump(c, 0x603d822u); return;
}

void fn_0603d822(X86 *RECOMP_CTX c) {
    {   /* 0603d822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d822u; recomp_jump(c, 0x603d823u); return;
}

void fn_0603d823(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603d823 MOV ECX,ESI */
    c->eip = 0x603d823u; recomp_jump(c, 0x603d825u); return;
}

void fn_0603d825(X86 *RECOMP_CTX c) {
    {   /* 0603d825 CALL dword ptr [EDX + 0x84] */
        uint32_t t_ = rd32((c->r[2] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d82bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d825u; recomp_jump(c, 0x603d82bu); return;
}

void fn_0603d82b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603d82b MOV EDX,dword ptr [EBX] */
    c->eip = 0x603d82bu; recomp_jump(c, 0x603d82du); return;
}

void fn_0603d82d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d82d MOV ESI,EAX */
    c->eip = 0x603d82du; recomp_jump(c, 0x603d82fu); return;
}

void fn_0603d82f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603d82f LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603d82fu; recomp_jump(c, 0x603d832u); return;
}

void fn_0603d832(X86 *RECOMP_CTX c) {
    {   /* 0603d832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d832u; recomp_jump(c, 0x603d833u); return;
}

void fn_0603d833(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603d833 MOV ECX,EBX */
    c->eip = 0x603d833u; recomp_jump(c, 0x603d835u); return;
}

void fn_0603d835(X86 *RECOMP_CTX c) {
    {   /* 0603d835 CALL dword ptr [EDX + 0x84] */
        uint32_t t_ = rd32((c->r[2] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d83bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d835u; recomp_jump(c, 0x603d83bu); return;
}

void fn_0603d83b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0603d83b MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x603d83bu; recomp_jump(c, 0x603d83eu); return;
}

void fn_0603d83e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603d83e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603d83eu; recomp_jump(c, 0x603d841u); return;
}

void fn_0603d841(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603d841 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603d841u; recomp_jump(c, 0x603d843u); return;
}

void fn_0603d843(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603d843 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603d843u; recomp_jump(c, 0x603d845u); return;
}

void fn_0603d845(X86 *RECOMP_CTX c) {
    {   /* 0603d845 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d845u; recomp_jump(c, 0x603d846u); return;
}

void fn_0603d846(X86 *RECOMP_CTX c) {
    {   /* 0603d846 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d846u; recomp_jump(c, 0x603d847u); return;
}

void fn_0603d847(X86 *RECOMP_CTX c) {
    {   /* 0603d847 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d847u; recomp_jump(c, 0x603d848u); return;
}

void fn_0603d848(X86 *RECOMP_CTX c) {
    {   /* 0603d848 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d84bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d848u; recomp_jump(c, 0x603d84bu); return;
}

void fn_0603d84b(X86 *RECOMP_CTX c) {
    {   /* 0603d84b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603d84bu; recomp_jump(c, 0x603d84cu); return;
}

void fn_0603d84c(X86 *RECOMP_CTX c) {
    {   /* 0603d84c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603d84cu; recomp_jump(c, 0x603d84du); return;
}

void fn_0603d84d(X86 *RECOMP_CTX c) {
    {   /* 0603d84d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603d84du; recomp_jump(c, 0x603d84eu); return;
}

void fn_0603d84e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603d84e MOV ESP,EBP */
    c->eip = 0x603d84eu; recomp_jump(c, 0x603d850u); return;
}

void fn_0603d850(X86 *RECOMP_CTX c) {
    {   /* 0603d850 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603d850u; recomp_jump(c, 0x603d851u); return;
}

void fn_0603d851(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603d851 RET 0xc */
}

void fn_0603d860(X86 *RECOMP_CTX c) {
    {   /* 0603d860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d860u; recomp_jump(c, 0x603d861u); return;
}

void fn_0603d861(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603d861 MOV EBP,ESP */
    c->eip = 0x603d861u; recomp_jump(c, 0x603d863u); return;
}

void fn_0603d863(X86 *RECOMP_CTX c) {
    {   /* 0603d863 SUB ESP,0x6c */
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
    c->eip = 0x603d863u; recomp_jump(c, 0x603d866u); return;
}

void fn_0603d866(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603d866 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603d866u; recomp_jump(c, 0x603d869u); return;
}

void fn_0603d869(X86 *RECOMP_CTX c) {
    {   /* 0603d869 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603d869u; recomp_jump(c, 0x603d86bu); return;
}

void fn_0603d86b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603d86b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603d86bu; recomp_jump(c, 0x603d86eu); return;
}

void fn_0603d86e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603d86eu; recomp_jump(c, 0x603d875u); return; }  /* 0603d86e JL 0x603d875 */
    c->eip = 0x603d86eu; recomp_jump(c, 0x603d870u); return;
}

void fn_0603d870(X86 *RECOMP_CTX c) {
    {   /* 0603d870 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603d870u; recomp_jump(c, 0x603d873u); return;
}

void fn_0603d873(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603d873u; recomp_jump(c, 0x603d876u); return; }  /* 0603d873 JL 0x603d876 */
    c->eip = 0x603d873u; recomp_jump(c, 0x603d875u); return;
}

void fn_0603d875(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603d875 INT3 */
}

void fn_0603d876(X86 *RECOMP_CTX c) {
    {   /* 0603d876 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d876u; recomp_jump(c, 0x603d877u); return;
}

void fn_0603d877(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603d877 SHL EAX,0x5 */
    c->eip = 0x603d877u; recomp_jump(c, 0x603d87au); return;
}

void fn_0603d87a(X86 *RECOMP_CTX c) {
    {   /* 0603d87a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603d87au; recomp_jump(c, 0x603d87cu); return;
}

void fn_0603d87c(X86 *RECOMP_CTX c) {
    {   /* 0603d87c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d87cu; recomp_jump(c, 0x603d87du); return;
}

void fn_0603d87d(X86 *RECOMP_CTX c) {
    {   /* 0603d87d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d87du; recomp_jump(c, 0x603d87eu); return;
}

void fn_0603d87e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603d87e MOV ECX,EAX */
    c->eip = 0x603d87eu; recomp_jump(c, 0x603d880u); return;
}

void fn_0603d880(X86 *RECOMP_CTX c) {
    {   /* 0603d880 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603d885u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603d880u; recomp_jump(c, 0x603d885u); return;
}

void fn_0603d885(X86 *RECOMP_CTX c) {
    {   /* 0603d885 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603d885u; recomp_jump(c, 0x603d888u); return;
}

void fn_0603d888(X86 *RECOMP_CTX c) {
    {   /* 0603d888 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d888u; recomp_jump(c, 0x603d88du); return;
}

void fn_0603d88d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603d88d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603d88du; recomp_jump(c, 0x603d890u); return;
}

void fn_0603d890(X86 *RECOMP_CTX c) {
    {   /* 0603d890 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603d896u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d890u; recomp_jump(c, 0x603d896u); return;
}

void fn_0603d896(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603d896 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603d896u; recomp_jump(c, 0x603d89cu); return;
}

void fn_0603d89c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603d89c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603d89cu; recomp_jump(c, 0x603d89eu); return;
}

void fn_0603d89e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603d89e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603d89eu; recomp_jump(c, 0x603d8a1u); return;
}

void fn_0603d8a1(X86 *RECOMP_CTX c) {
    {   /* 0603d8a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d8a1u; recomp_jump(c, 0x603d8a2u); return;
}

void fn_0603d8a2(X86 *RECOMP_CTX c) {
    {   /* 0603d8a2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d8a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d8a2u; recomp_jump(c, 0x603d8a5u); return;
}

void fn_0603d8a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603d8a5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603d8a5u; recomp_jump(c, 0x603d8a8u); return;
}

void fn_0603d8a8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d8a8 MOV ESI,EAX */
    c->eip = 0x603d8a8u; recomp_jump(c, 0x603d8aau); return;
}

void fn_0603d8aa(X86 *RECOMP_CTX c) {
    {   /* 0603d8aa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603d8b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d8aau; recomp_jump(c, 0x603d8b0u); return;
}

void fn_0603d8b0(X86 *RECOMP_CTX c) {
    {   /* 0603d8b0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d8b0u; recomp_jump(c, 0x603d8b5u); return;
}

void fn_0603d8b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603d8b5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603d8b5u; recomp_jump(c, 0x603d8b8u); return;
}

void fn_0603d8b8(X86 *RECOMP_CTX c) {
    {   /* 0603d8b8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603d8beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d8b8u; recomp_jump(c, 0x603d8beu); return;
}

void fn_0603d8be(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603d8be MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603d8beu; recomp_jump(c, 0x603d8c4u); return;
}

void fn_0603d8c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603d8c4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603d8c4u; recomp_jump(c, 0x603d8c6u); return;
}

void fn_0603d8c6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603d8c6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603d8c6u; recomp_jump(c, 0x603d8c9u); return;
}

void fn_0603d8c9(X86 *RECOMP_CTX c) {
    {   /* 0603d8c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d8c9u; recomp_jump(c, 0x603d8cau); return;
}

void fn_0603d8ca(X86 *RECOMP_CTX c) {
    {   /* 0603d8ca CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d8cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d8cau; recomp_jump(c, 0x603d8cdu); return;
}

void fn_0603d8cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603d8cd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603d8cdu; recomp_jump(c, 0x603d8d0u); return;
}

void fn_0603d8d0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603d8d0 MOV EDI,EAX */
    c->eip = 0x603d8d0u; recomp_jump(c, 0x603d8d2u); return;
}

void fn_0603d8d2(X86 *RECOMP_CTX c) {
    {   /* 0603d8d2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603d8d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d8d2u; recomp_jump(c, 0x603d8d8u); return;
}

void fn_0603d8d8(X86 *RECOMP_CTX c) {
    {   /* 0603d8d8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d8d8u; recomp_jump(c, 0x603d8ddu); return;
}

void fn_0603d8dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603d8dd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603d8ddu; recomp_jump(c, 0x603d8e0u); return;
}

void fn_0603d8e0(X86 *RECOMP_CTX c) {
    {   /* 0603d8e0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603d8e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d8e0u; recomp_jump(c, 0x603d8e6u); return;
}

void fn_0603d8e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603d8e6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603d8e6u; recomp_jump(c, 0x603d8ecu); return;
}

void fn_0603d8ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603d8ec MOV EAX,dword ptr [ECX] */
    c->eip = 0x603d8ecu; recomp_jump(c, 0x603d8eeu); return;
}

void fn_0603d8ee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603d8ee LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603d8eeu; recomp_jump(c, 0x603d8f1u); return;
}

void fn_0603d8f1(X86 *RECOMP_CTX c) {
    {   /* 0603d8f1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d8f1u; recomp_jump(c, 0x603d8f2u); return;
}

void fn_0603d8f2(X86 *RECOMP_CTX c) {
    {   /* 0603d8f2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d8f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d8f2u; recomp_jump(c, 0x603d8f5u); return;
}

void fn_0603d8f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603d8f5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603d8f5u; recomp_jump(c, 0x603d8f8u); return;
}

void fn_0603d8f8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603d8f8 MOV EBX,EAX */
    c->eip = 0x603d8f8u; recomp_jump(c, 0x603d8fau); return;
}

void fn_0603d8fa(X86 *RECOMP_CTX c) {
    {   /* 0603d8fa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603d900u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d8fau; recomp_jump(c, 0x603d900u); return;
}

void fn_0603d900(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603d900 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603d900u; recomp_jump(c, 0x603d902u); return;
}

void fn_0603d902(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603d902 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603d902u; recomp_jump(c, 0x603d905u); return;
}

void fn_0603d905(X86 *RECOMP_CTX c) {
    {   /* 0603d905 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d905u; recomp_jump(c, 0x603d906u); return;
}

void fn_0603d906(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603d906 MOV ECX,ESI */
    c->eip = 0x603d906u; recomp_jump(c, 0x603d908u); return;
}

void fn_0603d908(X86 *RECOMP_CTX c) {
    {   /* 0603d908 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603d90eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d908u; recomp_jump(c, 0x603d90eu); return;
}

void fn_0603d90e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603d90e MOV EDX,dword ptr [EDI] */
    c->eip = 0x603d90eu; recomp_jump(c, 0x603d910u); return;
}

void fn_0603d910(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d910 MOV ESI,EAX */
    c->eip = 0x603d910u; recomp_jump(c, 0x603d912u); return;
}

void fn_0603d912(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603d912 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603d912u; recomp_jump(c, 0x603d915u); return;
}

void fn_0603d915(X86 *RECOMP_CTX c) {
    {   /* 0603d915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d915u; recomp_jump(c, 0x603d916u); return;
}

void fn_0603d916(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603d916 MOV ECX,EDI */
    c->eip = 0x603d916u; recomp_jump(c, 0x603d918u); return;
}

void fn_0603d918(X86 *RECOMP_CTX c) {
    {   /* 0603d918 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603d91eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d918u; recomp_jump(c, 0x603d91eu); return;
}

void fn_0603d91e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603d91e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603d91eu; recomp_jump(c, 0x603d921u); return;
}

void fn_0603d921(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0603d921 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x603d921u; recomp_jump(c, 0x603d924u); return;
}

void fn_0603d924(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603d924 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603d924u; recomp_jump(c, 0x603d926u); return;
}

void fn_0603d926(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603d926 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603d926u; recomp_jump(c, 0x603d928u); return;
}

void fn_0603d928(X86 *RECOMP_CTX c) {
    {   /* 0603d928 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d928u; recomp_jump(c, 0x603d929u); return;
}

void fn_0603d929(X86 *RECOMP_CTX c) {
    {   /* 0603d929 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d929u; recomp_jump(c, 0x603d92au); return;
}

void fn_0603d92a(X86 *RECOMP_CTX c) {
    {   /* 0603d92a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d92au; recomp_jump(c, 0x603d92bu); return;
}

void fn_0603d92b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603d92b MOV ECX,EBX */
    c->eip = 0x603d92bu; recomp_jump(c, 0x603d92du); return;
}

void fn_0603d92d(X86 *RECOMP_CTX c) {
    {   /* 0603d92d CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d933u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d92du; recomp_jump(c, 0x603d933u); return;
}

void fn_0603d933(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603d933 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603d933u; recomp_jump(c, 0x603d939u); return;
}

void fn_0603d939(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603d939 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603d939u; recomp_jump(c, 0x603d93bu); return;
}

void fn_0603d93b(X86 *RECOMP_CTX c) {
    {   /* 0603d93b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d93eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d93bu; recomp_jump(c, 0x603d93eu); return;
}

void fn_0603d93e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d93e MOV ESI,EAX */
    c->eip = 0x603d93eu; recomp_jump(c, 0x603d940u); return;
}

void fn_0603d940(X86 *RECOMP_CTX c) {
    {   /* 0603d940 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603d940u; recomp_jump(c, 0x603d942u); return;
}

void fn_0603d942(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603d942u; recomp_jump(c, 0x603d9bbu); return; }  /* 0603d942 JE 0x603d9bb */
    c->eip = 0x603d942u; recomp_jump(c, 0x603d944u); return;
}

void fn_0603d944(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603d944 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603d944u; recomp_jump(c, 0x603d946u); return;
}

void fn_0603d946(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603d946 MOV ECX,ESI */
    c->eip = 0x603d946u; recomp_jump(c, 0x603d948u); return;
}

void fn_0603d948(X86 *RECOMP_CTX c) {
    {   /* 0603d948 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d94bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d948u; recomp_jump(c, 0x603d94bu); return;
}

void fn_0603d94b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603d94b MOV EDX,dword ptr [ESI] */
    c->eip = 0x603d94bu; recomp_jump(c, 0x603d94du); return;
}

void fn_0603d94d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603d94d MOV EBX,EAX */
    c->eip = 0x603d94du; recomp_jump(c, 0x603d94fu); return;
}

void fn_0603d94f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603d94f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603d94fu; recomp_jump(c, 0x603d952u); return;
}

void fn_0603d952(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603d952 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603d952u; recomp_jump(c, 0x603d955u); return;
}

void fn_0603d955(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603d955 MOV ECX,ESI */
    c->eip = 0x603d955u; recomp_jump(c, 0x603d957u); return;
}

void fn_0603d957(X86 *RECOMP_CTX c) {
    {   /* 0603d957 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d95du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d957u; recomp_jump(c, 0x603d95du); return;
}

void fn_0603d95d(X86 *RECOMP_CTX c) {
    {   /* 0603d95d CMP EBX,EAX */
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
    c->eip = 0x603d95du; recomp_jump(c, 0x603d95fu); return;
}

void fn_0603d95f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603d95fu; recomp_jump(c, 0x603d9bbu); return; }  /* 0603d95f JE 0x603d9bb */
    c->eip = 0x603d95fu; recomp_jump(c, 0x603d961u); return;
}

void fn_0603d961(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603d961 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603d961u; recomp_jump(c, 0x603d964u); return;
}

void fn_0603d964(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603d964 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603d964u; recomp_jump(c, 0x603d96au); return;
}

void fn_0603d96a(X86 *RECOMP_CTX c) {
    {   /* 0603d96a ADD ECX,0x22c */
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
    c->eip = 0x603d96au; recomp_jump(c, 0x603d970u); return;
}

void fn_0603d970(X86 *RECOMP_CTX c) {
    {   /* 0603d970 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d973u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d970u; recomp_jump(c, 0x603d973u); return;
}

void fn_0603d973(X86 *RECOMP_CTX c) {
    {   /* 0603d973 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603d973u; recomp_jump(c, 0x603d975u); return;
}

void fn_0603d975(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603d975u; recomp_jump(c, 0x603d9bbu); return; }  /* 0603d975 JNE 0x603d9bb */
    c->eip = 0x603d975u; recomp_jump(c, 0x603d977u); return;
}

void fn_0603d977(X86 *RECOMP_CTX c) {
    {   /* 0603d977 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603d97cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603d977u; recomp_jump(c, 0x603d97cu); return;
}

void fn_0603d97c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d97c MOV ESI,EAX */
    c->eip = 0x603d97cu; recomp_jump(c, 0x603d97eu); return;
}

void fn_0603d97e(X86 *RECOMP_CTX c) {
    {   /* 0603d97e CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603d983u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603d97eu; recomp_jump(c, 0x603d983u); return;
}

void fn_0603d983(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603d983 MOV EBX,EAX */
    c->eip = 0x603d983u; recomp_jump(c, 0x603d985u); return;
}

void fn_0603d985(X86 *RECOMP_CTX c) {
    {   /* 0603d985 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603d98au);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603d985u; recomp_jump(c, 0x603d98au); return;
}

void fn_0603d98a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603d98a MOV EDX,dword ptr [ESI] */
    c->eip = 0x603d98au; recomp_jump(c, 0x603d98cu); return;
}

void fn_0603d98c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603d98c MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603d98cu; recomp_jump(c, 0x603d98fu); return;
}

void fn_0603d98f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603d98f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603d98fu; recomp_jump(c, 0x603d992u); return;
}

void fn_0603d992(X86 *RECOMP_CTX c) {
    {   /* 0603d992 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d992u; recomp_jump(c, 0x603d993u); return;
}

void fn_0603d993(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603d993 MOV ECX,ESI */
    c->eip = 0x603d993u; recomp_jump(c, 0x603d995u); return;
}

void fn_0603d995(X86 *RECOMP_CTX c) {
    {   /* 0603d995 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603d99bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d995u; recomp_jump(c, 0x603d99bu); return;
}

void fn_0603d99b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603d99b MOV EDX,dword ptr [EBX] */
    c->eip = 0x603d99bu; recomp_jump(c, 0x603d99du); return;
}

void fn_0603d99d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603d99d MOV ESI,EAX */
    c->eip = 0x603d99du; recomp_jump(c, 0x603d99fu); return;
}

void fn_0603d99f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603d99f LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603d99fu; recomp_jump(c, 0x603d9a2u); return;
}

void fn_0603d9a2(X86 *RECOMP_CTX c) {
    {   /* 0603d9a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d9a2u; recomp_jump(c, 0x603d9a3u); return;
}

void fn_0603d9a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603d9a3 MOV ECX,EBX */
    c->eip = 0x603d9a3u; recomp_jump(c, 0x603d9a5u); return;
}

void fn_0603d9a5(X86 *RECOMP_CTX c) {
    {   /* 0603d9a5 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603d9abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d9a5u; recomp_jump(c, 0x603d9abu); return;
}

void fn_0603d9ab(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0603d9ab MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x603d9abu; recomp_jump(c, 0x603d9aeu); return;
}

void fn_0603d9ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603d9ae MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603d9aeu; recomp_jump(c, 0x603d9b1u); return;
}

void fn_0603d9b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603d9b1 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603d9b1u; recomp_jump(c, 0x603d9b3u); return;
}

void fn_0603d9b3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603d9b3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603d9b3u; recomp_jump(c, 0x603d9b5u); return;
}

void fn_0603d9b5(X86 *RECOMP_CTX c) {
    {   /* 0603d9b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d9b5u; recomp_jump(c, 0x603d9b6u); return;
}

void fn_0603d9b6(X86 *RECOMP_CTX c) {
    {   /* 0603d9b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d9b6u; recomp_jump(c, 0x603d9b7u); return;
}

void fn_0603d9b7(X86 *RECOMP_CTX c) {
    {   /* 0603d9b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d9b7u; recomp_jump(c, 0x603d9b8u); return;
}

void fn_0603d9b8(X86 *RECOMP_CTX c) {
    {   /* 0603d9b8 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d9bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603d9b8u; recomp_jump(c, 0x603d9bbu); return;
}

void fn_0603d9bb(X86 *RECOMP_CTX c) {
    {   /* 0603d9bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603d9bbu; recomp_jump(c, 0x603d9bcu); return;
}

void fn_0603d9bc(X86 *RECOMP_CTX c) {
    {   /* 0603d9bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603d9bcu; recomp_jump(c, 0x603d9bdu); return;
}

void fn_0603d9bd(X86 *RECOMP_CTX c) {
    {   /* 0603d9bd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603d9bdu; recomp_jump(c, 0x603d9beu); return;
}

void fn_0603d9be(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603d9be MOV ESP,EBP */
    c->eip = 0x603d9beu; recomp_jump(c, 0x603d9c0u); return;
}

void fn_0603d9c0(X86 *RECOMP_CTX c) {
    {   /* 0603d9c0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603d9c0u; recomp_jump(c, 0x603d9c1u); return;
}

void fn_0603d9c1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603d9c1 RET 0xc */
}

void fn_0603d9d0(X86 *RECOMP_CTX c) {
    {   /* 0603d9d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d9d0u; recomp_jump(c, 0x603d9d1u); return;
}

void fn_0603d9d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603d9d1 MOV EBP,ESP */
    c->eip = 0x603d9d1u; recomp_jump(c, 0x603d9d3u); return;
}

void fn_0603d9d3(X86 *RECOMP_CTX c) {
    {   /* 0603d9d3 SUB ESP,0x6c */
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
    c->eip = 0x603d9d3u; recomp_jump(c, 0x603d9d6u); return;
}

void fn_0603d9d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603d9d6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603d9d6u; recomp_jump(c, 0x603d9d9u); return;
}

void fn_0603d9d9(X86 *RECOMP_CTX c) {
    {   /* 0603d9d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603d9d9u; recomp_jump(c, 0x603d9dbu); return;
}

void fn_0603d9db(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603d9db MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603d9dbu; recomp_jump(c, 0x603d9deu); return;
}

void fn_0603d9de(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603d9deu; recomp_jump(c, 0x603d9e5u); return; }  /* 0603d9de JL 0x603d9e5 */
    c->eip = 0x603d9deu; recomp_jump(c, 0x603d9e0u); return;
}

void fn_0603d9e0(X86 *RECOMP_CTX c) {
    {   /* 0603d9e0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603d9e0u; recomp_jump(c, 0x603d9e3u); return;
}

void fn_0603d9e3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603d9e3u; recomp_jump(c, 0x603d9e6u); return; }  /* 0603d9e3 JL 0x603d9e6 */
    c->eip = 0x603d9e3u; recomp_jump(c, 0x603d9e5u); return;
}

void fn_0603d9e5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603d9e5 INT3 */
}

void fn_0603d9e6(X86 *RECOMP_CTX c) {
    {   /* 0603d9e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d9e6u; recomp_jump(c, 0x603d9e7u); return;
}

void fn_0603d9e7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603d9e7 SHL EAX,0x5 */
    c->eip = 0x603d9e7u; recomp_jump(c, 0x603d9eau); return;
}

void fn_0603d9ea(X86 *RECOMP_CTX c) {
    {   /* 0603d9ea ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603d9eau; recomp_jump(c, 0x603d9ecu); return;
}

void fn_0603d9ec(X86 *RECOMP_CTX c) {
    {   /* 0603d9ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d9ecu; recomp_jump(c, 0x603d9edu); return;
}

void fn_0603d9ed(X86 *RECOMP_CTX c) {
    {   /* 0603d9ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d9edu; recomp_jump(c, 0x603d9eeu); return;
}

void fn_0603d9ee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603d9ee MOV ECX,EAX */
    c->eip = 0x603d9eeu; recomp_jump(c, 0x603d9f0u); return;
}

void fn_0603d9f0(X86 *RECOMP_CTX c) {
    {   /* 0603d9f0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603d9f5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603d9f0u; recomp_jump(c, 0x603d9f5u); return;
}

void fn_0603d9f5(X86 *RECOMP_CTX c) {
    {   /* 0603d9f5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603d9f5u; recomp_jump(c, 0x603d9f8u); return;
}

void fn_0603d9f8(X86 *RECOMP_CTX c) {
    {   /* 0603d9f8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603d9f8u; recomp_jump(c, 0x603d9fdu); return;
}

void fn_0603d9fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603d9fd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603d9fdu; recomp_jump(c, 0x603da00u); return;
}

void fn_0603da00(X86 *RECOMP_CTX c) {
    {   /* 0603da00 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603da06u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603da00u; recomp_jump(c, 0x603da06u); return;
}

void fn_0603da06(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603da06 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603da06u; recomp_jump(c, 0x603da0cu); return;
}

void fn_0603da0c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603da0c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603da0cu; recomp_jump(c, 0x603da0eu); return;
}

void fn_0603da0e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603da0e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603da0eu; recomp_jump(c, 0x603da11u); return;
}

void fn_0603da11(X86 *RECOMP_CTX c) {
    {   /* 0603da11 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603da11u; recomp_jump(c, 0x603da12u); return;
}

void fn_0603da12(X86 *RECOMP_CTX c) {
    {   /* 0603da12 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603da15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603da12u; recomp_jump(c, 0x603da15u); return;
}

void fn_0603da15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603da15 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603da15u; recomp_jump(c, 0x603da18u); return;
}

void fn_0603da18(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603da18 MOV ESI,EAX */
    c->eip = 0x603da18u; recomp_jump(c, 0x603da1au); return;
}

void fn_0603da1a(X86 *RECOMP_CTX c) {
    {   /* 0603da1a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603da20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603da1au; recomp_jump(c, 0x603da20u); return;
}

void fn_0603da20(X86 *RECOMP_CTX c) {
    {   /* 0603da20 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603da20u; recomp_jump(c, 0x603da25u); return;
}

void fn_0603da25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603da25 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603da25u; recomp_jump(c, 0x603da28u); return;
}

void fn_0603da28(X86 *RECOMP_CTX c) {
    {   /* 0603da28 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603da2eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603da28u; recomp_jump(c, 0x603da2eu); return;
}

void fn_0603da2e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603da2e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603da2eu; recomp_jump(c, 0x603da34u); return;
}

void fn_0603da34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603da34 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603da34u; recomp_jump(c, 0x603da36u); return;
}

void fn_0603da36(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603da36 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603da36u; recomp_jump(c, 0x603da39u); return;
}

void fn_0603da39(X86 *RECOMP_CTX c) {
    {   /* 0603da39 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603da39u; recomp_jump(c, 0x603da3au); return;
}

void fn_0603da3a(X86 *RECOMP_CTX c) {
    {   /* 0603da3a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603da3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603da3au; recomp_jump(c, 0x603da3du); return;
}

void fn_0603da3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603da3d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603da3du; recomp_jump(c, 0x603da40u); return;
}

void fn_0603da40(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603da40 MOV EDI,EAX */
    c->eip = 0x603da40u; recomp_jump(c, 0x603da42u); return;
}

void fn_0603da42(X86 *RECOMP_CTX c) {
    {   /* 0603da42 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603da48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603da42u; recomp_jump(c, 0x603da48u); return;
}

void fn_0603da48(X86 *RECOMP_CTX c) {
    {   /* 0603da48 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603da48u; recomp_jump(c, 0x603da4du); return;
}

void fn_0603da4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603da4d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603da4du; recomp_jump(c, 0x603da50u); return;
}

void fn_0603da50(X86 *RECOMP_CTX c) {
    {   /* 0603da50 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603da56u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603da50u; recomp_jump(c, 0x603da56u); return;
}

void fn_0603da56(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603da56 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603da56u; recomp_jump(c, 0x603da5cu); return;
}

void fn_0603da5c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603da5c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603da5cu; recomp_jump(c, 0x603da5eu); return;
}

void fn_0603da5e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603da5e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603da5eu; recomp_jump(c, 0x603da61u); return;
}

void fn_0603da61(X86 *RECOMP_CTX c) {
    {   /* 0603da61 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603da61u; recomp_jump(c, 0x603da62u); return;
}

void fn_0603da62(X86 *RECOMP_CTX c) {
    {   /* 0603da62 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603da65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603da62u; recomp_jump(c, 0x603da65u); return;
}

void fn_0603da65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603da65 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603da65u; recomp_jump(c, 0x603da68u); return;
}

void fn_0603da68(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603da68 MOV EBX,EAX */
    c->eip = 0x603da68u; recomp_jump(c, 0x603da6au); return;
}

void fn_0603da6a(X86 *RECOMP_CTX c) {
    {   /* 0603da6a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603da70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603da6au; recomp_jump(c, 0x603da70u); return;
}

void fn_0603da70(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603da70 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603da70u; recomp_jump(c, 0x603da72u); return;
}

void fn_0603da72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603da72 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603da72u; recomp_jump(c, 0x603da75u); return;
}

void fn_0603da75(X86 *RECOMP_CTX c) {
    {   /* 0603da75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603da75u; recomp_jump(c, 0x603da76u); return;
}

void fn_0603da76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603da76 MOV ECX,ESI */
    c->eip = 0x603da76u; recomp_jump(c, 0x603da78u); return;
}

void fn_0603da78(X86 *RECOMP_CTX c) {
    {   /* 0603da78 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603da7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603da78u; recomp_jump(c, 0x603da7bu); return;
}

void fn_0603da7b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603da7b MOV EDX,dword ptr [EDI] */
    c->eip = 0x603da7bu; recomp_jump(c, 0x603da7du); return;
}

void fn_0603da7d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603da7d MOV ESI,EAX */
    c->eip = 0x603da7du; recomp_jump(c, 0x603da7fu); return;
}

void fn_0603da7f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603da7f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603da7fu; recomp_jump(c, 0x603da82u); return;
}

void fn_0603da82(X86 *RECOMP_CTX c) {
    {   /* 0603da82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603da82u; recomp_jump(c, 0x603da83u); return;
}

void fn_0603da83(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603da83 MOV ECX,EDI */
    c->eip = 0x603da83u; recomp_jump(c, 0x603da85u); return;
}

void fn_0603da85(X86 *RECOMP_CTX c) {
    {   /* 0603da85 CALL dword ptr [EDX + 0x64] */
        uint32_t t_ = rd32((c->r[2] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603da88u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603da85u; recomp_jump(c, 0x603da88u); return;
}

void fn_0603da88(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603da88 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603da88u; recomp_jump(c, 0x603da8bu); return;
}

void fn_0603da8b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603da8b MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603da8bu; recomp_jump(c, 0x603da8eu); return;
}

void fn_0603da8e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603da8e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603da8eu; recomp_jump(c, 0x603da91u); return;
}

void fn_0603da91(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603da91 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603da91u; recomp_jump(c, 0x603da93u); return;
}

void fn_0603da93(X86 *RECOMP_CTX c) {
    {   /* 0603da93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603da93u; recomp_jump(c, 0x603da94u); return;
}

void fn_0603da94(X86 *RECOMP_CTX c) {
    {   /* 0603da94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603da94u; recomp_jump(c, 0x603da95u); return;
}

void fn_0603da95(X86 *RECOMP_CTX c) {
    {   /* 0603da95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603da95u; recomp_jump(c, 0x603da96u); return;
}

void fn_0603da96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603da96 MOV ECX,EBX */
    c->eip = 0x603da96u; recomp_jump(c, 0x603da98u); return;
}

void fn_0603da98(X86 *RECOMP_CTX c) {
    {   /* 0603da98 CALL dword ptr [EDX + 0x68] */
        uint32_t t_ = rd32((c->r[2] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], 0x603da9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603da98u; recomp_jump(c, 0x603da9bu); return;
}

void fn_0603da9b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603da9b MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603da9bu; recomp_jump(c, 0x603daa1u); return;
}

void fn_0603daa1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603daa1 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603daa1u; recomp_jump(c, 0x603daa3u); return;
}

void fn_0603daa3(X86 *RECOMP_CTX c) {
    {   /* 0603daa3 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603daa6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603daa3u; recomp_jump(c, 0x603daa6u); return;
}

void fn_0603daa6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603daa6 MOV ESI,EAX */
    c->eip = 0x603daa6u; recomp_jump(c, 0x603daa8u); return;
}

void fn_0603daa8(X86 *RECOMP_CTX c) {
    {   /* 0603daa8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603daa8u; recomp_jump(c, 0x603daaau); return;
}

void fn_0603daaa(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603daaau; recomp_jump(c, 0x603db1fu); return; }  /* 0603daaa JE 0x603db1f */
    c->eip = 0x603daaau; recomp_jump(c, 0x603daacu); return;
}

void fn_0603daac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603daac MOV EAX,dword ptr [ESI] */
    c->eip = 0x603daacu; recomp_jump(c, 0x603daaeu); return;
}

void fn_0603daae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603daae MOV ECX,ESI */
    c->eip = 0x603daaeu; recomp_jump(c, 0x603dab0u); return;
}

void fn_0603dab0(X86 *RECOMP_CTX c) {
    {   /* 0603dab0 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dab3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dab0u; recomp_jump(c, 0x603dab3u); return;
}

void fn_0603dab3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603dab3 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603dab3u; recomp_jump(c, 0x603dab5u); return;
}

void fn_0603dab5(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603dab5 MOV EBX,EAX */
    c->eip = 0x603dab5u; recomp_jump(c, 0x603dab7u); return;
}

void fn_0603dab7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603dab7 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603dab7u; recomp_jump(c, 0x603dabau); return;
}

void fn_0603daba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603daba MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603dabau; recomp_jump(c, 0x603dabdu); return;
}

void fn_0603dabd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603dabd MOV ECX,ESI */
    c->eip = 0x603dabdu; recomp_jump(c, 0x603dabfu); return;
}

void fn_0603dabf(X86 *RECOMP_CTX c) {
    {   /* 0603dabf CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dac5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dabfu; recomp_jump(c, 0x603dac5u); return;
}

void fn_0603dac5(X86 *RECOMP_CTX c) {
    {   /* 0603dac5 CMP EBX,EAX */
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
    c->eip = 0x603dac5u; recomp_jump(c, 0x603dac7u); return;
}

void fn_0603dac7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603dac7u; recomp_jump(c, 0x603db1fu); return; }  /* 0603dac7 JE 0x603db1f */
    c->eip = 0x603dac7u; recomp_jump(c, 0x603dac9u); return;
}

void fn_0603dac9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603dac9 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603dac9u; recomp_jump(c, 0x603daccu); return;
}

void fn_0603dacc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603dacc MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603daccu; recomp_jump(c, 0x603dad2u); return;
}

void fn_0603dad2(X86 *RECOMP_CTX c) {
    {   /* 0603dad2 ADD ECX,0x22c */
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
    c->eip = 0x603dad2u; recomp_jump(c, 0x603dad8u); return;
}

void fn_0603dad8(X86 *RECOMP_CTX c) {
    {   /* 0603dad8 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dadbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dad8u; recomp_jump(c, 0x603dadbu); return;
}

void fn_0603dadb(X86 *RECOMP_CTX c) {
    {   /* 0603dadb CMP EAX,0x2 */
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
    c->eip = 0x603dadbu; recomp_jump(c, 0x603dadeu); return;
}

void fn_0603dade(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603dadeu; recomp_jump(c, 0x603db1fu); return; }  /* 0603dade JNE 0x603db1f */
    c->eip = 0x603dadeu; recomp_jump(c, 0x603dae0u); return;
}

void fn_0603dae0(X86 *RECOMP_CTX c) {
    {   /* 0603dae0 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603dae5u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603dae0u; recomp_jump(c, 0x603dae5u); return;
}

void fn_0603dae5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603dae5 MOV ESI,EAX */
    c->eip = 0x603dae5u; recomp_jump(c, 0x603dae7u); return;
}

void fn_0603dae7(X86 *RECOMP_CTX c) {
    {   /* 0603dae7 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603daecu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603dae7u; recomp_jump(c, 0x603daecu); return;
}

void fn_0603daec(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603daec MOV EBX,EAX */
    c->eip = 0x603daecu; recomp_jump(c, 0x603daeeu); return;
}

void fn_0603daee(X86 *RECOMP_CTX c) {
    {   /* 0603daee CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603daf3u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603daeeu; recomp_jump(c, 0x603daf3u); return;
}

void fn_0603daf3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603daf3 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603daf3u; recomp_jump(c, 0x603daf5u); return;
}

void fn_0603daf5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603daf5 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603daf5u; recomp_jump(c, 0x603daf8u); return;
}

void fn_0603daf8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603daf8 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603daf8u; recomp_jump(c, 0x603dafbu); return;
}

void fn_0603dafb(X86 *RECOMP_CTX c) {
    {   /* 0603dafb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dafbu; recomp_jump(c, 0x603dafcu); return;
}

void fn_0603dafc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603dafc MOV ECX,ESI */
    c->eip = 0x603dafcu; recomp_jump(c, 0x603dafeu); return;
}

void fn_0603dafe(X86 *RECOMP_CTX c) {
    {   /* 0603dafe CALL dword ptr [EDX + 0x64] */
        uint32_t t_ = rd32((c->r[2] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603db01u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dafeu; recomp_jump(c, 0x603db01u); return;
}

void fn_0603db01(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603db01 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603db01u; recomp_jump(c, 0x603db03u); return;
}

void fn_0603db03(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603db03 MOV ESI,EAX */
    c->eip = 0x603db03u; recomp_jump(c, 0x603db05u); return;
}

void fn_0603db05(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603db05 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603db05u; recomp_jump(c, 0x603db08u); return;
}

void fn_0603db08(X86 *RECOMP_CTX c) {
    {   /* 0603db08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603db08u; recomp_jump(c, 0x603db09u); return;
}

void fn_0603db09(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603db09 MOV ECX,EBX */
    c->eip = 0x603db09u; recomp_jump(c, 0x603db0bu); return;
}

void fn_0603db0b(X86 *RECOMP_CTX c) {
    {   /* 0603db0b CALL dword ptr [EDX + 0x64] */
        uint32_t t_ = rd32((c->r[2] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603db0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603db0bu; recomp_jump(c, 0x603db0eu); return;
}

void fn_0603db0e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603db0e MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603db0eu; recomp_jump(c, 0x603db11u); return;
}

void fn_0603db11(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603db11 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603db11u; recomp_jump(c, 0x603db14u); return;
}

void fn_0603db14(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603db14 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603db14u; recomp_jump(c, 0x603db17u); return;
}

void fn_0603db17(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603db17 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603db17u; recomp_jump(c, 0x603db19u); return;
}

void fn_0603db19(X86 *RECOMP_CTX c) {
    {   /* 0603db19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603db19u; recomp_jump(c, 0x603db1au); return;
}

void fn_0603db1a(X86 *RECOMP_CTX c) {
    {   /* 0603db1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603db1au; recomp_jump(c, 0x603db1bu); return;
}

void fn_0603db1b(X86 *RECOMP_CTX c) {
    {   /* 0603db1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603db1bu; recomp_jump(c, 0x603db1cu); return;
}

void fn_0603db1c(X86 *RECOMP_CTX c) {
    {   /* 0603db1c CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603db1fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603db1cu; recomp_jump(c, 0x603db1fu); return;
}

void fn_0603db1f(X86 *RECOMP_CTX c) {
    {   /* 0603db1f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603db1fu; recomp_jump(c, 0x603db20u); return;
}

void fn_0603db20(X86 *RECOMP_CTX c) {
    {   /* 0603db20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603db20u; recomp_jump(c, 0x603db21u); return;
}

void fn_0603db21(X86 *RECOMP_CTX c) {
    {   /* 0603db21 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603db21u; recomp_jump(c, 0x603db22u); return;
}

void fn_0603db22(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603db22 MOV ESP,EBP */
    c->eip = 0x603db22u; recomp_jump(c, 0x603db24u); return;
}

void fn_0603db24(X86 *RECOMP_CTX c) {
    {   /* 0603db24 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603db24u; recomp_jump(c, 0x603db25u); return;
}

void fn_0603db25(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603db25 RET 0xc */
}

void fn_0603db30(X86 *RECOMP_CTX c) {
    {   /* 0603db30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603db30u; recomp_jump(c, 0x603db31u); return;
}

void fn_0603db31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603db31 MOV EBP,ESP */
    c->eip = 0x603db31u; recomp_jump(c, 0x603db33u); return;
}

void fn_0603db33(X86 *RECOMP_CTX c) {
    {   /* 0603db33 SUB ESP,0x6c */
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
    c->eip = 0x603db33u; recomp_jump(c, 0x603db36u); return;
}

void fn_0603db36(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603db36 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603db36u; recomp_jump(c, 0x603db39u); return;
}

void fn_0603db39(X86 *RECOMP_CTX c) {
    {   /* 0603db39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603db39u; recomp_jump(c, 0x603db3bu); return;
}

void fn_0603db3b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603db3b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603db3bu; recomp_jump(c, 0x603db3eu); return;
}

void fn_0603db3e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603db3eu; recomp_jump(c, 0x603db45u); return; }  /* 0603db3e JL 0x603db45 */
    c->eip = 0x603db3eu; recomp_jump(c, 0x603db40u); return;
}

void fn_0603db40(X86 *RECOMP_CTX c) {
    {   /* 0603db40 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603db40u; recomp_jump(c, 0x603db43u); return;
}

void fn_0603db43(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603db43u; recomp_jump(c, 0x603db46u); return; }  /* 0603db43 JL 0x603db46 */
    c->eip = 0x603db43u; recomp_jump(c, 0x603db45u); return;
}

void fn_0603db45(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603db45 INT3 */
}

void fn_0603db46(X86 *RECOMP_CTX c) {
    {   /* 0603db46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603db46u; recomp_jump(c, 0x603db47u); return;
}

void fn_0603db47(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603db47 SHL EAX,0x5 */
    c->eip = 0x603db47u; recomp_jump(c, 0x603db4au); return;
}

void fn_0603db4a(X86 *RECOMP_CTX c) {
    {   /* 0603db4a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603db4au; recomp_jump(c, 0x603db4cu); return;
}

void fn_0603db4c(X86 *RECOMP_CTX c) {
    {   /* 0603db4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603db4cu; recomp_jump(c, 0x603db4du); return;
}

void fn_0603db4d(X86 *RECOMP_CTX c) {
    {   /* 0603db4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603db4du; recomp_jump(c, 0x603db4eu); return;
}

void fn_0603db4e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603db4e MOV ECX,EAX */
    c->eip = 0x603db4eu; recomp_jump(c, 0x603db50u); return;
}

void fn_0603db50(X86 *RECOMP_CTX c) {
    {   /* 0603db50 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603db55u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603db50u; recomp_jump(c, 0x603db55u); return;
}

void fn_0603db55(X86 *RECOMP_CTX c) {
    {   /* 0603db55 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603db55u; recomp_jump(c, 0x603db58u); return;
}

void fn_0603db58(X86 *RECOMP_CTX c) {
    {   /* 0603db58 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603db58u; recomp_jump(c, 0x603db5du); return;
}

void fn_0603db5d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603db5d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603db5du; recomp_jump(c, 0x603db60u); return;
}

void fn_0603db60(X86 *RECOMP_CTX c) {
    {   /* 0603db60 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603db66u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603db60u; recomp_jump(c, 0x603db66u); return;
}

void fn_0603db66(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603db66 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603db66u; recomp_jump(c, 0x603db6cu); return;
}

void fn_0603db6c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603db6c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603db6cu; recomp_jump(c, 0x603db6eu); return;
}

void fn_0603db6e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603db6e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603db6eu; recomp_jump(c, 0x603db71u); return;
}

void fn_0603db71(X86 *RECOMP_CTX c) {
    {   /* 0603db71 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603db71u; recomp_jump(c, 0x603db72u); return;
}

void fn_0603db72(X86 *RECOMP_CTX c) {
    {   /* 0603db72 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603db75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603db72u; recomp_jump(c, 0x603db75u); return;
}

void fn_0603db75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603db75 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603db75u; recomp_jump(c, 0x603db78u); return;
}

void fn_0603db78(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603db78 MOV ESI,EAX */
    c->eip = 0x603db78u; recomp_jump(c, 0x603db7au); return;
}

void fn_0603db7a(X86 *RECOMP_CTX c) {
    {   /* 0603db7a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603db80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603db7au; recomp_jump(c, 0x603db80u); return;
}

void fn_0603db80(X86 *RECOMP_CTX c) {
    {   /* 0603db80 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603db80u; recomp_jump(c, 0x603db85u); return;
}

void fn_0603db85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603db85 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603db85u; recomp_jump(c, 0x603db88u); return;
}

void fn_0603db88(X86 *RECOMP_CTX c) {
    {   /* 0603db88 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603db8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603db88u; recomp_jump(c, 0x603db8eu); return;
}

void fn_0603db8e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603db8e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603db8eu; recomp_jump(c, 0x603db94u); return;
}

void fn_0603db94(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603db94 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603db94u; recomp_jump(c, 0x603db96u); return;
}

void fn_0603db96(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603db96 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603db96u; recomp_jump(c, 0x603db99u); return;
}

void fn_0603db99(X86 *RECOMP_CTX c) {
    {   /* 0603db99 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603db99u; recomp_jump(c, 0x603db9au); return;
}

void fn_0603db9a(X86 *RECOMP_CTX c) {
    {   /* 0603db9a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603db9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603db9au; recomp_jump(c, 0x603db9du); return;
}

void fn_0603db9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603db9d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603db9du; recomp_jump(c, 0x603dba0u); return;
}

void fn_0603dba0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603dba0 MOV EDI,EAX */
    c->eip = 0x603dba0u; recomp_jump(c, 0x603dba2u); return;
}

void fn_0603dba2(X86 *RECOMP_CTX c) {
    {   /* 0603dba2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dba8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dba2u; recomp_jump(c, 0x603dba8u); return;
}

void fn_0603dba8(X86 *RECOMP_CTX c) {
    {   /* 0603dba8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dba8u; recomp_jump(c, 0x603dbadu); return;
}

void fn_0603dbad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603dbad LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603dbadu; recomp_jump(c, 0x603dbb0u); return;
}

void fn_0603dbb0(X86 *RECOMP_CTX c) {
    {   /* 0603dbb0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dbb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dbb0u; recomp_jump(c, 0x603dbb6u); return;
}

void fn_0603dbb6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603dbb6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603dbb6u; recomp_jump(c, 0x603dbbcu); return;
}

void fn_0603dbbc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603dbbc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603dbbcu; recomp_jump(c, 0x603dbbeu); return;
}

void fn_0603dbbe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603dbbe LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603dbbeu; recomp_jump(c, 0x603dbc1u); return;
}

void fn_0603dbc1(X86 *RECOMP_CTX c) {
    {   /* 0603dbc1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dbc1u; recomp_jump(c, 0x603dbc2u); return;
}

void fn_0603dbc2(X86 *RECOMP_CTX c) {
    {   /* 0603dbc2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dbc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dbc2u; recomp_jump(c, 0x603dbc5u); return;
}

void fn_0603dbc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603dbc5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603dbc5u; recomp_jump(c, 0x603dbc8u); return;
}

void fn_0603dbc8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603dbc8 MOV EBX,EAX */
    c->eip = 0x603dbc8u; recomp_jump(c, 0x603dbcau); return;
}

void fn_0603dbca(X86 *RECOMP_CTX c) {
    {   /* 0603dbca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dbd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dbcau; recomp_jump(c, 0x603dbd0u); return;
}

void fn_0603dbd0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603dbd0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603dbd0u; recomp_jump(c, 0x603dbd2u); return;
}

void fn_0603dbd2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603dbd2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603dbd2u; recomp_jump(c, 0x603dbd5u); return;
}

void fn_0603dbd5(X86 *RECOMP_CTX c) {
    {   /* 0603dbd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dbd5u; recomp_jump(c, 0x603dbd6u); return;
}

void fn_0603dbd6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603dbd6 MOV ECX,ESI */
    c->eip = 0x603dbd6u; recomp_jump(c, 0x603dbd8u); return;
}

void fn_0603dbd8(X86 *RECOMP_CTX c) {
    {   /* 0603dbd8 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603dbdbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dbd8u; recomp_jump(c, 0x603dbdbu); return;
}

void fn_0603dbdb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603dbdb MOV EDX,dword ptr [EDI] */
    c->eip = 0x603dbdbu; recomp_jump(c, 0x603dbddu); return;
}

void fn_0603dbdd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603dbdd MOV ESI,EAX */
    c->eip = 0x603dbddu; recomp_jump(c, 0x603dbdfu); return;
}

void fn_0603dbdf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603dbdf LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603dbdfu; recomp_jump(c, 0x603dbe2u); return;
}

void fn_0603dbe2(X86 *RECOMP_CTX c) {
    {   /* 0603dbe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dbe2u; recomp_jump(c, 0x603dbe3u); return;
}

void fn_0603dbe3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603dbe3 MOV ECX,EDI */
    c->eip = 0x603dbe3u; recomp_jump(c, 0x603dbe5u); return;
}

void fn_0603dbe5(X86 *RECOMP_CTX c) {
    {   /* 0603dbe5 CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603dbe8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dbe5u; recomp_jump(c, 0x603dbe8u); return;
}

void fn_0603dbe8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603dbe8 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603dbe8u; recomp_jump(c, 0x603dbebu); return;
}

void fn_0603dbeb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603dbeb MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603dbebu; recomp_jump(c, 0x603dbeeu); return;
}

void fn_0603dbee(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603dbee MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603dbeeu; recomp_jump(c, 0x603dbf1u); return;
}

void fn_0603dbf1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603dbf1 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603dbf1u; recomp_jump(c, 0x603dbf3u); return;
}

void fn_0603dbf3(X86 *RECOMP_CTX c) {
    {   /* 0603dbf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dbf3u; recomp_jump(c, 0x603dbf4u); return;
}

void fn_0603dbf4(X86 *RECOMP_CTX c) {
    {   /* 0603dbf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dbf4u; recomp_jump(c, 0x603dbf5u); return;
}

void fn_0603dbf5(X86 *RECOMP_CTX c) {
    {   /* 0603dbf5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dbf5u; recomp_jump(c, 0x603dbf6u); return;
}

void fn_0603dbf6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603dbf6 MOV ECX,EBX */
    c->eip = 0x603dbf6u; recomp_jump(c, 0x603dbf8u); return;
}

void fn_0603dbf8(X86 *RECOMP_CTX c) {
    {   /* 0603dbf8 CALL dword ptr [EDX + 0x70] */
        uint32_t t_ = rd32((c->r[2] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dbfbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dbf8u; recomp_jump(c, 0x603dbfbu); return;
}

void fn_0603dbfb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603dbfb MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603dbfbu; recomp_jump(c, 0x603dc01u); return;
}

void fn_0603dc01(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603dc01 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603dc01u; recomp_jump(c, 0x603dc03u); return;
}

void fn_0603dc03(X86 *RECOMP_CTX c) {
    {   /* 0603dc03 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dc06u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dc03u; recomp_jump(c, 0x603dc06u); return;
}

void fn_0603dc06(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603dc06 MOV ESI,EAX */
    c->eip = 0x603dc06u; recomp_jump(c, 0x603dc08u); return;
}

void fn_0603dc08(X86 *RECOMP_CTX c) {
    {   /* 0603dc08 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603dc08u; recomp_jump(c, 0x603dc0au); return;
}

void fn_0603dc0a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603dc0au; recomp_jump(c, 0x603dc7fu); return; }  /* 0603dc0a JE 0x603dc7f */
    c->eip = 0x603dc0au; recomp_jump(c, 0x603dc0cu); return;
}

void fn_0603dc0c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603dc0c MOV EAX,dword ptr [ESI] */
    c->eip = 0x603dc0cu; recomp_jump(c, 0x603dc0eu); return;
}

void fn_0603dc0e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603dc0e MOV ECX,ESI */
    c->eip = 0x603dc0eu; recomp_jump(c, 0x603dc10u); return;
}

void fn_0603dc10(X86 *RECOMP_CTX c) {
    {   /* 0603dc10 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dc13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dc10u; recomp_jump(c, 0x603dc13u); return;
}

void fn_0603dc13(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603dc13 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603dc13u; recomp_jump(c, 0x603dc15u); return;
}

void fn_0603dc15(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603dc15 MOV EBX,EAX */
    c->eip = 0x603dc15u; recomp_jump(c, 0x603dc17u); return;
}

void fn_0603dc17(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603dc17 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603dc17u; recomp_jump(c, 0x603dc1au); return;
}

void fn_0603dc1a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603dc1a MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603dc1au; recomp_jump(c, 0x603dc1du); return;
}

void fn_0603dc1d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603dc1d MOV ECX,ESI */
    c->eip = 0x603dc1du; recomp_jump(c, 0x603dc1fu); return;
}

void fn_0603dc1f(X86 *RECOMP_CTX c) {
    {   /* 0603dc1f CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dc25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dc1fu; recomp_jump(c, 0x603dc25u); return;
}

void fn_0603dc25(X86 *RECOMP_CTX c) {
    {   /* 0603dc25 CMP EBX,EAX */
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
    c->eip = 0x603dc25u; recomp_jump(c, 0x603dc27u); return;
}

void fn_0603dc27(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603dc27u; recomp_jump(c, 0x603dc7fu); return; }  /* 0603dc27 JE 0x603dc7f */
    c->eip = 0x603dc27u; recomp_jump(c, 0x603dc29u); return;
}

void fn_0603dc29(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603dc29 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603dc29u; recomp_jump(c, 0x603dc2cu); return;
}

void fn_0603dc2c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603dc2c MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603dc2cu; recomp_jump(c, 0x603dc32u); return;
}

void fn_0603dc32(X86 *RECOMP_CTX c) {
    {   /* 0603dc32 ADD ECX,0x22c */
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
    c->eip = 0x603dc32u; recomp_jump(c, 0x603dc38u); return;
}

void fn_0603dc38(X86 *RECOMP_CTX c) {
    {   /* 0603dc38 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dc3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dc38u; recomp_jump(c, 0x603dc3bu); return;
}

void fn_0603dc3b(X86 *RECOMP_CTX c) {
    {   /* 0603dc3b CMP EAX,0x2 */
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
    c->eip = 0x603dc3bu; recomp_jump(c, 0x603dc3eu); return;
}

void fn_0603dc3e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603dc3eu; recomp_jump(c, 0x603dc7fu); return; }  /* 0603dc3e JNE 0x603dc7f */
    c->eip = 0x603dc3eu; recomp_jump(c, 0x603dc40u); return;
}

void fn_0603dc40(X86 *RECOMP_CTX c) {
    {   /* 0603dc40 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603dc45u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603dc40u; recomp_jump(c, 0x603dc45u); return;
}

void fn_0603dc45(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603dc45 MOV ESI,EAX */
    c->eip = 0x603dc45u; recomp_jump(c, 0x603dc47u); return;
}

void fn_0603dc47(X86 *RECOMP_CTX c) {
    {   /* 0603dc47 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603dc4cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603dc47u; recomp_jump(c, 0x603dc4cu); return;
}

void fn_0603dc4c(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603dc4c MOV EBX,EAX */
    c->eip = 0x603dc4cu; recomp_jump(c, 0x603dc4eu); return;
}

void fn_0603dc4e(X86 *RECOMP_CTX c) {
    {   /* 0603dc4e CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603dc53u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603dc4eu; recomp_jump(c, 0x603dc53u); return;
}

void fn_0603dc53(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603dc53 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603dc53u; recomp_jump(c, 0x603dc55u); return;
}

void fn_0603dc55(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603dc55 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603dc55u; recomp_jump(c, 0x603dc58u); return;
}

void fn_0603dc58(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603dc58 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603dc58u; recomp_jump(c, 0x603dc5bu); return;
}

void fn_0603dc5b(X86 *RECOMP_CTX c) {
    {   /* 0603dc5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dc5bu; recomp_jump(c, 0x603dc5cu); return;
}

void fn_0603dc5c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603dc5c MOV ECX,ESI */
    c->eip = 0x603dc5cu; recomp_jump(c, 0x603dc5eu); return;
}

void fn_0603dc5e(X86 *RECOMP_CTX c) {
    {   /* 0603dc5e CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603dc61u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dc5eu; recomp_jump(c, 0x603dc61u); return;
}

void fn_0603dc61(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603dc61 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603dc61u; recomp_jump(c, 0x603dc63u); return;
}

void fn_0603dc63(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603dc63 MOV ESI,EAX */
    c->eip = 0x603dc63u; recomp_jump(c, 0x603dc65u); return;
}

void fn_0603dc65(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603dc65 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603dc65u; recomp_jump(c, 0x603dc68u); return;
}

void fn_0603dc68(X86 *RECOMP_CTX c) {
    {   /* 0603dc68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dc68u; recomp_jump(c, 0x603dc69u); return;
}

void fn_0603dc69(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603dc69 MOV ECX,EBX */
    c->eip = 0x603dc69u; recomp_jump(c, 0x603dc6bu); return;
}

void fn_0603dc6b(X86 *RECOMP_CTX c) {
    {   /* 0603dc6b CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603dc6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dc6bu; recomp_jump(c, 0x603dc6eu); return;
}

void fn_0603dc6e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603dc6e MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603dc6eu; recomp_jump(c, 0x603dc71u); return;
}

void fn_0603dc71(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603dc71 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603dc71u; recomp_jump(c, 0x603dc74u); return;
}

void fn_0603dc74(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603dc74 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603dc74u; recomp_jump(c, 0x603dc77u); return;
}

void fn_0603dc77(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603dc77 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603dc77u; recomp_jump(c, 0x603dc79u); return;
}

void fn_0603dc79(X86 *RECOMP_CTX c) {
    {   /* 0603dc79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dc79u; recomp_jump(c, 0x603dc7au); return;
}

void fn_0603dc7a(X86 *RECOMP_CTX c) {
    {   /* 0603dc7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dc7au; recomp_jump(c, 0x603dc7bu); return;
}

void fn_0603dc7b(X86 *RECOMP_CTX c) {
    {   /* 0603dc7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dc7bu; recomp_jump(c, 0x603dc7cu); return;
}

void fn_0603dc7c(X86 *RECOMP_CTX c) {
    {   /* 0603dc7c CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dc7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dc7cu; recomp_jump(c, 0x603dc7fu); return;
}

void fn_0603dc7f(X86 *RECOMP_CTX c) {
    {   /* 0603dc7f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603dc7fu; recomp_jump(c, 0x603dc80u); return;
}

void fn_0603dc80(X86 *RECOMP_CTX c) {
    {   /* 0603dc80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603dc80u; recomp_jump(c, 0x603dc81u); return;
}

void fn_0603dc81(X86 *RECOMP_CTX c) {
    {   /* 0603dc81 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603dc81u; recomp_jump(c, 0x603dc82u); return;
}

void fn_0603dc82(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603dc82 MOV ESP,EBP */
    c->eip = 0x603dc82u; recomp_jump(c, 0x603dc84u); return;
}

void fn_0603dc84(X86 *RECOMP_CTX c) {
    {   /* 0603dc84 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603dc84u; recomp_jump(c, 0x603dc85u); return;
}

void fn_0603dc85(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603dc85 RET 0xc */
}

void fn_0603dc90(X86 *RECOMP_CTX c) {
    {   /* 0603dc90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dc90u; recomp_jump(c, 0x603dc91u); return;
}

void fn_0603dc91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603dc91 MOV EBP,ESP */
    c->eip = 0x603dc91u; recomp_jump(c, 0x603dc93u); return;
}

void fn_0603dc93(X86 *RECOMP_CTX c) {
    {   /* 0603dc93 SUB ESP,0x6c */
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
    c->eip = 0x603dc93u; recomp_jump(c, 0x603dc96u); return;
}

void fn_0603dc96(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603dc96 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603dc96u; recomp_jump(c, 0x603dc99u); return;
}

void fn_0603dc99(X86 *RECOMP_CTX c) {
    {   /* 0603dc99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603dc99u; recomp_jump(c, 0x603dc9bu); return;
}

void fn_0603dc9b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603dc9b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603dc9bu; recomp_jump(c, 0x603dc9eu); return;
}

void fn_0603dc9e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603dc9eu; recomp_jump(c, 0x603dca5u); return; }  /* 0603dc9e JL 0x603dca5 */
    c->eip = 0x603dc9eu; recomp_jump(c, 0x603dca0u); return;
}

void fn_0603dca0(X86 *RECOMP_CTX c) {
    {   /* 0603dca0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603dca0u; recomp_jump(c, 0x603dca3u); return;
}

void fn_0603dca3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603dca3u; recomp_jump(c, 0x603dca6u); return; }  /* 0603dca3 JL 0x603dca6 */
    c->eip = 0x603dca3u; recomp_jump(c, 0x603dca5u); return;
}

void fn_0603dca5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603dca5 INT3 */
}

void fn_0603dca6(X86 *RECOMP_CTX c) {
    {   /* 0603dca6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dca6u; recomp_jump(c, 0x603dca7u); return;
}

void fn_0603dca7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603dca7 SHL EAX,0x5 */
    c->eip = 0x603dca7u; recomp_jump(c, 0x603dcaau); return;
}

void fn_0603dcaa(X86 *RECOMP_CTX c) {
    {   /* 0603dcaa ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603dcaau; recomp_jump(c, 0x603dcacu); return;
}

void fn_0603dcac(X86 *RECOMP_CTX c) {
    {   /* 0603dcac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dcacu; recomp_jump(c, 0x603dcadu); return;
}

void fn_0603dcad(X86 *RECOMP_CTX c) {
    {   /* 0603dcad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dcadu; recomp_jump(c, 0x603dcaeu); return;
}

void fn_0603dcae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603dcae MOV ECX,EAX */
    c->eip = 0x603dcaeu; recomp_jump(c, 0x603dcb0u); return;
}

void fn_0603dcb0(X86 *RECOMP_CTX c) {
    {   /* 0603dcb0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603dcb5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603dcb0u; recomp_jump(c, 0x603dcb5u); return;
}

void fn_0603dcb5(X86 *RECOMP_CTX c) {
    {   /* 0603dcb5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603dcb5u; recomp_jump(c, 0x603dcb8u); return;
}

void fn_0603dcb8(X86 *RECOMP_CTX c) {
    {   /* 0603dcb8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dcb8u; recomp_jump(c, 0x603dcbdu); return;
}

void fn_0603dcbd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603dcbd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603dcbdu; recomp_jump(c, 0x603dcc0u); return;
}

void fn_0603dcc0(X86 *RECOMP_CTX c) {
    {   /* 0603dcc0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dcc6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dcc0u; recomp_jump(c, 0x603dcc6u); return;
}

void fn_0603dcc6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603dcc6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603dcc6u; recomp_jump(c, 0x603dcccu); return;
}

void fn_0603dccc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603dccc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603dcccu; recomp_jump(c, 0x603dcceu); return;
}

void fn_0603dcce(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603dcce LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603dcceu; recomp_jump(c, 0x603dcd1u); return;
}

void fn_0603dcd1(X86 *RECOMP_CTX c) {
    {   /* 0603dcd1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dcd1u; recomp_jump(c, 0x603dcd2u); return;
}

void fn_0603dcd2(X86 *RECOMP_CTX c) {
    {   /* 0603dcd2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dcd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dcd2u; recomp_jump(c, 0x603dcd5u); return;
}

void fn_0603dcd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603dcd5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603dcd5u; recomp_jump(c, 0x603dcd8u); return;
}

void fn_0603dcd8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603dcd8 MOV ESI,EAX */
    c->eip = 0x603dcd8u; recomp_jump(c, 0x603dcdau); return;
}

void fn_0603dcda(X86 *RECOMP_CTX c) {
    {   /* 0603dcda CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dce0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dcdau; recomp_jump(c, 0x603dce0u); return;
}

void fn_0603dce0(X86 *RECOMP_CTX c) {
    {   /* 0603dce0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dce0u; recomp_jump(c, 0x603dce5u); return;
}

void fn_0603dce5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603dce5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603dce5u; recomp_jump(c, 0x603dce8u); return;
}

void fn_0603dce8(X86 *RECOMP_CTX c) {
    {   /* 0603dce8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dceeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dce8u; recomp_jump(c, 0x603dceeu); return;
}

void fn_0603dcee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603dcee MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603dceeu; recomp_jump(c, 0x603dcf4u); return;
}

void fn_0603dcf4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603dcf4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603dcf4u; recomp_jump(c, 0x603dcf6u); return;
}

void fn_0603dcf6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603dcf6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603dcf6u; recomp_jump(c, 0x603dcf9u); return;
}

void fn_0603dcf9(X86 *RECOMP_CTX c) {
    {   /* 0603dcf9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dcf9u; recomp_jump(c, 0x603dcfau); return;
}

void fn_0603dcfa(X86 *RECOMP_CTX c) {
    {   /* 0603dcfa CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dcfdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dcfau; recomp_jump(c, 0x603dcfdu); return;
}

void fn_0603dcfd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603dcfd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603dcfdu; recomp_jump(c, 0x603dd00u); return;
}

void fn_0603dd00(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603dd00 MOV EDI,EAX */
    c->eip = 0x603dd00u; recomp_jump(c, 0x603dd02u); return;
}

void fn_0603dd02(X86 *RECOMP_CTX c) {
    {   /* 0603dd02 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dd08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dd02u; recomp_jump(c, 0x603dd08u); return;
}

void fn_0603dd08(X86 *RECOMP_CTX c) {
    {   /* 0603dd08 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dd08u; recomp_jump(c, 0x603dd0du); return;
}

void fn_0603dd0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603dd0d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603dd0du; recomp_jump(c, 0x603dd10u); return;
}

void fn_0603dd10(X86 *RECOMP_CTX c) {
    {   /* 0603dd10 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dd16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dd10u; recomp_jump(c, 0x603dd16u); return;
}

void fn_0603dd16(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603dd16 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603dd16u; recomp_jump(c, 0x603dd1cu); return;
}

void fn_0603dd1c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603dd1c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603dd1cu; recomp_jump(c, 0x603dd1eu); return;
}

void fn_0603dd1e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603dd1e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603dd1eu; recomp_jump(c, 0x603dd21u); return;
}

void fn_0603dd21(X86 *RECOMP_CTX c) {
    {   /* 0603dd21 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dd21u; recomp_jump(c, 0x603dd22u); return;
}

void fn_0603dd22(X86 *RECOMP_CTX c) {
    {   /* 0603dd22 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dd25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dd22u; recomp_jump(c, 0x603dd25u); return;
}

void fn_0603dd25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603dd25 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603dd25u; recomp_jump(c, 0x603dd28u); return;
}

void fn_0603dd28(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603dd28 MOV EBX,EAX */
    c->eip = 0x603dd28u; recomp_jump(c, 0x603dd2au); return;
}

void fn_0603dd2a(X86 *RECOMP_CTX c) {
    {   /* 0603dd2a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dd30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dd2au; recomp_jump(c, 0x603dd30u); return;
}

void fn_0603dd30(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603dd30 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603dd30u; recomp_jump(c, 0x603dd32u); return;
}

void fn_0603dd32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603dd32 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603dd32u; recomp_jump(c, 0x603dd35u); return;
}

void fn_0603dd35(X86 *RECOMP_CTX c) {
    {   /* 0603dd35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dd35u; recomp_jump(c, 0x603dd36u); return;
}

void fn_0603dd36(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603dd36 MOV ECX,ESI */
    c->eip = 0x603dd36u; recomp_jump(c, 0x603dd38u); return;
}

void fn_0603dd38(X86 *RECOMP_CTX c) {
    {   /* 0603dd38 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dd3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dd38u; recomp_jump(c, 0x603dd3bu); return;
}

void fn_0603dd3b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603dd3b MOV EDX,dword ptr [EDI] */
    c->eip = 0x603dd3bu; recomp_jump(c, 0x603dd3du); return;
}

void fn_0603dd3d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603dd3d MOV ESI,EAX */
    c->eip = 0x603dd3du; recomp_jump(c, 0x603dd3fu); return;
}

void fn_0603dd3f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603dd3f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603dd3fu; recomp_jump(c, 0x603dd42u); return;
}

void fn_0603dd42(X86 *RECOMP_CTX c) {
    {   /* 0603dd42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dd42u; recomp_jump(c, 0x603dd43u); return;
}

void fn_0603dd43(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603dd43 MOV ECX,EDI */
    c->eip = 0x603dd43u; recomp_jump(c, 0x603dd45u); return;
}

void fn_0603dd45(X86 *RECOMP_CTX c) {
    {   /* 0603dd45 CALL dword ptr [EDX + 0x64] */
        uint32_t t_ = rd32((c->r[2] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dd48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dd45u; recomp_jump(c, 0x603dd48u); return;
}

void fn_0603dd48(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603dd48 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603dd48u; recomp_jump(c, 0x603dd4bu); return;
}

void fn_0603dd4b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603dd4b MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603dd4bu; recomp_jump(c, 0x603dd4eu); return;
}

void fn_0603dd4e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603dd4e MOV EAX,dword ptr [EAX] */
    c->eip = 0x603dd4eu; recomp_jump(c, 0x603dd50u); return;
}

void fn_0603dd50(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603dd50 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603dd50u; recomp_jump(c, 0x603dd52u); return;
}

void fn_0603dd52(X86 *RECOMP_CTX c) {
    {   /* 0603dd52 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dd52u; recomp_jump(c, 0x603dd53u); return;
}

void fn_0603dd53(X86 *RECOMP_CTX c) {
    {   /* 0603dd53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dd53u; recomp_jump(c, 0x603dd54u); return;
}

void fn_0603dd54(X86 *RECOMP_CTX c) {
    {   /* 0603dd54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dd54u; recomp_jump(c, 0x603dd55u); return;
}

void fn_0603dd55(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603dd55 MOV ECX,EBX */
    c->eip = 0x603dd55u; recomp_jump(c, 0x603dd57u); return;
}

void fn_0603dd57(X86 *RECOMP_CTX c) {
    {   /* 0603dd57 CALL dword ptr [EDX + 0x68] */
        uint32_t t_ = rd32((c->r[2] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dd5au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dd57u; recomp_jump(c, 0x603dd5au); return;
}

void fn_0603dd5a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603dd5a MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603dd5au; recomp_jump(c, 0x603dd60u); return;
}

void fn_0603dd60(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603dd60 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603dd60u; recomp_jump(c, 0x603dd62u); return;
}

void fn_0603dd62(X86 *RECOMP_CTX c) {
    {   /* 0603dd62 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dd65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dd62u; recomp_jump(c, 0x603dd65u); return;
}

void fn_0603dd65(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603dd65 MOV ESI,EAX */
    c->eip = 0x603dd65u; recomp_jump(c, 0x603dd67u); return;
}

void fn_0603dd67(X86 *RECOMP_CTX c) {
    {   /* 0603dd67 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603dd67u; recomp_jump(c, 0x603dd69u); return;
}

void fn_0603dd69(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603dd69u; recomp_jump(c, 0x603ddddu); return; }  /* 0603dd69 JE 0x603dddd */
    c->eip = 0x603dd69u; recomp_jump(c, 0x603dd6bu); return;
}

void fn_0603dd6b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603dd6b MOV EAX,dword ptr [ESI] */
    c->eip = 0x603dd6bu; recomp_jump(c, 0x603dd6du); return;
}

void fn_0603dd6d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603dd6d MOV ECX,ESI */
    c->eip = 0x603dd6du; recomp_jump(c, 0x603dd6fu); return;
}

void fn_0603dd6f(X86 *RECOMP_CTX c) {
    {   /* 0603dd6f CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dd72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dd6fu; recomp_jump(c, 0x603dd72u); return;
}

void fn_0603dd72(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603dd72 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603dd72u; recomp_jump(c, 0x603dd74u); return;
}

void fn_0603dd74(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603dd74 MOV EBX,EAX */
    c->eip = 0x603dd74u; recomp_jump(c, 0x603dd76u); return;
}

void fn_0603dd76(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603dd76 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603dd76u; recomp_jump(c, 0x603dd79u); return;
}

void fn_0603dd79(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603dd79 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603dd79u; recomp_jump(c, 0x603dd7cu); return;
}

void fn_0603dd7c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603dd7c MOV ECX,ESI */
    c->eip = 0x603dd7cu; recomp_jump(c, 0x603dd7eu); return;
}

void fn_0603dd7e(X86 *RECOMP_CTX c) {
    {   /* 0603dd7e CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dd84u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dd7eu; recomp_jump(c, 0x603dd84u); return;
}

void fn_0603dd84(X86 *RECOMP_CTX c) {
    {   /* 0603dd84 CMP EBX,EAX */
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
    c->eip = 0x603dd84u; recomp_jump(c, 0x603dd86u); return;
}

void fn_0603dd86(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603dd86u; recomp_jump(c, 0x603ddddu); return; }  /* 0603dd86 JE 0x603dddd */
    c->eip = 0x603dd86u; recomp_jump(c, 0x603dd88u); return;
}

void fn_0603dd88(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603dd88 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603dd88u; recomp_jump(c, 0x603dd8bu); return;
}

void fn_0603dd8b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603dd8b MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603dd8bu; recomp_jump(c, 0x603dd91u); return;
}

void fn_0603dd91(X86 *RECOMP_CTX c) {
    {   /* 0603dd91 ADD ECX,0x22c */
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
    c->eip = 0x603dd91u; recomp_jump(c, 0x603dd97u); return;
}

void fn_0603dd97(X86 *RECOMP_CTX c) {
    {   /* 0603dd97 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dd9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dd97u; recomp_jump(c, 0x603dd9au); return;
}

void fn_0603dd9a(X86 *RECOMP_CTX c) {
    {   /* 0603dd9a CMP EAX,0x2 */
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
    c->eip = 0x603dd9au; recomp_jump(c, 0x603dd9du); return;
}

void fn_0603dd9d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603dd9du; recomp_jump(c, 0x603ddddu); return; }  /* 0603dd9d JNE 0x603dddd */
    c->eip = 0x603dd9du; recomp_jump(c, 0x603dd9fu); return;
}

void fn_0603dd9f(X86 *RECOMP_CTX c) {
    {   /* 0603dd9f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603dda4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603dd9fu; recomp_jump(c, 0x603dda4u); return;
}

void fn_0603dda4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603dda4 MOV ESI,EAX */
    c->eip = 0x603dda4u; recomp_jump(c, 0x603dda6u); return;
}

void fn_0603dda6(X86 *RECOMP_CTX c) {
    {   /* 0603dda6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ddabu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603dda6u; recomp_jump(c, 0x603ddabu); return;
}

void fn_0603ddab(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603ddab MOV EBX,EAX */
    c->eip = 0x603ddabu; recomp_jump(c, 0x603ddadu); return;
}

void fn_0603ddad(X86 *RECOMP_CTX c) {
    {   /* 0603ddad CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ddb2u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603ddadu; recomp_jump(c, 0x603ddb2u); return;
}

void fn_0603ddb2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603ddb2 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603ddb2u; recomp_jump(c, 0x603ddb4u); return;
}

void fn_0603ddb4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603ddb4 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603ddb4u; recomp_jump(c, 0x603ddb7u); return;
}

void fn_0603ddb7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603ddb7 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603ddb7u; recomp_jump(c, 0x603ddbau); return;
}

void fn_0603ddba(X86 *RECOMP_CTX c) {
    {   /* 0603ddba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ddbau; recomp_jump(c, 0x603ddbbu); return;
}

void fn_0603ddbb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ddbb MOV ECX,ESI */
    c->eip = 0x603ddbbu; recomp_jump(c, 0x603ddbdu); return;
}

void fn_0603ddbd(X86 *RECOMP_CTX c) {
    {   /* 0603ddbd CALL dword ptr [EDX + 0x64] */
        uint32_t t_ = rd32((c->r[2] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ddc0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ddbdu; recomp_jump(c, 0x603ddc0u); return;
}

void fn_0603ddc0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603ddc0 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603ddc0u; recomp_jump(c, 0x603ddc2u); return;
}

void fn_0603ddc2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ddc2 MOV ESI,EAX */
    c->eip = 0x603ddc2u; recomp_jump(c, 0x603ddc4u); return;
}

void fn_0603ddc4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603ddc4 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603ddc4u; recomp_jump(c, 0x603ddc7u); return;
}

void fn_0603ddc7(X86 *RECOMP_CTX c) {
    {   /* 0603ddc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ddc7u; recomp_jump(c, 0x603ddc8u); return;
}

void fn_0603ddc8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603ddc8 MOV ECX,EBX */
    c->eip = 0x603ddc8u; recomp_jump(c, 0x603ddcau); return;
}

void fn_0603ddca(X86 *RECOMP_CTX c) {
    {   /* 0603ddca CALL dword ptr [EDX + 0x64] */
        uint32_t t_ = rd32((c->r[2] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ddcdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ddcau; recomp_jump(c, 0x603ddcdu); return;
}

void fn_0603ddcd(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603ddcd MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603ddcdu; recomp_jump(c, 0x603ddd0u); return;
}

void fn_0603ddd0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603ddd0 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603ddd0u; recomp_jump(c, 0x603ddd3u); return;
}

void fn_0603ddd3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603ddd3 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603ddd3u; recomp_jump(c, 0x603ddd5u); return;
}

void fn_0603ddd5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603ddd5 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603ddd5u; recomp_jump(c, 0x603ddd7u); return;
}

void fn_0603ddd7(X86 *RECOMP_CTX c) {
    {   /* 0603ddd7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ddd7u; recomp_jump(c, 0x603ddd8u); return;
}

void fn_0603ddd8(X86 *RECOMP_CTX c) {
    {   /* 0603ddd8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ddd8u; recomp_jump(c, 0x603ddd9u); return;
}

void fn_0603ddd9(X86 *RECOMP_CTX c) {
    {   /* 0603ddd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ddd9u; recomp_jump(c, 0x603dddau); return;
}

void fn_0603ddda(X86 *RECOMP_CTX c) {
    {   /* 0603ddda CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ddddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dddau; recomp_jump(c, 0x603ddddu); return;
}

void fn_0603dddd(X86 *RECOMP_CTX c) {
    {   /* 0603dddd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603ddddu; recomp_jump(c, 0x603dddeu); return;
}

void fn_0603ddde(X86 *RECOMP_CTX c) {
    {   /* 0603ddde POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603dddeu; recomp_jump(c, 0x603dddfu); return;
}

void fn_0603dddf(X86 *RECOMP_CTX c) {
    {   /* 0603dddf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603dddfu; recomp_jump(c, 0x603dde0u); return;
}

void fn_0603dde0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603dde0 MOV ESP,EBP */
    c->eip = 0x603dde0u; recomp_jump(c, 0x603dde2u); return;
}

void fn_0603dde2(X86 *RECOMP_CTX c) {
    {   /* 0603dde2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603dde2u; recomp_jump(c, 0x603dde3u); return;
}

void fn_0603dde3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603dde3 RET 0xc */
}

void fn_0603ddf0(X86 *RECOMP_CTX c) {
    {   /* 0603ddf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ddf0u; recomp_jump(c, 0x603ddf1u); return;
}

void fn_0603ddf1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603ddf1 MOV EBP,ESP */
    c->eip = 0x603ddf1u; recomp_jump(c, 0x603ddf3u); return;
}

void fn_0603ddf3(X86 *RECOMP_CTX c) {
    {   /* 0603ddf3 SUB ESP,0x6c */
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
    c->eip = 0x603ddf3u; recomp_jump(c, 0x603ddf6u); return;
}

void fn_0603ddf6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603ddf6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603ddf6u; recomp_jump(c, 0x603ddf9u); return;
}

void fn_0603ddf9(X86 *RECOMP_CTX c) {
    {   /* 0603ddf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603ddf9u; recomp_jump(c, 0x603ddfbu); return;
}

void fn_0603ddfb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603ddfb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603ddfbu; recomp_jump(c, 0x603ddfeu); return;
}

void fn_0603ddfe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603ddfeu; recomp_jump(c, 0x603de05u); return; }  /* 0603ddfe JL 0x603de05 */
    c->eip = 0x603ddfeu; recomp_jump(c, 0x603de00u); return;
}

void fn_0603de00(X86 *RECOMP_CTX c) {
    {   /* 0603de00 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603de00u; recomp_jump(c, 0x603de03u); return;
}

void fn_0603de03(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603de03u; recomp_jump(c, 0x603de06u); return; }  /* 0603de03 JL 0x603de06 */
    c->eip = 0x603de03u; recomp_jump(c, 0x603de05u); return;
}

void fn_0603de05(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603de05 INT3 */
}

void fn_0603de06(X86 *RECOMP_CTX c) {
    {   /* 0603de06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603de06u; recomp_jump(c, 0x603de07u); return;
}

void fn_0603de07(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603de07 SHL EAX,0x5 */
    c->eip = 0x603de07u; recomp_jump(c, 0x603de0au); return;
}

void fn_0603de0a(X86 *RECOMP_CTX c) {
    {   /* 0603de0a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603de0au; recomp_jump(c, 0x603de0cu); return;
}

void fn_0603de0c(X86 *RECOMP_CTX c) {
    {   /* 0603de0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603de0cu; recomp_jump(c, 0x603de0du); return;
}

void fn_0603de0d(X86 *RECOMP_CTX c) {
    {   /* 0603de0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603de0du; recomp_jump(c, 0x603de0eu); return;
}

void fn_0603de0e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603de0e MOV ECX,EAX */
    c->eip = 0x603de0eu; recomp_jump(c, 0x603de10u); return;
}

void fn_0603de10(X86 *RECOMP_CTX c) {
    {   /* 0603de10 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603de15u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603de10u; recomp_jump(c, 0x603de15u); return;
}

void fn_0603de15(X86 *RECOMP_CTX c) {
    {   /* 0603de15 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603de15u; recomp_jump(c, 0x603de18u); return;
}

void fn_0603de18(X86 *RECOMP_CTX c) {
    {   /* 0603de18 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603de18u; recomp_jump(c, 0x603de1du); return;
}

void fn_0603de1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603de1d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603de1du; recomp_jump(c, 0x603de20u); return;
}

void fn_0603de20(X86 *RECOMP_CTX c) {
    {   /* 0603de20 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603de26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603de20u; recomp_jump(c, 0x603de26u); return;
}

void fn_0603de26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603de26 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603de26u; recomp_jump(c, 0x603de2cu); return;
}

void fn_0603de2c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603de2c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603de2cu; recomp_jump(c, 0x603de2eu); return;
}

void fn_0603de2e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603de2e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603de2eu; recomp_jump(c, 0x603de31u); return;
}

void fn_0603de31(X86 *RECOMP_CTX c) {
    {   /* 0603de31 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603de31u; recomp_jump(c, 0x603de32u); return;
}

void fn_0603de32(X86 *RECOMP_CTX c) {
    {   /* 0603de32 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603de35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603de32u; recomp_jump(c, 0x603de35u); return;
}

void fn_0603de35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603de35 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603de35u; recomp_jump(c, 0x603de38u); return;
}

void fn_0603de38(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603de38 MOV ESI,EAX */
    c->eip = 0x603de38u; recomp_jump(c, 0x603de3au); return;
}

void fn_0603de3a(X86 *RECOMP_CTX c) {
    {   /* 0603de3a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603de40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603de3au; recomp_jump(c, 0x603de40u); return;
}

void fn_0603de40(X86 *RECOMP_CTX c) {
    {   /* 0603de40 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603de40u; recomp_jump(c, 0x603de45u); return;
}

void fn_0603de45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603de45 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603de45u; recomp_jump(c, 0x603de48u); return;
}

void fn_0603de48(X86 *RECOMP_CTX c) {
    {   /* 0603de48 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603de4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603de48u; recomp_jump(c, 0x603de4eu); return;
}

void fn_0603de4e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603de4e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603de4eu; recomp_jump(c, 0x603de54u); return;
}

void fn_0603de54(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603de54 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603de54u; recomp_jump(c, 0x603de56u); return;
}

void fn_0603de56(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603de56 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603de56u; recomp_jump(c, 0x603de59u); return;
}

void fn_0603de59(X86 *RECOMP_CTX c) {
    {   /* 0603de59 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603de59u; recomp_jump(c, 0x603de5au); return;
}

void fn_0603de5a(X86 *RECOMP_CTX c) {
    {   /* 0603de5a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603de5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603de5au; recomp_jump(c, 0x603de5du); return;
}

void fn_0603de5d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603de5d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603de5du; recomp_jump(c, 0x603de60u); return;
}

void fn_0603de60(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603de60 MOV EDI,EAX */
    c->eip = 0x603de60u; recomp_jump(c, 0x603de62u); return;
}

void fn_0603de62(X86 *RECOMP_CTX c) {
    {   /* 0603de62 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603de68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603de62u; recomp_jump(c, 0x603de68u); return;
}

void fn_0603de68(X86 *RECOMP_CTX c) {
    {   /* 0603de68 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603de68u; recomp_jump(c, 0x603de6du); return;
}

void fn_0603de6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603de6d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603de6du; recomp_jump(c, 0x603de70u); return;
}

void fn_0603de70(X86 *RECOMP_CTX c) {
    {   /* 0603de70 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603de76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603de70u; recomp_jump(c, 0x603de76u); return;
}

void fn_0603de76(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603de76 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603de76u; recomp_jump(c, 0x603de7cu); return;
}

void fn_0603de7c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603de7c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603de7cu; recomp_jump(c, 0x603de7eu); return;
}

void fn_0603de7e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603de7e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603de7eu; recomp_jump(c, 0x603de81u); return;
}

void fn_0603de81(X86 *RECOMP_CTX c) {
    {   /* 0603de81 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603de81u; recomp_jump(c, 0x603de82u); return;
}

void fn_0603de82(X86 *RECOMP_CTX c) {
    {   /* 0603de82 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603de85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603de82u; recomp_jump(c, 0x603de85u); return;
}

void fn_0603de85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603de85 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603de85u; recomp_jump(c, 0x603de88u); return;
}

void fn_0603de88(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603de88 MOV EBX,EAX */
    c->eip = 0x603de88u; recomp_jump(c, 0x603de8au); return;
}

void fn_0603de8a(X86 *RECOMP_CTX c) {
    {   /* 0603de8a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603de90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603de8au; recomp_jump(c, 0x603de90u); return;
}

void fn_0603de90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603de90 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603de90u; recomp_jump(c, 0x603de92u); return;
}

void fn_0603de92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603de92 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603de92u; recomp_jump(c, 0x603de95u); return;
}

void fn_0603de95(X86 *RECOMP_CTX c) {
    {   /* 0603de95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603de95u; recomp_jump(c, 0x603de96u); return;
}

void fn_0603de96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603de96 MOV ECX,ESI */
    c->eip = 0x603de96u; recomp_jump(c, 0x603de98u); return;
}

void fn_0603de98(X86 *RECOMP_CTX c) {
    {   /* 0603de98 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603de9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603de98u; recomp_jump(c, 0x603de9bu); return;
}

void fn_0603de9b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603de9b MOV EDX,dword ptr [EDI] */
    c->eip = 0x603de9bu; recomp_jump(c, 0x603de9du); return;
}

void fn_0603de9d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603de9d MOV ESI,EAX */
    c->eip = 0x603de9du; recomp_jump(c, 0x603de9fu); return;
}

void fn_0603de9f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603de9f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603de9fu; recomp_jump(c, 0x603dea2u); return;
}

void fn_0603dea2(X86 *RECOMP_CTX c) {
    {   /* 0603dea2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dea2u; recomp_jump(c, 0x603dea3u); return;
}

void fn_0603dea3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603dea3 MOV ECX,EDI */
    c->eip = 0x603dea3u; recomp_jump(c, 0x603dea5u); return;
}

void fn_0603dea5(X86 *RECOMP_CTX c) {
    {   /* 0603dea5 CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603dea8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dea5u; recomp_jump(c, 0x603dea8u); return;
}

void fn_0603dea8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603dea8 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603dea8u; recomp_jump(c, 0x603deabu); return;
}

void fn_0603deab(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603deab MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603deabu; recomp_jump(c, 0x603deaeu); return;
}

void fn_0603deae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603deae MOV EAX,dword ptr [EAX] */
    c->eip = 0x603deaeu; recomp_jump(c, 0x603deb0u); return;
}

void fn_0603deb0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603deb0 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603deb0u; recomp_jump(c, 0x603deb2u); return;
}

void fn_0603deb2(X86 *RECOMP_CTX c) {
    {   /* 0603deb2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603deb2u; recomp_jump(c, 0x603deb3u); return;
}

void fn_0603deb3(X86 *RECOMP_CTX c) {
    {   /* 0603deb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603deb3u; recomp_jump(c, 0x603deb4u); return;
}

void fn_0603deb4(X86 *RECOMP_CTX c) {
    {   /* 0603deb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603deb4u; recomp_jump(c, 0x603deb5u); return;
}

void fn_0603deb5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603deb5 MOV ECX,EBX */
    c->eip = 0x603deb5u; recomp_jump(c, 0x603deb7u); return;
}

void fn_0603deb7(X86 *RECOMP_CTX c) {
    {   /* 0603deb7 CALL dword ptr [EDX + 0x70] */
        uint32_t t_ = rd32((c->r[2] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x603debau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603deb7u; recomp_jump(c, 0x603debau); return;
}

void fn_0603deba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603deba MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603debau; recomp_jump(c, 0x603dec0u); return;
}

void fn_0603dec0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603dec0 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603dec0u; recomp_jump(c, 0x603dec2u); return;
}

void fn_0603dec2(X86 *RECOMP_CTX c) {
    {   /* 0603dec2 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dec5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dec2u; recomp_jump(c, 0x603dec5u); return;
}

void fn_0603dec5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603dec5 MOV ESI,EAX */
    c->eip = 0x603dec5u; recomp_jump(c, 0x603dec7u); return;
}

void fn_0603dec7(X86 *RECOMP_CTX c) {
    {   /* 0603dec7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603dec7u; recomp_jump(c, 0x603dec9u); return;
}

void fn_0603dec9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603dec9u; recomp_jump(c, 0x603df3du); return; }  /* 0603dec9 JE 0x603df3d */
    c->eip = 0x603dec9u; recomp_jump(c, 0x603decbu); return;
}

void fn_0603decb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603decb MOV EAX,dword ptr [ESI] */
    c->eip = 0x603decbu; recomp_jump(c, 0x603decdu); return;
}

void fn_0603decd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603decd MOV ECX,ESI */
    c->eip = 0x603decdu; recomp_jump(c, 0x603decfu); return;
}

void fn_0603decf(X86 *RECOMP_CTX c) {
    {   /* 0603decf CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ded2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603decfu; recomp_jump(c, 0x603ded2u); return;
}

void fn_0603ded2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603ded2 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603ded2u; recomp_jump(c, 0x603ded4u); return;
}

void fn_0603ded4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603ded4 MOV EBX,EAX */
    c->eip = 0x603ded4u; recomp_jump(c, 0x603ded6u); return;
}

void fn_0603ded6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603ded6 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603ded6u; recomp_jump(c, 0x603ded9u); return;
}

void fn_0603ded9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603ded9 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603ded9u; recomp_jump(c, 0x603dedcu); return;
}

void fn_0603dedc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603dedc MOV ECX,ESI */
    c->eip = 0x603dedcu; recomp_jump(c, 0x603dedeu); return;
}

void fn_0603dede(X86 *RECOMP_CTX c) {
    {   /* 0603dede CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dee4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dedeu; recomp_jump(c, 0x603dee4u); return;
}

void fn_0603dee4(X86 *RECOMP_CTX c) {
    {   /* 0603dee4 CMP EBX,EAX */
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
    c->eip = 0x603dee4u; recomp_jump(c, 0x603dee6u); return;
}

void fn_0603dee6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603dee6u; recomp_jump(c, 0x603df3du); return; }  /* 0603dee6 JE 0x603df3d */
    c->eip = 0x603dee6u; recomp_jump(c, 0x603dee8u); return;
}

void fn_0603dee8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603dee8 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603dee8u; recomp_jump(c, 0x603deebu); return;
}

void fn_0603deeb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603deeb MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603deebu; recomp_jump(c, 0x603def1u); return;
}

void fn_0603def1(X86 *RECOMP_CTX c) {
    {   /* 0603def1 ADD ECX,0x22c */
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
    c->eip = 0x603def1u; recomp_jump(c, 0x603def7u); return;
}

void fn_0603def7(X86 *RECOMP_CTX c) {
    {   /* 0603def7 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603defau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603def7u; recomp_jump(c, 0x603defau); return;
}

void fn_0603defa(X86 *RECOMP_CTX c) {
    {   /* 0603defa CMP EAX,0x2 */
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
    c->eip = 0x603defau; recomp_jump(c, 0x603defdu); return;
}

void fn_0603defd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603defdu; recomp_jump(c, 0x603df3du); return; }  /* 0603defd JNE 0x603df3d */
    c->eip = 0x603defdu; recomp_jump(c, 0x603deffu); return;
}

void fn_0603deff(X86 *RECOMP_CTX c) {
    {   /* 0603deff CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603df04u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603deffu; recomp_jump(c, 0x603df04u); return;
}

void fn_0603df04(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603df04 MOV ESI,EAX */
    c->eip = 0x603df04u; recomp_jump(c, 0x603df06u); return;
}

void fn_0603df06(X86 *RECOMP_CTX c) {
    {   /* 0603df06 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603df0bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603df06u; recomp_jump(c, 0x603df0bu); return;
}

void fn_0603df0b(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603df0b MOV EBX,EAX */
    c->eip = 0x603df0bu; recomp_jump(c, 0x603df0du); return;
}

void fn_0603df0d(X86 *RECOMP_CTX c) {
    {   /* 0603df0d CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603df12u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603df0du; recomp_jump(c, 0x603df12u); return;
}

void fn_0603df12(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603df12 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603df12u; recomp_jump(c, 0x603df14u); return;
}

void fn_0603df14(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603df14 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603df14u; recomp_jump(c, 0x603df17u); return;
}

void fn_0603df17(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603df17 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603df17u; recomp_jump(c, 0x603df1au); return;
}

void fn_0603df1a(X86 *RECOMP_CTX c) {
    {   /* 0603df1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603df1au; recomp_jump(c, 0x603df1bu); return;
}

void fn_0603df1b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603df1b MOV ECX,ESI */
    c->eip = 0x603df1bu; recomp_jump(c, 0x603df1du); return;
}

void fn_0603df1d(X86 *RECOMP_CTX c) {
    {   /* 0603df1d CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603df20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603df1du; recomp_jump(c, 0x603df20u); return;
}

void fn_0603df20(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603df20 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603df20u; recomp_jump(c, 0x603df22u); return;
}

void fn_0603df22(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603df22 MOV ESI,EAX */
    c->eip = 0x603df22u; recomp_jump(c, 0x603df24u); return;
}

void fn_0603df24(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603df24 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603df24u; recomp_jump(c, 0x603df27u); return;
}

void fn_0603df27(X86 *RECOMP_CTX c) {
    {   /* 0603df27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603df27u; recomp_jump(c, 0x603df28u); return;
}

void fn_0603df28(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603df28 MOV ECX,EBX */
    c->eip = 0x603df28u; recomp_jump(c, 0x603df2au); return;
}

void fn_0603df2a(X86 *RECOMP_CTX c) {
    {   /* 0603df2a CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603df2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603df2au; recomp_jump(c, 0x603df2du); return;
}

void fn_0603df2d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603df2d MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603df2du; recomp_jump(c, 0x603df30u); return;
}

void fn_0603df30(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603df30 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603df30u; recomp_jump(c, 0x603df33u); return;
}

void fn_0603df33(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603df33 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603df33u; recomp_jump(c, 0x603df35u); return;
}

void fn_0603df35(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603df35 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603df35u; recomp_jump(c, 0x603df37u); return;
}

void fn_0603df37(X86 *RECOMP_CTX c) {
    {   /* 0603df37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603df37u; recomp_jump(c, 0x603df38u); return;
}

void fn_0603df38(X86 *RECOMP_CTX c) {
    {   /* 0603df38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603df38u; recomp_jump(c, 0x603df39u); return;
}

void fn_0603df39(X86 *RECOMP_CTX c) {
    {   /* 0603df39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603df39u; recomp_jump(c, 0x603df3au); return;
}

void fn_0603df3a(X86 *RECOMP_CTX c) {
    {   /* 0603df3a CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x603df3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603df3au; recomp_jump(c, 0x603df3du); return;
}

void fn_0603df3d(X86 *RECOMP_CTX c) {
    {   /* 0603df3d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603df3du; recomp_jump(c, 0x603df3eu); return;
}

void fn_0603df3e(X86 *RECOMP_CTX c) {
    {   /* 0603df3e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603df3eu; recomp_jump(c, 0x603df3fu); return;
}

void fn_0603df3f(X86 *RECOMP_CTX c) {
    {   /* 0603df3f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603df3fu; recomp_jump(c, 0x603df40u); return;
}

void fn_0603df40(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603df40 MOV ESP,EBP */
    c->eip = 0x603df40u; recomp_jump(c, 0x603df42u); return;
}

void fn_0603df42(X86 *RECOMP_CTX c) {
    {   /* 0603df42 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603df42u; recomp_jump(c, 0x603df43u); return;
}

void fn_0603df43(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603df43 RET 0xc */
}

void fn_0603df50(X86 *RECOMP_CTX c) {
    {   /* 0603df50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603df50u; recomp_jump(c, 0x603df51u); return;
}

void fn_0603df51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603df51 MOV EBP,ESP */
    c->eip = 0x603df51u; recomp_jump(c, 0x603df53u); return;
}

void fn_0603df53(X86 *RECOMP_CTX c) {
    {   /* 0603df53 SUB ESP,0x6c */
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
    c->eip = 0x603df53u; recomp_jump(c, 0x603df56u); return;
}

void fn_0603df56(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603df56 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603df56u; recomp_jump(c, 0x603df59u); return;
}

void fn_0603df59(X86 *RECOMP_CTX c) {
    {   /* 0603df59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603df59u; recomp_jump(c, 0x603df5bu); return;
}

void fn_0603df5b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603df5b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603df5bu; recomp_jump(c, 0x603df5eu); return;
}

void fn_0603df5e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603df5eu; recomp_jump(c, 0x603df65u); return; }  /* 0603df5e JL 0x603df65 */
    c->eip = 0x603df5eu; recomp_jump(c, 0x603df60u); return;
}

void fn_0603df60(X86 *RECOMP_CTX c) {
    {   /* 0603df60 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603df60u; recomp_jump(c, 0x603df63u); return;
}

void fn_0603df63(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603df63u; recomp_jump(c, 0x603df66u); return; }  /* 0603df63 JL 0x603df66 */
    c->eip = 0x603df63u; recomp_jump(c, 0x603df65u); return;
}

void fn_0603df65(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603df65 INT3 */
}

void fn_0603df66(X86 *RECOMP_CTX c) {
    {   /* 0603df66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603df66u; recomp_jump(c, 0x603df67u); return;
}

void fn_0603df67(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603df67 SHL EAX,0x5 */
    c->eip = 0x603df67u; recomp_jump(c, 0x603df6au); return;
}

void fn_0603df6a(X86 *RECOMP_CTX c) {
    {   /* 0603df6a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603df6au; recomp_jump(c, 0x603df6cu); return;
}

void fn_0603df6c(X86 *RECOMP_CTX c) {
    {   /* 0603df6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603df6cu; recomp_jump(c, 0x603df6du); return;
}

void fn_0603df6d(X86 *RECOMP_CTX c) {
    {   /* 0603df6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603df6du; recomp_jump(c, 0x603df6eu); return;
}

void fn_0603df6e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603df6e MOV ECX,EAX */
    c->eip = 0x603df6eu; recomp_jump(c, 0x603df70u); return;
}

void fn_0603df70(X86 *RECOMP_CTX c) {
    {   /* 0603df70 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603df75u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603df70u; recomp_jump(c, 0x603df75u); return;
}

void fn_0603df75(X86 *RECOMP_CTX c) {
    {   /* 0603df75 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603df75u; recomp_jump(c, 0x603df78u); return;
}

void fn_0603df78(X86 *RECOMP_CTX c) {
    {   /* 0603df78 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603df78u; recomp_jump(c, 0x603df7du); return;
}

void fn_0603df7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603df7d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603df7du; recomp_jump(c, 0x603df80u); return;
}

void fn_0603df80(X86 *RECOMP_CTX c) {
    {   /* 0603df80 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603df86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603df80u; recomp_jump(c, 0x603df86u); return;
}

void fn_0603df86(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603df86 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603df86u; recomp_jump(c, 0x603df8cu); return;
}

void fn_0603df8c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603df8c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603df8cu; recomp_jump(c, 0x603df8eu); return;
}

void fn_0603df8e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603df8e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603df8eu; recomp_jump(c, 0x603df91u); return;
}

void fn_0603df91(X86 *RECOMP_CTX c) {
    {   /* 0603df91 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603df91u; recomp_jump(c, 0x603df92u); return;
}

void fn_0603df92(X86 *RECOMP_CTX c) {
    {   /* 0603df92 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603df95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603df92u; recomp_jump(c, 0x603df95u); return;
}

void fn_0603df95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603df95 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603df95u; recomp_jump(c, 0x603df98u); return;
}

void fn_0603df98(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603df98 MOV ESI,EAX */
    c->eip = 0x603df98u; recomp_jump(c, 0x603df9au); return;
}

void fn_0603df9a(X86 *RECOMP_CTX c) {
    {   /* 0603df9a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dfa0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603df9au; recomp_jump(c, 0x603dfa0u); return;
}

void fn_0603dfa0(X86 *RECOMP_CTX c) {
    {   /* 0603dfa0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dfa0u; recomp_jump(c, 0x603dfa5u); return;
}

void fn_0603dfa5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603dfa5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603dfa5u; recomp_jump(c, 0x603dfa8u); return;
}

void fn_0603dfa8(X86 *RECOMP_CTX c) {
    {   /* 0603dfa8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dfaeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dfa8u; recomp_jump(c, 0x603dfaeu); return;
}

void fn_0603dfae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603dfae MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603dfaeu; recomp_jump(c, 0x603dfb4u); return;
}

void fn_0603dfb4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603dfb4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603dfb4u; recomp_jump(c, 0x603dfb6u); return;
}

void fn_0603dfb6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603dfb6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603dfb6u; recomp_jump(c, 0x603dfb9u); return;
}

void fn_0603dfb9(X86 *RECOMP_CTX c) {
    {   /* 0603dfb9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dfb9u; recomp_jump(c, 0x603dfbau); return;
}

void fn_0603dfba(X86 *RECOMP_CTX c) {
    {   /* 0603dfba CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dfbdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dfbau; recomp_jump(c, 0x603dfbdu); return;
}

void fn_0603dfbd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603dfbd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603dfbdu; recomp_jump(c, 0x603dfc0u); return;
}

void fn_0603dfc0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603dfc0 MOV EDI,EAX */
    c->eip = 0x603dfc0u; recomp_jump(c, 0x603dfc2u); return;
}

void fn_0603dfc2(X86 *RECOMP_CTX c) {
    {   /* 0603dfc2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dfc8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dfc2u; recomp_jump(c, 0x603dfc8u); return;
}

void fn_0603dfc8(X86 *RECOMP_CTX c) {
    {   /* 0603dfc8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dfc8u; recomp_jump(c, 0x603dfcdu); return;
}

void fn_0603dfcd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603dfcd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603dfcdu; recomp_jump(c, 0x603dfd0u); return;
}

void fn_0603dfd0(X86 *RECOMP_CTX c) {
    {   /* 0603dfd0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dfd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dfd0u; recomp_jump(c, 0x603dfd6u); return;
}

void fn_0603dfd6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603dfd6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603dfd6u; recomp_jump(c, 0x603dfdcu); return;
}

void fn_0603dfdc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603dfdc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603dfdcu; recomp_jump(c, 0x603dfdeu); return;
}

void fn_0603dfde(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603dfde LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603dfdeu; recomp_jump(c, 0x603dfe1u); return;
}

void fn_0603dfe1(X86 *RECOMP_CTX c) {
    {   /* 0603dfe1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dfe1u; recomp_jump(c, 0x603dfe2u); return;
}

void fn_0603dfe2(X86 *RECOMP_CTX c) {
    {   /* 0603dfe2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dfe5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dfe2u; recomp_jump(c, 0x603dfe5u); return;
}

void fn_0603dfe5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603dfe5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603dfe5u; recomp_jump(c, 0x603dfe8u); return;
}

void fn_0603dfe8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603dfe8 MOV EBX,EAX */
    c->eip = 0x603dfe8u; recomp_jump(c, 0x603dfeau); return;
}

void fn_0603dfea(X86 *RECOMP_CTX c) {
    {   /* 0603dfea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603dff0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dfeau; recomp_jump(c, 0x603dff0u); return;
}

void fn_0603dff0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603dff0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603dff0u; recomp_jump(c, 0x603dff2u); return;
}

void fn_0603dff2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603dff2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603dff2u; recomp_jump(c, 0x603dff5u); return;
}

void fn_0603dff5(X86 *RECOMP_CTX c) {
    {   /* 0603dff5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603dff5u; recomp_jump(c, 0x603dff6u); return;
}

void fn_0603dff6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603dff6 MOV ECX,ESI */
    c->eip = 0x603dff6u; recomp_jump(c, 0x603dff8u); return;
}

void fn_0603dff8(X86 *RECOMP_CTX c) {
    {   /* 0603dff8 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603dffbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603dff8u; recomp_jump(c, 0x603dffbu); return;
}

void fn_0603dffb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603dffb MOV EDX,dword ptr [EDI] */
    c->eip = 0x603dffbu; recomp_jump(c, 0x603dffdu); return;
}

void fn_0603dffd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603dffd MOV ESI,EAX */
    c->eip = 0x603dffdu; recomp_jump(c, 0x603dfffu); return;
}

void fn_0603dfff(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603dfff LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603dfffu; recomp_jump(c, 0x603e002u); return;
}

void fn_0603e002(X86 *RECOMP_CTX c) {
    {   /* 0603e002 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e002u; recomp_jump(c, 0x603e003u); return;
}

void fn_0603e003(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603e003 MOV ECX,EDI */
    c->eip = 0x603e003u; recomp_jump(c, 0x603e005u); return;
}

void fn_0603e005(X86 *RECOMP_CTX c) {
    {   /* 0603e005 CALL dword ptr [EDX + 0x64] */
        uint32_t t_ = rd32((c->r[2] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e008u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e005u; recomp_jump(c, 0x603e008u); return;
}

void fn_0603e008(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603e008 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603e008u; recomp_jump(c, 0x603e00bu); return;
}

void fn_0603e00b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0603e00b MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x603e00bu; recomp_jump(c, 0x603e00eu); return;
}

void fn_0603e00e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603e00e MOV EAX,dword ptr [EAX] */
    c->eip = 0x603e00eu; recomp_jump(c, 0x603e010u); return;
}

void fn_0603e010(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e010 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e010u; recomp_jump(c, 0x603e012u); return;
}

void fn_0603e012(X86 *RECOMP_CTX c) {
    {   /* 0603e012 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e012u; recomp_jump(c, 0x603e013u); return;
}

void fn_0603e013(X86 *RECOMP_CTX c) {
    {   /* 0603e013 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e013u; recomp_jump(c, 0x603e014u); return;
}

void fn_0603e014(X86 *RECOMP_CTX c) {
    {   /* 0603e014 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e014u; recomp_jump(c, 0x603e015u); return;
}

void fn_0603e015(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e015 MOV ECX,EBX */
    c->eip = 0x603e015u; recomp_jump(c, 0x603e017u); return;
}

void fn_0603e017(X86 *RECOMP_CTX c) {
    {   /* 0603e017 CALL dword ptr [EDX + 0x68] */
        uint32_t t_ = rd32((c->r[2] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e01au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e017u; recomp_jump(c, 0x603e01au); return;
}

void fn_0603e01a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603e01a MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603e01au; recomp_jump(c, 0x603e020u); return;
}

void fn_0603e020(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e020 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e020u; recomp_jump(c, 0x603e022u); return;
}

void fn_0603e022(X86 *RECOMP_CTX c) {
    {   /* 0603e022 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e025u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e022u; recomp_jump(c, 0x603e025u); return;
}

void fn_0603e025(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e025 MOV ESI,EAX */
    c->eip = 0x603e025u; recomp_jump(c, 0x603e027u); return;
}

void fn_0603e027(X86 *RECOMP_CTX c) {
    {   /* 0603e027 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e027u; recomp_jump(c, 0x603e029u); return;
}

void fn_0603e029(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e029u; recomp_jump(c, 0x603e09du); return; }  /* 0603e029 JE 0x603e09d */
    c->eip = 0x603e029u; recomp_jump(c, 0x603e02bu); return;
}

void fn_0603e02b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e02b MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e02bu; recomp_jump(c, 0x603e02du); return;
}

void fn_0603e02d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e02d MOV ECX,ESI */
    c->eip = 0x603e02du; recomp_jump(c, 0x603e02fu); return;
}

void fn_0603e02f(X86 *RECOMP_CTX c) {
    {   /* 0603e02f CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e032u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e02fu; recomp_jump(c, 0x603e032u); return;
}

void fn_0603e032(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e032 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e032u; recomp_jump(c, 0x603e034u); return;
}

void fn_0603e034(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e034 MOV EBX,EAX */
    c->eip = 0x603e034u; recomp_jump(c, 0x603e036u); return;
}

void fn_0603e036(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603e036 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603e036u; recomp_jump(c, 0x603e039u); return;
}

void fn_0603e039(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603e039 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603e039u; recomp_jump(c, 0x603e03cu); return;
}

void fn_0603e03c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e03c MOV ECX,ESI */
    c->eip = 0x603e03cu; recomp_jump(c, 0x603e03eu); return;
}

void fn_0603e03e(X86 *RECOMP_CTX c) {
    {   /* 0603e03e CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e044u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e03eu; recomp_jump(c, 0x603e044u); return;
}

void fn_0603e044(X86 *RECOMP_CTX c) {
    {   /* 0603e044 CMP EBX,EAX */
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
    c->eip = 0x603e044u; recomp_jump(c, 0x603e046u); return;
}

void fn_0603e046(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e046u; recomp_jump(c, 0x603e09du); return; }  /* 0603e046 JE 0x603e09d */
    c->eip = 0x603e046u; recomp_jump(c, 0x603e048u); return;
}

void fn_0603e048(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e048 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e048u; recomp_jump(c, 0x603e04bu); return;
}

void fn_0603e04b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603e04b MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603e04bu; recomp_jump(c, 0x603e051u); return;
}

void fn_0603e051(X86 *RECOMP_CTX c) {
    {   /* 0603e051 ADD ECX,0x22c */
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
    c->eip = 0x603e051u; recomp_jump(c, 0x603e057u); return;
}

void fn_0603e057(X86 *RECOMP_CTX c) {
    {   /* 0603e057 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e05au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e057u; recomp_jump(c, 0x603e05au); return;
}

void fn_0603e05a(X86 *RECOMP_CTX c) {
    {   /* 0603e05a CMP EAX,0x2 */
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
    c->eip = 0x603e05au; recomp_jump(c, 0x603e05du); return;
}

void fn_0603e05d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603e05du; recomp_jump(c, 0x603e09du); return; }  /* 0603e05d JNE 0x603e09d */
    c->eip = 0x603e05du; recomp_jump(c, 0x603e05fu); return;
}

void fn_0603e05f(X86 *RECOMP_CTX c) {
    {   /* 0603e05f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e064u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e05fu; recomp_jump(c, 0x603e064u); return;
}

void fn_0603e064(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e064 MOV ESI,EAX */
    c->eip = 0x603e064u; recomp_jump(c, 0x603e066u); return;
}

void fn_0603e066(X86 *RECOMP_CTX c) {
    {   /* 0603e066 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e06bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e066u; recomp_jump(c, 0x603e06bu); return;
}

void fn_0603e06b(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e06b MOV EBX,EAX */
    c->eip = 0x603e06bu; recomp_jump(c, 0x603e06du); return;
}

void fn_0603e06d(X86 *RECOMP_CTX c) {
    {   /* 0603e06d CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e072u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e06du; recomp_jump(c, 0x603e072u); return;
}

void fn_0603e072(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e072 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e072u; recomp_jump(c, 0x603e074u); return;
}

void fn_0603e074(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603e074 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603e074u; recomp_jump(c, 0x603e077u); return;
}

void fn_0603e077(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e077 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e077u; recomp_jump(c, 0x603e07au); return;
}

void fn_0603e07a(X86 *RECOMP_CTX c) {
    {   /* 0603e07a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e07au; recomp_jump(c, 0x603e07bu); return;
}

void fn_0603e07b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e07b MOV ECX,ESI */
    c->eip = 0x603e07bu; recomp_jump(c, 0x603e07du); return;
}

void fn_0603e07d(X86 *RECOMP_CTX c) {
    {   /* 0603e07d CALL dword ptr [EDX + 0x64] */
        uint32_t t_ = rd32((c->r[2] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e080u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e07du; recomp_jump(c, 0x603e080u); return;
}

void fn_0603e080(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e080 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e080u; recomp_jump(c, 0x603e082u); return;
}

void fn_0603e082(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e082 MOV ESI,EAX */
    c->eip = 0x603e082u; recomp_jump(c, 0x603e084u); return;
}

void fn_0603e084(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603e084 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e084u; recomp_jump(c, 0x603e087u); return;
}

void fn_0603e087(X86 *RECOMP_CTX c) {
    {   /* 0603e087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e087u; recomp_jump(c, 0x603e088u); return;
}

void fn_0603e088(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e088 MOV ECX,EBX */
    c->eip = 0x603e088u; recomp_jump(c, 0x603e08au); return;
}

void fn_0603e08a(X86 *RECOMP_CTX c) {
    {   /* 0603e08a CALL dword ptr [EDX + 0x64] */
        uint32_t t_ = rd32((c->r[2] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e08du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e08au; recomp_jump(c, 0x603e08du); return;
}

void fn_0603e08d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0603e08d MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x603e08du; recomp_jump(c, 0x603e090u); return;
}

void fn_0603e090(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e090 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e090u; recomp_jump(c, 0x603e093u); return;
}

void fn_0603e093(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603e093 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603e093u; recomp_jump(c, 0x603e095u); return;
}

void fn_0603e095(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e095 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e095u; recomp_jump(c, 0x603e097u); return;
}

void fn_0603e097(X86 *RECOMP_CTX c) {
    {   /* 0603e097 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e097u; recomp_jump(c, 0x603e098u); return;
}

void fn_0603e098(X86 *RECOMP_CTX c) {
    {   /* 0603e098 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e098u; recomp_jump(c, 0x603e099u); return;
}

void fn_0603e099(X86 *RECOMP_CTX c) {
    {   /* 0603e099 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e099u; recomp_jump(c, 0x603e09au); return;
}

void fn_0603e09a(X86 *RECOMP_CTX c) {
    {   /* 0603e09a CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e09du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e09au; recomp_jump(c, 0x603e09du); return;
}

void fn_0603e09d(X86 *RECOMP_CTX c) {
    {   /* 0603e09d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603e09du; recomp_jump(c, 0x603e09eu); return;
}

void fn_0603e09e(X86 *RECOMP_CTX c) {
    {   /* 0603e09e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603e09eu; recomp_jump(c, 0x603e09fu); return;
}

void fn_0603e09f(X86 *RECOMP_CTX c) {
    {   /* 0603e09f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603e09fu; recomp_jump(c, 0x603e0a0u); return;
}

void fn_0603e0a0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603e0a0 MOV ESP,EBP */
    c->eip = 0x603e0a0u; recomp_jump(c, 0x603e0a2u); return;
}

void fn_0603e0a2(X86 *RECOMP_CTX c) {
    {   /* 0603e0a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603e0a2u; recomp_jump(c, 0x603e0a3u); return;
}

void fn_0603e0a3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603e0a3 RET 0xc */
}

void fn_0603e0b0(X86 *RECOMP_CTX c) {
    {   /* 0603e0b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e0b0u; recomp_jump(c, 0x603e0b1u); return;
}

void fn_0603e0b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603e0b1 MOV EBP,ESP */
    c->eip = 0x603e0b1u; recomp_jump(c, 0x603e0b3u); return;
}

void fn_0603e0b3(X86 *RECOMP_CTX c) {
    {   /* 0603e0b3 SUB ESP,0x6c */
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
    c->eip = 0x603e0b3u; recomp_jump(c, 0x603e0b6u); return;
}

void fn_0603e0b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603e0b6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e0b6u; recomp_jump(c, 0x603e0b9u); return;
}

void fn_0603e0b9(X86 *RECOMP_CTX c) {
    {   /* 0603e0b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e0b9u; recomp_jump(c, 0x603e0bbu); return;
}

void fn_0603e0bb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603e0bb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603e0bbu; recomp_jump(c, 0x603e0beu); return;
}

void fn_0603e0be(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e0beu; recomp_jump(c, 0x603e0c5u); return; }  /* 0603e0be JL 0x603e0c5 */
    c->eip = 0x603e0beu; recomp_jump(c, 0x603e0c0u); return;
}

void fn_0603e0c0(X86 *RECOMP_CTX c) {
    {   /* 0603e0c0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603e0c0u; recomp_jump(c, 0x603e0c3u); return;
}

void fn_0603e0c3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e0c3u; recomp_jump(c, 0x603e0c6u); return; }  /* 0603e0c3 JL 0x603e0c6 */
    c->eip = 0x603e0c3u; recomp_jump(c, 0x603e0c5u); return;
}

void fn_0603e0c5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603e0c5 INT3 */
}

void fn_0603e0c6(X86 *RECOMP_CTX c) {
    {   /* 0603e0c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e0c6u; recomp_jump(c, 0x603e0c7u); return;
}

void fn_0603e0c7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603e0c7 SHL EAX,0x5 */
    c->eip = 0x603e0c7u; recomp_jump(c, 0x603e0cau); return;
}

void fn_0603e0ca(X86 *RECOMP_CTX c) {
    {   /* 0603e0ca ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603e0cau; recomp_jump(c, 0x603e0ccu); return;
}

void fn_0603e0cc(X86 *RECOMP_CTX c) {
    {   /* 0603e0cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e0ccu; recomp_jump(c, 0x603e0cdu); return;
}

void fn_0603e0cd(X86 *RECOMP_CTX c) {
    {   /* 0603e0cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e0cdu; recomp_jump(c, 0x603e0ceu); return;
}

void fn_0603e0ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603e0ce MOV ECX,EAX */
    c->eip = 0x603e0ceu; recomp_jump(c, 0x603e0d0u); return;
}

void fn_0603e0d0(X86 *RECOMP_CTX c) {
    {   /* 0603e0d0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e0d5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603e0d0u; recomp_jump(c, 0x603e0d5u); return;
}

void fn_0603e0d5(X86 *RECOMP_CTX c) {
    {   /* 0603e0d5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603e0d5u; recomp_jump(c, 0x603e0d8u); return;
}

void fn_0603e0d8(X86 *RECOMP_CTX c) {
    {   /* 0603e0d8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e0d8u; recomp_jump(c, 0x603e0ddu); return;
}

void fn_0603e0dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e0dd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e0ddu; recomp_jump(c, 0x603e0e0u); return;
}

void fn_0603e0e0(X86 *RECOMP_CTX c) {
    {   /* 0603e0e0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e0e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e0e0u; recomp_jump(c, 0x603e0e6u); return;
}

void fn_0603e0e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e0e6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e0e6u; recomp_jump(c, 0x603e0ecu); return;
}

void fn_0603e0ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e0ec MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e0ecu; recomp_jump(c, 0x603e0eeu); return;
}

void fn_0603e0ee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603e0ee LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e0eeu; recomp_jump(c, 0x603e0f1u); return;
}

void fn_0603e0f1(X86 *RECOMP_CTX c) {
    {   /* 0603e0f1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e0f1u; recomp_jump(c, 0x603e0f2u); return;
}

void fn_0603e0f2(X86 *RECOMP_CTX c) {
    {   /* 0603e0f2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e0f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e0f2u; recomp_jump(c, 0x603e0f5u); return;
}

void fn_0603e0f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e0f5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e0f5u; recomp_jump(c, 0x603e0f8u); return;
}

void fn_0603e0f8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e0f8 MOV ESI,EAX */
    c->eip = 0x603e0f8u; recomp_jump(c, 0x603e0fau); return;
}

void fn_0603e0fa(X86 *RECOMP_CTX c) {
    {   /* 0603e0fa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e100u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e0fau; recomp_jump(c, 0x603e100u); return;
}

void fn_0603e100(X86 *RECOMP_CTX c) {
    {   /* 0603e100 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e100u; recomp_jump(c, 0x603e105u); return;
}

void fn_0603e105(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e105 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e105u; recomp_jump(c, 0x603e108u); return;
}

void fn_0603e108(X86 *RECOMP_CTX c) {
    {   /* 0603e108 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e10eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e108u; recomp_jump(c, 0x603e10eu); return;
}

void fn_0603e10e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e10e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e10eu; recomp_jump(c, 0x603e114u); return;
}

void fn_0603e114(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e114 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e114u; recomp_jump(c, 0x603e116u); return;
}

void fn_0603e116(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603e116 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e116u; recomp_jump(c, 0x603e119u); return;
}

void fn_0603e119(X86 *RECOMP_CTX c) {
    {   /* 0603e119 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e119u; recomp_jump(c, 0x603e11au); return;
}

void fn_0603e11a(X86 *RECOMP_CTX c) {
    {   /* 0603e11a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e11du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e11au; recomp_jump(c, 0x603e11du); return;
}

void fn_0603e11d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e11d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e11du; recomp_jump(c, 0x603e120u); return;
}

void fn_0603e120(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603e120 MOV EDI,EAX */
    c->eip = 0x603e120u; recomp_jump(c, 0x603e122u); return;
}

void fn_0603e122(X86 *RECOMP_CTX c) {
    {   /* 0603e122 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e128u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e122u; recomp_jump(c, 0x603e128u); return;
}

void fn_0603e128(X86 *RECOMP_CTX c) {
    {   /* 0603e128 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e128u; recomp_jump(c, 0x603e12du); return;
}

void fn_0603e12d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e12d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e12du; recomp_jump(c, 0x603e130u); return;
}

void fn_0603e130(X86 *RECOMP_CTX c) {
    {   /* 0603e130 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e136u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e130u; recomp_jump(c, 0x603e136u); return;
}

void fn_0603e136(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e136 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e136u; recomp_jump(c, 0x603e13cu); return;
}

void fn_0603e13c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e13c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e13cu; recomp_jump(c, 0x603e13eu); return;
}

void fn_0603e13e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603e13e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e13eu; recomp_jump(c, 0x603e141u); return;
}

void fn_0603e141(X86 *RECOMP_CTX c) {
    {   /* 0603e141 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e141u; recomp_jump(c, 0x603e142u); return;
}

void fn_0603e142(X86 *RECOMP_CTX c) {
    {   /* 0603e142 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e145u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e142u; recomp_jump(c, 0x603e145u); return;
}

void fn_0603e145(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e145 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e145u; recomp_jump(c, 0x603e148u); return;
}

void fn_0603e148(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e148 MOV EBX,EAX */
    c->eip = 0x603e148u; recomp_jump(c, 0x603e14au); return;
}

void fn_0603e14a(X86 *RECOMP_CTX c) {
    {   /* 0603e14a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e150u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e14au; recomp_jump(c, 0x603e150u); return;
}

void fn_0603e150(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e150 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e150u; recomp_jump(c, 0x603e152u); return;
}

void fn_0603e152(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603e152 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e152u; recomp_jump(c, 0x603e155u); return;
}

void fn_0603e155(X86 *RECOMP_CTX c) {
    {   /* 0603e155 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e155u; recomp_jump(c, 0x603e156u); return;
}

void fn_0603e156(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e156 MOV ECX,ESI */
    c->eip = 0x603e156u; recomp_jump(c, 0x603e158u); return;
}

void fn_0603e158(X86 *RECOMP_CTX c) {
    {   /* 0603e158 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e15bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e158u; recomp_jump(c, 0x603e15bu); return;
}

void fn_0603e15b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603e15b MOV EDX,dword ptr [EDI] */
    c->eip = 0x603e15bu; recomp_jump(c, 0x603e15du); return;
}

void fn_0603e15d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e15d MOV ESI,EAX */
    c->eip = 0x603e15du; recomp_jump(c, 0x603e15fu); return;
}

void fn_0603e15f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e15f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e15fu; recomp_jump(c, 0x603e162u); return;
}

void fn_0603e162(X86 *RECOMP_CTX c) {
    {   /* 0603e162 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e162u; recomp_jump(c, 0x603e163u); return;
}

void fn_0603e163(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603e163 MOV ECX,EDI */
    c->eip = 0x603e163u; recomp_jump(c, 0x603e165u); return;
}

void fn_0603e165(X86 *RECOMP_CTX c) {
    {   /* 0603e165 CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e168u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e165u; recomp_jump(c, 0x603e168u); return;
}

void fn_0603e168(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603e168 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603e168u; recomp_jump(c, 0x603e16bu); return;
}

void fn_0603e16b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0603e16b MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x603e16bu; recomp_jump(c, 0x603e16eu); return;
}

void fn_0603e16e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603e16e MOV EAX,dword ptr [EAX] */
    c->eip = 0x603e16eu; recomp_jump(c, 0x603e170u); return;
}

void fn_0603e170(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e170 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e170u; recomp_jump(c, 0x603e172u); return;
}

void fn_0603e172(X86 *RECOMP_CTX c) {
    {   /* 0603e172 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e172u; recomp_jump(c, 0x603e173u); return;
}

void fn_0603e173(X86 *RECOMP_CTX c) {
    {   /* 0603e173 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e173u; recomp_jump(c, 0x603e174u); return;
}

void fn_0603e174(X86 *RECOMP_CTX c) {
    {   /* 0603e174 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e174u; recomp_jump(c, 0x603e175u); return;
}

void fn_0603e175(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e175 MOV ECX,EBX */
    c->eip = 0x603e175u; recomp_jump(c, 0x603e177u); return;
}

void fn_0603e177(X86 *RECOMP_CTX c) {
    {   /* 0603e177 CALL dword ptr [EDX + 0x70] */
        uint32_t t_ = rd32((c->r[2] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e17au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e177u; recomp_jump(c, 0x603e17au); return;
}

void fn_0603e17a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603e17a MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603e17au; recomp_jump(c, 0x603e180u); return;
}

void fn_0603e180(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e180 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e180u; recomp_jump(c, 0x603e182u); return;
}

void fn_0603e182(X86 *RECOMP_CTX c) {
    {   /* 0603e182 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e185u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e182u; recomp_jump(c, 0x603e185u); return;
}

void fn_0603e185(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e185 MOV ESI,EAX */
    c->eip = 0x603e185u; recomp_jump(c, 0x603e187u); return;
}

void fn_0603e187(X86 *RECOMP_CTX c) {
    {   /* 0603e187 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e187u; recomp_jump(c, 0x603e189u); return;
}

void fn_0603e189(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e189u; recomp_jump(c, 0x603e1fdu); return; }  /* 0603e189 JE 0x603e1fd */
    c->eip = 0x603e189u; recomp_jump(c, 0x603e18bu); return;
}

void fn_0603e18b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e18b MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e18bu; recomp_jump(c, 0x603e18du); return;
}

void fn_0603e18d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e18d MOV ECX,ESI */
    c->eip = 0x603e18du; recomp_jump(c, 0x603e18fu); return;
}

void fn_0603e18f(X86 *RECOMP_CTX c) {
    {   /* 0603e18f CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e192u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e18fu; recomp_jump(c, 0x603e192u); return;
}

void fn_0603e192(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e192 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e192u; recomp_jump(c, 0x603e194u); return;
}

void fn_0603e194(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e194 MOV EBX,EAX */
    c->eip = 0x603e194u; recomp_jump(c, 0x603e196u); return;
}

void fn_0603e196(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603e196 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603e196u; recomp_jump(c, 0x603e199u); return;
}

void fn_0603e199(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603e199 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603e199u; recomp_jump(c, 0x603e19cu); return;
}

void fn_0603e19c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e19c MOV ECX,ESI */
    c->eip = 0x603e19cu; recomp_jump(c, 0x603e19eu); return;
}

void fn_0603e19e(X86 *RECOMP_CTX c) {
    {   /* 0603e19e CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e1a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e19eu; recomp_jump(c, 0x603e1a4u); return;
}

void fn_0603e1a4(X86 *RECOMP_CTX c) {
    {   /* 0603e1a4 CMP EBX,EAX */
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
    c->eip = 0x603e1a4u; recomp_jump(c, 0x603e1a6u); return;
}

void fn_0603e1a6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e1a6u; recomp_jump(c, 0x603e1fdu); return; }  /* 0603e1a6 JE 0x603e1fd */
    c->eip = 0x603e1a6u; recomp_jump(c, 0x603e1a8u); return;
}

void fn_0603e1a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e1a8 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e1a8u; recomp_jump(c, 0x603e1abu); return;
}

void fn_0603e1ab(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603e1ab MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603e1abu; recomp_jump(c, 0x603e1b1u); return;
}

void fn_0603e1b1(X86 *RECOMP_CTX c) {
    {   /* 0603e1b1 ADD ECX,0x22c */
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
    c->eip = 0x603e1b1u; recomp_jump(c, 0x603e1b7u); return;
}

void fn_0603e1b7(X86 *RECOMP_CTX c) {
    {   /* 0603e1b7 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e1bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e1b7u; recomp_jump(c, 0x603e1bau); return;
}

void fn_0603e1ba(X86 *RECOMP_CTX c) {
    {   /* 0603e1ba CMP EAX,0x2 */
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
    c->eip = 0x603e1bau; recomp_jump(c, 0x603e1bdu); return;
}

void fn_0603e1bd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603e1bdu; recomp_jump(c, 0x603e1fdu); return; }  /* 0603e1bd JNE 0x603e1fd */
    c->eip = 0x603e1bdu; recomp_jump(c, 0x603e1bfu); return;
}

void fn_0603e1bf(X86 *RECOMP_CTX c) {
    {   /* 0603e1bf CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e1c4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e1bfu; recomp_jump(c, 0x603e1c4u); return;
}

void fn_0603e1c4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e1c4 MOV ESI,EAX */
    c->eip = 0x603e1c4u; recomp_jump(c, 0x603e1c6u); return;
}

void fn_0603e1c6(X86 *RECOMP_CTX c) {
    {   /* 0603e1c6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e1cbu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e1c6u; recomp_jump(c, 0x603e1cbu); return;
}

void fn_0603e1cb(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e1cb MOV EBX,EAX */
    c->eip = 0x603e1cbu; recomp_jump(c, 0x603e1cdu); return;
}

void fn_0603e1cd(X86 *RECOMP_CTX c) {
    {   /* 0603e1cd CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e1d2u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e1cdu; recomp_jump(c, 0x603e1d2u); return;
}

void fn_0603e1d2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e1d2 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e1d2u; recomp_jump(c, 0x603e1d4u); return;
}

void fn_0603e1d4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603e1d4 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603e1d4u; recomp_jump(c, 0x603e1d7u); return;
}

void fn_0603e1d7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e1d7 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e1d7u; recomp_jump(c, 0x603e1dau); return;
}

void fn_0603e1da(X86 *RECOMP_CTX c) {
    {   /* 0603e1da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e1dau; recomp_jump(c, 0x603e1dbu); return;
}

void fn_0603e1db(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e1db MOV ECX,ESI */
    c->eip = 0x603e1dbu; recomp_jump(c, 0x603e1ddu); return;
}

void fn_0603e1dd(X86 *RECOMP_CTX c) {
    {   /* 0603e1dd CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e1e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e1ddu; recomp_jump(c, 0x603e1e0u); return;
}

void fn_0603e1e0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e1e0 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e1e0u; recomp_jump(c, 0x603e1e2u); return;
}

void fn_0603e1e2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e1e2 MOV ESI,EAX */
    c->eip = 0x603e1e2u; recomp_jump(c, 0x603e1e4u); return;
}

void fn_0603e1e4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603e1e4 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e1e4u; recomp_jump(c, 0x603e1e7u); return;
}

void fn_0603e1e7(X86 *RECOMP_CTX c) {
    {   /* 0603e1e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e1e7u; recomp_jump(c, 0x603e1e8u); return;
}

void fn_0603e1e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e1e8 MOV ECX,EBX */
    c->eip = 0x603e1e8u; recomp_jump(c, 0x603e1eau); return;
}

void fn_0603e1ea(X86 *RECOMP_CTX c) {
    {   /* 0603e1ea CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e1edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e1eau; recomp_jump(c, 0x603e1edu); return;
}

void fn_0603e1ed(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0603e1ed MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x603e1edu; recomp_jump(c, 0x603e1f0u); return;
}

void fn_0603e1f0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e1f0 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e1f0u; recomp_jump(c, 0x603e1f3u); return;
}

void fn_0603e1f3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603e1f3 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603e1f3u; recomp_jump(c, 0x603e1f5u); return;
}

void fn_0603e1f5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e1f5 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e1f5u; recomp_jump(c, 0x603e1f7u); return;
}

void fn_0603e1f7(X86 *RECOMP_CTX c) {
    {   /* 0603e1f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e1f7u; recomp_jump(c, 0x603e1f8u); return;
}

void fn_0603e1f8(X86 *RECOMP_CTX c) {
    {   /* 0603e1f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e1f8u; recomp_jump(c, 0x603e1f9u); return;
}

void fn_0603e1f9(X86 *RECOMP_CTX c) {
    {   /* 0603e1f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e1f9u; recomp_jump(c, 0x603e1fau); return;
}

void fn_0603e1fa(X86 *RECOMP_CTX c) {
    {   /* 0603e1fa CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e1fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e1fau; recomp_jump(c, 0x603e1fdu); return;
}

void fn_0603e1fd(X86 *RECOMP_CTX c) {
    {   /* 0603e1fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603e1fdu; recomp_jump(c, 0x603e1feu); return;
}

void fn_0603e1fe(X86 *RECOMP_CTX c) {
    {   /* 0603e1fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603e1feu; recomp_jump(c, 0x603e1ffu); return;
}

void fn_0603e1ff(X86 *RECOMP_CTX c) {
    {   /* 0603e1ff POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603e1ffu; recomp_jump(c, 0x603e200u); return;
}

void fn_0603e200(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603e200 MOV ESP,EBP */
    c->eip = 0x603e200u; recomp_jump(c, 0x603e202u); return;
}

void fn_0603e202(X86 *RECOMP_CTX c) {
    {   /* 0603e202 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603e202u; recomp_jump(c, 0x603e203u); return;
}

void fn_0603e203(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603e203 RET 0xc */
}

void fn_0603e210(X86 *RECOMP_CTX c) {
    {   /* 0603e210 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e210u; recomp_jump(c, 0x603e211u); return;
}

void fn_0603e211(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603e211 MOV EBP,ESP */
    c->eip = 0x603e211u; recomp_jump(c, 0x603e213u); return;
}

void fn_0603e213(X86 *RECOMP_CTX c) {
    {   /* 0603e213 SUB ESP,0x6c */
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
    c->eip = 0x603e213u; recomp_jump(c, 0x603e216u); return;
}

void fn_0603e216(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603e216 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e216u; recomp_jump(c, 0x603e219u); return;
}

void fn_0603e219(X86 *RECOMP_CTX c) {
    {   /* 0603e219 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e219u; recomp_jump(c, 0x603e21bu); return;
}

void fn_0603e21b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603e21b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603e21bu; recomp_jump(c, 0x603e21eu); return;
}

void fn_0603e21e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e21eu; recomp_jump(c, 0x603e225u); return; }  /* 0603e21e JL 0x603e225 */
    c->eip = 0x603e21eu; recomp_jump(c, 0x603e220u); return;
}

void fn_0603e220(X86 *RECOMP_CTX c) {
    {   /* 0603e220 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603e220u; recomp_jump(c, 0x603e223u); return;
}

void fn_0603e223(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e223u; recomp_jump(c, 0x603e226u); return; }  /* 0603e223 JL 0x603e226 */
    c->eip = 0x603e223u; recomp_jump(c, 0x603e225u); return;
}

void fn_0603e225(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603e225 INT3 */
}

void fn_0603e226(X86 *RECOMP_CTX c) {
    {   /* 0603e226 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e226u; recomp_jump(c, 0x603e227u); return;
}

void fn_0603e227(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603e227 SHL EAX,0x5 */
    c->eip = 0x603e227u; recomp_jump(c, 0x603e22au); return;
}

void fn_0603e22a(X86 *RECOMP_CTX c) {
    {   /* 0603e22a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603e22au; recomp_jump(c, 0x603e22cu); return;
}

void fn_0603e22c(X86 *RECOMP_CTX c) {
    {   /* 0603e22c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e22cu; recomp_jump(c, 0x603e22du); return;
}

void fn_0603e22d(X86 *RECOMP_CTX c) {
    {   /* 0603e22d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e22du; recomp_jump(c, 0x603e22eu); return;
}

void fn_0603e22e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603e22e MOV ECX,EAX */
    c->eip = 0x603e22eu; recomp_jump(c, 0x603e230u); return;
}

void fn_0603e230(X86 *RECOMP_CTX c) {
    {   /* 0603e230 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e235u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603e230u; recomp_jump(c, 0x603e235u); return;
}

void fn_0603e235(X86 *RECOMP_CTX c) {
    {   /* 0603e235 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603e235u; recomp_jump(c, 0x603e238u); return;
}

void fn_0603e238(X86 *RECOMP_CTX c) {
    {   /* 0603e238 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e238u; recomp_jump(c, 0x603e23du); return;
}

void fn_0603e23d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e23d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e23du; recomp_jump(c, 0x603e240u); return;
}

void fn_0603e240(X86 *RECOMP_CTX c) {
    {   /* 0603e240 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e246u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e240u; recomp_jump(c, 0x603e246u); return;
}

void fn_0603e246(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e246 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e246u; recomp_jump(c, 0x603e24cu); return;
}

void fn_0603e24c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e24c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e24cu; recomp_jump(c, 0x603e24eu); return;
}

void fn_0603e24e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603e24e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e24eu; recomp_jump(c, 0x603e251u); return;
}

void fn_0603e251(X86 *RECOMP_CTX c) {
    {   /* 0603e251 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e251u; recomp_jump(c, 0x603e252u); return;
}

void fn_0603e252(X86 *RECOMP_CTX c) {
    {   /* 0603e252 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e255u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e252u; recomp_jump(c, 0x603e255u); return;
}

void fn_0603e255(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e255 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e255u; recomp_jump(c, 0x603e258u); return;
}

void fn_0603e258(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e258 MOV ESI,EAX */
    c->eip = 0x603e258u; recomp_jump(c, 0x603e25au); return;
}

void fn_0603e25a(X86 *RECOMP_CTX c) {
    {   /* 0603e25a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e260u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e25au; recomp_jump(c, 0x603e260u); return;
}

void fn_0603e260(X86 *RECOMP_CTX c) {
    {   /* 0603e260 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e260u; recomp_jump(c, 0x603e265u); return;
}

void fn_0603e265(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e265 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e265u; recomp_jump(c, 0x603e268u); return;
}

void fn_0603e268(X86 *RECOMP_CTX c) {
    {   /* 0603e268 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e26eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e268u; recomp_jump(c, 0x603e26eu); return;
}

void fn_0603e26e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e26e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e26eu; recomp_jump(c, 0x603e274u); return;
}

void fn_0603e274(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e274 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e274u; recomp_jump(c, 0x603e276u); return;
}

void fn_0603e276(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603e276 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e276u; recomp_jump(c, 0x603e279u); return;
}

void fn_0603e279(X86 *RECOMP_CTX c) {
    {   /* 0603e279 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e279u; recomp_jump(c, 0x603e27au); return;
}

void fn_0603e27a(X86 *RECOMP_CTX c) {
    {   /* 0603e27a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e27du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e27au; recomp_jump(c, 0x603e27du); return;
}

void fn_0603e27d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e27d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e27du; recomp_jump(c, 0x603e280u); return;
}

void fn_0603e280(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603e280 MOV EDI,EAX */
    c->eip = 0x603e280u; recomp_jump(c, 0x603e282u); return;
}

void fn_0603e282(X86 *RECOMP_CTX c) {
    {   /* 0603e282 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e288u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e282u; recomp_jump(c, 0x603e288u); return;
}

void fn_0603e288(X86 *RECOMP_CTX c) {
    {   /* 0603e288 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e288u; recomp_jump(c, 0x603e28du); return;
}

void fn_0603e28d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e28d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e28du; recomp_jump(c, 0x603e290u); return;
}

void fn_0603e290(X86 *RECOMP_CTX c) {
    {   /* 0603e290 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e296u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e290u; recomp_jump(c, 0x603e296u); return;
}

void fn_0603e296(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e296 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e296u; recomp_jump(c, 0x603e29cu); return;
}

void fn_0603e29c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e29c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e29cu; recomp_jump(c, 0x603e29eu); return;
}

void fn_0603e29e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603e29e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e29eu; recomp_jump(c, 0x603e2a1u); return;
}

void fn_0603e2a1(X86 *RECOMP_CTX c) {
    {   /* 0603e2a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e2a1u; recomp_jump(c, 0x603e2a2u); return;
}

void fn_0603e2a2(X86 *RECOMP_CTX c) {
    {   /* 0603e2a2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e2a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e2a2u; recomp_jump(c, 0x603e2a5u); return;
}

void fn_0603e2a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e2a5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e2a5u; recomp_jump(c, 0x603e2a8u); return;
}

void fn_0603e2a8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e2a8 MOV EBX,EAX */
    c->eip = 0x603e2a8u; recomp_jump(c, 0x603e2aau); return;
}

void fn_0603e2aa(X86 *RECOMP_CTX c) {
    {   /* 0603e2aa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e2b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e2aau; recomp_jump(c, 0x603e2b0u); return;
}

void fn_0603e2b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e2b0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e2b0u; recomp_jump(c, 0x603e2b2u); return;
}

void fn_0603e2b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603e2b2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e2b2u; recomp_jump(c, 0x603e2b5u); return;
}

void fn_0603e2b5(X86 *RECOMP_CTX c) {
    {   /* 0603e2b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e2b5u; recomp_jump(c, 0x603e2b6u); return;
}

void fn_0603e2b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e2b6 MOV ECX,ESI */
    c->eip = 0x603e2b6u; recomp_jump(c, 0x603e2b8u); return;
}

void fn_0603e2b8(X86 *RECOMP_CTX c) {
    {   /* 0603e2b8 CALL dword ptr [EAX + 0x74] */
        uint32_t t_ = rd32((c->r[0] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e2bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e2b8u; recomp_jump(c, 0x603e2bbu); return;
}

void fn_0603e2bb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603e2bb MOV EDX,dword ptr [EDI] */
    c->eip = 0x603e2bbu; recomp_jump(c, 0x603e2bdu); return;
}

void fn_0603e2bd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e2bd MOV ESI,EAX */
    c->eip = 0x603e2bdu; recomp_jump(c, 0x603e2bfu); return;
}

void fn_0603e2bf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e2bf LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e2bfu; recomp_jump(c, 0x603e2c2u); return;
}

void fn_0603e2c2(X86 *RECOMP_CTX c) {
    {   /* 0603e2c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e2c2u; recomp_jump(c, 0x603e2c3u); return;
}

void fn_0603e2c3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603e2c3 MOV ECX,EDI */
    c->eip = 0x603e2c3u; recomp_jump(c, 0x603e2c5u); return;
}

void fn_0603e2c5(X86 *RECOMP_CTX c) {
    {   /* 0603e2c5 CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e2c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e2c5u; recomp_jump(c, 0x603e2c8u); return;
}

void fn_0603e2c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603e2c8 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603e2c8u; recomp_jump(c, 0x603e2cbu); return;
}

void fn_0603e2cb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603e2cb MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603e2cbu; recomp_jump(c, 0x603e2ceu); return;
}

void fn_0603e2ce(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603e2ce MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603e2ceu; recomp_jump(c, 0x603e2d1u); return;
}

void fn_0603e2d1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e2d1 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e2d1u; recomp_jump(c, 0x603e2d3u); return;
}

void fn_0603e2d3(X86 *RECOMP_CTX c) {
    {   /* 0603e2d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e2d3u; recomp_jump(c, 0x603e2d4u); return;
}

void fn_0603e2d4(X86 *RECOMP_CTX c) {
    {   /* 0603e2d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e2d4u; recomp_jump(c, 0x603e2d5u); return;
}

void fn_0603e2d5(X86 *RECOMP_CTX c) {
    {   /* 0603e2d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e2d5u; recomp_jump(c, 0x603e2d6u); return;
}

void fn_0603e2d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e2d6 MOV ECX,EBX */
    c->eip = 0x603e2d6u; recomp_jump(c, 0x603e2d8u); return;
}

void fn_0603e2d8(X86 *RECOMP_CTX c) {
    {   /* 0603e2d8 CALL dword ptr [EDX + 0x78] */
        uint32_t t_ = rd32((c->r[2] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e2dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e2d8u; recomp_jump(c, 0x603e2dbu); return;
}

void fn_0603e2db(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603e2db MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603e2dbu; recomp_jump(c, 0x603e2e1u); return;
}

void fn_0603e2e1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e2e1 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e2e1u; recomp_jump(c, 0x603e2e3u); return;
}

void fn_0603e2e3(X86 *RECOMP_CTX c) {
    {   /* 0603e2e3 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e2e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e2e3u; recomp_jump(c, 0x603e2e6u); return;
}

void fn_0603e2e6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e2e6 MOV ESI,EAX */
    c->eip = 0x603e2e6u; recomp_jump(c, 0x603e2e8u); return;
}

void fn_0603e2e8(X86 *RECOMP_CTX c) {
    {   /* 0603e2e8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e2e8u; recomp_jump(c, 0x603e2eau); return;
}

void fn_0603e2ea(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e2eau; recomp_jump(c, 0x603e35fu); return; }  /* 0603e2ea JE 0x603e35f */
    c->eip = 0x603e2eau; recomp_jump(c, 0x603e2ecu); return;
}

void fn_0603e2ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e2ec MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e2ecu; recomp_jump(c, 0x603e2eeu); return;
}

void fn_0603e2ee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e2ee MOV ECX,ESI */
    c->eip = 0x603e2eeu; recomp_jump(c, 0x603e2f0u); return;
}

void fn_0603e2f0(X86 *RECOMP_CTX c) {
    {   /* 0603e2f0 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e2f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e2f0u; recomp_jump(c, 0x603e2f3u); return;
}

void fn_0603e2f3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e2f3 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e2f3u; recomp_jump(c, 0x603e2f5u); return;
}

void fn_0603e2f5(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e2f5 MOV EBX,EAX */
    c->eip = 0x603e2f5u; recomp_jump(c, 0x603e2f7u); return;
}

void fn_0603e2f7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603e2f7 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603e2f7u; recomp_jump(c, 0x603e2fau); return;
}

void fn_0603e2fa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603e2fa MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603e2fau; recomp_jump(c, 0x603e2fdu); return;
}

void fn_0603e2fd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e2fd MOV ECX,ESI */
    c->eip = 0x603e2fdu; recomp_jump(c, 0x603e2ffu); return;
}

void fn_0603e2ff(X86 *RECOMP_CTX c) {
    {   /* 0603e2ff CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e305u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e2ffu; recomp_jump(c, 0x603e305u); return;
}

void fn_0603e305(X86 *RECOMP_CTX c) {
    {   /* 0603e305 CMP EBX,EAX */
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
    c->eip = 0x603e305u; recomp_jump(c, 0x603e307u); return;
}

void fn_0603e307(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e307u; recomp_jump(c, 0x603e35fu); return; }  /* 0603e307 JE 0x603e35f */
    c->eip = 0x603e307u; recomp_jump(c, 0x603e309u); return;
}

void fn_0603e309(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e309 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e309u; recomp_jump(c, 0x603e30cu); return;
}

void fn_0603e30c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603e30c MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603e30cu; recomp_jump(c, 0x603e312u); return;
}

void fn_0603e312(X86 *RECOMP_CTX c) {
    {   /* 0603e312 ADD ECX,0x22c */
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
    c->eip = 0x603e312u; recomp_jump(c, 0x603e318u); return;
}

void fn_0603e318(X86 *RECOMP_CTX c) {
    {   /* 0603e318 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e31bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e318u; recomp_jump(c, 0x603e31bu); return;
}

void fn_0603e31b(X86 *RECOMP_CTX c) {
    {   /* 0603e31b CMP EAX,0x3 */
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
    c->eip = 0x603e31bu; recomp_jump(c, 0x603e31eu); return;
}

void fn_0603e31e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603e31eu; recomp_jump(c, 0x603e35fu); return; }  /* 0603e31e JNE 0x603e35f */
    c->eip = 0x603e31eu; recomp_jump(c, 0x603e320u); return;
}

void fn_0603e320(X86 *RECOMP_CTX c) {
    {   /* 0603e320 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e325u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e320u; recomp_jump(c, 0x603e325u); return;
}

void fn_0603e325(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e325 MOV ESI,EAX */
    c->eip = 0x603e325u; recomp_jump(c, 0x603e327u); return;
}

void fn_0603e327(X86 *RECOMP_CTX c) {
    {   /* 0603e327 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e32cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e327u; recomp_jump(c, 0x603e32cu); return;
}

void fn_0603e32c(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e32c MOV EBX,EAX */
    c->eip = 0x603e32cu; recomp_jump(c, 0x603e32eu); return;
}

void fn_0603e32e(X86 *RECOMP_CTX c) {
    {   /* 0603e32e CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e333u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e32eu; recomp_jump(c, 0x603e333u); return;
}

void fn_0603e333(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e333 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e333u; recomp_jump(c, 0x603e335u); return;
}

void fn_0603e335(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603e335 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603e335u; recomp_jump(c, 0x603e338u); return;
}

void fn_0603e338(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e338 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e338u; recomp_jump(c, 0x603e33bu); return;
}

void fn_0603e33b(X86 *RECOMP_CTX c) {
    {   /* 0603e33b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e33bu; recomp_jump(c, 0x603e33cu); return;
}

void fn_0603e33c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e33c MOV ECX,ESI */
    c->eip = 0x603e33cu; recomp_jump(c, 0x603e33eu); return;
}

void fn_0603e33e(X86 *RECOMP_CTX c) {
    {   /* 0603e33e CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e341u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e33eu; recomp_jump(c, 0x603e341u); return;
}

void fn_0603e341(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e341 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e341u; recomp_jump(c, 0x603e343u); return;
}

void fn_0603e343(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e343 MOV ESI,EAX */
    c->eip = 0x603e343u; recomp_jump(c, 0x603e345u); return;
}

void fn_0603e345(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603e345 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e345u; recomp_jump(c, 0x603e348u); return;
}

void fn_0603e348(X86 *RECOMP_CTX c) {
    {   /* 0603e348 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e348u; recomp_jump(c, 0x603e349u); return;
}

void fn_0603e349(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e349 MOV ECX,EBX */
    c->eip = 0x603e349u; recomp_jump(c, 0x603e34bu); return;
}

void fn_0603e34b(X86 *RECOMP_CTX c) {
    {   /* 0603e34b CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e34eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e34bu; recomp_jump(c, 0x603e34eu); return;
}

void fn_0603e34e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603e34e MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603e34eu; recomp_jump(c, 0x603e351u); return;
}

void fn_0603e351(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603e351 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603e351u; recomp_jump(c, 0x603e354u); return;
}

void fn_0603e354(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e354 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e354u; recomp_jump(c, 0x603e357u); return;
}

void fn_0603e357(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e357 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e357u; recomp_jump(c, 0x603e359u); return;
}

void fn_0603e359(X86 *RECOMP_CTX c) {
    {   /* 0603e359 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e359u; recomp_jump(c, 0x603e35au); return;
}

void fn_0603e35a(X86 *RECOMP_CTX c) {
    {   /* 0603e35a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e35au; recomp_jump(c, 0x603e35bu); return;
}

void fn_0603e35b(X86 *RECOMP_CTX c) {
    {   /* 0603e35b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e35bu; recomp_jump(c, 0x603e35cu); return;
}

void fn_0603e35c(X86 *RECOMP_CTX c) {
    {   /* 0603e35c CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e35fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e35cu; recomp_jump(c, 0x603e35fu); return;
}

void fn_0603e35f(X86 *RECOMP_CTX c) {
    {   /* 0603e35f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603e35fu; recomp_jump(c, 0x603e360u); return;
}

void fn_0603e360(X86 *RECOMP_CTX c) {
    {   /* 0603e360 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603e360u; recomp_jump(c, 0x603e361u); return;
}

void fn_0603e361(X86 *RECOMP_CTX c) {
    {   /* 0603e361 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603e361u; recomp_jump(c, 0x603e362u); return;
}

void fn_0603e362(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603e362 MOV ESP,EBP */
    c->eip = 0x603e362u; recomp_jump(c, 0x603e364u); return;
}

void fn_0603e364(X86 *RECOMP_CTX c) {
    {   /* 0603e364 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603e364u; recomp_jump(c, 0x603e365u); return;
}

void fn_0603e365(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603e365 RET 0xc */
}

void fn_0603e370(X86 *RECOMP_CTX c) {
    {   /* 0603e370 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e370u; recomp_jump(c, 0x603e371u); return;
}

void fn_0603e371(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603e371 MOV EBP,ESP */
    c->eip = 0x603e371u; recomp_jump(c, 0x603e373u); return;
}

void fn_0603e373(X86 *RECOMP_CTX c) {
    {   /* 0603e373 SUB ESP,0x6c */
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
    c->eip = 0x603e373u; recomp_jump(c, 0x603e376u); return;
}

void fn_0603e376(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603e376 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e376u; recomp_jump(c, 0x603e379u); return;
}

void fn_0603e379(X86 *RECOMP_CTX c) {
    {   /* 0603e379 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e379u; recomp_jump(c, 0x603e37bu); return;
}

void fn_0603e37b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603e37b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603e37bu; recomp_jump(c, 0x603e37eu); return;
}

void fn_0603e37e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e37eu; recomp_jump(c, 0x603e385u); return; }  /* 0603e37e JL 0x603e385 */
    c->eip = 0x603e37eu; recomp_jump(c, 0x603e380u); return;
}

void fn_0603e380(X86 *RECOMP_CTX c) {
    {   /* 0603e380 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603e380u; recomp_jump(c, 0x603e383u); return;
}

void fn_0603e383(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e383u; recomp_jump(c, 0x603e386u); return; }  /* 0603e383 JL 0x603e386 */
    c->eip = 0x603e383u; recomp_jump(c, 0x603e385u); return;
}

void fn_0603e385(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603e385 INT3 */
}

void fn_0603e386(X86 *RECOMP_CTX c) {
    {   /* 0603e386 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e386u; recomp_jump(c, 0x603e387u); return;
}

void fn_0603e387(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603e387 SHL EAX,0x5 */
    c->eip = 0x603e387u; recomp_jump(c, 0x603e38au); return;
}

void fn_0603e38a(X86 *RECOMP_CTX c) {
    {   /* 0603e38a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603e38au; recomp_jump(c, 0x603e38cu); return;
}

void fn_0603e38c(X86 *RECOMP_CTX c) {
    {   /* 0603e38c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e38cu; recomp_jump(c, 0x603e38du); return;
}

void fn_0603e38d(X86 *RECOMP_CTX c) {
    {   /* 0603e38d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e38du; recomp_jump(c, 0x603e38eu); return;
}

void fn_0603e38e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603e38e MOV ECX,EAX */
    c->eip = 0x603e38eu; recomp_jump(c, 0x603e390u); return;
}

void fn_0603e390(X86 *RECOMP_CTX c) {
    {   /* 0603e390 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e395u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603e390u; recomp_jump(c, 0x603e395u); return;
}

void fn_0603e395(X86 *RECOMP_CTX c) {
    {   /* 0603e395 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603e395u; recomp_jump(c, 0x603e398u); return;
}

void fn_0603e398(X86 *RECOMP_CTX c) {
    {   /* 0603e398 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e398u; recomp_jump(c, 0x603e39du); return;
}

void fn_0603e39d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e39d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e39du; recomp_jump(c, 0x603e3a0u); return;
}

void fn_0603e3a0(X86 *RECOMP_CTX c) {
    {   /* 0603e3a0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e3a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e3a0u; recomp_jump(c, 0x603e3a6u); return;
}

void fn_0603e3a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e3a6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e3a6u; recomp_jump(c, 0x603e3acu); return;
}

void fn_0603e3ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e3ac MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e3acu; recomp_jump(c, 0x603e3aeu); return;
}

void fn_0603e3ae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603e3ae LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e3aeu; recomp_jump(c, 0x603e3b1u); return;
}

void fn_0603e3b1(X86 *RECOMP_CTX c) {
    {   /* 0603e3b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e3b1u; recomp_jump(c, 0x603e3b2u); return;
}

void fn_0603e3b2(X86 *RECOMP_CTX c) {
    {   /* 0603e3b2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e3b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e3b2u; recomp_jump(c, 0x603e3b5u); return;
}

void fn_0603e3b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e3b5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e3b5u; recomp_jump(c, 0x603e3b8u); return;
}

void fn_0603e3b8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e3b8 MOV ESI,EAX */
    c->eip = 0x603e3b8u; recomp_jump(c, 0x603e3bau); return;
}

void fn_0603e3ba(X86 *RECOMP_CTX c) {
    {   /* 0603e3ba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e3c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e3bau; recomp_jump(c, 0x603e3c0u); return;
}

void fn_0603e3c0(X86 *RECOMP_CTX c) {
    {   /* 0603e3c0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e3c0u; recomp_jump(c, 0x603e3c5u); return;
}

void fn_0603e3c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e3c5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e3c5u; recomp_jump(c, 0x603e3c8u); return;
}

void fn_0603e3c8(X86 *RECOMP_CTX c) {
    {   /* 0603e3c8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e3ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e3c8u; recomp_jump(c, 0x603e3ceu); return;
}

void fn_0603e3ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e3ce MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e3ceu; recomp_jump(c, 0x603e3d4u); return;
}

void fn_0603e3d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e3d4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e3d4u; recomp_jump(c, 0x603e3d6u); return;
}

void fn_0603e3d6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603e3d6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e3d6u; recomp_jump(c, 0x603e3d9u); return;
}

void fn_0603e3d9(X86 *RECOMP_CTX c) {
    {   /* 0603e3d9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e3d9u; recomp_jump(c, 0x603e3dau); return;
}

void fn_0603e3da(X86 *RECOMP_CTX c) {
    {   /* 0603e3da CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e3ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e3dau; recomp_jump(c, 0x603e3ddu); return;
}

void fn_0603e3dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e3dd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e3ddu; recomp_jump(c, 0x603e3e0u); return;
}

void fn_0603e3e0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603e3e0 MOV EDI,EAX */
    c->eip = 0x603e3e0u; recomp_jump(c, 0x603e3e2u); return;
}

void fn_0603e3e2(X86 *RECOMP_CTX c) {
    {   /* 0603e3e2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e3e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e3e2u; recomp_jump(c, 0x603e3e8u); return;
}

void fn_0603e3e8(X86 *RECOMP_CTX c) {
    {   /* 0603e3e8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e3e8u; recomp_jump(c, 0x603e3edu); return;
}

void fn_0603e3ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e3ed LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e3edu; recomp_jump(c, 0x603e3f0u); return;
}

void fn_0603e3f0(X86 *RECOMP_CTX c) {
    {   /* 0603e3f0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e3f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e3f0u; recomp_jump(c, 0x603e3f6u); return;
}

void fn_0603e3f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e3f6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e3f6u; recomp_jump(c, 0x603e3fcu); return;
}

void fn_0603e3fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e3fc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e3fcu; recomp_jump(c, 0x603e3feu); return;
}

void fn_0603e3fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603e3fe LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e3feu; recomp_jump(c, 0x603e401u); return;
}

void fn_0603e401(X86 *RECOMP_CTX c) {
    {   /* 0603e401 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e401u; recomp_jump(c, 0x603e402u); return;
}

void fn_0603e402(X86 *RECOMP_CTX c) {
    {   /* 0603e402 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e405u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e402u; recomp_jump(c, 0x603e405u); return;
}

void fn_0603e405(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e405 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e405u; recomp_jump(c, 0x603e408u); return;
}

void fn_0603e408(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e408 MOV EBX,EAX */
    c->eip = 0x603e408u; recomp_jump(c, 0x603e40au); return;
}

void fn_0603e40a(X86 *RECOMP_CTX c) {
    {   /* 0603e40a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e410u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e40au; recomp_jump(c, 0x603e410u); return;
}

void fn_0603e410(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e410 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e410u; recomp_jump(c, 0x603e412u); return;
}

void fn_0603e412(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603e412 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e412u; recomp_jump(c, 0x603e415u); return;
}

void fn_0603e415(X86 *RECOMP_CTX c) {
    {   /* 0603e415 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e415u; recomp_jump(c, 0x603e416u); return;
}

void fn_0603e416(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e416 MOV ECX,ESI */
    c->eip = 0x603e416u; recomp_jump(c, 0x603e418u); return;
}

void fn_0603e418(X86 *RECOMP_CTX c) {
    {   /* 0603e418 CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e41bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e418u; recomp_jump(c, 0x603e41bu); return;
}

void fn_0603e41b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603e41b MOV EDX,dword ptr [EDI] */
    c->eip = 0x603e41bu; recomp_jump(c, 0x603e41du); return;
}

void fn_0603e41d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e41d MOV ESI,EAX */
    c->eip = 0x603e41du; recomp_jump(c, 0x603e41fu); return;
}

void fn_0603e41f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e41f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e41fu; recomp_jump(c, 0x603e422u); return;
}

void fn_0603e422(X86 *RECOMP_CTX c) {
    {   /* 0603e422 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e422u; recomp_jump(c, 0x603e423u); return;
}

void fn_0603e423(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603e423 MOV ECX,EDI */
    c->eip = 0x603e423u; recomp_jump(c, 0x603e425u); return;
}

void fn_0603e425(X86 *RECOMP_CTX c) {
    {   /* 0603e425 CALL dword ptr [EDX + 0x7c] */
        uint32_t t_ = rd32((c->r[2] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e428u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e425u; recomp_jump(c, 0x603e428u); return;
}

void fn_0603e428(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603e428 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603e428u; recomp_jump(c, 0x603e42bu); return;
}

void fn_0603e42b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603e42b MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603e42bu; recomp_jump(c, 0x603e42eu); return;
}

void fn_0603e42e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603e42e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603e42eu; recomp_jump(c, 0x603e431u); return;
}

void fn_0603e431(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e431 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e431u; recomp_jump(c, 0x603e433u); return;
}

void fn_0603e433(X86 *RECOMP_CTX c) {
    {   /* 0603e433 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e433u; recomp_jump(c, 0x603e434u); return;
}

void fn_0603e434(X86 *RECOMP_CTX c) {
    {   /* 0603e434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e434u; recomp_jump(c, 0x603e435u); return;
}

void fn_0603e435(X86 *RECOMP_CTX c) {
    {   /* 0603e435 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e435u; recomp_jump(c, 0x603e436u); return;
}

void fn_0603e436(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e436 MOV ECX,EBX */
    c->eip = 0x603e436u; recomp_jump(c, 0x603e438u); return;
}

void fn_0603e438(X86 *RECOMP_CTX c) {
    {   /* 0603e438 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e43eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e438u; recomp_jump(c, 0x603e43eu); return;
}

void fn_0603e43e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603e43e MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603e43eu; recomp_jump(c, 0x603e444u); return;
}

void fn_0603e444(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e444 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e444u; recomp_jump(c, 0x603e446u); return;
}

void fn_0603e446(X86 *RECOMP_CTX c) {
    {   /* 0603e446 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e449u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e446u; recomp_jump(c, 0x603e449u); return;
}

void fn_0603e449(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e449 MOV ESI,EAX */
    c->eip = 0x603e449u; recomp_jump(c, 0x603e44bu); return;
}

void fn_0603e44b(X86 *RECOMP_CTX c) {
    {   /* 0603e44b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e44bu; recomp_jump(c, 0x603e44du); return;
}

void fn_0603e44d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e44du; recomp_jump(c, 0x603e4c2u); return; }  /* 0603e44d JE 0x603e4c2 */
    c->eip = 0x603e44du; recomp_jump(c, 0x603e44fu); return;
}

void fn_0603e44f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e44f MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e44fu; recomp_jump(c, 0x603e451u); return;
}

void fn_0603e451(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e451 MOV ECX,ESI */
    c->eip = 0x603e451u; recomp_jump(c, 0x603e453u); return;
}

void fn_0603e453(X86 *RECOMP_CTX c) {
    {   /* 0603e453 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e456u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e453u; recomp_jump(c, 0x603e456u); return;
}

void fn_0603e456(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e456 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e456u; recomp_jump(c, 0x603e458u); return;
}

void fn_0603e458(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e458 MOV EBX,EAX */
    c->eip = 0x603e458u; recomp_jump(c, 0x603e45au); return;
}

void fn_0603e45a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603e45a MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603e45au; recomp_jump(c, 0x603e45du); return;
}

void fn_0603e45d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603e45d MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603e45du; recomp_jump(c, 0x603e460u); return;
}

void fn_0603e460(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e460 MOV ECX,ESI */
    c->eip = 0x603e460u; recomp_jump(c, 0x603e462u); return;
}

void fn_0603e462(X86 *RECOMP_CTX c) {
    {   /* 0603e462 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e468u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e462u; recomp_jump(c, 0x603e468u); return;
}

void fn_0603e468(X86 *RECOMP_CTX c) {
    {   /* 0603e468 CMP EBX,EAX */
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
    c->eip = 0x603e468u; recomp_jump(c, 0x603e46au); return;
}

void fn_0603e46a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e46au; recomp_jump(c, 0x603e4c2u); return; }  /* 0603e46a JE 0x603e4c2 */
    c->eip = 0x603e46au; recomp_jump(c, 0x603e46cu); return;
}

void fn_0603e46c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e46c MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e46cu; recomp_jump(c, 0x603e46fu); return;
}

void fn_0603e46f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603e46f MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603e46fu; recomp_jump(c, 0x603e475u); return;
}

void fn_0603e475(X86 *RECOMP_CTX c) {
    {   /* 0603e475 ADD ECX,0x22c */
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
    c->eip = 0x603e475u; recomp_jump(c, 0x603e47bu); return;
}

void fn_0603e47b(X86 *RECOMP_CTX c) {
    {   /* 0603e47b CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e47eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e47bu; recomp_jump(c, 0x603e47eu); return;
}

void fn_0603e47e(X86 *RECOMP_CTX c) {
    {   /* 0603e47e CMP EAX,0x3 */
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
    c->eip = 0x603e47eu; recomp_jump(c, 0x603e481u); return;
}

void fn_0603e481(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603e481u; recomp_jump(c, 0x603e4c2u); return; }  /* 0603e481 JNE 0x603e4c2 */
    c->eip = 0x603e481u; recomp_jump(c, 0x603e483u); return;
}

void fn_0603e483(X86 *RECOMP_CTX c) {
    {   /* 0603e483 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e488u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e483u; recomp_jump(c, 0x603e488u); return;
}

void fn_0603e488(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e488 MOV ESI,EAX */
    c->eip = 0x603e488u; recomp_jump(c, 0x603e48au); return;
}

void fn_0603e48a(X86 *RECOMP_CTX c) {
    {   /* 0603e48a CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e48fu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e48au; recomp_jump(c, 0x603e48fu); return;
}

void fn_0603e48f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e48f MOV EBX,EAX */
    c->eip = 0x603e48fu; recomp_jump(c, 0x603e491u); return;
}

void fn_0603e491(X86 *RECOMP_CTX c) {
    {   /* 0603e491 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e496u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e491u; recomp_jump(c, 0x603e496u); return;
}

void fn_0603e496(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e496 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e496u; recomp_jump(c, 0x603e498u); return;
}

void fn_0603e498(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603e498 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603e498u; recomp_jump(c, 0x603e49bu); return;
}

void fn_0603e49b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e49b LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e49bu; recomp_jump(c, 0x603e49eu); return;
}

void fn_0603e49e(X86 *RECOMP_CTX c) {
    {   /* 0603e49e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e49eu; recomp_jump(c, 0x603e49fu); return;
}

void fn_0603e49f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e49f MOV ECX,ESI */
    c->eip = 0x603e49fu; recomp_jump(c, 0x603e4a1u); return;
}

void fn_0603e4a1(X86 *RECOMP_CTX c) {
    {   /* 0603e4a1 CALL dword ptr [EDX + 0x7c] */
        uint32_t t_ = rd32((c->r[2] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e4a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e4a1u; recomp_jump(c, 0x603e4a4u); return;
}

void fn_0603e4a4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e4a4 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e4a4u; recomp_jump(c, 0x603e4a6u); return;
}

void fn_0603e4a6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e4a6 MOV ESI,EAX */
    c->eip = 0x603e4a6u; recomp_jump(c, 0x603e4a8u); return;
}

void fn_0603e4a8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603e4a8 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e4a8u; recomp_jump(c, 0x603e4abu); return;
}

void fn_0603e4ab(X86 *RECOMP_CTX c) {
    {   /* 0603e4ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e4abu; recomp_jump(c, 0x603e4acu); return;
}

void fn_0603e4ac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e4ac MOV ECX,EBX */
    c->eip = 0x603e4acu; recomp_jump(c, 0x603e4aeu); return;
}

void fn_0603e4ae(X86 *RECOMP_CTX c) {
    {   /* 0603e4ae CALL dword ptr [EDX + 0x7c] */
        uint32_t t_ = rd32((c->r[2] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e4b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e4aeu; recomp_jump(c, 0x603e4b1u); return;
}

void fn_0603e4b1(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603e4b1 MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603e4b1u; recomp_jump(c, 0x603e4b4u); return;
}

void fn_0603e4b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603e4b4 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603e4b4u; recomp_jump(c, 0x603e4b7u); return;
}

void fn_0603e4b7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e4b7 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e4b7u; recomp_jump(c, 0x603e4bau); return;
}

void fn_0603e4ba(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e4ba MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e4bau; recomp_jump(c, 0x603e4bcu); return;
}

void fn_0603e4bc(X86 *RECOMP_CTX c) {
    {   /* 0603e4bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e4bcu; recomp_jump(c, 0x603e4bdu); return;
}

void fn_0603e4bd(X86 *RECOMP_CTX c) {
    {   /* 0603e4bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e4bdu; recomp_jump(c, 0x603e4beu); return;
}

void fn_0603e4be(X86 *RECOMP_CTX c) {
    {   /* 0603e4be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e4beu; recomp_jump(c, 0x603e4bfu); return;
}

void fn_0603e4bf(X86 *RECOMP_CTX c) {
    {   /* 0603e4bf CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e4c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e4bfu; recomp_jump(c, 0x603e4c2u); return;
}

void fn_0603e4c2(X86 *RECOMP_CTX c) {
    {   /* 0603e4c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603e4c2u; recomp_jump(c, 0x603e4c3u); return;
}

void fn_0603e4c3(X86 *RECOMP_CTX c) {
    {   /* 0603e4c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603e4c3u; recomp_jump(c, 0x603e4c4u); return;
}

void fn_0603e4c4(X86 *RECOMP_CTX c) {
    {   /* 0603e4c4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603e4c4u; recomp_jump(c, 0x603e4c5u); return;
}

void fn_0603e4c5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603e4c5 MOV ESP,EBP */
    c->eip = 0x603e4c5u; recomp_jump(c, 0x603e4c7u); return;
}

void fn_0603e4c7(X86 *RECOMP_CTX c) {
    {   /* 0603e4c7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603e4c7u; recomp_jump(c, 0x603e4c8u); return;
}

void fn_0603e4c8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603e4c8 RET 0xc */
}

void fn_0603e4d0(X86 *RECOMP_CTX c) {
    {   /* 0603e4d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e4d0u; recomp_jump(c, 0x603e4d1u); return;
}

void fn_0603e4d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603e4d1 MOV EBP,ESP */
    c->eip = 0x603e4d1u; recomp_jump(c, 0x603e4d3u); return;
}

void fn_0603e4d3(X86 *RECOMP_CTX c) {
    {   /* 0603e4d3 SUB ESP,0x6c */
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
    c->eip = 0x603e4d3u; recomp_jump(c, 0x603e4d6u); return;
}

void fn_0603e4d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603e4d6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e4d6u; recomp_jump(c, 0x603e4d9u); return;
}

void fn_0603e4d9(X86 *RECOMP_CTX c) {
    {   /* 0603e4d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e4d9u; recomp_jump(c, 0x603e4dbu); return;
}

void fn_0603e4db(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603e4db MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603e4dbu; recomp_jump(c, 0x603e4deu); return;
}

void fn_0603e4de(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e4deu; recomp_jump(c, 0x603e4e5u); return; }  /* 0603e4de JL 0x603e4e5 */
    c->eip = 0x603e4deu; recomp_jump(c, 0x603e4e0u); return;
}

void fn_0603e4e0(X86 *RECOMP_CTX c) {
    {   /* 0603e4e0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603e4e0u; recomp_jump(c, 0x603e4e3u); return;
}

void fn_0603e4e3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e4e3u; recomp_jump(c, 0x603e4e6u); return; }  /* 0603e4e3 JL 0x603e4e6 */
    c->eip = 0x603e4e3u; recomp_jump(c, 0x603e4e5u); return;
}

void fn_0603e4e5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603e4e5 INT3 */
}

void fn_0603e4e6(X86 *RECOMP_CTX c) {
    {   /* 0603e4e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e4e6u; recomp_jump(c, 0x603e4e7u); return;
}

void fn_0603e4e7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603e4e7 SHL EAX,0x5 */
    c->eip = 0x603e4e7u; recomp_jump(c, 0x603e4eau); return;
}

void fn_0603e4ea(X86 *RECOMP_CTX c) {
    {   /* 0603e4ea ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603e4eau; recomp_jump(c, 0x603e4ecu); return;
}

void fn_0603e4ec(X86 *RECOMP_CTX c) {
    {   /* 0603e4ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e4ecu; recomp_jump(c, 0x603e4edu); return;
}

void fn_0603e4ed(X86 *RECOMP_CTX c) {
    {   /* 0603e4ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e4edu; recomp_jump(c, 0x603e4eeu); return;
}

void fn_0603e4ee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603e4ee MOV ECX,EAX */
    c->eip = 0x603e4eeu; recomp_jump(c, 0x603e4f0u); return;
}

void fn_0603e4f0(X86 *RECOMP_CTX c) {
    {   /* 0603e4f0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e4f5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603e4f0u; recomp_jump(c, 0x603e4f5u); return;
}

void fn_0603e4f5(X86 *RECOMP_CTX c) {
    {   /* 0603e4f5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603e4f5u; recomp_jump(c, 0x603e4f8u); return;
}

void fn_0603e4f8(X86 *RECOMP_CTX c) {
    {   /* 0603e4f8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e4f8u; recomp_jump(c, 0x603e4fdu); return;
}

void fn_0603e4fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e4fd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e4fdu; recomp_jump(c, 0x603e500u); return;
}

void fn_0603e500(X86 *RECOMP_CTX c) {
    {   /* 0603e500 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e506u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e500u; recomp_jump(c, 0x603e506u); return;
}

void fn_0603e506(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e506 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e506u; recomp_jump(c, 0x603e50cu); return;
}

void fn_0603e50c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e50c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e50cu; recomp_jump(c, 0x603e50eu); return;
}

void fn_0603e50e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603e50e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e50eu; recomp_jump(c, 0x603e511u); return;
}

void fn_0603e511(X86 *RECOMP_CTX c) {
    {   /* 0603e511 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e511u; recomp_jump(c, 0x603e512u); return;
}

void fn_0603e512(X86 *RECOMP_CTX c) {
    {   /* 0603e512 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e515u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e512u; recomp_jump(c, 0x603e515u); return;
}

void fn_0603e515(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e515 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e515u; recomp_jump(c, 0x603e518u); return;
}

void fn_0603e518(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e518 MOV ESI,EAX */
    c->eip = 0x603e518u; recomp_jump(c, 0x603e51au); return;
}

void fn_0603e51a(X86 *RECOMP_CTX c) {
    {   /* 0603e51a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e520u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e51au; recomp_jump(c, 0x603e520u); return;
}

void fn_0603e520(X86 *RECOMP_CTX c) {
    {   /* 0603e520 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e520u; recomp_jump(c, 0x603e525u); return;
}

void fn_0603e525(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e525 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e525u; recomp_jump(c, 0x603e528u); return;
}

void fn_0603e528(X86 *RECOMP_CTX c) {
    {   /* 0603e528 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e52eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e528u; recomp_jump(c, 0x603e52eu); return;
}

void fn_0603e52e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e52e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e52eu; recomp_jump(c, 0x603e534u); return;
}

void fn_0603e534(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e534 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e534u; recomp_jump(c, 0x603e536u); return;
}

void fn_0603e536(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603e536 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e536u; recomp_jump(c, 0x603e539u); return;
}

void fn_0603e539(X86 *RECOMP_CTX c) {
    {   /* 0603e539 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e539u; recomp_jump(c, 0x603e53au); return;
}

void fn_0603e53a(X86 *RECOMP_CTX c) {
    {   /* 0603e53a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e53du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e53au; recomp_jump(c, 0x603e53du); return;
}

void fn_0603e53d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e53d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e53du; recomp_jump(c, 0x603e540u); return;
}

void fn_0603e540(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603e540 MOV EDI,EAX */
    c->eip = 0x603e540u; recomp_jump(c, 0x603e542u); return;
}

void fn_0603e542(X86 *RECOMP_CTX c) {
    {   /* 0603e542 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e548u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e542u; recomp_jump(c, 0x603e548u); return;
}

void fn_0603e548(X86 *RECOMP_CTX c) {
    {   /* 0603e548 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e548u; recomp_jump(c, 0x603e54du); return;
}

void fn_0603e54d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e54d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e54du; recomp_jump(c, 0x603e550u); return;
}

void fn_0603e550(X86 *RECOMP_CTX c) {
    {   /* 0603e550 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e556u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e550u; recomp_jump(c, 0x603e556u); return;
}

void fn_0603e556(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e556 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e556u; recomp_jump(c, 0x603e55cu); return;
}

void fn_0603e55c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e55c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e55cu; recomp_jump(c, 0x603e55eu); return;
}

void fn_0603e55e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603e55e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e55eu; recomp_jump(c, 0x603e561u); return;
}

void fn_0603e561(X86 *RECOMP_CTX c) {
    {   /* 0603e561 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e561u; recomp_jump(c, 0x603e562u); return;
}

void fn_0603e562(X86 *RECOMP_CTX c) {
    {   /* 0603e562 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e565u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e562u; recomp_jump(c, 0x603e565u); return;
}

void fn_0603e565(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e565 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e565u; recomp_jump(c, 0x603e568u); return;
}

void fn_0603e568(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e568 MOV EBX,EAX */
    c->eip = 0x603e568u; recomp_jump(c, 0x603e56au); return;
}

void fn_0603e56a(X86 *RECOMP_CTX c) {
    {   /* 0603e56a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e570u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e56au; recomp_jump(c, 0x603e570u); return;
}

void fn_0603e570(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e570 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e570u; recomp_jump(c, 0x603e572u); return;
}

void fn_0603e572(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603e572 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e572u; recomp_jump(c, 0x603e575u); return;
}

void fn_0603e575(X86 *RECOMP_CTX c) {
    {   /* 0603e575 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e575u; recomp_jump(c, 0x603e576u); return;
}

void fn_0603e576(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e576 MOV ECX,ESI */
    c->eip = 0x603e576u; recomp_jump(c, 0x603e578u); return;
}

void fn_0603e578(X86 *RECOMP_CTX c) {
    {   /* 0603e578 CALL dword ptr [EAX + 0x74] */
        uint32_t t_ = rd32((c->r[0] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e57bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e578u; recomp_jump(c, 0x603e57bu); return;
}

void fn_0603e57b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603e57b MOV EDX,dword ptr [EDI] */
    c->eip = 0x603e57bu; recomp_jump(c, 0x603e57du); return;
}

void fn_0603e57d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e57d MOV ESI,EAX */
    c->eip = 0x603e57du; recomp_jump(c, 0x603e57fu); return;
}

void fn_0603e57f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e57f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e57fu; recomp_jump(c, 0x603e582u); return;
}

void fn_0603e582(X86 *RECOMP_CTX c) {
    {   /* 0603e582 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e582u; recomp_jump(c, 0x603e583u); return;
}

void fn_0603e583(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603e583 MOV ECX,EDI */
    c->eip = 0x603e583u; recomp_jump(c, 0x603e585u); return;
}

void fn_0603e585(X86 *RECOMP_CTX c) {
    {   /* 0603e585 CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e588u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e585u; recomp_jump(c, 0x603e588u); return;
}

void fn_0603e588(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603e588 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603e588u; recomp_jump(c, 0x603e58bu); return;
}

void fn_0603e58b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603e58b MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603e58bu; recomp_jump(c, 0x603e58eu); return;
}

void fn_0603e58e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603e58e MOV EAX,dword ptr [EAX] */
    c->eip = 0x603e58eu; recomp_jump(c, 0x603e590u); return;
}

void fn_0603e590(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e590 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e590u; recomp_jump(c, 0x603e592u); return;
}

void fn_0603e592(X86 *RECOMP_CTX c) {
    {   /* 0603e592 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e592u; recomp_jump(c, 0x603e593u); return;
}

void fn_0603e593(X86 *RECOMP_CTX c) {
    {   /* 0603e593 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e593u; recomp_jump(c, 0x603e594u); return;
}

void fn_0603e594(X86 *RECOMP_CTX c) {
    {   /* 0603e594 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e594u; recomp_jump(c, 0x603e595u); return;
}

void fn_0603e595(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e595 MOV ECX,EBX */
    c->eip = 0x603e595u; recomp_jump(c, 0x603e597u); return;
}

void fn_0603e597(X86 *RECOMP_CTX c) {
    {   /* 0603e597 CALL dword ptr [EDX + 0x78] */
        uint32_t t_ = rd32((c->r[2] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e59au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e597u; recomp_jump(c, 0x603e59au); return;
}

void fn_0603e59a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603e59a MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603e59au; recomp_jump(c, 0x603e5a0u); return;
}

void fn_0603e5a0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e5a0 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e5a0u; recomp_jump(c, 0x603e5a2u); return;
}

void fn_0603e5a2(X86 *RECOMP_CTX c) {
    {   /* 0603e5a2 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e5a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e5a2u; recomp_jump(c, 0x603e5a5u); return;
}

void fn_0603e5a5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e5a5 MOV ESI,EAX */
    c->eip = 0x603e5a5u; recomp_jump(c, 0x603e5a7u); return;
}

void fn_0603e5a7(X86 *RECOMP_CTX c) {
    {   /* 0603e5a7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e5a7u; recomp_jump(c, 0x603e5a9u); return;
}

void fn_0603e5a9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e5a9u; recomp_jump(c, 0x603e61du); return; }  /* 0603e5a9 JE 0x603e61d */
    c->eip = 0x603e5a9u; recomp_jump(c, 0x603e5abu); return;
}

void fn_0603e5ab(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e5ab MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e5abu; recomp_jump(c, 0x603e5adu); return;
}

void fn_0603e5ad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e5ad MOV ECX,ESI */
    c->eip = 0x603e5adu; recomp_jump(c, 0x603e5afu); return;
}

void fn_0603e5af(X86 *RECOMP_CTX c) {
    {   /* 0603e5af CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e5b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e5afu; recomp_jump(c, 0x603e5b2u); return;
}

void fn_0603e5b2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e5b2 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e5b2u; recomp_jump(c, 0x603e5b4u); return;
}

void fn_0603e5b4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e5b4 MOV EBX,EAX */
    c->eip = 0x603e5b4u; recomp_jump(c, 0x603e5b6u); return;
}

void fn_0603e5b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603e5b6 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603e5b6u; recomp_jump(c, 0x603e5b9u); return;
}

void fn_0603e5b9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603e5b9 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603e5b9u; recomp_jump(c, 0x603e5bcu); return;
}

void fn_0603e5bc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e5bc MOV ECX,ESI */
    c->eip = 0x603e5bcu; recomp_jump(c, 0x603e5beu); return;
}

void fn_0603e5be(X86 *RECOMP_CTX c) {
    {   /* 0603e5be CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e5c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e5beu; recomp_jump(c, 0x603e5c4u); return;
}

void fn_0603e5c4(X86 *RECOMP_CTX c) {
    {   /* 0603e5c4 CMP EBX,EAX */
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
    c->eip = 0x603e5c4u; recomp_jump(c, 0x603e5c6u); return;
}

void fn_0603e5c6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e5c6u; recomp_jump(c, 0x603e61du); return; }  /* 0603e5c6 JE 0x603e61d */
    c->eip = 0x603e5c6u; recomp_jump(c, 0x603e5c8u); return;
}

void fn_0603e5c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e5c8 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e5c8u; recomp_jump(c, 0x603e5cbu); return;
}

void fn_0603e5cb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603e5cb MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603e5cbu; recomp_jump(c, 0x603e5d1u); return;
}

void fn_0603e5d1(X86 *RECOMP_CTX c) {
    {   /* 0603e5d1 ADD ECX,0x22c */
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
    c->eip = 0x603e5d1u; recomp_jump(c, 0x603e5d7u); return;
}

void fn_0603e5d7(X86 *RECOMP_CTX c) {
    {   /* 0603e5d7 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e5dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e5d7u; recomp_jump(c, 0x603e5dau); return;
}

void fn_0603e5da(X86 *RECOMP_CTX c) {
    {   /* 0603e5da CMP EAX,0x3 */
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
    c->eip = 0x603e5dau; recomp_jump(c, 0x603e5ddu); return;
}

void fn_0603e5dd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603e5ddu; recomp_jump(c, 0x603e61du); return; }  /* 0603e5dd JNE 0x603e61d */
    c->eip = 0x603e5ddu; recomp_jump(c, 0x603e5dfu); return;
}

void fn_0603e5df(X86 *RECOMP_CTX c) {
    {   /* 0603e5df CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e5e4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e5dfu; recomp_jump(c, 0x603e5e4u); return;
}

void fn_0603e5e4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e5e4 MOV ESI,EAX */
    c->eip = 0x603e5e4u; recomp_jump(c, 0x603e5e6u); return;
}

void fn_0603e5e6(X86 *RECOMP_CTX c) {
    {   /* 0603e5e6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e5ebu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e5e6u; recomp_jump(c, 0x603e5ebu); return;
}

void fn_0603e5eb(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e5eb MOV EBX,EAX */
    c->eip = 0x603e5ebu; recomp_jump(c, 0x603e5edu); return;
}

void fn_0603e5ed(X86 *RECOMP_CTX c) {
    {   /* 0603e5ed CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e5f2u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e5edu; recomp_jump(c, 0x603e5f2u); return;
}

void fn_0603e5f2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e5f2 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e5f2u; recomp_jump(c, 0x603e5f4u); return;
}

void fn_0603e5f4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603e5f4 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603e5f4u; recomp_jump(c, 0x603e5f7u); return;
}

void fn_0603e5f7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e5f7 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e5f7u; recomp_jump(c, 0x603e5fau); return;
}

void fn_0603e5fa(X86 *RECOMP_CTX c) {
    {   /* 0603e5fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e5fau; recomp_jump(c, 0x603e5fbu); return;
}

void fn_0603e5fb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e5fb MOV ECX,ESI */
    c->eip = 0x603e5fbu; recomp_jump(c, 0x603e5fdu); return;
}

void fn_0603e5fd(X86 *RECOMP_CTX c) {
    {   /* 0603e5fd CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e600u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e5fdu; recomp_jump(c, 0x603e600u); return;
}

void fn_0603e600(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e600 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e600u; recomp_jump(c, 0x603e602u); return;
}

void fn_0603e602(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e602 MOV ESI,EAX */
    c->eip = 0x603e602u; recomp_jump(c, 0x603e604u); return;
}

void fn_0603e604(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603e604 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e604u; recomp_jump(c, 0x603e607u); return;
}

void fn_0603e607(X86 *RECOMP_CTX c) {
    {   /* 0603e607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e607u; recomp_jump(c, 0x603e608u); return;
}

void fn_0603e608(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e608 MOV ECX,EBX */
    c->eip = 0x603e608u; recomp_jump(c, 0x603e60au); return;
}

void fn_0603e60a(X86 *RECOMP_CTX c) {
    {   /* 0603e60a CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e60du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e60au; recomp_jump(c, 0x603e60du); return;
}

void fn_0603e60d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603e60d MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603e60du; recomp_jump(c, 0x603e610u); return;
}

void fn_0603e610(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e610 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e610u; recomp_jump(c, 0x603e613u); return;
}

void fn_0603e613(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603e613 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603e613u; recomp_jump(c, 0x603e615u); return;
}

void fn_0603e615(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e615 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e615u; recomp_jump(c, 0x603e617u); return;
}

void fn_0603e617(X86 *RECOMP_CTX c) {
    {   /* 0603e617 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e617u; recomp_jump(c, 0x603e618u); return;
}

void fn_0603e618(X86 *RECOMP_CTX c) {
    {   /* 0603e618 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e618u; recomp_jump(c, 0x603e619u); return;
}

void fn_0603e619(X86 *RECOMP_CTX c) {
    {   /* 0603e619 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e619u; recomp_jump(c, 0x603e61au); return;
}

void fn_0603e61a(X86 *RECOMP_CTX c) {
    {   /* 0603e61a CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e61du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e61au; recomp_jump(c, 0x603e61du); return;
}

void fn_0603e61d(X86 *RECOMP_CTX c) {
    {   /* 0603e61d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603e61du; recomp_jump(c, 0x603e61eu); return;
}

void fn_0603e61e(X86 *RECOMP_CTX c) {
    {   /* 0603e61e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603e61eu; recomp_jump(c, 0x603e61fu); return;
}

void fn_0603e61f(X86 *RECOMP_CTX c) {
    {   /* 0603e61f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603e61fu; recomp_jump(c, 0x603e620u); return;
}

void fn_0603e620(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603e620 MOV ESP,EBP */
    c->eip = 0x603e620u; recomp_jump(c, 0x603e622u); return;
}

void fn_0603e622(X86 *RECOMP_CTX c) {
    {   /* 0603e622 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603e622u; recomp_jump(c, 0x603e623u); return;
}

void fn_0603e623(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603e623 RET 0xc */
}

void fn_0603e630(X86 *RECOMP_CTX c) {
    {   /* 0603e630 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e630u; recomp_jump(c, 0x603e631u); return;
}

void fn_0603e631(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603e631 MOV EBP,ESP */
    c->eip = 0x603e631u; recomp_jump(c, 0x603e633u); return;
}

void fn_0603e633(X86 *RECOMP_CTX c) {
    {   /* 0603e633 SUB ESP,0x6c */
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
    c->eip = 0x603e633u; recomp_jump(c, 0x603e636u); return;
}

void fn_0603e636(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603e636 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e636u; recomp_jump(c, 0x603e639u); return;
}

void fn_0603e639(X86 *RECOMP_CTX c) {
    {   /* 0603e639 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e639u; recomp_jump(c, 0x603e63bu); return;
}

void fn_0603e63b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603e63b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603e63bu; recomp_jump(c, 0x603e63eu); return;
}

void fn_0603e63e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e63eu; recomp_jump(c, 0x603e645u); return; }  /* 0603e63e JL 0x603e645 */
    c->eip = 0x603e63eu; recomp_jump(c, 0x603e640u); return;
}

void fn_0603e640(X86 *RECOMP_CTX c) {
    {   /* 0603e640 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603e640u; recomp_jump(c, 0x603e643u); return;
}

void fn_0603e643(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e643u; recomp_jump(c, 0x603e646u); return; }  /* 0603e643 JL 0x603e646 */
    c->eip = 0x603e643u; recomp_jump(c, 0x603e645u); return;
}

void fn_0603e645(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603e645 INT3 */
}

void fn_0603e646(X86 *RECOMP_CTX c) {
    {   /* 0603e646 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e646u; recomp_jump(c, 0x603e647u); return;
}

void fn_0603e647(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603e647 SHL EAX,0x5 */
    c->eip = 0x603e647u; recomp_jump(c, 0x603e64au); return;
}

void fn_0603e64a(X86 *RECOMP_CTX c) {
    {   /* 0603e64a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603e64au; recomp_jump(c, 0x603e64cu); return;
}

void fn_0603e64c(X86 *RECOMP_CTX c) {
    {   /* 0603e64c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e64cu; recomp_jump(c, 0x603e64du); return;
}

void fn_0603e64d(X86 *RECOMP_CTX c) {
    {   /* 0603e64d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e64du; recomp_jump(c, 0x603e64eu); return;
}

void fn_0603e64e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603e64e MOV ECX,EAX */
    c->eip = 0x603e64eu; recomp_jump(c, 0x603e650u); return;
}

void fn_0603e650(X86 *RECOMP_CTX c) {
    {   /* 0603e650 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e655u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603e650u; recomp_jump(c, 0x603e655u); return;
}

void fn_0603e655(X86 *RECOMP_CTX c) {
    {   /* 0603e655 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603e655u; recomp_jump(c, 0x603e658u); return;
}

void fn_0603e658(X86 *RECOMP_CTX c) {
    {   /* 0603e658 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e658u; recomp_jump(c, 0x603e65du); return;
}

void fn_0603e65d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e65d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e65du; recomp_jump(c, 0x603e660u); return;
}

void fn_0603e660(X86 *RECOMP_CTX c) {
    {   /* 0603e660 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e666u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e660u; recomp_jump(c, 0x603e666u); return;
}

void fn_0603e666(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e666 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e666u; recomp_jump(c, 0x603e66cu); return;
}

void fn_0603e66c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e66c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e66cu; recomp_jump(c, 0x603e66eu); return;
}

void fn_0603e66e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603e66e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e66eu; recomp_jump(c, 0x603e671u); return;
}

void fn_0603e671(X86 *RECOMP_CTX c) {
    {   /* 0603e671 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e671u; recomp_jump(c, 0x603e672u); return;
}

void fn_0603e672(X86 *RECOMP_CTX c) {
    {   /* 0603e672 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e675u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e672u; recomp_jump(c, 0x603e675u); return;
}

void fn_0603e675(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e675 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e675u; recomp_jump(c, 0x603e678u); return;
}

void fn_0603e678(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e678 MOV ESI,EAX */
    c->eip = 0x603e678u; recomp_jump(c, 0x603e67au); return;
}

void fn_0603e67a(X86 *RECOMP_CTX c) {
    {   /* 0603e67a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e680u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e67au; recomp_jump(c, 0x603e680u); return;
}

void fn_0603e680(X86 *RECOMP_CTX c) {
    {   /* 0603e680 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e680u; recomp_jump(c, 0x603e685u); return;
}

void fn_0603e685(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e685 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e685u; recomp_jump(c, 0x603e688u); return;
}

void fn_0603e688(X86 *RECOMP_CTX c) {
    {   /* 0603e688 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e68eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e688u; recomp_jump(c, 0x603e68eu); return;
}

void fn_0603e68e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e68e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e68eu; recomp_jump(c, 0x603e694u); return;
}

void fn_0603e694(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e694 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e694u; recomp_jump(c, 0x603e696u); return;
}

void fn_0603e696(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603e696 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e696u; recomp_jump(c, 0x603e699u); return;
}

void fn_0603e699(X86 *RECOMP_CTX c) {
    {   /* 0603e699 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e699u; recomp_jump(c, 0x603e69au); return;
}

void fn_0603e69a(X86 *RECOMP_CTX c) {
    {   /* 0603e69a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e69du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e69au; recomp_jump(c, 0x603e69du); return;
}

void fn_0603e69d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e69d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e69du; recomp_jump(c, 0x603e6a0u); return;
}

void fn_0603e6a0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603e6a0 MOV EDI,EAX */
    c->eip = 0x603e6a0u; recomp_jump(c, 0x603e6a2u); return;
}

void fn_0603e6a2(X86 *RECOMP_CTX c) {
    {   /* 0603e6a2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e6a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e6a2u; recomp_jump(c, 0x603e6a8u); return;
}

void fn_0603e6a8(X86 *RECOMP_CTX c) {
    {   /* 0603e6a8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e6a8u; recomp_jump(c, 0x603e6adu); return;
}

void fn_0603e6ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e6ad LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e6adu; recomp_jump(c, 0x603e6b0u); return;
}

void fn_0603e6b0(X86 *RECOMP_CTX c) {
    {   /* 0603e6b0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e6b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e6b0u; recomp_jump(c, 0x603e6b6u); return;
}

void fn_0603e6b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e6b6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e6b6u; recomp_jump(c, 0x603e6bcu); return;
}

void fn_0603e6bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e6bc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e6bcu; recomp_jump(c, 0x603e6beu); return;
}

void fn_0603e6be(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603e6be LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e6beu; recomp_jump(c, 0x603e6c1u); return;
}

void fn_0603e6c1(X86 *RECOMP_CTX c) {
    {   /* 0603e6c1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e6c1u; recomp_jump(c, 0x603e6c2u); return;
}

void fn_0603e6c2(X86 *RECOMP_CTX c) {
    {   /* 0603e6c2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e6c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e6c2u; recomp_jump(c, 0x603e6c5u); return;
}

void fn_0603e6c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e6c5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e6c5u; recomp_jump(c, 0x603e6c8u); return;
}

void fn_0603e6c8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e6c8 MOV EBX,EAX */
    c->eip = 0x603e6c8u; recomp_jump(c, 0x603e6cau); return;
}

void fn_0603e6ca(X86 *RECOMP_CTX c) {
    {   /* 0603e6ca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e6d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e6cau; recomp_jump(c, 0x603e6d0u); return;
}

void fn_0603e6d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e6d0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e6d0u; recomp_jump(c, 0x603e6d2u); return;
}

void fn_0603e6d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603e6d2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e6d2u; recomp_jump(c, 0x603e6d5u); return;
}

void fn_0603e6d5(X86 *RECOMP_CTX c) {
    {   /* 0603e6d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e6d5u; recomp_jump(c, 0x603e6d6u); return;
}

void fn_0603e6d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e6d6 MOV ECX,ESI */
    c->eip = 0x603e6d6u; recomp_jump(c, 0x603e6d8u); return;
}

void fn_0603e6d8(X86 *RECOMP_CTX c) {
    {   /* 0603e6d8 CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e6dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e6d8u; recomp_jump(c, 0x603e6dbu); return;
}

void fn_0603e6db(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603e6db MOV EDX,dword ptr [EDI] */
    c->eip = 0x603e6dbu; recomp_jump(c, 0x603e6ddu); return;
}

void fn_0603e6dd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e6dd MOV ESI,EAX */
    c->eip = 0x603e6ddu; recomp_jump(c, 0x603e6dfu); return;
}

void fn_0603e6df(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e6df LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e6dfu; recomp_jump(c, 0x603e6e2u); return;
}

void fn_0603e6e2(X86 *RECOMP_CTX c) {
    {   /* 0603e6e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e6e2u; recomp_jump(c, 0x603e6e3u); return;
}

void fn_0603e6e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603e6e3 MOV ECX,EDI */
    c->eip = 0x603e6e3u; recomp_jump(c, 0x603e6e5u); return;
}

void fn_0603e6e5(X86 *RECOMP_CTX c) {
    {   /* 0603e6e5 CALL dword ptr [EDX + 0x7c] */
        uint32_t t_ = rd32((c->r[2] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e6e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e6e5u; recomp_jump(c, 0x603e6e8u); return;
}

void fn_0603e6e8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603e6e8 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603e6e8u; recomp_jump(c, 0x603e6ebu); return;
}

void fn_0603e6eb(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603e6eb MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603e6ebu; recomp_jump(c, 0x603e6eeu); return;
}

void fn_0603e6ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603e6ee MOV EAX,dword ptr [EAX] */
    c->eip = 0x603e6eeu; recomp_jump(c, 0x603e6f0u); return;
}

void fn_0603e6f0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e6f0 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e6f0u; recomp_jump(c, 0x603e6f2u); return;
}

void fn_0603e6f2(X86 *RECOMP_CTX c) {
    {   /* 0603e6f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e6f2u; recomp_jump(c, 0x603e6f3u); return;
}

void fn_0603e6f3(X86 *RECOMP_CTX c) {
    {   /* 0603e6f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e6f3u; recomp_jump(c, 0x603e6f4u); return;
}

void fn_0603e6f4(X86 *RECOMP_CTX c) {
    {   /* 0603e6f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e6f4u; recomp_jump(c, 0x603e6f5u); return;
}

void fn_0603e6f5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e6f5 MOV ECX,EBX */
    c->eip = 0x603e6f5u; recomp_jump(c, 0x603e6f7u); return;
}

void fn_0603e6f7(X86 *RECOMP_CTX c) {
    {   /* 0603e6f7 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e6fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e6f7u; recomp_jump(c, 0x603e6fdu); return;
}

void fn_0603e6fd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603e6fd MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603e6fdu; recomp_jump(c, 0x603e703u); return;
}

void fn_0603e703(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e703 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e703u; recomp_jump(c, 0x603e705u); return;
}

void fn_0603e705(X86 *RECOMP_CTX c) {
    {   /* 0603e705 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e708u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e705u; recomp_jump(c, 0x603e708u); return;
}

void fn_0603e708(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e708 MOV ESI,EAX */
    c->eip = 0x603e708u; recomp_jump(c, 0x603e70au); return;
}

void fn_0603e70a(X86 *RECOMP_CTX c) {
    {   /* 0603e70a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e70au; recomp_jump(c, 0x603e70cu); return;
}

void fn_0603e70c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e70cu; recomp_jump(c, 0x603e780u); return; }  /* 0603e70c JE 0x603e780 */
    c->eip = 0x603e70cu; recomp_jump(c, 0x603e70eu); return;
}

void fn_0603e70e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e70e MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e70eu; recomp_jump(c, 0x603e710u); return;
}

void fn_0603e710(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e710 MOV ECX,ESI */
    c->eip = 0x603e710u; recomp_jump(c, 0x603e712u); return;
}

void fn_0603e712(X86 *RECOMP_CTX c) {
    {   /* 0603e712 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e715u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e712u; recomp_jump(c, 0x603e715u); return;
}

void fn_0603e715(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e715 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e715u; recomp_jump(c, 0x603e717u); return;
}

void fn_0603e717(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e717 MOV EBX,EAX */
    c->eip = 0x603e717u; recomp_jump(c, 0x603e719u); return;
}

void fn_0603e719(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603e719 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603e719u; recomp_jump(c, 0x603e71cu); return;
}

void fn_0603e71c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603e71c MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603e71cu; recomp_jump(c, 0x603e71fu); return;
}

void fn_0603e71f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e71f MOV ECX,ESI */
    c->eip = 0x603e71fu; recomp_jump(c, 0x603e721u); return;
}

void fn_0603e721(X86 *RECOMP_CTX c) {
    {   /* 0603e721 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e727u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e721u; recomp_jump(c, 0x603e727u); return;
}

void fn_0603e727(X86 *RECOMP_CTX c) {
    {   /* 0603e727 CMP EBX,EAX */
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
    c->eip = 0x603e727u; recomp_jump(c, 0x603e729u); return;
}

void fn_0603e729(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e729u; recomp_jump(c, 0x603e780u); return; }  /* 0603e729 JE 0x603e780 */
    c->eip = 0x603e729u; recomp_jump(c, 0x603e72bu); return;
}

void fn_0603e72b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e72b MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e72bu; recomp_jump(c, 0x603e72eu); return;
}

void fn_0603e72e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603e72e MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603e72eu; recomp_jump(c, 0x603e734u); return;
}

void fn_0603e734(X86 *RECOMP_CTX c) {
    {   /* 0603e734 ADD ECX,0x22c */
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
    c->eip = 0x603e734u; recomp_jump(c, 0x603e73au); return;
}

void fn_0603e73a(X86 *RECOMP_CTX c) {
    {   /* 0603e73a CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e73du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e73au; recomp_jump(c, 0x603e73du); return;
}

void fn_0603e73d(X86 *RECOMP_CTX c) {
    {   /* 0603e73d CMP EAX,0x3 */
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
    c->eip = 0x603e73du; recomp_jump(c, 0x603e740u); return;
}

void fn_0603e740(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603e740u; recomp_jump(c, 0x603e780u); return; }  /* 0603e740 JNE 0x603e780 */
    c->eip = 0x603e740u; recomp_jump(c, 0x603e742u); return;
}

void fn_0603e742(X86 *RECOMP_CTX c) {
    {   /* 0603e742 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e747u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e742u; recomp_jump(c, 0x603e747u); return;
}

void fn_0603e747(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e747 MOV ESI,EAX */
    c->eip = 0x603e747u; recomp_jump(c, 0x603e749u); return;
}

void fn_0603e749(X86 *RECOMP_CTX c) {
    {   /* 0603e749 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e74eu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e749u; recomp_jump(c, 0x603e74eu); return;
}

void fn_0603e74e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e74e MOV EBX,EAX */
    c->eip = 0x603e74eu; recomp_jump(c, 0x603e750u); return;
}

void fn_0603e750(X86 *RECOMP_CTX c) {
    {   /* 0603e750 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e755u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e750u; recomp_jump(c, 0x603e755u); return;
}

void fn_0603e755(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e755 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e755u; recomp_jump(c, 0x603e757u); return;
}

void fn_0603e757(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603e757 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603e757u; recomp_jump(c, 0x603e75au); return;
}

void fn_0603e75a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e75a LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e75au; recomp_jump(c, 0x603e75du); return;
}

void fn_0603e75d(X86 *RECOMP_CTX c) {
    {   /* 0603e75d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e75du; recomp_jump(c, 0x603e75eu); return;
}

void fn_0603e75e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e75e MOV ECX,ESI */
    c->eip = 0x603e75eu; recomp_jump(c, 0x603e760u); return;
}

void fn_0603e760(X86 *RECOMP_CTX c) {
    {   /* 0603e760 CALL dword ptr [EDX + 0x7c] */
        uint32_t t_ = rd32((c->r[2] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e763u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e760u; recomp_jump(c, 0x603e763u); return;
}

void fn_0603e763(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e763 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e763u; recomp_jump(c, 0x603e765u); return;
}

void fn_0603e765(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e765 MOV ESI,EAX */
    c->eip = 0x603e765u; recomp_jump(c, 0x603e767u); return;
}

void fn_0603e767(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603e767 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e767u; recomp_jump(c, 0x603e76au); return;
}

void fn_0603e76a(X86 *RECOMP_CTX c) {
    {   /* 0603e76a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e76au; recomp_jump(c, 0x603e76bu); return;
}

void fn_0603e76b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e76b MOV ECX,EBX */
    c->eip = 0x603e76bu; recomp_jump(c, 0x603e76du); return;
}

void fn_0603e76d(X86 *RECOMP_CTX c) {
    {   /* 0603e76d CALL dword ptr [EDX + 0x7c] */
        uint32_t t_ = rd32((c->r[2] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e770u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e76du; recomp_jump(c, 0x603e770u); return;
}

void fn_0603e770(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603e770 MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603e770u; recomp_jump(c, 0x603e773u); return;
}

void fn_0603e773(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e773 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e773u; recomp_jump(c, 0x603e776u); return;
}

void fn_0603e776(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603e776 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603e776u; recomp_jump(c, 0x603e778u); return;
}

void fn_0603e778(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e778 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e778u; recomp_jump(c, 0x603e77au); return;
}

void fn_0603e77a(X86 *RECOMP_CTX c) {
    {   /* 0603e77a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e77au; recomp_jump(c, 0x603e77bu); return;
}

void fn_0603e77b(X86 *RECOMP_CTX c) {
    {   /* 0603e77b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e77bu; recomp_jump(c, 0x603e77cu); return;
}

void fn_0603e77c(X86 *RECOMP_CTX c) {
    {   /* 0603e77c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e77cu; recomp_jump(c, 0x603e77du); return;
}

void fn_0603e77d(X86 *RECOMP_CTX c) {
    {   /* 0603e77d CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e780u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e77du; recomp_jump(c, 0x603e780u); return;
}

void fn_0603e780(X86 *RECOMP_CTX c) {
    {   /* 0603e780 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603e780u; recomp_jump(c, 0x603e781u); return;
}

void fn_0603e781(X86 *RECOMP_CTX c) {
    {   /* 0603e781 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603e781u; recomp_jump(c, 0x603e782u); return;
}

void fn_0603e782(X86 *RECOMP_CTX c) {
    {   /* 0603e782 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603e782u; recomp_jump(c, 0x603e783u); return;
}

void fn_0603e783(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603e783 MOV ESP,EBP */
    c->eip = 0x603e783u; recomp_jump(c, 0x603e785u); return;
}

void fn_0603e785(X86 *RECOMP_CTX c) {
    {   /* 0603e785 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603e785u; recomp_jump(c, 0x603e786u); return;
}

void fn_0603e786(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603e786 RET 0xc */
}

void fn_0603e790(X86 *RECOMP_CTX c) {
    {   /* 0603e790 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e790u; recomp_jump(c, 0x603e791u); return;
}

void fn_0603e791(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603e791 MOV EBP,ESP */
    c->eip = 0x603e791u; recomp_jump(c, 0x603e793u); return;
}

void fn_0603e793(X86 *RECOMP_CTX c) {
    {   /* 0603e793 SUB ESP,0x6c */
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
    c->eip = 0x603e793u; recomp_jump(c, 0x603e796u); return;
}

void fn_0603e796(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603e796 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e796u; recomp_jump(c, 0x603e799u); return;
}

void fn_0603e799(X86 *RECOMP_CTX c) {
    {   /* 0603e799 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e799u; recomp_jump(c, 0x603e79bu); return;
}

void fn_0603e79b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603e79b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603e79bu; recomp_jump(c, 0x603e79eu); return;
}

void fn_0603e79e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e79eu; recomp_jump(c, 0x603e7a5u); return; }  /* 0603e79e JL 0x603e7a5 */
    c->eip = 0x603e79eu; recomp_jump(c, 0x603e7a0u); return;
}

void fn_0603e7a0(X86 *RECOMP_CTX c) {
    {   /* 0603e7a0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603e7a0u; recomp_jump(c, 0x603e7a3u); return;
}

void fn_0603e7a3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e7a3u; recomp_jump(c, 0x603e7a6u); return; }  /* 0603e7a3 JL 0x603e7a6 */
    c->eip = 0x603e7a3u; recomp_jump(c, 0x603e7a5u); return;
}

void fn_0603e7a5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603e7a5 INT3 */
}

void fn_0603e7a6(X86 *RECOMP_CTX c) {
    {   /* 0603e7a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e7a6u; recomp_jump(c, 0x603e7a7u); return;
}

void fn_0603e7a7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603e7a7 SHL EAX,0x5 */
    c->eip = 0x603e7a7u; recomp_jump(c, 0x603e7aau); return;
}

void fn_0603e7aa(X86 *RECOMP_CTX c) {
    {   /* 0603e7aa ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603e7aau; recomp_jump(c, 0x603e7acu); return;
}

void fn_0603e7ac(X86 *RECOMP_CTX c) {
    {   /* 0603e7ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e7acu; recomp_jump(c, 0x603e7adu); return;
}

void fn_0603e7ad(X86 *RECOMP_CTX c) {
    {   /* 0603e7ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e7adu; recomp_jump(c, 0x603e7aeu); return;
}

void fn_0603e7ae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603e7ae MOV ECX,EAX */
    c->eip = 0x603e7aeu; recomp_jump(c, 0x603e7b0u); return;
}

void fn_0603e7b0(X86 *RECOMP_CTX c) {
    {   /* 0603e7b0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e7b5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603e7b0u; recomp_jump(c, 0x603e7b5u); return;
}

void fn_0603e7b5(X86 *RECOMP_CTX c) {
    {   /* 0603e7b5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603e7b5u; recomp_jump(c, 0x603e7b8u); return;
}

void fn_0603e7b8(X86 *RECOMP_CTX c) {
    {   /* 0603e7b8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e7b8u; recomp_jump(c, 0x603e7bdu); return;
}

void fn_0603e7bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e7bd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e7bdu; recomp_jump(c, 0x603e7c0u); return;
}

void fn_0603e7c0(X86 *RECOMP_CTX c) {
    {   /* 0603e7c0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e7c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e7c0u; recomp_jump(c, 0x603e7c6u); return;
}

void fn_0603e7c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e7c6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e7c6u; recomp_jump(c, 0x603e7ccu); return;
}

void fn_0603e7cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e7cc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e7ccu; recomp_jump(c, 0x603e7ceu); return;
}

void fn_0603e7ce(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603e7ce LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e7ceu; recomp_jump(c, 0x603e7d1u); return;
}

void fn_0603e7d1(X86 *RECOMP_CTX c) {
    {   /* 0603e7d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e7d1u; recomp_jump(c, 0x603e7d2u); return;
}

void fn_0603e7d2(X86 *RECOMP_CTX c) {
    {   /* 0603e7d2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e7d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e7d2u; recomp_jump(c, 0x603e7d5u); return;
}

void fn_0603e7d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e7d5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e7d5u; recomp_jump(c, 0x603e7d8u); return;
}

void fn_0603e7d8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e7d8 MOV ESI,EAX */
    c->eip = 0x603e7d8u; recomp_jump(c, 0x603e7dau); return;
}

void fn_0603e7da(X86 *RECOMP_CTX c) {
    {   /* 0603e7da CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e7e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e7dau; recomp_jump(c, 0x603e7e0u); return;
}

void fn_0603e7e0(X86 *RECOMP_CTX c) {
    {   /* 0603e7e0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e7e0u; recomp_jump(c, 0x603e7e5u); return;
}

void fn_0603e7e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e7e5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e7e5u; recomp_jump(c, 0x603e7e8u); return;
}

void fn_0603e7e8(X86 *RECOMP_CTX c) {
    {   /* 0603e7e8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e7eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e7e8u; recomp_jump(c, 0x603e7eeu); return;
}

void fn_0603e7ee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e7ee MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e7eeu; recomp_jump(c, 0x603e7f4u); return;
}

void fn_0603e7f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e7f4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e7f4u; recomp_jump(c, 0x603e7f6u); return;
}

void fn_0603e7f6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603e7f6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e7f6u; recomp_jump(c, 0x603e7f9u); return;
}

void fn_0603e7f9(X86 *RECOMP_CTX c) {
    {   /* 0603e7f9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e7f9u; recomp_jump(c, 0x603e7fau); return;
}

void fn_0603e7fa(X86 *RECOMP_CTX c) {
    {   /* 0603e7fa CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e7fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e7fau; recomp_jump(c, 0x603e7fdu); return;
}

void fn_0603e7fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e7fd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e7fdu; recomp_jump(c, 0x603e800u); return;
}

void fn_0603e800(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603e800 MOV EDI,EAX */
    c->eip = 0x603e800u; recomp_jump(c, 0x603e802u); return;
}

void fn_0603e802(X86 *RECOMP_CTX c) {
    {   /* 0603e802 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e808u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e802u; recomp_jump(c, 0x603e808u); return;
}

void fn_0603e808(X86 *RECOMP_CTX c) {
    {   /* 0603e808 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e808u; recomp_jump(c, 0x603e80du); return;
}

void fn_0603e80d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e80d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e80du; recomp_jump(c, 0x603e810u); return;
}

void fn_0603e810(X86 *RECOMP_CTX c) {
    {   /* 0603e810 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e816u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e810u; recomp_jump(c, 0x603e816u); return;
}

void fn_0603e816(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e816 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e816u; recomp_jump(c, 0x603e81cu); return;
}

void fn_0603e81c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e81c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e81cu; recomp_jump(c, 0x603e81eu); return;
}

void fn_0603e81e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603e81e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e81eu; recomp_jump(c, 0x603e821u); return;
}

void fn_0603e821(X86 *RECOMP_CTX c) {
    {   /* 0603e821 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e821u; recomp_jump(c, 0x603e822u); return;
}

void fn_0603e822(X86 *RECOMP_CTX c) {
    {   /* 0603e822 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e825u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e822u; recomp_jump(c, 0x603e825u); return;
}

void fn_0603e825(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e825 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e825u; recomp_jump(c, 0x603e828u); return;
}

void fn_0603e828(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e828 MOV EBX,EAX */
    c->eip = 0x603e828u; recomp_jump(c, 0x603e82au); return;
}

void fn_0603e82a(X86 *RECOMP_CTX c) {
    {   /* 0603e82a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e830u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e82au; recomp_jump(c, 0x603e830u); return;
}

void fn_0603e830(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e830 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e830u; recomp_jump(c, 0x603e832u); return;
}

void fn_0603e832(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603e832 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e832u; recomp_jump(c, 0x603e835u); return;
}

void fn_0603e835(X86 *RECOMP_CTX c) {
    {   /* 0603e835 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e835u; recomp_jump(c, 0x603e836u); return;
}

void fn_0603e836(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e836 MOV ECX,ESI */
    c->eip = 0x603e836u; recomp_jump(c, 0x603e838u); return;
}

void fn_0603e838(X86 *RECOMP_CTX c) {
    {   /* 0603e838 CALL dword ptr [EAX + 0x74] */
        uint32_t t_ = rd32((c->r[0] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e83bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e838u; recomp_jump(c, 0x603e83bu); return;
}

void fn_0603e83b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603e83b MOV EDX,dword ptr [EDI] */
    c->eip = 0x603e83bu; recomp_jump(c, 0x603e83du); return;
}

void fn_0603e83d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e83d MOV ESI,EAX */
    c->eip = 0x603e83du; recomp_jump(c, 0x603e83fu); return;
}

void fn_0603e83f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e83f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e83fu; recomp_jump(c, 0x603e842u); return;
}

void fn_0603e842(X86 *RECOMP_CTX c) {
    {   /* 0603e842 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e842u; recomp_jump(c, 0x603e843u); return;
}

void fn_0603e843(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603e843 MOV ECX,EDI */
    c->eip = 0x603e843u; recomp_jump(c, 0x603e845u); return;
}

void fn_0603e845(X86 *RECOMP_CTX c) {
    {   /* 0603e845 CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e848u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e845u; recomp_jump(c, 0x603e848u); return;
}

void fn_0603e848(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603e848 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603e848u; recomp_jump(c, 0x603e84bu); return;
}

void fn_0603e84b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0603e84b MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x603e84bu; recomp_jump(c, 0x603e84eu); return;
}

void fn_0603e84e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603e84e MOV EAX,dword ptr [EAX] */
    c->eip = 0x603e84eu; recomp_jump(c, 0x603e850u); return;
}

void fn_0603e850(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e850 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e850u; recomp_jump(c, 0x603e852u); return;
}

void fn_0603e852(X86 *RECOMP_CTX c) {
    {   /* 0603e852 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e852u; recomp_jump(c, 0x603e853u); return;
}

void fn_0603e853(X86 *RECOMP_CTX c) {
    {   /* 0603e853 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e853u; recomp_jump(c, 0x603e854u); return;
}

void fn_0603e854(X86 *RECOMP_CTX c) {
    {   /* 0603e854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e854u; recomp_jump(c, 0x603e855u); return;
}

void fn_0603e855(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e855 MOV ECX,EBX */
    c->eip = 0x603e855u; recomp_jump(c, 0x603e857u); return;
}

void fn_0603e857(X86 *RECOMP_CTX c) {
    {   /* 0603e857 CALL dword ptr [EDX + 0x78] */
        uint32_t t_ = rd32((c->r[2] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e85au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e857u; recomp_jump(c, 0x603e85au); return;
}

void fn_0603e85a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603e85a MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603e85au; recomp_jump(c, 0x603e860u); return;
}

void fn_0603e860(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e860 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e860u; recomp_jump(c, 0x603e862u); return;
}

void fn_0603e862(X86 *RECOMP_CTX c) {
    {   /* 0603e862 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e865u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e862u; recomp_jump(c, 0x603e865u); return;
}

void fn_0603e865(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e865 MOV ESI,EAX */
    c->eip = 0x603e865u; recomp_jump(c, 0x603e867u); return;
}

void fn_0603e867(X86 *RECOMP_CTX c) {
    {   /* 0603e867 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e867u; recomp_jump(c, 0x603e869u); return;
}

void fn_0603e869(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e869u; recomp_jump(c, 0x603e8ddu); return; }  /* 0603e869 JE 0x603e8dd */
    c->eip = 0x603e869u; recomp_jump(c, 0x603e86bu); return;
}

void fn_0603e86b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e86b MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e86bu; recomp_jump(c, 0x603e86du); return;
}

void fn_0603e86d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e86d MOV ECX,ESI */
    c->eip = 0x603e86du; recomp_jump(c, 0x603e86fu); return;
}

void fn_0603e86f(X86 *RECOMP_CTX c) {
    {   /* 0603e86f CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e872u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e86fu; recomp_jump(c, 0x603e872u); return;
}

void fn_0603e872(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e872 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e872u; recomp_jump(c, 0x603e874u); return;
}

void fn_0603e874(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e874 MOV EBX,EAX */
    c->eip = 0x603e874u; recomp_jump(c, 0x603e876u); return;
}

void fn_0603e876(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603e876 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603e876u; recomp_jump(c, 0x603e879u); return;
}

void fn_0603e879(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603e879 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603e879u; recomp_jump(c, 0x603e87cu); return;
}

void fn_0603e87c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e87c MOV ECX,ESI */
    c->eip = 0x603e87cu; recomp_jump(c, 0x603e87eu); return;
}

void fn_0603e87e(X86 *RECOMP_CTX c) {
    {   /* 0603e87e CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e884u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e87eu; recomp_jump(c, 0x603e884u); return;
}

void fn_0603e884(X86 *RECOMP_CTX c) {
    {   /* 0603e884 CMP EBX,EAX */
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
    c->eip = 0x603e884u; recomp_jump(c, 0x603e886u); return;
}

void fn_0603e886(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e886u; recomp_jump(c, 0x603e8ddu); return; }  /* 0603e886 JE 0x603e8dd */
    c->eip = 0x603e886u; recomp_jump(c, 0x603e888u); return;
}

void fn_0603e888(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e888 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e888u; recomp_jump(c, 0x603e88bu); return;
}

void fn_0603e88b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603e88b MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603e88bu; recomp_jump(c, 0x603e891u); return;
}

void fn_0603e891(X86 *RECOMP_CTX c) {
    {   /* 0603e891 ADD ECX,0x22c */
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
    c->eip = 0x603e891u; recomp_jump(c, 0x603e897u); return;
}

void fn_0603e897(X86 *RECOMP_CTX c) {
    {   /* 0603e897 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e89au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e897u; recomp_jump(c, 0x603e89au); return;
}

void fn_0603e89a(X86 *RECOMP_CTX c) {
    {   /* 0603e89a CMP EAX,0x3 */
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
    c->eip = 0x603e89au; recomp_jump(c, 0x603e89du); return;
}

void fn_0603e89d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603e89du; recomp_jump(c, 0x603e8ddu); return; }  /* 0603e89d JNE 0x603e8dd */
    c->eip = 0x603e89du; recomp_jump(c, 0x603e89fu); return;
}

void fn_0603e89f(X86 *RECOMP_CTX c) {
    {   /* 0603e89f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e8a4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e89fu; recomp_jump(c, 0x603e8a4u); return;
}

void fn_0603e8a4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e8a4 MOV ESI,EAX */
    c->eip = 0x603e8a4u; recomp_jump(c, 0x603e8a6u); return;
}

void fn_0603e8a6(X86 *RECOMP_CTX c) {
    {   /* 0603e8a6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e8abu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e8a6u; recomp_jump(c, 0x603e8abu); return;
}

void fn_0603e8ab(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e8ab MOV EBX,EAX */
    c->eip = 0x603e8abu; recomp_jump(c, 0x603e8adu); return;
}

void fn_0603e8ad(X86 *RECOMP_CTX c) {
    {   /* 0603e8ad CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e8b2u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603e8adu; recomp_jump(c, 0x603e8b2u); return;
}

void fn_0603e8b2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e8b2 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e8b2u; recomp_jump(c, 0x603e8b4u); return;
}

void fn_0603e8b4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603e8b4 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603e8b4u; recomp_jump(c, 0x603e8b7u); return;
}

void fn_0603e8b7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e8b7 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e8b7u; recomp_jump(c, 0x603e8bau); return;
}

void fn_0603e8ba(X86 *RECOMP_CTX c) {
    {   /* 0603e8ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e8bau; recomp_jump(c, 0x603e8bbu); return;
}

void fn_0603e8bb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e8bb MOV ECX,ESI */
    c->eip = 0x603e8bbu; recomp_jump(c, 0x603e8bdu); return;
}

void fn_0603e8bd(X86 *RECOMP_CTX c) {
    {   /* 0603e8bd CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e8c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e8bdu; recomp_jump(c, 0x603e8c0u); return;
}

void fn_0603e8c0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e8c0 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e8c0u; recomp_jump(c, 0x603e8c2u); return;
}

void fn_0603e8c2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e8c2 MOV ESI,EAX */
    c->eip = 0x603e8c2u; recomp_jump(c, 0x603e8c4u); return;
}

void fn_0603e8c4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603e8c4 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e8c4u; recomp_jump(c, 0x603e8c7u); return;
}

void fn_0603e8c7(X86 *RECOMP_CTX c) {
    {   /* 0603e8c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e8c7u; recomp_jump(c, 0x603e8c8u); return;
}

void fn_0603e8c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e8c8 MOV ECX,EBX */
    c->eip = 0x603e8c8u; recomp_jump(c, 0x603e8cau); return;
}

void fn_0603e8ca(X86 *RECOMP_CTX c) {
    {   /* 0603e8ca CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e8cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e8cau; recomp_jump(c, 0x603e8cdu); return;
}

void fn_0603e8cd(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0603e8cd MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x603e8cdu; recomp_jump(c, 0x603e8d0u); return;
}

void fn_0603e8d0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e8d0 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e8d0u; recomp_jump(c, 0x603e8d3u); return;
}

void fn_0603e8d3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603e8d3 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603e8d3u; recomp_jump(c, 0x603e8d5u); return;
}

void fn_0603e8d5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e8d5 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e8d5u; recomp_jump(c, 0x603e8d7u); return;
}

void fn_0603e8d7(X86 *RECOMP_CTX c) {
    {   /* 0603e8d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e8d7u; recomp_jump(c, 0x603e8d8u); return;
}

void fn_0603e8d8(X86 *RECOMP_CTX c) {
    {   /* 0603e8d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e8d8u; recomp_jump(c, 0x603e8d9u); return;
}

void fn_0603e8d9(X86 *RECOMP_CTX c) {
    {   /* 0603e8d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e8d9u; recomp_jump(c, 0x603e8dau); return;
}

void fn_0603e8da(X86 *RECOMP_CTX c) {
    {   /* 0603e8da CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e8ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e8dau; recomp_jump(c, 0x603e8ddu); return;
}

void fn_0603e8dd(X86 *RECOMP_CTX c) {
    {   /* 0603e8dd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603e8ddu; recomp_jump(c, 0x603e8deu); return;
}

void fn_0603e8de(X86 *RECOMP_CTX c) {
    {   /* 0603e8de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603e8deu; recomp_jump(c, 0x603e8dfu); return;
}

void fn_0603e8df(X86 *RECOMP_CTX c) {
    {   /* 0603e8df POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603e8dfu; recomp_jump(c, 0x603e8e0u); return;
}

void fn_0603e8e0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603e8e0 MOV ESP,EBP */
    c->eip = 0x603e8e0u; recomp_jump(c, 0x603e8e2u); return;
}

void fn_0603e8e2(X86 *RECOMP_CTX c) {
    {   /* 0603e8e2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603e8e2u; recomp_jump(c, 0x603e8e3u); return;
}

void fn_0603e8e3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603e8e3 RET 0xc */
}

void fn_0603e8f0(X86 *RECOMP_CTX c) {
    {   /* 0603e8f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e8f0u; recomp_jump(c, 0x603e8f1u); return;
}

void fn_0603e8f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603e8f1 MOV EBP,ESP */
    c->eip = 0x603e8f1u; recomp_jump(c, 0x603e8f3u); return;
}

void fn_0603e8f3(X86 *RECOMP_CTX c) {
    {   /* 0603e8f3 SUB ESP,0x6c */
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
    c->eip = 0x603e8f3u; recomp_jump(c, 0x603e8f6u); return;
}

void fn_0603e8f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603e8f6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e8f6u; recomp_jump(c, 0x603e8f9u); return;
}

void fn_0603e8f9(X86 *RECOMP_CTX c) {
    {   /* 0603e8f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e8f9u; recomp_jump(c, 0x603e8fbu); return;
}

void fn_0603e8fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603e8fb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603e8fbu; recomp_jump(c, 0x603e8feu); return;
}

void fn_0603e8fe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e8feu; recomp_jump(c, 0x603e905u); return; }  /* 0603e8fe JL 0x603e905 */
    c->eip = 0x603e8feu; recomp_jump(c, 0x603e900u); return;
}

void fn_0603e900(X86 *RECOMP_CTX c) {
    {   /* 0603e900 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603e900u; recomp_jump(c, 0x603e903u); return;
}

void fn_0603e903(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603e903u; recomp_jump(c, 0x603e906u); return; }  /* 0603e903 JL 0x603e906 */
    c->eip = 0x603e903u; recomp_jump(c, 0x603e905u); return;
}

void fn_0603e905(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603e905 INT3 */
}

void fn_0603e906(X86 *RECOMP_CTX c) {
    {   /* 0603e906 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e906u; recomp_jump(c, 0x603e907u); return;
}

void fn_0603e907(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603e907 SHL EAX,0x5 */
    c->eip = 0x603e907u; recomp_jump(c, 0x603e90au); return;
}

void fn_0603e90a(X86 *RECOMP_CTX c) {
    {   /* 0603e90a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603e90au; recomp_jump(c, 0x603e90cu); return;
}

void fn_0603e90c(X86 *RECOMP_CTX c) {
    {   /* 0603e90c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e90cu; recomp_jump(c, 0x603e90du); return;
}

void fn_0603e90d(X86 *RECOMP_CTX c) {
    {   /* 0603e90d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e90du; recomp_jump(c, 0x603e90eu); return;
}

void fn_0603e90e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603e90e MOV ECX,EAX */
    c->eip = 0x603e90eu; recomp_jump(c, 0x603e910u); return;
}

void fn_0603e910(X86 *RECOMP_CTX c) {
    {   /* 0603e910 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e915u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603e910u; recomp_jump(c, 0x603e915u); return;
}

void fn_0603e915(X86 *RECOMP_CTX c) {
    {   /* 0603e915 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603e915u; recomp_jump(c, 0x603e918u); return;
}

void fn_0603e918(X86 *RECOMP_CTX c) {
    {   /* 0603e918 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e918u; recomp_jump(c, 0x603e91du); return;
}

void fn_0603e91d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e91d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e91du; recomp_jump(c, 0x603e920u); return;
}

void fn_0603e920(X86 *RECOMP_CTX c) {
    {   /* 0603e920 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e926u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e920u; recomp_jump(c, 0x603e926u); return;
}

void fn_0603e926(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e926 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e926u; recomp_jump(c, 0x603e92cu); return;
}

void fn_0603e92c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e92c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e92cu; recomp_jump(c, 0x603e92eu); return;
}

void fn_0603e92e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603e92e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e92eu; recomp_jump(c, 0x603e931u); return;
}

void fn_0603e931(X86 *RECOMP_CTX c) {
    {   /* 0603e931 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e931u; recomp_jump(c, 0x603e932u); return;
}

void fn_0603e932(X86 *RECOMP_CTX c) {
    {   /* 0603e932 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e935u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e932u; recomp_jump(c, 0x603e935u); return;
}

void fn_0603e935(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603e935 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603e935u; recomp_jump(c, 0x603e938u); return;
}

void fn_0603e938(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e938 MOV ESI,EAX */
    c->eip = 0x603e938u; recomp_jump(c, 0x603e93au); return;
}

void fn_0603e93a(X86 *RECOMP_CTX c) {
    {   /* 0603e93a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e940u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e93au; recomp_jump(c, 0x603e940u); return;
}

void fn_0603e940(X86 *RECOMP_CTX c) {
    {   /* 0603e940 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e940u; recomp_jump(c, 0x603e945u); return;
}

void fn_0603e945(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e945 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e945u; recomp_jump(c, 0x603e948u); return;
}

void fn_0603e948(X86 *RECOMP_CTX c) {
    {   /* 0603e948 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e94eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e948u; recomp_jump(c, 0x603e94eu); return;
}

void fn_0603e94e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e94e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e94eu; recomp_jump(c, 0x603e954u); return;
}

void fn_0603e954(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e954 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e954u; recomp_jump(c, 0x603e956u); return;
}

void fn_0603e956(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603e956 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e956u; recomp_jump(c, 0x603e959u); return;
}

void fn_0603e959(X86 *RECOMP_CTX c) {
    {   /* 0603e959 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e959u; recomp_jump(c, 0x603e95au); return;
}

void fn_0603e95a(X86 *RECOMP_CTX c) {
    {   /* 0603e95a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e95du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e95au; recomp_jump(c, 0x603e95du); return;
}

void fn_0603e95d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603e95d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603e95du; recomp_jump(c, 0x603e960u); return;
}

void fn_0603e960(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603e960 MOV EDI,EAX */
    c->eip = 0x603e960u; recomp_jump(c, 0x603e962u); return;
}

void fn_0603e962(X86 *RECOMP_CTX c) {
    {   /* 0603e962 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e968u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e962u; recomp_jump(c, 0x603e968u); return;
}

void fn_0603e968(X86 *RECOMP_CTX c) {
    {   /* 0603e968 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e968u; recomp_jump(c, 0x603e96du); return;
}

void fn_0603e96d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e96d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e96du; recomp_jump(c, 0x603e970u); return;
}

void fn_0603e970(X86 *RECOMP_CTX c) {
    {   /* 0603e970 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e976u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e970u; recomp_jump(c, 0x603e976u); return;
}

void fn_0603e976(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603e976 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603e976u; recomp_jump(c, 0x603e97cu); return;
}

void fn_0603e97c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603e97c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603e97cu; recomp_jump(c, 0x603e97eu); return;
}

void fn_0603e97e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603e97e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e97eu; recomp_jump(c, 0x603e981u); return;
}

void fn_0603e981(X86 *RECOMP_CTX c) {
    {   /* 0603e981 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e981u; recomp_jump(c, 0x603e982u); return;
}

void fn_0603e982(X86 *RECOMP_CTX c) {
    {   /* 0603e982 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e985u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e982u; recomp_jump(c, 0x603e985u); return;
}

void fn_0603e985(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603e985 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603e985u; recomp_jump(c, 0x603e988u); return;
}

void fn_0603e988(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e988 MOV EBX,EAX */
    c->eip = 0x603e988u; recomp_jump(c, 0x603e98au); return;
}

void fn_0603e98a(X86 *RECOMP_CTX c) {
    {   /* 0603e98a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603e990u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e98au; recomp_jump(c, 0x603e990u); return;
}

void fn_0603e990(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e990 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e990u; recomp_jump(c, 0x603e992u); return;
}

void fn_0603e992(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603e992 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603e992u; recomp_jump(c, 0x603e995u); return;
}

void fn_0603e995(X86 *RECOMP_CTX c) {
    {   /* 0603e995 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e995u; recomp_jump(c, 0x603e996u); return;
}

void fn_0603e996(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e996 MOV ECX,ESI */
    c->eip = 0x603e996u; recomp_jump(c, 0x603e998u); return;
}

void fn_0603e998(X86 *RECOMP_CTX c) {
    {   /* 0603e998 CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e99bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e998u; recomp_jump(c, 0x603e99bu); return;
}

void fn_0603e99b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603e99b MOV EDX,dword ptr [EDI] */
    c->eip = 0x603e99bu; recomp_jump(c, 0x603e99du); return;
}

void fn_0603e99d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e99d MOV ESI,EAX */
    c->eip = 0x603e99du; recomp_jump(c, 0x603e99fu); return;
}

void fn_0603e99f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603e99f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603e99fu; recomp_jump(c, 0x603e9a2u); return;
}

void fn_0603e9a2(X86 *RECOMP_CTX c) {
    {   /* 0603e9a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e9a2u; recomp_jump(c, 0x603e9a3u); return;
}

void fn_0603e9a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603e9a3 MOV ECX,EDI */
    c->eip = 0x603e9a3u; recomp_jump(c, 0x603e9a5u); return;
}

void fn_0603e9a5(X86 *RECOMP_CTX c) {
    {   /* 0603e9a5 CALL dword ptr [EDX + 0x7c] */
        uint32_t t_ = rd32((c->r[2] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603e9a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e9a5u; recomp_jump(c, 0x603e9a8u); return;
}

void fn_0603e9a8(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603e9a8 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603e9a8u; recomp_jump(c, 0x603e9abu); return;
}

void fn_0603e9ab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0603e9ab MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x603e9abu; recomp_jump(c, 0x603e9aeu); return;
}

void fn_0603e9ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603e9ae MOV EAX,dword ptr [EAX] */
    c->eip = 0x603e9aeu; recomp_jump(c, 0x603e9b0u); return;
}

void fn_0603e9b0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603e9b0 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603e9b0u; recomp_jump(c, 0x603e9b2u); return;
}

void fn_0603e9b2(X86 *RECOMP_CTX c) {
    {   /* 0603e9b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e9b2u; recomp_jump(c, 0x603e9b3u); return;
}

void fn_0603e9b3(X86 *RECOMP_CTX c) {
    {   /* 0603e9b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e9b3u; recomp_jump(c, 0x603e9b4u); return;
}

void fn_0603e9b4(X86 *RECOMP_CTX c) {
    {   /* 0603e9b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603e9b4u; recomp_jump(c, 0x603e9b5u); return;
}

void fn_0603e9b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603e9b5 MOV ECX,EBX */
    c->eip = 0x603e9b5u; recomp_jump(c, 0x603e9b7u); return;
}

void fn_0603e9b7(X86 *RECOMP_CTX c) {
    {   /* 0603e9b7 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e9bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e9b7u; recomp_jump(c, 0x603e9bdu); return;
}

void fn_0603e9bd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603e9bd MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603e9bdu; recomp_jump(c, 0x603e9c3u); return;
}

void fn_0603e9c3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603e9c3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603e9c3u; recomp_jump(c, 0x603e9c5u); return;
}

void fn_0603e9c5(X86 *RECOMP_CTX c) {
    {   /* 0603e9c5 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e9c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e9c5u; recomp_jump(c, 0x603e9c8u); return;
}

void fn_0603e9c8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603e9c8 MOV ESI,EAX */
    c->eip = 0x603e9c8u; recomp_jump(c, 0x603e9cau); return;
}

void fn_0603e9ca(X86 *RECOMP_CTX c) {
    {   /* 0603e9ca TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603e9cau; recomp_jump(c, 0x603e9ccu); return;
}

void fn_0603e9cc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e9ccu; recomp_jump(c, 0x603ea40u); return; }  /* 0603e9cc JE 0x603ea40 */
    c->eip = 0x603e9ccu; recomp_jump(c, 0x603e9ceu); return;
}

void fn_0603e9ce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603e9ce MOV EAX,dword ptr [ESI] */
    c->eip = 0x603e9ceu; recomp_jump(c, 0x603e9d0u); return;
}

void fn_0603e9d0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e9d0 MOV ECX,ESI */
    c->eip = 0x603e9d0u; recomp_jump(c, 0x603e9d2u); return;
}

void fn_0603e9d2(X86 *RECOMP_CTX c) {
    {   /* 0603e9d2 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e9d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e9d2u; recomp_jump(c, 0x603e9d5u); return;
}

void fn_0603e9d5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603e9d5 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603e9d5u; recomp_jump(c, 0x603e9d7u); return;
}

void fn_0603e9d7(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603e9d7 MOV EBX,EAX */
    c->eip = 0x603e9d7u; recomp_jump(c, 0x603e9d9u); return;
}

void fn_0603e9d9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603e9d9 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603e9d9u; recomp_jump(c, 0x603e9dcu); return;
}

void fn_0603e9dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603e9dc MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603e9dcu; recomp_jump(c, 0x603e9dfu); return;
}

void fn_0603e9df(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603e9df MOV ECX,ESI */
    c->eip = 0x603e9dfu; recomp_jump(c, 0x603e9e1u); return;
}

void fn_0603e9e1(X86 *RECOMP_CTX c) {
    {   /* 0603e9e1 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e9e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e9e1u; recomp_jump(c, 0x603e9e7u); return;
}

void fn_0603e9e7(X86 *RECOMP_CTX c) {
    {   /* 0603e9e7 CMP EBX,EAX */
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
    c->eip = 0x603e9e7u; recomp_jump(c, 0x603e9e9u); return;
}

void fn_0603e9e9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603e9e9u; recomp_jump(c, 0x603ea40u); return; }  /* 0603e9e9 JE 0x603ea40 */
    c->eip = 0x603e9e9u; recomp_jump(c, 0x603e9ebu); return;
}

void fn_0603e9eb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603e9eb MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603e9ebu; recomp_jump(c, 0x603e9eeu); return;
}

void fn_0603e9ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603e9ee MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603e9eeu; recomp_jump(c, 0x603e9f4u); return;
}

void fn_0603e9f4(X86 *RECOMP_CTX c) {
    {   /* 0603e9f4 ADD ECX,0x22c */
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
    c->eip = 0x603e9f4u; recomp_jump(c, 0x603e9fau); return;
}

void fn_0603e9fa(X86 *RECOMP_CTX c) {
    {   /* 0603e9fa CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e9fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603e9fau; recomp_jump(c, 0x603e9fdu); return;
}

void fn_0603e9fd(X86 *RECOMP_CTX c) {
    {   /* 0603e9fd CMP EAX,0x3 */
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
    c->eip = 0x603e9fdu; recomp_jump(c, 0x603ea00u); return;
}

void fn_0603ea00(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603ea00u; recomp_jump(c, 0x603ea40u); return; }  /* 0603ea00 JNE 0x603ea40 */
    c->eip = 0x603ea00u; recomp_jump(c, 0x603ea02u); return;
}

void fn_0603ea02(X86 *RECOMP_CTX c) {
    {   /* 0603ea02 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ea07u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603ea02u; recomp_jump(c, 0x603ea07u); return;
}

void fn_0603ea07(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ea07 MOV ESI,EAX */
    c->eip = 0x603ea07u; recomp_jump(c, 0x603ea09u); return;
}

void fn_0603ea09(X86 *RECOMP_CTX c) {
    {   /* 0603ea09 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ea0eu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603ea09u; recomp_jump(c, 0x603ea0eu); return;
}

void fn_0603ea0e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603ea0e MOV EBX,EAX */
    c->eip = 0x603ea0eu; recomp_jump(c, 0x603ea10u); return;
}

void fn_0603ea10(X86 *RECOMP_CTX c) {
    {   /* 0603ea10 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ea15u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603ea10u; recomp_jump(c, 0x603ea15u); return;
}

void fn_0603ea15(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603ea15 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603ea15u; recomp_jump(c, 0x603ea17u); return;
}

void fn_0603ea17(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603ea17 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603ea17u; recomp_jump(c, 0x603ea1au); return;
}

void fn_0603ea1a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603ea1a LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603ea1au; recomp_jump(c, 0x603ea1du); return;
}

void fn_0603ea1d(X86 *RECOMP_CTX c) {
    {   /* 0603ea1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ea1du; recomp_jump(c, 0x603ea1eu); return;
}

void fn_0603ea1e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ea1e MOV ECX,ESI */
    c->eip = 0x603ea1eu; recomp_jump(c, 0x603ea20u); return;
}

void fn_0603ea20(X86 *RECOMP_CTX c) {
    {   /* 0603ea20 CALL dword ptr [EDX + 0x7c] */
        uint32_t t_ = rd32((c->r[2] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603ea23u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ea20u; recomp_jump(c, 0x603ea23u); return;
}

void fn_0603ea23(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603ea23 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603ea23u; recomp_jump(c, 0x603ea25u); return;
}

void fn_0603ea25(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ea25 MOV ESI,EAX */
    c->eip = 0x603ea25u; recomp_jump(c, 0x603ea27u); return;
}

void fn_0603ea27(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603ea27 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603ea27u; recomp_jump(c, 0x603ea2au); return;
}

void fn_0603ea2a(X86 *RECOMP_CTX c) {
    {   /* 0603ea2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ea2au; recomp_jump(c, 0x603ea2bu); return;
}

void fn_0603ea2b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603ea2b MOV ECX,EBX */
    c->eip = 0x603ea2bu; recomp_jump(c, 0x603ea2du); return;
}

void fn_0603ea2d(X86 *RECOMP_CTX c) {
    {   /* 0603ea2d CALL dword ptr [EDX + 0x7c] */
        uint32_t t_ = rd32((c->r[2] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603ea30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ea2du; recomp_jump(c, 0x603ea30u); return;
}

void fn_0603ea30(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0603ea30 MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x603ea30u; recomp_jump(c, 0x603ea33u); return;
}

void fn_0603ea33(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603ea33 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603ea33u; recomp_jump(c, 0x603ea36u); return;
}

void fn_0603ea36(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603ea36 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603ea36u; recomp_jump(c, 0x603ea38u); return;
}

void fn_0603ea38(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603ea38 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603ea38u; recomp_jump(c, 0x603ea3au); return;
}

void fn_0603ea3a(X86 *RECOMP_CTX c) {
    {   /* 0603ea3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ea3au; recomp_jump(c, 0x603ea3bu); return;
}

void fn_0603ea3b(X86 *RECOMP_CTX c) {
    {   /* 0603ea3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ea3bu; recomp_jump(c, 0x603ea3cu); return;
}

void fn_0603ea3c(X86 *RECOMP_CTX c) {
    {   /* 0603ea3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ea3cu; recomp_jump(c, 0x603ea3du); return;
}

void fn_0603ea3d(X86 *RECOMP_CTX c) {
    {   /* 0603ea3d CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ea40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ea3du; recomp_jump(c, 0x603ea40u); return;
}

void fn_0603ea40(X86 *RECOMP_CTX c) {
    {   /* 0603ea40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603ea40u; recomp_jump(c, 0x603ea41u); return;
}

void fn_0603ea41(X86 *RECOMP_CTX c) {
    {   /* 0603ea41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603ea41u; recomp_jump(c, 0x603ea42u); return;
}

void fn_0603ea42(X86 *RECOMP_CTX c) {
    {   /* 0603ea42 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603ea42u; recomp_jump(c, 0x603ea43u); return;
}

void fn_0603ea43(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603ea43 MOV ESP,EBP */
    c->eip = 0x603ea43u; recomp_jump(c, 0x603ea45u); return;
}

void fn_0603ea45(X86 *RECOMP_CTX c) {
    {   /* 0603ea45 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603ea45u; recomp_jump(c, 0x603ea46u); return;
}

void fn_0603ea46(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603ea46 RET 0xc */
}

void fn_0603ea50(X86 *RECOMP_CTX c) {
    {   /* 0603ea50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ea50u; recomp_jump(c, 0x603ea51u); return;
}

void fn_0603ea51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603ea51 MOV EBP,ESP */
    c->eip = 0x603ea51u; recomp_jump(c, 0x603ea53u); return;
}

void fn_0603ea53(X86 *RECOMP_CTX c) {
    {   /* 0603ea53 SUB ESP,0x6c */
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
    c->eip = 0x603ea53u; recomp_jump(c, 0x603ea56u); return;
}

void fn_0603ea56(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603ea56 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603ea56u; recomp_jump(c, 0x603ea59u); return;
}

void fn_0603ea59(X86 *RECOMP_CTX c) {
    {   /* 0603ea59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603ea59u; recomp_jump(c, 0x603ea5bu); return;
}

void fn_0603ea5b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603ea5b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603ea5bu; recomp_jump(c, 0x603ea5eu); return;
}

void fn_0603ea5e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603ea5eu; recomp_jump(c, 0x603ea65u); return; }  /* 0603ea5e JL 0x603ea65 */
    c->eip = 0x603ea5eu; recomp_jump(c, 0x603ea60u); return;
}

void fn_0603ea60(X86 *RECOMP_CTX c) {
    {   /* 0603ea60 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603ea60u; recomp_jump(c, 0x603ea63u); return;
}

void fn_0603ea63(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603ea63u; recomp_jump(c, 0x603ea66u); return; }  /* 0603ea63 JL 0x603ea66 */
    c->eip = 0x603ea63u; recomp_jump(c, 0x603ea65u); return;
}

void fn_0603ea65(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603ea65 INT3 */
}

void fn_0603ea66(X86 *RECOMP_CTX c) {
    {   /* 0603ea66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ea66u; recomp_jump(c, 0x603ea67u); return;
}

void fn_0603ea67(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603ea67 SHL EAX,0x5 */
    c->eip = 0x603ea67u; recomp_jump(c, 0x603ea6au); return;
}

void fn_0603ea6a(X86 *RECOMP_CTX c) {
    {   /* 0603ea6a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603ea6au; recomp_jump(c, 0x603ea6cu); return;
}

void fn_0603ea6c(X86 *RECOMP_CTX c) {
    {   /* 0603ea6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ea6cu; recomp_jump(c, 0x603ea6du); return;
}

void fn_0603ea6d(X86 *RECOMP_CTX c) {
    {   /* 0603ea6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ea6du; recomp_jump(c, 0x603ea6eu); return;
}

void fn_0603ea6e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603ea6e MOV ECX,EAX */
    c->eip = 0x603ea6eu; recomp_jump(c, 0x603ea70u); return;
}

void fn_0603ea70(X86 *RECOMP_CTX c) {
    {   /* 0603ea70 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ea75u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603ea70u; recomp_jump(c, 0x603ea75u); return;
}

void fn_0603ea75(X86 *RECOMP_CTX c) {
    {   /* 0603ea75 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603ea75u; recomp_jump(c, 0x603ea78u); return;
}

void fn_0603ea78(X86 *RECOMP_CTX c) {
    {   /* 0603ea78 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ea78u; recomp_jump(c, 0x603ea7du); return;
}

void fn_0603ea7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603ea7d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603ea7du; recomp_jump(c, 0x603ea80u); return;
}

void fn_0603ea80(X86 *RECOMP_CTX c) {
    {   /* 0603ea80 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ea86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ea80u; recomp_jump(c, 0x603ea86u); return;
}

void fn_0603ea86(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603ea86 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603ea86u; recomp_jump(c, 0x603ea8cu); return;
}

void fn_0603ea8c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603ea8c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603ea8cu; recomp_jump(c, 0x603ea8eu); return;
}

void fn_0603ea8e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603ea8e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603ea8eu; recomp_jump(c, 0x603ea91u); return;
}

void fn_0603ea91(X86 *RECOMP_CTX c) {
    {   /* 0603ea91 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ea91u; recomp_jump(c, 0x603ea92u); return;
}

void fn_0603ea92(X86 *RECOMP_CTX c) {
    {   /* 0603ea92 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ea95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ea92u; recomp_jump(c, 0x603ea95u); return;
}

void fn_0603ea95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603ea95 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603ea95u; recomp_jump(c, 0x603ea98u); return;
}

void fn_0603ea98(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ea98 MOV ESI,EAX */
    c->eip = 0x603ea98u; recomp_jump(c, 0x603ea9au); return;
}

void fn_0603ea9a(X86 *RECOMP_CTX c) {
    {   /* 0603ea9a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603eaa0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ea9au; recomp_jump(c, 0x603eaa0u); return;
}

void fn_0603eaa0(X86 *RECOMP_CTX c) {
    {   /* 0603eaa0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eaa0u; recomp_jump(c, 0x603eaa5u); return;
}

void fn_0603eaa5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603eaa5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603eaa5u; recomp_jump(c, 0x603eaa8u); return;
}

void fn_0603eaa8(X86 *RECOMP_CTX c) {
    {   /* 0603eaa8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603eaaeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eaa8u; recomp_jump(c, 0x603eaaeu); return;
}

void fn_0603eaae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603eaae MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603eaaeu; recomp_jump(c, 0x603eab4u); return;
}

void fn_0603eab4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603eab4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603eab4u; recomp_jump(c, 0x603eab6u); return;
}

void fn_0603eab6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603eab6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603eab6u; recomp_jump(c, 0x603eab9u); return;
}

void fn_0603eab9(X86 *RECOMP_CTX c) {
    {   /* 0603eab9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eab9u; recomp_jump(c, 0x603eabau); return;
}

void fn_0603eaba(X86 *RECOMP_CTX c) {
    {   /* 0603eaba CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603eabdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eabau; recomp_jump(c, 0x603eabdu); return;
}

void fn_0603eabd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603eabd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603eabdu; recomp_jump(c, 0x603eac0u); return;
}

void fn_0603eac0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603eac0 MOV EDI,EAX */
    c->eip = 0x603eac0u; recomp_jump(c, 0x603eac2u); return;
}

void fn_0603eac2(X86 *RECOMP_CTX c) {
    {   /* 0603eac2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603eac8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eac2u; recomp_jump(c, 0x603eac8u); return;
}

void fn_0603eac8(X86 *RECOMP_CTX c) {
    {   /* 0603eac8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eac8u; recomp_jump(c, 0x603eacdu); return;
}

void fn_0603eacd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603eacd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603eacdu; recomp_jump(c, 0x603ead0u); return;
}

void fn_0603ead0(X86 *RECOMP_CTX c) {
    {   /* 0603ead0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ead6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ead0u; recomp_jump(c, 0x603ead6u); return;
}

void fn_0603ead6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603ead6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603ead6u; recomp_jump(c, 0x603eadcu); return;
}

void fn_0603eadc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603eadc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603eadcu; recomp_jump(c, 0x603eadeu); return;
}

void fn_0603eade(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603eade LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603eadeu; recomp_jump(c, 0x603eae1u); return;
}

void fn_0603eae1(X86 *RECOMP_CTX c) {
    {   /* 0603eae1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eae1u; recomp_jump(c, 0x603eae2u); return;
}

void fn_0603eae2(X86 *RECOMP_CTX c) {
    {   /* 0603eae2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603eae5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eae2u; recomp_jump(c, 0x603eae5u); return;
}

void fn_0603eae5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603eae5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603eae5u; recomp_jump(c, 0x603eae8u); return;
}

void fn_0603eae8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603eae8 MOV EBX,EAX */
    c->eip = 0x603eae8u; recomp_jump(c, 0x603eaeau); return;
}

void fn_0603eaea(X86 *RECOMP_CTX c) {
    {   /* 0603eaea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603eaf0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eaeau; recomp_jump(c, 0x603eaf0u); return;
}

void fn_0603eaf0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603eaf0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603eaf0u; recomp_jump(c, 0x603eaf2u); return;
}

void fn_0603eaf2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603eaf2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603eaf2u; recomp_jump(c, 0x603eaf5u); return;
}

void fn_0603eaf5(X86 *RECOMP_CTX c) {
    {   /* 0603eaf5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eaf5u; recomp_jump(c, 0x603eaf6u); return;
}

void fn_0603eaf6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603eaf6 MOV ECX,ESI */
    c->eip = 0x603eaf6u; recomp_jump(c, 0x603eaf8u); return;
}

void fn_0603eaf8(X86 *RECOMP_CTX c) {
    {   /* 0603eaf8 CALL dword ptr [EAX + 0x94] */
        uint32_t t_ = rd32((c->r[0] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x603eafeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eaf8u; recomp_jump(c, 0x603eafeu); return;
}

void fn_0603eafe(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603eafe MOV EDX,dword ptr [EDI] */
    c->eip = 0x603eafeu; recomp_jump(c, 0x603eb00u); return;
}

void fn_0603eb00(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603eb00 MOV ESI,EAX */
    c->eip = 0x603eb00u; recomp_jump(c, 0x603eb02u); return;
}

void fn_0603eb02(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603eb02 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603eb02u; recomp_jump(c, 0x603eb05u); return;
}

void fn_0603eb05(X86 *RECOMP_CTX c) {
    {   /* 0603eb05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eb05u; recomp_jump(c, 0x603eb06u); return;
}

void fn_0603eb06(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603eb06 MOV ECX,EDI */
    c->eip = 0x603eb06u; recomp_jump(c, 0x603eb08u); return;
}

void fn_0603eb08(X86 *RECOMP_CTX c) {
    {   /* 0603eb08 CALL dword ptr [EDX + 0x94] */
        uint32_t t_ = rd32((c->r[2] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x603eb0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eb08u; recomp_jump(c, 0x603eb0eu); return;
}

void fn_0603eb0e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603eb0e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603eb0eu; recomp_jump(c, 0x603eb11u); return;
}

void fn_0603eb11(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603eb11 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603eb11u; recomp_jump(c, 0x603eb14u); return;
}

void fn_0603eb14(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603eb14 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603eb14u; recomp_jump(c, 0x603eb17u); return;
}

void fn_0603eb17(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603eb17 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603eb17u; recomp_jump(c, 0x603eb19u); return;
}

void fn_0603eb19(X86 *RECOMP_CTX c) {
    {   /* 0603eb19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eb19u; recomp_jump(c, 0x603eb1au); return;
}

void fn_0603eb1a(X86 *RECOMP_CTX c) {
    {   /* 0603eb1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eb1au; recomp_jump(c, 0x603eb1bu); return;
}

void fn_0603eb1b(X86 *RECOMP_CTX c) {
    {   /* 0603eb1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eb1bu; recomp_jump(c, 0x603eb1cu); return;
}

void fn_0603eb1c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603eb1c MOV ECX,EBX */
    c->eip = 0x603eb1cu; recomp_jump(c, 0x603eb1eu); return;
}

void fn_0603eb1e(X86 *RECOMP_CTX c) {
    {   /* 0603eb1e CALL dword ptr [EDX + 0x98] */
        uint32_t t_ = rd32((c->r[2] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], 0x603eb24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eb1eu; recomp_jump(c, 0x603eb24u); return;
}

void fn_0603eb24(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603eb24 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603eb24u; recomp_jump(c, 0x603eb2au); return;
}

void fn_0603eb2a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603eb2a MOV EDX,dword ptr [ECX] */
    c->eip = 0x603eb2au; recomp_jump(c, 0x603eb2cu); return;
}

void fn_0603eb2c(X86 *RECOMP_CTX c) {
    {   /* 0603eb2c CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603eb2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eb2cu; recomp_jump(c, 0x603eb2fu); return;
}

void fn_0603eb2f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603eb2f MOV ESI,EAX */
    c->eip = 0x603eb2fu; recomp_jump(c, 0x603eb31u); return;
}

void fn_0603eb31(X86 *RECOMP_CTX c) {
    {   /* 0603eb31 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603eb31u; recomp_jump(c, 0x603eb33u); return;
}

void fn_0603eb33(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603eb33u; recomp_jump(c, 0x603ebaeu); return; }  /* 0603eb33 JE 0x603ebae */
    c->eip = 0x603eb33u; recomp_jump(c, 0x603eb35u); return;
}

void fn_0603eb35(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603eb35 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603eb35u; recomp_jump(c, 0x603eb37u); return;
}

void fn_0603eb37(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603eb37 MOV ECX,ESI */
    c->eip = 0x603eb37u; recomp_jump(c, 0x603eb39u); return;
}

void fn_0603eb39(X86 *RECOMP_CTX c) {
    {   /* 0603eb39 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603eb3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eb39u; recomp_jump(c, 0x603eb3cu); return;
}

void fn_0603eb3c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603eb3c MOV EDX,dword ptr [ESI] */
    c->eip = 0x603eb3cu; recomp_jump(c, 0x603eb3eu); return;
}

void fn_0603eb3e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603eb3e MOV EBX,EAX */
    c->eip = 0x603eb3eu; recomp_jump(c, 0x603eb40u); return;
}

void fn_0603eb40(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603eb40 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603eb40u; recomp_jump(c, 0x603eb43u); return;
}

void fn_0603eb43(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603eb43 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603eb43u; recomp_jump(c, 0x603eb46u); return;
}

void fn_0603eb46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603eb46 MOV ECX,ESI */
    c->eip = 0x603eb46u; recomp_jump(c, 0x603eb48u); return;
}

void fn_0603eb48(X86 *RECOMP_CTX c) {
    {   /* 0603eb48 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603eb4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eb48u; recomp_jump(c, 0x603eb4eu); return;
}

void fn_0603eb4e(X86 *RECOMP_CTX c) {
    {   /* 0603eb4e CMP EBX,EAX */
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
    c->eip = 0x603eb4eu; recomp_jump(c, 0x603eb50u); return;
}

void fn_0603eb50(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603eb50u; recomp_jump(c, 0x603ebaeu); return; }  /* 0603eb50 JE 0x603ebae */
    c->eip = 0x603eb50u; recomp_jump(c, 0x603eb52u); return;
}

void fn_0603eb52(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603eb52 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603eb52u; recomp_jump(c, 0x603eb55u); return;
}

void fn_0603eb55(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603eb55 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603eb55u; recomp_jump(c, 0x603eb5bu); return;
}

void fn_0603eb5b(X86 *RECOMP_CTX c) {
    {   /* 0603eb5b ADD ECX,0x22c */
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
    c->eip = 0x603eb5bu; recomp_jump(c, 0x603eb61u); return;
}

void fn_0603eb61(X86 *RECOMP_CTX c) {
    {   /* 0603eb61 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603eb64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eb61u; recomp_jump(c, 0x603eb64u); return;
}

void fn_0603eb64(X86 *RECOMP_CTX c) {
    {   /* 0603eb64 CMP EAX,0x1 */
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
    c->eip = 0x603eb64u; recomp_jump(c, 0x603eb67u); return;
}

void fn_0603eb67(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603eb67u; recomp_jump(c, 0x603ebaeu); return; }  /* 0603eb67 JNE 0x603ebae */
    c->eip = 0x603eb67u; recomp_jump(c, 0x603eb69u); return;
}

void fn_0603eb69(X86 *RECOMP_CTX c) {
    {   /* 0603eb69 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603eb6eu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603eb69u; recomp_jump(c, 0x603eb6eu); return;
}

void fn_0603eb6e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603eb6e MOV ESI,EAX */
    c->eip = 0x603eb6eu; recomp_jump(c, 0x603eb70u); return;
}

void fn_0603eb70(X86 *RECOMP_CTX c) {
    {   /* 0603eb70 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603eb75u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603eb70u; recomp_jump(c, 0x603eb75u); return;
}

void fn_0603eb75(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603eb75 MOV EBX,EAX */
    c->eip = 0x603eb75u; recomp_jump(c, 0x603eb77u); return;
}

void fn_0603eb77(X86 *RECOMP_CTX c) {
    {   /* 0603eb77 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603eb7cu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603eb77u; recomp_jump(c, 0x603eb7cu); return;
}

void fn_0603eb7c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603eb7c MOV EDX,dword ptr [ESI] */
    c->eip = 0x603eb7cu; recomp_jump(c, 0x603eb7eu); return;
}

void fn_0603eb7e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603eb7e MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603eb7eu; recomp_jump(c, 0x603eb81u); return;
}

void fn_0603eb81(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603eb81 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603eb81u; recomp_jump(c, 0x603eb84u); return;
}

void fn_0603eb84(X86 *RECOMP_CTX c) {
    {   /* 0603eb84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eb84u; recomp_jump(c, 0x603eb85u); return;
}

void fn_0603eb85(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603eb85 MOV ECX,ESI */
    c->eip = 0x603eb85u; recomp_jump(c, 0x603eb87u); return;
}

void fn_0603eb87(X86 *RECOMP_CTX c) {
    {   /* 0603eb87 CALL dword ptr [EDX + 0x94] */
        uint32_t t_ = rd32((c->r[2] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x603eb8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eb87u; recomp_jump(c, 0x603eb8du); return;
}

void fn_0603eb8d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603eb8d MOV EDX,dword ptr [EBX] */
    c->eip = 0x603eb8du; recomp_jump(c, 0x603eb8fu); return;
}

void fn_0603eb8f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603eb8f MOV ESI,EAX */
    c->eip = 0x603eb8fu; recomp_jump(c, 0x603eb91u); return;
}

void fn_0603eb91(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603eb91 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603eb91u; recomp_jump(c, 0x603eb94u); return;
}

void fn_0603eb94(X86 *RECOMP_CTX c) {
    {   /* 0603eb94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eb94u; recomp_jump(c, 0x603eb95u); return;
}

void fn_0603eb95(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603eb95 MOV ECX,EBX */
    c->eip = 0x603eb95u; recomp_jump(c, 0x603eb97u); return;
}

void fn_0603eb97(X86 *RECOMP_CTX c) {
    {   /* 0603eb97 CALL dword ptr [EDX + 0x94] */
        uint32_t t_ = rd32((c->r[2] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x603eb9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eb97u; recomp_jump(c, 0x603eb9du); return;
}

void fn_0603eb9d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603eb9d MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603eb9du; recomp_jump(c, 0x603eba0u); return;
}

void fn_0603eba0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603eba0 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603eba0u; recomp_jump(c, 0x603eba3u); return;
}

void fn_0603eba3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603eba3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603eba3u; recomp_jump(c, 0x603eba6u); return;
}

void fn_0603eba6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603eba6 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603eba6u; recomp_jump(c, 0x603eba8u); return;
}

void fn_0603eba8(X86 *RECOMP_CTX c) {
    {   /* 0603eba8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eba8u; recomp_jump(c, 0x603eba9u); return;
}

void fn_0603eba9(X86 *RECOMP_CTX c) {
    {   /* 0603eba9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eba9u; recomp_jump(c, 0x603ebaau); return;
}

void fn_0603ebaa(X86 *RECOMP_CTX c) {
    {   /* 0603ebaa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ebaau; recomp_jump(c, 0x603ebabu); return;
}

void fn_0603ebab(X86 *RECOMP_CTX c) {
    {   /* 0603ebab CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ebaeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ebabu; recomp_jump(c, 0x603ebaeu); return;
}

void fn_0603ebae(X86 *RECOMP_CTX c) {
    {   /* 0603ebae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603ebaeu; recomp_jump(c, 0x603ebafu); return;
}

void fn_0603ebaf(X86 *RECOMP_CTX c) {
    {   /* 0603ebaf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603ebafu; recomp_jump(c, 0x603ebb0u); return;
}

void fn_0603ebb0(X86 *RECOMP_CTX c) {
    {   /* 0603ebb0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603ebb0u; recomp_jump(c, 0x603ebb1u); return;
}

void fn_0603ebb1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603ebb1 MOV ESP,EBP */
    c->eip = 0x603ebb1u; recomp_jump(c, 0x603ebb3u); return;
}

void fn_0603ebb3(X86 *RECOMP_CTX c) {
    {   /* 0603ebb3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603ebb3u; recomp_jump(c, 0x603ebb4u); return;
}

void fn_0603ebb4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603ebb4 RET 0xc */
}

void fn_0603ebc0(X86 *RECOMP_CTX c) {
    {   /* 0603ebc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ebc0u; recomp_jump(c, 0x603ebc1u); return;
}

void fn_0603ebc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603ebc1 MOV EBP,ESP */
    c->eip = 0x603ebc1u; recomp_jump(c, 0x603ebc3u); return;
}

void fn_0603ebc3(X86 *RECOMP_CTX c) {
    {   /* 0603ebc3 SUB ESP,0x6c */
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
    c->eip = 0x603ebc3u; recomp_jump(c, 0x603ebc6u); return;
}

void fn_0603ebc6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603ebc6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603ebc6u; recomp_jump(c, 0x603ebc9u); return;
}

void fn_0603ebc9(X86 *RECOMP_CTX c) {
    {   /* 0603ebc9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603ebc9u; recomp_jump(c, 0x603ebcbu); return;
}

void fn_0603ebcb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603ebcb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603ebcbu; recomp_jump(c, 0x603ebceu); return;
}

void fn_0603ebce(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603ebceu; recomp_jump(c, 0x603ebd5u); return; }  /* 0603ebce JL 0x603ebd5 */
    c->eip = 0x603ebceu; recomp_jump(c, 0x603ebd0u); return;
}

void fn_0603ebd0(X86 *RECOMP_CTX c) {
    {   /* 0603ebd0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603ebd0u; recomp_jump(c, 0x603ebd3u); return;
}

void fn_0603ebd3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603ebd3u; recomp_jump(c, 0x603ebd6u); return; }  /* 0603ebd3 JL 0x603ebd6 */
    c->eip = 0x603ebd3u; recomp_jump(c, 0x603ebd5u); return;
}

void fn_0603ebd5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603ebd5 INT3 */
}

void fn_0603ebd6(X86 *RECOMP_CTX c) {
    {   /* 0603ebd6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ebd6u; recomp_jump(c, 0x603ebd7u); return;
}

void fn_0603ebd7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603ebd7 SHL EAX,0x5 */
    c->eip = 0x603ebd7u; recomp_jump(c, 0x603ebdau); return;
}

void fn_0603ebda(X86 *RECOMP_CTX c) {
    {   /* 0603ebda ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603ebdau; recomp_jump(c, 0x603ebdcu); return;
}

void fn_0603ebdc(X86 *RECOMP_CTX c) {
    {   /* 0603ebdc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ebdcu; recomp_jump(c, 0x603ebddu); return;
}

void fn_0603ebdd(X86 *RECOMP_CTX c) {
    {   /* 0603ebdd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ebddu; recomp_jump(c, 0x603ebdeu); return;
}

void fn_0603ebde(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603ebde MOV ECX,EAX */
    c->eip = 0x603ebdeu; recomp_jump(c, 0x603ebe0u); return;
}

void fn_0603ebe0(X86 *RECOMP_CTX c) {
    {   /* 0603ebe0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ebe5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603ebe0u; recomp_jump(c, 0x603ebe5u); return;
}

void fn_0603ebe5(X86 *RECOMP_CTX c) {
    {   /* 0603ebe5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603ebe5u; recomp_jump(c, 0x603ebe8u); return;
}

void fn_0603ebe8(X86 *RECOMP_CTX c) {
    {   /* 0603ebe8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ebe8u; recomp_jump(c, 0x603ebedu); return;
}

void fn_0603ebed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603ebed LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603ebedu; recomp_jump(c, 0x603ebf0u); return;
}

void fn_0603ebf0(X86 *RECOMP_CTX c) {
    {   /* 0603ebf0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ebf6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ebf0u; recomp_jump(c, 0x603ebf6u); return;
}

void fn_0603ebf6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603ebf6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603ebf6u; recomp_jump(c, 0x603ebfcu); return;
}

void fn_0603ebfc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603ebfc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603ebfcu; recomp_jump(c, 0x603ebfeu); return;
}

void fn_0603ebfe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603ebfe LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603ebfeu; recomp_jump(c, 0x603ec01u); return;
}

void fn_0603ec01(X86 *RECOMP_CTX c) {
    {   /* 0603ec01 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ec01u; recomp_jump(c, 0x603ec02u); return;
}

void fn_0603ec02(X86 *RECOMP_CTX c) {
    {   /* 0603ec02 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ec05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ec02u; recomp_jump(c, 0x603ec05u); return;
}

void fn_0603ec05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603ec05 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603ec05u; recomp_jump(c, 0x603ec08u); return;
}

void fn_0603ec08(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ec08 MOV ESI,EAX */
    c->eip = 0x603ec08u; recomp_jump(c, 0x603ec0au); return;
}

void fn_0603ec0a(X86 *RECOMP_CTX c) {
    {   /* 0603ec0a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ec10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ec0au; recomp_jump(c, 0x603ec10u); return;
}

void fn_0603ec10(X86 *RECOMP_CTX c) {
    {   /* 0603ec10 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ec10u; recomp_jump(c, 0x603ec15u); return;
}

void fn_0603ec15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603ec15 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603ec15u; recomp_jump(c, 0x603ec18u); return;
}

void fn_0603ec18(X86 *RECOMP_CTX c) {
    {   /* 0603ec18 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ec1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ec18u; recomp_jump(c, 0x603ec1eu); return;
}

void fn_0603ec1e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603ec1e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603ec1eu; recomp_jump(c, 0x603ec24u); return;
}

void fn_0603ec24(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603ec24 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603ec24u; recomp_jump(c, 0x603ec26u); return;
}

void fn_0603ec26(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603ec26 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603ec26u; recomp_jump(c, 0x603ec29u); return;
}

void fn_0603ec29(X86 *RECOMP_CTX c) {
    {   /* 0603ec29 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ec29u; recomp_jump(c, 0x603ec2au); return;
}

void fn_0603ec2a(X86 *RECOMP_CTX c) {
    {   /* 0603ec2a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ec2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ec2au; recomp_jump(c, 0x603ec2du); return;
}

void fn_0603ec2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603ec2d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603ec2du; recomp_jump(c, 0x603ec30u); return;
}

void fn_0603ec30(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603ec30 MOV EDI,EAX */
    c->eip = 0x603ec30u; recomp_jump(c, 0x603ec32u); return;
}

void fn_0603ec32(X86 *RECOMP_CTX c) {
    {   /* 0603ec32 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ec38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ec32u; recomp_jump(c, 0x603ec38u); return;
}

void fn_0603ec38(X86 *RECOMP_CTX c) {
    {   /* 0603ec38 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ec38u; recomp_jump(c, 0x603ec3du); return;
}

void fn_0603ec3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603ec3d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603ec3du; recomp_jump(c, 0x603ec40u); return;
}

void fn_0603ec40(X86 *RECOMP_CTX c) {
    {   /* 0603ec40 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ec46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ec40u; recomp_jump(c, 0x603ec46u); return;
}

void fn_0603ec46(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603ec46 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603ec46u; recomp_jump(c, 0x603ec4cu); return;
}

void fn_0603ec4c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603ec4c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603ec4cu; recomp_jump(c, 0x603ec4eu); return;
}

void fn_0603ec4e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603ec4e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603ec4eu; recomp_jump(c, 0x603ec51u); return;
}

void fn_0603ec51(X86 *RECOMP_CTX c) {
    {   /* 0603ec51 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ec51u; recomp_jump(c, 0x603ec52u); return;
}

void fn_0603ec52(X86 *RECOMP_CTX c) {
    {   /* 0603ec52 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ec55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ec52u; recomp_jump(c, 0x603ec55u); return;
}

void fn_0603ec55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603ec55 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603ec55u; recomp_jump(c, 0x603ec58u); return;
}

void fn_0603ec58(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603ec58 MOV EBX,EAX */
    c->eip = 0x603ec58u; recomp_jump(c, 0x603ec5au); return;
}

void fn_0603ec5a(X86 *RECOMP_CTX c) {
    {   /* 0603ec5a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ec60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ec5au; recomp_jump(c, 0x603ec60u); return;
}

void fn_0603ec60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603ec60 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603ec60u; recomp_jump(c, 0x603ec62u); return;
}

void fn_0603ec62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603ec62 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603ec62u; recomp_jump(c, 0x603ec65u); return;
}

void fn_0603ec65(X86 *RECOMP_CTX c) {
    {   /* 0603ec65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ec65u; recomp_jump(c, 0x603ec66u); return;
}

void fn_0603ec66(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ec66 MOV ECX,ESI */
    c->eip = 0x603ec66u; recomp_jump(c, 0x603ec68u); return;
}

void fn_0603ec68(X86 *RECOMP_CTX c) {
    {   /* 0603ec68 CALL dword ptr [EAX + 0x9c] */
        uint32_t t_ = rd32((c->r[0] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603ec6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ec68u; recomp_jump(c, 0x603ec6eu); return;
}

void fn_0603ec6e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603ec6e MOV EDX,dword ptr [EDI] */
    c->eip = 0x603ec6eu; recomp_jump(c, 0x603ec70u); return;
}

void fn_0603ec70(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ec70 MOV ESI,EAX */
    c->eip = 0x603ec70u; recomp_jump(c, 0x603ec72u); return;
}

void fn_0603ec72(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603ec72 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603ec72u; recomp_jump(c, 0x603ec75u); return;
}

void fn_0603ec75(X86 *RECOMP_CTX c) {
    {   /* 0603ec75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ec75u; recomp_jump(c, 0x603ec76u); return;
}

void fn_0603ec76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603ec76 MOV ECX,EDI */
    c->eip = 0x603ec76u; recomp_jump(c, 0x603ec78u); return;
}

void fn_0603ec78(X86 *RECOMP_CTX c) {
    {   /* 0603ec78 CALL dword ptr [EDX + 0x9c] */
        uint32_t t_ = rd32((c->r[2] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603ec7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ec78u; recomp_jump(c, 0x603ec7eu); return;
}

void fn_0603ec7e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603ec7e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603ec7eu; recomp_jump(c, 0x603ec81u); return;
}

void fn_0603ec81(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603ec81 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603ec81u; recomp_jump(c, 0x603ec84u); return;
}

void fn_0603ec84(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603ec84 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603ec84u; recomp_jump(c, 0x603ec87u); return;
}

void fn_0603ec87(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603ec87 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603ec87u; recomp_jump(c, 0x603ec89u); return;
}

void fn_0603ec89(X86 *RECOMP_CTX c) {
    {   /* 0603ec89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ec89u; recomp_jump(c, 0x603ec8au); return;
}

void fn_0603ec8a(X86 *RECOMP_CTX c) {
    {   /* 0603ec8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ec8au; recomp_jump(c, 0x603ec8bu); return;
}

void fn_0603ec8b(X86 *RECOMP_CTX c) {
    {   /* 0603ec8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ec8bu; recomp_jump(c, 0x603ec8cu); return;
}

void fn_0603ec8c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603ec8c MOV ECX,EBX */
    c->eip = 0x603ec8cu; recomp_jump(c, 0x603ec8eu); return;
}

void fn_0603ec8e(X86 *RECOMP_CTX c) {
    {   /* 0603ec8e CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ec94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ec8eu; recomp_jump(c, 0x603ec94u); return;
}

void fn_0603ec94(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603ec94 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603ec94u; recomp_jump(c, 0x603ec9au); return;
}

void fn_0603ec9a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603ec9a MOV EDX,dword ptr [ECX] */
    c->eip = 0x603ec9au; recomp_jump(c, 0x603ec9cu); return;
}

void fn_0603ec9c(X86 *RECOMP_CTX c) {
    {   /* 0603ec9c CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ec9fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ec9cu; recomp_jump(c, 0x603ec9fu); return;
}

void fn_0603ec9f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ec9f MOV ESI,EAX */
    c->eip = 0x603ec9fu; recomp_jump(c, 0x603eca1u); return;
}

void fn_0603eca1(X86 *RECOMP_CTX c) {
    {   /* 0603eca1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603eca1u; recomp_jump(c, 0x603eca3u); return;
}

void fn_0603eca3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603eca3u; recomp_jump(c, 0x603ed1eu); return; }  /* 0603eca3 JE 0x603ed1e */
    c->eip = 0x603eca3u; recomp_jump(c, 0x603eca5u); return;
}

void fn_0603eca5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603eca5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603eca5u; recomp_jump(c, 0x603eca7u); return;
}

void fn_0603eca7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603eca7 MOV ECX,ESI */
    c->eip = 0x603eca7u; recomp_jump(c, 0x603eca9u); return;
}

void fn_0603eca9(X86 *RECOMP_CTX c) {
    {   /* 0603eca9 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ecacu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eca9u; recomp_jump(c, 0x603ecacu); return;
}

void fn_0603ecac(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603ecac MOV EDX,dword ptr [ESI] */
    c->eip = 0x603ecacu; recomp_jump(c, 0x603ecaeu); return;
}

void fn_0603ecae(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603ecae MOV EBX,EAX */
    c->eip = 0x603ecaeu; recomp_jump(c, 0x603ecb0u); return;
}

void fn_0603ecb0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603ecb0 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603ecb0u; recomp_jump(c, 0x603ecb3u); return;
}

void fn_0603ecb3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603ecb3 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603ecb3u; recomp_jump(c, 0x603ecb6u); return;
}

void fn_0603ecb6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ecb6 MOV ECX,ESI */
    c->eip = 0x603ecb6u; recomp_jump(c, 0x603ecb8u); return;
}

void fn_0603ecb8(X86 *RECOMP_CTX c) {
    {   /* 0603ecb8 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ecbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ecb8u; recomp_jump(c, 0x603ecbeu); return;
}

void fn_0603ecbe(X86 *RECOMP_CTX c) {
    {   /* 0603ecbe CMP EBX,EAX */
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
    c->eip = 0x603ecbeu; recomp_jump(c, 0x603ecc0u); return;
}

void fn_0603ecc0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603ecc0u; recomp_jump(c, 0x603ed1eu); return; }  /* 0603ecc0 JE 0x603ed1e */
    c->eip = 0x603ecc0u; recomp_jump(c, 0x603ecc2u); return;
}

void fn_0603ecc2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603ecc2 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603ecc2u; recomp_jump(c, 0x603ecc5u); return;
}

void fn_0603ecc5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603ecc5 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603ecc5u; recomp_jump(c, 0x603eccbu); return;
}

void fn_0603eccb(X86 *RECOMP_CTX c) {
    {   /* 0603eccb ADD ECX,0x22c */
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
    c->eip = 0x603eccbu; recomp_jump(c, 0x603ecd1u); return;
}

void fn_0603ecd1(X86 *RECOMP_CTX c) {
    {   /* 0603ecd1 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ecd4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ecd1u; recomp_jump(c, 0x603ecd4u); return;
}

void fn_0603ecd4(X86 *RECOMP_CTX c) {
    {   /* 0603ecd4 CMP EAX,0x1 */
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
    c->eip = 0x603ecd4u; recomp_jump(c, 0x603ecd7u); return;
}

void fn_0603ecd7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603ecd7u; recomp_jump(c, 0x603ed1eu); return; }  /* 0603ecd7 JNE 0x603ed1e */
    c->eip = 0x603ecd7u; recomp_jump(c, 0x603ecd9u); return;
}

void fn_0603ecd9(X86 *RECOMP_CTX c) {
    {   /* 0603ecd9 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ecdeu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603ecd9u; recomp_jump(c, 0x603ecdeu); return;
}

void fn_0603ecde(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ecde MOV ESI,EAX */
    c->eip = 0x603ecdeu; recomp_jump(c, 0x603ece0u); return;
}

void fn_0603ece0(X86 *RECOMP_CTX c) {
    {   /* 0603ece0 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ece5u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603ece0u; recomp_jump(c, 0x603ece5u); return;
}

void fn_0603ece5(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603ece5 MOV EBX,EAX */
    c->eip = 0x603ece5u; recomp_jump(c, 0x603ece7u); return;
}

void fn_0603ece7(X86 *RECOMP_CTX c) {
    {   /* 0603ece7 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ececu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603ece7u; recomp_jump(c, 0x603ececu); return;
}

void fn_0603ecec(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603ecec MOV EDX,dword ptr [ESI] */
    c->eip = 0x603ececu; recomp_jump(c, 0x603eceeu); return;
}

void fn_0603ecee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603ecee MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603eceeu; recomp_jump(c, 0x603ecf1u); return;
}

void fn_0603ecf1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603ecf1 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603ecf1u; recomp_jump(c, 0x603ecf4u); return;
}

void fn_0603ecf4(X86 *RECOMP_CTX c) {
    {   /* 0603ecf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ecf4u; recomp_jump(c, 0x603ecf5u); return;
}

void fn_0603ecf5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ecf5 MOV ECX,ESI */
    c->eip = 0x603ecf5u; recomp_jump(c, 0x603ecf7u); return;
}

void fn_0603ecf7(X86 *RECOMP_CTX c) {
    {   /* 0603ecf7 CALL dword ptr [EDX + 0x9c] */
        uint32_t t_ = rd32((c->r[2] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603ecfdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ecf7u; recomp_jump(c, 0x603ecfdu); return;
}

void fn_0603ecfd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603ecfd MOV EDX,dword ptr [EBX] */
    c->eip = 0x603ecfdu; recomp_jump(c, 0x603ecffu); return;
}

void fn_0603ecff(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ecff MOV ESI,EAX */
    c->eip = 0x603ecffu; recomp_jump(c, 0x603ed01u); return;
}

void fn_0603ed01(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603ed01 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603ed01u; recomp_jump(c, 0x603ed04u); return;
}

void fn_0603ed04(X86 *RECOMP_CTX c) {
    {   /* 0603ed04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ed04u; recomp_jump(c, 0x603ed05u); return;
}

void fn_0603ed05(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603ed05 MOV ECX,EBX */
    c->eip = 0x603ed05u; recomp_jump(c, 0x603ed07u); return;
}

void fn_0603ed07(X86 *RECOMP_CTX c) {
    {   /* 0603ed07 CALL dword ptr [EDX + 0x9c] */
        uint32_t t_ = rd32((c->r[2] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603ed0du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ed07u; recomp_jump(c, 0x603ed0du); return;
}

void fn_0603ed0d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603ed0d MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603ed0du; recomp_jump(c, 0x603ed10u); return;
}

void fn_0603ed10(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603ed10 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603ed10u; recomp_jump(c, 0x603ed13u); return;
}

void fn_0603ed13(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603ed13 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603ed13u; recomp_jump(c, 0x603ed16u); return;
}

void fn_0603ed16(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603ed16 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603ed16u; recomp_jump(c, 0x603ed18u); return;
}

void fn_0603ed18(X86 *RECOMP_CTX c) {
    {   /* 0603ed18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ed18u; recomp_jump(c, 0x603ed19u); return;
}

void fn_0603ed19(X86 *RECOMP_CTX c) {
    {   /* 0603ed19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ed19u; recomp_jump(c, 0x603ed1au); return;
}

void fn_0603ed1a(X86 *RECOMP_CTX c) {
    {   /* 0603ed1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ed1au; recomp_jump(c, 0x603ed1bu); return;
}

void fn_0603ed1b(X86 *RECOMP_CTX c) {
    {   /* 0603ed1b CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ed1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ed1bu; recomp_jump(c, 0x603ed1eu); return;
}

void fn_0603ed1e(X86 *RECOMP_CTX c) {
    {   /* 0603ed1e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603ed1eu; recomp_jump(c, 0x603ed1fu); return;
}

void fn_0603ed1f(X86 *RECOMP_CTX c) {
    {   /* 0603ed1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603ed1fu; recomp_jump(c, 0x603ed20u); return;
}

void fn_0603ed20(X86 *RECOMP_CTX c) {
    {   /* 0603ed20 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603ed20u; recomp_jump(c, 0x603ed21u); return;
}

void fn_0603ed21(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603ed21 MOV ESP,EBP */
    c->eip = 0x603ed21u; recomp_jump(c, 0x603ed23u); return;
}

void fn_0603ed23(X86 *RECOMP_CTX c) {
    {   /* 0603ed23 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603ed23u; recomp_jump(c, 0x603ed24u); return;
}

void fn_0603ed24(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603ed24 RET 0xc */
}

void fn_0603ed30(X86 *RECOMP_CTX c) {
    {   /* 0603ed30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ed30u; recomp_jump(c, 0x603ed31u); return;
}

void fn_0603ed31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603ed31 MOV EBP,ESP */
    c->eip = 0x603ed31u; recomp_jump(c, 0x603ed33u); return;
}

void fn_0603ed33(X86 *RECOMP_CTX c) {
    {   /* 0603ed33 SUB ESP,0x6c */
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
    c->eip = 0x603ed33u; recomp_jump(c, 0x603ed36u); return;
}

void fn_0603ed36(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603ed36 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603ed36u; recomp_jump(c, 0x603ed39u); return;
}

void fn_0603ed39(X86 *RECOMP_CTX c) {
    {   /* 0603ed39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603ed39u; recomp_jump(c, 0x603ed3bu); return;
}

void fn_0603ed3b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603ed3b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603ed3bu; recomp_jump(c, 0x603ed3eu); return;
}

void fn_0603ed3e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603ed3eu; recomp_jump(c, 0x603ed45u); return; }  /* 0603ed3e JL 0x603ed45 */
    c->eip = 0x603ed3eu; recomp_jump(c, 0x603ed40u); return;
}

void fn_0603ed40(X86 *RECOMP_CTX c) {
    {   /* 0603ed40 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603ed40u; recomp_jump(c, 0x603ed43u); return;
}

void fn_0603ed43(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603ed43u; recomp_jump(c, 0x603ed46u); return; }  /* 0603ed43 JL 0x603ed46 */
    c->eip = 0x603ed43u; recomp_jump(c, 0x603ed45u); return;
}

void fn_0603ed45(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603ed45 INT3 */
}

void fn_0603ed46(X86 *RECOMP_CTX c) {
    {   /* 0603ed46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ed46u; recomp_jump(c, 0x603ed47u); return;
}

void fn_0603ed47(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603ed47 SHL EAX,0x5 */
    c->eip = 0x603ed47u; recomp_jump(c, 0x603ed4au); return;
}

void fn_0603ed4a(X86 *RECOMP_CTX c) {
    {   /* 0603ed4a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603ed4au; recomp_jump(c, 0x603ed4cu); return;
}

void fn_0603ed4c(X86 *RECOMP_CTX c) {
    {   /* 0603ed4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ed4cu; recomp_jump(c, 0x603ed4du); return;
}

void fn_0603ed4d(X86 *RECOMP_CTX c) {
    {   /* 0603ed4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ed4du; recomp_jump(c, 0x603ed4eu); return;
}

void fn_0603ed4e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603ed4e MOV ECX,EAX */
    c->eip = 0x603ed4eu; recomp_jump(c, 0x603ed50u); return;
}

void fn_0603ed50(X86 *RECOMP_CTX c) {
    {   /* 0603ed50 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ed55u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603ed50u; recomp_jump(c, 0x603ed55u); return;
}

void fn_0603ed55(X86 *RECOMP_CTX c) {
    {   /* 0603ed55 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603ed55u; recomp_jump(c, 0x603ed58u); return;
}

void fn_0603ed58(X86 *RECOMP_CTX c) {
    {   /* 0603ed58 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ed58u; recomp_jump(c, 0x603ed5du); return;
}

void fn_0603ed5d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603ed5d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603ed5du; recomp_jump(c, 0x603ed60u); return;
}

void fn_0603ed60(X86 *RECOMP_CTX c) {
    {   /* 0603ed60 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ed66u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ed60u; recomp_jump(c, 0x603ed66u); return;
}

void fn_0603ed66(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603ed66 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603ed66u; recomp_jump(c, 0x603ed6cu); return;
}

void fn_0603ed6c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603ed6c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603ed6cu; recomp_jump(c, 0x603ed6eu); return;
}

void fn_0603ed6e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603ed6e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603ed6eu; recomp_jump(c, 0x603ed71u); return;
}

void fn_0603ed71(X86 *RECOMP_CTX c) {
    {   /* 0603ed71 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ed71u; recomp_jump(c, 0x603ed72u); return;
}

void fn_0603ed72(X86 *RECOMP_CTX c) {
    {   /* 0603ed72 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ed75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ed72u; recomp_jump(c, 0x603ed75u); return;
}

void fn_0603ed75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603ed75 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603ed75u; recomp_jump(c, 0x603ed78u); return;
}

void fn_0603ed78(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ed78 MOV ESI,EAX */
    c->eip = 0x603ed78u; recomp_jump(c, 0x603ed7au); return;
}

void fn_0603ed7a(X86 *RECOMP_CTX c) {
    {   /* 0603ed7a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ed80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ed7au; recomp_jump(c, 0x603ed80u); return;
}

void fn_0603ed80(X86 *RECOMP_CTX c) {
    {   /* 0603ed80 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ed80u; recomp_jump(c, 0x603ed85u); return;
}

void fn_0603ed85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603ed85 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603ed85u; recomp_jump(c, 0x603ed88u); return;
}

void fn_0603ed88(X86 *RECOMP_CTX c) {
    {   /* 0603ed88 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ed8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ed88u; recomp_jump(c, 0x603ed8eu); return;
}

void fn_0603ed8e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603ed8e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603ed8eu; recomp_jump(c, 0x603ed94u); return;
}

void fn_0603ed94(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603ed94 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603ed94u; recomp_jump(c, 0x603ed96u); return;
}

void fn_0603ed96(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603ed96 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603ed96u; recomp_jump(c, 0x603ed99u); return;
}

void fn_0603ed99(X86 *RECOMP_CTX c) {
    {   /* 0603ed99 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ed99u; recomp_jump(c, 0x603ed9au); return;
}

void fn_0603ed9a(X86 *RECOMP_CTX c) {
    {   /* 0603ed9a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ed9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ed9au; recomp_jump(c, 0x603ed9du); return;
}

void fn_0603ed9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603ed9d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603ed9du; recomp_jump(c, 0x603eda0u); return;
}

void fn_0603eda0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603eda0 MOV EDI,EAX */
    c->eip = 0x603eda0u; recomp_jump(c, 0x603eda2u); return;
}

void fn_0603eda2(X86 *RECOMP_CTX c) {
    {   /* 0603eda2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603eda8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eda2u; recomp_jump(c, 0x603eda8u); return;
}

void fn_0603eda8(X86 *RECOMP_CTX c) {
    {   /* 0603eda8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eda8u; recomp_jump(c, 0x603edadu); return;
}

void fn_0603edad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603edad LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603edadu; recomp_jump(c, 0x603edb0u); return;
}

void fn_0603edb0(X86 *RECOMP_CTX c) {
    {   /* 0603edb0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603edb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603edb0u; recomp_jump(c, 0x603edb6u); return;
}

void fn_0603edb6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603edb6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603edb6u; recomp_jump(c, 0x603edbcu); return;
}

void fn_0603edbc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603edbc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603edbcu; recomp_jump(c, 0x603edbeu); return;
}

void fn_0603edbe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603edbe LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603edbeu; recomp_jump(c, 0x603edc1u); return;
}

void fn_0603edc1(X86 *RECOMP_CTX c) {
    {   /* 0603edc1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603edc1u; recomp_jump(c, 0x603edc2u); return;
}

void fn_0603edc2(X86 *RECOMP_CTX c) {
    {   /* 0603edc2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603edc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603edc2u; recomp_jump(c, 0x603edc5u); return;
}

void fn_0603edc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603edc5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603edc5u; recomp_jump(c, 0x603edc8u); return;
}

void fn_0603edc8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603edc8 MOV EBX,EAX */
    c->eip = 0x603edc8u; recomp_jump(c, 0x603edcau); return;
}

void fn_0603edca(X86 *RECOMP_CTX c) {
    {   /* 0603edca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603edd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603edcau; recomp_jump(c, 0x603edd0u); return;
}

void fn_0603edd0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603edd0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603edd0u; recomp_jump(c, 0x603edd2u); return;
}

void fn_0603edd2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603edd2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603edd2u; recomp_jump(c, 0x603edd5u); return;
}

void fn_0603edd5(X86 *RECOMP_CTX c) {
    {   /* 0603edd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603edd5u; recomp_jump(c, 0x603edd6u); return;
}

void fn_0603edd6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603edd6 MOV ECX,ESI */
    c->eip = 0x603edd6u; recomp_jump(c, 0x603edd8u); return;
}

void fn_0603edd8(X86 *RECOMP_CTX c) {
    {   /* 0603edd8 CALL dword ptr [EAX + 0x94] */
        uint32_t t_ = rd32((c->r[0] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x603eddeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603edd8u; recomp_jump(c, 0x603eddeu); return;
}

void fn_0603edde(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603edde MOV EDX,dword ptr [EDI] */
    c->eip = 0x603eddeu; recomp_jump(c, 0x603ede0u); return;
}

void fn_0603ede0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ede0 MOV ESI,EAX */
    c->eip = 0x603ede0u; recomp_jump(c, 0x603ede2u); return;
}

void fn_0603ede2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603ede2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603ede2u; recomp_jump(c, 0x603ede5u); return;
}

void fn_0603ede5(X86 *RECOMP_CTX c) {
    {   /* 0603ede5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ede5u; recomp_jump(c, 0x603ede6u); return;
}

void fn_0603ede6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603ede6 MOV ECX,EDI */
    c->eip = 0x603ede6u; recomp_jump(c, 0x603ede8u); return;
}

void fn_0603ede8(X86 *RECOMP_CTX c) {
    {   /* 0603ede8 CALL dword ptr [EDX + 0x94] */
        uint32_t t_ = rd32((c->r[2] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x603edeeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ede8u; recomp_jump(c, 0x603edeeu); return;
}

void fn_0603edee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603edee MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603edeeu; recomp_jump(c, 0x603edf1u); return;
}

void fn_0603edf1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603edf1 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603edf1u; recomp_jump(c, 0x603edf4u); return;
}

void fn_0603edf4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603edf4 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603edf4u; recomp_jump(c, 0x603edf6u); return;
}

void fn_0603edf6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603edf6 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603edf6u; recomp_jump(c, 0x603edf8u); return;
}

void fn_0603edf8(X86 *RECOMP_CTX c) {
    {   /* 0603edf8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603edf8u; recomp_jump(c, 0x603edf9u); return;
}

void fn_0603edf9(X86 *RECOMP_CTX c) {
    {   /* 0603edf9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603edf9u; recomp_jump(c, 0x603edfau); return;
}

void fn_0603edfa(X86 *RECOMP_CTX c) {
    {   /* 0603edfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603edfau; recomp_jump(c, 0x603edfbu); return;
}

void fn_0603edfb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603edfb MOV ECX,EBX */
    c->eip = 0x603edfbu; recomp_jump(c, 0x603edfdu); return;
}

void fn_0603edfd(X86 *RECOMP_CTX c) {
    {   /* 0603edfd CALL dword ptr [EDX + 0x98] */
        uint32_t t_ = rd32((c->r[2] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ee03u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603edfdu; recomp_jump(c, 0x603ee03u); return;
}

void fn_0603ee03(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603ee03 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603ee03u; recomp_jump(c, 0x603ee09u); return;
}

void fn_0603ee09(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603ee09 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603ee09u; recomp_jump(c, 0x603ee0bu); return;
}

void fn_0603ee0b(X86 *RECOMP_CTX c) {
    {   /* 0603ee0b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ee0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ee0bu; recomp_jump(c, 0x603ee0eu); return;
}

void fn_0603ee0e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ee0e MOV ESI,EAX */
    c->eip = 0x603ee0eu; recomp_jump(c, 0x603ee10u); return;
}

void fn_0603ee10(X86 *RECOMP_CTX c) {
    {   /* 0603ee10 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603ee10u; recomp_jump(c, 0x603ee12u); return;
}

void fn_0603ee12(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603ee12u; recomp_jump(c, 0x603ee8cu); return; }  /* 0603ee12 JE 0x603ee8c */
    c->eip = 0x603ee12u; recomp_jump(c, 0x603ee14u); return;
}

void fn_0603ee14(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603ee14 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603ee14u; recomp_jump(c, 0x603ee16u); return;
}

void fn_0603ee16(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ee16 MOV ECX,ESI */
    c->eip = 0x603ee16u; recomp_jump(c, 0x603ee18u); return;
}

void fn_0603ee18(X86 *RECOMP_CTX c) {
    {   /* 0603ee18 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ee1bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ee18u; recomp_jump(c, 0x603ee1bu); return;
}

void fn_0603ee1b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603ee1b MOV EDX,dword ptr [ESI] */
    c->eip = 0x603ee1bu; recomp_jump(c, 0x603ee1du); return;
}

void fn_0603ee1d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603ee1d MOV EBX,EAX */
    c->eip = 0x603ee1du; recomp_jump(c, 0x603ee1fu); return;
}

void fn_0603ee1f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603ee1f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603ee1fu; recomp_jump(c, 0x603ee22u); return;
}

void fn_0603ee22(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603ee22 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603ee22u; recomp_jump(c, 0x603ee25u); return;
}

void fn_0603ee25(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ee25 MOV ECX,ESI */
    c->eip = 0x603ee25u; recomp_jump(c, 0x603ee27u); return;
}

void fn_0603ee27(X86 *RECOMP_CTX c) {
    {   /* 0603ee27 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ee2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ee27u; recomp_jump(c, 0x603ee2du); return;
}

void fn_0603ee2d(X86 *RECOMP_CTX c) {
    {   /* 0603ee2d CMP EBX,EAX */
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
    c->eip = 0x603ee2du; recomp_jump(c, 0x603ee2fu); return;
}

void fn_0603ee2f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603ee2fu; recomp_jump(c, 0x603ee8cu); return; }  /* 0603ee2f JE 0x603ee8c */
    c->eip = 0x603ee2fu; recomp_jump(c, 0x603ee31u); return;
}

void fn_0603ee31(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603ee31 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603ee31u; recomp_jump(c, 0x603ee34u); return;
}

void fn_0603ee34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603ee34 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603ee34u; recomp_jump(c, 0x603ee3au); return;
}

void fn_0603ee3a(X86 *RECOMP_CTX c) {
    {   /* 0603ee3a ADD ECX,0x22c */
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
    c->eip = 0x603ee3au; recomp_jump(c, 0x603ee40u); return;
}

void fn_0603ee40(X86 *RECOMP_CTX c) {
    {   /* 0603ee40 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ee43u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ee40u; recomp_jump(c, 0x603ee43u); return;
}

void fn_0603ee43(X86 *RECOMP_CTX c) {
    {   /* 0603ee43 CMP EAX,0x1 */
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
    c->eip = 0x603ee43u; recomp_jump(c, 0x603ee46u); return;
}

void fn_0603ee46(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603ee46u; recomp_jump(c, 0x603ee8cu); return; }  /* 0603ee46 JNE 0x603ee8c */
    c->eip = 0x603ee46u; recomp_jump(c, 0x603ee48u); return;
}

void fn_0603ee48(X86 *RECOMP_CTX c) {
    {   /* 0603ee48 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ee4du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603ee48u; recomp_jump(c, 0x603ee4du); return;
}

void fn_0603ee4d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ee4d MOV ESI,EAX */
    c->eip = 0x603ee4du; recomp_jump(c, 0x603ee4fu); return;
}

void fn_0603ee4f(X86 *RECOMP_CTX c) {
    {   /* 0603ee4f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ee54u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603ee4fu; recomp_jump(c, 0x603ee54u); return;
}

void fn_0603ee54(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603ee54 MOV EBX,EAX */
    c->eip = 0x603ee54u; recomp_jump(c, 0x603ee56u); return;
}

void fn_0603ee56(X86 *RECOMP_CTX c) {
    {   /* 0603ee56 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ee5bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603ee56u; recomp_jump(c, 0x603ee5bu); return;
}

void fn_0603ee5b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603ee5b MOV EDX,dword ptr [ESI] */
    c->eip = 0x603ee5bu; recomp_jump(c, 0x603ee5du); return;
}

void fn_0603ee5d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603ee5d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603ee5du; recomp_jump(c, 0x603ee60u); return;
}

void fn_0603ee60(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603ee60 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603ee60u; recomp_jump(c, 0x603ee63u); return;
}

void fn_0603ee63(X86 *RECOMP_CTX c) {
    {   /* 0603ee63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ee63u; recomp_jump(c, 0x603ee64u); return;
}

void fn_0603ee64(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ee64 MOV ECX,ESI */
    c->eip = 0x603ee64u; recomp_jump(c, 0x603ee66u); return;
}

void fn_0603ee66(X86 *RECOMP_CTX c) {
    {   /* 0603ee66 CALL dword ptr [EDX + 0x94] */
        uint32_t t_ = rd32((c->r[2] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ee6cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ee66u; recomp_jump(c, 0x603ee6cu); return;
}

void fn_0603ee6c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603ee6c MOV EDX,dword ptr [EBX] */
    c->eip = 0x603ee6cu; recomp_jump(c, 0x603ee6eu); return;
}

void fn_0603ee6e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ee6e MOV ESI,EAX */
    c->eip = 0x603ee6eu; recomp_jump(c, 0x603ee70u); return;
}

void fn_0603ee70(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603ee70 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603ee70u; recomp_jump(c, 0x603ee73u); return;
}

void fn_0603ee73(X86 *RECOMP_CTX c) {
    {   /* 0603ee73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ee73u; recomp_jump(c, 0x603ee74u); return;
}

void fn_0603ee74(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603ee74 MOV ECX,EBX */
    c->eip = 0x603ee74u; recomp_jump(c, 0x603ee76u); return;
}

void fn_0603ee76(X86 *RECOMP_CTX c) {
    {   /* 0603ee76 CALL dword ptr [EDX + 0x94] */
        uint32_t t_ = rd32((c->r[2] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ee7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ee76u; recomp_jump(c, 0x603ee7cu); return;
}

void fn_0603ee7c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603ee7c MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603ee7cu; recomp_jump(c, 0x603ee7fu); return;
}

void fn_0603ee7f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603ee7f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603ee7fu; recomp_jump(c, 0x603ee82u); return;
}

void fn_0603ee82(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603ee82 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603ee82u; recomp_jump(c, 0x603ee84u); return;
}

void fn_0603ee84(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603ee84 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603ee84u; recomp_jump(c, 0x603ee86u); return;
}

void fn_0603ee86(X86 *RECOMP_CTX c) {
    {   /* 0603ee86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ee86u; recomp_jump(c, 0x603ee87u); return;
}

void fn_0603ee87(X86 *RECOMP_CTX c) {
    {   /* 0603ee87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ee87u; recomp_jump(c, 0x603ee88u); return;
}

void fn_0603ee88(X86 *RECOMP_CTX c) {
    {   /* 0603ee88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ee88u; recomp_jump(c, 0x603ee89u); return;
}

void fn_0603ee89(X86 *RECOMP_CTX c) {
    {   /* 0603ee89 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ee8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ee89u; recomp_jump(c, 0x603ee8cu); return;
}

void fn_0603ee8c(X86 *RECOMP_CTX c) {
    {   /* 0603ee8c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603ee8cu; recomp_jump(c, 0x603ee8du); return;
}

void fn_0603ee8d(X86 *RECOMP_CTX c) {
    {   /* 0603ee8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603ee8du; recomp_jump(c, 0x603ee8eu); return;
}

void fn_0603ee8e(X86 *RECOMP_CTX c) {
    {   /* 0603ee8e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603ee8eu; recomp_jump(c, 0x603ee8fu); return;
}

void fn_0603ee8f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603ee8f MOV ESP,EBP */
    c->eip = 0x603ee8fu; recomp_jump(c, 0x603ee91u); return;
}

void fn_0603ee91(X86 *RECOMP_CTX c) {
    {   /* 0603ee91 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603ee91u; recomp_jump(c, 0x603ee92u); return;
}

void fn_0603ee92(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603ee92 RET 0xc */
}

void fn_0603eea0(X86 *RECOMP_CTX c) {
    {   /* 0603eea0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eea0u; recomp_jump(c, 0x603eea1u); return;
}

void fn_0603eea1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603eea1 MOV EBP,ESP */
    c->eip = 0x603eea1u; recomp_jump(c, 0x603eea3u); return;
}

void fn_0603eea3(X86 *RECOMP_CTX c) {
    {   /* 0603eea3 SUB ESP,0x6c */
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
    c->eip = 0x603eea3u; recomp_jump(c, 0x603eea6u); return;
}

void fn_0603eea6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603eea6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603eea6u; recomp_jump(c, 0x603eea9u); return;
}

void fn_0603eea9(X86 *RECOMP_CTX c) {
    {   /* 0603eea9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603eea9u; recomp_jump(c, 0x603eeabu); return;
}

void fn_0603eeab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603eeab MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603eeabu; recomp_jump(c, 0x603eeaeu); return;
}

void fn_0603eeae(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603eeaeu; recomp_jump(c, 0x603eeb5u); return; }  /* 0603eeae JL 0x603eeb5 */
    c->eip = 0x603eeaeu; recomp_jump(c, 0x603eeb0u); return;
}

void fn_0603eeb0(X86 *RECOMP_CTX c) {
    {   /* 0603eeb0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603eeb0u; recomp_jump(c, 0x603eeb3u); return;
}

void fn_0603eeb3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603eeb3u; recomp_jump(c, 0x603eeb6u); return; }  /* 0603eeb3 JL 0x603eeb6 */
    c->eip = 0x603eeb3u; recomp_jump(c, 0x603eeb5u); return;
}

void fn_0603eeb5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603eeb5 INT3 */
}

void fn_0603eeb6(X86 *RECOMP_CTX c) {
    {   /* 0603eeb6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eeb6u; recomp_jump(c, 0x603eeb7u); return;
}

void fn_0603eeb7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603eeb7 SHL EAX,0x5 */
    c->eip = 0x603eeb7u; recomp_jump(c, 0x603eebau); return;
}

void fn_0603eeba(X86 *RECOMP_CTX c) {
    {   /* 0603eeba ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603eebau; recomp_jump(c, 0x603eebcu); return;
}

void fn_0603eebc(X86 *RECOMP_CTX c) {
    {   /* 0603eebc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eebcu; recomp_jump(c, 0x603eebdu); return;
}

void fn_0603eebd(X86 *RECOMP_CTX c) {
    {   /* 0603eebd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eebdu; recomp_jump(c, 0x603eebeu); return;
}

void fn_0603eebe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603eebe MOV ECX,EAX */
    c->eip = 0x603eebeu; recomp_jump(c, 0x603eec0u); return;
}

void fn_0603eec0(X86 *RECOMP_CTX c) {
    {   /* 0603eec0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603eec5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603eec0u; recomp_jump(c, 0x603eec5u); return;
}

void fn_0603eec5(X86 *RECOMP_CTX c) {
    {   /* 0603eec5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603eec5u; recomp_jump(c, 0x603eec8u); return;
}

void fn_0603eec8(X86 *RECOMP_CTX c) {
    {   /* 0603eec8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eec8u; recomp_jump(c, 0x603eecdu); return;
}

void fn_0603eecd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603eecd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603eecdu; recomp_jump(c, 0x603eed0u); return;
}

void fn_0603eed0(X86 *RECOMP_CTX c) {
    {   /* 0603eed0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603eed6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eed0u; recomp_jump(c, 0x603eed6u); return;
}

void fn_0603eed6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603eed6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603eed6u; recomp_jump(c, 0x603eedcu); return;
}

void fn_0603eedc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603eedc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603eedcu; recomp_jump(c, 0x603eedeu); return;
}

void fn_0603eede(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603eede LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603eedeu; recomp_jump(c, 0x603eee1u); return;
}

void fn_0603eee1(X86 *RECOMP_CTX c) {
    {   /* 0603eee1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eee1u; recomp_jump(c, 0x603eee2u); return;
}

void fn_0603eee2(X86 *RECOMP_CTX c) {
    {   /* 0603eee2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603eee5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eee2u; recomp_jump(c, 0x603eee5u); return;
}

void fn_0603eee5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603eee5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603eee5u; recomp_jump(c, 0x603eee8u); return;
}

void fn_0603eee8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603eee8 MOV ESI,EAX */
    c->eip = 0x603eee8u; recomp_jump(c, 0x603eeeau); return;
}

void fn_0603eeea(X86 *RECOMP_CTX c) {
    {   /* 0603eeea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603eef0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eeeau; recomp_jump(c, 0x603eef0u); return;
}

void fn_0603eef0(X86 *RECOMP_CTX c) {
    {   /* 0603eef0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eef0u; recomp_jump(c, 0x603eef5u); return;
}

void fn_0603eef5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603eef5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603eef5u; recomp_jump(c, 0x603eef8u); return;
}

void fn_0603eef8(X86 *RECOMP_CTX c) {
    {   /* 0603eef8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603eefeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eef8u; recomp_jump(c, 0x603eefeu); return;
}

void fn_0603eefe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603eefe MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603eefeu; recomp_jump(c, 0x603ef04u); return;
}

void fn_0603ef04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603ef04 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603ef04u; recomp_jump(c, 0x603ef06u); return;
}

void fn_0603ef06(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603ef06 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603ef06u; recomp_jump(c, 0x603ef09u); return;
}

void fn_0603ef09(X86 *RECOMP_CTX c) {
    {   /* 0603ef09 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ef09u; recomp_jump(c, 0x603ef0au); return;
}

void fn_0603ef0a(X86 *RECOMP_CTX c) {
    {   /* 0603ef0a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ef0du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ef0au; recomp_jump(c, 0x603ef0du); return;
}

void fn_0603ef0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603ef0d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603ef0du; recomp_jump(c, 0x603ef10u); return;
}

void fn_0603ef10(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603ef10 MOV EDI,EAX */
    c->eip = 0x603ef10u; recomp_jump(c, 0x603ef12u); return;
}

void fn_0603ef12(X86 *RECOMP_CTX c) {
    {   /* 0603ef12 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ef18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ef12u; recomp_jump(c, 0x603ef18u); return;
}

void fn_0603ef18(X86 *RECOMP_CTX c) {
    {   /* 0603ef18 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ef18u; recomp_jump(c, 0x603ef1du); return;
}

void fn_0603ef1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603ef1d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603ef1du; recomp_jump(c, 0x603ef20u); return;
}

void fn_0603ef20(X86 *RECOMP_CTX c) {
    {   /* 0603ef20 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ef26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ef20u; recomp_jump(c, 0x603ef26u); return;
}

void fn_0603ef26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603ef26 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603ef26u; recomp_jump(c, 0x603ef2cu); return;
}

void fn_0603ef2c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603ef2c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603ef2cu; recomp_jump(c, 0x603ef2eu); return;
}

void fn_0603ef2e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603ef2e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603ef2eu; recomp_jump(c, 0x603ef31u); return;
}

void fn_0603ef31(X86 *RECOMP_CTX c) {
    {   /* 0603ef31 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ef31u; recomp_jump(c, 0x603ef32u); return;
}

void fn_0603ef32(X86 *RECOMP_CTX c) {
    {   /* 0603ef32 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ef35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ef32u; recomp_jump(c, 0x603ef35u); return;
}

void fn_0603ef35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603ef35 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603ef35u; recomp_jump(c, 0x603ef38u); return;
}

void fn_0603ef38(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603ef38 MOV EBX,EAX */
    c->eip = 0x603ef38u; recomp_jump(c, 0x603ef3au); return;
}

void fn_0603ef3a(X86 *RECOMP_CTX c) {
    {   /* 0603ef3a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ef40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ef3au; recomp_jump(c, 0x603ef40u); return;
}

void fn_0603ef40(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603ef40 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603ef40u; recomp_jump(c, 0x603ef42u); return;
}

void fn_0603ef42(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603ef42 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603ef42u; recomp_jump(c, 0x603ef45u); return;
}

void fn_0603ef45(X86 *RECOMP_CTX c) {
    {   /* 0603ef45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ef45u; recomp_jump(c, 0x603ef46u); return;
}

void fn_0603ef46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ef46 MOV ECX,ESI */
    c->eip = 0x603ef46u; recomp_jump(c, 0x603ef48u); return;
}

void fn_0603ef48(X86 *RECOMP_CTX c) {
    {   /* 0603ef48 CALL dword ptr [EAX + 0x9c] */
        uint32_t t_ = rd32((c->r[0] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603ef4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ef48u; recomp_jump(c, 0x603ef4eu); return;
}

void fn_0603ef4e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603ef4e MOV EDX,dword ptr [EDI] */
    c->eip = 0x603ef4eu; recomp_jump(c, 0x603ef50u); return;
}

void fn_0603ef50(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ef50 MOV ESI,EAX */
    c->eip = 0x603ef50u; recomp_jump(c, 0x603ef52u); return;
}

void fn_0603ef52(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603ef52 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603ef52u; recomp_jump(c, 0x603ef55u); return;
}

void fn_0603ef55(X86 *RECOMP_CTX c) {
    {   /* 0603ef55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ef55u; recomp_jump(c, 0x603ef56u); return;
}

void fn_0603ef56(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603ef56 MOV ECX,EDI */
    c->eip = 0x603ef56u; recomp_jump(c, 0x603ef58u); return;
}

void fn_0603ef58(X86 *RECOMP_CTX c) {
    {   /* 0603ef58 CALL dword ptr [EDX + 0x9c] */
        uint32_t t_ = rd32((c->r[2] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603ef5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ef58u; recomp_jump(c, 0x603ef5eu); return;
}

void fn_0603ef5e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603ef5e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603ef5eu; recomp_jump(c, 0x603ef61u); return;
}

void fn_0603ef61(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603ef61 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603ef61u; recomp_jump(c, 0x603ef64u); return;
}

void fn_0603ef64(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603ef64 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603ef64u; recomp_jump(c, 0x603ef66u); return;
}

void fn_0603ef66(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603ef66 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603ef66u; recomp_jump(c, 0x603ef68u); return;
}

void fn_0603ef68(X86 *RECOMP_CTX c) {
    {   /* 0603ef68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ef68u; recomp_jump(c, 0x603ef69u); return;
}

void fn_0603ef69(X86 *RECOMP_CTX c) {
    {   /* 0603ef69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ef69u; recomp_jump(c, 0x603ef6au); return;
}

void fn_0603ef6a(X86 *RECOMP_CTX c) {
    {   /* 0603ef6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ef6au; recomp_jump(c, 0x603ef6bu); return;
}

void fn_0603ef6b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603ef6b MOV ECX,EBX */
    c->eip = 0x603ef6bu; recomp_jump(c, 0x603ef6du); return;
}

void fn_0603ef6d(X86 *RECOMP_CTX c) {
    {   /* 0603ef6d CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ef73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ef6du; recomp_jump(c, 0x603ef73u); return;
}

void fn_0603ef73(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603ef73 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603ef73u; recomp_jump(c, 0x603ef79u); return;
}

void fn_0603ef79(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603ef79 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603ef79u; recomp_jump(c, 0x603ef7bu); return;
}

void fn_0603ef7b(X86 *RECOMP_CTX c) {
    {   /* 0603ef7b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ef7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ef7bu; recomp_jump(c, 0x603ef7eu); return;
}

void fn_0603ef7e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ef7e MOV ESI,EAX */
    c->eip = 0x603ef7eu; recomp_jump(c, 0x603ef80u); return;
}

void fn_0603ef80(X86 *RECOMP_CTX c) {
    {   /* 0603ef80 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603ef80u; recomp_jump(c, 0x603ef82u); return;
}

void fn_0603ef82(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603ef82u; recomp_jump(c, 0x603effcu); return; }  /* 0603ef82 JE 0x603effc */
    c->eip = 0x603ef82u; recomp_jump(c, 0x603ef84u); return;
}

void fn_0603ef84(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603ef84 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603ef84u; recomp_jump(c, 0x603ef86u); return;
}

void fn_0603ef86(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ef86 MOV ECX,ESI */
    c->eip = 0x603ef86u; recomp_jump(c, 0x603ef88u); return;
}

void fn_0603ef88(X86 *RECOMP_CTX c) {
    {   /* 0603ef88 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ef8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ef88u; recomp_jump(c, 0x603ef8bu); return;
}

void fn_0603ef8b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603ef8b MOV EDX,dword ptr [ESI] */
    c->eip = 0x603ef8bu; recomp_jump(c, 0x603ef8du); return;
}

void fn_0603ef8d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603ef8d MOV EBX,EAX */
    c->eip = 0x603ef8du; recomp_jump(c, 0x603ef8fu); return;
}

void fn_0603ef8f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603ef8f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603ef8fu; recomp_jump(c, 0x603ef92u); return;
}

void fn_0603ef92(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603ef92 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603ef92u; recomp_jump(c, 0x603ef95u); return;
}

void fn_0603ef95(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ef95 MOV ECX,ESI */
    c->eip = 0x603ef95u; recomp_jump(c, 0x603ef97u); return;
}

void fn_0603ef97(X86 *RECOMP_CTX c) {
    {   /* 0603ef97 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ef9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ef97u; recomp_jump(c, 0x603ef9du); return;
}

void fn_0603ef9d(X86 *RECOMP_CTX c) {
    {   /* 0603ef9d CMP EBX,EAX */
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
    c->eip = 0x603ef9du; recomp_jump(c, 0x603ef9fu); return;
}

void fn_0603ef9f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603ef9fu; recomp_jump(c, 0x603effcu); return; }  /* 0603ef9f JE 0x603effc */
    c->eip = 0x603ef9fu; recomp_jump(c, 0x603efa1u); return;
}

void fn_0603efa1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603efa1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603efa1u; recomp_jump(c, 0x603efa4u); return;
}

void fn_0603efa4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603efa4 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603efa4u; recomp_jump(c, 0x603efaau); return;
}

void fn_0603efaa(X86 *RECOMP_CTX c) {
    {   /* 0603efaa ADD ECX,0x22c */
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
    c->eip = 0x603efaau; recomp_jump(c, 0x603efb0u); return;
}

void fn_0603efb0(X86 *RECOMP_CTX c) {
    {   /* 0603efb0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603efb3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603efb0u; recomp_jump(c, 0x603efb3u); return;
}

void fn_0603efb3(X86 *RECOMP_CTX c) {
    {   /* 0603efb3 CMP EAX,0x1 */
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
    c->eip = 0x603efb3u; recomp_jump(c, 0x603efb6u); return;
}

void fn_0603efb6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603efb6u; recomp_jump(c, 0x603effcu); return; }  /* 0603efb6 JNE 0x603effc */
    c->eip = 0x603efb6u; recomp_jump(c, 0x603efb8u); return;
}

void fn_0603efb8(X86 *RECOMP_CTX c) {
    {   /* 0603efb8 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603efbdu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603efb8u; recomp_jump(c, 0x603efbdu); return;
}

void fn_0603efbd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603efbd MOV ESI,EAX */
    c->eip = 0x603efbdu; recomp_jump(c, 0x603efbfu); return;
}

void fn_0603efbf(X86 *RECOMP_CTX c) {
    {   /* 0603efbf CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603efc4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603efbfu; recomp_jump(c, 0x603efc4u); return;
}

void fn_0603efc4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603efc4 MOV EBX,EAX */
    c->eip = 0x603efc4u; recomp_jump(c, 0x603efc6u); return;
}

void fn_0603efc6(X86 *RECOMP_CTX c) {
    {   /* 0603efc6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603efcbu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603efc6u; recomp_jump(c, 0x603efcbu); return;
}

void fn_0603efcb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603efcb MOV EDX,dword ptr [ESI] */
    c->eip = 0x603efcbu; recomp_jump(c, 0x603efcdu); return;
}

void fn_0603efcd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603efcd MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603efcdu; recomp_jump(c, 0x603efd0u); return;
}

void fn_0603efd0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603efd0 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603efd0u; recomp_jump(c, 0x603efd3u); return;
}

void fn_0603efd3(X86 *RECOMP_CTX c) {
    {   /* 0603efd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603efd3u; recomp_jump(c, 0x603efd4u); return;
}

void fn_0603efd4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603efd4 MOV ECX,ESI */
    c->eip = 0x603efd4u; recomp_jump(c, 0x603efd6u); return;
}

void fn_0603efd6(X86 *RECOMP_CTX c) {
    {   /* 0603efd6 CALL dword ptr [EDX + 0x9c] */
        uint32_t t_ = rd32((c->r[2] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603efdcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603efd6u; recomp_jump(c, 0x603efdcu); return;
}

void fn_0603efdc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603efdc MOV EDX,dword ptr [EBX] */
    c->eip = 0x603efdcu; recomp_jump(c, 0x603efdeu); return;
}

void fn_0603efde(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603efde MOV ESI,EAX */
    c->eip = 0x603efdeu; recomp_jump(c, 0x603efe0u); return;
}

void fn_0603efe0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603efe0 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603efe0u; recomp_jump(c, 0x603efe3u); return;
}

void fn_0603efe3(X86 *RECOMP_CTX c) {
    {   /* 0603efe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603efe3u; recomp_jump(c, 0x603efe4u); return;
}

void fn_0603efe4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603efe4 MOV ECX,EBX */
    c->eip = 0x603efe4u; recomp_jump(c, 0x603efe6u); return;
}

void fn_0603efe6(X86 *RECOMP_CTX c) {
    {   /* 0603efe6 CALL dword ptr [EDX + 0x9c] */
        uint32_t t_ = rd32((c->r[2] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603efecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603efe6u; recomp_jump(c, 0x603efecu); return;
}

void fn_0603efec(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603efec MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603efecu; recomp_jump(c, 0x603efefu); return;
}

void fn_0603efef(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603efef MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603efefu; recomp_jump(c, 0x603eff2u); return;
}

void fn_0603eff2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603eff2 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603eff2u; recomp_jump(c, 0x603eff4u); return;
}

void fn_0603eff4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603eff4 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603eff4u; recomp_jump(c, 0x603eff6u); return;
}

void fn_0603eff6(X86 *RECOMP_CTX c) {
    {   /* 0603eff6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eff6u; recomp_jump(c, 0x603eff7u); return;
}

void fn_0603eff7(X86 *RECOMP_CTX c) {
    {   /* 0603eff7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eff7u; recomp_jump(c, 0x603eff8u); return;
}

void fn_0603eff8(X86 *RECOMP_CTX c) {
    {   /* 0603eff8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603eff8u; recomp_jump(c, 0x603eff9u); return;
}

void fn_0603eff9(X86 *RECOMP_CTX c) {
    {   /* 0603eff9 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x603effcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603eff9u; recomp_jump(c, 0x603effcu); return;
}

void fn_0603effc(X86 *RECOMP_CTX c) {
    {   /* 0603effc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603effcu; recomp_jump(c, 0x603effdu); return;
}

void fn_0603effd(X86 *RECOMP_CTX c) {
    {   /* 0603effd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603effdu; recomp_jump(c, 0x603effeu); return;
}

void fn_0603effe(X86 *RECOMP_CTX c) {
    {   /* 0603effe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603effeu; recomp_jump(c, 0x603efffu); return;
}

void fn_0603efff(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603efff MOV ESP,EBP */
    c->eip = 0x603efffu; recomp_jump(c, 0x603f001u); return;
}

void fn_0603f001(X86 *RECOMP_CTX c) {
    {   /* 0603f001 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603f001u; recomp_jump(c, 0x603f002u); return;
}

void fn_0603f002(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603f002 RET 0xc */
}

void fn_0603f010(X86 *RECOMP_CTX c) {
    {   /* 0603f010 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f010u; recomp_jump(c, 0x603f011u); return;
}

void fn_0603f011(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603f011 MOV EBP,ESP */
    c->eip = 0x603f011u; recomp_jump(c, 0x603f013u); return;
}

void fn_0603f013(X86 *RECOMP_CTX c) {
    {   /* 0603f013 SUB ESP,0x6c */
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
    c->eip = 0x603f013u; recomp_jump(c, 0x603f016u); return;
}

void fn_0603f016(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603f016 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f016u; recomp_jump(c, 0x603f019u); return;
}

void fn_0603f019(X86 *RECOMP_CTX c) {
    {   /* 0603f019 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603f019u; recomp_jump(c, 0x603f01bu); return;
}

void fn_0603f01b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603f01b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603f01bu; recomp_jump(c, 0x603f01eu); return;
}

void fn_0603f01e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603f01eu; recomp_jump(c, 0x603f025u); return; }  /* 0603f01e JL 0x603f025 */
    c->eip = 0x603f01eu; recomp_jump(c, 0x603f020u); return;
}

void fn_0603f020(X86 *RECOMP_CTX c) {
    {   /* 0603f020 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603f020u; recomp_jump(c, 0x603f023u); return;
}

void fn_0603f023(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603f023u; recomp_jump(c, 0x603f026u); return; }  /* 0603f023 JL 0x603f026 */
    c->eip = 0x603f023u; recomp_jump(c, 0x603f025u); return;
}

void fn_0603f025(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603f025 INT3 */
}

void fn_0603f026(X86 *RECOMP_CTX c) {
    {   /* 0603f026 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f026u; recomp_jump(c, 0x603f027u); return;
}

void fn_0603f027(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603f027 SHL EAX,0x5 */
    c->eip = 0x603f027u; recomp_jump(c, 0x603f02au); return;
}

void fn_0603f02a(X86 *RECOMP_CTX c) {
    {   /* 0603f02a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603f02au; recomp_jump(c, 0x603f02cu); return;
}

void fn_0603f02c(X86 *RECOMP_CTX c) {
    {   /* 0603f02c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f02cu; recomp_jump(c, 0x603f02du); return;
}

void fn_0603f02d(X86 *RECOMP_CTX c) {
    {   /* 0603f02d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f02du; recomp_jump(c, 0x603f02eu); return;
}

void fn_0603f02e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603f02e MOV ECX,EAX */
    c->eip = 0x603f02eu; recomp_jump(c, 0x603f030u); return;
}

void fn_0603f030(X86 *RECOMP_CTX c) {
    {   /* 0603f030 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f035u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603f030u; recomp_jump(c, 0x603f035u); return;
}

void fn_0603f035(X86 *RECOMP_CTX c) {
    {   /* 0603f035 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603f035u; recomp_jump(c, 0x603f038u); return;
}

void fn_0603f038(X86 *RECOMP_CTX c) {
    {   /* 0603f038 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f038u; recomp_jump(c, 0x603f03du); return;
}

void fn_0603f03d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f03d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f03du; recomp_jump(c, 0x603f040u); return;
}

void fn_0603f040(X86 *RECOMP_CTX c) {
    {   /* 0603f040 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f046u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f040u; recomp_jump(c, 0x603f046u); return;
}

void fn_0603f046(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f046 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f046u; recomp_jump(c, 0x603f04cu); return;
}

void fn_0603f04c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f04c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f04cu; recomp_jump(c, 0x603f04eu); return;
}

void fn_0603f04e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603f04e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f04eu; recomp_jump(c, 0x603f051u); return;
}

void fn_0603f051(X86 *RECOMP_CTX c) {
    {   /* 0603f051 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f051u; recomp_jump(c, 0x603f052u); return;
}

void fn_0603f052(X86 *RECOMP_CTX c) {
    {   /* 0603f052 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f055u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f052u; recomp_jump(c, 0x603f055u); return;
}

void fn_0603f055(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f055 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f055u; recomp_jump(c, 0x603f058u); return;
}

void fn_0603f058(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f058 MOV ESI,EAX */
    c->eip = 0x603f058u; recomp_jump(c, 0x603f05au); return;
}

void fn_0603f05a(X86 *RECOMP_CTX c) {
    {   /* 0603f05a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f060u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f05au; recomp_jump(c, 0x603f060u); return;
}

void fn_0603f060(X86 *RECOMP_CTX c) {
    {   /* 0603f060 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f060u; recomp_jump(c, 0x603f065u); return;
}

void fn_0603f065(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f065 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f065u; recomp_jump(c, 0x603f068u); return;
}

void fn_0603f068(X86 *RECOMP_CTX c) {
    {   /* 0603f068 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f06eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f068u; recomp_jump(c, 0x603f06eu); return;
}

void fn_0603f06e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f06e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f06eu; recomp_jump(c, 0x603f074u); return;
}

void fn_0603f074(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f074 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f074u; recomp_jump(c, 0x603f076u); return;
}

void fn_0603f076(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603f076 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f076u; recomp_jump(c, 0x603f079u); return;
}

void fn_0603f079(X86 *RECOMP_CTX c) {
    {   /* 0603f079 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f079u; recomp_jump(c, 0x603f07au); return;
}

void fn_0603f07a(X86 *RECOMP_CTX c) {
    {   /* 0603f07a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f07du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f07au; recomp_jump(c, 0x603f07du); return;
}

void fn_0603f07d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f07d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f07du; recomp_jump(c, 0x603f080u); return;
}

void fn_0603f080(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603f080 MOV EDI,EAX */
    c->eip = 0x603f080u; recomp_jump(c, 0x603f082u); return;
}

void fn_0603f082(X86 *RECOMP_CTX c) {
    {   /* 0603f082 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f088u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f082u; recomp_jump(c, 0x603f088u); return;
}

void fn_0603f088(X86 *RECOMP_CTX c) {
    {   /* 0603f088 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f088u; recomp_jump(c, 0x603f08du); return;
}

void fn_0603f08d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f08d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f08du; recomp_jump(c, 0x603f090u); return;
}

void fn_0603f090(X86 *RECOMP_CTX c) {
    {   /* 0603f090 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f096u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f090u; recomp_jump(c, 0x603f096u); return;
}

void fn_0603f096(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f096 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f096u; recomp_jump(c, 0x603f09cu); return;
}

void fn_0603f09c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f09c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f09cu; recomp_jump(c, 0x603f09eu); return;
}

void fn_0603f09e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603f09e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f09eu; recomp_jump(c, 0x603f0a1u); return;
}

void fn_0603f0a1(X86 *RECOMP_CTX c) {
    {   /* 0603f0a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f0a1u; recomp_jump(c, 0x603f0a2u); return;
}

void fn_0603f0a2(X86 *RECOMP_CTX c) {
    {   /* 0603f0a2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f0a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f0a2u; recomp_jump(c, 0x603f0a5u); return;
}

void fn_0603f0a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f0a5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f0a5u; recomp_jump(c, 0x603f0a8u); return;
}

void fn_0603f0a8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f0a8 MOV EBX,EAX */
    c->eip = 0x603f0a8u; recomp_jump(c, 0x603f0aau); return;
}

void fn_0603f0aa(X86 *RECOMP_CTX c) {
    {   /* 0603f0aa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f0b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f0aau; recomp_jump(c, 0x603f0b0u); return;
}

void fn_0603f0b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f0b0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f0b0u; recomp_jump(c, 0x603f0b2u); return;
}

void fn_0603f0b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603f0b2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f0b2u; recomp_jump(c, 0x603f0b5u); return;
}

void fn_0603f0b5(X86 *RECOMP_CTX c) {
    {   /* 0603f0b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f0b5u; recomp_jump(c, 0x603f0b6u); return;
}

void fn_0603f0b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f0b6 MOV ECX,ESI */
    c->eip = 0x603f0b6u; recomp_jump(c, 0x603f0b8u); return;
}

void fn_0603f0b8(X86 *RECOMP_CTX c) {
    {   /* 0603f0b8 CALL dword ptr [EAX + 0x94] */
        uint32_t t_ = rd32((c->r[0] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f0beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f0b8u; recomp_jump(c, 0x603f0beu); return;
}

void fn_0603f0be(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603f0be MOV EDX,dword ptr [EDI] */
    c->eip = 0x603f0beu; recomp_jump(c, 0x603f0c0u); return;
}

void fn_0603f0c0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f0c0 MOV ESI,EAX */
    c->eip = 0x603f0c0u; recomp_jump(c, 0x603f0c2u); return;
}

void fn_0603f0c2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603f0c2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f0c2u; recomp_jump(c, 0x603f0c5u); return;
}

void fn_0603f0c5(X86 *RECOMP_CTX c) {
    {   /* 0603f0c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f0c5u; recomp_jump(c, 0x603f0c6u); return;
}

void fn_0603f0c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603f0c6 MOV ECX,EDI */
    c->eip = 0x603f0c6u; recomp_jump(c, 0x603f0c8u); return;
}

void fn_0603f0c8(X86 *RECOMP_CTX c) {
    {   /* 0603f0c8 CALL dword ptr [EDX + 0x94] */
        uint32_t t_ = rd32((c->r[2] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f0ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f0c8u; recomp_jump(c, 0x603f0ceu); return;
}

void fn_0603f0ce(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603f0ce MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603f0ceu; recomp_jump(c, 0x603f0d1u); return;
}

void fn_0603f0d1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0603f0d1 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x603f0d1u; recomp_jump(c, 0x603f0d4u); return;
}

void fn_0603f0d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603f0d4 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603f0d4u; recomp_jump(c, 0x603f0d6u); return;
}

void fn_0603f0d6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f0d6 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f0d6u; recomp_jump(c, 0x603f0d8u); return;
}

void fn_0603f0d8(X86 *RECOMP_CTX c) {
    {   /* 0603f0d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f0d8u; recomp_jump(c, 0x603f0d9u); return;
}

void fn_0603f0d9(X86 *RECOMP_CTX c) {
    {   /* 0603f0d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f0d9u; recomp_jump(c, 0x603f0dau); return;
}

void fn_0603f0da(X86 *RECOMP_CTX c) {
    {   /* 0603f0da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f0dau; recomp_jump(c, 0x603f0dbu); return;
}

void fn_0603f0db(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f0db MOV ECX,EBX */
    c->eip = 0x603f0dbu; recomp_jump(c, 0x603f0ddu); return;
}

void fn_0603f0dd(X86 *RECOMP_CTX c) {
    {   /* 0603f0dd CALL dword ptr [EDX + 0x98] */
        uint32_t t_ = rd32((c->r[2] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f0e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f0ddu; recomp_jump(c, 0x603f0e3u); return;
}

void fn_0603f0e3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603f0e3 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603f0e3u; recomp_jump(c, 0x603f0e9u); return;
}

void fn_0603f0e9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f0e9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f0e9u; recomp_jump(c, 0x603f0ebu); return;
}

void fn_0603f0eb(X86 *RECOMP_CTX c) {
    {   /* 0603f0eb CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f0eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f0ebu; recomp_jump(c, 0x603f0eeu); return;
}

void fn_0603f0ee(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f0ee MOV ESI,EAX */
    c->eip = 0x603f0eeu; recomp_jump(c, 0x603f0f0u); return;
}

void fn_0603f0f0(X86 *RECOMP_CTX c) {
    {   /* 0603f0f0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603f0f0u; recomp_jump(c, 0x603f0f2u); return;
}

void fn_0603f0f2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603f0f2u; recomp_jump(c, 0x603f16cu); return; }  /* 0603f0f2 JE 0x603f16c */
    c->eip = 0x603f0f2u; recomp_jump(c, 0x603f0f4u); return;
}

void fn_0603f0f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f0f4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f0f4u; recomp_jump(c, 0x603f0f6u); return;
}

void fn_0603f0f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f0f6 MOV ECX,ESI */
    c->eip = 0x603f0f6u; recomp_jump(c, 0x603f0f8u); return;
}

void fn_0603f0f8(X86 *RECOMP_CTX c) {
    {   /* 0603f0f8 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f0fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f0f8u; recomp_jump(c, 0x603f0fbu); return;
}

void fn_0603f0fb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603f0fb MOV EDX,dword ptr [ESI] */
    c->eip = 0x603f0fbu; recomp_jump(c, 0x603f0fdu); return;
}

void fn_0603f0fd(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f0fd MOV EBX,EAX */
    c->eip = 0x603f0fdu; recomp_jump(c, 0x603f0ffu); return;
}

void fn_0603f0ff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603f0ff MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603f0ffu; recomp_jump(c, 0x603f102u); return;
}

void fn_0603f102(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603f102 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603f102u; recomp_jump(c, 0x603f105u); return;
}

void fn_0603f105(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f105 MOV ECX,ESI */
    c->eip = 0x603f105u; recomp_jump(c, 0x603f107u); return;
}

void fn_0603f107(X86 *RECOMP_CTX c) {
    {   /* 0603f107 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f10du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f107u; recomp_jump(c, 0x603f10du); return;
}

void fn_0603f10d(X86 *RECOMP_CTX c) {
    {   /* 0603f10d CMP EBX,EAX */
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
    c->eip = 0x603f10du; recomp_jump(c, 0x603f10fu); return;
}

void fn_0603f10f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603f10fu; recomp_jump(c, 0x603f16cu); return; }  /* 0603f10f JE 0x603f16c */
    c->eip = 0x603f10fu; recomp_jump(c, 0x603f111u); return;
}

void fn_0603f111(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603f111 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f111u; recomp_jump(c, 0x603f114u); return;
}

void fn_0603f114(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603f114 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603f114u; recomp_jump(c, 0x603f11au); return;
}

void fn_0603f11a(X86 *RECOMP_CTX c) {
    {   /* 0603f11a ADD ECX,0x22c */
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
    c->eip = 0x603f11au; recomp_jump(c, 0x603f120u); return;
}

void fn_0603f120(X86 *RECOMP_CTX c) {
    {   /* 0603f120 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f123u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f120u; recomp_jump(c, 0x603f123u); return;
}

void fn_0603f123(X86 *RECOMP_CTX c) {
    {   /* 0603f123 CMP EAX,0x1 */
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
    c->eip = 0x603f123u; recomp_jump(c, 0x603f126u); return;
}

void fn_0603f126(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603f126u; recomp_jump(c, 0x603f16cu); return; }  /* 0603f126 JNE 0x603f16c */
    c->eip = 0x603f126u; recomp_jump(c, 0x603f128u); return;
}

void fn_0603f128(X86 *RECOMP_CTX c) {
    {   /* 0603f128 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f12du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f128u; recomp_jump(c, 0x603f12du); return;
}

void fn_0603f12d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f12d MOV ESI,EAX */
    c->eip = 0x603f12du; recomp_jump(c, 0x603f12fu); return;
}

void fn_0603f12f(X86 *RECOMP_CTX c) {
    {   /* 0603f12f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f134u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f12fu; recomp_jump(c, 0x603f134u); return;
}

void fn_0603f134(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f134 MOV EBX,EAX */
    c->eip = 0x603f134u; recomp_jump(c, 0x603f136u); return;
}

void fn_0603f136(X86 *RECOMP_CTX c) {
    {   /* 0603f136 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f13bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f136u; recomp_jump(c, 0x603f13bu); return;
}

void fn_0603f13b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603f13b MOV EDX,dword ptr [ESI] */
    c->eip = 0x603f13bu; recomp_jump(c, 0x603f13du); return;
}

void fn_0603f13d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603f13d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603f13du; recomp_jump(c, 0x603f140u); return;
}

void fn_0603f140(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603f140 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f140u; recomp_jump(c, 0x603f143u); return;
}

void fn_0603f143(X86 *RECOMP_CTX c) {
    {   /* 0603f143 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f143u; recomp_jump(c, 0x603f144u); return;
}

void fn_0603f144(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f144 MOV ECX,ESI */
    c->eip = 0x603f144u; recomp_jump(c, 0x603f146u); return;
}

void fn_0603f146(X86 *RECOMP_CTX c) {
    {   /* 0603f146 CALL dword ptr [EDX + 0x94] */
        uint32_t t_ = rd32((c->r[2] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f14cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f146u; recomp_jump(c, 0x603f14cu); return;
}

void fn_0603f14c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f14c MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f14cu; recomp_jump(c, 0x603f14eu); return;
}

void fn_0603f14e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f14e MOV ESI,EAX */
    c->eip = 0x603f14eu; recomp_jump(c, 0x603f150u); return;
}

void fn_0603f150(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603f150 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f150u; recomp_jump(c, 0x603f153u); return;
}

void fn_0603f153(X86 *RECOMP_CTX c) {
    {   /* 0603f153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f153u; recomp_jump(c, 0x603f154u); return;
}

void fn_0603f154(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f154 MOV ECX,EBX */
    c->eip = 0x603f154u; recomp_jump(c, 0x603f156u); return;
}

void fn_0603f156(X86 *RECOMP_CTX c) {
    {   /* 0603f156 CALL dword ptr [EDX + 0x94] */
        uint32_t t_ = rd32((c->r[2] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f15cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f156u; recomp_jump(c, 0x603f15cu); return;
}

void fn_0603f15c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0603f15c MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x603f15cu; recomp_jump(c, 0x603f15fu); return;
}

void fn_0603f15f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603f15f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f15fu; recomp_jump(c, 0x603f162u); return;
}

void fn_0603f162(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603f162 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603f162u; recomp_jump(c, 0x603f164u); return;
}

void fn_0603f164(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f164 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f164u; recomp_jump(c, 0x603f166u); return;
}

void fn_0603f166(X86 *RECOMP_CTX c) {
    {   /* 0603f166 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f166u; recomp_jump(c, 0x603f167u); return;
}

void fn_0603f167(X86 *RECOMP_CTX c) {
    {   /* 0603f167 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f167u; recomp_jump(c, 0x603f168u); return;
}

void fn_0603f168(X86 *RECOMP_CTX c) {
    {   /* 0603f168 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f168u; recomp_jump(c, 0x603f169u); return;
}

void fn_0603f169(X86 *RECOMP_CTX c) {
    {   /* 0603f169 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f16cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f169u; recomp_jump(c, 0x603f16cu); return;
}

void fn_0603f16c(X86 *RECOMP_CTX c) {
    {   /* 0603f16c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603f16cu; recomp_jump(c, 0x603f16du); return;
}

void fn_0603f16d(X86 *RECOMP_CTX c) {
    {   /* 0603f16d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603f16du; recomp_jump(c, 0x603f16eu); return;
}

void fn_0603f16e(X86 *RECOMP_CTX c) {
    {   /* 0603f16e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603f16eu; recomp_jump(c, 0x603f16fu); return;
}

void fn_0603f16f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603f16f MOV ESP,EBP */
    c->eip = 0x603f16fu; recomp_jump(c, 0x603f171u); return;
}

void fn_0603f171(X86 *RECOMP_CTX c) {
    {   /* 0603f171 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603f171u; recomp_jump(c, 0x603f172u); return;
}

void fn_0603f172(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603f172 RET 0xc */
}

void fn_0603f180(X86 *RECOMP_CTX c) {
    {   /* 0603f180 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f180u; recomp_jump(c, 0x603f181u); return;
}

void fn_0603f181(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603f181 MOV EBP,ESP */
    c->eip = 0x603f181u; recomp_jump(c, 0x603f183u); return;
}

void fn_0603f183(X86 *RECOMP_CTX c) {
    {   /* 0603f183 SUB ESP,0x6c */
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
    c->eip = 0x603f183u; recomp_jump(c, 0x603f186u); return;
}

void fn_0603f186(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603f186 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f186u; recomp_jump(c, 0x603f189u); return;
}

void fn_0603f189(X86 *RECOMP_CTX c) {
    {   /* 0603f189 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603f189u; recomp_jump(c, 0x603f18bu); return;
}

void fn_0603f18b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603f18b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603f18bu; recomp_jump(c, 0x603f18eu); return;
}

void fn_0603f18e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603f18eu; recomp_jump(c, 0x603f195u); return; }  /* 0603f18e JL 0x603f195 */
    c->eip = 0x603f18eu; recomp_jump(c, 0x603f190u); return;
}

void fn_0603f190(X86 *RECOMP_CTX c) {
    {   /* 0603f190 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603f190u; recomp_jump(c, 0x603f193u); return;
}

void fn_0603f193(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603f193u; recomp_jump(c, 0x603f196u); return; }  /* 0603f193 JL 0x603f196 */
    c->eip = 0x603f193u; recomp_jump(c, 0x603f195u); return;
}

void fn_0603f195(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603f195 INT3 */
}

void fn_0603f196(X86 *RECOMP_CTX c) {
    {   /* 0603f196 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f196u; recomp_jump(c, 0x603f197u); return;
}

void fn_0603f197(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603f197 SHL EAX,0x5 */
    c->eip = 0x603f197u; recomp_jump(c, 0x603f19au); return;
}

void fn_0603f19a(X86 *RECOMP_CTX c) {
    {   /* 0603f19a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603f19au; recomp_jump(c, 0x603f19cu); return;
}

void fn_0603f19c(X86 *RECOMP_CTX c) {
    {   /* 0603f19c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f19cu; recomp_jump(c, 0x603f19du); return;
}

void fn_0603f19d(X86 *RECOMP_CTX c) {
    {   /* 0603f19d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f19du; recomp_jump(c, 0x603f19eu); return;
}

void fn_0603f19e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603f19e MOV ECX,EAX */
    c->eip = 0x603f19eu; recomp_jump(c, 0x603f1a0u); return;
}

void fn_0603f1a0(X86 *RECOMP_CTX c) {
    {   /* 0603f1a0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f1a5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603f1a0u; recomp_jump(c, 0x603f1a5u); return;
}

void fn_0603f1a5(X86 *RECOMP_CTX c) {
    {   /* 0603f1a5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603f1a5u; recomp_jump(c, 0x603f1a8u); return;
}

void fn_0603f1a8(X86 *RECOMP_CTX c) {
    {   /* 0603f1a8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f1a8u; recomp_jump(c, 0x603f1adu); return;
}

void fn_0603f1ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f1ad LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f1adu; recomp_jump(c, 0x603f1b0u); return;
}

void fn_0603f1b0(X86 *RECOMP_CTX c) {
    {   /* 0603f1b0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f1b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f1b0u; recomp_jump(c, 0x603f1b6u); return;
}

void fn_0603f1b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f1b6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f1b6u; recomp_jump(c, 0x603f1bcu); return;
}

void fn_0603f1bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f1bc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f1bcu; recomp_jump(c, 0x603f1beu); return;
}

void fn_0603f1be(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603f1be LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f1beu; recomp_jump(c, 0x603f1c1u); return;
}

void fn_0603f1c1(X86 *RECOMP_CTX c) {
    {   /* 0603f1c1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f1c1u; recomp_jump(c, 0x603f1c2u); return;
}

void fn_0603f1c2(X86 *RECOMP_CTX c) {
    {   /* 0603f1c2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f1c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f1c2u; recomp_jump(c, 0x603f1c5u); return;
}

void fn_0603f1c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f1c5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f1c5u; recomp_jump(c, 0x603f1c8u); return;
}

void fn_0603f1c8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f1c8 MOV ESI,EAX */
    c->eip = 0x603f1c8u; recomp_jump(c, 0x603f1cau); return;
}

void fn_0603f1ca(X86 *RECOMP_CTX c) {
    {   /* 0603f1ca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f1d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f1cau; recomp_jump(c, 0x603f1d0u); return;
}

void fn_0603f1d0(X86 *RECOMP_CTX c) {
    {   /* 0603f1d0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f1d0u; recomp_jump(c, 0x603f1d5u); return;
}

void fn_0603f1d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f1d5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f1d5u; recomp_jump(c, 0x603f1d8u); return;
}

void fn_0603f1d8(X86 *RECOMP_CTX c) {
    {   /* 0603f1d8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f1deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f1d8u; recomp_jump(c, 0x603f1deu); return;
}

void fn_0603f1de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f1de MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f1deu; recomp_jump(c, 0x603f1e4u); return;
}

void fn_0603f1e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f1e4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f1e4u; recomp_jump(c, 0x603f1e6u); return;
}

void fn_0603f1e6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603f1e6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f1e6u; recomp_jump(c, 0x603f1e9u); return;
}

void fn_0603f1e9(X86 *RECOMP_CTX c) {
    {   /* 0603f1e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f1e9u; recomp_jump(c, 0x603f1eau); return;
}

void fn_0603f1ea(X86 *RECOMP_CTX c) {
    {   /* 0603f1ea CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f1edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f1eau; recomp_jump(c, 0x603f1edu); return;
}

void fn_0603f1ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f1ed LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f1edu; recomp_jump(c, 0x603f1f0u); return;
}

void fn_0603f1f0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603f1f0 MOV EDI,EAX */
    c->eip = 0x603f1f0u; recomp_jump(c, 0x603f1f2u); return;
}

void fn_0603f1f2(X86 *RECOMP_CTX c) {
    {   /* 0603f1f2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f1f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f1f2u; recomp_jump(c, 0x603f1f8u); return;
}

void fn_0603f1f8(X86 *RECOMP_CTX c) {
    {   /* 0603f1f8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f1f8u; recomp_jump(c, 0x603f1fdu); return;
}

void fn_0603f1fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f1fd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f1fdu; recomp_jump(c, 0x603f200u); return;
}

void fn_0603f200(X86 *RECOMP_CTX c) {
    {   /* 0603f200 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f206u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f200u; recomp_jump(c, 0x603f206u); return;
}

void fn_0603f206(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f206 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f206u; recomp_jump(c, 0x603f20cu); return;
}

void fn_0603f20c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f20c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f20cu; recomp_jump(c, 0x603f20eu); return;
}

void fn_0603f20e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603f20e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f20eu; recomp_jump(c, 0x603f211u); return;
}

void fn_0603f211(X86 *RECOMP_CTX c) {
    {   /* 0603f211 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f211u; recomp_jump(c, 0x603f212u); return;
}

void fn_0603f212(X86 *RECOMP_CTX c) {
    {   /* 0603f212 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f215u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f212u; recomp_jump(c, 0x603f215u); return;
}

void fn_0603f215(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f215 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f215u; recomp_jump(c, 0x603f218u); return;
}

void fn_0603f218(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f218 MOV EBX,EAX */
    c->eip = 0x603f218u; recomp_jump(c, 0x603f21au); return;
}

void fn_0603f21a(X86 *RECOMP_CTX c) {
    {   /* 0603f21a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f220u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f21au; recomp_jump(c, 0x603f220u); return;
}

void fn_0603f220(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f220 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f220u; recomp_jump(c, 0x603f222u); return;
}

void fn_0603f222(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603f222 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f222u; recomp_jump(c, 0x603f225u); return;
}

void fn_0603f225(X86 *RECOMP_CTX c) {
    {   /* 0603f225 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f225u; recomp_jump(c, 0x603f226u); return;
}

void fn_0603f226(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f226 MOV ECX,ESI */
    c->eip = 0x603f226u; recomp_jump(c, 0x603f228u); return;
}

void fn_0603f228(X86 *RECOMP_CTX c) {
    {   /* 0603f228 CALL dword ptr [EAX + 0x9c] */
        uint32_t t_ = rd32((c->r[0] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f22eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f228u; recomp_jump(c, 0x603f22eu); return;
}

void fn_0603f22e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603f22e MOV EDX,dword ptr [EDI] */
    c->eip = 0x603f22eu; recomp_jump(c, 0x603f230u); return;
}

void fn_0603f230(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f230 MOV ESI,EAX */
    c->eip = 0x603f230u; recomp_jump(c, 0x603f232u); return;
}

void fn_0603f232(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603f232 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f232u; recomp_jump(c, 0x603f235u); return;
}

void fn_0603f235(X86 *RECOMP_CTX c) {
    {   /* 0603f235 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f235u; recomp_jump(c, 0x603f236u); return;
}

void fn_0603f236(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603f236 MOV ECX,EDI */
    c->eip = 0x603f236u; recomp_jump(c, 0x603f238u); return;
}

void fn_0603f238(X86 *RECOMP_CTX c) {
    {   /* 0603f238 CALL dword ptr [EDX + 0x9c] */
        uint32_t t_ = rd32((c->r[2] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f23eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f238u; recomp_jump(c, 0x603f23eu); return;
}

void fn_0603f23e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603f23e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603f23eu; recomp_jump(c, 0x603f241u); return;
}

void fn_0603f241(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0603f241 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x603f241u; recomp_jump(c, 0x603f244u); return;
}

void fn_0603f244(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603f244 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603f244u; recomp_jump(c, 0x603f246u); return;
}

void fn_0603f246(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f246 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f246u; recomp_jump(c, 0x603f248u); return;
}

void fn_0603f248(X86 *RECOMP_CTX c) {
    {   /* 0603f248 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f248u; recomp_jump(c, 0x603f249u); return;
}

void fn_0603f249(X86 *RECOMP_CTX c) {
    {   /* 0603f249 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f249u; recomp_jump(c, 0x603f24au); return;
}

void fn_0603f24a(X86 *RECOMP_CTX c) {
    {   /* 0603f24a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f24au; recomp_jump(c, 0x603f24bu); return;
}

void fn_0603f24b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f24b MOV ECX,EBX */
    c->eip = 0x603f24bu; recomp_jump(c, 0x603f24du); return;
}

void fn_0603f24d(X86 *RECOMP_CTX c) {
    {   /* 0603f24d CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f253u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f24du; recomp_jump(c, 0x603f253u); return;
}

void fn_0603f253(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603f253 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603f253u; recomp_jump(c, 0x603f259u); return;
}

void fn_0603f259(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f259 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f259u; recomp_jump(c, 0x603f25bu); return;
}

void fn_0603f25b(X86 *RECOMP_CTX c) {
    {   /* 0603f25b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f25eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f25bu; recomp_jump(c, 0x603f25eu); return;
}

void fn_0603f25e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f25e MOV ESI,EAX */
    c->eip = 0x603f25eu; recomp_jump(c, 0x603f260u); return;
}

void fn_0603f260(X86 *RECOMP_CTX c) {
    {   /* 0603f260 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603f260u; recomp_jump(c, 0x603f262u); return;
}

void fn_0603f262(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603f262u; recomp_jump(c, 0x603f2dcu); return; }  /* 0603f262 JE 0x603f2dc */
    c->eip = 0x603f262u; recomp_jump(c, 0x603f264u); return;
}

void fn_0603f264(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f264 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f264u; recomp_jump(c, 0x603f266u); return;
}

void fn_0603f266(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f266 MOV ECX,ESI */
    c->eip = 0x603f266u; recomp_jump(c, 0x603f268u); return;
}

void fn_0603f268(X86 *RECOMP_CTX c) {
    {   /* 0603f268 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f26bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f268u; recomp_jump(c, 0x603f26bu); return;
}

void fn_0603f26b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603f26b MOV EDX,dword ptr [ESI] */
    c->eip = 0x603f26bu; recomp_jump(c, 0x603f26du); return;
}

void fn_0603f26d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f26d MOV EBX,EAX */
    c->eip = 0x603f26du; recomp_jump(c, 0x603f26fu); return;
}

void fn_0603f26f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0603f26f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x603f26fu; recomp_jump(c, 0x603f272u); return;
}

void fn_0603f272(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0603f272 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x603f272u; recomp_jump(c, 0x603f275u); return;
}

void fn_0603f275(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f275 MOV ECX,ESI */
    c->eip = 0x603f275u; recomp_jump(c, 0x603f277u); return;
}

void fn_0603f277(X86 *RECOMP_CTX c) {
    {   /* 0603f277 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f27du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f277u; recomp_jump(c, 0x603f27du); return;
}

void fn_0603f27d(X86 *RECOMP_CTX c) {
    {   /* 0603f27d CMP EBX,EAX */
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
    c->eip = 0x603f27du; recomp_jump(c, 0x603f27fu); return;
}

void fn_0603f27f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603f27fu; recomp_jump(c, 0x603f2dcu); return; }  /* 0603f27f JE 0x603f2dc */
    c->eip = 0x603f27fu; recomp_jump(c, 0x603f281u); return;
}

void fn_0603f281(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603f281 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f281u; recomp_jump(c, 0x603f284u); return;
}

void fn_0603f284(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 0603f284 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x603f284u; recomp_jump(c, 0x603f28au); return;
}

void fn_0603f28a(X86 *RECOMP_CTX c) {
    {   /* 0603f28a ADD ECX,0x22c */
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
    c->eip = 0x603f28au; recomp_jump(c, 0x603f290u); return;
}

void fn_0603f290(X86 *RECOMP_CTX c) {
    {   /* 0603f290 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f293u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f290u; recomp_jump(c, 0x603f293u); return;
}

void fn_0603f293(X86 *RECOMP_CTX c) {
    {   /* 0603f293 CMP EAX,0x1 */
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
    c->eip = 0x603f293u; recomp_jump(c, 0x603f296u); return;
}

void fn_0603f296(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603f296u; recomp_jump(c, 0x603f2dcu); return; }  /* 0603f296 JNE 0x603f2dc */
    c->eip = 0x603f296u; recomp_jump(c, 0x603f298u); return;
}

void fn_0603f298(X86 *RECOMP_CTX c) {
    {   /* 0603f298 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f29du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f298u; recomp_jump(c, 0x603f29du); return;
}

void fn_0603f29d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f29d MOV ESI,EAX */
    c->eip = 0x603f29du; recomp_jump(c, 0x603f29fu); return;
}

void fn_0603f29f(X86 *RECOMP_CTX c) {
    {   /* 0603f29f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f2a4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f29fu; recomp_jump(c, 0x603f2a4u); return;
}

void fn_0603f2a4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f2a4 MOV EBX,EAX */
    c->eip = 0x603f2a4u; recomp_jump(c, 0x603f2a6u); return;
}

void fn_0603f2a6(X86 *RECOMP_CTX c) {
    {   /* 0603f2a6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f2abu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f2a6u; recomp_jump(c, 0x603f2abu); return;
}

void fn_0603f2ab(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603f2ab MOV EDX,dword ptr [ESI] */
    c->eip = 0x603f2abu; recomp_jump(c, 0x603f2adu); return;
}

void fn_0603f2ad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603f2ad MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603f2adu; recomp_jump(c, 0x603f2b0u); return;
}

void fn_0603f2b0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603f2b0 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f2b0u; recomp_jump(c, 0x603f2b3u); return;
}

void fn_0603f2b3(X86 *RECOMP_CTX c) {
    {   /* 0603f2b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f2b3u; recomp_jump(c, 0x603f2b4u); return;
}

void fn_0603f2b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f2b4 MOV ECX,ESI */
    c->eip = 0x603f2b4u; recomp_jump(c, 0x603f2b6u); return;
}

void fn_0603f2b6(X86 *RECOMP_CTX c) {
    {   /* 0603f2b6 CALL dword ptr [EDX + 0x9c] */
        uint32_t t_ = rd32((c->r[2] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f2bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f2b6u; recomp_jump(c, 0x603f2bcu); return;
}

void fn_0603f2bc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f2bc MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f2bcu; recomp_jump(c, 0x603f2beu); return;
}

void fn_0603f2be(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f2be MOV ESI,EAX */
    c->eip = 0x603f2beu; recomp_jump(c, 0x603f2c0u); return;
}

void fn_0603f2c0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603f2c0 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f2c0u; recomp_jump(c, 0x603f2c3u); return;
}

void fn_0603f2c3(X86 *RECOMP_CTX c) {
    {   /* 0603f2c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f2c3u; recomp_jump(c, 0x603f2c4u); return;
}

void fn_0603f2c4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f2c4 MOV ECX,EBX */
    c->eip = 0x603f2c4u; recomp_jump(c, 0x603f2c6u); return;
}

void fn_0603f2c6(X86 *RECOMP_CTX c) {
    {   /* 0603f2c6 CALL dword ptr [EDX + 0x9c] */
        uint32_t t_ = rd32((c->r[2] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f2ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f2c6u; recomp_jump(c, 0x603f2ccu); return;
}

void fn_0603f2cc(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0603f2cc MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x603f2ccu; recomp_jump(c, 0x603f2cfu); return;
}

void fn_0603f2cf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603f2cf MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f2cfu; recomp_jump(c, 0x603f2d2u); return;
}

void fn_0603f2d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603f2d2 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603f2d2u; recomp_jump(c, 0x603f2d4u); return;
}

void fn_0603f2d4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f2d4 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f2d4u; recomp_jump(c, 0x603f2d6u); return;
}

void fn_0603f2d6(X86 *RECOMP_CTX c) {
    {   /* 0603f2d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f2d6u; recomp_jump(c, 0x603f2d7u); return;
}

void fn_0603f2d7(X86 *RECOMP_CTX c) {
    {   /* 0603f2d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f2d7u; recomp_jump(c, 0x603f2d8u); return;
}

void fn_0603f2d8(X86 *RECOMP_CTX c) {
    {   /* 0603f2d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f2d8u; recomp_jump(c, 0x603f2d9u); return;
}

void fn_0603f2d9(X86 *RECOMP_CTX c) {
    {   /* 0603f2d9 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f2dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f2d9u; recomp_jump(c, 0x603f2dcu); return;
}

void fn_0603f2dc(X86 *RECOMP_CTX c) {
    {   /* 0603f2dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603f2dcu; recomp_jump(c, 0x603f2ddu); return;
}

void fn_0603f2dd(X86 *RECOMP_CTX c) {
    {   /* 0603f2dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603f2ddu; recomp_jump(c, 0x603f2deu); return;
}

void fn_0603f2de(X86 *RECOMP_CTX c) {
    {   /* 0603f2de POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603f2deu; recomp_jump(c, 0x603f2dfu); return;
}

void fn_0603f2df(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603f2df MOV ESP,EBP */
    c->eip = 0x603f2dfu; recomp_jump(c, 0x603f2e1u); return;
}

void fn_0603f2e1(X86 *RECOMP_CTX c) {
    {   /* 0603f2e1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603f2e1u; recomp_jump(c, 0x603f2e2u); return;
}

void fn_0603f2e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603f2e2 RET 0xc */
}

void fn_0603f2f0(X86 *RECOMP_CTX c) {
    {   /* 0603f2f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f2f0u; recomp_jump(c, 0x603f2f1u); return;
}

void fn_0603f2f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603f2f1 MOV EBP,ESP */
    c->eip = 0x603f2f1u; recomp_jump(c, 0x603f2f3u); return;
}

void fn_0603f2f3(X86 *RECOMP_CTX c) {
    {   /* 0603f2f3 SUB ESP,0x6c */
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
    c->eip = 0x603f2f3u; recomp_jump(c, 0x603f2f6u); return;
}

void fn_0603f2f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603f2f6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f2f6u; recomp_jump(c, 0x603f2f9u); return;
}

void fn_0603f2f9(X86 *RECOMP_CTX c) {
    {   /* 0603f2f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603f2f9u; recomp_jump(c, 0x603f2fbu); return;
}

void fn_0603f2fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603f2fb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603f2fbu; recomp_jump(c, 0x603f2feu); return;
}

void fn_0603f2fe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603f2feu; recomp_jump(c, 0x603f305u); return; }  /* 0603f2fe JL 0x603f305 */
    c->eip = 0x603f2feu; recomp_jump(c, 0x603f300u); return;
}

void fn_0603f300(X86 *RECOMP_CTX c) {
    {   /* 0603f300 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603f300u; recomp_jump(c, 0x603f303u); return;
}

void fn_0603f303(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603f303u; recomp_jump(c, 0x603f306u); return; }  /* 0603f303 JL 0x603f306 */
    c->eip = 0x603f303u; recomp_jump(c, 0x603f305u); return;
}

void fn_0603f305(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603f305 INT3 */
}

void fn_0603f306(X86 *RECOMP_CTX c) {
    {   /* 0603f306 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f306u; recomp_jump(c, 0x603f307u); return;
}

void fn_0603f307(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603f307 SHL EAX,0x5 */
    c->eip = 0x603f307u; recomp_jump(c, 0x603f30au); return;
}

void fn_0603f30a(X86 *RECOMP_CTX c) {
    {   /* 0603f30a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603f30au; recomp_jump(c, 0x603f30cu); return;
}

void fn_0603f30c(X86 *RECOMP_CTX c) {
    {   /* 0603f30c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f30cu; recomp_jump(c, 0x603f30du); return;
}

void fn_0603f30d(X86 *RECOMP_CTX c) {
    {   /* 0603f30d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f30du; recomp_jump(c, 0x603f30eu); return;
}

void fn_0603f30e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603f30e MOV ECX,EAX */
    c->eip = 0x603f30eu; recomp_jump(c, 0x603f310u); return;
}

void fn_0603f310(X86 *RECOMP_CTX c) {
    {   /* 0603f310 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f315u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603f310u; recomp_jump(c, 0x603f315u); return;
}

void fn_0603f315(X86 *RECOMP_CTX c) {
    {   /* 0603f315 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603f315u; recomp_jump(c, 0x603f318u); return;
}

void fn_0603f318(X86 *RECOMP_CTX c) {
    {   /* 0603f318 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f318u; recomp_jump(c, 0x603f31du); return;
}

void fn_0603f31d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f31d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f31du; recomp_jump(c, 0x603f320u); return;
}

void fn_0603f320(X86 *RECOMP_CTX c) {
    {   /* 0603f320 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f326u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f320u; recomp_jump(c, 0x603f326u); return;
}

void fn_0603f326(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f326 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f326u; recomp_jump(c, 0x603f32cu); return;
}

void fn_0603f32c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f32c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f32cu; recomp_jump(c, 0x603f32eu); return;
}

void fn_0603f32e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603f32e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f32eu; recomp_jump(c, 0x603f331u); return;
}

void fn_0603f331(X86 *RECOMP_CTX c) {
    {   /* 0603f331 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f331u; recomp_jump(c, 0x603f332u); return;
}

void fn_0603f332(X86 *RECOMP_CTX c) {
    {   /* 0603f332 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f335u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f332u; recomp_jump(c, 0x603f335u); return;
}

void fn_0603f335(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f335 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f335u; recomp_jump(c, 0x603f338u); return;
}

void fn_0603f338(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f338 MOV ESI,EAX */
    c->eip = 0x603f338u; recomp_jump(c, 0x603f33au); return;
}

void fn_0603f33a(X86 *RECOMP_CTX c) {
    {   /* 0603f33a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f340u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f33au; recomp_jump(c, 0x603f340u); return;
}

void fn_0603f340(X86 *RECOMP_CTX c) {
    {   /* 0603f340 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f340u; recomp_jump(c, 0x603f345u); return;
}

void fn_0603f345(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f345 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f345u; recomp_jump(c, 0x603f348u); return;
}

void fn_0603f348(X86 *RECOMP_CTX c) {
    {   /* 0603f348 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f34eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f348u; recomp_jump(c, 0x603f34eu); return;
}

void fn_0603f34e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f34e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f34eu; recomp_jump(c, 0x603f354u); return;
}

void fn_0603f354(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f354 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f354u; recomp_jump(c, 0x603f356u); return;
}

void fn_0603f356(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603f356 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f356u; recomp_jump(c, 0x603f359u); return;
}

void fn_0603f359(X86 *RECOMP_CTX c) {
    {   /* 0603f359 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f359u; recomp_jump(c, 0x603f35au); return;
}

void fn_0603f35a(X86 *RECOMP_CTX c) {
    {   /* 0603f35a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f35du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f35au; recomp_jump(c, 0x603f35du); return;
}

void fn_0603f35d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f35d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f35du; recomp_jump(c, 0x603f360u); return;
}

void fn_0603f360(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603f360 MOV EDI,EAX */
    c->eip = 0x603f360u; recomp_jump(c, 0x603f362u); return;
}

void fn_0603f362(X86 *RECOMP_CTX c) {
    {   /* 0603f362 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f368u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f362u; recomp_jump(c, 0x603f368u); return;
}

void fn_0603f368(X86 *RECOMP_CTX c) {
    {   /* 0603f368 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f368u; recomp_jump(c, 0x603f36du); return;
}

void fn_0603f36d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f36d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f36du; recomp_jump(c, 0x603f370u); return;
}

void fn_0603f370(X86 *RECOMP_CTX c) {
    {   /* 0603f370 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f376u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f370u; recomp_jump(c, 0x603f376u); return;
}

void fn_0603f376(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f376 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f376u; recomp_jump(c, 0x603f37cu); return;
}

void fn_0603f37c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f37c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f37cu; recomp_jump(c, 0x603f37eu); return;
}

void fn_0603f37e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603f37e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f37eu; recomp_jump(c, 0x603f381u); return;
}

void fn_0603f381(X86 *RECOMP_CTX c) {
    {   /* 0603f381 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f381u; recomp_jump(c, 0x603f382u); return;
}

void fn_0603f382(X86 *RECOMP_CTX c) {
    {   /* 0603f382 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f385u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f382u; recomp_jump(c, 0x603f385u); return;
}

void fn_0603f385(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f385 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f385u; recomp_jump(c, 0x603f388u); return;
}

void fn_0603f388(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f388 MOV EBX,EAX */
    c->eip = 0x603f388u; recomp_jump(c, 0x603f38au); return;
}

void fn_0603f38a(X86 *RECOMP_CTX c) {
    {   /* 0603f38a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f390u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f38au; recomp_jump(c, 0x603f390u); return;
}

void fn_0603f390(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f390 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f390u; recomp_jump(c, 0x603f392u); return;
}

void fn_0603f392(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603f392 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f392u; recomp_jump(c, 0x603f395u); return;
}

void fn_0603f395(X86 *RECOMP_CTX c) {
    {   /* 0603f395 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f395u; recomp_jump(c, 0x603f396u); return;
}

void fn_0603f396(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f396 MOV ECX,ESI */
    c->eip = 0x603f396u; recomp_jump(c, 0x603f398u); return;
}

void fn_0603f398(X86 *RECOMP_CTX c) {
    {   /* 0603f398 CALL dword ptr [EAX + 0xbc] */
        uint32_t t_ = rd32((c->r[0] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f39eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f398u; recomp_jump(c, 0x603f39eu); return;
}

void fn_0603f39e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603f39e MOV EDX,dword ptr [EDI] */
    c->eip = 0x603f39eu; recomp_jump(c, 0x603f3a0u); return;
}

void fn_0603f3a0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f3a0 MOV ESI,EAX */
    c->eip = 0x603f3a0u; recomp_jump(c, 0x603f3a2u); return;
}

void fn_0603f3a2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603f3a2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f3a2u; recomp_jump(c, 0x603f3a5u); return;
}

void fn_0603f3a5(X86 *RECOMP_CTX c) {
    {   /* 0603f3a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f3a5u; recomp_jump(c, 0x603f3a6u); return;
}

void fn_0603f3a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603f3a6 MOV ECX,EDI */
    c->eip = 0x603f3a6u; recomp_jump(c, 0x603f3a8u); return;
}

void fn_0603f3a8(X86 *RECOMP_CTX c) {
    {   /* 0603f3a8 CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f3aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f3a8u; recomp_jump(c, 0x603f3aeu); return;
}

void fn_0603f3ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603f3ae MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603f3aeu; recomp_jump(c, 0x603f3b1u); return;
}

void fn_0603f3b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603f3b1 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603f3b1u; recomp_jump(c, 0x603f3b4u); return;
}

void fn_0603f3b4(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603f3b4 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603f3b4u; recomp_jump(c, 0x603f3b7u); return;
}

void fn_0603f3b7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f3b7 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f3b7u; recomp_jump(c, 0x603f3b9u); return;
}

void fn_0603f3b9(X86 *RECOMP_CTX c) {
    {   /* 0603f3b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f3b9u; recomp_jump(c, 0x603f3bau); return;
}

void fn_0603f3ba(X86 *RECOMP_CTX c) {
    {   /* 0603f3ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f3bau; recomp_jump(c, 0x603f3bbu); return;
}

void fn_0603f3bb(X86 *RECOMP_CTX c) {
    {   /* 0603f3bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f3bbu; recomp_jump(c, 0x603f3bcu); return;
}

void fn_0603f3bc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f3bc MOV ECX,EBX */
    c->eip = 0x603f3bcu; recomp_jump(c, 0x603f3beu); return;
}

void fn_0603f3be(X86 *RECOMP_CTX c) {
    {   /* 0603f3be CALL dword ptr [EDX + 0xc0] */
        uint32_t t_ = rd32((c->r[2] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f3c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f3beu; recomp_jump(c, 0x603f3c4u); return;
}

void fn_0603f3c4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603f3c4 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603f3c4u; recomp_jump(c, 0x603f3cau); return;
}

void fn_0603f3ca(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f3ca MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f3cau; recomp_jump(c, 0x603f3ccu); return;
}

void fn_0603f3cc(X86 *RECOMP_CTX c) {
    {   /* 0603f3cc CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f3cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f3ccu; recomp_jump(c, 0x603f3cfu); return;
}

void fn_0603f3cf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f3cf MOV ESI,EAX */
    c->eip = 0x603f3cfu; recomp_jump(c, 0x603f3d1u); return;
}

void fn_0603f3d1(X86 *RECOMP_CTX c) {
    {   /* 0603f3d1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603f3d1u; recomp_jump(c, 0x603f3d3u); return;
}

void fn_0603f3d3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603f3d3u; recomp_jump(c, 0x603f42cu); return; }  /* 0603f3d3 JE 0x603f42c */
    c->eip = 0x603f3d3u; recomp_jump(c, 0x603f3d5u); return;
}

void fn_0603f3d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f3d5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f3d5u; recomp_jump(c, 0x603f3d7u); return;
}

void fn_0603f3d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f3d7 MOV ECX,ESI */
    c->eip = 0x603f3d7u; recomp_jump(c, 0x603f3d9u); return;
}

void fn_0603f3d9(X86 *RECOMP_CTX c) {
    {   /* 0603f3d9 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f3dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f3d9u; recomp_jump(c, 0x603f3dcu); return;
}

void fn_0603f3dc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603f3dc MOV EDX,dword ptr [ESI] */
    c->eip = 0x603f3dcu; recomp_jump(c, 0x603f3deu); return;
}

void fn_0603f3de(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f3de MOV ECX,ESI */
    c->eip = 0x603f3deu; recomp_jump(c, 0x603f3e0u); return;
}

void fn_0603f3e0(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f3e0 MOV EBX,EAX */
    c->eip = 0x603f3e0u; recomp_jump(c, 0x603f3e2u); return;
}

void fn_0603f3e2(X86 *RECOMP_CTX c) {
    {   /* 0603f3e2 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f3e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f3e2u; recomp_jump(c, 0x603f3e8u); return;
}

void fn_0603f3e8(X86 *RECOMP_CTX c) {
    {   /* 0603f3e8 CMP EBX,EAX */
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
    c->eip = 0x603f3e8u; recomp_jump(c, 0x603f3eau); return;
}

void fn_0603f3ea(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603f3eau; recomp_jump(c, 0x603f4d7u); return; }  /* 0603f3ea JNE 0x603f4d7 */
    c->eip = 0x603f3eau; recomp_jump(c, 0x603f3f0u); return;
}

void fn_0603f3f0(X86 *RECOMP_CTX c) {
    {   /* 0603f3f0 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f3f5u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f3f0u; recomp_jump(c, 0x603f3f5u); return;
}

void fn_0603f3f5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f3f5 MOV ESI,EAX */
    c->eip = 0x603f3f5u; recomp_jump(c, 0x603f3f7u); return;
}

void fn_0603f3f7(X86 *RECOMP_CTX c) {
    {   /* 0603f3f7 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f3fcu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f3f7u; recomp_jump(c, 0x603f3fcu); return;
}

void fn_0603f3fc(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f3fc MOV EBX,EAX */
    c->eip = 0x603f3fcu; recomp_jump(c, 0x603f3feu); return;
}

void fn_0603f3fe(X86 *RECOMP_CTX c) {
    {   /* 0603f3fe CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f403u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f3feu; recomp_jump(c, 0x603f403u); return;
}

void fn_0603f403(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0603f403 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f403u; recomp_jump(c, 0x603f406u); return;
}

void fn_0603f406(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603f406 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603f406u; recomp_jump(c, 0x603f409u); return;
}

void fn_0603f409(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f409 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f409u; recomp_jump(c, 0x603f40bu); return;
}

void fn_0603f40b(X86 *RECOMP_CTX c) {
    {   /* 0603f40b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f40bu; recomp_jump(c, 0x603f40cu); return;
}

void fn_0603f40c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f40c MOV ECX,ESI */
    c->eip = 0x603f40cu; recomp_jump(c, 0x603f40eu); return;
}

void fn_0603f40e(X86 *RECOMP_CTX c) {
    {   /* 0603f40e CALL dword ptr [EAX + 0xbc] */
        uint32_t t_ = rd32((c->r[0] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f414u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f40eu; recomp_jump(c, 0x603f414u); return;
}

void fn_0603f414(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f414 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f414u; recomp_jump(c, 0x603f416u); return;
}

void fn_0603f416(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f416 MOV ESI,EAX */
    c->eip = 0x603f416u; recomp_jump(c, 0x603f418u); return;
}

void fn_0603f418(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603f418 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f418u; recomp_jump(c, 0x603f41bu); return;
}

void fn_0603f41b(X86 *RECOMP_CTX c) {
    {   /* 0603f41b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f41bu; recomp_jump(c, 0x603f41cu); return;
}

void fn_0603f41c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f41c MOV ECX,EBX */
    c->eip = 0x603f41cu; recomp_jump(c, 0x603f41eu); return;
}

void fn_0603f41e(X86 *RECOMP_CTX c) {
    {   /* 0603f41e CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f424u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f41eu; recomp_jump(c, 0x603f424u); return;
}

void fn_0603f424(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603f424 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f424u; recomp_jump(c, 0x603f427u); return;
}

void fn_0603f427(X86 *RECOMP_CTX c) {
    c->eip = 0x603f427u; recomp_jump(c, 0x603f4c6u); return;  /* 0603f427 JMP 0x603f4c6 */
}

void fn_0603f42c(X86 *RECOMP_CTX c) {
    {   /* 0603f42c PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f42cu; recomp_jump(c, 0x603f431u); return;
}

void fn_0603f431(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f431 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f431u; recomp_jump(c, 0x603f434u); return;
}

void fn_0603f434(X86 *RECOMP_CTX c) {
    {   /* 0603f434 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f43au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f434u; recomp_jump(c, 0x603f43au); return;
}

void fn_0603f43a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f43a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f43au; recomp_jump(c, 0x603f440u); return;
}

void fn_0603f440(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f440 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f440u; recomp_jump(c, 0x603f442u); return;
}

void fn_0603f442(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0603f442 LEA EAX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f442u; recomp_jump(c, 0x603f445u); return;
}

void fn_0603f445(X86 *RECOMP_CTX c) {
    {   /* 0603f445 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f445u; recomp_jump(c, 0x603f446u); return;
}

void fn_0603f446(X86 *RECOMP_CTX c) {
    {   /* 0603f446 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f449u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f446u; recomp_jump(c, 0x603f449u); return;
}

void fn_0603f449(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f449 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f449u; recomp_jump(c, 0x603f44cu); return;
}

void fn_0603f44c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f44c MOV ESI,EAX */
    c->eip = 0x603f44cu; recomp_jump(c, 0x603f44eu); return;
}

void fn_0603f44e(X86 *RECOMP_CTX c) {
    {   /* 0603f44e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f454u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f44eu; recomp_jump(c, 0x603f454u); return;
}

void fn_0603f454(X86 *RECOMP_CTX c) {
    {   /* 0603f454 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f454u; recomp_jump(c, 0x603f459u); return;
}

void fn_0603f459(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f459 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f459u; recomp_jump(c, 0x603f45cu); return;
}

void fn_0603f45c(X86 *RECOMP_CTX c) {
    {   /* 0603f45c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f462u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f45cu; recomp_jump(c, 0x603f462u); return;
}

void fn_0603f462(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f462 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f462u; recomp_jump(c, 0x603f468u); return;
}

void fn_0603f468(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f468 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f468u; recomp_jump(c, 0x603f46au); return;
}

void fn_0603f46a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0603f46a LEA EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f46au; recomp_jump(c, 0x603f46du); return;
}

void fn_0603f46d(X86 *RECOMP_CTX c) {
    {   /* 0603f46d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f46du; recomp_jump(c, 0x603f46eu); return;
}

void fn_0603f46e(X86 *RECOMP_CTX c) {
    {   /* 0603f46e CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f471u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f46eu; recomp_jump(c, 0x603f471u); return;
}

void fn_0603f471(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f471 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f471u; recomp_jump(c, 0x603f474u); return;
}

void fn_0603f474(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f474 MOV EBX,EAX */
    c->eip = 0x603f474u; recomp_jump(c, 0x603f476u); return;
}

void fn_0603f476(X86 *RECOMP_CTX c) {
    {   /* 0603f476 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f47cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f476u; recomp_jump(c, 0x603f47cu); return;
}

void fn_0603f47c(X86 *RECOMP_CTX c) {
    {   /* 0603f47c PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f47cu; recomp_jump(c, 0x603f481u); return;
}

void fn_0603f481(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f481 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f481u; recomp_jump(c, 0x603f484u); return;
}

void fn_0603f484(X86 *RECOMP_CTX c) {
    {   /* 0603f484 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f48au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f484u; recomp_jump(c, 0x603f48au); return;
}

void fn_0603f48a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f48a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f48au; recomp_jump(c, 0x603f490u); return;
}

void fn_0603f490(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f490 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f490u; recomp_jump(c, 0x603f492u); return;
}

void fn_0603f492(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0603f492 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f492u; recomp_jump(c, 0x603f495u); return;
}

void fn_0603f495(X86 *RECOMP_CTX c) {
    {   /* 0603f495 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f495u; recomp_jump(c, 0x603f496u); return;
}

void fn_0603f496(X86 *RECOMP_CTX c) {
    {   /* 0603f496 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f499u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f496u; recomp_jump(c, 0x603f499u); return;
}

void fn_0603f499(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f499 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f499u; recomp_jump(c, 0x603f49cu); return;
}

void fn_0603f49c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603f49c MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603f49cu; recomp_jump(c, 0x603f49fu); return;
}

void fn_0603f49f(X86 *RECOMP_CTX c) {
    {   /* 0603f49f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f4a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f49fu; recomp_jump(c, 0x603f4a5u); return;
}

void fn_0603f4a5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603f4a5 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603f4a5u; recomp_jump(c, 0x603f4a7u); return;
}

void fn_0603f4a7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603f4a7 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f4a7u; recomp_jump(c, 0x603f4aau); return;
}

void fn_0603f4aa(X86 *RECOMP_CTX c) {
    {   /* 0603f4aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f4aau; recomp_jump(c, 0x603f4abu); return;
}

void fn_0603f4ab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f4ab MOV ECX,ESI */
    c->eip = 0x603f4abu; recomp_jump(c, 0x603f4adu); return;
}

void fn_0603f4ad(X86 *RECOMP_CTX c) {
    {   /* 0603f4ad CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f4b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f4adu; recomp_jump(c, 0x603f4b3u); return;
}

void fn_0603f4b3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f4b3 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f4b3u; recomp_jump(c, 0x603f4b5u); return;
}

void fn_0603f4b5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f4b5 MOV ESI,EAX */
    c->eip = 0x603f4b5u; recomp_jump(c, 0x603f4b7u); return;
}

void fn_0603f4b7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603f4b7 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f4b7u; recomp_jump(c, 0x603f4bau); return;
}

void fn_0603f4ba(X86 *RECOMP_CTX c) {
    {   /* 0603f4ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f4bau; recomp_jump(c, 0x603f4bbu); return;
}

void fn_0603f4bb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f4bb MOV ECX,EBX */
    c->eip = 0x603f4bbu; recomp_jump(c, 0x603f4bdu); return;
}

void fn_0603f4bd(X86 *RECOMP_CTX c) {
    {   /* 0603f4bd CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f4c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f4bdu; recomp_jump(c, 0x603f4c3u); return;
}

void fn_0603f4c3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603f4c3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f4c3u; recomp_jump(c, 0x603f4c6u); return;
}

void fn_0603f4c6(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603f4c6 MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603f4c6u; recomp_jump(c, 0x603f4c9u); return;
}

void fn_0603f4c9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603f4c9 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603f4c9u; recomp_jump(c, 0x603f4ccu); return;
}

void fn_0603f4cc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f4cc MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f4ccu; recomp_jump(c, 0x603f4ceu); return;
}

void fn_0603f4ce(X86 *RECOMP_CTX c) {
    {   /* 0603f4ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f4ceu; recomp_jump(c, 0x603f4cfu); return;
}

void fn_0603f4cf(X86 *RECOMP_CTX c) {
    {   /* 0603f4cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f4cfu; recomp_jump(c, 0x603f4d0u); return;
}

void fn_0603f4d0(X86 *RECOMP_CTX c) {
    {   /* 0603f4d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f4d0u; recomp_jump(c, 0x603f4d1u); return;
}

void fn_0603f4d1(X86 *RECOMP_CTX c) {
    {   /* 0603f4d1 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f4d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f4d1u; recomp_jump(c, 0x603f4d7u); return;
}

void fn_0603f4d7(X86 *RECOMP_CTX c) {
    {   /* 0603f4d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603f4d7u; recomp_jump(c, 0x603f4d8u); return;
}

void fn_0603f4d8(X86 *RECOMP_CTX c) {
    {   /* 0603f4d8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603f4d8u; recomp_jump(c, 0x603f4d9u); return;
}

void fn_0603f4d9(X86 *RECOMP_CTX c) {
    {   /* 0603f4d9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603f4d9u; recomp_jump(c, 0x603f4dau); return;
}

void fn_0603f4da(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603f4da MOV ESP,EBP */
    c->eip = 0x603f4dau; recomp_jump(c, 0x603f4dcu); return;
}

void fn_0603f4dc(X86 *RECOMP_CTX c) {
    {   /* 0603f4dc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603f4dcu; recomp_jump(c, 0x603f4ddu); return;
}

void fn_0603f4dd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603f4dd RET 0xc */
}

void fn_0603f4e0(X86 *RECOMP_CTX c) {
    {   /* 0603f4e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f4e0u; recomp_jump(c, 0x603f4e1u); return;
}

void fn_0603f4e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603f4e1 MOV EBP,ESP */
    c->eip = 0x603f4e1u; recomp_jump(c, 0x603f4e3u); return;
}

void fn_0603f4e3(X86 *RECOMP_CTX c) {
    {   /* 0603f4e3 SUB ESP,0x6c */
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
    c->eip = 0x603f4e3u; recomp_jump(c, 0x603f4e6u); return;
}

void fn_0603f4e6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603f4e6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f4e6u; recomp_jump(c, 0x603f4e9u); return;
}

void fn_0603f4e9(X86 *RECOMP_CTX c) {
    {   /* 0603f4e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603f4e9u; recomp_jump(c, 0x603f4ebu); return;
}

void fn_0603f4eb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603f4eb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603f4ebu; recomp_jump(c, 0x603f4eeu); return;
}

void fn_0603f4ee(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603f4eeu; recomp_jump(c, 0x603f4f5u); return; }  /* 0603f4ee JL 0x603f4f5 */
    c->eip = 0x603f4eeu; recomp_jump(c, 0x603f4f0u); return;
}

void fn_0603f4f0(X86 *RECOMP_CTX c) {
    {   /* 0603f4f0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603f4f0u; recomp_jump(c, 0x603f4f3u); return;
}

void fn_0603f4f3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603f4f3u; recomp_jump(c, 0x603f4f6u); return; }  /* 0603f4f3 JL 0x603f4f6 */
    c->eip = 0x603f4f3u; recomp_jump(c, 0x603f4f5u); return;
}

void fn_0603f4f5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603f4f5 INT3 */
}

void fn_0603f4f6(X86 *RECOMP_CTX c) {
    {   /* 0603f4f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f4f6u; recomp_jump(c, 0x603f4f7u); return;
}

void fn_0603f4f7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603f4f7 SHL EAX,0x5 */
    c->eip = 0x603f4f7u; recomp_jump(c, 0x603f4fau); return;
}

void fn_0603f4fa(X86 *RECOMP_CTX c) {
    {   /* 0603f4fa ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603f4fau; recomp_jump(c, 0x603f4fcu); return;
}

void fn_0603f4fc(X86 *RECOMP_CTX c) {
    {   /* 0603f4fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f4fcu; recomp_jump(c, 0x603f4fdu); return;
}

void fn_0603f4fd(X86 *RECOMP_CTX c) {
    {   /* 0603f4fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f4fdu; recomp_jump(c, 0x603f4feu); return;
}

void fn_0603f4fe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603f4fe MOV ECX,EAX */
    c->eip = 0x603f4feu; recomp_jump(c, 0x603f500u); return;
}

void fn_0603f500(X86 *RECOMP_CTX c) {
    {   /* 0603f500 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f505u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603f500u; recomp_jump(c, 0x603f505u); return;
}

void fn_0603f505(X86 *RECOMP_CTX c) {
    {   /* 0603f505 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603f505u; recomp_jump(c, 0x603f508u); return;
}

void fn_0603f508(X86 *RECOMP_CTX c) {
    {   /* 0603f508 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f508u; recomp_jump(c, 0x603f50du); return;
}

void fn_0603f50d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f50d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f50du; recomp_jump(c, 0x603f510u); return;
}

void fn_0603f510(X86 *RECOMP_CTX c) {
    {   /* 0603f510 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f516u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f510u; recomp_jump(c, 0x603f516u); return;
}

void fn_0603f516(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f516 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f516u; recomp_jump(c, 0x603f51cu); return;
}

void fn_0603f51c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f51c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f51cu; recomp_jump(c, 0x603f51eu); return;
}

void fn_0603f51e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603f51e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f51eu; recomp_jump(c, 0x603f521u); return;
}

void fn_0603f521(X86 *RECOMP_CTX c) {
    {   /* 0603f521 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f521u; recomp_jump(c, 0x603f522u); return;
}

void fn_0603f522(X86 *RECOMP_CTX c) {
    {   /* 0603f522 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f525u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f522u; recomp_jump(c, 0x603f525u); return;
}

void fn_0603f525(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f525 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f525u; recomp_jump(c, 0x603f528u); return;
}

void fn_0603f528(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f528 MOV ESI,EAX */
    c->eip = 0x603f528u; recomp_jump(c, 0x603f52au); return;
}

void fn_0603f52a(X86 *RECOMP_CTX c) {
    {   /* 0603f52a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f530u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f52au; recomp_jump(c, 0x603f530u); return;
}

void fn_0603f530(X86 *RECOMP_CTX c) {
    {   /* 0603f530 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f530u; recomp_jump(c, 0x603f535u); return;
}

void fn_0603f535(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f535 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f535u; recomp_jump(c, 0x603f538u); return;
}

void fn_0603f538(X86 *RECOMP_CTX c) {
    {   /* 0603f538 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f53eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f538u; recomp_jump(c, 0x603f53eu); return;
}

void fn_0603f53e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f53e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f53eu; recomp_jump(c, 0x603f544u); return;
}

void fn_0603f544(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f544 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f544u; recomp_jump(c, 0x603f546u); return;
}

void fn_0603f546(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603f546 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f546u; recomp_jump(c, 0x603f549u); return;
}

void fn_0603f549(X86 *RECOMP_CTX c) {
    {   /* 0603f549 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f549u; recomp_jump(c, 0x603f54au); return;
}

void fn_0603f54a(X86 *RECOMP_CTX c) {
    {   /* 0603f54a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f54du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f54au; recomp_jump(c, 0x603f54du); return;
}

void fn_0603f54d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f54d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f54du; recomp_jump(c, 0x603f550u); return;
}

void fn_0603f550(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603f550 MOV EDI,EAX */
    c->eip = 0x603f550u; recomp_jump(c, 0x603f552u); return;
}

void fn_0603f552(X86 *RECOMP_CTX c) {
    {   /* 0603f552 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f558u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f552u; recomp_jump(c, 0x603f558u); return;
}

void fn_0603f558(X86 *RECOMP_CTX c) {
    {   /* 0603f558 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f558u; recomp_jump(c, 0x603f55du); return;
}

void fn_0603f55d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f55d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f55du; recomp_jump(c, 0x603f560u); return;
}

void fn_0603f560(X86 *RECOMP_CTX c) {
    {   /* 0603f560 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f566u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f560u; recomp_jump(c, 0x603f566u); return;
}

void fn_0603f566(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f566 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f566u; recomp_jump(c, 0x603f56cu); return;
}

void fn_0603f56c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f56c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f56cu; recomp_jump(c, 0x603f56eu); return;
}

void fn_0603f56e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603f56e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f56eu; recomp_jump(c, 0x603f571u); return;
}

void fn_0603f571(X86 *RECOMP_CTX c) {
    {   /* 0603f571 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f571u; recomp_jump(c, 0x603f572u); return;
}

void fn_0603f572(X86 *RECOMP_CTX c) {
    {   /* 0603f572 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f575u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f572u; recomp_jump(c, 0x603f575u); return;
}

void fn_0603f575(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f575 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f575u; recomp_jump(c, 0x603f578u); return;
}

void fn_0603f578(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f578 MOV EBX,EAX */
    c->eip = 0x603f578u; recomp_jump(c, 0x603f57au); return;
}

void fn_0603f57a(X86 *RECOMP_CTX c) {
    {   /* 0603f57a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f580u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f57au; recomp_jump(c, 0x603f580u); return;
}

void fn_0603f580(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f580 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f580u; recomp_jump(c, 0x603f582u); return;
}

void fn_0603f582(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603f582 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f582u; recomp_jump(c, 0x603f585u); return;
}

void fn_0603f585(X86 *RECOMP_CTX c) {
    {   /* 0603f585 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f585u; recomp_jump(c, 0x603f586u); return;
}

void fn_0603f586(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f586 MOV ECX,ESI */
    c->eip = 0x603f586u; recomp_jump(c, 0x603f588u); return;
}

void fn_0603f588(X86 *RECOMP_CTX c) {
    {   /* 0603f588 CALL dword ptr [EAX + 0xc4] */
        uint32_t t_ = rd32((c->r[0] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f58eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f588u; recomp_jump(c, 0x603f58eu); return;
}

void fn_0603f58e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603f58e MOV EDX,dword ptr [EDI] */
    c->eip = 0x603f58eu; recomp_jump(c, 0x603f590u); return;
}

void fn_0603f590(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f590 MOV ESI,EAX */
    c->eip = 0x603f590u; recomp_jump(c, 0x603f592u); return;
}

void fn_0603f592(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603f592 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f592u; recomp_jump(c, 0x603f595u); return;
}

void fn_0603f595(X86 *RECOMP_CTX c) {
    {   /* 0603f595 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f595u; recomp_jump(c, 0x603f596u); return;
}

void fn_0603f596(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603f596 MOV ECX,EDI */
    c->eip = 0x603f596u; recomp_jump(c, 0x603f598u); return;
}

void fn_0603f598(X86 *RECOMP_CTX c) {
    {   /* 0603f598 CALL dword ptr [EDX + 0xc4] */
        uint32_t t_ = rd32((c->r[2] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f59eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f598u; recomp_jump(c, 0x603f59eu); return;
}

void fn_0603f59e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603f59e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603f59eu; recomp_jump(c, 0x603f5a1u); return;
}

void fn_0603f5a1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603f5a1 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603f5a1u; recomp_jump(c, 0x603f5a4u); return;
}

void fn_0603f5a4(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603f5a4 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603f5a4u; recomp_jump(c, 0x603f5a7u); return;
}

void fn_0603f5a7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f5a7 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f5a7u; recomp_jump(c, 0x603f5a9u); return;
}

void fn_0603f5a9(X86 *RECOMP_CTX c) {
    {   /* 0603f5a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f5a9u; recomp_jump(c, 0x603f5aau); return;
}

void fn_0603f5aa(X86 *RECOMP_CTX c) {
    {   /* 0603f5aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f5aau; recomp_jump(c, 0x603f5abu); return;
}

void fn_0603f5ab(X86 *RECOMP_CTX c) {
    {   /* 0603f5ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f5abu; recomp_jump(c, 0x603f5acu); return;
}

void fn_0603f5ac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f5ac MOV ECX,EBX */
    c->eip = 0x603f5acu; recomp_jump(c, 0x603f5aeu); return;
}

void fn_0603f5ae(X86 *RECOMP_CTX c) {
    {   /* 0603f5ae CALL dword ptr [EDX + 0xc8] */
        uint32_t t_ = rd32((c->r[2] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f5b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f5aeu; recomp_jump(c, 0x603f5b4u); return;
}

void fn_0603f5b4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603f5b4 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603f5b4u; recomp_jump(c, 0x603f5bau); return;
}

void fn_0603f5ba(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f5ba MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f5bau; recomp_jump(c, 0x603f5bcu); return;
}

void fn_0603f5bc(X86 *RECOMP_CTX c) {
    {   /* 0603f5bc CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f5bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f5bcu; recomp_jump(c, 0x603f5bfu); return;
}

void fn_0603f5bf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f5bf MOV ESI,EAX */
    c->eip = 0x603f5bfu; recomp_jump(c, 0x603f5c1u); return;
}

void fn_0603f5c1(X86 *RECOMP_CTX c) {
    {   /* 0603f5c1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603f5c1u; recomp_jump(c, 0x603f5c3u); return;
}

void fn_0603f5c3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603f5c3u; recomp_jump(c, 0x603f61cu); return; }  /* 0603f5c3 JE 0x603f61c */
    c->eip = 0x603f5c3u; recomp_jump(c, 0x603f5c5u); return;
}

void fn_0603f5c5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f5c5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f5c5u; recomp_jump(c, 0x603f5c7u); return;
}

void fn_0603f5c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f5c7 MOV ECX,ESI */
    c->eip = 0x603f5c7u; recomp_jump(c, 0x603f5c9u); return;
}

void fn_0603f5c9(X86 *RECOMP_CTX c) {
    {   /* 0603f5c9 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f5ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f5c9u; recomp_jump(c, 0x603f5ccu); return;
}

void fn_0603f5cc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603f5cc MOV EDX,dword ptr [ESI] */
    c->eip = 0x603f5ccu; recomp_jump(c, 0x603f5ceu); return;
}

void fn_0603f5ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f5ce MOV ECX,ESI */
    c->eip = 0x603f5ceu; recomp_jump(c, 0x603f5d0u); return;
}

void fn_0603f5d0(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f5d0 MOV EBX,EAX */
    c->eip = 0x603f5d0u; recomp_jump(c, 0x603f5d2u); return;
}

void fn_0603f5d2(X86 *RECOMP_CTX c) {
    {   /* 0603f5d2 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f5d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f5d2u; recomp_jump(c, 0x603f5d8u); return;
}

void fn_0603f5d8(X86 *RECOMP_CTX c) {
    {   /* 0603f5d8 CMP EBX,EAX */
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
    c->eip = 0x603f5d8u; recomp_jump(c, 0x603f5dau); return;
}

void fn_0603f5da(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603f5dau; recomp_jump(c, 0x603f6c7u); return; }  /* 0603f5da JNE 0x603f6c7 */
    c->eip = 0x603f5dau; recomp_jump(c, 0x603f5e0u); return;
}

void fn_0603f5e0(X86 *RECOMP_CTX c) {
    {   /* 0603f5e0 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f5e5u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f5e0u; recomp_jump(c, 0x603f5e5u); return;
}

void fn_0603f5e5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f5e5 MOV ESI,EAX */
    c->eip = 0x603f5e5u; recomp_jump(c, 0x603f5e7u); return;
}

void fn_0603f5e7(X86 *RECOMP_CTX c) {
    {   /* 0603f5e7 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f5ecu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f5e7u; recomp_jump(c, 0x603f5ecu); return;
}

void fn_0603f5ec(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f5ec MOV EBX,EAX */
    c->eip = 0x603f5ecu; recomp_jump(c, 0x603f5eeu); return;
}

void fn_0603f5ee(X86 *RECOMP_CTX c) {
    {   /* 0603f5ee CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f5f3u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f5eeu; recomp_jump(c, 0x603f5f3u); return;
}

void fn_0603f5f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0603f5f3 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f5f3u; recomp_jump(c, 0x603f5f6u); return;
}

void fn_0603f5f6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603f5f6 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603f5f6u; recomp_jump(c, 0x603f5f9u); return;
}

void fn_0603f5f9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f5f9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f5f9u; recomp_jump(c, 0x603f5fbu); return;
}

void fn_0603f5fb(X86 *RECOMP_CTX c) {
    {   /* 0603f5fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f5fbu; recomp_jump(c, 0x603f5fcu); return;
}

void fn_0603f5fc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f5fc MOV ECX,ESI */
    c->eip = 0x603f5fcu; recomp_jump(c, 0x603f5feu); return;
}

void fn_0603f5fe(X86 *RECOMP_CTX c) {
    {   /* 0603f5fe CALL dword ptr [EAX + 0xc4] */
        uint32_t t_ = rd32((c->r[0] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f604u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f5feu; recomp_jump(c, 0x603f604u); return;
}

void fn_0603f604(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f604 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f604u; recomp_jump(c, 0x603f606u); return;
}

void fn_0603f606(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f606 MOV ESI,EAX */
    c->eip = 0x603f606u; recomp_jump(c, 0x603f608u); return;
}

void fn_0603f608(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603f608 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f608u; recomp_jump(c, 0x603f60bu); return;
}

void fn_0603f60b(X86 *RECOMP_CTX c) {
    {   /* 0603f60b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f60bu; recomp_jump(c, 0x603f60cu); return;
}

void fn_0603f60c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f60c MOV ECX,EBX */
    c->eip = 0x603f60cu; recomp_jump(c, 0x603f60eu); return;
}

void fn_0603f60e(X86 *RECOMP_CTX c) {
    {   /* 0603f60e CALL dword ptr [EDX + 0xc4] */
        uint32_t t_ = rd32((c->r[2] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f614u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f60eu; recomp_jump(c, 0x603f614u); return;
}

void fn_0603f614(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603f614 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f614u; recomp_jump(c, 0x603f617u); return;
}

void fn_0603f617(X86 *RECOMP_CTX c) {
    c->eip = 0x603f617u; recomp_jump(c, 0x603f6b6u); return;  /* 0603f617 JMP 0x603f6b6 */
}

void fn_0603f61c(X86 *RECOMP_CTX c) {
    {   /* 0603f61c PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f61cu; recomp_jump(c, 0x603f621u); return;
}

void fn_0603f621(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f621 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f621u; recomp_jump(c, 0x603f624u); return;
}

void fn_0603f624(X86 *RECOMP_CTX c) {
    {   /* 0603f624 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f62au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f624u; recomp_jump(c, 0x603f62au); return;
}

void fn_0603f62a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f62a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f62au; recomp_jump(c, 0x603f630u); return;
}

void fn_0603f630(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f630 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f630u; recomp_jump(c, 0x603f632u); return;
}

void fn_0603f632(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0603f632 LEA EAX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f632u; recomp_jump(c, 0x603f635u); return;
}

void fn_0603f635(X86 *RECOMP_CTX c) {
    {   /* 0603f635 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f635u; recomp_jump(c, 0x603f636u); return;
}

void fn_0603f636(X86 *RECOMP_CTX c) {
    {   /* 0603f636 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f639u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f636u; recomp_jump(c, 0x603f639u); return;
}

void fn_0603f639(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f639 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f639u; recomp_jump(c, 0x603f63cu); return;
}

void fn_0603f63c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f63c MOV ESI,EAX */
    c->eip = 0x603f63cu; recomp_jump(c, 0x603f63eu); return;
}

void fn_0603f63e(X86 *RECOMP_CTX c) {
    {   /* 0603f63e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f644u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f63eu; recomp_jump(c, 0x603f644u); return;
}

void fn_0603f644(X86 *RECOMP_CTX c) {
    {   /* 0603f644 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f644u; recomp_jump(c, 0x603f649u); return;
}

void fn_0603f649(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f649 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f649u; recomp_jump(c, 0x603f64cu); return;
}

void fn_0603f64c(X86 *RECOMP_CTX c) {
    {   /* 0603f64c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f652u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f64cu; recomp_jump(c, 0x603f652u); return;
}

void fn_0603f652(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f652 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f652u; recomp_jump(c, 0x603f658u); return;
}

void fn_0603f658(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f658 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f658u; recomp_jump(c, 0x603f65au); return;
}

void fn_0603f65a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0603f65a LEA EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f65au; recomp_jump(c, 0x603f65du); return;
}

void fn_0603f65d(X86 *RECOMP_CTX c) {
    {   /* 0603f65d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f65du; recomp_jump(c, 0x603f65eu); return;
}

void fn_0603f65e(X86 *RECOMP_CTX c) {
    {   /* 0603f65e CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f661u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f65eu; recomp_jump(c, 0x603f661u); return;
}

void fn_0603f661(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f661 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f661u; recomp_jump(c, 0x603f664u); return;
}

void fn_0603f664(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f664 MOV EBX,EAX */
    c->eip = 0x603f664u; recomp_jump(c, 0x603f666u); return;
}

void fn_0603f666(X86 *RECOMP_CTX c) {
    {   /* 0603f666 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f66cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f666u; recomp_jump(c, 0x603f66cu); return;
}

void fn_0603f66c(X86 *RECOMP_CTX c) {
    {   /* 0603f66c PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f66cu; recomp_jump(c, 0x603f671u); return;
}

void fn_0603f671(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f671 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f671u; recomp_jump(c, 0x603f674u); return;
}

void fn_0603f674(X86 *RECOMP_CTX c) {
    {   /* 0603f674 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f67au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f674u; recomp_jump(c, 0x603f67au); return;
}

void fn_0603f67a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f67a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f67au; recomp_jump(c, 0x603f680u); return;
}

void fn_0603f680(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f680 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f680u; recomp_jump(c, 0x603f682u); return;
}

void fn_0603f682(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0603f682 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f682u; recomp_jump(c, 0x603f685u); return;
}

void fn_0603f685(X86 *RECOMP_CTX c) {
    {   /* 0603f685 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f685u; recomp_jump(c, 0x603f686u); return;
}

void fn_0603f686(X86 *RECOMP_CTX c) {
    {   /* 0603f686 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f689u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f686u; recomp_jump(c, 0x603f689u); return;
}

void fn_0603f689(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f689 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f689u; recomp_jump(c, 0x603f68cu); return;
}

void fn_0603f68c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603f68c MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603f68cu; recomp_jump(c, 0x603f68fu); return;
}

void fn_0603f68f(X86 *RECOMP_CTX c) {
    {   /* 0603f68f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f695u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f68fu; recomp_jump(c, 0x603f695u); return;
}

void fn_0603f695(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603f695 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603f695u; recomp_jump(c, 0x603f697u); return;
}

void fn_0603f697(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603f697 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f697u; recomp_jump(c, 0x603f69au); return;
}

void fn_0603f69a(X86 *RECOMP_CTX c) {
    {   /* 0603f69a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f69au; recomp_jump(c, 0x603f69bu); return;
}

void fn_0603f69b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f69b MOV ECX,ESI */
    c->eip = 0x603f69bu; recomp_jump(c, 0x603f69du); return;
}

void fn_0603f69d(X86 *RECOMP_CTX c) {
    {   /* 0603f69d CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f6a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f69du; recomp_jump(c, 0x603f6a3u); return;
}

void fn_0603f6a3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f6a3 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f6a3u; recomp_jump(c, 0x603f6a5u); return;
}

void fn_0603f6a5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f6a5 MOV ESI,EAX */
    c->eip = 0x603f6a5u; recomp_jump(c, 0x603f6a7u); return;
}

void fn_0603f6a7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603f6a7 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f6a7u; recomp_jump(c, 0x603f6aau); return;
}

void fn_0603f6aa(X86 *RECOMP_CTX c) {
    {   /* 0603f6aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f6aau; recomp_jump(c, 0x603f6abu); return;
}

void fn_0603f6ab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f6ab MOV ECX,EBX */
    c->eip = 0x603f6abu; recomp_jump(c, 0x603f6adu); return;
}

void fn_0603f6ad(X86 *RECOMP_CTX c) {
    {   /* 0603f6ad CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f6b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f6adu; recomp_jump(c, 0x603f6b3u); return;
}

void fn_0603f6b3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603f6b3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f6b3u; recomp_jump(c, 0x603f6b6u); return;
}

void fn_0603f6b6(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603f6b6 MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603f6b6u; recomp_jump(c, 0x603f6b9u); return;
}

void fn_0603f6b9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603f6b9 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603f6b9u; recomp_jump(c, 0x603f6bcu); return;
}

void fn_0603f6bc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f6bc MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f6bcu; recomp_jump(c, 0x603f6beu); return;
}

void fn_0603f6be(X86 *RECOMP_CTX c) {
    {   /* 0603f6be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f6beu; recomp_jump(c, 0x603f6bfu); return;
}

void fn_0603f6bf(X86 *RECOMP_CTX c) {
    {   /* 0603f6bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f6bfu; recomp_jump(c, 0x603f6c0u); return;
}

void fn_0603f6c0(X86 *RECOMP_CTX c) {
    {   /* 0603f6c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f6c0u; recomp_jump(c, 0x603f6c1u); return;
}

void fn_0603f6c1(X86 *RECOMP_CTX c) {
    {   /* 0603f6c1 CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f6c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f6c1u; recomp_jump(c, 0x603f6c7u); return;
}

void fn_0603f6c7(X86 *RECOMP_CTX c) {
    {   /* 0603f6c7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603f6c7u; recomp_jump(c, 0x603f6c8u); return;
}

void fn_0603f6c8(X86 *RECOMP_CTX c) {
    {   /* 0603f6c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603f6c8u; recomp_jump(c, 0x603f6c9u); return;
}

void fn_0603f6c9(X86 *RECOMP_CTX c) {
    {   /* 0603f6c9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603f6c9u; recomp_jump(c, 0x603f6cau); return;
}

void fn_0603f6ca(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603f6ca MOV ESP,EBP */
    c->eip = 0x603f6cau; recomp_jump(c, 0x603f6ccu); return;
}

void fn_0603f6cc(X86 *RECOMP_CTX c) {
    {   /* 0603f6cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603f6ccu; recomp_jump(c, 0x603f6cdu); return;
}

void fn_0603f6cd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603f6cd RET 0xc */
}

void fn_0603f6d0(X86 *RECOMP_CTX c) {
    {   /* 0603f6d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f6d0u; recomp_jump(c, 0x603f6d1u); return;
}

void fn_0603f6d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603f6d1 MOV EBP,ESP */
    c->eip = 0x603f6d1u; recomp_jump(c, 0x603f6d3u); return;
}

void fn_0603f6d3(X86 *RECOMP_CTX c) {
    {   /* 0603f6d3 SUB ESP,0x6c */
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
    c->eip = 0x603f6d3u; recomp_jump(c, 0x603f6d6u); return;
}

void fn_0603f6d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603f6d6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f6d6u; recomp_jump(c, 0x603f6d9u); return;
}

void fn_0603f6d9(X86 *RECOMP_CTX c) {
    {   /* 0603f6d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603f6d9u; recomp_jump(c, 0x603f6dbu); return;
}

void fn_0603f6db(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603f6db MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603f6dbu; recomp_jump(c, 0x603f6deu); return;
}

void fn_0603f6de(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603f6deu; recomp_jump(c, 0x603f6e5u); return; }  /* 0603f6de JL 0x603f6e5 */
    c->eip = 0x603f6deu; recomp_jump(c, 0x603f6e0u); return;
}

void fn_0603f6e0(X86 *RECOMP_CTX c) {
    {   /* 0603f6e0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603f6e0u; recomp_jump(c, 0x603f6e3u); return;
}

void fn_0603f6e3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603f6e3u; recomp_jump(c, 0x603f6e6u); return; }  /* 0603f6e3 JL 0x603f6e6 */
    c->eip = 0x603f6e3u; recomp_jump(c, 0x603f6e5u); return;
}

void fn_0603f6e5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603f6e5 INT3 */
}

void fn_0603f6e6(X86 *RECOMP_CTX c) {
    {   /* 0603f6e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f6e6u; recomp_jump(c, 0x603f6e7u); return;
}

void fn_0603f6e7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603f6e7 SHL EAX,0x5 */
    c->eip = 0x603f6e7u; recomp_jump(c, 0x603f6eau); return;
}

void fn_0603f6ea(X86 *RECOMP_CTX c) {
    {   /* 0603f6ea ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603f6eau; recomp_jump(c, 0x603f6ecu); return;
}

void fn_0603f6ec(X86 *RECOMP_CTX c) {
    {   /* 0603f6ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f6ecu; recomp_jump(c, 0x603f6edu); return;
}

void fn_0603f6ed(X86 *RECOMP_CTX c) {
    {   /* 0603f6ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f6edu; recomp_jump(c, 0x603f6eeu); return;
}

void fn_0603f6ee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603f6ee MOV ECX,EAX */
    c->eip = 0x603f6eeu; recomp_jump(c, 0x603f6f0u); return;
}

void fn_0603f6f0(X86 *RECOMP_CTX c) {
    {   /* 0603f6f0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f6f5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603f6f0u; recomp_jump(c, 0x603f6f5u); return;
}

void fn_0603f6f5(X86 *RECOMP_CTX c) {
    {   /* 0603f6f5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603f6f5u; recomp_jump(c, 0x603f6f8u); return;
}

void fn_0603f6f8(X86 *RECOMP_CTX c) {
    {   /* 0603f6f8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f6f8u; recomp_jump(c, 0x603f6fdu); return;
}

void fn_0603f6fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f6fd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f6fdu; recomp_jump(c, 0x603f700u); return;
}

void fn_0603f700(X86 *RECOMP_CTX c) {
    {   /* 0603f700 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f706u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f700u; recomp_jump(c, 0x603f706u); return;
}

void fn_0603f706(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f706 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f706u; recomp_jump(c, 0x603f70cu); return;
}

void fn_0603f70c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f70c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f70cu; recomp_jump(c, 0x603f70eu); return;
}

void fn_0603f70e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603f70e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f70eu; recomp_jump(c, 0x603f711u); return;
}

void fn_0603f711(X86 *RECOMP_CTX c) {
    {   /* 0603f711 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f711u; recomp_jump(c, 0x603f712u); return;
}

void fn_0603f712(X86 *RECOMP_CTX c) {
    {   /* 0603f712 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f715u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f712u; recomp_jump(c, 0x603f715u); return;
}

void fn_0603f715(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f715 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f715u; recomp_jump(c, 0x603f718u); return;
}

void fn_0603f718(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f718 MOV ESI,EAX */
    c->eip = 0x603f718u; recomp_jump(c, 0x603f71au); return;
}

void fn_0603f71a(X86 *RECOMP_CTX c) {
    {   /* 0603f71a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f720u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f71au; recomp_jump(c, 0x603f720u); return;
}

void fn_0603f720(X86 *RECOMP_CTX c) {
    {   /* 0603f720 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f720u; recomp_jump(c, 0x603f725u); return;
}

void fn_0603f725(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f725 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f725u; recomp_jump(c, 0x603f728u); return;
}

void fn_0603f728(X86 *RECOMP_CTX c) {
    {   /* 0603f728 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f72eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f728u; recomp_jump(c, 0x603f72eu); return;
}

void fn_0603f72e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f72e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f72eu; recomp_jump(c, 0x603f734u); return;
}

void fn_0603f734(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f734 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f734u; recomp_jump(c, 0x603f736u); return;
}

void fn_0603f736(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603f736 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f736u; recomp_jump(c, 0x603f739u); return;
}

void fn_0603f739(X86 *RECOMP_CTX c) {
    {   /* 0603f739 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f739u; recomp_jump(c, 0x603f73au); return;
}

void fn_0603f73a(X86 *RECOMP_CTX c) {
    {   /* 0603f73a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f73du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f73au; recomp_jump(c, 0x603f73du); return;
}

void fn_0603f73d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f73d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f73du; recomp_jump(c, 0x603f740u); return;
}

void fn_0603f740(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603f740 MOV EDI,EAX */
    c->eip = 0x603f740u; recomp_jump(c, 0x603f742u); return;
}

void fn_0603f742(X86 *RECOMP_CTX c) {
    {   /* 0603f742 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f748u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f742u; recomp_jump(c, 0x603f748u); return;
}

void fn_0603f748(X86 *RECOMP_CTX c) {
    {   /* 0603f748 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f748u; recomp_jump(c, 0x603f74du); return;
}

void fn_0603f74d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f74d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f74du; recomp_jump(c, 0x603f750u); return;
}

void fn_0603f750(X86 *RECOMP_CTX c) {
    {   /* 0603f750 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f756u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f750u; recomp_jump(c, 0x603f756u); return;
}

void fn_0603f756(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f756 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f756u; recomp_jump(c, 0x603f75cu); return;
}

void fn_0603f75c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f75c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f75cu; recomp_jump(c, 0x603f75eu); return;
}

void fn_0603f75e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603f75e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f75eu; recomp_jump(c, 0x603f761u); return;
}

void fn_0603f761(X86 *RECOMP_CTX c) {
    {   /* 0603f761 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f761u; recomp_jump(c, 0x603f762u); return;
}

void fn_0603f762(X86 *RECOMP_CTX c) {
    {   /* 0603f762 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f765u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f762u; recomp_jump(c, 0x603f765u); return;
}

void fn_0603f765(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f765 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f765u; recomp_jump(c, 0x603f768u); return;
}

void fn_0603f768(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f768 MOV EBX,EAX */
    c->eip = 0x603f768u; recomp_jump(c, 0x603f76au); return;
}

void fn_0603f76a(X86 *RECOMP_CTX c) {
    {   /* 0603f76a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f770u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f76au; recomp_jump(c, 0x603f770u); return;
}

void fn_0603f770(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f770 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f770u; recomp_jump(c, 0x603f772u); return;
}

void fn_0603f772(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603f772 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f772u; recomp_jump(c, 0x603f775u); return;
}

void fn_0603f775(X86 *RECOMP_CTX c) {
    {   /* 0603f775 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f775u; recomp_jump(c, 0x603f776u); return;
}

void fn_0603f776(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f776 MOV ECX,ESI */
    c->eip = 0x603f776u; recomp_jump(c, 0x603f778u); return;
}

void fn_0603f778(X86 *RECOMP_CTX c) {
    {   /* 0603f778 CALL dword ptr [EAX + 0xcc] */
        uint32_t t_ = rd32((c->r[0] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f77eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f778u; recomp_jump(c, 0x603f77eu); return;
}

void fn_0603f77e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603f77e MOV EDX,dword ptr [EDI] */
    c->eip = 0x603f77eu; recomp_jump(c, 0x603f780u); return;
}

void fn_0603f780(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f780 MOV ESI,EAX */
    c->eip = 0x603f780u; recomp_jump(c, 0x603f782u); return;
}

void fn_0603f782(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603f782 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f782u; recomp_jump(c, 0x603f785u); return;
}

void fn_0603f785(X86 *RECOMP_CTX c) {
    {   /* 0603f785 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f785u; recomp_jump(c, 0x603f786u); return;
}

void fn_0603f786(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603f786 MOV ECX,EDI */
    c->eip = 0x603f786u; recomp_jump(c, 0x603f788u); return;
}

void fn_0603f788(X86 *RECOMP_CTX c) {
    {   /* 0603f788 CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f78eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f788u; recomp_jump(c, 0x603f78eu); return;
}

void fn_0603f78e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603f78e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603f78eu; recomp_jump(c, 0x603f791u); return;
}

void fn_0603f791(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603f791 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603f791u; recomp_jump(c, 0x603f794u); return;
}

void fn_0603f794(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603f794 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603f794u; recomp_jump(c, 0x603f797u); return;
}

void fn_0603f797(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f797 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f797u; recomp_jump(c, 0x603f799u); return;
}

void fn_0603f799(X86 *RECOMP_CTX c) {
    {   /* 0603f799 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f799u; recomp_jump(c, 0x603f79au); return;
}

void fn_0603f79a(X86 *RECOMP_CTX c) {
    {   /* 0603f79a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f79au; recomp_jump(c, 0x603f79bu); return;
}

void fn_0603f79b(X86 *RECOMP_CTX c) {
    {   /* 0603f79b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f79bu; recomp_jump(c, 0x603f79cu); return;
}

void fn_0603f79c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f79c MOV ECX,EBX */
    c->eip = 0x603f79cu; recomp_jump(c, 0x603f79eu); return;
}

void fn_0603f79e(X86 *RECOMP_CTX c) {
    {   /* 0603f79e CALL dword ptr [EDX + 0xd0] */
        uint32_t t_ = rd32((c->r[2] + 0xd0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f7a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f79eu; recomp_jump(c, 0x603f7a4u); return;
}

void fn_0603f7a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603f7a4 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603f7a4u; recomp_jump(c, 0x603f7aau); return;
}

void fn_0603f7aa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f7aa MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f7aau; recomp_jump(c, 0x603f7acu); return;
}

void fn_0603f7ac(X86 *RECOMP_CTX c) {
    {   /* 0603f7ac CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f7afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f7acu; recomp_jump(c, 0x603f7afu); return;
}

void fn_0603f7af(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f7af MOV ESI,EAX */
    c->eip = 0x603f7afu; recomp_jump(c, 0x603f7b1u); return;
}

void fn_0603f7b1(X86 *RECOMP_CTX c) {
    {   /* 0603f7b1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603f7b1u; recomp_jump(c, 0x603f7b3u); return;
}

void fn_0603f7b3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603f7b3u; recomp_jump(c, 0x603f80cu); return; }  /* 0603f7b3 JE 0x603f80c */
    c->eip = 0x603f7b3u; recomp_jump(c, 0x603f7b5u); return;
}

void fn_0603f7b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f7b5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f7b5u; recomp_jump(c, 0x603f7b7u); return;
}

void fn_0603f7b7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f7b7 MOV ECX,ESI */
    c->eip = 0x603f7b7u; recomp_jump(c, 0x603f7b9u); return;
}

void fn_0603f7b9(X86 *RECOMP_CTX c) {
    {   /* 0603f7b9 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f7bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f7b9u; recomp_jump(c, 0x603f7bcu); return;
}

void fn_0603f7bc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603f7bc MOV EDX,dword ptr [ESI] */
    c->eip = 0x603f7bcu; recomp_jump(c, 0x603f7beu); return;
}

void fn_0603f7be(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f7be MOV ECX,ESI */
    c->eip = 0x603f7beu; recomp_jump(c, 0x603f7c0u); return;
}

void fn_0603f7c0(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f7c0 MOV EBX,EAX */
    c->eip = 0x603f7c0u; recomp_jump(c, 0x603f7c2u); return;
}

void fn_0603f7c2(X86 *RECOMP_CTX c) {
    {   /* 0603f7c2 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f7c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f7c2u; recomp_jump(c, 0x603f7c8u); return;
}

void fn_0603f7c8(X86 *RECOMP_CTX c) {
    {   /* 0603f7c8 CMP EBX,EAX */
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
    c->eip = 0x603f7c8u; recomp_jump(c, 0x603f7cau); return;
}

void fn_0603f7ca(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603f7cau; recomp_jump(c, 0x603f8b7u); return; }  /* 0603f7ca JNE 0x603f8b7 */
    c->eip = 0x603f7cau; recomp_jump(c, 0x603f7d0u); return;
}

void fn_0603f7d0(X86 *RECOMP_CTX c) {
    {   /* 0603f7d0 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f7d5u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f7d0u; recomp_jump(c, 0x603f7d5u); return;
}

void fn_0603f7d5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f7d5 MOV ESI,EAX */
    c->eip = 0x603f7d5u; recomp_jump(c, 0x603f7d7u); return;
}

void fn_0603f7d7(X86 *RECOMP_CTX c) {
    {   /* 0603f7d7 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f7dcu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f7d7u; recomp_jump(c, 0x603f7dcu); return;
}

void fn_0603f7dc(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f7dc MOV EBX,EAX */
    c->eip = 0x603f7dcu; recomp_jump(c, 0x603f7deu); return;
}

void fn_0603f7de(X86 *RECOMP_CTX c) {
    {   /* 0603f7de CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f7e3u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f7deu; recomp_jump(c, 0x603f7e3u); return;
}

void fn_0603f7e3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0603f7e3 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f7e3u; recomp_jump(c, 0x603f7e6u); return;
}

void fn_0603f7e6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603f7e6 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603f7e6u; recomp_jump(c, 0x603f7e9u); return;
}

void fn_0603f7e9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f7e9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f7e9u; recomp_jump(c, 0x603f7ebu); return;
}

void fn_0603f7eb(X86 *RECOMP_CTX c) {
    {   /* 0603f7eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f7ebu; recomp_jump(c, 0x603f7ecu); return;
}

void fn_0603f7ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f7ec MOV ECX,ESI */
    c->eip = 0x603f7ecu; recomp_jump(c, 0x603f7eeu); return;
}

void fn_0603f7ee(X86 *RECOMP_CTX c) {
    {   /* 0603f7ee CALL dword ptr [EAX + 0xcc] */
        uint32_t t_ = rd32((c->r[0] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f7f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f7eeu; recomp_jump(c, 0x603f7f4u); return;
}

void fn_0603f7f4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f7f4 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f7f4u; recomp_jump(c, 0x603f7f6u); return;
}

void fn_0603f7f6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f7f6 MOV ESI,EAX */
    c->eip = 0x603f7f6u; recomp_jump(c, 0x603f7f8u); return;
}

void fn_0603f7f8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603f7f8 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f7f8u; recomp_jump(c, 0x603f7fbu); return;
}

void fn_0603f7fb(X86 *RECOMP_CTX c) {
    {   /* 0603f7fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f7fbu; recomp_jump(c, 0x603f7fcu); return;
}

void fn_0603f7fc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f7fc MOV ECX,EBX */
    c->eip = 0x603f7fcu; recomp_jump(c, 0x603f7feu); return;
}

void fn_0603f7fe(X86 *RECOMP_CTX c) {
    {   /* 0603f7fe CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f804u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f7feu; recomp_jump(c, 0x603f804u); return;
}

void fn_0603f804(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603f804 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f804u; recomp_jump(c, 0x603f807u); return;
}

void fn_0603f807(X86 *RECOMP_CTX c) {
    c->eip = 0x603f807u; recomp_jump(c, 0x603f8a6u); return;  /* 0603f807 JMP 0x603f8a6 */
}

void fn_0603f80c(X86 *RECOMP_CTX c) {
    {   /* 0603f80c PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f80cu; recomp_jump(c, 0x603f811u); return;
}

void fn_0603f811(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f811 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f811u; recomp_jump(c, 0x603f814u); return;
}

void fn_0603f814(X86 *RECOMP_CTX c) {
    {   /* 0603f814 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f81au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f814u; recomp_jump(c, 0x603f81au); return;
}

void fn_0603f81a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f81a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f81au; recomp_jump(c, 0x603f820u); return;
}

void fn_0603f820(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f820 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f820u; recomp_jump(c, 0x603f822u); return;
}

void fn_0603f822(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0603f822 LEA EAX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f822u; recomp_jump(c, 0x603f825u); return;
}

void fn_0603f825(X86 *RECOMP_CTX c) {
    {   /* 0603f825 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f825u; recomp_jump(c, 0x603f826u); return;
}

void fn_0603f826(X86 *RECOMP_CTX c) {
    {   /* 0603f826 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f829u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f826u; recomp_jump(c, 0x603f829u); return;
}

void fn_0603f829(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f829 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f829u; recomp_jump(c, 0x603f82cu); return;
}

void fn_0603f82c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f82c MOV ESI,EAX */
    c->eip = 0x603f82cu; recomp_jump(c, 0x603f82eu); return;
}

void fn_0603f82e(X86 *RECOMP_CTX c) {
    {   /* 0603f82e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f834u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f82eu; recomp_jump(c, 0x603f834u); return;
}

void fn_0603f834(X86 *RECOMP_CTX c) {
    {   /* 0603f834 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f834u; recomp_jump(c, 0x603f839u); return;
}

void fn_0603f839(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f839 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f839u; recomp_jump(c, 0x603f83cu); return;
}

void fn_0603f83c(X86 *RECOMP_CTX c) {
    {   /* 0603f83c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f842u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f83cu; recomp_jump(c, 0x603f842u); return;
}

void fn_0603f842(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f842 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f842u; recomp_jump(c, 0x603f848u); return;
}

void fn_0603f848(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f848 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f848u; recomp_jump(c, 0x603f84au); return;
}

void fn_0603f84a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0603f84a LEA EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f84au; recomp_jump(c, 0x603f84du); return;
}

void fn_0603f84d(X86 *RECOMP_CTX c) {
    {   /* 0603f84d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f84du; recomp_jump(c, 0x603f84eu); return;
}

void fn_0603f84e(X86 *RECOMP_CTX c) {
    {   /* 0603f84e CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f851u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f84eu; recomp_jump(c, 0x603f851u); return;
}

void fn_0603f851(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f851 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f851u; recomp_jump(c, 0x603f854u); return;
}

void fn_0603f854(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f854 MOV EBX,EAX */
    c->eip = 0x603f854u; recomp_jump(c, 0x603f856u); return;
}

void fn_0603f856(X86 *RECOMP_CTX c) {
    {   /* 0603f856 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f85cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f856u; recomp_jump(c, 0x603f85cu); return;
}

void fn_0603f85c(X86 *RECOMP_CTX c) {
    {   /* 0603f85c PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f85cu; recomp_jump(c, 0x603f861u); return;
}

void fn_0603f861(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f861 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f861u; recomp_jump(c, 0x603f864u); return;
}

void fn_0603f864(X86 *RECOMP_CTX c) {
    {   /* 0603f864 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f86au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f864u; recomp_jump(c, 0x603f86au); return;
}

void fn_0603f86a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f86a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f86au; recomp_jump(c, 0x603f870u); return;
}

void fn_0603f870(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f870 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f870u; recomp_jump(c, 0x603f872u); return;
}

void fn_0603f872(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0603f872 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f872u; recomp_jump(c, 0x603f875u); return;
}

void fn_0603f875(X86 *RECOMP_CTX c) {
    {   /* 0603f875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f875u; recomp_jump(c, 0x603f876u); return;
}

void fn_0603f876(X86 *RECOMP_CTX c) {
    {   /* 0603f876 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f879u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f876u; recomp_jump(c, 0x603f879u); return;
}

void fn_0603f879(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f879 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f879u; recomp_jump(c, 0x603f87cu); return;
}

void fn_0603f87c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603f87c MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603f87cu; recomp_jump(c, 0x603f87fu); return;
}

void fn_0603f87f(X86 *RECOMP_CTX c) {
    {   /* 0603f87f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f885u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f87fu; recomp_jump(c, 0x603f885u); return;
}

void fn_0603f885(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603f885 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603f885u; recomp_jump(c, 0x603f887u); return;
}

void fn_0603f887(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603f887 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f887u; recomp_jump(c, 0x603f88au); return;
}

void fn_0603f88a(X86 *RECOMP_CTX c) {
    {   /* 0603f88a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f88au; recomp_jump(c, 0x603f88bu); return;
}

void fn_0603f88b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f88b MOV ECX,ESI */
    c->eip = 0x603f88bu; recomp_jump(c, 0x603f88du); return;
}

void fn_0603f88d(X86 *RECOMP_CTX c) {
    {   /* 0603f88d CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f893u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f88du; recomp_jump(c, 0x603f893u); return;
}

void fn_0603f893(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f893 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f893u; recomp_jump(c, 0x603f895u); return;
}

void fn_0603f895(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f895 MOV ESI,EAX */
    c->eip = 0x603f895u; recomp_jump(c, 0x603f897u); return;
}

void fn_0603f897(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603f897 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f897u; recomp_jump(c, 0x603f89au); return;
}

void fn_0603f89a(X86 *RECOMP_CTX c) {
    {   /* 0603f89a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f89au; recomp_jump(c, 0x603f89bu); return;
}

void fn_0603f89b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f89b MOV ECX,EBX */
    c->eip = 0x603f89bu; recomp_jump(c, 0x603f89du); return;
}

void fn_0603f89d(X86 *RECOMP_CTX c) {
    {   /* 0603f89d CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f8a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f89du; recomp_jump(c, 0x603f8a3u); return;
}

void fn_0603f8a3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603f8a3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f8a3u; recomp_jump(c, 0x603f8a6u); return;
}

void fn_0603f8a6(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603f8a6 MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603f8a6u; recomp_jump(c, 0x603f8a9u); return;
}

void fn_0603f8a9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0603f8a9 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x603f8a9u; recomp_jump(c, 0x603f8acu); return;
}

void fn_0603f8ac(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f8ac MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f8acu; recomp_jump(c, 0x603f8aeu); return;
}

void fn_0603f8ae(X86 *RECOMP_CTX c) {
    {   /* 0603f8ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f8aeu; recomp_jump(c, 0x603f8afu); return;
}

void fn_0603f8af(X86 *RECOMP_CTX c) {
    {   /* 0603f8af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f8afu; recomp_jump(c, 0x603f8b0u); return;
}

void fn_0603f8b0(X86 *RECOMP_CTX c) {
    {   /* 0603f8b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f8b0u; recomp_jump(c, 0x603f8b1u); return;
}

void fn_0603f8b1(X86 *RECOMP_CTX c) {
    {   /* 0603f8b1 CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f8b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f8b1u; recomp_jump(c, 0x603f8b7u); return;
}

void fn_0603f8b7(X86 *RECOMP_CTX c) {
    {   /* 0603f8b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603f8b7u; recomp_jump(c, 0x603f8b8u); return;
}

void fn_0603f8b8(X86 *RECOMP_CTX c) {
    {   /* 0603f8b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603f8b8u; recomp_jump(c, 0x603f8b9u); return;
}

void fn_0603f8b9(X86 *RECOMP_CTX c) {
    {   /* 0603f8b9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603f8b9u; recomp_jump(c, 0x603f8bau); return;
}

void fn_0603f8ba(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603f8ba MOV ESP,EBP */
    c->eip = 0x603f8bau; recomp_jump(c, 0x603f8bcu); return;
}

void fn_0603f8bc(X86 *RECOMP_CTX c) {
    {   /* 0603f8bc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603f8bcu; recomp_jump(c, 0x603f8bdu); return;
}

void fn_0603f8bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603f8bd RET 0xc */
}

void fn_0603f8c0(X86 *RECOMP_CTX c) {
    {   /* 0603f8c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f8c0u; recomp_jump(c, 0x603f8c1u); return;
}

void fn_0603f8c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603f8c1 MOV EBP,ESP */
    c->eip = 0x603f8c1u; recomp_jump(c, 0x603f8c3u); return;
}

void fn_0603f8c3(X86 *RECOMP_CTX c) {
    {   /* 0603f8c3 SUB ESP,0x6c */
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
    c->eip = 0x603f8c3u; recomp_jump(c, 0x603f8c6u); return;
}

void fn_0603f8c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603f8c6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f8c6u; recomp_jump(c, 0x603f8c9u); return;
}

void fn_0603f8c9(X86 *RECOMP_CTX c) {
    {   /* 0603f8c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603f8c9u; recomp_jump(c, 0x603f8cbu); return;
}

void fn_0603f8cb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603f8cb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603f8cbu; recomp_jump(c, 0x603f8ceu); return;
}

void fn_0603f8ce(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603f8ceu; recomp_jump(c, 0x603f8d5u); return; }  /* 0603f8ce JL 0x603f8d5 */
    c->eip = 0x603f8ceu; recomp_jump(c, 0x603f8d0u); return;
}

void fn_0603f8d0(X86 *RECOMP_CTX c) {
    {   /* 0603f8d0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603f8d0u; recomp_jump(c, 0x603f8d3u); return;
}

void fn_0603f8d3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603f8d3u; recomp_jump(c, 0x603f8d6u); return; }  /* 0603f8d3 JL 0x603f8d6 */
    c->eip = 0x603f8d3u; recomp_jump(c, 0x603f8d5u); return;
}

void fn_0603f8d5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603f8d5 INT3 */
}

void fn_0603f8d6(X86 *RECOMP_CTX c) {
    {   /* 0603f8d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f8d6u; recomp_jump(c, 0x603f8d7u); return;
}

void fn_0603f8d7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603f8d7 SHL EAX,0x5 */
    c->eip = 0x603f8d7u; recomp_jump(c, 0x603f8dau); return;
}

void fn_0603f8da(X86 *RECOMP_CTX c) {
    {   /* 0603f8da ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603f8dau; recomp_jump(c, 0x603f8dcu); return;
}

void fn_0603f8dc(X86 *RECOMP_CTX c) {
    {   /* 0603f8dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f8dcu; recomp_jump(c, 0x603f8ddu); return;
}

void fn_0603f8dd(X86 *RECOMP_CTX c) {
    {   /* 0603f8dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f8ddu; recomp_jump(c, 0x603f8deu); return;
}

void fn_0603f8de(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603f8de MOV ECX,EAX */
    c->eip = 0x603f8deu; recomp_jump(c, 0x603f8e0u); return;
}

void fn_0603f8e0(X86 *RECOMP_CTX c) {
    {   /* 0603f8e0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f8e5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603f8e0u; recomp_jump(c, 0x603f8e5u); return;
}

void fn_0603f8e5(X86 *RECOMP_CTX c) {
    {   /* 0603f8e5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603f8e5u; recomp_jump(c, 0x603f8e8u); return;
}

void fn_0603f8e8(X86 *RECOMP_CTX c) {
    {   /* 0603f8e8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f8e8u; recomp_jump(c, 0x603f8edu); return;
}

void fn_0603f8ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f8ed LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f8edu; recomp_jump(c, 0x603f8f0u); return;
}

void fn_0603f8f0(X86 *RECOMP_CTX c) {
    {   /* 0603f8f0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f8f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f8f0u; recomp_jump(c, 0x603f8f6u); return;
}

void fn_0603f8f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f8f6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f8f6u; recomp_jump(c, 0x603f8fcu); return;
}

void fn_0603f8fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f8fc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f8fcu; recomp_jump(c, 0x603f8feu); return;
}

void fn_0603f8fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603f8fe LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f8feu; recomp_jump(c, 0x603f901u); return;
}

void fn_0603f901(X86 *RECOMP_CTX c) {
    {   /* 0603f901 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f901u; recomp_jump(c, 0x603f902u); return;
}

void fn_0603f902(X86 *RECOMP_CTX c) {
    {   /* 0603f902 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f905u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f902u; recomp_jump(c, 0x603f905u); return;
}

void fn_0603f905(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603f905 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603f905u; recomp_jump(c, 0x603f908u); return;
}

void fn_0603f908(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f908 MOV ESI,EAX */
    c->eip = 0x603f908u; recomp_jump(c, 0x603f90au); return;
}

void fn_0603f90a(X86 *RECOMP_CTX c) {
    {   /* 0603f90a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f910u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f90au; recomp_jump(c, 0x603f910u); return;
}

void fn_0603f910(X86 *RECOMP_CTX c) {
    {   /* 0603f910 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f910u; recomp_jump(c, 0x603f915u); return;
}

void fn_0603f915(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f915 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f915u; recomp_jump(c, 0x603f918u); return;
}

void fn_0603f918(X86 *RECOMP_CTX c) {
    {   /* 0603f918 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f91eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f918u; recomp_jump(c, 0x603f91eu); return;
}

void fn_0603f91e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f91e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f91eu; recomp_jump(c, 0x603f924u); return;
}

void fn_0603f924(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f924 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f924u; recomp_jump(c, 0x603f926u); return;
}

void fn_0603f926(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603f926 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f926u; recomp_jump(c, 0x603f929u); return;
}

void fn_0603f929(X86 *RECOMP_CTX c) {
    {   /* 0603f929 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f929u; recomp_jump(c, 0x603f92au); return;
}

void fn_0603f92a(X86 *RECOMP_CTX c) {
    {   /* 0603f92a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f92du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f92au; recomp_jump(c, 0x603f92du); return;
}

void fn_0603f92d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603f92d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603f92du; recomp_jump(c, 0x603f930u); return;
}

void fn_0603f930(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603f930 MOV EDI,EAX */
    c->eip = 0x603f930u; recomp_jump(c, 0x603f932u); return;
}

void fn_0603f932(X86 *RECOMP_CTX c) {
    {   /* 0603f932 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f938u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f932u; recomp_jump(c, 0x603f938u); return;
}

void fn_0603f938(X86 *RECOMP_CTX c) {
    {   /* 0603f938 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f938u; recomp_jump(c, 0x603f93du); return;
}

void fn_0603f93d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f93d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f93du; recomp_jump(c, 0x603f940u); return;
}

void fn_0603f940(X86 *RECOMP_CTX c) {
    {   /* 0603f940 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f946u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f940u; recomp_jump(c, 0x603f946u); return;
}

void fn_0603f946(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603f946 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603f946u; recomp_jump(c, 0x603f94cu); return;
}

void fn_0603f94c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603f94c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603f94cu; recomp_jump(c, 0x603f94eu); return;
}

void fn_0603f94e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603f94e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f94eu; recomp_jump(c, 0x603f951u); return;
}

void fn_0603f951(X86 *RECOMP_CTX c) {
    {   /* 0603f951 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f951u; recomp_jump(c, 0x603f952u); return;
}

void fn_0603f952(X86 *RECOMP_CTX c) {
    {   /* 0603f952 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f955u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f952u; recomp_jump(c, 0x603f955u); return;
}

void fn_0603f955(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603f955 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603f955u; recomp_jump(c, 0x603f958u); return;
}

void fn_0603f958(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f958 MOV EBX,EAX */
    c->eip = 0x603f958u; recomp_jump(c, 0x603f95au); return;
}

void fn_0603f95a(X86 *RECOMP_CTX c) {
    {   /* 0603f95a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603f960u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f95au; recomp_jump(c, 0x603f960u); return;
}

void fn_0603f960(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f960 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f960u; recomp_jump(c, 0x603f962u); return;
}

void fn_0603f962(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603f962 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f962u; recomp_jump(c, 0x603f965u); return;
}

void fn_0603f965(X86 *RECOMP_CTX c) {
    {   /* 0603f965 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f965u; recomp_jump(c, 0x603f966u); return;
}

void fn_0603f966(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f966 MOV ECX,ESI */
    c->eip = 0x603f966u; recomp_jump(c, 0x603f968u); return;
}

void fn_0603f968(X86 *RECOMP_CTX c) {
    {   /* 0603f968 CALL dword ptr [EAX + 0xbc] */
        uint32_t t_ = rd32((c->r[0] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f96eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f968u; recomp_jump(c, 0x603f96eu); return;
}

void fn_0603f96e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603f96e MOV EDX,dword ptr [EDI] */
    c->eip = 0x603f96eu; recomp_jump(c, 0x603f970u); return;
}

void fn_0603f970(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f970 MOV ESI,EAX */
    c->eip = 0x603f970u; recomp_jump(c, 0x603f972u); return;
}

void fn_0603f972(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603f972 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f972u; recomp_jump(c, 0x603f975u); return;
}

void fn_0603f975(X86 *RECOMP_CTX c) {
    {   /* 0603f975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f975u; recomp_jump(c, 0x603f976u); return;
}

void fn_0603f976(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603f976 MOV ECX,EDI */
    c->eip = 0x603f976u; recomp_jump(c, 0x603f978u); return;
}

void fn_0603f978(X86 *RECOMP_CTX c) {
    {   /* 0603f978 CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f97eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f978u; recomp_jump(c, 0x603f97eu); return;
}

void fn_0603f97e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603f97e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603f97eu; recomp_jump(c, 0x603f981u); return;
}

void fn_0603f981(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603f981 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603f981u; recomp_jump(c, 0x603f984u); return;
}

void fn_0603f984(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603f984 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603f984u; recomp_jump(c, 0x603f986u); return;
}

void fn_0603f986(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f986 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f986u; recomp_jump(c, 0x603f988u); return;
}

void fn_0603f988(X86 *RECOMP_CTX c) {
    {   /* 0603f988 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f988u; recomp_jump(c, 0x603f989u); return;
}

void fn_0603f989(X86 *RECOMP_CTX c) {
    {   /* 0603f989 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f989u; recomp_jump(c, 0x603f98au); return;
}

void fn_0603f98a(X86 *RECOMP_CTX c) {
    {   /* 0603f98a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f98au; recomp_jump(c, 0x603f98bu); return;
}

void fn_0603f98b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f98b MOV ECX,EBX */
    c->eip = 0x603f98bu; recomp_jump(c, 0x603f98du); return;
}

void fn_0603f98d(X86 *RECOMP_CTX c) {
    {   /* 0603f98d CALL dword ptr [EDX + 0xc0] */
        uint32_t t_ = rd32((c->r[2] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f993u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f98du; recomp_jump(c, 0x603f993u); return;
}

void fn_0603f993(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603f993 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603f993u; recomp_jump(c, 0x603f999u); return;
}

void fn_0603f999(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603f999 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603f999u; recomp_jump(c, 0x603f99bu); return;
}

void fn_0603f99b(X86 *RECOMP_CTX c) {
    {   /* 0603f99b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f99eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f99bu; recomp_jump(c, 0x603f99eu); return;
}

void fn_0603f99e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f99e MOV ESI,EAX */
    c->eip = 0x603f99eu; recomp_jump(c, 0x603f9a0u); return;
}

void fn_0603f9a0(X86 *RECOMP_CTX c) {
    {   /* 0603f9a0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603f9a0u; recomp_jump(c, 0x603f9a2u); return;
}

void fn_0603f9a2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603f9a2u; recomp_jump(c, 0x603f9fbu); return; }  /* 0603f9a2 JE 0x603f9fb */
    c->eip = 0x603f9a2u; recomp_jump(c, 0x603f9a4u); return;
}

void fn_0603f9a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f9a4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f9a4u; recomp_jump(c, 0x603f9a6u); return;
}

void fn_0603f9a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f9a6 MOV ECX,ESI */
    c->eip = 0x603f9a6u; recomp_jump(c, 0x603f9a8u); return;
}

void fn_0603f9a8(X86 *RECOMP_CTX c) {
    {   /* 0603f9a8 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f9abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f9a8u; recomp_jump(c, 0x603f9abu); return;
}

void fn_0603f9ab(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603f9ab MOV EDX,dword ptr [ESI] */
    c->eip = 0x603f9abu; recomp_jump(c, 0x603f9adu); return;
}

void fn_0603f9ad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f9ad MOV ECX,ESI */
    c->eip = 0x603f9adu; recomp_jump(c, 0x603f9afu); return;
}

void fn_0603f9af(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f9af MOV EBX,EAX */
    c->eip = 0x603f9afu; recomp_jump(c, 0x603f9b1u); return;
}

void fn_0603f9b1(X86 *RECOMP_CTX c) {
    {   /* 0603f9b1 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f9b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f9b1u; recomp_jump(c, 0x603f9b7u); return;
}

void fn_0603f9b7(X86 *RECOMP_CTX c) {
    {   /* 0603f9b7 CMP EBX,EAX */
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
    c->eip = 0x603f9b7u; recomp_jump(c, 0x603f9b9u); return;
}

void fn_0603f9b9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603f9b9u; recomp_jump(c, 0x603faa5u); return; }  /* 0603f9b9 JNE 0x603faa5 */
    c->eip = 0x603f9b9u; recomp_jump(c, 0x603f9bfu); return;
}

void fn_0603f9bf(X86 *RECOMP_CTX c) {
    {   /* 0603f9bf CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f9c4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f9bfu; recomp_jump(c, 0x603f9c4u); return;
}

void fn_0603f9c4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f9c4 MOV ESI,EAX */
    c->eip = 0x603f9c4u; recomp_jump(c, 0x603f9c6u); return;
}

void fn_0603f9c6(X86 *RECOMP_CTX c) {
    {   /* 0603f9c6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f9cbu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f9c6u; recomp_jump(c, 0x603f9cbu); return;
}

void fn_0603f9cb(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603f9cb MOV EBX,EAX */
    c->eip = 0x603f9cbu; recomp_jump(c, 0x603f9cdu); return;
}

void fn_0603f9cd(X86 *RECOMP_CTX c) {
    {   /* 0603f9cd CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f9d2u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603f9cdu; recomp_jump(c, 0x603f9d2u); return;
}

void fn_0603f9d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0603f9d2 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x603f9d2u; recomp_jump(c, 0x603f9d5u); return;
}

void fn_0603f9d5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603f9d5 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603f9d5u; recomp_jump(c, 0x603f9d8u); return;
}

void fn_0603f9d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603f9d8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603f9d8u; recomp_jump(c, 0x603f9dau); return;
}

void fn_0603f9da(X86 *RECOMP_CTX c) {
    {   /* 0603f9da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f9dau; recomp_jump(c, 0x603f9dbu); return;
}

void fn_0603f9db(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603f9db MOV ECX,ESI */
    c->eip = 0x603f9dbu; recomp_jump(c, 0x603f9ddu); return;
}

void fn_0603f9dd(X86 *RECOMP_CTX c) {
    {   /* 0603f9dd CALL dword ptr [EAX + 0xbc] */
        uint32_t t_ = rd32((c->r[0] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f9e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f9ddu; recomp_jump(c, 0x603f9e3u); return;
}

void fn_0603f9e3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603f9e3 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603f9e3u; recomp_jump(c, 0x603f9e5u); return;
}

void fn_0603f9e5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603f9e5 MOV ESI,EAX */
    c->eip = 0x603f9e5u; recomp_jump(c, 0x603f9e7u); return;
}

void fn_0603f9e7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603f9e7 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603f9e7u; recomp_jump(c, 0x603f9eau); return;
}

void fn_0603f9ea(X86 *RECOMP_CTX c) {
    {   /* 0603f9ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f9eau; recomp_jump(c, 0x603f9ebu); return;
}

void fn_0603f9eb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603f9eb MOV ECX,EBX */
    c->eip = 0x603f9ebu; recomp_jump(c, 0x603f9edu); return;
}

void fn_0603f9ed(X86 *RECOMP_CTX c) {
    {   /* 0603f9ed CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603f9f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603f9edu; recomp_jump(c, 0x603f9f3u); return;
}

void fn_0603f9f3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603f9f3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603f9f3u; recomp_jump(c, 0x603f9f6u); return;
}

void fn_0603f9f6(X86 *RECOMP_CTX c) {
    c->eip = 0x603f9f6u; recomp_jump(c, 0x603fa95u); return;  /* 0603f9f6 JMP 0x603fa95 */
}

void fn_0603f9fb(X86 *RECOMP_CTX c) {
    {   /* 0603f9fb PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603f9fbu; recomp_jump(c, 0x603fa00u); return;
}

void fn_0603fa00(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603fa00 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fa00u; recomp_jump(c, 0x603fa03u); return;
}

void fn_0603fa03(X86 *RECOMP_CTX c) {
    {   /* 0603fa03 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fa09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fa03u; recomp_jump(c, 0x603fa09u); return;
}

void fn_0603fa09(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fa09 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fa09u; recomp_jump(c, 0x603fa0fu); return;
}

void fn_0603fa0f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fa0f MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fa0fu; recomp_jump(c, 0x603fa11u); return;
}

void fn_0603fa11(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0603fa11 LEA EAX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fa11u; recomp_jump(c, 0x603fa14u); return;
}

void fn_0603fa14(X86 *RECOMP_CTX c) {
    {   /* 0603fa14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fa14u; recomp_jump(c, 0x603fa15u); return;
}

void fn_0603fa15(X86 *RECOMP_CTX c) {
    {   /* 0603fa15 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fa18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fa15u; recomp_jump(c, 0x603fa18u); return;
}

void fn_0603fa18(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603fa18 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fa18u; recomp_jump(c, 0x603fa1bu); return;
}

void fn_0603fa1b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fa1b MOV ESI,EAX */
    c->eip = 0x603fa1bu; recomp_jump(c, 0x603fa1du); return;
}

void fn_0603fa1d(X86 *RECOMP_CTX c) {
    {   /* 0603fa1d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fa23u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fa1du; recomp_jump(c, 0x603fa23u); return;
}

void fn_0603fa23(X86 *RECOMP_CTX c) {
    {   /* 0603fa23 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fa23u; recomp_jump(c, 0x603fa28u); return;
}

void fn_0603fa28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603fa28 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fa28u; recomp_jump(c, 0x603fa2bu); return;
}

void fn_0603fa2b(X86 *RECOMP_CTX c) {
    {   /* 0603fa2b CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fa31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fa2bu; recomp_jump(c, 0x603fa31u); return;
}

void fn_0603fa31(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fa31 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fa31u; recomp_jump(c, 0x603fa37u); return;
}

void fn_0603fa37(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fa37 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fa37u; recomp_jump(c, 0x603fa39u); return;
}

void fn_0603fa39(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0603fa39 LEA EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fa39u; recomp_jump(c, 0x603fa3cu); return;
}

void fn_0603fa3c(X86 *RECOMP_CTX c) {
    {   /* 0603fa3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fa3cu; recomp_jump(c, 0x603fa3du); return;
}

void fn_0603fa3d(X86 *RECOMP_CTX c) {
    {   /* 0603fa3d CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fa40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fa3du; recomp_jump(c, 0x603fa40u); return;
}

void fn_0603fa40(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603fa40 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fa40u; recomp_jump(c, 0x603fa43u); return;
}

void fn_0603fa43(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603fa43 MOV EBX,EAX */
    c->eip = 0x603fa43u; recomp_jump(c, 0x603fa45u); return;
}

void fn_0603fa45(X86 *RECOMP_CTX c) {
    {   /* 0603fa45 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fa4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fa45u; recomp_jump(c, 0x603fa4bu); return;
}

void fn_0603fa4b(X86 *RECOMP_CTX c) {
    {   /* 0603fa4b PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fa4bu; recomp_jump(c, 0x603fa50u); return;
}

void fn_0603fa50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603fa50 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603fa50u; recomp_jump(c, 0x603fa53u); return;
}

void fn_0603fa53(X86 *RECOMP_CTX c) {
    {   /* 0603fa53 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fa59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fa53u; recomp_jump(c, 0x603fa59u); return;
}

void fn_0603fa59(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fa59 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fa59u; recomp_jump(c, 0x603fa5fu); return;
}

void fn_0603fa5f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fa5f MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fa5fu; recomp_jump(c, 0x603fa61u); return;
}

void fn_0603fa61(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0603fa61 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x603fa61u; recomp_jump(c, 0x603fa64u); return;
}

void fn_0603fa64(X86 *RECOMP_CTX c) {
    {   /* 0603fa64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fa64u; recomp_jump(c, 0x603fa65u); return;
}

void fn_0603fa65(X86 *RECOMP_CTX c) {
    {   /* 0603fa65 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fa68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fa65u; recomp_jump(c, 0x603fa68u); return;
}

void fn_0603fa68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603fa68 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603fa68u; recomp_jump(c, 0x603fa6bu); return;
}

void fn_0603fa6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603fa6b MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603fa6bu; recomp_jump(c, 0x603fa6eu); return;
}

void fn_0603fa6e(X86 *RECOMP_CTX c) {
    {   /* 0603fa6e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fa74u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fa6eu; recomp_jump(c, 0x603fa74u); return;
}

void fn_0603fa74(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603fa74 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603fa74u; recomp_jump(c, 0x603fa76u); return;
}

void fn_0603fa76(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603fa76 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603fa76u; recomp_jump(c, 0x603fa79u); return;
}

void fn_0603fa79(X86 *RECOMP_CTX c) {
    {   /* 0603fa79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fa79u; recomp_jump(c, 0x603fa7au); return;
}

void fn_0603fa7a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603fa7a MOV ECX,ESI */
    c->eip = 0x603fa7au; recomp_jump(c, 0x603fa7cu); return;
}

void fn_0603fa7c(X86 *RECOMP_CTX c) {
    {   /* 0603fa7c CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603fa82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fa7cu; recomp_jump(c, 0x603fa82u); return;
}

void fn_0603fa82(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603fa82 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603fa82u; recomp_jump(c, 0x603fa84u); return;
}

void fn_0603fa84(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fa84 MOV ESI,EAX */
    c->eip = 0x603fa84u; recomp_jump(c, 0x603fa86u); return;
}

void fn_0603fa86(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603fa86 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603fa86u; recomp_jump(c, 0x603fa89u); return;
}

void fn_0603fa89(X86 *RECOMP_CTX c) {
    {   /* 0603fa89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fa89u; recomp_jump(c, 0x603fa8au); return;
}

void fn_0603fa8a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603fa8a MOV ECX,EBX */
    c->eip = 0x603fa8au; recomp_jump(c, 0x603fa8cu); return;
}

void fn_0603fa8c(X86 *RECOMP_CTX c) {
    {   /* 0603fa8c CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603fa92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fa8cu; recomp_jump(c, 0x603fa92u); return;
}

void fn_0603fa92(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603fa92 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603fa92u; recomp_jump(c, 0x603fa95u); return;
}

void fn_0603fa95(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603fa95 MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603fa95u; recomp_jump(c, 0x603fa98u); return;
}

void fn_0603fa98(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603fa98 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603fa98u; recomp_jump(c, 0x603fa9au); return;
}

void fn_0603fa9a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fa9a MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fa9au; recomp_jump(c, 0x603fa9cu); return;
}

void fn_0603fa9c(X86 *RECOMP_CTX c) {
    {   /* 0603fa9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fa9cu; recomp_jump(c, 0x603fa9du); return;
}

void fn_0603fa9d(X86 *RECOMP_CTX c) {
    {   /* 0603fa9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fa9du; recomp_jump(c, 0x603fa9eu); return;
}

void fn_0603fa9e(X86 *RECOMP_CTX c) {
    {   /* 0603fa9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fa9eu; recomp_jump(c, 0x603fa9fu); return;
}

void fn_0603fa9f(X86 *RECOMP_CTX c) {
    {   /* 0603fa9f CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603faa5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fa9fu; recomp_jump(c, 0x603faa5u); return;
}

void fn_0603faa5(X86 *RECOMP_CTX c) {
    {   /* 0603faa5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603faa5u; recomp_jump(c, 0x603faa6u); return;
}

void fn_0603faa6(X86 *RECOMP_CTX c) {
    {   /* 0603faa6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603faa6u; recomp_jump(c, 0x603faa7u); return;
}

void fn_0603faa7(X86 *RECOMP_CTX c) {
    {   /* 0603faa7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603faa7u; recomp_jump(c, 0x603faa8u); return;
}

void fn_0603faa8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603faa8 MOV ESP,EBP */
    c->eip = 0x603faa8u; recomp_jump(c, 0x603faaau); return;
}

void fn_0603faaa(X86 *RECOMP_CTX c) {
    {   /* 0603faaa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603faaau; recomp_jump(c, 0x603faabu); return;
}

void fn_0603faab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603faab RET 0xc */
}

void fn_0603fab0(X86 *RECOMP_CTX c) {
    {   /* 0603fab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fab0u; recomp_jump(c, 0x603fab1u); return;
}

void fn_0603fab1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603fab1 MOV EBP,ESP */
    c->eip = 0x603fab1u; recomp_jump(c, 0x603fab3u); return;
}

void fn_0603fab3(X86 *RECOMP_CTX c) {
    {   /* 0603fab3 SUB ESP,0x6c */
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
    c->eip = 0x603fab3u; recomp_jump(c, 0x603fab6u); return;
}

void fn_0603fab6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603fab6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603fab6u; recomp_jump(c, 0x603fab9u); return;
}

void fn_0603fab9(X86 *RECOMP_CTX c) {
    {   /* 0603fab9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603fab9u; recomp_jump(c, 0x603fabbu); return;
}

void fn_0603fabb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603fabb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603fabbu; recomp_jump(c, 0x603fabeu); return;
}

void fn_0603fabe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603fabeu; recomp_jump(c, 0x603fac5u); return; }  /* 0603fabe JL 0x603fac5 */
    c->eip = 0x603fabeu; recomp_jump(c, 0x603fac0u); return;
}

void fn_0603fac0(X86 *RECOMP_CTX c) {
    {   /* 0603fac0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603fac0u; recomp_jump(c, 0x603fac3u); return;
}

void fn_0603fac3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603fac3u; recomp_jump(c, 0x603fac6u); return; }  /* 0603fac3 JL 0x603fac6 */
    c->eip = 0x603fac3u; recomp_jump(c, 0x603fac5u); return;
}

void fn_0603fac5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603fac5 INT3 */
}

void fn_0603fac6(X86 *RECOMP_CTX c) {
    {   /* 0603fac6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fac6u; recomp_jump(c, 0x603fac7u); return;
}

void fn_0603fac7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603fac7 SHL EAX,0x5 */
    c->eip = 0x603fac7u; recomp_jump(c, 0x603facau); return;
}

void fn_0603faca(X86 *RECOMP_CTX c) {
    {   /* 0603faca ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603facau; recomp_jump(c, 0x603faccu); return;
}

void fn_0603facc(X86 *RECOMP_CTX c) {
    {   /* 0603facc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603faccu; recomp_jump(c, 0x603facdu); return;
}

void fn_0603facd(X86 *RECOMP_CTX c) {
    {   /* 0603facd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603facdu; recomp_jump(c, 0x603faceu); return;
}

void fn_0603face(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603face MOV ECX,EAX */
    c->eip = 0x603faceu; recomp_jump(c, 0x603fad0u); return;
}

void fn_0603fad0(X86 *RECOMP_CTX c) {
    {   /* 0603fad0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603fad5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603fad0u; recomp_jump(c, 0x603fad5u); return;
}

void fn_0603fad5(X86 *RECOMP_CTX c) {
    {   /* 0603fad5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603fad5u; recomp_jump(c, 0x603fad8u); return;
}

void fn_0603fad8(X86 *RECOMP_CTX c) {
    {   /* 0603fad8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fad8u; recomp_jump(c, 0x603faddu); return;
}

void fn_0603fadd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603fadd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603faddu; recomp_jump(c, 0x603fae0u); return;
}

void fn_0603fae0(X86 *RECOMP_CTX c) {
    {   /* 0603fae0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fae6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fae0u; recomp_jump(c, 0x603fae6u); return;
}

void fn_0603fae6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fae6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fae6u; recomp_jump(c, 0x603faecu); return;
}

void fn_0603faec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603faec MOV EAX,dword ptr [ECX] */
    c->eip = 0x603faecu; recomp_jump(c, 0x603faeeu); return;
}

void fn_0603faee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603faee LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603faeeu; recomp_jump(c, 0x603faf1u); return;
}

void fn_0603faf1(X86 *RECOMP_CTX c) {
    {   /* 0603faf1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603faf1u; recomp_jump(c, 0x603faf2u); return;
}

void fn_0603faf2(X86 *RECOMP_CTX c) {
    {   /* 0603faf2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603faf5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603faf2u; recomp_jump(c, 0x603faf5u); return;
}

void fn_0603faf5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603faf5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603faf5u; recomp_jump(c, 0x603faf8u); return;
}

void fn_0603faf8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603faf8 MOV ESI,EAX */
    c->eip = 0x603faf8u; recomp_jump(c, 0x603fafau); return;
}

void fn_0603fafa(X86 *RECOMP_CTX c) {
    {   /* 0603fafa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fb00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fafau; recomp_jump(c, 0x603fb00u); return;
}

void fn_0603fb00(X86 *RECOMP_CTX c) {
    {   /* 0603fb00 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fb00u; recomp_jump(c, 0x603fb05u); return;
}

void fn_0603fb05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603fb05 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fb05u; recomp_jump(c, 0x603fb08u); return;
}

void fn_0603fb08(X86 *RECOMP_CTX c) {
    {   /* 0603fb08 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fb0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fb08u; recomp_jump(c, 0x603fb0eu); return;
}

void fn_0603fb0e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fb0e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fb0eu; recomp_jump(c, 0x603fb14u); return;
}

void fn_0603fb14(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603fb14 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603fb14u; recomp_jump(c, 0x603fb16u); return;
}

void fn_0603fb16(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603fb16 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fb16u; recomp_jump(c, 0x603fb19u); return;
}

void fn_0603fb19(X86 *RECOMP_CTX c) {
    {   /* 0603fb19 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fb19u; recomp_jump(c, 0x603fb1au); return;
}

void fn_0603fb1a(X86 *RECOMP_CTX c) {
    {   /* 0603fb1a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fb1du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fb1au; recomp_jump(c, 0x603fb1du); return;
}

void fn_0603fb1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603fb1d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fb1du; recomp_jump(c, 0x603fb20u); return;
}

void fn_0603fb20(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603fb20 MOV EDI,EAX */
    c->eip = 0x603fb20u; recomp_jump(c, 0x603fb22u); return;
}

void fn_0603fb22(X86 *RECOMP_CTX c) {
    {   /* 0603fb22 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fb28u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fb22u; recomp_jump(c, 0x603fb28u); return;
}

void fn_0603fb28(X86 *RECOMP_CTX c) {
    {   /* 0603fb28 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fb28u; recomp_jump(c, 0x603fb2du); return;
}

void fn_0603fb2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603fb2d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fb2du; recomp_jump(c, 0x603fb30u); return;
}

void fn_0603fb30(X86 *RECOMP_CTX c) {
    {   /* 0603fb30 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fb36u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fb30u; recomp_jump(c, 0x603fb36u); return;
}

void fn_0603fb36(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fb36 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fb36u; recomp_jump(c, 0x603fb3cu); return;
}

void fn_0603fb3c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603fb3c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603fb3cu; recomp_jump(c, 0x603fb3eu); return;
}

void fn_0603fb3e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603fb3e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fb3eu; recomp_jump(c, 0x603fb41u); return;
}

void fn_0603fb41(X86 *RECOMP_CTX c) {
    {   /* 0603fb41 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fb41u; recomp_jump(c, 0x603fb42u); return;
}

void fn_0603fb42(X86 *RECOMP_CTX c) {
    {   /* 0603fb42 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fb45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fb42u; recomp_jump(c, 0x603fb45u); return;
}

void fn_0603fb45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603fb45 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fb45u; recomp_jump(c, 0x603fb48u); return;
}

void fn_0603fb48(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603fb48 MOV EBX,EAX */
    c->eip = 0x603fb48u; recomp_jump(c, 0x603fb4au); return;
}

void fn_0603fb4a(X86 *RECOMP_CTX c) {
    {   /* 0603fb4a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fb50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fb4au; recomp_jump(c, 0x603fb50u); return;
}

void fn_0603fb50(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603fb50 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603fb50u; recomp_jump(c, 0x603fb52u); return;
}

void fn_0603fb52(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603fb52 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603fb52u; recomp_jump(c, 0x603fb55u); return;
}

void fn_0603fb55(X86 *RECOMP_CTX c) {
    {   /* 0603fb55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fb55u; recomp_jump(c, 0x603fb56u); return;
}

void fn_0603fb56(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603fb56 MOV ECX,ESI */
    c->eip = 0x603fb56u; recomp_jump(c, 0x603fb58u); return;
}

void fn_0603fb58(X86 *RECOMP_CTX c) {
    {   /* 0603fb58 CALL dword ptr [EAX + 0xc4] */
        uint32_t t_ = rd32((c->r[0] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fb5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fb58u; recomp_jump(c, 0x603fb5eu); return;
}

void fn_0603fb5e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603fb5e MOV EDX,dword ptr [EDI] */
    c->eip = 0x603fb5eu; recomp_jump(c, 0x603fb60u); return;
}

void fn_0603fb60(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fb60 MOV ESI,EAX */
    c->eip = 0x603fb60u; recomp_jump(c, 0x603fb62u); return;
}

void fn_0603fb62(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603fb62 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603fb62u; recomp_jump(c, 0x603fb65u); return;
}

void fn_0603fb65(X86 *RECOMP_CTX c) {
    {   /* 0603fb65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fb65u; recomp_jump(c, 0x603fb66u); return;
}

void fn_0603fb66(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603fb66 MOV ECX,EDI */
    c->eip = 0x603fb66u; recomp_jump(c, 0x603fb68u); return;
}

void fn_0603fb68(X86 *RECOMP_CTX c) {
    {   /* 0603fb68 CALL dword ptr [EDX + 0xc4] */
        uint32_t t_ = rd32((c->r[2] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fb6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fb68u; recomp_jump(c, 0x603fb6eu); return;
}

void fn_0603fb6e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603fb6e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603fb6eu; recomp_jump(c, 0x603fb71u); return;
}

void fn_0603fb71(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603fb71 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603fb71u; recomp_jump(c, 0x603fb74u); return;
}

void fn_0603fb74(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603fb74 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603fb74u; recomp_jump(c, 0x603fb76u); return;
}

void fn_0603fb76(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603fb76 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603fb76u; recomp_jump(c, 0x603fb78u); return;
}

void fn_0603fb78(X86 *RECOMP_CTX c) {
    {   /* 0603fb78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fb78u; recomp_jump(c, 0x603fb79u); return;
}

void fn_0603fb79(X86 *RECOMP_CTX c) {
    {   /* 0603fb79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fb79u; recomp_jump(c, 0x603fb7au); return;
}

void fn_0603fb7a(X86 *RECOMP_CTX c) {
    {   /* 0603fb7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fb7au; recomp_jump(c, 0x603fb7bu); return;
}

void fn_0603fb7b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603fb7b MOV ECX,EBX */
    c->eip = 0x603fb7bu; recomp_jump(c, 0x603fb7du); return;
}

void fn_0603fb7d(X86 *RECOMP_CTX c) {
    {   /* 0603fb7d CALL dword ptr [EDX + 0xc8] */
        uint32_t t_ = rd32((c->r[2] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fb83u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fb7du; recomp_jump(c, 0x603fb83u); return;
}

void fn_0603fb83(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603fb83 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603fb83u; recomp_jump(c, 0x603fb89u); return;
}

void fn_0603fb89(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fb89 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fb89u; recomp_jump(c, 0x603fb8bu); return;
}

void fn_0603fb8b(X86 *RECOMP_CTX c) {
    {   /* 0603fb8b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fb8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fb8bu; recomp_jump(c, 0x603fb8eu); return;
}

void fn_0603fb8e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fb8e MOV ESI,EAX */
    c->eip = 0x603fb8eu; recomp_jump(c, 0x603fb90u); return;
}

void fn_0603fb90(X86 *RECOMP_CTX c) {
    {   /* 0603fb90 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603fb90u; recomp_jump(c, 0x603fb92u); return;
}

void fn_0603fb92(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603fb92u; recomp_jump(c, 0x603fbebu); return; }  /* 0603fb92 JE 0x603fbeb */
    c->eip = 0x603fb92u; recomp_jump(c, 0x603fb94u); return;
}

void fn_0603fb94(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603fb94 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603fb94u; recomp_jump(c, 0x603fb96u); return;
}

void fn_0603fb96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603fb96 MOV ECX,ESI */
    c->eip = 0x603fb96u; recomp_jump(c, 0x603fb98u); return;
}

void fn_0603fb98(X86 *RECOMP_CTX c) {
    {   /* 0603fb98 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fb9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fb98u; recomp_jump(c, 0x603fb9bu); return;
}

void fn_0603fb9b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603fb9b MOV EDX,dword ptr [ESI] */
    c->eip = 0x603fb9bu; recomp_jump(c, 0x603fb9du); return;
}

void fn_0603fb9d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603fb9d MOV ECX,ESI */
    c->eip = 0x603fb9du; recomp_jump(c, 0x603fb9fu); return;
}

void fn_0603fb9f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603fb9f MOV EBX,EAX */
    c->eip = 0x603fb9fu; recomp_jump(c, 0x603fba1u); return;
}

void fn_0603fba1(X86 *RECOMP_CTX c) {
    {   /* 0603fba1 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fba7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fba1u; recomp_jump(c, 0x603fba7u); return;
}

void fn_0603fba7(X86 *RECOMP_CTX c) {
    {   /* 0603fba7 CMP EBX,EAX */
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
    c->eip = 0x603fba7u; recomp_jump(c, 0x603fba9u); return;
}

void fn_0603fba9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603fba9u; recomp_jump(c, 0x603fc95u); return; }  /* 0603fba9 JNE 0x603fc95 */
    c->eip = 0x603fba9u; recomp_jump(c, 0x603fbafu); return;
}

void fn_0603fbaf(X86 *RECOMP_CTX c) {
    {   /* 0603fbaf CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603fbb4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603fbafu; recomp_jump(c, 0x603fbb4u); return;
}

void fn_0603fbb4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fbb4 MOV ESI,EAX */
    c->eip = 0x603fbb4u; recomp_jump(c, 0x603fbb6u); return;
}

void fn_0603fbb6(X86 *RECOMP_CTX c) {
    {   /* 0603fbb6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603fbbbu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603fbb6u; recomp_jump(c, 0x603fbbbu); return;
}

void fn_0603fbbb(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603fbbb MOV EBX,EAX */
    c->eip = 0x603fbbbu; recomp_jump(c, 0x603fbbdu); return;
}

void fn_0603fbbd(X86 *RECOMP_CTX c) {
    {   /* 0603fbbd CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603fbc2u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603fbbdu; recomp_jump(c, 0x603fbc2u); return;
}

void fn_0603fbc2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0603fbc2 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x603fbc2u; recomp_jump(c, 0x603fbc5u); return;
}

void fn_0603fbc5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603fbc5 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603fbc5u; recomp_jump(c, 0x603fbc8u); return;
}

void fn_0603fbc8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603fbc8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603fbc8u; recomp_jump(c, 0x603fbcau); return;
}

void fn_0603fbca(X86 *RECOMP_CTX c) {
    {   /* 0603fbca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fbcau; recomp_jump(c, 0x603fbcbu); return;
}

void fn_0603fbcb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603fbcb MOV ECX,ESI */
    c->eip = 0x603fbcbu; recomp_jump(c, 0x603fbcdu); return;
}

void fn_0603fbcd(X86 *RECOMP_CTX c) {
    {   /* 0603fbcd CALL dword ptr [EAX + 0xc4] */
        uint32_t t_ = rd32((c->r[0] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fbd3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fbcdu; recomp_jump(c, 0x603fbd3u); return;
}

void fn_0603fbd3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603fbd3 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603fbd3u; recomp_jump(c, 0x603fbd5u); return;
}

void fn_0603fbd5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fbd5 MOV ESI,EAX */
    c->eip = 0x603fbd5u; recomp_jump(c, 0x603fbd7u); return;
}

void fn_0603fbd7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603fbd7 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603fbd7u; recomp_jump(c, 0x603fbdau); return;
}

void fn_0603fbda(X86 *RECOMP_CTX c) {
    {   /* 0603fbda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fbdau; recomp_jump(c, 0x603fbdbu); return;
}

void fn_0603fbdb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603fbdb MOV ECX,EBX */
    c->eip = 0x603fbdbu; recomp_jump(c, 0x603fbddu); return;
}

void fn_0603fbdd(X86 *RECOMP_CTX c) {
    {   /* 0603fbdd CALL dword ptr [EDX + 0xc4] */
        uint32_t t_ = rd32((c->r[2] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fbe3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fbddu; recomp_jump(c, 0x603fbe3u); return;
}

void fn_0603fbe3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603fbe3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603fbe3u; recomp_jump(c, 0x603fbe6u); return;
}

void fn_0603fbe6(X86 *RECOMP_CTX c) {
    c->eip = 0x603fbe6u; recomp_jump(c, 0x603fc85u); return;  /* 0603fbe6 JMP 0x603fc85 */
}

void fn_0603fbeb(X86 *RECOMP_CTX c) {
    {   /* 0603fbeb PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fbebu; recomp_jump(c, 0x603fbf0u); return;
}

void fn_0603fbf0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603fbf0 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fbf0u; recomp_jump(c, 0x603fbf3u); return;
}

void fn_0603fbf3(X86 *RECOMP_CTX c) {
    {   /* 0603fbf3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fbf9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fbf3u; recomp_jump(c, 0x603fbf9u); return;
}

void fn_0603fbf9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fbf9 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fbf9u; recomp_jump(c, 0x603fbffu); return;
}

void fn_0603fbff(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fbff MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fbffu; recomp_jump(c, 0x603fc01u); return;
}

void fn_0603fc01(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0603fc01 LEA EAX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fc01u; recomp_jump(c, 0x603fc04u); return;
}

void fn_0603fc04(X86 *RECOMP_CTX c) {
    {   /* 0603fc04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fc04u; recomp_jump(c, 0x603fc05u); return;
}

void fn_0603fc05(X86 *RECOMP_CTX c) {
    {   /* 0603fc05 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fc08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fc05u; recomp_jump(c, 0x603fc08u); return;
}

void fn_0603fc08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603fc08 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fc08u; recomp_jump(c, 0x603fc0bu); return;
}

void fn_0603fc0b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fc0b MOV ESI,EAX */
    c->eip = 0x603fc0bu; recomp_jump(c, 0x603fc0du); return;
}

void fn_0603fc0d(X86 *RECOMP_CTX c) {
    {   /* 0603fc0d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fc13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fc0du; recomp_jump(c, 0x603fc13u); return;
}

void fn_0603fc13(X86 *RECOMP_CTX c) {
    {   /* 0603fc13 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fc13u; recomp_jump(c, 0x603fc18u); return;
}

void fn_0603fc18(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603fc18 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fc18u; recomp_jump(c, 0x603fc1bu); return;
}

void fn_0603fc1b(X86 *RECOMP_CTX c) {
    {   /* 0603fc1b CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fc21u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fc1bu; recomp_jump(c, 0x603fc21u); return;
}

void fn_0603fc21(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fc21 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fc21u; recomp_jump(c, 0x603fc27u); return;
}

void fn_0603fc27(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fc27 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fc27u; recomp_jump(c, 0x603fc29u); return;
}

void fn_0603fc29(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0603fc29 LEA EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fc29u; recomp_jump(c, 0x603fc2cu); return;
}

void fn_0603fc2c(X86 *RECOMP_CTX c) {
    {   /* 0603fc2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fc2cu; recomp_jump(c, 0x603fc2du); return;
}

void fn_0603fc2d(X86 *RECOMP_CTX c) {
    {   /* 0603fc2d CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fc30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fc2du; recomp_jump(c, 0x603fc30u); return;
}

void fn_0603fc30(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603fc30 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fc30u; recomp_jump(c, 0x603fc33u); return;
}

void fn_0603fc33(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603fc33 MOV EBX,EAX */
    c->eip = 0x603fc33u; recomp_jump(c, 0x603fc35u); return;
}

void fn_0603fc35(X86 *RECOMP_CTX c) {
    {   /* 0603fc35 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fc3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fc35u; recomp_jump(c, 0x603fc3bu); return;
}

void fn_0603fc3b(X86 *RECOMP_CTX c) {
    {   /* 0603fc3b PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fc3bu; recomp_jump(c, 0x603fc40u); return;
}

void fn_0603fc40(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603fc40 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603fc40u; recomp_jump(c, 0x603fc43u); return;
}

void fn_0603fc43(X86 *RECOMP_CTX c) {
    {   /* 0603fc43 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fc49u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fc43u; recomp_jump(c, 0x603fc49u); return;
}

void fn_0603fc49(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fc49 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fc49u; recomp_jump(c, 0x603fc4fu); return;
}

void fn_0603fc4f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fc4f MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fc4fu; recomp_jump(c, 0x603fc51u); return;
}

void fn_0603fc51(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0603fc51 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x603fc51u; recomp_jump(c, 0x603fc54u); return;
}

void fn_0603fc54(X86 *RECOMP_CTX c) {
    {   /* 0603fc54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fc54u; recomp_jump(c, 0x603fc55u); return;
}

void fn_0603fc55(X86 *RECOMP_CTX c) {
    {   /* 0603fc55 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fc58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fc55u; recomp_jump(c, 0x603fc58u); return;
}

void fn_0603fc58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603fc58 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603fc58u; recomp_jump(c, 0x603fc5bu); return;
}

void fn_0603fc5b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603fc5b MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603fc5bu; recomp_jump(c, 0x603fc5eu); return;
}

void fn_0603fc5e(X86 *RECOMP_CTX c) {
    {   /* 0603fc5e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fc64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fc5eu; recomp_jump(c, 0x603fc64u); return;
}

void fn_0603fc64(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603fc64 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603fc64u; recomp_jump(c, 0x603fc66u); return;
}

void fn_0603fc66(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603fc66 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603fc66u; recomp_jump(c, 0x603fc69u); return;
}

void fn_0603fc69(X86 *RECOMP_CTX c) {
    {   /* 0603fc69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fc69u; recomp_jump(c, 0x603fc6au); return;
}

void fn_0603fc6a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603fc6a MOV ECX,ESI */
    c->eip = 0x603fc6au; recomp_jump(c, 0x603fc6cu); return;
}

void fn_0603fc6c(X86 *RECOMP_CTX c) {
    {   /* 0603fc6c CALL dword ptr [EDX + 0xc4] */
        uint32_t t_ = rd32((c->r[2] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fc72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fc6cu; recomp_jump(c, 0x603fc72u); return;
}

void fn_0603fc72(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603fc72 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603fc72u; recomp_jump(c, 0x603fc74u); return;
}

void fn_0603fc74(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fc74 MOV ESI,EAX */
    c->eip = 0x603fc74u; recomp_jump(c, 0x603fc76u); return;
}

void fn_0603fc76(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603fc76 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603fc76u; recomp_jump(c, 0x603fc79u); return;
}

void fn_0603fc79(X86 *RECOMP_CTX c) {
    {   /* 0603fc79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fc79u; recomp_jump(c, 0x603fc7au); return;
}

void fn_0603fc7a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603fc7a MOV ECX,EBX */
    c->eip = 0x603fc7au; recomp_jump(c, 0x603fc7cu); return;
}

void fn_0603fc7c(X86 *RECOMP_CTX c) {
    {   /* 0603fc7c CALL dword ptr [EDX + 0xc4] */
        uint32_t t_ = rd32((c->r[2] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fc82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fc7cu; recomp_jump(c, 0x603fc82u); return;
}

void fn_0603fc82(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603fc82 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603fc82u; recomp_jump(c, 0x603fc85u); return;
}

void fn_0603fc85(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603fc85 MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603fc85u; recomp_jump(c, 0x603fc88u); return;
}

void fn_0603fc88(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603fc88 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603fc88u; recomp_jump(c, 0x603fc8au); return;
}

void fn_0603fc8a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fc8a MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fc8au; recomp_jump(c, 0x603fc8cu); return;
}

void fn_0603fc8c(X86 *RECOMP_CTX c) {
    {   /* 0603fc8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fc8cu; recomp_jump(c, 0x603fc8du); return;
}

void fn_0603fc8d(X86 *RECOMP_CTX c) {
    {   /* 0603fc8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fc8du; recomp_jump(c, 0x603fc8eu); return;
}

void fn_0603fc8e(X86 *RECOMP_CTX c) {
    {   /* 0603fc8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fc8eu; recomp_jump(c, 0x603fc8fu); return;
}

void fn_0603fc8f(X86 *RECOMP_CTX c) {
    {   /* 0603fc8f CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fc95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fc8fu; recomp_jump(c, 0x603fc95u); return;
}

void fn_0603fc95(X86 *RECOMP_CTX c) {
    {   /* 0603fc95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603fc95u; recomp_jump(c, 0x603fc96u); return;
}

void fn_0603fc96(X86 *RECOMP_CTX c) {
    {   /* 0603fc96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603fc96u; recomp_jump(c, 0x603fc97u); return;
}

void fn_0603fc97(X86 *RECOMP_CTX c) {
    {   /* 0603fc97 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603fc97u; recomp_jump(c, 0x603fc98u); return;
}

void fn_0603fc98(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603fc98 MOV ESP,EBP */
    c->eip = 0x603fc98u; recomp_jump(c, 0x603fc9au); return;
}

void fn_0603fc9a(X86 *RECOMP_CTX c) {
    {   /* 0603fc9a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603fc9au; recomp_jump(c, 0x603fc9bu); return;
}

void fn_0603fc9b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603fc9b RET 0xc */
}

void fn_0603fca0(X86 *RECOMP_CTX c) {
    {   /* 0603fca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fca0u; recomp_jump(c, 0x603fca1u); return;
}

void fn_0603fca1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603fca1 MOV EBP,ESP */
    c->eip = 0x603fca1u; recomp_jump(c, 0x603fca3u); return;
}

void fn_0603fca3(X86 *RECOMP_CTX c) {
    {   /* 0603fca3 SUB ESP,0x6c */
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
    c->eip = 0x603fca3u; recomp_jump(c, 0x603fca6u); return;
}

void fn_0603fca6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603fca6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603fca6u; recomp_jump(c, 0x603fca9u); return;
}

void fn_0603fca9(X86 *RECOMP_CTX c) {
    {   /* 0603fca9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603fca9u; recomp_jump(c, 0x603fcabu); return;
}

void fn_0603fcab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603fcab MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603fcabu; recomp_jump(c, 0x603fcaeu); return;
}

void fn_0603fcae(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603fcaeu; recomp_jump(c, 0x603fcb5u); return; }  /* 0603fcae JL 0x603fcb5 */
    c->eip = 0x603fcaeu; recomp_jump(c, 0x603fcb0u); return;
}

void fn_0603fcb0(X86 *RECOMP_CTX c) {
    {   /* 0603fcb0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603fcb0u; recomp_jump(c, 0x603fcb3u); return;
}

void fn_0603fcb3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603fcb3u; recomp_jump(c, 0x603fcb6u); return; }  /* 0603fcb3 JL 0x603fcb6 */
    c->eip = 0x603fcb3u; recomp_jump(c, 0x603fcb5u); return;
}

void fn_0603fcb5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603fcb5 INT3 */
}

void fn_0603fcb6(X86 *RECOMP_CTX c) {
    {   /* 0603fcb6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fcb6u; recomp_jump(c, 0x603fcb7u); return;
}

void fn_0603fcb7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603fcb7 SHL EAX,0x5 */
    c->eip = 0x603fcb7u; recomp_jump(c, 0x603fcbau); return;
}

void fn_0603fcba(X86 *RECOMP_CTX c) {
    {   /* 0603fcba ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603fcbau; recomp_jump(c, 0x603fcbcu); return;
}

void fn_0603fcbc(X86 *RECOMP_CTX c) {
    {   /* 0603fcbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fcbcu; recomp_jump(c, 0x603fcbdu); return;
}

void fn_0603fcbd(X86 *RECOMP_CTX c) {
    {   /* 0603fcbd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fcbdu; recomp_jump(c, 0x603fcbeu); return;
}

void fn_0603fcbe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603fcbe MOV ECX,EAX */
    c->eip = 0x603fcbeu; recomp_jump(c, 0x603fcc0u); return;
}

void fn_0603fcc0(X86 *RECOMP_CTX c) {
    {   /* 0603fcc0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603fcc5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603fcc0u; recomp_jump(c, 0x603fcc5u); return;
}

void fn_0603fcc5(X86 *RECOMP_CTX c) {
    {   /* 0603fcc5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603fcc5u; recomp_jump(c, 0x603fcc8u); return;
}

void fn_0603fcc8(X86 *RECOMP_CTX c) {
    {   /* 0603fcc8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fcc8u; recomp_jump(c, 0x603fccdu); return;
}

void fn_0603fccd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603fccd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603fccdu; recomp_jump(c, 0x603fcd0u); return;
}

void fn_0603fcd0(X86 *RECOMP_CTX c) {
    {   /* 0603fcd0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fcd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fcd0u; recomp_jump(c, 0x603fcd6u); return;
}

void fn_0603fcd6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fcd6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fcd6u; recomp_jump(c, 0x603fcdcu); return;
}

void fn_0603fcdc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603fcdc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603fcdcu; recomp_jump(c, 0x603fcdeu); return;
}

void fn_0603fcde(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603fcde LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603fcdeu; recomp_jump(c, 0x603fce1u); return;
}

void fn_0603fce1(X86 *RECOMP_CTX c) {
    {   /* 0603fce1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fce1u; recomp_jump(c, 0x603fce2u); return;
}

void fn_0603fce2(X86 *RECOMP_CTX c) {
    {   /* 0603fce2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fce5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fce2u; recomp_jump(c, 0x603fce5u); return;
}

void fn_0603fce5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603fce5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603fce5u; recomp_jump(c, 0x603fce8u); return;
}

void fn_0603fce8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fce8 MOV ESI,EAX */
    c->eip = 0x603fce8u; recomp_jump(c, 0x603fceau); return;
}

void fn_0603fcea(X86 *RECOMP_CTX c) {
    {   /* 0603fcea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fcf0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fceau; recomp_jump(c, 0x603fcf0u); return;
}

void fn_0603fcf0(X86 *RECOMP_CTX c) {
    {   /* 0603fcf0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fcf0u; recomp_jump(c, 0x603fcf5u); return;
}

void fn_0603fcf5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603fcf5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fcf5u; recomp_jump(c, 0x603fcf8u); return;
}

void fn_0603fcf8(X86 *RECOMP_CTX c) {
    {   /* 0603fcf8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fcfeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fcf8u; recomp_jump(c, 0x603fcfeu); return;
}

void fn_0603fcfe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fcfe MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fcfeu; recomp_jump(c, 0x603fd04u); return;
}

void fn_0603fd04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603fd04 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603fd04u; recomp_jump(c, 0x603fd06u); return;
}

void fn_0603fd06(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603fd06 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fd06u; recomp_jump(c, 0x603fd09u); return;
}

void fn_0603fd09(X86 *RECOMP_CTX c) {
    {   /* 0603fd09 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fd09u; recomp_jump(c, 0x603fd0au); return;
}

void fn_0603fd0a(X86 *RECOMP_CTX c) {
    {   /* 0603fd0a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fd0du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fd0au; recomp_jump(c, 0x603fd0du); return;
}

void fn_0603fd0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603fd0d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fd0du; recomp_jump(c, 0x603fd10u); return;
}

void fn_0603fd10(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603fd10 MOV EDI,EAX */
    c->eip = 0x603fd10u; recomp_jump(c, 0x603fd12u); return;
}

void fn_0603fd12(X86 *RECOMP_CTX c) {
    {   /* 0603fd12 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fd18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fd12u; recomp_jump(c, 0x603fd18u); return;
}

void fn_0603fd18(X86 *RECOMP_CTX c) {
    {   /* 0603fd18 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fd18u; recomp_jump(c, 0x603fd1du); return;
}

void fn_0603fd1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603fd1d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fd1du; recomp_jump(c, 0x603fd20u); return;
}

void fn_0603fd20(X86 *RECOMP_CTX c) {
    {   /* 0603fd20 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fd26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fd20u; recomp_jump(c, 0x603fd26u); return;
}

void fn_0603fd26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fd26 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fd26u; recomp_jump(c, 0x603fd2cu); return;
}

void fn_0603fd2c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603fd2c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603fd2cu; recomp_jump(c, 0x603fd2eu); return;
}

void fn_0603fd2e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603fd2e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fd2eu; recomp_jump(c, 0x603fd31u); return;
}

void fn_0603fd31(X86 *RECOMP_CTX c) {
    {   /* 0603fd31 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fd31u; recomp_jump(c, 0x603fd32u); return;
}

void fn_0603fd32(X86 *RECOMP_CTX c) {
    {   /* 0603fd32 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fd35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fd32u; recomp_jump(c, 0x603fd35u); return;
}

void fn_0603fd35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603fd35 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fd35u; recomp_jump(c, 0x603fd38u); return;
}

void fn_0603fd38(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603fd38 MOV EBX,EAX */
    c->eip = 0x603fd38u; recomp_jump(c, 0x603fd3au); return;
}

void fn_0603fd3a(X86 *RECOMP_CTX c) {
    {   /* 0603fd3a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fd40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fd3au; recomp_jump(c, 0x603fd40u); return;
}

void fn_0603fd40(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603fd40 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603fd40u; recomp_jump(c, 0x603fd42u); return;
}

void fn_0603fd42(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603fd42 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603fd42u; recomp_jump(c, 0x603fd45u); return;
}

void fn_0603fd45(X86 *RECOMP_CTX c) {
    {   /* 0603fd45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fd45u; recomp_jump(c, 0x603fd46u); return;
}

void fn_0603fd46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603fd46 MOV ECX,ESI */
    c->eip = 0x603fd46u; recomp_jump(c, 0x603fd48u); return;
}

void fn_0603fd48(X86 *RECOMP_CTX c) {
    {   /* 0603fd48 CALL dword ptr [EAX + 0xcc] */
        uint32_t t_ = rd32((c->r[0] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x603fd4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fd48u; recomp_jump(c, 0x603fd4eu); return;
}

void fn_0603fd4e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603fd4e MOV EDX,dword ptr [EDI] */
    c->eip = 0x603fd4eu; recomp_jump(c, 0x603fd50u); return;
}

void fn_0603fd50(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fd50 MOV ESI,EAX */
    c->eip = 0x603fd50u; recomp_jump(c, 0x603fd52u); return;
}

void fn_0603fd52(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603fd52 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603fd52u; recomp_jump(c, 0x603fd55u); return;
}

void fn_0603fd55(X86 *RECOMP_CTX c) {
    {   /* 0603fd55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fd55u; recomp_jump(c, 0x603fd56u); return;
}

void fn_0603fd56(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603fd56 MOV ECX,EDI */
    c->eip = 0x603fd56u; recomp_jump(c, 0x603fd58u); return;
}

void fn_0603fd58(X86 *RECOMP_CTX c) {
    {   /* 0603fd58 CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x603fd5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fd58u; recomp_jump(c, 0x603fd5eu); return;
}

void fn_0603fd5e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0603fd5e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x603fd5eu; recomp_jump(c, 0x603fd61u); return;
}

void fn_0603fd61(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603fd61 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603fd61u; recomp_jump(c, 0x603fd64u); return;
}

void fn_0603fd64(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603fd64 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603fd64u; recomp_jump(c, 0x603fd66u); return;
}

void fn_0603fd66(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603fd66 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603fd66u; recomp_jump(c, 0x603fd68u); return;
}

void fn_0603fd68(X86 *RECOMP_CTX c) {
    {   /* 0603fd68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fd68u; recomp_jump(c, 0x603fd69u); return;
}

void fn_0603fd69(X86 *RECOMP_CTX c) {
    {   /* 0603fd69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fd69u; recomp_jump(c, 0x603fd6au); return;
}

void fn_0603fd6a(X86 *RECOMP_CTX c) {
    {   /* 0603fd6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fd6au; recomp_jump(c, 0x603fd6bu); return;
}

void fn_0603fd6b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603fd6b MOV ECX,EBX */
    c->eip = 0x603fd6bu; recomp_jump(c, 0x603fd6du); return;
}

void fn_0603fd6d(X86 *RECOMP_CTX c) {
    {   /* 0603fd6d CALL dword ptr [EDX + 0xd0] */
        uint32_t t_ = rd32((c->r[2] + 0xd0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fd73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fd6du; recomp_jump(c, 0x603fd73u); return;
}

void fn_0603fd73(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603fd73 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603fd73u; recomp_jump(c, 0x603fd79u); return;
}

void fn_0603fd79(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fd79 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fd79u; recomp_jump(c, 0x603fd7bu); return;
}

void fn_0603fd7b(X86 *RECOMP_CTX c) {
    {   /* 0603fd7b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fd7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fd7bu; recomp_jump(c, 0x603fd7eu); return;
}

void fn_0603fd7e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fd7e MOV ESI,EAX */
    c->eip = 0x603fd7eu; recomp_jump(c, 0x603fd80u); return;
}

void fn_0603fd80(X86 *RECOMP_CTX c) {
    {   /* 0603fd80 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603fd80u; recomp_jump(c, 0x603fd82u); return;
}

void fn_0603fd82(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603fd82u; recomp_jump(c, 0x603fddbu); return; }  /* 0603fd82 JE 0x603fddb */
    c->eip = 0x603fd82u; recomp_jump(c, 0x603fd84u); return;
}

void fn_0603fd84(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603fd84 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603fd84u; recomp_jump(c, 0x603fd86u); return;
}

void fn_0603fd86(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603fd86 MOV ECX,ESI */
    c->eip = 0x603fd86u; recomp_jump(c, 0x603fd88u); return;
}

void fn_0603fd88(X86 *RECOMP_CTX c) {
    {   /* 0603fd88 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fd8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fd88u; recomp_jump(c, 0x603fd8bu); return;
}

void fn_0603fd8b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603fd8b MOV EDX,dword ptr [ESI] */
    c->eip = 0x603fd8bu; recomp_jump(c, 0x603fd8du); return;
}

void fn_0603fd8d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603fd8d MOV ECX,ESI */
    c->eip = 0x603fd8du; recomp_jump(c, 0x603fd8fu); return;
}

void fn_0603fd8f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603fd8f MOV EBX,EAX */
    c->eip = 0x603fd8fu; recomp_jump(c, 0x603fd91u); return;
}

void fn_0603fd91(X86 *RECOMP_CTX c) {
    {   /* 0603fd91 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fd97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fd91u; recomp_jump(c, 0x603fd97u); return;
}

void fn_0603fd97(X86 *RECOMP_CTX c) {
    {   /* 0603fd97 CMP EBX,EAX */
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
    c->eip = 0x603fd97u; recomp_jump(c, 0x603fd99u); return;
}

void fn_0603fd99(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603fd99u; recomp_jump(c, 0x603fe85u); return; }  /* 0603fd99 JNE 0x603fe85 */
    c->eip = 0x603fd99u; recomp_jump(c, 0x603fd9fu); return;
}

void fn_0603fd9f(X86 *RECOMP_CTX c) {
    {   /* 0603fd9f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603fda4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603fd9fu; recomp_jump(c, 0x603fda4u); return;
}

void fn_0603fda4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fda4 MOV ESI,EAX */
    c->eip = 0x603fda4u; recomp_jump(c, 0x603fda6u); return;
}

void fn_0603fda6(X86 *RECOMP_CTX c) {
    {   /* 0603fda6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603fdabu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603fda6u; recomp_jump(c, 0x603fdabu); return;
}

void fn_0603fdab(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603fdab MOV EBX,EAX */
    c->eip = 0x603fdabu; recomp_jump(c, 0x603fdadu); return;
}

void fn_0603fdad(X86 *RECOMP_CTX c) {
    {   /* 0603fdad CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603fdb2u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603fdadu; recomp_jump(c, 0x603fdb2u); return;
}

void fn_0603fdb2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0603fdb2 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x603fdb2u; recomp_jump(c, 0x603fdb5u); return;
}

void fn_0603fdb5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603fdb5 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603fdb5u; recomp_jump(c, 0x603fdb8u); return;
}

void fn_0603fdb8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603fdb8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603fdb8u; recomp_jump(c, 0x603fdbau); return;
}

void fn_0603fdba(X86 *RECOMP_CTX c) {
    {   /* 0603fdba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fdbau; recomp_jump(c, 0x603fdbbu); return;
}

void fn_0603fdbb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603fdbb MOV ECX,ESI */
    c->eip = 0x603fdbbu; recomp_jump(c, 0x603fdbdu); return;
}

void fn_0603fdbd(X86 *RECOMP_CTX c) {
    {   /* 0603fdbd CALL dword ptr [EAX + 0xcc] */
        uint32_t t_ = rd32((c->r[0] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x603fdc3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fdbdu; recomp_jump(c, 0x603fdc3u); return;
}

void fn_0603fdc3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603fdc3 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603fdc3u; recomp_jump(c, 0x603fdc5u); return;
}

void fn_0603fdc5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fdc5 MOV ESI,EAX */
    c->eip = 0x603fdc5u; recomp_jump(c, 0x603fdc7u); return;
}

void fn_0603fdc7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603fdc7 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603fdc7u; recomp_jump(c, 0x603fdcau); return;
}

void fn_0603fdca(X86 *RECOMP_CTX c) {
    {   /* 0603fdca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fdcau; recomp_jump(c, 0x603fdcbu); return;
}

void fn_0603fdcb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603fdcb MOV ECX,EBX */
    c->eip = 0x603fdcbu; recomp_jump(c, 0x603fdcdu); return;
}

void fn_0603fdcd(X86 *RECOMP_CTX c) {
    {   /* 0603fdcd CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x603fdd3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fdcdu; recomp_jump(c, 0x603fdd3u); return;
}

void fn_0603fdd3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603fdd3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603fdd3u; recomp_jump(c, 0x603fdd6u); return;
}

void fn_0603fdd6(X86 *RECOMP_CTX c) {
    c->eip = 0x603fdd6u; recomp_jump(c, 0x603fe75u); return;  /* 0603fdd6 JMP 0x603fe75 */
}

void fn_0603fddb(X86 *RECOMP_CTX c) {
    {   /* 0603fddb PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fddbu; recomp_jump(c, 0x603fde0u); return;
}

void fn_0603fde0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603fde0 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fde0u; recomp_jump(c, 0x603fde3u); return;
}

void fn_0603fde3(X86 *RECOMP_CTX c) {
    {   /* 0603fde3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fde9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fde3u; recomp_jump(c, 0x603fde9u); return;
}

void fn_0603fde9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fde9 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fde9u; recomp_jump(c, 0x603fdefu); return;
}

void fn_0603fdef(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fdef MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fdefu; recomp_jump(c, 0x603fdf1u); return;
}

void fn_0603fdf1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0603fdf1 LEA EAX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fdf1u; recomp_jump(c, 0x603fdf4u); return;
}

void fn_0603fdf4(X86 *RECOMP_CTX c) {
    {   /* 0603fdf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fdf4u; recomp_jump(c, 0x603fdf5u); return;
}

void fn_0603fdf5(X86 *RECOMP_CTX c) {
    {   /* 0603fdf5 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fdf8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fdf5u; recomp_jump(c, 0x603fdf8u); return;
}

void fn_0603fdf8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603fdf8 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603fdf8u; recomp_jump(c, 0x603fdfbu); return;
}

void fn_0603fdfb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fdfb MOV ESI,EAX */
    c->eip = 0x603fdfbu; recomp_jump(c, 0x603fdfdu); return;
}

void fn_0603fdfd(X86 *RECOMP_CTX c) {
    {   /* 0603fdfd CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fe03u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fdfdu; recomp_jump(c, 0x603fe03u); return;
}

void fn_0603fe03(X86 *RECOMP_CTX c) {
    {   /* 0603fe03 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fe03u; recomp_jump(c, 0x603fe08u); return;
}

void fn_0603fe08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603fe08 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fe08u; recomp_jump(c, 0x603fe0bu); return;
}

void fn_0603fe0b(X86 *RECOMP_CTX c) {
    {   /* 0603fe0b CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fe11u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fe0bu; recomp_jump(c, 0x603fe11u); return;
}

void fn_0603fe11(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fe11 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fe11u; recomp_jump(c, 0x603fe17u); return;
}

void fn_0603fe17(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fe17 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fe17u; recomp_jump(c, 0x603fe19u); return;
}

void fn_0603fe19(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0603fe19 LEA EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fe19u; recomp_jump(c, 0x603fe1cu); return;
}

void fn_0603fe1c(X86 *RECOMP_CTX c) {
    {   /* 0603fe1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fe1cu; recomp_jump(c, 0x603fe1du); return;
}

void fn_0603fe1d(X86 *RECOMP_CTX c) {
    {   /* 0603fe1d CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fe20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fe1du; recomp_jump(c, 0x603fe20u); return;
}

void fn_0603fe20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603fe20 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fe20u; recomp_jump(c, 0x603fe23u); return;
}

void fn_0603fe23(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603fe23 MOV EBX,EAX */
    c->eip = 0x603fe23u; recomp_jump(c, 0x603fe25u); return;
}

void fn_0603fe25(X86 *RECOMP_CTX c) {
    {   /* 0603fe25 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fe2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fe25u; recomp_jump(c, 0x603fe2bu); return;
}

void fn_0603fe2b(X86 *RECOMP_CTX c) {
    {   /* 0603fe2b PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fe2bu; recomp_jump(c, 0x603fe30u); return;
}

void fn_0603fe30(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603fe30 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603fe30u; recomp_jump(c, 0x603fe33u); return;
}

void fn_0603fe33(X86 *RECOMP_CTX c) {
    {   /* 0603fe33 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fe39u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fe33u; recomp_jump(c, 0x603fe39u); return;
}

void fn_0603fe39(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fe39 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fe39u; recomp_jump(c, 0x603fe3fu); return;
}

void fn_0603fe3f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fe3f MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fe3fu; recomp_jump(c, 0x603fe41u); return;
}

void fn_0603fe41(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0603fe41 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x603fe41u; recomp_jump(c, 0x603fe44u); return;
}

void fn_0603fe44(X86 *RECOMP_CTX c) {
    {   /* 0603fe44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fe44u; recomp_jump(c, 0x603fe45u); return;
}

void fn_0603fe45(X86 *RECOMP_CTX c) {
    {   /* 0603fe45 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fe48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fe45u; recomp_jump(c, 0x603fe48u); return;
}

void fn_0603fe48(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603fe48 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603fe48u; recomp_jump(c, 0x603fe4bu); return;
}

void fn_0603fe4b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603fe4b MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603fe4bu; recomp_jump(c, 0x603fe4eu); return;
}

void fn_0603fe4e(X86 *RECOMP_CTX c) {
    {   /* 0603fe4e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fe54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fe4eu; recomp_jump(c, 0x603fe54u); return;
}

void fn_0603fe54(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603fe54 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603fe54u; recomp_jump(c, 0x603fe56u); return;
}

void fn_0603fe56(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603fe56 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603fe56u; recomp_jump(c, 0x603fe59u); return;
}

void fn_0603fe59(X86 *RECOMP_CTX c) {
    {   /* 0603fe59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fe59u; recomp_jump(c, 0x603fe5au); return;
}

void fn_0603fe5a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603fe5a MOV ECX,ESI */
    c->eip = 0x603fe5au; recomp_jump(c, 0x603fe5cu); return;
}

void fn_0603fe5c(X86 *RECOMP_CTX c) {
    {   /* 0603fe5c CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x603fe62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fe5cu; recomp_jump(c, 0x603fe62u); return;
}

void fn_0603fe62(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603fe62 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603fe62u; recomp_jump(c, 0x603fe64u); return;
}

void fn_0603fe64(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fe64 MOV ESI,EAX */
    c->eip = 0x603fe64u; recomp_jump(c, 0x603fe66u); return;
}

void fn_0603fe66(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603fe66 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603fe66u; recomp_jump(c, 0x603fe69u); return;
}

void fn_0603fe69(X86 *RECOMP_CTX c) {
    {   /* 0603fe69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fe69u; recomp_jump(c, 0x603fe6au); return;
}

void fn_0603fe6a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603fe6a MOV ECX,EBX */
    c->eip = 0x603fe6au; recomp_jump(c, 0x603fe6cu); return;
}

void fn_0603fe6c(X86 *RECOMP_CTX c) {
    {   /* 0603fe6c CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x603fe72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fe6cu; recomp_jump(c, 0x603fe72u); return;
}

void fn_0603fe72(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603fe72 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603fe72u; recomp_jump(c, 0x603fe75u); return;
}

void fn_0603fe75(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0603fe75 MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x603fe75u; recomp_jump(c, 0x603fe78u); return;
}

void fn_0603fe78(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603fe78 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603fe78u; recomp_jump(c, 0x603fe7au); return;
}

void fn_0603fe7a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603fe7a MOV EDX,dword ptr [ECX] */
    c->eip = 0x603fe7au; recomp_jump(c, 0x603fe7cu); return;
}

void fn_0603fe7c(X86 *RECOMP_CTX c) {
    {   /* 0603fe7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fe7cu; recomp_jump(c, 0x603fe7du); return;
}

void fn_0603fe7d(X86 *RECOMP_CTX c) {
    {   /* 0603fe7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fe7du; recomp_jump(c, 0x603fe7eu); return;
}

void fn_0603fe7e(X86 *RECOMP_CTX c) {
    {   /* 0603fe7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fe7eu; recomp_jump(c, 0x603fe7fu); return;
}

void fn_0603fe7f(X86 *RECOMP_CTX c) {
    {   /* 0603fe7f CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fe85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fe7fu; recomp_jump(c, 0x603fe85u); return;
}

void fn_0603fe85(X86 *RECOMP_CTX c) {
    {   /* 0603fe85 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603fe85u; recomp_jump(c, 0x603fe86u); return;
}

void fn_0603fe86(X86 *RECOMP_CTX c) {
    {   /* 0603fe86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603fe86u; recomp_jump(c, 0x603fe87u); return;
}

void fn_0603fe87(X86 *RECOMP_CTX c) {
    {   /* 0603fe87 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603fe87u; recomp_jump(c, 0x603fe88u); return;
}

void fn_0603fe88(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603fe88 MOV ESP,EBP */
    c->eip = 0x603fe88u; recomp_jump(c, 0x603fe8au); return;
}

void fn_0603fe8a(X86 *RECOMP_CTX c) {
    {   /* 0603fe8a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603fe8au; recomp_jump(c, 0x603fe8bu); return;
}

void fn_0603fe8b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603fe8b RET 0xc */
}

void fn_0603fe90(X86 *RECOMP_CTX c) {
    {   /* 0603fe90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fe90u; recomp_jump(c, 0x603fe91u); return;
}

void fn_0603fe91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603fe91 MOV EBP,ESP */
    c->eip = 0x603fe91u; recomp_jump(c, 0x603fe93u); return;
}

void fn_0603fe93(X86 *RECOMP_CTX c) {
    {   /* 0603fe93 SUB ESP,0x6c */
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
    c->eip = 0x603fe93u; recomp_jump(c, 0x603fe96u); return;
}

void fn_0603fe96(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603fe96 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603fe96u; recomp_jump(c, 0x603fe99u); return;
}

void fn_0603fe99(X86 *RECOMP_CTX c) {
    {   /* 0603fe99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603fe99u; recomp_jump(c, 0x603fe9bu); return;
}

void fn_0603fe9b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603fe9b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603fe9bu; recomp_jump(c, 0x603fe9eu); return;
}

void fn_0603fe9e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603fe9eu; recomp_jump(c, 0x603fea5u); return; }  /* 0603fe9e JL 0x603fea5 */
    c->eip = 0x603fe9eu; recomp_jump(c, 0x603fea0u); return;
}

void fn_0603fea0(X86 *RECOMP_CTX c) {
    {   /* 0603fea0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603fea0u; recomp_jump(c, 0x603fea3u); return;
}

void fn_0603fea3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603fea3u; recomp_jump(c, 0x603fea6u); return; }  /* 0603fea3 JL 0x603fea6 */
    c->eip = 0x603fea3u; recomp_jump(c, 0x603fea5u); return;
}

void fn_0603fea5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603fea5 INT3 */
}

void fn_0603fea6(X86 *RECOMP_CTX c) {
    {   /* 0603fea6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fea6u; recomp_jump(c, 0x603fea7u); return;
}

void fn_0603fea7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603fea7 SHL EAX,0x5 */
    c->eip = 0x603fea7u; recomp_jump(c, 0x603feaau); return;
}

void fn_0603feaa(X86 *RECOMP_CTX c) {
    {   /* 0603feaa ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x603feaau; recomp_jump(c, 0x603feacu); return;
}

void fn_0603feac(X86 *RECOMP_CTX c) {
    {   /* 0603feac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603feacu; recomp_jump(c, 0x603feadu); return;
}

void fn_0603fead(X86 *RECOMP_CTX c) {
    {   /* 0603fead PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603feadu; recomp_jump(c, 0x603feaeu); return;
}

void fn_0603feae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603feae MOV ECX,EAX */
    c->eip = 0x603feaeu; recomp_jump(c, 0x603feb0u); return;
}

void fn_0603feb0(X86 *RECOMP_CTX c) {
    {   /* 0603feb0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603feb5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x603feb0u; recomp_jump(c, 0x603feb5u); return;
}

void fn_0603feb5(X86 *RECOMP_CTX c) {
    {   /* 0603feb5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603feb5u; recomp_jump(c, 0x603feb8u); return;
}

void fn_0603feb8(X86 *RECOMP_CTX c) {
    {   /* 0603feb8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603feb8u; recomp_jump(c, 0x603febdu); return;
}

void fn_0603febd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603febd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603febdu; recomp_jump(c, 0x603fec0u); return;
}

void fn_0603fec0(X86 *RECOMP_CTX c) {
    {   /* 0603fec0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fec6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fec0u; recomp_jump(c, 0x603fec6u); return;
}

void fn_0603fec6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603fec6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603fec6u; recomp_jump(c, 0x603feccu); return;
}

void fn_0603fecc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603fecc MOV EAX,dword ptr [ECX] */
    c->eip = 0x603feccu; recomp_jump(c, 0x603feceu); return;
}

void fn_0603fece(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0603fece LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x603feceu; recomp_jump(c, 0x603fed1u); return;
}

void fn_0603fed1(X86 *RECOMP_CTX c) {
    {   /* 0603fed1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fed1u; recomp_jump(c, 0x603fed2u); return;
}

void fn_0603fed2(X86 *RECOMP_CTX c) {
    {   /* 0603fed2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fed5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fed2u; recomp_jump(c, 0x603fed5u); return;
}

void fn_0603fed5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0603fed5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x603fed5u; recomp_jump(c, 0x603fed8u); return;
}

void fn_0603fed8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603fed8 MOV ESI,EAX */
    c->eip = 0x603fed8u; recomp_jump(c, 0x603fedau); return;
}

void fn_0603feda(X86 *RECOMP_CTX c) {
    {   /* 0603feda CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fee0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fedau; recomp_jump(c, 0x603fee0u); return;
}

void fn_0603fee0(X86 *RECOMP_CTX c) {
    {   /* 0603fee0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fee0u; recomp_jump(c, 0x603fee5u); return;
}

void fn_0603fee5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603fee5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fee5u; recomp_jump(c, 0x603fee8u); return;
}

void fn_0603fee8(X86 *RECOMP_CTX c) {
    {   /* 0603fee8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603feeeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fee8u; recomp_jump(c, 0x603feeeu); return;
}

void fn_0603feee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603feee MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603feeeu; recomp_jump(c, 0x603fef4u); return;
}

void fn_0603fef4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603fef4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x603fef4u; recomp_jump(c, 0x603fef6u); return;
}

void fn_0603fef6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0603fef6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fef6u; recomp_jump(c, 0x603fef9u); return;
}

void fn_0603fef9(X86 *RECOMP_CTX c) {
    {   /* 0603fef9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fef9u; recomp_jump(c, 0x603fefau); return;
}

void fn_0603fefa(X86 *RECOMP_CTX c) {
    {   /* 0603fefa CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603fefdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fefau; recomp_jump(c, 0x603fefdu); return;
}

void fn_0603fefd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603fefd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fefdu; recomp_jump(c, 0x603ff00u); return;
}

void fn_0603ff00(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0603ff00 MOV EDI,EAX */
    c->eip = 0x603ff00u; recomp_jump(c, 0x603ff02u); return;
}

void fn_0603ff02(X86 *RECOMP_CTX c) {
    {   /* 0603ff02 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ff08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ff02u; recomp_jump(c, 0x603ff08u); return;
}

void fn_0603ff08(X86 *RECOMP_CTX c) {
    {   /* 0603ff08 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ff08u; recomp_jump(c, 0x603ff0du); return;
}

void fn_0603ff0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603ff0d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603ff0du; recomp_jump(c, 0x603ff10u); return;
}

void fn_0603ff10(X86 *RECOMP_CTX c) {
    {   /* 0603ff10 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ff16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ff10u; recomp_jump(c, 0x603ff16u); return;
}

void fn_0603ff16(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603ff16 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603ff16u; recomp_jump(c, 0x603ff1cu); return;
}

void fn_0603ff1c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603ff1c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603ff1cu; recomp_jump(c, 0x603ff1eu); return;
}

void fn_0603ff1e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0603ff1e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603ff1eu; recomp_jump(c, 0x603ff21u); return;
}

void fn_0603ff21(X86 *RECOMP_CTX c) {
    {   /* 0603ff21 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ff21u; recomp_jump(c, 0x603ff22u); return;
}

void fn_0603ff22(X86 *RECOMP_CTX c) {
    {   /* 0603ff22 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ff25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ff22u; recomp_jump(c, 0x603ff25u); return;
}

void fn_0603ff25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603ff25 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603ff25u; recomp_jump(c, 0x603ff28u); return;
}

void fn_0603ff28(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603ff28 MOV EBX,EAX */
    c->eip = 0x603ff28u; recomp_jump(c, 0x603ff2au); return;
}

void fn_0603ff2a(X86 *RECOMP_CTX c) {
    {   /* 0603ff2a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ff30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ff2au; recomp_jump(c, 0x603ff30u); return;
}

void fn_0603ff30(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603ff30 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603ff30u; recomp_jump(c, 0x603ff32u); return;
}

void fn_0603ff32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603ff32 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603ff32u; recomp_jump(c, 0x603ff35u); return;
}

void fn_0603ff35(X86 *RECOMP_CTX c) {
    {   /* 0603ff35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ff35u; recomp_jump(c, 0x603ff36u); return;
}

void fn_0603ff36(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ff36 MOV ECX,ESI */
    c->eip = 0x603ff36u; recomp_jump(c, 0x603ff38u); return;
}

void fn_0603ff38(X86 *RECOMP_CTX c) {
    {   /* 0603ff38 CALL dword ptr [EAX + 0xbc] */
        uint32_t t_ = rd32((c->r[0] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603ff3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ff38u; recomp_jump(c, 0x603ff3eu); return;
}

void fn_0603ff3e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0603ff3e MOV EDX,dword ptr [EDI] */
    c->eip = 0x603ff3eu; recomp_jump(c, 0x603ff40u); return;
}

void fn_0603ff40(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ff40 MOV ESI,EAX */
    c->eip = 0x603ff40u; recomp_jump(c, 0x603ff42u); return;
}

void fn_0603ff42(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0603ff42 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603ff42u; recomp_jump(c, 0x603ff45u); return;
}

void fn_0603ff45(X86 *RECOMP_CTX c) {
    {   /* 0603ff45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ff45u; recomp_jump(c, 0x603ff46u); return;
}

void fn_0603ff46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603ff46 MOV ECX,EDI */
    c->eip = 0x603ff46u; recomp_jump(c, 0x603ff48u); return;
}

void fn_0603ff48(X86 *RECOMP_CTX c) {
    {   /* 0603ff48 CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603ff4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ff48u; recomp_jump(c, 0x603ff4eu); return;
}

void fn_0603ff4e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603ff4e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603ff4eu; recomp_jump(c, 0x603ff51u); return;
}

void fn_0603ff51(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0603ff51 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x603ff51u; recomp_jump(c, 0x603ff54u); return;
}

void fn_0603ff54(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603ff54 MOV EAX,dword ptr [EAX] */
    c->eip = 0x603ff54u; recomp_jump(c, 0x603ff56u); return;
}

void fn_0603ff56(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603ff56 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603ff56u; recomp_jump(c, 0x603ff58u); return;
}

void fn_0603ff58(X86 *RECOMP_CTX c) {
    {   /* 0603ff58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ff58u; recomp_jump(c, 0x603ff59u); return;
}

void fn_0603ff59(X86 *RECOMP_CTX c) {
    {   /* 0603ff59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ff59u; recomp_jump(c, 0x603ff5au); return;
}

void fn_0603ff5a(X86 *RECOMP_CTX c) {
    {   /* 0603ff5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ff5au; recomp_jump(c, 0x603ff5bu); return;
}

void fn_0603ff5b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603ff5b MOV ECX,EBX */
    c->eip = 0x603ff5bu; recomp_jump(c, 0x603ff5du); return;
}

void fn_0603ff5d(X86 *RECOMP_CTX c) {
    {   /* 0603ff5d CALL dword ptr [EDX + 0xc0] */
        uint32_t t_ = rd32((c->r[2] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ff63u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ff5du; recomp_jump(c, 0x603ff63u); return;
}

void fn_0603ff63(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 0603ff63 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x603ff63u; recomp_jump(c, 0x603ff69u); return;
}

void fn_0603ff69(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603ff69 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603ff69u; recomp_jump(c, 0x603ff6bu); return;
}

void fn_0603ff6b(X86 *RECOMP_CTX c) {
    {   /* 0603ff6b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ff6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ff6bu; recomp_jump(c, 0x603ff6eu); return;
}

void fn_0603ff6e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ff6e MOV ESI,EAX */
    c->eip = 0x603ff6eu; recomp_jump(c, 0x603ff70u); return;
}

void fn_0603ff70(X86 *RECOMP_CTX c) {
    {   /* 0603ff70 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603ff70u; recomp_jump(c, 0x603ff72u); return;
}

void fn_0603ff72(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603ff72u; recomp_jump(c, 0x603ffcbu); return; }  /* 0603ff72 JE 0x603ffcb */
    c->eip = 0x603ff72u; recomp_jump(c, 0x603ff74u); return;
}

void fn_0603ff74(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603ff74 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603ff74u; recomp_jump(c, 0x603ff76u); return;
}

void fn_0603ff76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ff76 MOV ECX,ESI */
    c->eip = 0x603ff76u; recomp_jump(c, 0x603ff78u); return;
}

void fn_0603ff78(X86 *RECOMP_CTX c) {
    {   /* 0603ff78 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ff7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ff78u; recomp_jump(c, 0x603ff7bu); return;
}

void fn_0603ff7b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603ff7b MOV EDX,dword ptr [ESI] */
    c->eip = 0x603ff7bu; recomp_jump(c, 0x603ff7du); return;
}

void fn_0603ff7d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ff7d MOV ECX,ESI */
    c->eip = 0x603ff7du; recomp_jump(c, 0x603ff7fu); return;
}

void fn_0603ff7f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603ff7f MOV EBX,EAX */
    c->eip = 0x603ff7fu; recomp_jump(c, 0x603ff81u); return;
}

void fn_0603ff81(X86 *RECOMP_CTX c) {
    {   /* 0603ff81 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ff87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ff81u; recomp_jump(c, 0x603ff87u); return;
}

void fn_0603ff87(X86 *RECOMP_CTX c) {
    {   /* 0603ff87 CMP EBX,EAX */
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
    c->eip = 0x603ff87u; recomp_jump(c, 0x603ff89u); return;
}

void fn_0603ff89(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603ff89u; recomp_jump(c, 0x6040075u); return; }  /* 0603ff89 JNE 0x6040075 */
    c->eip = 0x603ff89u; recomp_jump(c, 0x603ff8fu); return;
}

void fn_0603ff8f(X86 *RECOMP_CTX c) {
    {   /* 0603ff8f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ff94u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603ff8fu; recomp_jump(c, 0x603ff94u); return;
}

void fn_0603ff94(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ff94 MOV ESI,EAX */
    c->eip = 0x603ff94u; recomp_jump(c, 0x603ff96u); return;
}

void fn_0603ff96(X86 *RECOMP_CTX c) {
    {   /* 0603ff96 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ff9bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603ff96u; recomp_jump(c, 0x603ff9bu); return;
}

void fn_0603ff9b(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603ff9b MOV EBX,EAX */
    c->eip = 0x603ff9bu; recomp_jump(c, 0x603ff9du); return;
}

void fn_0603ff9d(X86 *RECOMP_CTX c) {
    {   /* 0603ff9d CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ffa2u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x603ff9du; recomp_jump(c, 0x603ffa2u); return;
}

void fn_0603ffa2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0603ffa2 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x603ffa2u; recomp_jump(c, 0x603ffa5u); return;
}

void fn_0603ffa5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603ffa5 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603ffa5u; recomp_jump(c, 0x603ffa8u); return;
}

void fn_0603ffa8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603ffa8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603ffa8u; recomp_jump(c, 0x603ffaau); return;
}

void fn_0603ffaa(X86 *RECOMP_CTX c) {
    {   /* 0603ffaa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ffaau; recomp_jump(c, 0x603ffabu); return;
}

void fn_0603ffab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603ffab MOV ECX,ESI */
    c->eip = 0x603ffabu; recomp_jump(c, 0x603ffadu); return;
}

void fn_0603ffad(X86 *RECOMP_CTX c) {
    {   /* 0603ffad CALL dword ptr [EAX + 0xbc] */
        uint32_t t_ = rd32((c->r[0] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603ffb3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ffadu; recomp_jump(c, 0x603ffb3u); return;
}

void fn_0603ffb3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0603ffb3 MOV EDX,dword ptr [EBX] */
    c->eip = 0x603ffb3u; recomp_jump(c, 0x603ffb5u); return;
}

void fn_0603ffb5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ffb5 MOV ESI,EAX */
    c->eip = 0x603ffb5u; recomp_jump(c, 0x603ffb7u); return;
}

void fn_0603ffb7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0603ffb7 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x603ffb7u; recomp_jump(c, 0x603ffbau); return;
}

void fn_0603ffba(X86 *RECOMP_CTX c) {
    {   /* 0603ffba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ffbau; recomp_jump(c, 0x603ffbbu); return;
}

void fn_0603ffbb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603ffbb MOV ECX,EBX */
    c->eip = 0x603ffbbu; recomp_jump(c, 0x603ffbdu); return;
}

void fn_0603ffbd(X86 *RECOMP_CTX c) {
    {   /* 0603ffbd CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603ffc3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ffbdu; recomp_jump(c, 0x603ffc3u); return;
}

void fn_0603ffc3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603ffc3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603ffc3u; recomp_jump(c, 0x603ffc6u); return;
}

void fn_0603ffc6(X86 *RECOMP_CTX c) {
    c->eip = 0x603ffc6u; recomp_jump(c, 0x6040065u); return;  /* 0603ffc6 JMP 0x6040065 */
}

void fn_0603ffcb(X86 *RECOMP_CTX c) {
    {   /* 0603ffcb PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ffcbu; recomp_jump(c, 0x603ffd0u); return;
}

void fn_0603ffd0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603ffd0 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603ffd0u; recomp_jump(c, 0x603ffd3u); return;
}

void fn_0603ffd3(X86 *RECOMP_CTX c) {
    {   /* 0603ffd3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ffd9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ffd3u; recomp_jump(c, 0x603ffd9u); return;
}

void fn_0603ffd9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603ffd9 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603ffd9u; recomp_jump(c, 0x603ffdfu); return;
}

void fn_0603ffdf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603ffdf MOV EDX,dword ptr [ECX] */
    c->eip = 0x603ffdfu; recomp_jump(c, 0x603ffe1u); return;
}

void fn_0603ffe1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0603ffe1 LEA EAX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603ffe1u; recomp_jump(c, 0x603ffe4u); return;
}

void fn_0603ffe4(X86 *RECOMP_CTX c) {
    {   /* 0603ffe4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603ffe4u; recomp_jump(c, 0x603ffe5u); return;
}

void fn_0603ffe5(X86 *RECOMP_CTX c) {
    {   /* 0603ffe5 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ffe8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ffe5u; recomp_jump(c, 0x603ffe8u); return;
}

void fn_0603ffe8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0603ffe8 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x603ffe8u; recomp_jump(c, 0x603ffebu); return;
}

void fn_0603ffeb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603ffeb MOV ESI,EAX */
    c->eip = 0x603ffebu; recomp_jump(c, 0x603ffedu); return;
}

void fn_0603ffed(X86 *RECOMP_CTX c) {
    {   /* 0603ffed CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603fff3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603ffedu; recomp_jump(c, 0x603fff3u); return;
}

void fn_0603fff3(X86 *RECOMP_CTX c) {
    {   /* 0603fff3 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603fff3u; recomp_jump(c, 0x603fff8u); return;
}

void fn_0603fff8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0603fff8 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x603fff8u; recomp_jump(c, 0x603fffbu); return;
}

void fn_0603fffb(X86 *RECOMP_CTX c) {
    {   /* 0603fffb CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040001u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603fffbu; recomp_jump(c, 0x6040001u); return;
}

void fn_06040001(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040001 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040001u; recomp_jump(c, 0x6040007u); return;
}

void fn_06040007(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040007 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040007u; recomp_jump(c, 0x6040009u); return;
}

void fn_06040009(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 06040009 LEA EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040009u; recomp_jump(c, 0x604000cu); return;
}

void fn_0604000c(X86 *RECOMP_CTX c) {
    {   /* 0604000c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604000cu; recomp_jump(c, 0x604000du); return;
}

void fn_0604000d(X86 *RECOMP_CTX c) {
    {   /* 0604000d CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040010u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604000du; recomp_jump(c, 0x6040010u); return;
}

void fn_06040010(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06040010 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040010u; recomp_jump(c, 0x6040013u); return;
}

void fn_06040013(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040013 MOV EBX,EAX */
    c->eip = 0x6040013u; recomp_jump(c, 0x6040015u); return;
}

void fn_06040015(X86 *RECOMP_CTX c) {
    {   /* 06040015 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604001bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040015u; recomp_jump(c, 0x604001bu); return;
}

void fn_0604001b(X86 *RECOMP_CTX c) {
    {   /* 0604001b PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604001bu; recomp_jump(c, 0x6040020u); return;
}

void fn_06040020(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040020 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040020u; recomp_jump(c, 0x6040023u); return;
}

void fn_06040023(X86 *RECOMP_CTX c) {
    {   /* 06040023 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040029u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040023u; recomp_jump(c, 0x6040029u); return;
}

void fn_06040029(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040029 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040029u; recomp_jump(c, 0x604002fu); return;
}

void fn_0604002f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604002f MOV EDX,dword ptr [ECX] */
    c->eip = 0x604002fu; recomp_jump(c, 0x6040031u); return;
}

void fn_06040031(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 06040031 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040031u; recomp_jump(c, 0x6040034u); return;
}

void fn_06040034(X86 *RECOMP_CTX c) {
    {   /* 06040034 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040034u; recomp_jump(c, 0x6040035u); return;
}

void fn_06040035(X86 *RECOMP_CTX c) {
    {   /* 06040035 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040038u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040035u; recomp_jump(c, 0x6040038u); return;
}

void fn_06040038(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040038 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040038u; recomp_jump(c, 0x604003bu); return;
}

void fn_0604003b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604003b MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604003bu; recomp_jump(c, 0x604003eu); return;
}

void fn_0604003e(X86 *RECOMP_CTX c) {
    {   /* 0604003e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040044u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604003eu; recomp_jump(c, 0x6040044u); return;
}

void fn_06040044(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06040044 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6040044u; recomp_jump(c, 0x6040046u); return;
}

void fn_06040046(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040046 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040046u; recomp_jump(c, 0x6040049u); return;
}

void fn_06040049(X86 *RECOMP_CTX c) {
    {   /* 06040049 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040049u; recomp_jump(c, 0x604004au); return;
}

void fn_0604004a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604004a MOV ECX,ESI */
    c->eip = 0x604004au; recomp_jump(c, 0x604004cu); return;
}

void fn_0604004c(X86 *RECOMP_CTX c) {
    {   /* 0604004c CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6040052u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604004cu; recomp_jump(c, 0x6040052u); return;
}

void fn_06040052(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040052 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040052u; recomp_jump(c, 0x6040054u); return;
}

void fn_06040054(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040054 MOV ESI,EAX */
    c->eip = 0x6040054u; recomp_jump(c, 0x6040056u); return;
}

void fn_06040056(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06040056 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040056u; recomp_jump(c, 0x6040059u); return;
}

void fn_06040059(X86 *RECOMP_CTX c) {
    {   /* 06040059 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040059u; recomp_jump(c, 0x604005au); return;
}

void fn_0604005a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604005a MOV ECX,EBX */
    c->eip = 0x604005au; recomp_jump(c, 0x604005cu); return;
}

void fn_0604005c(X86 *RECOMP_CTX c) {
    {   /* 0604005c CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6040062u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604005cu; recomp_jump(c, 0x6040062u); return;
}

void fn_06040062(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040062 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040062u; recomp_jump(c, 0x6040065u); return;
}

void fn_06040065(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 06040065 MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x6040065u; recomp_jump(c, 0x6040068u); return;
}

void fn_06040068(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040068 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040068u; recomp_jump(c, 0x604006au); return;
}

void fn_0604006a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604006a MOV EDX,dword ptr [ECX] */
    c->eip = 0x604006au; recomp_jump(c, 0x604006cu); return;
}

void fn_0604006c(X86 *RECOMP_CTX c) {
    {   /* 0604006c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604006cu; recomp_jump(c, 0x604006du); return;
}

void fn_0604006d(X86 *RECOMP_CTX c) {
    {   /* 0604006d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604006du; recomp_jump(c, 0x604006eu); return;
}

void fn_0604006e(X86 *RECOMP_CTX c) {
    {   /* 0604006e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604006eu; recomp_jump(c, 0x604006fu); return;
}

void fn_0604006f(X86 *RECOMP_CTX c) {
    {   /* 0604006f CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040075u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604006fu; recomp_jump(c, 0x6040075u); return;
}

void fn_06040075(X86 *RECOMP_CTX c) {
    {   /* 06040075 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6040075u; recomp_jump(c, 0x6040076u); return;
}

void fn_06040076(X86 *RECOMP_CTX c) {
    {   /* 06040076 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6040076u; recomp_jump(c, 0x6040077u); return;
}

void fn_06040077(X86 *RECOMP_CTX c) {
    {   /* 06040077 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6040077u; recomp_jump(c, 0x6040078u); return;
}

void fn_06040078(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06040078 MOV ESP,EBP */
    c->eip = 0x6040078u; recomp_jump(c, 0x604007au); return;
}

void fn_0604007a(X86 *RECOMP_CTX c) {
    {   /* 0604007a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604007au; recomp_jump(c, 0x604007bu); return;
}

void fn_0604007b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604007b RET 0xc */
}

void fn_06040080(X86 *RECOMP_CTX c) {
    {   /* 06040080 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040080u; recomp_jump(c, 0x6040081u); return;
}

void fn_06040081(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06040081 MOV EBP,ESP */
    c->eip = 0x6040081u; recomp_jump(c, 0x6040083u); return;
}

void fn_06040083(X86 *RECOMP_CTX c) {
    {   /* 06040083 SUB ESP,0x6c */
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
    c->eip = 0x6040083u; recomp_jump(c, 0x6040086u); return;
}

void fn_06040086(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06040086 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040086u; recomp_jump(c, 0x6040089u); return;
}

void fn_06040089(X86 *RECOMP_CTX c) {
    {   /* 06040089 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040089u; recomp_jump(c, 0x604008bu); return;
}

void fn_0604008b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604008b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604008bu; recomp_jump(c, 0x604008eu); return;
}

void fn_0604008e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604008eu; recomp_jump(c, 0x6040095u); return; }  /* 0604008e JL 0x6040095 */
    c->eip = 0x604008eu; recomp_jump(c, 0x6040090u); return;
}

void fn_06040090(X86 *RECOMP_CTX c) {
    {   /* 06040090 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6040090u; recomp_jump(c, 0x6040093u); return;
}

void fn_06040093(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040093u; recomp_jump(c, 0x6040096u); return; }  /* 06040093 JL 0x6040096 */
    c->eip = 0x6040093u; recomp_jump(c, 0x6040095u); return;
}

void fn_06040095(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06040095 INT3 */
}

void fn_06040096(X86 *RECOMP_CTX c) {
    {   /* 06040096 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040096u; recomp_jump(c, 0x6040097u); return;
}

void fn_06040097(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06040097 SHL EAX,0x5 */
    c->eip = 0x6040097u; recomp_jump(c, 0x604009au); return;
}

void fn_0604009a(X86 *RECOMP_CTX c) {
    {   /* 0604009a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604009au; recomp_jump(c, 0x604009cu); return;
}

void fn_0604009c(X86 *RECOMP_CTX c) {
    {   /* 0604009c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604009cu; recomp_jump(c, 0x604009du); return;
}

void fn_0604009d(X86 *RECOMP_CTX c) {
    {   /* 0604009d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604009du; recomp_jump(c, 0x604009eu); return;
}

void fn_0604009e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604009e MOV ECX,EAX */
    c->eip = 0x604009eu; recomp_jump(c, 0x60400a0u); return;
}

void fn_060400a0(X86 *RECOMP_CTX c) {
    {   /* 060400a0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60400a5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60400a0u; recomp_jump(c, 0x60400a5u); return;
}

void fn_060400a5(X86 *RECOMP_CTX c) {
    {   /* 060400a5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60400a5u; recomp_jump(c, 0x60400a8u); return;
}

void fn_060400a8(X86 *RECOMP_CTX c) {
    {   /* 060400a8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60400a8u; recomp_jump(c, 0x60400adu); return;
}

void fn_060400ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060400ad LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60400adu; recomp_jump(c, 0x60400b0u); return;
}

void fn_060400b0(X86 *RECOMP_CTX c) {
    {   /* 060400b0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60400b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60400b0u; recomp_jump(c, 0x60400b6u); return;
}

void fn_060400b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060400b6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60400b6u; recomp_jump(c, 0x60400bcu); return;
}

void fn_060400bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060400bc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60400bcu; recomp_jump(c, 0x60400beu); return;
}

void fn_060400be(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060400be LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60400beu; recomp_jump(c, 0x60400c1u); return;
}

void fn_060400c1(X86 *RECOMP_CTX c) {
    {   /* 060400c1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60400c1u; recomp_jump(c, 0x60400c2u); return;
}

void fn_060400c2(X86 *RECOMP_CTX c) {
    {   /* 060400c2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60400c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60400c2u; recomp_jump(c, 0x60400c5u); return;
}

void fn_060400c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060400c5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60400c5u; recomp_jump(c, 0x60400c8u); return;
}

void fn_060400c8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060400c8 MOV ESI,EAX */
    c->eip = 0x60400c8u; recomp_jump(c, 0x60400cau); return;
}

void fn_060400ca(X86 *RECOMP_CTX c) {
    {   /* 060400ca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60400d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60400cau; recomp_jump(c, 0x60400d0u); return;
}

void fn_060400d0(X86 *RECOMP_CTX c) {
    {   /* 060400d0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60400d0u; recomp_jump(c, 0x60400d5u); return;
}

void fn_060400d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060400d5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60400d5u; recomp_jump(c, 0x60400d8u); return;
}

void fn_060400d8(X86 *RECOMP_CTX c) {
    {   /* 060400d8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60400deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60400d8u; recomp_jump(c, 0x60400deu); return;
}

void fn_060400de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060400de MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60400deu; recomp_jump(c, 0x60400e4u); return;
}

void fn_060400e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060400e4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60400e4u; recomp_jump(c, 0x60400e6u); return;
}

void fn_060400e6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 060400e6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x60400e6u; recomp_jump(c, 0x60400e9u); return;
}

void fn_060400e9(X86 *RECOMP_CTX c) {
    {   /* 060400e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60400e9u; recomp_jump(c, 0x60400eau); return;
}

void fn_060400ea(X86 *RECOMP_CTX c) {
    {   /* 060400ea CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60400edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60400eau; recomp_jump(c, 0x60400edu); return;
}

void fn_060400ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060400ed LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60400edu; recomp_jump(c, 0x60400f0u); return;
}

void fn_060400f0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060400f0 MOV EDI,EAX */
    c->eip = 0x60400f0u; recomp_jump(c, 0x60400f2u); return;
}

void fn_060400f2(X86 *RECOMP_CTX c) {
    {   /* 060400f2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60400f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60400f2u; recomp_jump(c, 0x60400f8u); return;
}

void fn_060400f8(X86 *RECOMP_CTX c) {
    {   /* 060400f8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60400f8u; recomp_jump(c, 0x60400fdu); return;
}

void fn_060400fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060400fd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60400fdu; recomp_jump(c, 0x6040100u); return;
}

void fn_06040100(X86 *RECOMP_CTX c) {
    {   /* 06040100 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040106u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040100u; recomp_jump(c, 0x6040106u); return;
}

void fn_06040106(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040106 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040106u; recomp_jump(c, 0x604010cu); return;
}

void fn_0604010c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604010c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604010cu; recomp_jump(c, 0x604010eu); return;
}

void fn_0604010e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604010e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604010eu; recomp_jump(c, 0x6040111u); return;
}

void fn_06040111(X86 *RECOMP_CTX c) {
    {   /* 06040111 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040111u; recomp_jump(c, 0x6040112u); return;
}

void fn_06040112(X86 *RECOMP_CTX c) {
    {   /* 06040112 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040115u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040112u; recomp_jump(c, 0x6040115u); return;
}

void fn_06040115(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06040115 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040115u; recomp_jump(c, 0x6040118u); return;
}

void fn_06040118(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040118 MOV EBX,EAX */
    c->eip = 0x6040118u; recomp_jump(c, 0x604011au); return;
}

void fn_0604011a(X86 *RECOMP_CTX c) {
    {   /* 0604011a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040120u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604011au; recomp_jump(c, 0x6040120u); return;
}

void fn_06040120(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040120 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040120u; recomp_jump(c, 0x6040122u); return;
}

void fn_06040122(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06040122 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040122u; recomp_jump(c, 0x6040125u); return;
}

void fn_06040125(X86 *RECOMP_CTX c) {
    {   /* 06040125 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040125u; recomp_jump(c, 0x6040126u); return;
}

void fn_06040126(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040126 MOV ECX,ESI */
    c->eip = 0x6040126u; recomp_jump(c, 0x6040128u); return;
}

void fn_06040128(X86 *RECOMP_CTX c) {
    {   /* 06040128 CALL dword ptr [EAX + 0xc4] */
        uint32_t t_ = rd32((c->r[0] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604012eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040128u; recomp_jump(c, 0x604012eu); return;
}

void fn_0604012e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604012e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604012eu; recomp_jump(c, 0x6040130u); return;
}

void fn_06040130(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040130 MOV ESI,EAX */
    c->eip = 0x6040130u; recomp_jump(c, 0x6040132u); return;
}

void fn_06040132(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040132 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040132u; recomp_jump(c, 0x6040135u); return;
}

void fn_06040135(X86 *RECOMP_CTX c) {
    {   /* 06040135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040135u; recomp_jump(c, 0x6040136u); return;
}

void fn_06040136(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06040136 MOV ECX,EDI */
    c->eip = 0x6040136u; recomp_jump(c, 0x6040138u); return;
}

void fn_06040138(X86 *RECOMP_CTX c) {
    {   /* 06040138 CALL dword ptr [EDX + 0xc4] */
        uint32_t t_ = rd32((c->r[2] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604013eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040138u; recomp_jump(c, 0x604013eu); return;
}

void fn_0604013e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0604013e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x604013eu; recomp_jump(c, 0x6040141u); return;
}

void fn_06040141(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06040141 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6040141u; recomp_jump(c, 0x6040144u); return;
}

void fn_06040144(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040144 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040144u; recomp_jump(c, 0x6040146u); return;
}

void fn_06040146(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040146 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040146u; recomp_jump(c, 0x6040148u); return;
}

void fn_06040148(X86 *RECOMP_CTX c) {
    {   /* 06040148 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040148u; recomp_jump(c, 0x6040149u); return;
}

void fn_06040149(X86 *RECOMP_CTX c) {
    {   /* 06040149 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040149u; recomp_jump(c, 0x604014au); return;
}

void fn_0604014a(X86 *RECOMP_CTX c) {
    {   /* 0604014a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604014au; recomp_jump(c, 0x604014bu); return;
}

void fn_0604014b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604014b MOV ECX,EBX */
    c->eip = 0x604014bu; recomp_jump(c, 0x604014du); return;
}

void fn_0604014d(X86 *RECOMP_CTX c) {
    {   /* 0604014d CALL dword ptr [EDX + 0xc8] */
        uint32_t t_ = rd32((c->r[2] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040153u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604014du; recomp_jump(c, 0x6040153u); return;
}

void fn_06040153(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06040153 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6040153u; recomp_jump(c, 0x6040159u); return;
}

void fn_06040159(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040159 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040159u; recomp_jump(c, 0x604015bu); return;
}

void fn_0604015b(X86 *RECOMP_CTX c) {
    {   /* 0604015b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604015eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604015bu; recomp_jump(c, 0x604015eu); return;
}

void fn_0604015e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604015e MOV ESI,EAX */
    c->eip = 0x604015eu; recomp_jump(c, 0x6040160u); return;
}

void fn_06040160(X86 *RECOMP_CTX c) {
    {   /* 06040160 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040160u; recomp_jump(c, 0x6040162u); return;
}

void fn_06040162(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040162u; recomp_jump(c, 0x60401bbu); return; }  /* 06040162 JE 0x60401bb */
    c->eip = 0x6040162u; recomp_jump(c, 0x6040164u); return;
}

void fn_06040164(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040164 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040164u; recomp_jump(c, 0x6040166u); return;
}

void fn_06040166(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040166 MOV ECX,ESI */
    c->eip = 0x6040166u; recomp_jump(c, 0x6040168u); return;
}

void fn_06040168(X86 *RECOMP_CTX c) {
    {   /* 06040168 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604016bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040168u; recomp_jump(c, 0x604016bu); return;
}

void fn_0604016b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604016b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604016bu; recomp_jump(c, 0x604016du); return;
}

void fn_0604016d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604016d MOV ECX,ESI */
    c->eip = 0x604016du; recomp_jump(c, 0x604016fu); return;
}

void fn_0604016f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604016f MOV EBX,EAX */
    c->eip = 0x604016fu; recomp_jump(c, 0x6040171u); return;
}

void fn_06040171(X86 *RECOMP_CTX c) {
    {   /* 06040171 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040177u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040171u; recomp_jump(c, 0x6040177u); return;
}

void fn_06040177(X86 *RECOMP_CTX c) {
    {   /* 06040177 CMP EBX,EAX */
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
    c->eip = 0x6040177u; recomp_jump(c, 0x6040179u); return;
}

void fn_06040179(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6040179u; recomp_jump(c, 0x6040265u); return; }  /* 06040179 JNE 0x6040265 */
    c->eip = 0x6040179u; recomp_jump(c, 0x604017fu); return;
}

void fn_0604017f(X86 *RECOMP_CTX c) {
    {   /* 0604017f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040184u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604017fu; recomp_jump(c, 0x6040184u); return;
}

void fn_06040184(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040184 MOV ESI,EAX */
    c->eip = 0x6040184u; recomp_jump(c, 0x6040186u); return;
}

void fn_06040186(X86 *RECOMP_CTX c) {
    {   /* 06040186 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604018bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040186u; recomp_jump(c, 0x604018bu); return;
}

void fn_0604018b(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604018b MOV EBX,EAX */
    c->eip = 0x604018bu; recomp_jump(c, 0x604018du); return;
}

void fn_0604018d(X86 *RECOMP_CTX c) {
    {   /* 0604018d CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040192u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604018du; recomp_jump(c, 0x6040192u); return;
}

void fn_06040192(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 06040192 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040192u; recomp_jump(c, 0x6040195u); return;
}

void fn_06040195(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06040195 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6040195u; recomp_jump(c, 0x6040198u); return;
}

void fn_06040198(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040198 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040198u; recomp_jump(c, 0x604019au); return;
}

void fn_0604019a(X86 *RECOMP_CTX c) {
    {   /* 0604019a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604019au; recomp_jump(c, 0x604019bu); return;
}

void fn_0604019b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604019b MOV ECX,ESI */
    c->eip = 0x604019bu; recomp_jump(c, 0x604019du); return;
}

void fn_0604019d(X86 *RECOMP_CTX c) {
    {   /* 0604019d CALL dword ptr [EAX + 0xc4] */
        uint32_t t_ = rd32((c->r[0] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60401a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604019du; recomp_jump(c, 0x60401a3u); return;
}

void fn_060401a3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060401a3 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60401a3u; recomp_jump(c, 0x60401a5u); return;
}

void fn_060401a5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060401a5 MOV ESI,EAX */
    c->eip = 0x60401a5u; recomp_jump(c, 0x60401a7u); return;
}

void fn_060401a7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 060401a7 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60401a7u; recomp_jump(c, 0x60401aau); return;
}

void fn_060401aa(X86 *RECOMP_CTX c) {
    {   /* 060401aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60401aau; recomp_jump(c, 0x60401abu); return;
}

void fn_060401ab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060401ab MOV ECX,EBX */
    c->eip = 0x60401abu; recomp_jump(c, 0x60401adu); return;
}

void fn_060401ad(X86 *RECOMP_CTX c) {
    {   /* 060401ad CALL dword ptr [EDX + 0xc4] */
        uint32_t t_ = rd32((c->r[2] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60401b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60401adu; recomp_jump(c, 0x60401b3u); return;
}

void fn_060401b3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060401b3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60401b3u; recomp_jump(c, 0x60401b6u); return;
}

void fn_060401b6(X86 *RECOMP_CTX c) {
    c->eip = 0x60401b6u; recomp_jump(c, 0x6040255u); return;  /* 060401b6 JMP 0x6040255 */
}

void fn_060401bb(X86 *RECOMP_CTX c) {
    {   /* 060401bb PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60401bbu; recomp_jump(c, 0x60401c0u); return;
}

void fn_060401c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060401c0 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60401c0u; recomp_jump(c, 0x60401c3u); return;
}

void fn_060401c3(X86 *RECOMP_CTX c) {
    {   /* 060401c3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60401c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60401c3u; recomp_jump(c, 0x60401c9u); return;
}

void fn_060401c9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060401c9 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60401c9u; recomp_jump(c, 0x60401cfu); return;
}

void fn_060401cf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060401cf MOV EDX,dword ptr [ECX] */
    c->eip = 0x60401cfu; recomp_jump(c, 0x60401d1u); return;
}

void fn_060401d1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 060401d1 LEA EAX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60401d1u; recomp_jump(c, 0x60401d4u); return;
}

void fn_060401d4(X86 *RECOMP_CTX c) {
    {   /* 060401d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60401d4u; recomp_jump(c, 0x60401d5u); return;
}

void fn_060401d5(X86 *RECOMP_CTX c) {
    {   /* 060401d5 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60401d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60401d5u; recomp_jump(c, 0x60401d8u); return;
}

void fn_060401d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060401d8 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60401d8u; recomp_jump(c, 0x60401dbu); return;
}

void fn_060401db(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060401db MOV ESI,EAX */
    c->eip = 0x60401dbu; recomp_jump(c, 0x60401ddu); return;
}

void fn_060401dd(X86 *RECOMP_CTX c) {
    {   /* 060401dd CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60401e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60401ddu; recomp_jump(c, 0x60401e3u); return;
}

void fn_060401e3(X86 *RECOMP_CTX c) {
    {   /* 060401e3 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60401e3u; recomp_jump(c, 0x60401e8u); return;
}

void fn_060401e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060401e8 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60401e8u; recomp_jump(c, 0x60401ebu); return;
}

void fn_060401eb(X86 *RECOMP_CTX c) {
    {   /* 060401eb CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60401f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60401ebu; recomp_jump(c, 0x60401f1u); return;
}

void fn_060401f1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060401f1 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60401f1u; recomp_jump(c, 0x60401f7u); return;
}

void fn_060401f7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060401f7 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60401f7u; recomp_jump(c, 0x60401f9u); return;
}

void fn_060401f9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 060401f9 LEA EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x60401f9u; recomp_jump(c, 0x60401fcu); return;
}

void fn_060401fc(X86 *RECOMP_CTX c) {
    {   /* 060401fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60401fcu; recomp_jump(c, 0x60401fdu); return;
}

void fn_060401fd(X86 *RECOMP_CTX c) {
    {   /* 060401fd CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040200u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60401fdu; recomp_jump(c, 0x6040200u); return;
}

void fn_06040200(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06040200 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6040200u; recomp_jump(c, 0x6040203u); return;
}

void fn_06040203(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040203 MOV EBX,EAX */
    c->eip = 0x6040203u; recomp_jump(c, 0x6040205u); return;
}

void fn_06040205(X86 *RECOMP_CTX c) {
    {   /* 06040205 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604020bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040205u; recomp_jump(c, 0x604020bu); return;
}

void fn_0604020b(X86 *RECOMP_CTX c) {
    {   /* 0604020b PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604020bu; recomp_jump(c, 0x6040210u); return;
}

void fn_06040210(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040210 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040210u; recomp_jump(c, 0x6040213u); return;
}

void fn_06040213(X86 *RECOMP_CTX c) {
    {   /* 06040213 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040219u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040213u; recomp_jump(c, 0x6040219u); return;
}

void fn_06040219(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06040219 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6040219u; recomp_jump(c, 0x604021fu); return;
}

void fn_0604021f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604021f MOV EDX,dword ptr [ECX] */
    c->eip = 0x604021fu; recomp_jump(c, 0x6040221u); return;
}

void fn_06040221(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 06040221 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040221u; recomp_jump(c, 0x6040224u); return;
}

void fn_06040224(X86 *RECOMP_CTX c) {
    {   /* 06040224 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040224u; recomp_jump(c, 0x6040225u); return;
}

void fn_06040225(X86 *RECOMP_CTX c) {
    {   /* 06040225 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040228u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040225u; recomp_jump(c, 0x6040228u); return;
}

void fn_06040228(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06040228 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6040228u; recomp_jump(c, 0x604022bu); return;
}

void fn_0604022b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604022b MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604022bu; recomp_jump(c, 0x604022eu); return;
}

void fn_0604022e(X86 *RECOMP_CTX c) {
    {   /* 0604022e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040234u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604022eu; recomp_jump(c, 0x6040234u); return;
}

void fn_06040234(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06040234 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6040234u; recomp_jump(c, 0x6040236u); return;
}

void fn_06040236(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040236 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040236u; recomp_jump(c, 0x6040239u); return;
}

void fn_06040239(X86 *RECOMP_CTX c) {
    {   /* 06040239 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040239u; recomp_jump(c, 0x604023au); return;
}

void fn_0604023a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604023a MOV ECX,ESI */
    c->eip = 0x604023au; recomp_jump(c, 0x604023cu); return;
}

void fn_0604023c(X86 *RECOMP_CTX c) {
    {   /* 0604023c CALL dword ptr [EDX + 0xc4] */
        uint32_t t_ = rd32((c->r[2] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040242u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604023cu; recomp_jump(c, 0x6040242u); return;
}

void fn_06040242(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040242 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040242u; recomp_jump(c, 0x6040244u); return;
}

void fn_06040244(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040244 MOV ESI,EAX */
    c->eip = 0x6040244u; recomp_jump(c, 0x6040246u); return;
}

void fn_06040246(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06040246 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040246u; recomp_jump(c, 0x6040249u); return;
}

void fn_06040249(X86 *RECOMP_CTX c) {
    {   /* 06040249 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040249u; recomp_jump(c, 0x604024au); return;
}

void fn_0604024a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604024a MOV ECX,EBX */
    c->eip = 0x604024au; recomp_jump(c, 0x604024cu); return;
}

void fn_0604024c(X86 *RECOMP_CTX c) {
    {   /* 0604024c CALL dword ptr [EDX + 0xc4] */
        uint32_t t_ = rd32((c->r[2] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040252u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604024cu; recomp_jump(c, 0x6040252u); return;
}

void fn_06040252(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06040252 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040252u; recomp_jump(c, 0x6040255u); return;
}

void fn_06040255(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 06040255 MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x6040255u; recomp_jump(c, 0x6040258u); return;
}

void fn_06040258(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040258 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040258u; recomp_jump(c, 0x604025au); return;
}

void fn_0604025a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604025a MOV EDX,dword ptr [ECX] */
    c->eip = 0x604025au; recomp_jump(c, 0x604025cu); return;
}

void fn_0604025c(X86 *RECOMP_CTX c) {
    {   /* 0604025c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604025cu; recomp_jump(c, 0x604025du); return;
}

void fn_0604025d(X86 *RECOMP_CTX c) {
    {   /* 0604025d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604025du; recomp_jump(c, 0x604025eu); return;
}

void fn_0604025e(X86 *RECOMP_CTX c) {
    {   /* 0604025e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604025eu; recomp_jump(c, 0x604025fu); return;
}

void fn_0604025f(X86 *RECOMP_CTX c) {
    {   /* 0604025f CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040265u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604025fu; recomp_jump(c, 0x6040265u); return;
}

void fn_06040265(X86 *RECOMP_CTX c) {
    {   /* 06040265 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6040265u; recomp_jump(c, 0x6040266u); return;
}

void fn_06040266(X86 *RECOMP_CTX c) {
    {   /* 06040266 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6040266u; recomp_jump(c, 0x6040267u); return;
}

void fn_06040267(X86 *RECOMP_CTX c) {
    {   /* 06040267 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6040267u; recomp_jump(c, 0x6040268u); return;
}

void fn_06040268(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06040268 MOV ESP,EBP */
    c->eip = 0x6040268u; recomp_jump(c, 0x604026au); return;
}

void fn_0604026a(X86 *RECOMP_CTX c) {
    {   /* 0604026a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604026au; recomp_jump(c, 0x604026bu); return;
}

void fn_0604026b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604026b RET 0xc */
}

void fn_06040270(X86 *RECOMP_CTX c) {
    {   /* 06040270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040270u; recomp_jump(c, 0x6040271u); return;
}

void fn_06040271(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06040271 MOV EBP,ESP */
    c->eip = 0x6040271u; recomp_jump(c, 0x6040273u); return;
}

void fn_06040273(X86 *RECOMP_CTX c) {
    {   /* 06040273 SUB ESP,0x6c */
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
    c->eip = 0x6040273u; recomp_jump(c, 0x6040276u); return;
}

void fn_06040276(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06040276 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6040276u; recomp_jump(c, 0x6040279u); return;
}

void fn_06040279(X86 *RECOMP_CTX c) {
    {   /* 06040279 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040279u; recomp_jump(c, 0x604027bu); return;
}

void fn_0604027b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604027b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604027bu; recomp_jump(c, 0x604027eu); return;
}

void fn_0604027e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604027eu; recomp_jump(c, 0x6040285u); return; }  /* 0604027e JL 0x6040285 */
    c->eip = 0x604027eu; recomp_jump(c, 0x6040280u); return;
}

void fn_06040280(X86 *RECOMP_CTX c) {
    {   /* 06040280 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6040280u; recomp_jump(c, 0x6040283u); return;
}

void fn_06040283(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6040283u; recomp_jump(c, 0x6040286u); return; }  /* 06040283 JL 0x6040286 */
    c->eip = 0x6040283u; recomp_jump(c, 0x6040285u); return;
}

void fn_06040285(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06040285 INT3 */
}

void fn_06040286(X86 *RECOMP_CTX c) {
    {   /* 06040286 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040286u; recomp_jump(c, 0x6040287u); return;
}

void fn_06040287(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06040287 SHL EAX,0x5 */
    c->eip = 0x6040287u; recomp_jump(c, 0x604028au); return;
}

void fn_0604028a(X86 *RECOMP_CTX c) {
    {   /* 0604028a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604028au; recomp_jump(c, 0x604028cu); return;
}

void fn_0604028c(X86 *RECOMP_CTX c) {
    {   /* 0604028c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604028cu; recomp_jump(c, 0x604028du); return;
}

void fn_0604028d(X86 *RECOMP_CTX c) {
    {   /* 0604028d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604028du; recomp_jump(c, 0x604028eu); return;
}

void fn_0604028e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604028e MOV ECX,EAX */
    c->eip = 0x604028eu; recomp_jump(c, 0x6040290u); return;
}

void fn_06040290(X86 *RECOMP_CTX c) {
    {   /* 06040290 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040295u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6040290u; recomp_jump(c, 0x6040295u); return;
}

void fn_06040295(X86 *RECOMP_CTX c) {
    {   /* 06040295 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6040295u; recomp_jump(c, 0x6040298u); return;
}

void fn_06040298(X86 *RECOMP_CTX c) {
    {   /* 06040298 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040298u; recomp_jump(c, 0x604029du); return;
}

void fn_0604029d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604029d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604029du; recomp_jump(c, 0x60402a0u); return;
}

void fn_060402a0(X86 *RECOMP_CTX c) {
    {   /* 060402a0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60402a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60402a0u; recomp_jump(c, 0x60402a6u); return;
}

void fn_060402a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060402a6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60402a6u; recomp_jump(c, 0x60402acu); return;
}

void fn_060402ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060402ac MOV EAX,dword ptr [ECX] */
    c->eip = 0x60402acu; recomp_jump(c, 0x60402aeu); return;
}

void fn_060402ae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060402ae LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60402aeu; recomp_jump(c, 0x60402b1u); return;
}

void fn_060402b1(X86 *RECOMP_CTX c) {
    {   /* 060402b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60402b1u; recomp_jump(c, 0x60402b2u); return;
}

void fn_060402b2(X86 *RECOMP_CTX c) {
    {   /* 060402b2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60402b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60402b2u; recomp_jump(c, 0x60402b5u); return;
}

void fn_060402b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060402b5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60402b5u; recomp_jump(c, 0x60402b8u); return;
}

void fn_060402b8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060402b8 MOV ESI,EAX */
    c->eip = 0x60402b8u; recomp_jump(c, 0x60402bau); return;
}

void fn_060402ba(X86 *RECOMP_CTX c) {
    {   /* 060402ba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60402c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60402bau; recomp_jump(c, 0x60402c0u); return;
}

void fn_060402c0(X86 *RECOMP_CTX c) {
    {   /* 060402c0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60402c0u; recomp_jump(c, 0x60402c5u); return;
}

void fn_060402c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060402c5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60402c5u; recomp_jump(c, 0x60402c8u); return;
}

void fn_060402c8(X86 *RECOMP_CTX c) {
    {   /* 060402c8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60402ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60402c8u; recomp_jump(c, 0x60402ceu); return;
}

void fn_060402ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060402ce MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60402ceu; recomp_jump(c, 0x60402d4u); return;
}

void fn_060402d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060402d4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60402d4u; recomp_jump(c, 0x60402d6u); return;
}

void fn_060402d6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 060402d6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x60402d6u; recomp_jump(c, 0x60402d9u); return;
}

void fn_060402d9(X86 *RECOMP_CTX c) {
    {   /* 060402d9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60402d9u; recomp_jump(c, 0x60402dau); return;
}

void fn_060402da(X86 *RECOMP_CTX c) {
    {   /* 060402da CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60402ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60402dau; recomp_jump(c, 0x60402ddu); return;
}

void fn_060402dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060402dd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60402ddu; recomp_jump(c, 0x60402e0u); return;
}

void fn_060402e0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060402e0 MOV EDI,EAX */
    c->eip = 0x60402e0u; recomp_jump(c, 0x60402e2u); return;
}

void fn_060402e2(X86 *RECOMP_CTX c) {
    {   /* 060402e2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60402e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60402e2u; recomp_jump(c, 0x60402e8u); return;
}

void fn_060402e8(X86 *RECOMP_CTX c) {
    {   /* 060402e8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60402e8u; recomp_jump(c, 0x60402edu); return;
}

void fn_060402ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060402ed LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60402edu; recomp_jump(c, 0x60402f0u); return;
}

void fn_060402f0(X86 *RECOMP_CTX c) {
    {   /* 060402f0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60402f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60402f0u; recomp_jump(c, 0x60402f6u); return;
}

void fn_060402f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060402f6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60402f6u; recomp_jump(c, 0x60402fcu); return;
}

void fn_060402fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060402fc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60402fcu; recomp_jump(c, 0x60402feu); return;
}

void fn_060402fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 060402fe LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60402feu; recomp_jump(c, 0x6040301u); return;
}

void fn_06040301(X86 *RECOMP_CTX c) {
    {   /* 06040301 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040301u; recomp_jump(c, 0x6040302u); return;
}

void fn_06040302(X86 *RECOMP_CTX c) {
    {   /* 06040302 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040305u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040302u; recomp_jump(c, 0x6040305u); return;
}

void fn_06040305(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06040305 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6040305u; recomp_jump(c, 0x6040308u); return;
}

void fn_06040308(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06040308 MOV EBX,EAX */
    c->eip = 0x6040308u; recomp_jump(c, 0x604030au); return;
}

void fn_0604030a(X86 *RECOMP_CTX c) {
    {   /* 0604030a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6040310u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604030au; recomp_jump(c, 0x6040310u); return;
}

void fn_06040310(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040310 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040310u; recomp_jump(c, 0x6040312u); return;
}

void fn_06040312(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06040312 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040312u; recomp_jump(c, 0x6040315u); return;
}

void fn_06040315(X86 *RECOMP_CTX c) {
    {   /* 06040315 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040315u; recomp_jump(c, 0x6040316u); return;
}

void fn_06040316(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040316 MOV ECX,ESI */
    c->eip = 0x6040316u; recomp_jump(c, 0x6040318u); return;
}

void fn_06040318(X86 *RECOMP_CTX c) {
    {   /* 06040318 CALL dword ptr [EAX + 0xcc] */
        uint32_t t_ = rd32((c->r[0] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x604031eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040318u; recomp_jump(c, 0x604031eu); return;
}

void fn_0604031e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604031e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604031eu; recomp_jump(c, 0x6040320u); return;
}

void fn_06040320(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040320 MOV ESI,EAX */
    c->eip = 0x6040320u; recomp_jump(c, 0x6040322u); return;
}

void fn_06040322(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06040322 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040322u; recomp_jump(c, 0x6040325u); return;
}

void fn_06040325(X86 *RECOMP_CTX c) {
    {   /* 06040325 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040325u; recomp_jump(c, 0x6040326u); return;
}

void fn_06040326(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06040326 MOV ECX,EDI */
    c->eip = 0x6040326u; recomp_jump(c, 0x6040328u); return;
}

void fn_06040328(X86 *RECOMP_CTX c) {
    {   /* 06040328 CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x604032eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040328u; recomp_jump(c, 0x604032eu); return;
}

void fn_0604032e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0604032e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x604032eu; recomp_jump(c, 0x6040331u); return;
}

void fn_06040331(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06040331 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6040331u; recomp_jump(c, 0x6040334u); return;
}

void fn_06040334(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06040334 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6040334u; recomp_jump(c, 0x6040336u); return;
}

void fn_06040336(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040336 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040336u; recomp_jump(c, 0x6040338u); return;
}

void fn_06040338(X86 *RECOMP_CTX c) {
    {   /* 06040338 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040338u; recomp_jump(c, 0x6040339u); return;
}

void fn_06040339(X86 *RECOMP_CTX c) {
    {   /* 06040339 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6040339u; recomp_jump(c, 0x604033au); return;
}

void fn_0604033a(X86 *RECOMP_CTX c) {
    {   /* 0604033a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604033au; recomp_jump(c, 0x604033bu); return;
}

void fn_0604033b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604033b MOV ECX,EBX */
    c->eip = 0x604033bu; recomp_jump(c, 0x604033du); return;
}

void fn_0604033d(X86 *RECOMP_CTX c) {
    {   /* 0604033d CALL dword ptr [EDX + 0xd0] */
        uint32_t t_ = rd32((c->r[2] + 0xd0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040343u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604033du; recomp_jump(c, 0x6040343u); return;
}

void fn_06040343(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06040343 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6040343u; recomp_jump(c, 0x6040349u); return;
}

void fn_06040349(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06040349 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6040349u; recomp_jump(c, 0x604034bu); return;
}

void fn_0604034b(X86 *RECOMP_CTX c) {
    {   /* 0604034b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604034eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604034bu; recomp_jump(c, 0x604034eu); return;
}

void fn_0604034e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604034e MOV ESI,EAX */
    c->eip = 0x604034eu; recomp_jump(c, 0x6040350u); return;
}

void fn_06040350(X86 *RECOMP_CTX c) {
    {   /* 06040350 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6040350u; recomp_jump(c, 0x6040352u); return;
}

void fn_06040352(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6040352u; recomp_jump(c, 0x60403abu); return; }  /* 06040352 JE 0x60403ab */
    c->eip = 0x6040352u; recomp_jump(c, 0x6040354u); return;
}

void fn_06040354(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040354 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040354u; recomp_jump(c, 0x6040356u); return;
}

void fn_06040356(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06040356 MOV ECX,ESI */
    c->eip = 0x6040356u; recomp_jump(c, 0x6040358u); return;
}

void fn_06040358(X86 *RECOMP_CTX c) {
    {   /* 06040358 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604035bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040358u; recomp_jump(c, 0x604035bu); return;
}

void fn_0604035b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604035b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604035bu; recomp_jump(c, 0x604035du); return;
}

void fn_0604035d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604035d MOV ECX,ESI */
    c->eip = 0x604035du; recomp_jump(c, 0x604035fu); return;
}

void fn_0604035f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604035f MOV EBX,EAX */
    c->eip = 0x604035fu; recomp_jump(c, 0x6040361u); return;
}

void fn_06040361(X86 *RECOMP_CTX c) {
    {   /* 06040361 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6040367u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6040361u; recomp_jump(c, 0x6040367u); return;
}

void fn_06040367(X86 *RECOMP_CTX c) {
    {   /* 06040367 CMP EBX,EAX */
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
    c->eip = 0x6040367u; recomp_jump(c, 0x6040369u); return;
}

void fn_06040369(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6040369u; recomp_jump(c, 0x6040455u); return; }  /* 06040369 JNE 0x6040455 */
    c->eip = 0x6040369u; recomp_jump(c, 0x604036fu); return;
}

void fn_0604036f(X86 *RECOMP_CTX c) {
    {   /* 0604036f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040374u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604036fu; recomp_jump(c, 0x6040374u); return;
}

void fn_06040374(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040374 MOV ESI,EAX */
    c->eip = 0x6040374u; recomp_jump(c, 0x6040376u); return;
}

void fn_06040376(X86 *RECOMP_CTX c) {
    {   /* 06040376 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604037bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6040376u; recomp_jump(c, 0x604037bu); return;
}

void fn_0604037b(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604037b MOV EBX,EAX */
    c->eip = 0x604037bu; recomp_jump(c, 0x604037du); return;
}

void fn_0604037d(X86 *RECOMP_CTX c) {
    {   /* 0604037d CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6040382u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604037du; recomp_jump(c, 0x6040382u); return;
}

void fn_06040382(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 06040382 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x6040382u; recomp_jump(c, 0x6040385u); return;
}

void fn_06040385(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06040385 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6040385u; recomp_jump(c, 0x6040388u); return;
}

void fn_06040388(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06040388 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6040388u; recomp_jump(c, 0x604038au); return;
}

void fn_0604038a(X86 *RECOMP_CTX c) {
    {   /* 0604038a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604038au; recomp_jump(c, 0x604038bu); return;
}

void fn_0604038b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604038b MOV ECX,ESI */
    c->eip = 0x604038bu; recomp_jump(c, 0x604038du); return;
}

void fn_0604038d(X86 *RECOMP_CTX c) {
    {   /* 0604038d CALL dword ptr [EAX + 0xcc] */
        uint32_t t_ = rd32((c->r[0] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x6040393u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604038du; recomp_jump(c, 0x6040393u); return;
}

void fn_06040393(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06040393 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6040393u; recomp_jump(c, 0x6040395u); return;
}

void fn_06040395(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06040395 MOV ESI,EAX */
    c->eip = 0x6040395u; recomp_jump(c, 0x6040397u); return;
}

void fn_06040397(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06040397 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6040397u; recomp_jump(c, 0x604039au); return;
}

void fn_0604039a(X86 *RECOMP_CTX c) {
    {   /* 0604039a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604039au; recomp_jump(c, 0x604039bu); return;
}

void fn_0604039b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604039b MOV ECX,EBX */
    c->eip = 0x604039bu; recomp_jump(c, 0x604039du); return;
}

void fn_0604039d(X86 *RECOMP_CTX c) {
    {   /* 0604039d CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x60403a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604039du; recomp_jump(c, 0x60403a3u); return;
}

void fn_060403a3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060403a3 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60403a3u; recomp_jump(c, 0x60403a6u); return;
}

void fn_060403a6(X86 *RECOMP_CTX c) {
    c->eip = 0x60403a6u; recomp_jump(c, 0x6040445u); return;  /* 060403a6 JMP 0x6040445 */
}

void fn_060403ab(X86 *RECOMP_CTX c) {
    {   /* 060403ab PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60403abu; recomp_jump(c, 0x60403b0u); return;
}

void fn_060403b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060403b0 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60403b0u; recomp_jump(c, 0x60403b3u); return;
}

void fn_060403b3(X86 *RECOMP_CTX c) {
    {   /* 060403b3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60403b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60403b3u; recomp_jump(c, 0x60403b9u); return;
}

void fn_060403b9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060403b9 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60403b9u; recomp_jump(c, 0x60403bfu); return;
}

void fn_060403bf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060403bf MOV EDX,dword ptr [ECX] */
    c->eip = 0x60403bfu; recomp_jump(c, 0x60403c1u); return;
}

void fn_060403c1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 060403c1 LEA EAX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60403c1u; recomp_jump(c, 0x60403c4u); return;
}

void fn_060403c4(X86 *RECOMP_CTX c) {
    {   /* 060403c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60403c4u; recomp_jump(c, 0x60403c5u); return;
}

void fn_060403c5(X86 *RECOMP_CTX c) {
    {   /* 060403c5 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60403c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60403c5u; recomp_jump(c, 0x60403c8u); return;
}

void fn_060403c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060403c8 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60403c8u; recomp_jump(c, 0x60403cbu); return;
}
