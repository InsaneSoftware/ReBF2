#include "x86.h"
#include "intrinsics.h"
void fn_0046a7b5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x504u);  /* 0046a7b5 LEA EAX,dword ptr [ESI + 0x504] */
    c->eip = 0x46a7b5u; recomp_jump(c, 0x46a7bbu); return;
}

void fn_0046a7bb(X86 *RECOMP_CTX c) {
    {   /* 0046a7bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a7bbu; recomp_jump(c, 0x46a7bcu); return;
}

void fn_0046a7bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a7bc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a7bcu; recomp_jump(c, 0x46a7bfu); return;
}

void fn_0046a7bf(X86 *RECOMP_CTX c) {
    {   /* 0046a7bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a7bfu; recomp_jump(c, 0x46a7c0u); return;
}

void fn_0046a7c0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a7c0 MOV ECX,ESI */
    c->eip = 0x46a7c0u; recomp_jump(c, 0x46a7c2u); return;
}

void fn_0046a7c2(X86 *RECOMP_CTX c) {
    {   /* 0046a7c2 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a7c7u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46a7c2u; recomp_jump(c, 0x46a7c7u); return;
}

void fn_0046a7c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a7c7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a7c7u; recomp_jump(c, 0x46a7cau); return;
}

void fn_0046a7ca(X86 *RECOMP_CTX c) {
    {   /* 0046a7ca CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a7d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a7cau; recomp_jump(c, 0x46a7d0u); return;
}

void fn_0046a7d0(X86 *RECOMP_CTX c) {
    {   /* 0046a7d0 PUSH 0x89efe0 */
        uint32_t v_ = 0x89efe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a7d0u; recomp_jump(c, 0x46a7d5u); return;
}

void fn_0046a7d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a7d5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a7d5u; recomp_jump(c, 0x46a7d8u); return;
}

void fn_0046a7d8(X86 *RECOMP_CTX c) {
    {   /* 0046a7d8 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a7deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a7d8u; recomp_jump(c, 0x46a7deu); return;
}

void fn_0046a7de(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x508u);  /* 0046a7de LEA EAX,dword ptr [ESI + 0x508] */
    c->eip = 0x46a7deu; recomp_jump(c, 0x46a7e4u); return;
}

void fn_0046a7e4(X86 *RECOMP_CTX c) {
    {   /* 0046a7e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a7e4u; recomp_jump(c, 0x46a7e5u); return;
}

void fn_0046a7e5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a7e5 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a7e5u; recomp_jump(c, 0x46a7e8u); return;
}

void fn_0046a7e8(X86 *RECOMP_CTX c) {
    {   /* 0046a7e8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a7e8u; recomp_jump(c, 0x46a7e9u); return;
}

void fn_0046a7e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a7e9 MOV ECX,ESI */
    c->eip = 0x46a7e9u; recomp_jump(c, 0x46a7ebu); return;
}

void fn_0046a7eb(X86 *RECOMP_CTX c) {
    {   /* 0046a7eb CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a7f0u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46a7ebu; recomp_jump(c, 0x46a7f0u); return;
}

void fn_0046a7f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a7f0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a7f0u; recomp_jump(c, 0x46a7f3u); return;
}

void fn_0046a7f3(X86 *RECOMP_CTX c) {
    {   /* 0046a7f3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a7f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a7f3u; recomp_jump(c, 0x46a7f9u); return;
}

void fn_0046a7f9(X86 *RECOMP_CTX c) {
    {   /* 0046a7f9 PUSH 0x89efcc */
        uint32_t v_ = 0x89efccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a7f9u; recomp_jump(c, 0x46a7feu); return;
}

void fn_0046a7fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a7fe LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a7feu; recomp_jump(c, 0x46a801u); return;
}

void fn_0046a801(X86 *RECOMP_CTX c) {
    {   /* 0046a801 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a807u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a801u; recomp_jump(c, 0x46a807u); return;
}

void fn_0046a807(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x50cu);  /* 0046a807 LEA EAX,dword ptr [ESI + 0x50c] */
    c->eip = 0x46a807u; recomp_jump(c, 0x46a80du); return;
}

void fn_0046a80d(X86 *RECOMP_CTX c) {
    {   /* 0046a80d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a80du; recomp_jump(c, 0x46a80eu); return;
}

void fn_0046a80e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a80e LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a80eu; recomp_jump(c, 0x46a811u); return;
}

void fn_0046a811(X86 *RECOMP_CTX c) {
    {   /* 0046a811 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a811u; recomp_jump(c, 0x46a812u); return;
}

void fn_0046a812(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a812 MOV ECX,ESI */
    c->eip = 0x46a812u; recomp_jump(c, 0x46a814u); return;
}

void fn_0046a814(X86 *RECOMP_CTX c) {
    {   /* 0046a814 CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a819u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x46a814u; recomp_jump(c, 0x46a819u); return;
}

void fn_0046a819(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a819 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a819u; recomp_jump(c, 0x46a81cu); return;
}

void fn_0046a81c(X86 *RECOMP_CTX c) {
    {   /* 0046a81c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a822u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a81cu; recomp_jump(c, 0x46a822u); return;
}

void fn_0046a822(X86 *RECOMP_CTX c) {
    {   /* 0046a822 PUSH 0x89efbc */
        uint32_t v_ = 0x89efbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a822u; recomp_jump(c, 0x46a827u); return;
}

void fn_0046a827(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a827 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a827u; recomp_jump(c, 0x46a82au); return;
}

void fn_0046a82a(X86 *RECOMP_CTX c) {
    {   /* 0046a82a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a830u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a82au; recomp_jump(c, 0x46a830u); return;
}

void fn_0046a830(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x510u);  /* 0046a830 LEA EAX,dword ptr [ESI + 0x510] */
    c->eip = 0x46a830u; recomp_jump(c, 0x46a836u); return;
}

void fn_0046a836(X86 *RECOMP_CTX c) {
    {   /* 0046a836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a836u; recomp_jump(c, 0x46a837u); return;
}

void fn_0046a837(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a837 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a837u; recomp_jump(c, 0x46a83au); return;
}

void fn_0046a83a(X86 *RECOMP_CTX c) {
    {   /* 0046a83a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a83au; recomp_jump(c, 0x46a83bu); return;
}

void fn_0046a83b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a83b MOV ECX,ESI */
    c->eip = 0x46a83bu; recomp_jump(c, 0x46a83du); return;
}

void fn_0046a83d(X86 *RECOMP_CTX c) {
    {   /* 0046a83d CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a842u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x46a83du; recomp_jump(c, 0x46a842u); return;
}

void fn_0046a842(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a842 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a842u; recomp_jump(c, 0x46a845u); return;
}

void fn_0046a845(X86 *RECOMP_CTX c) {
    {   /* 0046a845 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a84bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a845u; recomp_jump(c, 0x46a84bu); return;
}

void fn_0046a84b(X86 *RECOMP_CTX c) {
    {   /* 0046a84b PUSH 0x89efac */
        uint32_t v_ = 0x89efacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a84bu; recomp_jump(c, 0x46a850u); return;
}

void fn_0046a850(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a850 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a850u; recomp_jump(c, 0x46a853u); return;
}

void fn_0046a853(X86 *RECOMP_CTX c) {
    {   /* 0046a853 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a859u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a853u; recomp_jump(c, 0x46a859u); return;
}

void fn_0046a859(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xa0u);  /* 0046a859 LEA EAX,dword ptr [ESI + 0xa0] */
    c->eip = 0x46a859u; recomp_jump(c, 0x46a85fu); return;
}

void fn_0046a85f(X86 *RECOMP_CTX c) {
    {   /* 0046a85f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a85fu; recomp_jump(c, 0x46a860u); return;
}

void fn_0046a860(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a860 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a860u; recomp_jump(c, 0x46a863u); return;
}

void fn_0046a863(X86 *RECOMP_CTX c) {
    {   /* 0046a863 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a863u; recomp_jump(c, 0x46a864u); return;
}

void fn_0046a864(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a864 MOV ECX,ESI */
    c->eip = 0x46a864u; recomp_jump(c, 0x46a866u); return;
}

void fn_0046a866(X86 *RECOMP_CTX c) {
    {   /* 0046a866 CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a86bu);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x46a866u; recomp_jump(c, 0x46a86bu); return;
}

void fn_0046a86b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a86b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a86bu; recomp_jump(c, 0x46a86eu); return;
}

void fn_0046a86e(X86 *RECOMP_CTX c) {
    {   /* 0046a86e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a874u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a86eu; recomp_jump(c, 0x46a874u); return;
}

void fn_0046a874(X86 *RECOMP_CTX c) {
    {   /* 0046a874 PUSH 0x89ef98 */
        uint32_t v_ = 0x89ef98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a874u; recomp_jump(c, 0x46a879u); return;
}

void fn_0046a879(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a879 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a879u; recomp_jump(c, 0x46a87cu); return;
}

void fn_0046a87c(X86 *RECOMP_CTX c) {
    {   /* 0046a87c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a882u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a87cu; recomp_jump(c, 0x46a882u); return;
}

void fn_0046a882(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xa4u);  /* 0046a882 LEA EAX,dword ptr [ESI + 0xa4] */
    c->eip = 0x46a882u; recomp_jump(c, 0x46a888u); return;
}

void fn_0046a888(X86 *RECOMP_CTX c) {
    {   /* 0046a888 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a888u; recomp_jump(c, 0x46a889u); return;
}

void fn_0046a889(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a889 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a889u; recomp_jump(c, 0x46a88cu); return;
}

void fn_0046a88c(X86 *RECOMP_CTX c) {
    {   /* 0046a88c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a88cu; recomp_jump(c, 0x46a88du); return;
}

void fn_0046a88d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a88d MOV ECX,ESI */
    c->eip = 0x46a88du; recomp_jump(c, 0x46a88fu); return;
}

void fn_0046a88f(X86 *RECOMP_CTX c) {
    {   /* 0046a88f CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a894u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x46a88fu; recomp_jump(c, 0x46a894u); return;
}

void fn_0046a894(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a894 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a894u; recomp_jump(c, 0x46a897u); return;
}

void fn_0046a897(X86 *RECOMP_CTX c) {
    {   /* 0046a897 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a89du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a897u; recomp_jump(c, 0x46a89du); return;
}

void fn_0046a89d(X86 *RECOMP_CTX c) {
    {   /* 0046a89d PUSH 0x89ef8c */
        uint32_t v_ = 0x89ef8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a89du; recomp_jump(c, 0x46a8a2u); return;
}

void fn_0046a8a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a8a2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a8a2u; recomp_jump(c, 0x46a8a5u); return;
}

void fn_0046a8a5(X86 *RECOMP_CTX c) {
    {   /* 0046a8a5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a8abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a8a5u; recomp_jump(c, 0x46a8abu); return;
}

void fn_0046a8ab(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x514u);  /* 0046a8ab LEA EAX,dword ptr [ESI + 0x514] */
    c->eip = 0x46a8abu; recomp_jump(c, 0x46a8b1u); return;
}

void fn_0046a8b1(X86 *RECOMP_CTX c) {
    {   /* 0046a8b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a8b1u; recomp_jump(c, 0x46a8b2u); return;
}

void fn_0046a8b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a8b2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a8b2u; recomp_jump(c, 0x46a8b5u); return;
}

void fn_0046a8b5(X86 *RECOMP_CTX c) {
    {   /* 0046a8b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a8b5u; recomp_jump(c, 0x46a8b6u); return;
}

void fn_0046a8b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a8b6 MOV ECX,ESI */
    c->eip = 0x46a8b6u; recomp_jump(c, 0x46a8b8u); return;
}

void fn_0046a8b8(X86 *RECOMP_CTX c) {
    {   /* 0046a8b8 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a8bdu);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46a8b8u; recomp_jump(c, 0x46a8bdu); return;
}

void fn_0046a8bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a8bd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a8bdu; recomp_jump(c, 0x46a8c0u); return;
}

void fn_0046a8c0(X86 *RECOMP_CTX c) {
    {   /* 0046a8c0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a8c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a8c0u; recomp_jump(c, 0x46a8c6u); return;
}

void fn_0046a8c6(X86 *RECOMP_CTX c) {
    {   /* 0046a8c6 PUSH 0x89ef80 */
        uint32_t v_ = 0x89ef80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a8c6u; recomp_jump(c, 0x46a8cbu); return;
}

void fn_0046a8cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a8cb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a8cbu; recomp_jump(c, 0x46a8ceu); return;
}

void fn_0046a8ce(X86 *RECOMP_CTX c) {
    {   /* 0046a8ce CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a8d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a8ceu; recomp_jump(c, 0x46a8d4u); return;
}

void fn_0046a8d4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x518u);  /* 0046a8d4 LEA EAX,dword ptr [ESI + 0x518] */
    c->eip = 0x46a8d4u; recomp_jump(c, 0x46a8dau); return;
}

void fn_0046a8da(X86 *RECOMP_CTX c) {
    {   /* 0046a8da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a8dau; recomp_jump(c, 0x46a8dbu); return;
}

void fn_0046a8db(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a8db LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a8dbu; recomp_jump(c, 0x46a8deu); return;
}

void fn_0046a8de(X86 *RECOMP_CTX c) {
    {   /* 0046a8de PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a8deu; recomp_jump(c, 0x46a8dfu); return;
}

void fn_0046a8df(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a8df MOV ECX,ESI */
    c->eip = 0x46a8dfu; recomp_jump(c, 0x46a8e1u); return;
}

void fn_0046a8e1(X86 *RECOMP_CTX c) {
    {   /* 0046a8e1 CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a8e6u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x46a8e1u; recomp_jump(c, 0x46a8e6u); return;
}

void fn_0046a8e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a8e6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a8e6u; recomp_jump(c, 0x46a8e9u); return;
}

void fn_0046a8e9(X86 *RECOMP_CTX c) {
    {   /* 0046a8e9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a8efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a8e9u; recomp_jump(c, 0x46a8efu); return;
}

void fn_0046a8ef(X86 *RECOMP_CTX c) {
    {   /* 0046a8ef PUSH 0x89ef70 */
        uint32_t v_ = 0x89ef70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a8efu; recomp_jump(c, 0x46a8f4u); return;
}

void fn_0046a8f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a8f4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a8f4u; recomp_jump(c, 0x46a8f7u); return;
}

void fn_0046a8f7(X86 *RECOMP_CTX c) {
    {   /* 0046a8f7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a8fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a8f7u; recomp_jump(c, 0x46a8fdu); return;
}

void fn_0046a8fd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x239u);  /* 0046a8fd LEA EAX,dword ptr [ESI + 0x239] */
    c->eip = 0x46a8fdu; recomp_jump(c, 0x46a903u); return;
}

void fn_0046a903(X86 *RECOMP_CTX c) {
    {   /* 0046a903 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a903u; recomp_jump(c, 0x46a904u); return;
}

void fn_0046a904(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a904 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a904u; recomp_jump(c, 0x46a907u); return;
}

void fn_0046a907(X86 *RECOMP_CTX c) {
    {   /* 0046a907 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a907u; recomp_jump(c, 0x46a908u); return;
}

void fn_0046a908(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a908 MOV ECX,ESI */
    c->eip = 0x46a908u; recomp_jump(c, 0x46a90au); return;
}

void fn_0046a90a(X86 *RECOMP_CTX c) {
    {   /* 0046a90a CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a90fu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a90au; recomp_jump(c, 0x46a90fu); return;
}

void fn_0046a90f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a90f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a90fu; recomp_jump(c, 0x46a912u); return;
}

void fn_0046a912(X86 *RECOMP_CTX c) {
    {   /* 0046a912 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a918u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a912u; recomp_jump(c, 0x46a918u); return;
}

void fn_0046a918(X86 *RECOMP_CTX c) {
    {   /* 0046a918 PUSH 0x89ef60 */
        uint32_t v_ = 0x89ef60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a918u; recomp_jump(c, 0x46a91du); return;
}

void fn_0046a91d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a91d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a91du; recomp_jump(c, 0x46a920u); return;
}

void fn_0046a920(X86 *RECOMP_CTX c) {
    {   /* 0046a920 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a926u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a920u; recomp_jump(c, 0x46a926u); return;
}

void fn_0046a926(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x23au);  /* 0046a926 LEA EAX,dword ptr [ESI + 0x23a] */
    c->eip = 0x46a926u; recomp_jump(c, 0x46a92cu); return;
}

void fn_0046a92c(X86 *RECOMP_CTX c) {
    {   /* 0046a92c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a92cu; recomp_jump(c, 0x46a92du); return;
}

void fn_0046a92d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a92d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a92du; recomp_jump(c, 0x46a930u); return;
}

void fn_0046a930(X86 *RECOMP_CTX c) {
    {   /* 0046a930 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a930u; recomp_jump(c, 0x46a931u); return;
}

void fn_0046a931(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a931 MOV ECX,ESI */
    c->eip = 0x46a931u; recomp_jump(c, 0x46a933u); return;
}

void fn_0046a933(X86 *RECOMP_CTX c) {
    {   /* 0046a933 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a938u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a933u; recomp_jump(c, 0x46a938u); return;
}

void fn_0046a938(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a938 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a938u; recomp_jump(c, 0x46a93bu); return;
}

void fn_0046a93b(X86 *RECOMP_CTX c) {
    {   /* 0046a93b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a941u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a93bu; recomp_jump(c, 0x46a941u); return;
}

void fn_0046a941(X86 *RECOMP_CTX c) {
    {   /* 0046a941 PUSH 0x89ef54 */
        uint32_t v_ = 0x89ef54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a941u; recomp_jump(c, 0x46a946u); return;
}

void fn_0046a946(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a946 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a946u; recomp_jump(c, 0x46a949u); return;
}

void fn_0046a949(X86 *RECOMP_CTX c) {
    {   /* 0046a949 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a94fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a949u; recomp_jump(c, 0x46a94fu); return;
}

void fn_0046a94f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x23cu);  /* 0046a94f LEA EAX,dword ptr [ESI + 0x23c] */
    c->eip = 0x46a94fu; recomp_jump(c, 0x46a955u); return;
}

void fn_0046a955(X86 *RECOMP_CTX c) {
    {   /* 0046a955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a955u; recomp_jump(c, 0x46a956u); return;
}

void fn_0046a956(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a956 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a956u; recomp_jump(c, 0x46a959u); return;
}

void fn_0046a959(X86 *RECOMP_CTX c) {
    {   /* 0046a959 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a959u; recomp_jump(c, 0x46a95au); return;
}

void fn_0046a95a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a95a MOV ECX,ESI */
    c->eip = 0x46a95au; recomp_jump(c, 0x46a95cu); return;
}

void fn_0046a95c(X86 *RECOMP_CTX c) {
    {   /* 0046a95c CALL 0x466390 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a961u);
        recomp_call(c, 0x466390u);
    }
    c->eip = 0x46a95cu; recomp_jump(c, 0x46a961u); return;
}

void fn_0046a961(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a961 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a961u; recomp_jump(c, 0x46a964u); return;
}

void fn_0046a964(X86 *RECOMP_CTX c) {
    {   /* 0046a964 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a96au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a964u; recomp_jump(c, 0x46a96au); return;
}

void fn_0046a96a(X86 *RECOMP_CTX c) {
    {   /* 0046a96a PUSH 0x89ef38 */
        uint32_t v_ = 0x89ef38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a96au; recomp_jump(c, 0x46a96fu); return;
}

void fn_0046a96f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a96f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a96fu; recomp_jump(c, 0x46a972u); return;
}

void fn_0046a972(X86 *RECOMP_CTX c) {
    {   /* 0046a972 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a978u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a972u; recomp_jump(c, 0x46a978u); return;
}

void fn_0046a978(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x51cu);  /* 0046a978 LEA EAX,dword ptr [ESI + 0x51c] */
    c->eip = 0x46a978u; recomp_jump(c, 0x46a97eu); return;
}

void fn_0046a97e(X86 *RECOMP_CTX c) {
    {   /* 0046a97e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a97eu; recomp_jump(c, 0x46a97fu); return;
}

void fn_0046a97f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a97f LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a97fu; recomp_jump(c, 0x46a982u); return;
}

void fn_0046a982(X86 *RECOMP_CTX c) {
    {   /* 0046a982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a982u; recomp_jump(c, 0x46a983u); return;
}

void fn_0046a983(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a983 MOV ECX,ESI */
    c->eip = 0x46a983u; recomp_jump(c, 0x46a985u); return;
}

void fn_0046a985(X86 *RECOMP_CTX c) {
    {   /* 0046a985 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a98au);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46a985u; recomp_jump(c, 0x46a98au); return;
}

void fn_0046a98a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a98a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a98au; recomp_jump(c, 0x46a98du); return;
}

void fn_0046a98d(X86 *RECOMP_CTX c) {
    {   /* 0046a98d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a993u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a98du; recomp_jump(c, 0x46a993u); return;
}

void fn_0046a993(X86 *RECOMP_CTX c) {
    {   /* 0046a993 PUSH 0x89ef20 */
        uint32_t v_ = 0x89ef20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a993u; recomp_jump(c, 0x46a998u); return;
}

void fn_0046a998(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a998 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a998u; recomp_jump(c, 0x46a99bu); return;
}

void fn_0046a99b(X86 *RECOMP_CTX c) {
    {   /* 0046a99b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a9a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a99bu; recomp_jump(c, 0x46a9a1u); return;
}

void fn_0046a9a1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x520u);  /* 0046a9a1 LEA EAX,dword ptr [ESI + 0x520] */
    c->eip = 0x46a9a1u; recomp_jump(c, 0x46a9a7u); return;
}

void fn_0046a9a7(X86 *RECOMP_CTX c) {
    {   /* 0046a9a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a9a7u; recomp_jump(c, 0x46a9a8u); return;
}

void fn_0046a9a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a9a8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a9a8u; recomp_jump(c, 0x46a9abu); return;
}

void fn_0046a9ab(X86 *RECOMP_CTX c) {
    {   /* 0046a9ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a9abu; recomp_jump(c, 0x46a9acu); return;
}

void fn_0046a9ac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a9ac MOV ECX,ESI */
    c->eip = 0x46a9acu; recomp_jump(c, 0x46a9aeu); return;
}

void fn_0046a9ae(X86 *RECOMP_CTX c) {
    {   /* 0046a9ae CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a9b3u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46a9aeu; recomp_jump(c, 0x46a9b3u); return;
}

void fn_0046a9b3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a9b3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a9b3u; recomp_jump(c, 0x46a9b6u); return;
}

void fn_0046a9b6(X86 *RECOMP_CTX c) {
    {   /* 0046a9b6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a9bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a9b6u; recomp_jump(c, 0x46a9bcu); return;
}

void fn_0046a9bc(X86 *RECOMP_CTX c) {
    {   /* 0046a9bc PUSH 0x89ef08 */
        uint32_t v_ = 0x89ef08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a9bcu; recomp_jump(c, 0x46a9c1u); return;
}

void fn_0046a9c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a9c1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a9c1u; recomp_jump(c, 0x46a9c4u); return;
}

void fn_0046a9c4(X86 *RECOMP_CTX c) {
    {   /* 0046a9c4 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a9cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a9c4u; recomp_jump(c, 0x46a9cau); return;
}

void fn_0046a9ca(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x524u);  /* 0046a9ca LEA EAX,dword ptr [ESI + 0x524] */
    c->eip = 0x46a9cau; recomp_jump(c, 0x46a9d0u); return;
}

void fn_0046a9d0(X86 *RECOMP_CTX c) {
    {   /* 0046a9d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a9d0u; recomp_jump(c, 0x46a9d1u); return;
}

void fn_0046a9d1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a9d1 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a9d1u; recomp_jump(c, 0x46a9d4u); return;
}

void fn_0046a9d4(X86 *RECOMP_CTX c) {
    {   /* 0046a9d4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a9d4u; recomp_jump(c, 0x46a9d5u); return;
}

void fn_0046a9d5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a9d5 MOV ECX,ESI */
    c->eip = 0x46a9d5u; recomp_jump(c, 0x46a9d7u); return;
}

void fn_0046a9d7(X86 *RECOMP_CTX c) {
    {   /* 0046a9d7 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a9dcu);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46a9d7u; recomp_jump(c, 0x46a9dcu); return;
}

void fn_0046a9dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a9dc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a9dcu; recomp_jump(c, 0x46a9dfu); return;
}

void fn_0046a9df(X86 *RECOMP_CTX c) {
    {   /* 0046a9df CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a9e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a9dfu; recomp_jump(c, 0x46a9e5u); return;
}

void fn_0046a9e5(X86 *RECOMP_CTX c) {
    {   /* 0046a9e5 PUSH 0x89eef0 */
        uint32_t v_ = 0x89eef0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a9e5u; recomp_jump(c, 0x46a9eau); return;
}

void fn_0046a9ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a9ea LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a9eau; recomp_jump(c, 0x46a9edu); return;
}

void fn_0046a9ed(X86 *RECOMP_CTX c) {
    {   /* 0046a9ed CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a9f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a9edu; recomp_jump(c, 0x46a9f3u); return;
}

void fn_0046a9f3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x528u);  /* 0046a9f3 LEA EAX,dword ptr [ESI + 0x528] */
    c->eip = 0x46a9f3u; recomp_jump(c, 0x46a9f9u); return;
}

void fn_0046a9f9(X86 *RECOMP_CTX c) {
    {   /* 0046a9f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a9f9u; recomp_jump(c, 0x46a9fau); return;
}

void fn_0046a9fa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a9fa LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a9fau; recomp_jump(c, 0x46a9fdu); return;
}

void fn_0046a9fd(X86 *RECOMP_CTX c) {
    {   /* 0046a9fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a9fdu; recomp_jump(c, 0x46a9feu); return;
}

void fn_0046a9fe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a9fe MOV ECX,ESI */
    c->eip = 0x46a9feu; recomp_jump(c, 0x46aa00u); return;
}

void fn_0046aa00(X86 *RECOMP_CTX c) {
    {   /* 0046aa00 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aa05u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46aa00u; recomp_jump(c, 0x46aa05u); return;
}

void fn_0046aa05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aa05 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aa05u; recomp_jump(c, 0x46aa08u); return;
}

void fn_0046aa08(X86 *RECOMP_CTX c) {
    {   /* 0046aa08 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46aa0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aa08u; recomp_jump(c, 0x46aa0eu); return;
}

void fn_0046aa0e(X86 *RECOMP_CTX c) {
    {   /* 0046aa0e PUSH 0x89eed8 */
        uint32_t v_ = 0x89eed8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aa0eu; recomp_jump(c, 0x46aa13u); return;
}

void fn_0046aa13(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aa13 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aa13u; recomp_jump(c, 0x46aa16u); return;
}

void fn_0046aa16(X86 *RECOMP_CTX c) {
    {   /* 0046aa16 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46aa1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aa16u; recomp_jump(c, 0x46aa1cu); return;
}

void fn_0046aa1c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x52cu);  /* 0046aa1c LEA EAX,dword ptr [ESI + 0x52c] */
    c->eip = 0x46aa1cu; recomp_jump(c, 0x46aa22u); return;
}

void fn_0046aa22(X86 *RECOMP_CTX c) {
    {   /* 0046aa22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aa22u; recomp_jump(c, 0x46aa23u); return;
}

void fn_0046aa23(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aa23 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aa23u; recomp_jump(c, 0x46aa26u); return;
}

void fn_0046aa26(X86 *RECOMP_CTX c) {
    {   /* 0046aa26 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aa26u; recomp_jump(c, 0x46aa27u); return;
}

void fn_0046aa27(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046aa27 MOV ECX,ESI */
    c->eip = 0x46aa27u; recomp_jump(c, 0x46aa29u); return;
}

void fn_0046aa29(X86 *RECOMP_CTX c) {
    {   /* 0046aa29 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aa2eu);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46aa29u; recomp_jump(c, 0x46aa2eu); return;
}

void fn_0046aa2e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aa2e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aa2eu; recomp_jump(c, 0x46aa31u); return;
}

void fn_0046aa31(X86 *RECOMP_CTX c) {
    {   /* 0046aa31 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46aa37u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aa31u; recomp_jump(c, 0x46aa37u); return;
}

void fn_0046aa37(X86 *RECOMP_CTX c) {
    {   /* 0046aa37 PUSH 0x89eec4 */
        uint32_t v_ = 0x89eec4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aa37u; recomp_jump(c, 0x46aa3cu); return;
}

void fn_0046aa3c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aa3c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aa3cu; recomp_jump(c, 0x46aa3fu); return;
}

void fn_0046aa3f(X86 *RECOMP_CTX c) {
    {   /* 0046aa3f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46aa45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aa3fu; recomp_jump(c, 0x46aa45u); return;
}

void fn_0046aa45(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x530u);  /* 0046aa45 LEA EAX,dword ptr [ESI + 0x530] */
    c->eip = 0x46aa45u; recomp_jump(c, 0x46aa4bu); return;
}

void fn_0046aa4b(X86 *RECOMP_CTX c) {
    {   /* 0046aa4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aa4bu; recomp_jump(c, 0x46aa4cu); return;
}

void fn_0046aa4c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046aa4c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aa4cu; recomp_jump(c, 0x46aa4fu); return;
}

void fn_0046aa4f(X86 *RECOMP_CTX c) {
    {   /* 0046aa4f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aa4fu; recomp_jump(c, 0x46aa50u); return;
}

void fn_0046aa50(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046aa50 MOV ECX,ESI */
    c->eip = 0x46aa50u; recomp_jump(c, 0x46aa52u); return;
}

void fn_0046aa52(X86 *RECOMP_CTX c) {
    {   /* 0046aa52 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aa57u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46aa52u; recomp_jump(c, 0x46aa57u); return;
}

void fn_0046aa57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aa57 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aa57u; recomp_jump(c, 0x46aa5au); return;
}

void fn_0046aa5a(X86 *RECOMP_CTX c) {
    {   /* 0046aa5a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46aa60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aa5au; recomp_jump(c, 0x46aa60u); return;
}

void fn_0046aa60(X86 *RECOMP_CTX c) {
    {   /* 0046aa60 PUSH 0x89eeb4 */
        uint32_t v_ = 0x89eeb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aa60u; recomp_jump(c, 0x46aa65u); return;
}

void fn_0046aa65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aa65 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aa65u; recomp_jump(c, 0x46aa68u); return;
}

void fn_0046aa68(X86 *RECOMP_CTX c) {
    {   /* 0046aa68 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46aa6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aa68u; recomp_jump(c, 0x46aa6eu); return;
}

void fn_0046aa6e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x534u);  /* 0046aa6e LEA EAX,dword ptr [ESI + 0x534] */
    c->eip = 0x46aa6eu; recomp_jump(c, 0x46aa74u); return;
}

void fn_0046aa74(X86 *RECOMP_CTX c) {
    {   /* 0046aa74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aa74u; recomp_jump(c, 0x46aa75u); return;
}

void fn_0046aa75(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046aa75 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aa75u; recomp_jump(c, 0x46aa78u); return;
}

void fn_0046aa78(X86 *RECOMP_CTX c) {
    {   /* 0046aa78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aa78u; recomp_jump(c, 0x46aa79u); return;
}

void fn_0046aa79(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046aa79 MOV ECX,ESI */
    c->eip = 0x46aa79u; recomp_jump(c, 0x46aa7bu); return;
}

void fn_0046aa7b(X86 *RECOMP_CTX c) {
    {   /* 0046aa7b CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aa80u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x46aa7bu; recomp_jump(c, 0x46aa80u); return;
}

void fn_0046aa80(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aa80 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aa80u; recomp_jump(c, 0x46aa83u); return;
}

void fn_0046aa83(X86 *RECOMP_CTX c) {
    {   /* 0046aa83 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46aa89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aa83u; recomp_jump(c, 0x46aa89u); return;
}

void fn_0046aa89(X86 *RECOMP_CTX c) {
    {   /* 0046aa89 PUSH 0x89eea4 */
        uint32_t v_ = 0x89eea4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aa89u; recomp_jump(c, 0x46aa8eu); return;
}

void fn_0046aa8e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aa8e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aa8eu; recomp_jump(c, 0x46aa91u); return;
}

void fn_0046aa91(X86 *RECOMP_CTX c) {
    {   /* 0046aa91 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46aa97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aa91u; recomp_jump(c, 0x46aa97u); return;
}

void fn_0046aa97(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x538u);  /* 0046aa97 LEA EAX,dword ptr [ESI + 0x538] */
    c->eip = 0x46aa97u; recomp_jump(c, 0x46aa9du); return;
}

void fn_0046aa9d(X86 *RECOMP_CTX c) {
    {   /* 0046aa9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aa9du; recomp_jump(c, 0x46aa9eu); return;
}

void fn_0046aa9e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aa9e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aa9eu; recomp_jump(c, 0x46aaa1u); return;
}

void fn_0046aaa1(X86 *RECOMP_CTX c) {
    {   /* 0046aaa1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aaa1u; recomp_jump(c, 0x46aaa2u); return;
}

void fn_0046aaa2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046aaa2 MOV ECX,ESI */
    c->eip = 0x46aaa2u; recomp_jump(c, 0x46aaa4u); return;
}

void fn_0046aaa4(X86 *RECOMP_CTX c) {
    {   /* 0046aaa4 CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aaa9u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x46aaa4u; recomp_jump(c, 0x46aaa9u); return;
}

void fn_0046aaa9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aaa9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aaa9u; recomp_jump(c, 0x46aaacu); return;
}

void fn_0046aaac(X86 *RECOMP_CTX c) {
    {   /* 0046aaac CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46aab2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aaacu; recomp_jump(c, 0x46aab2u); return;
}

void fn_0046aab2(X86 *RECOMP_CTX c) {
    {   /* 0046aab2 PUSH 0x89ee90 */
        uint32_t v_ = 0x89ee90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aab2u; recomp_jump(c, 0x46aab7u); return;
}

void fn_0046aab7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aab7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aab7u; recomp_jump(c, 0x46aabau); return;
}

void fn_0046aaba(X86 *RECOMP_CTX c) {
    {   /* 0046aaba CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46aac0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aabau; recomp_jump(c, 0x46aac0u); return;
}

void fn_0046aac0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x53cu);  /* 0046aac0 LEA EAX,dword ptr [ESI + 0x53c] */
    c->eip = 0x46aac0u; recomp_jump(c, 0x46aac6u); return;
}

void fn_0046aac6(X86 *RECOMP_CTX c) {
    {   /* 0046aac6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aac6u; recomp_jump(c, 0x46aac7u); return;
}

void fn_0046aac7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046aac7 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aac7u; recomp_jump(c, 0x46aacau); return;
}

void fn_0046aaca(X86 *RECOMP_CTX c) {
    {   /* 0046aaca PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aacau; recomp_jump(c, 0x46aacbu); return;
}

void fn_0046aacb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046aacb MOV ECX,ESI */
    c->eip = 0x46aacbu; recomp_jump(c, 0x46aacdu); return;
}

void fn_0046aacd(X86 *RECOMP_CTX c) {
    {   /* 0046aacd CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aad2u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46aacdu; recomp_jump(c, 0x46aad2u); return;
}

void fn_0046aad2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aad2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aad2u; recomp_jump(c, 0x46aad5u); return;
}

void fn_0046aad5(X86 *RECOMP_CTX c) {
    {   /* 0046aad5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46aadbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aad5u; recomp_jump(c, 0x46aadbu); return;
}

void fn_0046aadb(X86 *RECOMP_CTX c) {
    {   /* 0046aadb PUSH 0x89ee78 */
        uint32_t v_ = 0x89ee78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aadbu; recomp_jump(c, 0x46aae0u); return;
}

void fn_0046aae0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aae0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aae0u; recomp_jump(c, 0x46aae3u); return;
}

void fn_0046aae3(X86 *RECOMP_CTX c) {
    {   /* 0046aae3 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46aae9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aae3u; recomp_jump(c, 0x46aae9u); return;
}

void fn_0046aae9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x540u);  /* 0046aae9 LEA EAX,dword ptr [ESI + 0x540] */
    c->eip = 0x46aae9u; recomp_jump(c, 0x46aaefu); return;
}

void fn_0046aaef(X86 *RECOMP_CTX c) {
    {   /* 0046aaef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aaefu; recomp_jump(c, 0x46aaf0u); return;
}

void fn_0046aaf0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046aaf0 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aaf0u; recomp_jump(c, 0x46aaf3u); return;
}

void fn_0046aaf3(X86 *RECOMP_CTX c) {
    {   /* 0046aaf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aaf3u; recomp_jump(c, 0x46aaf4u); return;
}

void fn_0046aaf4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046aaf4 MOV ECX,ESI */
    c->eip = 0x46aaf4u; recomp_jump(c, 0x46aaf6u); return;
}

void fn_0046aaf6(X86 *RECOMP_CTX c) {
    {   /* 0046aaf6 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aafbu);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46aaf6u; recomp_jump(c, 0x46aafbu); return;
}

void fn_0046aafb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aafb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aafbu; recomp_jump(c, 0x46aafeu); return;
}

void fn_0046aafe(X86 *RECOMP_CTX c) {
    {   /* 0046aafe CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ab04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aafeu; recomp_jump(c, 0x46ab04u); return;
}

void fn_0046ab04(X86 *RECOMP_CTX c) {
    {   /* 0046ab04 PUSH 0x89ee64 */
        uint32_t v_ = 0x89ee64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ab04u; recomp_jump(c, 0x46ab09u); return;
}

void fn_0046ab09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ab09 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ab09u; recomp_jump(c, 0x46ab0cu); return;
}

void fn_0046ab0c(X86 *RECOMP_CTX c) {
    {   /* 0046ab0c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ab12u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ab0cu; recomp_jump(c, 0x46ab12u); return;
}

void fn_0046ab12(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x544u);  /* 0046ab12 LEA EAX,dword ptr [ESI + 0x544] */
    c->eip = 0x46ab12u; recomp_jump(c, 0x46ab18u); return;
}

void fn_0046ab18(X86 *RECOMP_CTX c) {
    {   /* 0046ab18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ab18u; recomp_jump(c, 0x46ab19u); return;
}

void fn_0046ab19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ab19 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ab19u; recomp_jump(c, 0x46ab1cu); return;
}

void fn_0046ab1c(X86 *RECOMP_CTX c) {
    {   /* 0046ab1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ab1cu; recomp_jump(c, 0x46ab1du); return;
}

void fn_0046ab1d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ab1d MOV ECX,ESI */
    c->eip = 0x46ab1du; recomp_jump(c, 0x46ab1fu); return;
}

void fn_0046ab1f(X86 *RECOMP_CTX c) {
    {   /* 0046ab1f CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab24u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46ab1fu; recomp_jump(c, 0x46ab24u); return;
}

void fn_0046ab24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ab24 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ab24u; recomp_jump(c, 0x46ab27u); return;
}

void fn_0046ab27(X86 *RECOMP_CTX c) {
    {   /* 0046ab27 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ab2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ab27u; recomp_jump(c, 0x46ab2du); return;
}

void fn_0046ab2d(X86 *RECOMP_CTX c) {
    {   /* 0046ab2d PUSH 0x89ee50 */
        uint32_t v_ = 0x89ee50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ab2du; recomp_jump(c, 0x46ab32u); return;
}

void fn_0046ab32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ab32 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ab32u; recomp_jump(c, 0x46ab35u); return;
}

void fn_0046ab35(X86 *RECOMP_CTX c) {
    {   /* 0046ab35 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ab3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ab35u; recomp_jump(c, 0x46ab3bu); return;
}

void fn_0046ab3b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x548u);  /* 0046ab3b LEA EAX,dword ptr [ESI + 0x548] */
    c->eip = 0x46ab3bu; recomp_jump(c, 0x46ab41u); return;
}

void fn_0046ab41(X86 *RECOMP_CTX c) {
    {   /* 0046ab41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ab41u; recomp_jump(c, 0x46ab42u); return;
}

void fn_0046ab42(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046ab42 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ab42u; recomp_jump(c, 0x46ab45u); return;
}

void fn_0046ab45(X86 *RECOMP_CTX c) {
    {   /* 0046ab45 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ab45u; recomp_jump(c, 0x46ab46u); return;
}

void fn_0046ab46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ab46 MOV ECX,ESI */
    c->eip = 0x46ab46u; recomp_jump(c, 0x46ab48u); return;
}

void fn_0046ab48(X86 *RECOMP_CTX c) {
    {   /* 0046ab48 CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab4du);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x46ab48u; recomp_jump(c, 0x46ab4du); return;
}

void fn_0046ab4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ab4d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ab4du; recomp_jump(c, 0x46ab50u); return;
}

void fn_0046ab50(X86 *RECOMP_CTX c) {
    {   /* 0046ab50 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ab56u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ab50u; recomp_jump(c, 0x46ab56u); return;
}

void fn_0046ab56(X86 *RECOMP_CTX c) {
    {   /* 0046ab56 PUSH 0x89ee3c */
        uint32_t v_ = 0x89ee3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ab56u; recomp_jump(c, 0x46ab5bu); return;
}

void fn_0046ab5b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ab5b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ab5bu; recomp_jump(c, 0x46ab5eu); return;
}

void fn_0046ab5e(X86 *RECOMP_CTX c) {
    {   /* 0046ab5e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ab64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ab5eu; recomp_jump(c, 0x46ab64u); return;
}

void fn_0046ab64(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xdcu);  /* 0046ab64 LEA EAX,dword ptr [ESI + 0xdc] */
    c->eip = 0x46ab64u; recomp_jump(c, 0x46ab6au); return;
}

void fn_0046ab6a(X86 *RECOMP_CTX c) {
    {   /* 0046ab6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ab6au; recomp_jump(c, 0x46ab6bu); return;
}

void fn_0046ab6b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046ab6b LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ab6bu; recomp_jump(c, 0x46ab6eu); return;
}

void fn_0046ab6e(X86 *RECOMP_CTX c) {
    {   /* 0046ab6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ab6eu; recomp_jump(c, 0x46ab6fu); return;
}

void fn_0046ab6f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ab6f MOV ECX,ESI */
    c->eip = 0x46ab6fu; recomp_jump(c, 0x46ab71u); return;
}

void fn_0046ab71(X86 *RECOMP_CTX c) {
    {   /* 0046ab71 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab76u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ab71u; recomp_jump(c, 0x46ab76u); return;
}

void fn_0046ab76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ab76 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ab76u; recomp_jump(c, 0x46ab79u); return;
}

void fn_0046ab79(X86 *RECOMP_CTX c) {
    {   /* 0046ab79 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ab7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ab79u; recomp_jump(c, 0x46ab7fu); return;
}

void fn_0046ab7f(X86 *RECOMP_CTX c) {
    {   /* 0046ab7f PUSH 0x89ee24 */
        uint32_t v_ = 0x89ee24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ab7fu; recomp_jump(c, 0x46ab84u); return;
}

void fn_0046ab84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ab84 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ab84u; recomp_jump(c, 0x46ab87u); return;
}

void fn_0046ab87(X86 *RECOMP_CTX c) {
    {   /* 0046ab87 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ab8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ab87u; recomp_jump(c, 0x46ab8du); return;
}

void fn_0046ab8d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xd8u);  /* 0046ab8d LEA EAX,dword ptr [ESI + 0xd8] */
    c->eip = 0x46ab8du; recomp_jump(c, 0x46ab93u); return;
}

void fn_0046ab93(X86 *RECOMP_CTX c) {
    {   /* 0046ab93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ab93u; recomp_jump(c, 0x46ab94u); return;
}

void fn_0046ab94(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ab94 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ab94u; recomp_jump(c, 0x46ab97u); return;
}

void fn_0046ab97(X86 *RECOMP_CTX c) {
    {   /* 0046ab97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ab97u; recomp_jump(c, 0x46ab98u); return;
}

void fn_0046ab98(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ab98 MOV ECX,ESI */
    c->eip = 0x46ab98u; recomp_jump(c, 0x46ab9au); return;
}

void fn_0046ab9a(X86 *RECOMP_CTX c) {
    {   /* 0046ab9a CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab9fu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ab9au; recomp_jump(c, 0x46ab9fu); return;
}

void fn_0046ab9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ab9f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ab9fu; recomp_jump(c, 0x46aba2u); return;
}

void fn_0046aba2(X86 *RECOMP_CTX c) {
    {   /* 0046aba2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46aba8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aba2u; recomp_jump(c, 0x46aba8u); return;
}

void fn_0046aba8(X86 *RECOMP_CTX c) {
    {   /* 0046aba8 PUSH 0x89ee18 */
        uint32_t v_ = 0x89ee18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aba8u; recomp_jump(c, 0x46abadu); return;
}

void fn_0046abad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046abad LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46abadu; recomp_jump(c, 0x46abb0u); return;
}

void fn_0046abb0(X86 *RECOMP_CTX c) {
    {   /* 0046abb0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46abb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46abb0u; recomp_jump(c, 0x46abb6u); return;
}

void fn_0046abb6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1aau);  /* 0046abb6 LEA EAX,dword ptr [ESI + 0x1aa] */
    c->eip = 0x46abb6u; recomp_jump(c, 0x46abbcu); return;
}

void fn_0046abbc(X86 *RECOMP_CTX c) {
    {   /* 0046abbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46abbcu; recomp_jump(c, 0x46abbdu); return;
}

void fn_0046abbd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046abbd LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46abbdu; recomp_jump(c, 0x46abc0u); return;
}

void fn_0046abc0(X86 *RECOMP_CTX c) {
    {   /* 0046abc0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46abc0u; recomp_jump(c, 0x46abc1u); return;
}

void fn_0046abc1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046abc1 MOV ECX,ESI */
    c->eip = 0x46abc1u; recomp_jump(c, 0x46abc3u); return;
}

void fn_0046abc3(X86 *RECOMP_CTX c) {
    {   /* 0046abc3 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46abc8u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46abc3u; recomp_jump(c, 0x46abc8u); return;
}

void fn_0046abc8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046abc8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46abc8u; recomp_jump(c, 0x46abcbu); return;
}

void fn_0046abcb(X86 *RECOMP_CTX c) {
    {   /* 0046abcb CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46abd1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46abcbu; recomp_jump(c, 0x46abd1u); return;
}

void fn_0046abd1(X86 *RECOMP_CTX c) {
    {   /* 0046abd1 PUSH 0x89ee04 */
        uint32_t v_ = 0x89ee04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46abd1u; recomp_jump(c, 0x46abd6u); return;
}

void fn_0046abd6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046abd6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46abd6u; recomp_jump(c, 0x46abd9u); return;
}

void fn_0046abd9(X86 *RECOMP_CTX c) {
    {   /* 0046abd9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46abdfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46abd9u; recomp_jump(c, 0x46abdfu); return;
}

void fn_0046abdf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xe8u);  /* 0046abdf LEA EAX,dword ptr [ESI + 0xe8] */
    c->eip = 0x46abdfu; recomp_jump(c, 0x46abe5u); return;
}

void fn_0046abe5(X86 *RECOMP_CTX c) {
    {   /* 0046abe5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46abe5u; recomp_jump(c, 0x46abe6u); return;
}

void fn_0046abe6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046abe6 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46abe6u; recomp_jump(c, 0x46abe9u); return;
}

void fn_0046abe9(X86 *RECOMP_CTX c) {
    {   /* 0046abe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46abe9u; recomp_jump(c, 0x46abeau); return;
}

void fn_0046abea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046abea MOV ECX,ESI */
    c->eip = 0x46abeau; recomp_jump(c, 0x46abecu); return;
}

void fn_0046abec(X86 *RECOMP_CTX c) {
    {   /* 0046abec CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46abf1u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46abecu; recomp_jump(c, 0x46abf1u); return;
}

void fn_0046abf1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046abf1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46abf1u; recomp_jump(c, 0x46abf4u); return;
}

void fn_0046abf4(X86 *RECOMP_CTX c) {
    {   /* 0046abf4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46abfau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46abf4u; recomp_jump(c, 0x46abfau); return;
}

void fn_0046abfa(X86 *RECOMP_CTX c) {
    {   /* 0046abfa PUSH 0x89edf0 */
        uint32_t v_ = 0x89edf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46abfau; recomp_jump(c, 0x46abffu); return;
}

void fn_0046abff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046abff LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46abffu; recomp_jump(c, 0x46ac02u); return;
}

void fn_0046ac02(X86 *RECOMP_CTX c) {
    {   /* 0046ac02 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ac08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ac02u; recomp_jump(c, 0x46ac08u); return;
}

void fn_0046ac08(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xecu);  /* 0046ac08 LEA EAX,dword ptr [ESI + 0xec] */
    c->eip = 0x46ac08u; recomp_jump(c, 0x46ac0eu); return;
}

void fn_0046ac0e(X86 *RECOMP_CTX c) {
    {   /* 0046ac0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ac0eu; recomp_jump(c, 0x46ac0fu); return;
}

void fn_0046ac0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ac0f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ac0fu; recomp_jump(c, 0x46ac12u); return;
}

void fn_0046ac12(X86 *RECOMP_CTX c) {
    {   /* 0046ac12 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ac12u; recomp_jump(c, 0x46ac13u); return;
}

void fn_0046ac13(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ac13 MOV ECX,ESI */
    c->eip = 0x46ac13u; recomp_jump(c, 0x46ac15u); return;
}

void fn_0046ac15(X86 *RECOMP_CTX c) {
    {   /* 0046ac15 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac1au);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ac15u; recomp_jump(c, 0x46ac1au); return;
}

void fn_0046ac1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ac1a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ac1au; recomp_jump(c, 0x46ac1du); return;
}

void fn_0046ac1d(X86 *RECOMP_CTX c) {
    {   /* 0046ac1d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ac23u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ac1du; recomp_jump(c, 0x46ac23u); return;
}

void fn_0046ac23(X86 *RECOMP_CTX c) {
    {   /* 0046ac23 PUSH 0x89eddc */
        uint32_t v_ = 0x89eddcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ac23u; recomp_jump(c, 0x46ac28u); return;
}

void fn_0046ac28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ac28 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ac28u; recomp_jump(c, 0x46ac2bu); return;
}

void fn_0046ac2b(X86 *RECOMP_CTX c) {
    {   /* 0046ac2b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ac31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ac2bu; recomp_jump(c, 0x46ac31u); return;
}

void fn_0046ac31(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xf0u);  /* 0046ac31 LEA EAX,dword ptr [ESI + 0xf0] */
    c->eip = 0x46ac31u; recomp_jump(c, 0x46ac37u); return;
}

void fn_0046ac37(X86 *RECOMP_CTX c) {
    {   /* 0046ac37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ac37u; recomp_jump(c, 0x46ac38u); return;
}

void fn_0046ac38(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046ac38 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ac38u; recomp_jump(c, 0x46ac3bu); return;
}

void fn_0046ac3b(X86 *RECOMP_CTX c) {
    {   /* 0046ac3b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ac3bu; recomp_jump(c, 0x46ac3cu); return;
}

void fn_0046ac3c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ac3c MOV ECX,ESI */
    c->eip = 0x46ac3cu; recomp_jump(c, 0x46ac3eu); return;
}

void fn_0046ac3e(X86 *RECOMP_CTX c) {
    {   /* 0046ac3e CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac43u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ac3eu; recomp_jump(c, 0x46ac43u); return;
}

void fn_0046ac43(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ac43 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ac43u; recomp_jump(c, 0x46ac46u); return;
}

void fn_0046ac46(X86 *RECOMP_CTX c) {
    {   /* 0046ac46 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ac4cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ac46u; recomp_jump(c, 0x46ac4cu); return;
}

void fn_0046ac4c(X86 *RECOMP_CTX c) {
    {   /* 0046ac4c PUSH 0x89edc8 */
        uint32_t v_ = 0x89edc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ac4cu; recomp_jump(c, 0x46ac51u); return;
}

void fn_0046ac51(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ac51 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ac51u; recomp_jump(c, 0x46ac54u); return;
}

void fn_0046ac54(X86 *RECOMP_CTX c) {
    {   /* 0046ac54 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ac5au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ac54u; recomp_jump(c, 0x46ac5au); return;
}

void fn_0046ac5a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xf4u);  /* 0046ac5a LEA EAX,dword ptr [ESI + 0xf4] */
    c->eip = 0x46ac5au; recomp_jump(c, 0x46ac60u); return;
}

void fn_0046ac60(X86 *RECOMP_CTX c) {
    {   /* 0046ac60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ac60u; recomp_jump(c, 0x46ac61u); return;
}

void fn_0046ac61(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046ac61 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ac61u; recomp_jump(c, 0x46ac64u); return;
}

void fn_0046ac64(X86 *RECOMP_CTX c) {
    {   /* 0046ac64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ac64u; recomp_jump(c, 0x46ac65u); return;
}

void fn_0046ac65(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ac65 MOV ECX,ESI */
    c->eip = 0x46ac65u; recomp_jump(c, 0x46ac67u); return;
}

void fn_0046ac67(X86 *RECOMP_CTX c) {
    {   /* 0046ac67 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac6cu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ac67u; recomp_jump(c, 0x46ac6cu); return;
}

void fn_0046ac6c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ac6c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ac6cu; recomp_jump(c, 0x46ac6fu); return;
}

void fn_0046ac6f(X86 *RECOMP_CTX c) {
    {   /* 0046ac6f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ac75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ac6fu; recomp_jump(c, 0x46ac75u); return;
}

void fn_0046ac75(X86 *RECOMP_CTX c) {
    {   /* 0046ac75 PUSH 0x89edb4 */
        uint32_t v_ = 0x89edb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ac75u; recomp_jump(c, 0x46ac7au); return;
}

void fn_0046ac7a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ac7a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ac7au; recomp_jump(c, 0x46ac7du); return;
}

void fn_0046ac7d(X86 *RECOMP_CTX c) {
    {   /* 0046ac7d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ac83u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ac7du; recomp_jump(c, 0x46ac83u); return;
}

void fn_0046ac83(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x178u);  /* 0046ac83 LEA EAX,dword ptr [ESI + 0x178] */
    c->eip = 0x46ac83u; recomp_jump(c, 0x46ac89u); return;
}

void fn_0046ac89(X86 *RECOMP_CTX c) {
    {   /* 0046ac89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ac89u; recomp_jump(c, 0x46ac8au); return;
}

void fn_0046ac8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ac8a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ac8au; recomp_jump(c, 0x46ac8du); return;
}

void fn_0046ac8d(X86 *RECOMP_CTX c) {
    {   /* 0046ac8d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ac8du; recomp_jump(c, 0x46ac8eu); return;
}

void fn_0046ac8e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ac8e MOV ECX,ESI */
    c->eip = 0x46ac8eu; recomp_jump(c, 0x46ac90u); return;
}

void fn_0046ac90(X86 *RECOMP_CTX c) {
    {   /* 0046ac90 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac95u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ac90u; recomp_jump(c, 0x46ac95u); return;
}

void fn_0046ac95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ac95 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ac95u; recomp_jump(c, 0x46ac98u); return;
}

void fn_0046ac98(X86 *RECOMP_CTX c) {
    {   /* 0046ac98 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ac9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ac98u; recomp_jump(c, 0x46ac9eu); return;
}

void fn_0046ac9e(X86 *RECOMP_CTX c) {
    {   /* 0046ac9e PUSH 0x89eda0 */
        uint32_t v_ = 0x89eda0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ac9eu; recomp_jump(c, 0x46aca3u); return;
}

void fn_0046aca3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aca3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aca3u; recomp_jump(c, 0x46aca6u); return;
}

void fn_0046aca6(X86 *RECOMP_CTX c) {
    {   /* 0046aca6 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46acacu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aca6u; recomp_jump(c, 0x46acacu); return;
}

void fn_0046acac(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x17cu);  /* 0046acac LEA EAX,dword ptr [ESI + 0x17c] */
    c->eip = 0x46acacu; recomp_jump(c, 0x46acb2u); return;
}

void fn_0046acb2(X86 *RECOMP_CTX c) {
    {   /* 0046acb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46acb2u; recomp_jump(c, 0x46acb3u); return;
}

void fn_0046acb3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046acb3 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46acb3u; recomp_jump(c, 0x46acb6u); return;
}

void fn_0046acb6(X86 *RECOMP_CTX c) {
    {   /* 0046acb6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46acb6u; recomp_jump(c, 0x46acb7u); return;
}

void fn_0046acb7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046acb7 MOV ECX,ESI */
    c->eip = 0x46acb7u; recomp_jump(c, 0x46acb9u); return;
}

void fn_0046acb9(X86 *RECOMP_CTX c) {
    {   /* 0046acb9 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46acbeu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46acb9u; recomp_jump(c, 0x46acbeu); return;
}

void fn_0046acbe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046acbe LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46acbeu; recomp_jump(c, 0x46acc1u); return;
}

void fn_0046acc1(X86 *RECOMP_CTX c) {
    {   /* 0046acc1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46acc7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46acc1u; recomp_jump(c, 0x46acc7u); return;
}

void fn_0046acc7(X86 *RECOMP_CTX c) {
    {   /* 0046acc7 PUSH 0x89ed8c */
        uint32_t v_ = 0x89ed8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46acc7u; recomp_jump(c, 0x46acccu); return;
}

void fn_0046accc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046accc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46acccu; recomp_jump(c, 0x46accfu); return;
}

void fn_0046accf(X86 *RECOMP_CTX c) {
    {   /* 0046accf CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46acd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46accfu; recomp_jump(c, 0x46acd5u); return;
}

void fn_0046acd5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x180u);  /* 0046acd5 LEA EAX,dword ptr [ESI + 0x180] */
    c->eip = 0x46acd5u; recomp_jump(c, 0x46acdbu); return;
}

void fn_0046acdb(X86 *RECOMP_CTX c) {
    {   /* 0046acdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46acdbu; recomp_jump(c, 0x46acdcu); return;
}

void fn_0046acdc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046acdc LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46acdcu; recomp_jump(c, 0x46acdfu); return;
}

void fn_0046acdf(X86 *RECOMP_CTX c) {
    {   /* 0046acdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46acdfu; recomp_jump(c, 0x46ace0u); return;
}

void fn_0046ace0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ace0 MOV ECX,ESI */
    c->eip = 0x46ace0u; recomp_jump(c, 0x46ace2u); return;
}

void fn_0046ace2(X86 *RECOMP_CTX c) {
    {   /* 0046ace2 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ace7u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ace2u; recomp_jump(c, 0x46ace7u); return;
}

void fn_0046ace7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ace7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ace7u; recomp_jump(c, 0x46aceau); return;
}

void fn_0046acea(X86 *RECOMP_CTX c) {
    {   /* 0046acea CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46acf0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aceau; recomp_jump(c, 0x46acf0u); return;
}

void fn_0046acf0(X86 *RECOMP_CTX c) {
    {   /* 0046acf0 PUSH 0x89ed78 */
        uint32_t v_ = 0x89ed78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46acf0u; recomp_jump(c, 0x46acf5u); return;
}

void fn_0046acf5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046acf5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46acf5u; recomp_jump(c, 0x46acf8u); return;
}

void fn_0046acf8(X86 *RECOMP_CTX c) {
    {   /* 0046acf8 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46acfeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46acf8u; recomp_jump(c, 0x46acfeu); return;
}

void fn_0046acfe(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x184u);  /* 0046acfe LEA EAX,dword ptr [ESI + 0x184] */
    c->eip = 0x46acfeu; recomp_jump(c, 0x46ad04u); return;
}

void fn_0046ad04(X86 *RECOMP_CTX c) {
    {   /* 0046ad04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ad04u; recomp_jump(c, 0x46ad05u); return;
}

void fn_0046ad05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ad05 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ad05u; recomp_jump(c, 0x46ad08u); return;
}

void fn_0046ad08(X86 *RECOMP_CTX c) {
    {   /* 0046ad08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ad08u; recomp_jump(c, 0x46ad09u); return;
}

void fn_0046ad09(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ad09 MOV ECX,ESI */
    c->eip = 0x46ad09u; recomp_jump(c, 0x46ad0bu); return;
}

void fn_0046ad0b(X86 *RECOMP_CTX c) {
    {   /* 0046ad0b CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ad10u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ad0bu; recomp_jump(c, 0x46ad10u); return;
}

void fn_0046ad10(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ad10 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ad10u; recomp_jump(c, 0x46ad13u); return;
}

void fn_0046ad13(X86 *RECOMP_CTX c) {
    {   /* 0046ad13 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ad19u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ad13u; recomp_jump(c, 0x46ad19u); return;
}

void fn_0046ad19(X86 *RECOMP_CTX c) {
    {   /* 0046ad19 PUSH 0x89ed68 */
        uint32_t v_ = 0x89ed68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ad19u; recomp_jump(c, 0x46ad1eu); return;
}

void fn_0046ad1e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ad1e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ad1eu; recomp_jump(c, 0x46ad21u); return;
}

void fn_0046ad21(X86 *RECOMP_CTX c) {
    {   /* 0046ad21 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ad27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ad21u; recomp_jump(c, 0x46ad27u); return;
}

void fn_0046ad27(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xe0u);  /* 0046ad27 LEA EAX,dword ptr [ESI + 0xe0] */
    c->eip = 0x46ad27u; recomp_jump(c, 0x46ad2du); return;
}

void fn_0046ad2d(X86 *RECOMP_CTX c) {
    {   /* 0046ad2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ad2du; recomp_jump(c, 0x46ad2eu); return;
}

void fn_0046ad2e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046ad2e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ad2eu; recomp_jump(c, 0x46ad31u); return;
}

void fn_0046ad31(X86 *RECOMP_CTX c) {
    {   /* 0046ad31 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ad31u; recomp_jump(c, 0x46ad32u); return;
}

void fn_0046ad32(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ad32 MOV ECX,ESI */
    c->eip = 0x46ad32u; recomp_jump(c, 0x46ad34u); return;
}

void fn_0046ad34(X86 *RECOMP_CTX c) {
    {   /* 0046ad34 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ad39u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ad34u; recomp_jump(c, 0x46ad39u); return;
}

void fn_0046ad39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ad39 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ad39u; recomp_jump(c, 0x46ad3cu); return;
}

void fn_0046ad3c(X86 *RECOMP_CTX c) {
    {   /* 0046ad3c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ad42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ad3cu; recomp_jump(c, 0x46ad42u); return;
}

void fn_0046ad42(X86 *RECOMP_CTX c) {
    {   /* 0046ad42 PUSH 0x89ed54 */
        uint32_t v_ = 0x89ed54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ad42u; recomp_jump(c, 0x46ad47u); return;
}

void fn_0046ad47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ad47 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ad47u; recomp_jump(c, 0x46ad4au); return;
}

void fn_0046ad4a(X86 *RECOMP_CTX c) {
    {   /* 0046ad4a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ad50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ad4au; recomp_jump(c, 0x46ad50u); return;
}

void fn_0046ad50(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xe4u);  /* 0046ad50 LEA EAX,dword ptr [ESI + 0xe4] */
    c->eip = 0x46ad50u; recomp_jump(c, 0x46ad56u); return;
}

void fn_0046ad56(X86 *RECOMP_CTX c) {
    {   /* 0046ad56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ad56u; recomp_jump(c, 0x46ad57u); return;
}

void fn_0046ad57(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046ad57 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ad57u; recomp_jump(c, 0x46ad5au); return;
}

void fn_0046ad5a(X86 *RECOMP_CTX c) {
    {   /* 0046ad5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ad5au; recomp_jump(c, 0x46ad5bu); return;
}

void fn_0046ad5b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ad5b MOV ECX,ESI */
    c->eip = 0x46ad5bu; recomp_jump(c, 0x46ad5du); return;
}

void fn_0046ad5d(X86 *RECOMP_CTX c) {
    {   /* 0046ad5d CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ad62u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ad5du; recomp_jump(c, 0x46ad62u); return;
}

void fn_0046ad62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ad62 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ad62u; recomp_jump(c, 0x46ad65u); return;
}

void fn_0046ad65(X86 *RECOMP_CTX c) {
    {   /* 0046ad65 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ad6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ad65u; recomp_jump(c, 0x46ad6bu); return;
}

void fn_0046ad6b(X86 *RECOMP_CTX c) {
    {   /* 0046ad6b PUSH 0x89ed44 */
        uint32_t v_ = 0x89ed44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ad6bu; recomp_jump(c, 0x46ad70u); return;
}

void fn_0046ad70(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ad70 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ad70u; recomp_jump(c, 0x46ad73u); return;
}

void fn_0046ad73(X86 *RECOMP_CTX c) {
    {   /* 0046ad73 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ad79u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ad73u; recomp_jump(c, 0x46ad79u); return;
}

void fn_0046ad79(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xf8u);  /* 0046ad79 LEA ECX,dword ptr [ESI + 0xf8] */
    c->eip = 0x46ad79u; recomp_jump(c, 0x46ad7fu); return;
}

void fn_0046ad7f(X86 *RECOMP_CTX c) {
    {   /* 0046ad7f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ad7fu; recomp_jump(c, 0x46ad80u); return;
}

void fn_0046ad80(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046ad80 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ad80u; recomp_jump(c, 0x46ad83u); return;
}

void fn_0046ad83(X86 *RECOMP_CTX c) {
    {   /* 0046ad83 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ad83u; recomp_jump(c, 0x46ad84u); return;
}

void fn_0046ad84(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ad84 MOV ECX,ESI */
    c->eip = 0x46ad84u; recomp_jump(c, 0x46ad86u); return;
}

void fn_0046ad86(X86 *RECOMP_CTX c) {
    {   /* 0046ad86 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ad8bu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ad86u; recomp_jump(c, 0x46ad8bu); return;
}

void fn_0046ad8b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ad8b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ad8bu; recomp_jump(c, 0x46ad8eu); return;
}

void fn_0046ad8e(X86 *RECOMP_CTX c) {
    {   /* 0046ad8e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ad94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ad8eu; recomp_jump(c, 0x46ad94u); return;
}

void fn_0046ad94(X86 *RECOMP_CTX c) {
    {   /* 0046ad94 PUSH 0x89ed30 */
        uint32_t v_ = 0x89ed30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ad94u; recomp_jump(c, 0x46ad99u); return;
}

void fn_0046ad99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ad99 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ad99u; recomp_jump(c, 0x46ad9cu); return;
}

void fn_0046ad9c(X86 *RECOMP_CTX c) {
    {   /* 0046ad9c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ada2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ad9cu; recomp_jump(c, 0x46ada2u); return;
}

void fn_0046ada2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xfcu);  /* 0046ada2 LEA EAX,dword ptr [ESI + 0xfc] */
    c->eip = 0x46ada2u; recomp_jump(c, 0x46ada8u); return;
}

void fn_0046ada8(X86 *RECOMP_CTX c) {
    {   /* 0046ada8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ada8u; recomp_jump(c, 0x46ada9u); return;
}

void fn_0046ada9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ada9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ada9u; recomp_jump(c, 0x46adacu); return;
}

void fn_0046adac(X86 *RECOMP_CTX c) {
    {   /* 0046adac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46adacu; recomp_jump(c, 0x46adadu); return;
}

void fn_0046adad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046adad MOV ECX,ESI */
    c->eip = 0x46adadu; recomp_jump(c, 0x46adafu); return;
}

void fn_0046adaf(X86 *RECOMP_CTX c) {
    {   /* 0046adaf CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46adb4u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46adafu; recomp_jump(c, 0x46adb4u); return;
}

void fn_0046adb4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046adb4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46adb4u; recomp_jump(c, 0x46adb7u); return;
}

void fn_0046adb7(X86 *RECOMP_CTX c) {
    {   /* 0046adb7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46adbdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46adb7u; recomp_jump(c, 0x46adbdu); return;
}

void fn_0046adbd(X86 *RECOMP_CTX c) {
    {   /* 0046adbd PUSH 0x89ed1c */
        uint32_t v_ = 0x89ed1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46adbdu; recomp_jump(c, 0x46adc2u); return;
}

void fn_0046adc2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046adc2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46adc2u; recomp_jump(c, 0x46adc5u); return;
}

void fn_0046adc5(X86 *RECOMP_CTX c) {
    {   /* 0046adc5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46adcbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46adc5u; recomp_jump(c, 0x46adcbu); return;
}

void fn_0046adcb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x100u);  /* 0046adcb LEA EDX,dword ptr [ESI + 0x100] */
    c->eip = 0x46adcbu; recomp_jump(c, 0x46add1u); return;
}

void fn_0046add1(X86 *RECOMP_CTX c) {
    {   /* 0046add1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46add1u; recomp_jump(c, 0x46add2u); return;
}

void fn_0046add2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046add2 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46add2u; recomp_jump(c, 0x46add5u); return;
}

void fn_0046add5(X86 *RECOMP_CTX c) {
    {   /* 0046add5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46add5u; recomp_jump(c, 0x46add6u); return;
}

void fn_0046add6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046add6 MOV ECX,ESI */
    c->eip = 0x46add6u; recomp_jump(c, 0x46add8u); return;
}

void fn_0046add8(X86 *RECOMP_CTX c) {
    {   /* 0046add8 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46adddu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46add8u; recomp_jump(c, 0x46adddu); return;
}

void fn_0046addd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046addd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46adddu; recomp_jump(c, 0x46ade0u); return;
}

void fn_0046ade0(X86 *RECOMP_CTX c) {
    {   /* 0046ade0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ade6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ade0u; recomp_jump(c, 0x46ade6u); return;
}

void fn_0046ade6(X86 *RECOMP_CTX c) {
    {   /* 0046ade6 PUSH 0x89ed08 */
        uint32_t v_ = 0x89ed08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ade6u; recomp_jump(c, 0x46adebu); return;
}

void fn_0046adeb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046adeb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46adebu; recomp_jump(c, 0x46adeeu); return;
}

void fn_0046adee(X86 *RECOMP_CTX c) {
    {   /* 0046adee CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46adf4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46adeeu; recomp_jump(c, 0x46adf4u); return;
}

void fn_0046adf4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x104u);  /* 0046adf4 LEA ECX,dword ptr [ESI + 0x104] */
    c->eip = 0x46adf4u; recomp_jump(c, 0x46adfau); return;
}

void fn_0046adfa(X86 *RECOMP_CTX c) {
    {   /* 0046adfa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46adfau; recomp_jump(c, 0x46adfbu); return;
}

void fn_0046adfb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046adfb LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46adfbu; recomp_jump(c, 0x46adfeu); return;
}

void fn_0046adfe(X86 *RECOMP_CTX c) {
    {   /* 0046adfe PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46adfeu; recomp_jump(c, 0x46adffu); return;
}

void fn_0046adff(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046adff MOV ECX,ESI */
    c->eip = 0x46adffu; recomp_jump(c, 0x46ae01u); return;
}

void fn_0046ae01(X86 *RECOMP_CTX c) {
    {   /* 0046ae01 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ae06u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ae01u; recomp_jump(c, 0x46ae06u); return;
}

void fn_0046ae06(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ae06 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ae06u; recomp_jump(c, 0x46ae09u); return;
}

void fn_0046ae09(X86 *RECOMP_CTX c) {
    {   /* 0046ae09 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ae0fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ae09u; recomp_jump(c, 0x46ae0fu); return;
}

void fn_0046ae0f(X86 *RECOMP_CTX c) {
    {   /* 0046ae0f PUSH 0x89ecf8 */
        uint32_t v_ = 0x89ecf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ae0fu; recomp_jump(c, 0x46ae14u); return;
}

void fn_0046ae14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ae14 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ae14u; recomp_jump(c, 0x46ae17u); return;
}

void fn_0046ae17(X86 *RECOMP_CTX c) {
    {   /* 0046ae17 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ae1du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ae17u; recomp_jump(c, 0x46ae1du); return;
}

void fn_0046ae1d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x108u);  /* 0046ae1d LEA EAX,dword ptr [ESI + 0x108] */
    c->eip = 0x46ae1du; recomp_jump(c, 0x46ae23u); return;
}

void fn_0046ae23(X86 *RECOMP_CTX c) {
    {   /* 0046ae23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ae23u; recomp_jump(c, 0x46ae24u); return;
}

void fn_0046ae24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ae24 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ae24u; recomp_jump(c, 0x46ae27u); return;
}

void fn_0046ae27(X86 *RECOMP_CTX c) {
    {   /* 0046ae27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ae27u; recomp_jump(c, 0x46ae28u); return;
}

void fn_0046ae28(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ae28 MOV ECX,ESI */
    c->eip = 0x46ae28u; recomp_jump(c, 0x46ae2au); return;
}

void fn_0046ae2a(X86 *RECOMP_CTX c) {
    {   /* 0046ae2a CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ae2fu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ae2au; recomp_jump(c, 0x46ae2fu); return;
}

void fn_0046ae2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ae2f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ae2fu; recomp_jump(c, 0x46ae32u); return;
}

void fn_0046ae32(X86 *RECOMP_CTX c) {
    {   /* 0046ae32 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ae38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ae32u; recomp_jump(c, 0x46ae38u); return;
}

void fn_0046ae38(X86 *RECOMP_CTX c) {
    {   /* 0046ae38 PUSH 0x89ece8 */
        uint32_t v_ = 0x89ece8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ae38u; recomp_jump(c, 0x46ae3du); return;
}

void fn_0046ae3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ae3d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ae3du; recomp_jump(c, 0x46ae40u); return;
}

void fn_0046ae40(X86 *RECOMP_CTX c) {
    {   /* 0046ae40 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ae46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ae40u; recomp_jump(c, 0x46ae46u); return;
}

void fn_0046ae46(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x10cu);  /* 0046ae46 LEA EDX,dword ptr [ESI + 0x10c] */
    c->eip = 0x46ae46u; recomp_jump(c, 0x46ae4cu); return;
}

void fn_0046ae4c(X86 *RECOMP_CTX c) {
    {   /* 0046ae4c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ae4cu; recomp_jump(c, 0x46ae4du); return;
}

void fn_0046ae4d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046ae4d LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ae4du; recomp_jump(c, 0x46ae50u); return;
}

void fn_0046ae50(X86 *RECOMP_CTX c) {
    {   /* 0046ae50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ae50u; recomp_jump(c, 0x46ae51u); return;
}

void fn_0046ae51(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ae51 MOV ECX,ESI */
    c->eip = 0x46ae51u; recomp_jump(c, 0x46ae53u); return;
}

void fn_0046ae53(X86 *RECOMP_CTX c) {
    {   /* 0046ae53 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ae58u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ae53u; recomp_jump(c, 0x46ae58u); return;
}

void fn_0046ae58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ae58 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ae58u; recomp_jump(c, 0x46ae5bu); return;
}

void fn_0046ae5b(X86 *RECOMP_CTX c) {
    {   /* 0046ae5b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ae61u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ae5bu; recomp_jump(c, 0x46ae61u); return;
}

void fn_0046ae61(X86 *RECOMP_CTX c) {
    {   /* 0046ae61 PUSH 0x89ecd8 */
        uint32_t v_ = 0x89ecd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ae61u; recomp_jump(c, 0x46ae66u); return;
}

void fn_0046ae66(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ae66 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ae66u; recomp_jump(c, 0x46ae69u); return;
}

void fn_0046ae69(X86 *RECOMP_CTX c) {
    {   /* 0046ae69 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ae6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ae69u; recomp_jump(c, 0x46ae6fu); return;
}

void fn_0046ae6f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x110u);  /* 0046ae6f LEA ECX,dword ptr [ESI + 0x110] */
    c->eip = 0x46ae6fu; recomp_jump(c, 0x46ae75u); return;
}

void fn_0046ae75(X86 *RECOMP_CTX c) {
    {   /* 0046ae75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ae75u; recomp_jump(c, 0x46ae76u); return;
}

void fn_0046ae76(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046ae76 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ae76u; recomp_jump(c, 0x46ae79u); return;
}

void fn_0046ae79(X86 *RECOMP_CTX c) {
    {   /* 0046ae79 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ae79u; recomp_jump(c, 0x46ae7au); return;
}

void fn_0046ae7a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ae7a MOV ECX,ESI */
    c->eip = 0x46ae7au; recomp_jump(c, 0x46ae7cu); return;
}

void fn_0046ae7c(X86 *RECOMP_CTX c) {
    {   /* 0046ae7c CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ae81u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46ae7cu; recomp_jump(c, 0x46ae81u); return;
}

void fn_0046ae81(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ae81 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ae81u; recomp_jump(c, 0x46ae84u); return;
}

void fn_0046ae84(X86 *RECOMP_CTX c) {
    {   /* 0046ae84 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ae8au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ae84u; recomp_jump(c, 0x46ae8au); return;
}

void fn_0046ae8a(X86 *RECOMP_CTX c) {
    {   /* 0046ae8a PUSH 0x89ecc8 */
        uint32_t v_ = 0x89ecc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ae8au; recomp_jump(c, 0x46ae8fu); return;
}

void fn_0046ae8f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ae8f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ae8fu; recomp_jump(c, 0x46ae92u); return;
}

void fn_0046ae92(X86 *RECOMP_CTX c) {
    {   /* 0046ae92 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ae98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ae92u; recomp_jump(c, 0x46ae98u); return;
}

void fn_0046ae98(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x114u);  /* 0046ae98 LEA EAX,dword ptr [ESI + 0x114] */
    c->eip = 0x46ae98u; recomp_jump(c, 0x46ae9eu); return;
}

void fn_0046ae9e(X86 *RECOMP_CTX c) {
    {   /* 0046ae9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ae9eu; recomp_jump(c, 0x46ae9fu); return;
}

void fn_0046ae9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ae9f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ae9fu; recomp_jump(c, 0x46aea2u); return;
}

void fn_0046aea2(X86 *RECOMP_CTX c) {
    {   /* 0046aea2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aea2u; recomp_jump(c, 0x46aea3u); return;
}

void fn_0046aea3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046aea3 MOV ECX,ESI */
    c->eip = 0x46aea3u; recomp_jump(c, 0x46aea5u); return;
}

void fn_0046aea5(X86 *RECOMP_CTX c) {
    {   /* 0046aea5 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aeaau);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46aea5u; recomp_jump(c, 0x46aeaau); return;
}

void fn_0046aeaa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aeaa LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aeaau; recomp_jump(c, 0x46aeadu); return;
}

void fn_0046aead(X86 *RECOMP_CTX c) {
    {   /* 0046aead CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46aeb3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aeadu; recomp_jump(c, 0x46aeb3u); return;
}

void fn_0046aeb3(X86 *RECOMP_CTX c) {
    {   /* 0046aeb3 PUSH 0x89ecb4 */
        uint32_t v_ = 0x89ecb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aeb3u; recomp_jump(c, 0x46aeb8u); return;
}

void fn_0046aeb8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aeb8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aeb8u; recomp_jump(c, 0x46aebbu); return;
}

void fn_0046aebb(X86 *RECOMP_CTX c) {
    {   /* 0046aebb CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46aec1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aebbu; recomp_jump(c, 0x46aec1u); return;
}

void fn_0046aec1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x118u);  /* 0046aec1 LEA EDX,dword ptr [ESI + 0x118] */
    c->eip = 0x46aec1u; recomp_jump(c, 0x46aec7u); return;
}

void fn_0046aec7(X86 *RECOMP_CTX c) {
    {   /* 0046aec7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aec7u; recomp_jump(c, 0x46aec8u); return;
}

void fn_0046aec8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046aec8 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aec8u; recomp_jump(c, 0x46aecbu); return;
}

void fn_0046aecb(X86 *RECOMP_CTX c) {
    {   /* 0046aecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aecbu; recomp_jump(c, 0x46aeccu); return;
}

void fn_0046aecc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046aecc MOV ECX,ESI */
    c->eip = 0x46aeccu; recomp_jump(c, 0x46aeceu); return;
}

void fn_0046aece(X86 *RECOMP_CTX c) {
    {   /* 0046aece CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aed3u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46aeceu; recomp_jump(c, 0x46aed3u); return;
}

void fn_0046aed3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aed3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aed3u; recomp_jump(c, 0x46aed6u); return;
}

void fn_0046aed6(X86 *RECOMP_CTX c) {
    {   /* 0046aed6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46aedcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aed6u; recomp_jump(c, 0x46aedcu); return;
}

void fn_0046aedc(X86 *RECOMP_CTX c) {
    {   /* 0046aedc PUSH 0x89eca0 */
        uint32_t v_ = 0x89eca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aedcu; recomp_jump(c, 0x46aee1u); return;
}

void fn_0046aee1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aee1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aee1u; recomp_jump(c, 0x46aee4u); return;
}

void fn_0046aee4(X86 *RECOMP_CTX c) {
    {   /* 0046aee4 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46aeeau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aee4u; recomp_jump(c, 0x46aeeau); return;
}

void fn_0046aeea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x11cu);  /* 0046aeea LEA ECX,dword ptr [ESI + 0x11c] */
    c->eip = 0x46aeeau; recomp_jump(c, 0x46aef0u); return;
}

void fn_0046aef0(X86 *RECOMP_CTX c) {
    {   /* 0046aef0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aef0u; recomp_jump(c, 0x46aef1u); return;
}

void fn_0046aef1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046aef1 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aef1u; recomp_jump(c, 0x46aef4u); return;
}

void fn_0046aef4(X86 *RECOMP_CTX c) {
    {   /* 0046aef4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46aef4u; recomp_jump(c, 0x46aef5u); return;
}

void fn_0046aef5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046aef5 MOV ECX,ESI */
    c->eip = 0x46aef5u; recomp_jump(c, 0x46aef7u); return;
}

void fn_0046aef7(X86 *RECOMP_CTX c) {
    {   /* 0046aef7 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aefcu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46aef7u; recomp_jump(c, 0x46aefcu); return;
}

void fn_0046aefc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aefc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aefcu; recomp_jump(c, 0x46aeffu); return;
}

void fn_0046aeff(X86 *RECOMP_CTX c) {
    {   /* 0046aeff CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46af05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aeffu; recomp_jump(c, 0x46af05u); return;
}

void fn_0046af05(X86 *RECOMP_CTX c) {
    {   /* 0046af05 PUSH 0x89ec8c */
        uint32_t v_ = 0x89ec8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46af05u; recomp_jump(c, 0x46af0au); return;
}

void fn_0046af0a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046af0a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46af0au; recomp_jump(c, 0x46af0du); return;
}

void fn_0046af0d(X86 *RECOMP_CTX c) {
    {   /* 0046af0d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46af13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46af0du; recomp_jump(c, 0x46af13u); return;
}

void fn_0046af13(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x120u);  /* 0046af13 LEA EAX,dword ptr [ESI + 0x120] */
    c->eip = 0x46af13u; recomp_jump(c, 0x46af19u); return;
}

void fn_0046af19(X86 *RECOMP_CTX c) {
    {   /* 0046af19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46af19u; recomp_jump(c, 0x46af1au); return;
}

void fn_0046af1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046af1a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46af1au; recomp_jump(c, 0x46af1du); return;
}

void fn_0046af1d(X86 *RECOMP_CTX c) {
    {   /* 0046af1d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46af1du; recomp_jump(c, 0x46af1eu); return;
}

void fn_0046af1e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046af1e MOV ECX,ESI */
    c->eip = 0x46af1eu; recomp_jump(c, 0x46af20u); return;
}

void fn_0046af20(X86 *RECOMP_CTX c) {
    {   /* 0046af20 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46af25u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46af20u; recomp_jump(c, 0x46af25u); return;
}

void fn_0046af25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046af25 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46af25u; recomp_jump(c, 0x46af28u); return;
}

void fn_0046af28(X86 *RECOMP_CTX c) {
    {   /* 0046af28 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46af2eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46af28u; recomp_jump(c, 0x46af2eu); return;
}

void fn_0046af2e(X86 *RECOMP_CTX c) {
    {   /* 0046af2e PUSH 0x89ec78 */
        uint32_t v_ = 0x89ec78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46af2eu; recomp_jump(c, 0x46af33u); return;
}

void fn_0046af33(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046af33 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46af33u; recomp_jump(c, 0x46af36u); return;
}

void fn_0046af36(X86 *RECOMP_CTX c) {
    {   /* 0046af36 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46af3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46af36u; recomp_jump(c, 0x46af3cu); return;
}

void fn_0046af3c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x124u);  /* 0046af3c LEA EDX,dword ptr [ESI + 0x124] */
    c->eip = 0x46af3cu; recomp_jump(c, 0x46af42u); return;
}

void fn_0046af42(X86 *RECOMP_CTX c) {
    {   /* 0046af42 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46af42u; recomp_jump(c, 0x46af43u); return;
}

void fn_0046af43(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046af43 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46af43u; recomp_jump(c, 0x46af46u); return;
}

void fn_0046af46(X86 *RECOMP_CTX c) {
    {   /* 0046af46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46af46u; recomp_jump(c, 0x46af47u); return;
}

void fn_0046af47(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046af47 MOV ECX,ESI */
    c->eip = 0x46af47u; recomp_jump(c, 0x46af49u); return;
}

void fn_0046af49(X86 *RECOMP_CTX c) {
    {   /* 0046af49 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46af4eu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46af49u; recomp_jump(c, 0x46af4eu); return;
}

void fn_0046af4e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046af4e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46af4eu; recomp_jump(c, 0x46af51u); return;
}

void fn_0046af51(X86 *RECOMP_CTX c) {
    {   /* 0046af51 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46af57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46af51u; recomp_jump(c, 0x46af57u); return;
}

void fn_0046af57(X86 *RECOMP_CTX c) {
    {   /* 0046af57 PUSH 0x89ec68 */
        uint32_t v_ = 0x89ec68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46af57u; recomp_jump(c, 0x46af5cu); return;
}

void fn_0046af5c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046af5c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46af5cu; recomp_jump(c, 0x46af5fu); return;
}

void fn_0046af5f(X86 *RECOMP_CTX c) {
    {   /* 0046af5f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46af65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46af5fu; recomp_jump(c, 0x46af65u); return;
}

void fn_0046af65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x128u);  /* 0046af65 LEA ECX,dword ptr [ESI + 0x128] */
    c->eip = 0x46af65u; recomp_jump(c, 0x46af6bu); return;
}

void fn_0046af6b(X86 *RECOMP_CTX c) {
    {   /* 0046af6b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46af6bu; recomp_jump(c, 0x46af6cu); return;
}

void fn_0046af6c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046af6c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46af6cu; recomp_jump(c, 0x46af6fu); return;
}

void fn_0046af6f(X86 *RECOMP_CTX c) {
    {   /* 0046af6f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46af6fu; recomp_jump(c, 0x46af70u); return;
}

void fn_0046af70(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046af70 MOV ECX,ESI */
    c->eip = 0x46af70u; recomp_jump(c, 0x46af72u); return;
}

void fn_0046af72(X86 *RECOMP_CTX c) {
    {   /* 0046af72 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46af77u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46af72u; recomp_jump(c, 0x46af77u); return;
}

void fn_0046af77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046af77 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46af77u; recomp_jump(c, 0x46af7au); return;
}

void fn_0046af7a(X86 *RECOMP_CTX c) {
    {   /* 0046af7a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46af80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46af7au; recomp_jump(c, 0x46af80u); return;
}

void fn_0046af80(X86 *RECOMP_CTX c) {
    {   /* 0046af80 PUSH 0x89ec54 */
        uint32_t v_ = 0x89ec54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46af80u; recomp_jump(c, 0x46af85u); return;
}

void fn_0046af85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046af85 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46af85u; recomp_jump(c, 0x46af88u); return;
}

void fn_0046af88(X86 *RECOMP_CTX c) {
    {   /* 0046af88 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46af8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46af88u; recomp_jump(c, 0x46af8eu); return;
}

void fn_0046af8e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x12cu);  /* 0046af8e LEA EAX,dword ptr [ESI + 0x12c] */
    c->eip = 0x46af8eu; recomp_jump(c, 0x46af94u); return;
}

void fn_0046af94(X86 *RECOMP_CTX c) {
    {   /* 0046af94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46af94u; recomp_jump(c, 0x46af95u); return;
}

void fn_0046af95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046af95 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46af95u; recomp_jump(c, 0x46af98u); return;
}

void fn_0046af98(X86 *RECOMP_CTX c) {
    {   /* 0046af98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46af98u; recomp_jump(c, 0x46af99u); return;
}

void fn_0046af99(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046af99 MOV ECX,ESI */
    c->eip = 0x46af99u; recomp_jump(c, 0x46af9bu); return;
}

void fn_0046af9b(X86 *RECOMP_CTX c) {
    {   /* 0046af9b CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46afa0u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46af9bu; recomp_jump(c, 0x46afa0u); return;
}

void fn_0046afa0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046afa0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46afa0u; recomp_jump(c, 0x46afa3u); return;
}

void fn_0046afa3(X86 *RECOMP_CTX c) {
    {   /* 0046afa3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46afa9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46afa3u; recomp_jump(c, 0x46afa9u); return;
}

void fn_0046afa9(X86 *RECOMP_CTX c) {
    {   /* 0046afa9 PUSH 0x89ec44 */
        uint32_t v_ = 0x89ec44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46afa9u; recomp_jump(c, 0x46afaeu); return;
}

void fn_0046afae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046afae LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46afaeu; recomp_jump(c, 0x46afb1u); return;
}

void fn_0046afb1(X86 *RECOMP_CTX c) {
    {   /* 0046afb1 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46afb7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46afb1u; recomp_jump(c, 0x46afb7u); return;
}

void fn_0046afb7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x130u);  /* 0046afb7 LEA EDX,dword ptr [ESI + 0x130] */
    c->eip = 0x46afb7u; recomp_jump(c, 0x46afbdu); return;
}

void fn_0046afbd(X86 *RECOMP_CTX c) {
    {   /* 0046afbd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46afbdu; recomp_jump(c, 0x46afbeu); return;
}

void fn_0046afbe(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046afbe LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46afbeu; recomp_jump(c, 0x46afc1u); return;
}

void fn_0046afc1(X86 *RECOMP_CTX c) {
    {   /* 0046afc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46afc1u; recomp_jump(c, 0x46afc2u); return;
}

void fn_0046afc2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046afc2 MOV ECX,ESI */
    c->eip = 0x46afc2u; recomp_jump(c, 0x46afc4u); return;
}

void fn_0046afc4(X86 *RECOMP_CTX c) {
    {   /* 0046afc4 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46afc9u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46afc4u; recomp_jump(c, 0x46afc9u); return;
}

void fn_0046afc9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046afc9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46afc9u; recomp_jump(c, 0x46afccu); return;
}

void fn_0046afcc(X86 *RECOMP_CTX c) {
    {   /* 0046afcc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46afd2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46afccu; recomp_jump(c, 0x46afd2u); return;
}

void fn_0046afd2(X86 *RECOMP_CTX c) {
    {   /* 0046afd2 PUSH 0x89ec30 */
        uint32_t v_ = 0x89ec30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46afd2u; recomp_jump(c, 0x46afd7u); return;
}

void fn_0046afd7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046afd7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46afd7u; recomp_jump(c, 0x46afdau); return;
}

void fn_0046afda(X86 *RECOMP_CTX c) {
    {   /* 0046afda CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46afe0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46afdau; recomp_jump(c, 0x46afe0u); return;
}

void fn_0046afe0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x134u);  /* 0046afe0 LEA ECX,dword ptr [ESI + 0x134] */
    c->eip = 0x46afe0u; recomp_jump(c, 0x46afe6u); return;
}

void fn_0046afe6(X86 *RECOMP_CTX c) {
    {   /* 0046afe6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46afe6u; recomp_jump(c, 0x46afe7u); return;
}

void fn_0046afe7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046afe7 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46afe7u; recomp_jump(c, 0x46afeau); return;
}

void fn_0046afea(X86 *RECOMP_CTX c) {
    {   /* 0046afea PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46afeau; recomp_jump(c, 0x46afebu); return;
}

void fn_0046afeb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046afeb MOV ECX,ESI */
    c->eip = 0x46afebu; recomp_jump(c, 0x46afedu); return;
}

void fn_0046afed(X86 *RECOMP_CTX c) {
    {   /* 0046afed CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aff2u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46afedu; recomp_jump(c, 0x46aff2u); return;
}

void fn_0046aff2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046aff2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46aff2u; recomp_jump(c, 0x46aff5u); return;
}

void fn_0046aff5(X86 *RECOMP_CTX c) {
    {   /* 0046aff5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46affbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46aff5u; recomp_jump(c, 0x46affbu); return;
}

void fn_0046affb(X86 *RECOMP_CTX c) {
    {   /* 0046affb PUSH 0x89ec1c */
        uint32_t v_ = 0x89ec1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46affbu; recomp_jump(c, 0x46b000u); return;
}

void fn_0046b000(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b000 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b000u; recomp_jump(c, 0x46b003u); return;
}

void fn_0046b003(X86 *RECOMP_CTX c) {
    {   /* 0046b003 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b009u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b003u; recomp_jump(c, 0x46b009u); return;
}

void fn_0046b009(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x138u);  /* 0046b009 LEA EAX,dword ptr [ESI + 0x138] */
    c->eip = 0x46b009u; recomp_jump(c, 0x46b00fu); return;
}

void fn_0046b00f(X86 *RECOMP_CTX c) {
    {   /* 0046b00f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b00fu; recomp_jump(c, 0x46b010u); return;
}

void fn_0046b010(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b010 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b010u; recomp_jump(c, 0x46b013u); return;
}

void fn_0046b013(X86 *RECOMP_CTX c) {
    {   /* 0046b013 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b013u; recomp_jump(c, 0x46b014u); return;
}

void fn_0046b014(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b014 MOV ECX,ESI */
    c->eip = 0x46b014u; recomp_jump(c, 0x46b016u); return;
}

void fn_0046b016(X86 *RECOMP_CTX c) {
    {   /* 0046b016 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b01bu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b016u; recomp_jump(c, 0x46b01bu); return;
}

void fn_0046b01b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b01b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b01bu; recomp_jump(c, 0x46b01eu); return;
}

void fn_0046b01e(X86 *RECOMP_CTX c) {
    {   /* 0046b01e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b024u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b01eu; recomp_jump(c, 0x46b024u); return;
}

void fn_0046b024(X86 *RECOMP_CTX c) {
    {   /* 0046b024 PUSH 0x89ec04 */
        uint32_t v_ = 0x89ec04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b024u; recomp_jump(c, 0x46b029u); return;
}

void fn_0046b029(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b029 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b029u; recomp_jump(c, 0x46b02cu); return;
}

void fn_0046b02c(X86 *RECOMP_CTX c) {
    {   /* 0046b02c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b032u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b02cu; recomp_jump(c, 0x46b032u); return;
}

void fn_0046b032(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x13cu);  /* 0046b032 LEA EDX,dword ptr [ESI + 0x13c] */
    c->eip = 0x46b032u; recomp_jump(c, 0x46b038u); return;
}

void fn_0046b038(X86 *RECOMP_CTX c) {
    {   /* 0046b038 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b038u; recomp_jump(c, 0x46b039u); return;
}

void fn_0046b039(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046b039 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b039u; recomp_jump(c, 0x46b03cu); return;
}

void fn_0046b03c(X86 *RECOMP_CTX c) {
    {   /* 0046b03c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b03cu; recomp_jump(c, 0x46b03du); return;
}

void fn_0046b03d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b03d MOV ECX,ESI */
    c->eip = 0x46b03du; recomp_jump(c, 0x46b03fu); return;
}

void fn_0046b03f(X86 *RECOMP_CTX c) {
    {   /* 0046b03f CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b044u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b03fu; recomp_jump(c, 0x46b044u); return;
}

void fn_0046b044(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b044 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b044u; recomp_jump(c, 0x46b047u); return;
}

void fn_0046b047(X86 *RECOMP_CTX c) {
    {   /* 0046b047 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b04du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b047u; recomp_jump(c, 0x46b04du); return;
}

void fn_0046b04d(X86 *RECOMP_CTX c) {
    {   /* 0046b04d PUSH 0x89ebf0 */
        uint32_t v_ = 0x89ebf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b04du; recomp_jump(c, 0x46b052u); return;
}

void fn_0046b052(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b052 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b052u; recomp_jump(c, 0x46b055u); return;
}

void fn_0046b055(X86 *RECOMP_CTX c) {
    {   /* 0046b055 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b05bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b055u; recomp_jump(c, 0x46b05bu); return;
}

void fn_0046b05b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x140u);  /* 0046b05b LEA ECX,dword ptr [ESI + 0x140] */
    c->eip = 0x46b05bu; recomp_jump(c, 0x46b061u); return;
}

void fn_0046b061(X86 *RECOMP_CTX c) {
    {   /* 0046b061 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b061u; recomp_jump(c, 0x46b062u); return;
}

void fn_0046b062(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046b062 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b062u; recomp_jump(c, 0x46b065u); return;
}

void fn_0046b065(X86 *RECOMP_CTX c) {
    {   /* 0046b065 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b065u; recomp_jump(c, 0x46b066u); return;
}

void fn_0046b066(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b066 MOV ECX,ESI */
    c->eip = 0x46b066u; recomp_jump(c, 0x46b068u); return;
}

void fn_0046b068(X86 *RECOMP_CTX c) {
    {   /* 0046b068 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b06du);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b068u; recomp_jump(c, 0x46b06du); return;
}

void fn_0046b06d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b06d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b06du; recomp_jump(c, 0x46b070u); return;
}

void fn_0046b070(X86 *RECOMP_CTX c) {
    {   /* 0046b070 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b076u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b070u; recomp_jump(c, 0x46b076u); return;
}

void fn_0046b076(X86 *RECOMP_CTX c) {
    {   /* 0046b076 PUSH 0x89ebd8 */
        uint32_t v_ = 0x89ebd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b076u; recomp_jump(c, 0x46b07bu); return;
}

void fn_0046b07b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b07b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b07bu; recomp_jump(c, 0x46b07eu); return;
}

void fn_0046b07e(X86 *RECOMP_CTX c) {
    {   /* 0046b07e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b084u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b07eu; recomp_jump(c, 0x46b084u); return;
}

void fn_0046b084(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x144u);  /* 0046b084 LEA EAX,dword ptr [ESI + 0x144] */
    c->eip = 0x46b084u; recomp_jump(c, 0x46b08au); return;
}

void fn_0046b08a(X86 *RECOMP_CTX c) {
    {   /* 0046b08a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b08au; recomp_jump(c, 0x46b08bu); return;
}

void fn_0046b08b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b08b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b08bu; recomp_jump(c, 0x46b08eu); return;
}

void fn_0046b08e(X86 *RECOMP_CTX c) {
    {   /* 0046b08e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b08eu; recomp_jump(c, 0x46b08fu); return;
}

void fn_0046b08f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b08f MOV ECX,ESI */
    c->eip = 0x46b08fu; recomp_jump(c, 0x46b091u); return;
}

void fn_0046b091(X86 *RECOMP_CTX c) {
    {   /* 0046b091 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b096u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b091u; recomp_jump(c, 0x46b096u); return;
}

void fn_0046b096(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b096 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b096u; recomp_jump(c, 0x46b099u); return;
}

void fn_0046b099(X86 *RECOMP_CTX c) {
    {   /* 0046b099 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b09fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b099u; recomp_jump(c, 0x46b09fu); return;
}

void fn_0046b09f(X86 *RECOMP_CTX c) {
    {   /* 0046b09f PUSH 0x89ebc8 */
        uint32_t v_ = 0x89ebc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b09fu; recomp_jump(c, 0x46b0a4u); return;
}

void fn_0046b0a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b0a4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b0a4u; recomp_jump(c, 0x46b0a7u); return;
}

void fn_0046b0a7(X86 *RECOMP_CTX c) {
    {   /* 0046b0a7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b0adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b0a7u; recomp_jump(c, 0x46b0adu); return;
}

void fn_0046b0ad(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x148u);  /* 0046b0ad LEA EDX,dword ptr [ESI + 0x148] */
    c->eip = 0x46b0adu; recomp_jump(c, 0x46b0b3u); return;
}

void fn_0046b0b3(X86 *RECOMP_CTX c) {
    {   /* 0046b0b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b0b3u; recomp_jump(c, 0x46b0b4u); return;
}

void fn_0046b0b4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046b0b4 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b0b4u; recomp_jump(c, 0x46b0b7u); return;
}

void fn_0046b0b7(X86 *RECOMP_CTX c) {
    {   /* 0046b0b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b0b7u; recomp_jump(c, 0x46b0b8u); return;
}

void fn_0046b0b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b0b8 MOV ECX,ESI */
    c->eip = 0x46b0b8u; recomp_jump(c, 0x46b0bau); return;
}

void fn_0046b0ba(X86 *RECOMP_CTX c) {
    {   /* 0046b0ba CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b0bfu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b0bau; recomp_jump(c, 0x46b0bfu); return;
}

void fn_0046b0bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b0bf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b0bfu; recomp_jump(c, 0x46b0c2u); return;
}

void fn_0046b0c2(X86 *RECOMP_CTX c) {
    {   /* 0046b0c2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b0c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b0c2u; recomp_jump(c, 0x46b0c8u); return;
}

void fn_0046b0c8(X86 *RECOMP_CTX c) {
    {   /* 0046b0c8 PUSH 0x89ebb4 */
        uint32_t v_ = 0x89ebb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b0c8u; recomp_jump(c, 0x46b0cdu); return;
}

void fn_0046b0cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b0cd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b0cdu; recomp_jump(c, 0x46b0d0u); return;
}

void fn_0046b0d0(X86 *RECOMP_CTX c) {
    {   /* 0046b0d0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b0d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b0d0u; recomp_jump(c, 0x46b0d6u); return;
}

void fn_0046b0d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14cu);  /* 0046b0d6 LEA ECX,dword ptr [ESI + 0x14c] */
    c->eip = 0x46b0d6u; recomp_jump(c, 0x46b0dcu); return;
}

void fn_0046b0dc(X86 *RECOMP_CTX c) {
    {   /* 0046b0dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b0dcu; recomp_jump(c, 0x46b0ddu); return;
}

void fn_0046b0dd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046b0dd LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b0ddu; recomp_jump(c, 0x46b0e0u); return;
}

void fn_0046b0e0(X86 *RECOMP_CTX c) {
    {   /* 0046b0e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b0e0u; recomp_jump(c, 0x46b0e1u); return;
}

void fn_0046b0e1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b0e1 MOV ECX,ESI */
    c->eip = 0x46b0e1u; recomp_jump(c, 0x46b0e3u); return;
}

void fn_0046b0e3(X86 *RECOMP_CTX c) {
    {   /* 0046b0e3 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b0e8u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b0e3u; recomp_jump(c, 0x46b0e8u); return;
}

void fn_0046b0e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b0e8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b0e8u; recomp_jump(c, 0x46b0ebu); return;
}

void fn_0046b0eb(X86 *RECOMP_CTX c) {
    {   /* 0046b0eb CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b0f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b0ebu; recomp_jump(c, 0x46b0f1u); return;
}

void fn_0046b0f1(X86 *RECOMP_CTX c) {
    {   /* 0046b0f1 PUSH 0x89eba0 */
        uint32_t v_ = 0x89eba0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b0f1u; recomp_jump(c, 0x46b0f6u); return;
}

void fn_0046b0f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b0f6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b0f6u; recomp_jump(c, 0x46b0f9u); return;
}

void fn_0046b0f9(X86 *RECOMP_CTX c) {
    {   /* 0046b0f9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b0ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b0f9u; recomp_jump(c, 0x46b0ffu); return;
}

void fn_0046b0ff(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x150u);  /* 0046b0ff LEA EAX,dword ptr [ESI + 0x150] */
    c->eip = 0x46b0ffu; recomp_jump(c, 0x46b105u); return;
}

void fn_0046b105(X86 *RECOMP_CTX c) {
    {   /* 0046b105 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b105u; recomp_jump(c, 0x46b106u); return;
}

void fn_0046b106(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b106 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b106u; recomp_jump(c, 0x46b109u); return;
}

void fn_0046b109(X86 *RECOMP_CTX c) {
    {   /* 0046b109 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b109u; recomp_jump(c, 0x46b10au); return;
}

void fn_0046b10a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b10a MOV ECX,ESI */
    c->eip = 0x46b10au; recomp_jump(c, 0x46b10cu); return;
}

void fn_0046b10c(X86 *RECOMP_CTX c) {
    {   /* 0046b10c CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b111u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b10cu; recomp_jump(c, 0x46b111u); return;
}

void fn_0046b111(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b111 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b111u; recomp_jump(c, 0x46b114u); return;
}

void fn_0046b114(X86 *RECOMP_CTX c) {
    {   /* 0046b114 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b11au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b114u; recomp_jump(c, 0x46b11au); return;
}

void fn_0046b11a(X86 *RECOMP_CTX c) {
    {   /* 0046b11a PUSH 0x89eb8c */
        uint32_t v_ = 0x89eb8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b11au; recomp_jump(c, 0x46b11fu); return;
}

void fn_0046b11f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b11f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b11fu; recomp_jump(c, 0x46b122u); return;
}

void fn_0046b122(X86 *RECOMP_CTX c) {
    {   /* 0046b122 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b128u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b122u; recomp_jump(c, 0x46b128u); return;
}

void fn_0046b128(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x154u);  /* 0046b128 LEA EDX,dword ptr [ESI + 0x154] */
    c->eip = 0x46b128u; recomp_jump(c, 0x46b12eu); return;
}

void fn_0046b12e(X86 *RECOMP_CTX c) {
    {   /* 0046b12e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b12eu; recomp_jump(c, 0x46b12fu); return;
}

void fn_0046b12f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046b12f LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b12fu; recomp_jump(c, 0x46b132u); return;
}

void fn_0046b132(X86 *RECOMP_CTX c) {
    {   /* 0046b132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b132u; recomp_jump(c, 0x46b133u); return;
}

void fn_0046b133(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b133 MOV ECX,ESI */
    c->eip = 0x46b133u; recomp_jump(c, 0x46b135u); return;
}

void fn_0046b135(X86 *RECOMP_CTX c) {
    {   /* 0046b135 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b13au);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b135u; recomp_jump(c, 0x46b13au); return;
}

void fn_0046b13a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b13a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b13au; recomp_jump(c, 0x46b13du); return;
}

void fn_0046b13d(X86 *RECOMP_CTX c) {
    {   /* 0046b13d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b143u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b13du; recomp_jump(c, 0x46b143u); return;
}

void fn_0046b143(X86 *RECOMP_CTX c) {
    {   /* 0046b143 PUSH 0x89eb78 */
        uint32_t v_ = 0x89eb78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b143u; recomp_jump(c, 0x46b148u); return;
}

void fn_0046b148(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b148 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b148u; recomp_jump(c, 0x46b14bu); return;
}

void fn_0046b14b(X86 *RECOMP_CTX c) {
    {   /* 0046b14b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b151u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b14bu; recomp_jump(c, 0x46b151u); return;
}

void fn_0046b151(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x158u);  /* 0046b151 LEA ECX,dword ptr [ESI + 0x158] */
    c->eip = 0x46b151u; recomp_jump(c, 0x46b157u); return;
}

void fn_0046b157(X86 *RECOMP_CTX c) {
    {   /* 0046b157 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b157u; recomp_jump(c, 0x46b158u); return;
}

void fn_0046b158(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046b158 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b158u; recomp_jump(c, 0x46b15bu); return;
}

void fn_0046b15b(X86 *RECOMP_CTX c) {
    {   /* 0046b15b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b15bu; recomp_jump(c, 0x46b15cu); return;
}

void fn_0046b15c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b15c MOV ECX,ESI */
    c->eip = 0x46b15cu; recomp_jump(c, 0x46b15eu); return;
}

void fn_0046b15e(X86 *RECOMP_CTX c) {
    {   /* 0046b15e CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b163u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b15eu; recomp_jump(c, 0x46b163u); return;
}

void fn_0046b163(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b163 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b163u; recomp_jump(c, 0x46b166u); return;
}

void fn_0046b166(X86 *RECOMP_CTX c) {
    {   /* 0046b166 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b16cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b166u; recomp_jump(c, 0x46b16cu); return;
}

void fn_0046b16c(X86 *RECOMP_CTX c) {
    {   /* 0046b16c PUSH 0x89eb64 */
        uint32_t v_ = 0x89eb64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b16cu; recomp_jump(c, 0x46b171u); return;
}

void fn_0046b171(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b171 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b171u; recomp_jump(c, 0x46b174u); return;
}

void fn_0046b174(X86 *RECOMP_CTX c) {
    {   /* 0046b174 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b17au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b174u; recomp_jump(c, 0x46b17au); return;
}

void fn_0046b17a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x15cu);  /* 0046b17a LEA EAX,dword ptr [ESI + 0x15c] */
    c->eip = 0x46b17au; recomp_jump(c, 0x46b180u); return;
}

void fn_0046b180(X86 *RECOMP_CTX c) {
    {   /* 0046b180 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b180u; recomp_jump(c, 0x46b181u); return;
}

void fn_0046b181(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b181 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b181u; recomp_jump(c, 0x46b184u); return;
}

void fn_0046b184(X86 *RECOMP_CTX c) {
    {   /* 0046b184 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b184u; recomp_jump(c, 0x46b185u); return;
}

void fn_0046b185(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b185 MOV ECX,ESI */
    c->eip = 0x46b185u; recomp_jump(c, 0x46b187u); return;
}

void fn_0046b187(X86 *RECOMP_CTX c) {
    {   /* 0046b187 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b18cu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b187u; recomp_jump(c, 0x46b18cu); return;
}

void fn_0046b18c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b18c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b18cu; recomp_jump(c, 0x46b18fu); return;
}

void fn_0046b18f(X86 *RECOMP_CTX c) {
    {   /* 0046b18f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b195u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b18fu; recomp_jump(c, 0x46b195u); return;
}

void fn_0046b195(X86 *RECOMP_CTX c) {
    {   /* 0046b195 PUSH 0x89eb50 */
        uint32_t v_ = 0x89eb50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b195u; recomp_jump(c, 0x46b19au); return;
}

void fn_0046b19a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b19a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b19au; recomp_jump(c, 0x46b19du); return;
}

void fn_0046b19d(X86 *RECOMP_CTX c) {
    {   /* 0046b19d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b1a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b19du; recomp_jump(c, 0x46b1a3u); return;
}

void fn_0046b1a3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x160u);  /* 0046b1a3 LEA EDX,dword ptr [ESI + 0x160] */
    c->eip = 0x46b1a3u; recomp_jump(c, 0x46b1a9u); return;
}

void fn_0046b1a9(X86 *RECOMP_CTX c) {
    {   /* 0046b1a9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b1a9u; recomp_jump(c, 0x46b1aau); return;
}

void fn_0046b1aa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046b1aa LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b1aau; recomp_jump(c, 0x46b1adu); return;
}

void fn_0046b1ad(X86 *RECOMP_CTX c) {
    {   /* 0046b1ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b1adu; recomp_jump(c, 0x46b1aeu); return;
}

void fn_0046b1ae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b1ae MOV ECX,ESI */
    c->eip = 0x46b1aeu; recomp_jump(c, 0x46b1b0u); return;
}

void fn_0046b1b0(X86 *RECOMP_CTX c) {
    {   /* 0046b1b0 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b1b5u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b1b0u; recomp_jump(c, 0x46b1b5u); return;
}

void fn_0046b1b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b1b5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b1b5u; recomp_jump(c, 0x46b1b8u); return;
}

void fn_0046b1b8(X86 *RECOMP_CTX c) {
    {   /* 0046b1b8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b1beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b1b8u; recomp_jump(c, 0x46b1beu); return;
}

void fn_0046b1be(X86 *RECOMP_CTX c) {
    {   /* 0046b1be PUSH 0x89eb3c */
        uint32_t v_ = 0x89eb3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b1beu; recomp_jump(c, 0x46b1c3u); return;
}

void fn_0046b1c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b1c3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b1c3u; recomp_jump(c, 0x46b1c6u); return;
}

void fn_0046b1c6(X86 *RECOMP_CTX c) {
    {   /* 0046b1c6 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b1ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b1c6u; recomp_jump(c, 0x46b1ccu); return;
}

void fn_0046b1cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x164u);  /* 0046b1cc LEA ECX,dword ptr [ESI + 0x164] */
    c->eip = 0x46b1ccu; recomp_jump(c, 0x46b1d2u); return;
}

void fn_0046b1d2(X86 *RECOMP_CTX c) {
    {   /* 0046b1d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b1d2u; recomp_jump(c, 0x46b1d3u); return;
}

void fn_0046b1d3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046b1d3 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b1d3u; recomp_jump(c, 0x46b1d6u); return;
}

void fn_0046b1d6(X86 *RECOMP_CTX c) {
    {   /* 0046b1d6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b1d6u; recomp_jump(c, 0x46b1d7u); return;
}

void fn_0046b1d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b1d7 MOV ECX,ESI */
    c->eip = 0x46b1d7u; recomp_jump(c, 0x46b1d9u); return;
}

void fn_0046b1d9(X86 *RECOMP_CTX c) {
    {   /* 0046b1d9 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b1deu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b1d9u; recomp_jump(c, 0x46b1deu); return;
}

void fn_0046b1de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b1de LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b1deu; recomp_jump(c, 0x46b1e1u); return;
}

void fn_0046b1e1(X86 *RECOMP_CTX c) {
    {   /* 0046b1e1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b1e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b1e1u; recomp_jump(c, 0x46b1e7u); return;
}

void fn_0046b1e7(X86 *RECOMP_CTX c) {
    {   /* 0046b1e7 PUSH 0x89eb2c */
        uint32_t v_ = 0x89eb2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b1e7u; recomp_jump(c, 0x46b1ecu); return;
}

void fn_0046b1ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b1ec LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b1ecu; recomp_jump(c, 0x46b1efu); return;
}

void fn_0046b1ef(X86 *RECOMP_CTX c) {
    {   /* 0046b1ef CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b1f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b1efu; recomp_jump(c, 0x46b1f5u); return;
}

void fn_0046b1f5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x168u);  /* 0046b1f5 LEA EAX,dword ptr [ESI + 0x168] */
    c->eip = 0x46b1f5u; recomp_jump(c, 0x46b1fbu); return;
}

void fn_0046b1fb(X86 *RECOMP_CTX c) {
    {   /* 0046b1fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b1fbu; recomp_jump(c, 0x46b1fcu); return;
}

void fn_0046b1fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b1fc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b1fcu; recomp_jump(c, 0x46b1ffu); return;
}

void fn_0046b1ff(X86 *RECOMP_CTX c) {
    {   /* 0046b1ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b1ffu; recomp_jump(c, 0x46b200u); return;
}

void fn_0046b200(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b200 MOV ECX,ESI */
    c->eip = 0x46b200u; recomp_jump(c, 0x46b202u); return;
}

void fn_0046b202(X86 *RECOMP_CTX c) {
    {   /* 0046b202 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b207u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b202u; recomp_jump(c, 0x46b207u); return;
}

void fn_0046b207(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b207 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b207u; recomp_jump(c, 0x46b20au); return;
}

void fn_0046b20a(X86 *RECOMP_CTX c) {
    {   /* 0046b20a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b210u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b20au; recomp_jump(c, 0x46b210u); return;
}

void fn_0046b210(X86 *RECOMP_CTX c) {
    {   /* 0046b210 PUSH 0x89eb18 */
        uint32_t v_ = 0x89eb18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b210u; recomp_jump(c, 0x46b215u); return;
}

void fn_0046b215(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b215 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b215u; recomp_jump(c, 0x46b218u); return;
}

void fn_0046b218(X86 *RECOMP_CTX c) {
    {   /* 0046b218 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b21eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b218u; recomp_jump(c, 0x46b21eu); return;
}

void fn_0046b21e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x16cu);  /* 0046b21e LEA EDX,dword ptr [ESI + 0x16c] */
    c->eip = 0x46b21eu; recomp_jump(c, 0x46b224u); return;
}

void fn_0046b224(X86 *RECOMP_CTX c) {
    {   /* 0046b224 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b224u; recomp_jump(c, 0x46b225u); return;
}

void fn_0046b225(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046b225 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b225u; recomp_jump(c, 0x46b228u); return;
}

void fn_0046b228(X86 *RECOMP_CTX c) {
    {   /* 0046b228 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b228u; recomp_jump(c, 0x46b229u); return;
}

void fn_0046b229(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b229 MOV ECX,ESI */
    c->eip = 0x46b229u; recomp_jump(c, 0x46b22bu); return;
}

void fn_0046b22b(X86 *RECOMP_CTX c) {
    {   /* 0046b22b CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b230u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b22bu; recomp_jump(c, 0x46b230u); return;
}

void fn_0046b230(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b230 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b230u; recomp_jump(c, 0x46b233u); return;
}

void fn_0046b233(X86 *RECOMP_CTX c) {
    {   /* 0046b233 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b239u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b233u; recomp_jump(c, 0x46b239u); return;
}

void fn_0046b239(X86 *RECOMP_CTX c) {
    {   /* 0046b239 PUSH 0x89eb08 */
        uint32_t v_ = 0x89eb08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b239u; recomp_jump(c, 0x46b23eu); return;
}

void fn_0046b23e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b23e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b23eu; recomp_jump(c, 0x46b241u); return;
}

void fn_0046b241(X86 *RECOMP_CTX c) {
    {   /* 0046b241 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b247u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b241u; recomp_jump(c, 0x46b247u); return;
}

void fn_0046b247(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x170u);  /* 0046b247 LEA ECX,dword ptr [ESI + 0x170] */
    c->eip = 0x46b247u; recomp_jump(c, 0x46b24du); return;
}

void fn_0046b24d(X86 *RECOMP_CTX c) {
    {   /* 0046b24d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b24du; recomp_jump(c, 0x46b24eu); return;
}

void fn_0046b24e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046b24e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b24eu; recomp_jump(c, 0x46b251u); return;
}

void fn_0046b251(X86 *RECOMP_CTX c) {
    {   /* 0046b251 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b251u; recomp_jump(c, 0x46b252u); return;
}

void fn_0046b252(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b252 MOV ECX,ESI */
    c->eip = 0x46b252u; recomp_jump(c, 0x46b254u); return;
}

void fn_0046b254(X86 *RECOMP_CTX c) {
    {   /* 0046b254 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b259u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b254u; recomp_jump(c, 0x46b259u); return;
}

void fn_0046b259(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b259 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b259u; recomp_jump(c, 0x46b25cu); return;
}

void fn_0046b25c(X86 *RECOMP_CTX c) {
    {   /* 0046b25c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b262u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b25cu; recomp_jump(c, 0x46b262u); return;
}

void fn_0046b262(X86 *RECOMP_CTX c) {
    {   /* 0046b262 PUSH 0x89eaf4 */
        uint32_t v_ = 0x89eaf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b262u; recomp_jump(c, 0x46b267u); return;
}

void fn_0046b267(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b267 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b267u; recomp_jump(c, 0x46b26au); return;
}

void fn_0046b26a(X86 *RECOMP_CTX c) {
    {   /* 0046b26a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b270u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b26au; recomp_jump(c, 0x46b270u); return;
}

void fn_0046b270(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x174u);  /* 0046b270 LEA EAX,dword ptr [ESI + 0x174] */
    c->eip = 0x46b270u; recomp_jump(c, 0x46b276u); return;
}

void fn_0046b276(X86 *RECOMP_CTX c) {
    {   /* 0046b276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b276u; recomp_jump(c, 0x46b277u); return;
}

void fn_0046b277(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b277 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b277u; recomp_jump(c, 0x46b27au); return;
}

void fn_0046b27a(X86 *RECOMP_CTX c) {
    {   /* 0046b27a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b27au; recomp_jump(c, 0x46b27bu); return;
}

void fn_0046b27b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b27b MOV ECX,ESI */
    c->eip = 0x46b27bu; recomp_jump(c, 0x46b27du); return;
}

void fn_0046b27d(X86 *RECOMP_CTX c) {
    {   /* 0046b27d CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b282u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b27du; recomp_jump(c, 0x46b282u); return;
}

void fn_0046b282(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b282 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b282u; recomp_jump(c, 0x46b285u); return;
}

void fn_0046b285(X86 *RECOMP_CTX c) {
    {   /* 0046b285 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b28bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b285u; recomp_jump(c, 0x46b28bu); return;
}

void fn_0046b28b(X86 *RECOMP_CTX c) {
    {   /* 0046b28b PUSH 0x89eae0 */
        uint32_t v_ = 0x89eae0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b28bu; recomp_jump(c, 0x46b290u); return;
}

void fn_0046b290(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b290 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b290u; recomp_jump(c, 0x46b293u); return;
}

void fn_0046b293(X86 *RECOMP_CTX c) {
    {   /* 0046b293 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b299u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b293u; recomp_jump(c, 0x46b299u); return;
}

void fn_0046b299(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x590u);  /* 0046b299 LEA EAX,dword ptr [ESI + 0x590] */
    c->eip = 0x46b299u; recomp_jump(c, 0x46b29fu); return;
}

void fn_0046b29f(X86 *RECOMP_CTX c) {
    {   /* 0046b29f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b29fu; recomp_jump(c, 0x46b2a0u); return;
}

void fn_0046b2a0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046b2a0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b2a0u; recomp_jump(c, 0x46b2a3u); return;
}

void fn_0046b2a3(X86 *RECOMP_CTX c) {
    {   /* 0046b2a3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b2a3u; recomp_jump(c, 0x46b2a4u); return;
}

void fn_0046b2a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b2a4 MOV ECX,ESI */
    c->eip = 0x46b2a4u; recomp_jump(c, 0x46b2a6u); return;
}

void fn_0046b2a6(X86 *RECOMP_CTX c) {
    {   /* 0046b2a6 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b2abu);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46b2a6u; recomp_jump(c, 0x46b2abu); return;
}

void fn_0046b2ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b2ab LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b2abu; recomp_jump(c, 0x46b2aeu); return;
}

void fn_0046b2ae(X86 *RECOMP_CTX c) {
    {   /* 0046b2ae CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b2b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b2aeu; recomp_jump(c, 0x46b2b4u); return;
}

void fn_0046b2b4(X86 *RECOMP_CTX c) {
    {   /* 0046b2b4 PUSH 0x89ead4 */
        uint32_t v_ = 0x89ead4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b2b4u; recomp_jump(c, 0x46b2b9u); return;
}

void fn_0046b2b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b2b9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b2b9u; recomp_jump(c, 0x46b2bcu); return;
}

void fn_0046b2bc(X86 *RECOMP_CTX c) {
    {   /* 0046b2bc CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b2c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b2bcu; recomp_jump(c, 0x46b2c2u); return;
}

void fn_0046b2c2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x594u);  /* 0046b2c2 LEA EAX,dword ptr [ESI + 0x594] */
    c->eip = 0x46b2c2u; recomp_jump(c, 0x46b2c8u); return;
}

void fn_0046b2c8(X86 *RECOMP_CTX c) {
    {   /* 0046b2c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b2c8u; recomp_jump(c, 0x46b2c9u); return;
}

void fn_0046b2c9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046b2c9 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b2c9u; recomp_jump(c, 0x46b2ccu); return;
}

void fn_0046b2cc(X86 *RECOMP_CTX c) {
    {   /* 0046b2cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b2ccu; recomp_jump(c, 0x46b2cdu); return;
}

void fn_0046b2cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b2cd MOV ECX,ESI */
    c->eip = 0x46b2cdu; recomp_jump(c, 0x46b2cfu); return;
}

void fn_0046b2cf(X86 *RECOMP_CTX c) {
    {   /* 0046b2cf CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b2d4u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46b2cfu; recomp_jump(c, 0x46b2d4u); return;
}

void fn_0046b2d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b2d4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b2d4u; recomp_jump(c, 0x46b2d7u); return;
}

void fn_0046b2d7(X86 *RECOMP_CTX c) {
    {   /* 0046b2d7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b2ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b2d7u; recomp_jump(c, 0x46b2ddu); return;
}

void fn_0046b2dd(X86 *RECOMP_CTX c) {
    {   /* 0046b2dd PUSH 0x89eacc */
        uint32_t v_ = 0x89eaccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b2ddu; recomp_jump(c, 0x46b2e2u); return;
}

void fn_0046b2e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b2e2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b2e2u; recomp_jump(c, 0x46b2e5u); return;
}

void fn_0046b2e5(X86 *RECOMP_CTX c) {
    {   /* 0046b2e5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b2ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b2e5u; recomp_jump(c, 0x46b2ebu); return;
}

void fn_0046b2eb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x598u);  /* 0046b2eb LEA EAX,dword ptr [ESI + 0x598] */
    c->eip = 0x46b2ebu; recomp_jump(c, 0x46b2f1u); return;
}

void fn_0046b2f1(X86 *RECOMP_CTX c) {
    {   /* 0046b2f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b2f1u; recomp_jump(c, 0x46b2f2u); return;
}

void fn_0046b2f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b2f2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b2f2u; recomp_jump(c, 0x46b2f5u); return;
}

void fn_0046b2f5(X86 *RECOMP_CTX c) {
    {   /* 0046b2f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b2f5u; recomp_jump(c, 0x46b2f6u); return;
}

void fn_0046b2f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b2f6 MOV ECX,ESI */
    c->eip = 0x46b2f6u; recomp_jump(c, 0x46b2f8u); return;
}

void fn_0046b2f8(X86 *RECOMP_CTX c) {
    {   /* 0046b2f8 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b2fdu);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46b2f8u; recomp_jump(c, 0x46b2fdu); return;
}

void fn_0046b2fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b2fd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b2fdu; recomp_jump(c, 0x46b300u); return;
}

void fn_0046b300(X86 *RECOMP_CTX c) {
    {   /* 0046b300 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b306u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b300u; recomp_jump(c, 0x46b306u); return;
}

void fn_0046b306(X86 *RECOMP_CTX c) {
    {   /* 0046b306 PUSH 0x89eab8 */
        uint32_t v_ = 0x89eab8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b306u; recomp_jump(c, 0x46b30bu); return;
}

void fn_0046b30b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b30b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b30bu; recomp_jump(c, 0x46b30eu); return;
}

void fn_0046b30e(X86 *RECOMP_CTX c) {
    {   /* 0046b30e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b314u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b30eu; recomp_jump(c, 0x46b314u); return;
}

void fn_0046b314(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x57cu);  /* 0046b314 LEA EAX,dword ptr [ESI + 0x57c] */
    c->eip = 0x46b314u; recomp_jump(c, 0x46b31au); return;
}

void fn_0046b31a(X86 *RECOMP_CTX c) {
    {   /* 0046b31a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b31au; recomp_jump(c, 0x46b31bu); return;
}

void fn_0046b31b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046b31b LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b31bu; recomp_jump(c, 0x46b31eu); return;
}

void fn_0046b31e(X86 *RECOMP_CTX c) {
    {   /* 0046b31e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b31eu; recomp_jump(c, 0x46b31fu); return;
}

void fn_0046b31f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b31f MOV ECX,ESI */
    c->eip = 0x46b31fu; recomp_jump(c, 0x46b321u); return;
}

void fn_0046b321(X86 *RECOMP_CTX c) {
    {   /* 0046b321 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b326u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46b321u; recomp_jump(c, 0x46b326u); return;
}

void fn_0046b326(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b326 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b326u; recomp_jump(c, 0x46b329u); return;
}

void fn_0046b329(X86 *RECOMP_CTX c) {
    {   /* 0046b329 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b32fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b329u; recomp_jump(c, 0x46b32fu); return;
}

void fn_0046b32f(X86 *RECOMP_CTX c) {
    {   /* 0046b32f PUSH 0x89eaa8 */
        uint32_t v_ = 0x89eaa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b32fu; recomp_jump(c, 0x46b334u); return;
}

void fn_0046b334(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b334 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b334u; recomp_jump(c, 0x46b337u); return;
}

void fn_0046b337(X86 *RECOMP_CTX c) {
    {   /* 0046b337 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b33du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b337u; recomp_jump(c, 0x46b33du); return;
}

void fn_0046b33d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x580u);  /* 0046b33d LEA EAX,dword ptr [ESI + 0x580] */
    c->eip = 0x46b33du; recomp_jump(c, 0x46b343u); return;
}

void fn_0046b343(X86 *RECOMP_CTX c) {
    {   /* 0046b343 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b343u; recomp_jump(c, 0x46b344u); return;
}

void fn_0046b344(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046b344 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b344u; recomp_jump(c, 0x46b347u); return;
}

void fn_0046b347(X86 *RECOMP_CTX c) {
    {   /* 0046b347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b347u; recomp_jump(c, 0x46b348u); return;
}

void fn_0046b348(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b348 MOV ECX,ESI */
    c->eip = 0x46b348u; recomp_jump(c, 0x46b34au); return;
}

void fn_0046b34a(X86 *RECOMP_CTX c) {
    {   /* 0046b34a CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b34fu);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46b34au; recomp_jump(c, 0x46b34fu); return;
}

void fn_0046b34f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b34f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b34fu; recomp_jump(c, 0x46b352u); return;
}

void fn_0046b352(X86 *RECOMP_CTX c) {
    {   /* 0046b352 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b358u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b352u; recomp_jump(c, 0x46b358u); return;
}

void fn_0046b358(X86 *RECOMP_CTX c) {
    {   /* 0046b358 PUSH 0x89ea94 */
        uint32_t v_ = 0x89ea94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b358u; recomp_jump(c, 0x46b35du); return;
}

void fn_0046b35d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b35d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b35du; recomp_jump(c, 0x46b360u); return;
}

void fn_0046b360(X86 *RECOMP_CTX c) {
    {   /* 0046b360 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b366u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b360u; recomp_jump(c, 0x46b366u); return;
}

void fn_0046b366(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x584u);  /* 0046b366 LEA EAX,dword ptr [ESI + 0x584] */
    c->eip = 0x46b366u; recomp_jump(c, 0x46b36cu); return;
}

void fn_0046b36c(X86 *RECOMP_CTX c) {
    {   /* 0046b36c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b36cu; recomp_jump(c, 0x46b36du); return;
}

void fn_0046b36d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b36d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b36du; recomp_jump(c, 0x46b370u); return;
}

void fn_0046b370(X86 *RECOMP_CTX c) {
    {   /* 0046b370 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b370u; recomp_jump(c, 0x46b371u); return;
}

void fn_0046b371(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b371 MOV ECX,ESI */
    c->eip = 0x46b371u; recomp_jump(c, 0x46b373u); return;
}

void fn_0046b373(X86 *RECOMP_CTX c) {
    {   /* 0046b373 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b378u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46b373u; recomp_jump(c, 0x46b378u); return;
}

void fn_0046b378(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b378 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b378u; recomp_jump(c, 0x46b37bu); return;
}

void fn_0046b37b(X86 *RECOMP_CTX c) {
    {   /* 0046b37b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b381u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b37bu; recomp_jump(c, 0x46b381u); return;
}

void fn_0046b381(X86 *RECOMP_CTX c) {
    {   /* 0046b381 PUSH 0x89ea80 */
        uint32_t v_ = 0x89ea80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b381u; recomp_jump(c, 0x46b386u); return;
}

void fn_0046b386(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b386 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b386u; recomp_jump(c, 0x46b389u); return;
}

void fn_0046b389(X86 *RECOMP_CTX c) {
    {   /* 0046b389 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b38fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b389u; recomp_jump(c, 0x46b38fu); return;
}

void fn_0046b38f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x58cu);  /* 0046b38f LEA EAX,dword ptr [ESI + 0x58c] */
    c->eip = 0x46b38fu; recomp_jump(c, 0x46b395u); return;
}

void fn_0046b395(X86 *RECOMP_CTX c) {
    {   /* 0046b395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b395u; recomp_jump(c, 0x46b396u); return;
}

void fn_0046b396(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046b396 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b396u; recomp_jump(c, 0x46b399u); return;
}

void fn_0046b399(X86 *RECOMP_CTX c) {
    {   /* 0046b399 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b399u; recomp_jump(c, 0x46b39au); return;
}

void fn_0046b39a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b39a MOV ECX,ESI */
    c->eip = 0x46b39au; recomp_jump(c, 0x46b39cu); return;
}

void fn_0046b39c(X86 *RECOMP_CTX c) {
    {   /* 0046b39c CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b3a1u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46b39cu; recomp_jump(c, 0x46b3a1u); return;
}

void fn_0046b3a1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b3a1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b3a1u; recomp_jump(c, 0x46b3a4u); return;
}

void fn_0046b3a4(X86 *RECOMP_CTX c) {
    {   /* 0046b3a4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b3aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b3a4u; recomp_jump(c, 0x46b3aau); return;
}

void fn_0046b3aa(X86 *RECOMP_CTX c) {
    {   /* 0046b3aa PUSH 0x89ea74 */
        uint32_t v_ = 0x89ea74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b3aau; recomp_jump(c, 0x46b3afu); return;
}

void fn_0046b3af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b3af LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b3afu; recomp_jump(c, 0x46b3b2u); return;
}

void fn_0046b3b2(X86 *RECOMP_CTX c) {
    {   /* 0046b3b2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b3b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b3b2u; recomp_jump(c, 0x46b3b8u); return;
}

void fn_0046b3b8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x2d8u);  /* 0046b3b8 LEA EAX,dword ptr [ESI + 0x2d8] */
    c->eip = 0x46b3b8u; recomp_jump(c, 0x46b3beu); return;
}

void fn_0046b3be(X86 *RECOMP_CTX c) {
    {   /* 0046b3be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b3beu; recomp_jump(c, 0x46b3bfu); return;
}

void fn_0046b3bf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046b3bf LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b3bfu; recomp_jump(c, 0x46b3c2u); return;
}

void fn_0046b3c2(X86 *RECOMP_CTX c) {
    {   /* 0046b3c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b3c2u; recomp_jump(c, 0x46b3c3u); return;
}

void fn_0046b3c3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b3c3 MOV ECX,ESI */
    c->eip = 0x46b3c3u; recomp_jump(c, 0x46b3c5u); return;
}

void fn_0046b3c5(X86 *RECOMP_CTX c) {
    {   /* 0046b3c5 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b3cau);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46b3c5u; recomp_jump(c, 0x46b3cau); return;
}

void fn_0046b3ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b3ca LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b3cau; recomp_jump(c, 0x46b3cdu); return;
}

void fn_0046b3cd(X86 *RECOMP_CTX c) {
    {   /* 0046b3cd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b3d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b3cdu; recomp_jump(c, 0x46b3d3u); return;
}

void fn_0046b3d3(X86 *RECOMP_CTX c) {
    {   /* 0046b3d3 PUSH 0x89ea5c */
        uint32_t v_ = 0x89ea5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b3d3u; recomp_jump(c, 0x46b3d8u); return;
}

void fn_0046b3d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b3d8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b3d8u; recomp_jump(c, 0x46b3dbu); return;
}

void fn_0046b3db(X86 *RECOMP_CTX c) {
    {   /* 0046b3db CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b3e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b3dbu; recomp_jump(c, 0x46b3e1u); return;
}

void fn_0046b3e1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x59cu);  /* 0046b3e1 LEA EAX,dword ptr [ESI + 0x59c] */
    c->eip = 0x46b3e1u; recomp_jump(c, 0x46b3e7u); return;
}

void fn_0046b3e7(X86 *RECOMP_CTX c) {
    {   /* 0046b3e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b3e7u; recomp_jump(c, 0x46b3e8u); return;
}

void fn_0046b3e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b3e8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b3e8u; recomp_jump(c, 0x46b3ebu); return;
}

void fn_0046b3eb(X86 *RECOMP_CTX c) {
    {   /* 0046b3eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b3ebu; recomp_jump(c, 0x46b3ecu); return;
}

void fn_0046b3ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b3ec MOV ECX,ESI */
    c->eip = 0x46b3ecu; recomp_jump(c, 0x46b3eeu); return;
}

void fn_0046b3ee(X86 *RECOMP_CTX c) {
    {   /* 0046b3ee CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b3f3u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46b3eeu; recomp_jump(c, 0x46b3f3u); return;
}

void fn_0046b3f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b3f3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b3f3u; recomp_jump(c, 0x46b3f6u); return;
}

void fn_0046b3f6(X86 *RECOMP_CTX c) {
    {   /* 0046b3f6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b3fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b3f6u; recomp_jump(c, 0x46b3fcu); return;
}

void fn_0046b3fc(X86 *RECOMP_CTX c) {
    {   /* 0046b3fc PUSH 0x89ea48 */
        uint32_t v_ = 0x89ea48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b3fcu; recomp_jump(c, 0x46b401u); return;
}

void fn_0046b401(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b401 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b401u; recomp_jump(c, 0x46b404u); return;
}

void fn_0046b404(X86 *RECOMP_CTX c) {
    {   /* 0046b404 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b40au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b404u; recomp_jump(c, 0x46b40au); return;
}

void fn_0046b40a(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8cu);  /* 0046b40a LEA EDI,dword ptr [ESI + 0x8c] */
    c->eip = 0x46b40au; recomp_jump(c, 0x46b410u); return;
}

void fn_0046b410(X86 *RECOMP_CTX c) {
    {   /* 0046b410 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b410u; recomp_jump(c, 0x46b411u); return;
}

void fn_0046b411(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046b411 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b411u; recomp_jump(c, 0x46b414u); return;
}

void fn_0046b414(X86 *RECOMP_CTX c) {
    {   /* 0046b414 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b414u; recomp_jump(c, 0x46b415u); return;
}

void fn_0046b415(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b415 MOV ECX,ESI */
    c->eip = 0x46b415u; recomp_jump(c, 0x46b417u); return;
}

void fn_0046b417(X86 *RECOMP_CTX c) {
    {   /* 0046b417 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b41cu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b417u; recomp_jump(c, 0x46b41cu); return;
}

void fn_0046b41c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b41c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b41cu; recomp_jump(c, 0x46b41fu); return;
}

void fn_0046b41f(X86 *RECOMP_CTX c) {
    {   /* 0046b41f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b425u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b41fu; recomp_jump(c, 0x46b425u); return;
}

void fn_0046b425(X86 *RECOMP_CTX c) {
    {   /* 0046b425 PUSH 0x89ea34 */
        uint32_t v_ = 0x89ea34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b425u; recomp_jump(c, 0x46b42au); return;
}

void fn_0046b42a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b42a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b42au; recomp_jump(c, 0x46b42du); return;
}

void fn_0046b42d(X86 *RECOMP_CTX c) {
    {   /* 0046b42d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b433u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b42du; recomp_jump(c, 0x46b433u); return;
}

void fn_0046b433(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x94u);  /* 0046b433 LEA EAX,dword ptr [ESI + 0x94] */
    c->eip = 0x46b433u; recomp_jump(c, 0x46b439u); return;
}

void fn_0046b439(X86 *RECOMP_CTX c) {
    {   /* 0046b439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b439u; recomp_jump(c, 0x46b43au); return;
}

void fn_0046b43a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046b43a LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b43au; recomp_jump(c, 0x46b43du); return;
}

void fn_0046b43d(X86 *RECOMP_CTX c) {
    {   /* 0046b43d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b43du; recomp_jump(c, 0x46b43eu); return;
}

void fn_0046b43e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b43e MOV ECX,ESI */
    c->eip = 0x46b43eu; recomp_jump(c, 0x46b440u); return;
}

void fn_0046b440(X86 *RECOMP_CTX c) {
    {   /* 0046b440 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b445u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x46b440u; recomp_jump(c, 0x46b445u); return;
}

void fn_0046b445(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b445 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b445u; recomp_jump(c, 0x46b448u); return;
}

void fn_0046b448(X86 *RECOMP_CTX c) {
    {   /* 0046b448 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b44eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b448u; recomp_jump(c, 0x46b44eu); return;
}

void fn_0046b44e(X86 *RECOMP_CTX c) {
    {   /* 0046b44e PUSH 0x89ea20 */
        uint32_t v_ = 0x89ea20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b44eu; recomp_jump(c, 0x46b453u); return;
}

void fn_0046b453(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b453 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b453u; recomp_jump(c, 0x46b456u); return;
}

void fn_0046b456(X86 *RECOMP_CTX c) {
    {   /* 0046b456 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46b45cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b456u; recomp_jump(c, 0x46b45cu); return;
}

void fn_0046b45c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x2d6u);  /* 0046b45c LEA EAX,dword ptr [ESI + 0x2d6] */
    c->eip = 0x46b45cu; recomp_jump(c, 0x46b462u); return;
}

void fn_0046b462(X86 *RECOMP_CTX c) {
    {   /* 0046b462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b462u; recomp_jump(c, 0x46b463u); return;
}

void fn_0046b463(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b463 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b463u; recomp_jump(c, 0x46b466u); return;
}

void fn_0046b466(X86 *RECOMP_CTX c) {
    {   /* 0046b466 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b466u; recomp_jump(c, 0x46b467u); return;
}

void fn_0046b467(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046b467 MOV ECX,ESI */
    c->eip = 0x46b467u; recomp_jump(c, 0x46b469u); return;
}

void fn_0046b469(X86 *RECOMP_CTX c) {
    {   /* 0046b469 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b46eu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46b469u; recomp_jump(c, 0x46b46eu); return;
}

void fn_0046b46e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b46e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46b46eu; recomp_jump(c, 0x46b471u); return;
}

void fn_0046b471(X86 *RECOMP_CTX c) {
    {   /* 0046b471 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b477u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b471u; recomp_jump(c, 0x46b477u); return;
}

void fn_0046b477(X86 *RECOMP_CTX c) {
    {   /* 0046b477 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b477u; recomp_jump(c, 0x46b479u); return;
}

void fn_0046b479(X86 *RECOMP_CTX c) {
    {   /* 0046b479 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b47eu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x46b479u; recomp_jump(c, 0x46b47eu); return;
}

void fn_0046b47e(X86 *RECOMP_CTX c) {
    {   /* 0046b47e ADD ESP,0x4 */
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
    c->eip = 0x46b47eu; recomp_jump(c, 0x46b481u); return;
}

void fn_0046b481(X86 *RECOMP_CTX c) {
    {   /* 0046b481 CMP EAX,EBX */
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
    c->eip = 0x46b481u; recomp_jump(c, 0x46b483u); return;
}

void fn_0046b483(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x46b483u; recomp_jump(c, 0x46b48eu); return; }  /* 0046b483 JE 0x46b48e */
    c->eip = 0x46b483u; recomp_jump(c, 0x46b485u); return;
}

void fn_0046b485(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0046b485 MOV ECX,EAX */
    c->eip = 0x46b485u; recomp_jump(c, 0x46b487u); return;
}

void fn_0046b487(X86 *RECOMP_CTX c) {
    {   /* 0046b487 CALL 0x771ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b48cu);
        recomp_call(c, 0x771ee0u);
    }
    c->eip = 0x46b487u; recomp_jump(c, 0x46b48cu); return;
}

void fn_0046b48c(X86 *RECOMP_CTX c) {
    c->eip = 0x46b48cu; recomp_jump(c, 0x46b490u); return;  /* 0046b48c JMP 0x46b490 */
}

void fn_0046b48e(X86 *RECOMP_CTX c) {
    {   /* 0046b48e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46b48eu; recomp_jump(c, 0x46b490u); return;
}

void fn_0046b490(X86 *RECOMP_CTX c) {
    {   /* 0046b490 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b490u; recomp_jump(c, 0x46b492u); return;
}

void fn_0046b492(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 0046b492 MOV dword ptr [ESI + 0x84],EAX */
    c->eip = 0x46b492u; recomp_jump(c, 0x46b498u); return;
}

void fn_0046b498(X86 *RECOMP_CTX c) {
    {   /* 0046b498 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b49du);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x46b498u; recomp_jump(c, 0x46b49du); return;
}

void fn_0046b49d(X86 *RECOMP_CTX c) {
    {   /* 0046b49d ADD ESP,0x4 */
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
    c->eip = 0x46b49du; recomp_jump(c, 0x46b4a0u); return;
}

void fn_0046b4a0(X86 *RECOMP_CTX c) {
    {   /* 0046b4a0 CMP EAX,EBX */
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
    c->eip = 0x46b4a0u; recomp_jump(c, 0x46b4a2u); return;
}

void fn_0046b4a2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x46b4a2u; recomp_jump(c, 0x46b4c1u); return; }  /* 0046b4a2 JE 0x46b4c1 */
    c->eip = 0x46b4a2u; recomp_jump(c, 0x46b4a4u); return;
}

void fn_0046b4a4(X86 *RECOMP_CTX c) {
    {   /* 0046b4a4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b4a4u; recomp_jump(c, 0x46b4a6u); return;
}

void fn_0046b4a6(X86 *RECOMP_CTX c) {
    {   /* 0046b4a6 PUSH 0x3f800000 */
        uint32_t v_ = 0x3f800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b4a6u; recomp_jump(c, 0x46b4abu); return;
}

void fn_0046b4ab(X86 *RECOMP_CTX c) {
    {   /* 0046b4ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b4abu; recomp_jump(c, 0x46b4adu); return;
}

void fn_0046b4ad(X86 *RECOMP_CTX c) {
    {   /* 0046b4ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b4adu; recomp_jump(c, 0x46b4aeu); return;
}

void fn_0046b4ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x88u);  /* 0046b4ae LEA ECX,dword ptr [ESI + 0x88] */
    c->eip = 0x46b4aeu; recomp_jump(c, 0x46b4b4u); return;
}

void fn_0046b4b4(X86 *RECOMP_CTX c) {
    {   /* 0046b4b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b4b4u; recomp_jump(c, 0x46b4b5u); return;
}

void fn_0046b4b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0046b4b5 MOV ECX,EAX */
    c->eip = 0x46b4b5u; recomp_jump(c, 0x46b4b7u); return;
}

void fn_0046b4b7(X86 *RECOMP_CTX c) {
    {   /* 0046b4b7 CALL 0x7719d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b4bcu);
        recomp_call(c, 0x7719d0u);
    }
    c->eip = 0x46b4b7u; recomp_jump(c, 0x46b4bcu); return;
}

void fn_0046b4bc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0046b4bc MOV dword ptr [EBP + -0x28],EAX */
    c->eip = 0x46b4bcu; recomp_jump(c, 0x46b4bfu); return;
}

void fn_0046b4bf(X86 *RECOMP_CTX c) {
    c->eip = 0x46b4bfu; recomp_jump(c, 0x46b4c4u); return;  /* 0046b4bf JMP 0x46b4c4 */
}

void fn_0046b4c1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0046b4c1 MOV dword ptr [EBP + -0x28],EBX */
    c->eip = 0x46b4c1u; recomp_jump(c, 0x46b4c4u); return;
}

void fn_0046b4c4(X86 *RECOMP_CTX c) {
    {   /* 0046b4c4 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b4c4u; recomp_jump(c, 0x46b4c6u); return;
}

void fn_0046b4c6(X86 *RECOMP_CTX c) {
    {   /* 0046b4c6 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b4cbu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x46b4c6u; recomp_jump(c, 0x46b4cbu); return;
}

void fn_0046b4cb(X86 *RECOMP_CTX c) {
    {   /* 0046b4cb ADD ESP,0x4 */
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
    c->eip = 0x46b4cbu; recomp_jump(c, 0x46b4ceu); return;
}

void fn_0046b4ce(X86 *RECOMP_CTX c) {
    {   /* 0046b4ce CMP EAX,EBX */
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
    c->eip = 0x46b4ceu; recomp_jump(c, 0x46b4d0u); return;
}

void fn_0046b4d0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x46b4d0u; recomp_jump(c, 0x46b4f4u); return; }  /* 0046b4d0 JE 0x46b4f4 */
    c->eip = 0x46b4d0u; recomp_jump(c, 0x46b4d2u); return;
}

void fn_0046b4d2(X86 *RECOMP_CTX c) {
    {   /* 0046b4d2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b4d2u; recomp_jump(c, 0x46b4d4u); return;
}

void fn_0046b4d4(X86 *RECOMP_CTX c) {
    {   /* 0046b4d4 PUSH 0x3f800000 */
        uint32_t v_ = 0x3f800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b4d4u; recomp_jump(c, 0x46b4d9u); return;
}

void fn_0046b4d9(X86 *RECOMP_CTX c) {
    {   /* 0046b4d9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b4d9u; recomp_jump(c, 0x46b4dbu); return;
}

void fn_0046b4db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x94u);  /* 0046b4db LEA ECX,dword ptr [ESI + 0x94] */
    c->eip = 0x46b4dbu; recomp_jump(c, 0x46b4e1u); return;
}

void fn_0046b4e1(X86 *RECOMP_CTX c) {
    {   /* 0046b4e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b4e1u; recomp_jump(c, 0x46b4e2u); return;
}

void fn_0046b4e2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x90u);  /* 0046b4e2 LEA EDX,dword ptr [ESI + 0x90] */
    c->eip = 0x46b4e2u; recomp_jump(c, 0x46b4e8u); return;
}

void fn_0046b4e8(X86 *RECOMP_CTX c) {
    {   /* 0046b4e8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b4e8u; recomp_jump(c, 0x46b4e9u); return;
}

void fn_0046b4e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0046b4e9 MOV ECX,EAX */
    c->eip = 0x46b4e9u; recomp_jump(c, 0x46b4ebu); return;
}

void fn_0046b4eb(X86 *RECOMP_CTX c) {
    {   /* 0046b4eb CALL 0x7719d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b4f0u);
        recomp_call(c, 0x7719d0u);
    }
    c->eip = 0x46b4ebu; recomp_jump(c, 0x46b4f0u); return;
}

void fn_0046b4f0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0046b4f0 MOV EDI,EAX */
    c->eip = 0x46b4f0u; recomp_jump(c, 0x46b4f2u); return;
}

void fn_0046b4f2(X86 *RECOMP_CTX c) {
    c->eip = 0x46b4f2u; recomp_jump(c, 0x46b4f6u); return;  /* 0046b4f2 JMP 0x46b4f6 */
}

void fn_0046b4f4(X86 *RECOMP_CTX c) {
    {   /* 0046b4f4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46b4f4u; recomp_jump(c, 0x46b4f6u); return;
}

void fn_0046b4f6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0046b4f6 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x46b4f6u; recomp_jump(c, 0x46b4f9u); return;
}

void fn_0046b4f9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 0046b4f9 MOV ECX,dword ptr [ESI + 0x84] */
    c->eip = 0x46b4f9u; recomp_jump(c, 0x46b4ffu); return;
}

void fn_0046b4ff(X86 *RECOMP_CTX c) {
    {   /* 0046b4ff PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b4ffu; recomp_jump(c, 0x46b500u); return;
}

void fn_0046b500(X86 *RECOMP_CTX c) {
    {   /* 0046b500 CALL 0x771f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b505u);
        recomp_call(c, 0x771f50u);
    }
    c->eip = 0x46b500u; recomp_jump(c, 0x46b505u); return;
}

void fn_0046b505(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 0046b505 MOV ECX,dword ptr [ESI + 0x84] */
    c->eip = 0x46b505u; recomp_jump(c, 0x46b50bu); return;
}

void fn_0046b50b(X86 *RECOMP_CTX c) {
    {   /* 0046b50b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b50bu; recomp_jump(c, 0x46b50cu); return;
}

void fn_0046b50c(X86 *RECOMP_CTX c) {
    {   /* 0046b50c CALL 0x771f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b511u);
        recomp_call(c, 0x771f50u);
    }
    c->eip = 0x46b50cu; recomp_jump(c, 0x46b511u); return;
}

void fn_0046b511(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 0046b511 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x46b511u; recomp_jump(c, 0x46b517u); return;
}

void fn_0046b517(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0046b517 MOV EAX,dword ptr [ECX] */
    c->eip = 0x46b517u; recomp_jump(c, 0x46b519u); return;
}

void fn_0046b519(X86 *RECOMP_CTX c) {
    {   /* 0046b519 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b519u; recomp_jump(c, 0x46b51au); return;
}

void fn_0046b51a(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 0046b51a LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x46b51au; recomp_jump(c, 0x46b51du); return;
}

void fn_0046b51d(X86 *RECOMP_CTX c) {
    {   /* 0046b51d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b51du; recomp_jump(c, 0x46b51eu); return;
}

void fn_0046b51e(X86 *RECOMP_CTX c) {
    {   /* 0046b51e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b51eu; recomp_jump(c, 0x46b520u); return;
}

void fn_0046b520(X86 *RECOMP_CTX c) {
    {   /* 0046b520 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x46b523u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b520u; recomp_jump(c, 0x46b523u); return;
}

void fn_0046b523(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 0046b523 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x46b523u; recomp_jump(c, 0x46b529u); return;
}

void fn_0046b529(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0046b529 MOV EDX,dword ptr [ECX] */
    c->eip = 0x46b529u; recomp_jump(c, 0x46b52bu); return;
}

void fn_0046b52b(X86 *RECOMP_CTX c) {
    {   /* 0046b52b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b52bu; recomp_jump(c, 0x46b52cu); return;
}

void fn_0046b52c(X86 *RECOMP_CTX c) {
    {   /* 0046b52c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b52cu; recomp_jump(c, 0x46b52du); return;
}

void fn_0046b52d(X86 *RECOMP_CTX c) {
    {   /* 0046b52d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46b52du; recomp_jump(c, 0x46b52fu); return;
}

void fn_0046b52f(X86 *RECOMP_CTX c) {
    {   /* 0046b52f CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x46b532u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46b52fu; recomp_jump(c, 0x46b532u); return;
}

void fn_0046b532(X86 *RECOMP_CTX c) {
    {   /* 0046b532 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x46b532u; recomp_jump(c, 0x46b533u); return;
}

void fn_0046b533(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0046b533 MOV EAX,ESI */
    c->eip = 0x46b533u; recomp_jump(c, 0x46b535u); return;
}

void fn_0046b535(X86 *RECOMP_CTX c) {
    {   /* 0046b535 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46b535u; recomp_jump(c, 0x46b536u); return;
}

void fn_0046b536(X86 *RECOMP_CTX c) {
    {   /* 0046b536 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x46b536u; recomp_jump(c, 0x46b537u); return;
}

void fn_0046b537(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0046b537 MOV ESP,EBP */
    c->eip = 0x46b537u; recomp_jump(c, 0x46b539u); return;
}

void fn_0046b539(X86 *RECOMP_CTX c) {
    {   /* 0046b539 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46b539u; recomp_jump(c, 0x46b53au); return;
}

void fn_0046b53a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046b53a RET */
}

void fn_0046c350(X86 *RECOMP_CTX c) {
    {   /* 0046c350 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46c350u; recomp_jump(c, 0x46c351u); return;
}

void fn_0046c351(X86 *RECOMP_CTX c) {
    {   /* 0046c351 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46c351u; recomp_jump(c, 0x46c352u); return;
}

void fn_0046c352(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0046c352 MOV ESI,ECX */
    c->eip = 0x46c352u; recomp_jump(c, 0x46c354u); return;
}

void fn_0046c354(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x89fb40u));  /* 0046c354 MOV dword ptr [ESI],0x89fb40 */
    c->eip = 0x46c354u; recomp_jump(c, 0x46c35au); return;
}

void fn_0046c35a(X86 *RECOMP_CTX c) {
    {   /* 0046c35a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46c35au; recomp_jump(c, 0x46c35bu); return;
}

void fn_0046c35b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 0046c35b MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x46c35bu; recomp_jump(c, 0x46c362u); return;
}

void fn_0046c362(X86 *RECOMP_CTX c) {
    {   /* 0046c362 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46c362u; recomp_jump(c, 0x46c364u); return;
}

void fn_0046c364(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x20u);  /* 0046c364 LEA EDI,dword ptr [ESI + 0x20] */
    c->eip = 0x46c364u; recomp_jump(c, 0x46c367u); return;
}

void fn_0046c367(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0046c367 MOV ECX,EDI */
    c->eip = 0x46c367u; recomp_jump(c, 0x46c369u); return;
}

void fn_0046c369(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 0046c369 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x46c369u; recomp_jump(c, 0x46c36cu); return;
}

void fn_0046c36c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 0046c36c MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x46c36cu; recomp_jump(c, 0x46c36fu); return;
}

void fn_0046c36f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 0046c36f MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x46c36fu; recomp_jump(c, 0x46c372u); return;
}

void fn_0046c372(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 0046c372 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x46c372u; recomp_jump(c, 0x46c375u); return;
}

void fn_0046c375(X86 *RECOMP_CTX c) {
    {   /* 0046c375 CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x46c37au);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x46c375u; recomp_jump(c, 0x46c37au); return;
}

void fn_0046c37a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0046c37a MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x46c37au; recomp_jump(c, 0x46c37du); return;
}

void fn_0046c37d(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 0046c37d MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x46c37du; recomp_jump(c, 0x46c381u); return;
}

void fn_0046c381(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0046c381 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x46c381u; recomp_jump(c, 0x46c384u); return;
}

void fn_0046c384(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0046c384 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x46c384u; recomp_jump(c, 0x46c387u); return;
}

void fn_0046c387(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0046c387 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x46c387u; recomp_jump(c, 0x46c38au); return;
}

void fn_0046c38a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0046c38a MOV dword ptr [EAX],EAX */
    c->eip = 0x46c38au; recomp_jump(c, 0x46c38cu); return;
}

void fn_0046c38c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0046c38c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x46c38cu; recomp_jump(c, 0x46c38fu); return;
}

void fn_0046c38f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0046c38f MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x46c38fu; recomp_jump(c, 0x46c392u); return;
}

void fn_0046c392(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0046c392 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x46c392u; recomp_jump(c, 0x46c395u); return;
}

void fn_0046c395(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x2cu);  /* 0046c395 LEA EDI,dword ptr [ESI + 0x2c] */
    c->eip = 0x46c395u; recomp_jump(c, 0x46c398u); return;
}

void fn_0046c398(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0046c398 MOV ECX,EDI */
    c->eip = 0x46c398u; recomp_jump(c, 0x46c39au); return;
}

void fn_0046c39a(X86 *RECOMP_CTX c) {
    {   /* 0046c39a CALL 0x4577e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46c39fu);
        recomp_call(c, 0x4577e0u);
    }
    c->eip = 0x46c39au; recomp_jump(c, 0x46c39fu); return;
}

void fn_0046c39f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0046c39f MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x46c39fu; recomp_jump(c, 0x46c3a2u); return;
}

void fn_0046c3a2(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 0046c3a2 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x46c3a2u; recomp_jump(c, 0x46c3a6u); return;
}

void fn_0046c3a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0046c3a6 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x46c3a6u; recomp_jump(c, 0x46c3a9u); return;
}

void fn_0046c3a9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0046c3a9 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x46c3a9u; recomp_jump(c, 0x46c3acu); return;
}

void fn_0046c3ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0046c3ac MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x46c3acu; recomp_jump(c, 0x46c3afu); return;
}

void fn_0046c3af(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0046c3af MOV dword ptr [EAX],EAX */
    c->eip = 0x46c3afu; recomp_jump(c, 0x46c3b1u); return;
}

void fn_0046c3b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0046c3b1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x46c3b1u; recomp_jump(c, 0x46c3b4u); return;
}

void fn_0046c3b4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0046c3b4 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x46c3b4u; recomp_jump(c, 0x46c3b7u); return;
}

void fn_0046c3b7(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0046c3b7 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x46c3b7u; recomp_jump(c, 0x46c3bau); return;
}

void fn_0046c3ba(X86 *RECOMP_CTX c) {
    {   /* 0046c3ba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x46c3bau; recomp_jump(c, 0x46c3bbu); return;
}

void fn_0046c3bb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0046c3bb MOV EAX,ESI */
    c->eip = 0x46c3bbu; recomp_jump(c, 0x46c3bdu); return;
}

void fn_0046c3bd(X86 *RECOMP_CTX c) {
    {   /* 0046c3bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46c3bdu; recomp_jump(c, 0x46c3beu); return;
}

void fn_0046c3be(X86 *RECOMP_CTX c) {
    {   /* 0046c3be POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x46c3beu; recomp_jump(c, 0x46c3bfu); return;
}

void fn_0046c3bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046c3bf RET */
}

void fn_0046c950(X86 *RECOMP_CTX c) {
    {   /* 0046c950 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46c950u; recomp_jump(c, 0x46c951u); return;
}

void fn_0046c951(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0046c951 MOV ESI,ECX */
    c->eip = 0x46c951u; recomp_jump(c, 0x46c953u); return;
}

void fn_0046c953(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x89fc58u));  /* 0046c953 MOV dword ptr [ESI],0x89fc58 */
    c->eip = 0x46c953u; recomp_jump(c, 0x46c959u); return;
}

void fn_0046c959(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 0046c959 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x46c959u; recomp_jump(c, 0x46c960u); return;
}

void fn_0046c960(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xcu);  /* 0046c960 LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x46c960u; recomp_jump(c, 0x46c963u); return;
}

void fn_0046c963(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 0046c963 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x46c963u; recomp_jump(c, 0x46c96au); return;
}

void fn_0046c96a(X86 *RECOMP_CTX c) {
    {   /* 0046c96a CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46c970u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46c96au; recomp_jump(c, 0x46c970u); return;
}

void fn_0046c970(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0046c970 MOV EAX,ESI */
    c->eip = 0x46c970u; recomp_jump(c, 0x46c972u); return;
}

void fn_0046c972(X86 *RECOMP_CTX c) {
    {   /* 0046c972 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46c972u; recomp_jump(c, 0x46c973u); return;
}

void fn_0046c973(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046c973 RET */
}

void fn_0046c9e0(X86 *RECOMP_CTX c) {
    {   /* 0046c9e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46c9e0u; recomp_jump(c, 0x46c9e1u); return;
}

void fn_0046c9e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0046c9e1 MOV EBP,ESP */
    c->eip = 0x46c9e1u; recomp_jump(c, 0x46c9e3u); return;
}

void fn_0046c9e3(X86 *RECOMP_CTX c) {
    {   /* 0046c9e3 CMP EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46c9e3u; recomp_jump(c, 0x46c9e6u); return;
}

void fn_0046c9e6(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x46c9e6u; recomp_jump(c, 0x46ca0bu); return; }  /* 0046c9e6 JA 0x46ca0b */
    c->eip = 0x46c9e6u; recomp_jump(c, 0x46c9e8u); return;
}

void fn_0046c9e8(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd8((c->r[2] + 0x46ca24u)));  /* 0046c9e8 MOVZX EAX,byte ptr [EDX + 0x46ca24] */
    c->eip = 0x46c9e8u; recomp_jump(c, 0x46c9efu); return;
}

void fn_0046c9ef(X86 *RECOMP_CTX c) {
    {   /* 0046c9ef JMP dword ptr [EAX*0x4 + 0x46ca1c] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x46ca1cu));
        switch (t_) {
        case 0x46c9f6u: recomp_jump(c,0x0046c9f6u); return;
        case 0x46ca0bu: recomp_jump(c,0x0046ca0bu); return;
        default: c->eip = 0x46c9efu; recomp_jump(c, t_); return;
        }
    }
}

void fn_0046c9f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0046c9f6 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x46c9f6u; recomp_jump(c, 0x46c9f9u); return;
}

void fn_0046c9f9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046c9f9 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x46c9f9u; recomp_jump(c, 0x46c9fcu); return;
}

void fn_0046c9fc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0046c9fc MOV EDX,dword ptr [ECX] */
    c->eip = 0x46c9fcu; recomp_jump(c, 0x46c9feu); return;
}

void fn_0046c9fe(X86 *RECOMP_CTX c) {
    {   /* 0046c9fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46c9feu; recomp_jump(c, 0x46c9ffu); return;
}

void fn_0046c9ff(X86 *RECOMP_CTX c) {
    {   /* 0046c9ff CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x46ca02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46c9ffu; recomp_jump(c, 0x46ca02u); return;
}

void fn_0046ca02(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0046ca02 MOV EAX,0x1 */
    c->eip = 0x46ca02u; recomp_jump(c, 0x46ca07u); return;
}

void fn_0046ca07(X86 *RECOMP_CTX c) {
    {   /* 0046ca07 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46ca07u; recomp_jump(c, 0x46ca08u); return;
}

void fn_0046ca08(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0046ca08 RET 0x10 */
}

void fn_0046ca0b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0046ca0b MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x46ca0bu; recomp_jump(c, 0x46ca0eu); return;
}

void fn_0046ca0e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0046ca0e MOV EDX,dword ptr [ECX] */
    c->eip = 0x46ca0eu; recomp_jump(c, 0x46ca10u); return;
}

void fn_0046ca10(X86 *RECOMP_CTX c) {
    {   /* 0046ca10 CALL dword ptr [EDX + 0x28] */
        uint32_t t_ = rd32((c->r[2] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x46ca13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ca10u; recomp_jump(c, 0x46ca13u); return;
}

void fn_0046ca13(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0046ca13 MOV EAX,0x1 */
    c->eip = 0x46ca13u; recomp_jump(c, 0x46ca18u); return;
}

void fn_0046ca18(X86 *RECOMP_CTX c) {
    {   /* 0046ca18 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46ca18u; recomp_jump(c, 0x46ca19u); return;
}

void fn_0046ca19(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0046ca19 RET 0x10 */
}

void fn_0046caa0(X86 *RECOMP_CTX c) {
    {   /* 0046caa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46caa0u; recomp_jump(c, 0x46caa1u); return;
}

void fn_0046caa1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0046caa1 MOV EBP,ESP */
    c->eip = 0x46caa1u; recomp_jump(c, 0x46caa3u); return;
}

void fn_0046caa3(X86 *RECOMP_CTX c) {
    {   /* 0046caa3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46caa3u; recomp_jump(c, 0x46caa4u); return;
}

void fn_0046caa4(X86 *RECOMP_CTX c) {
    {   /* 0046caa4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46caa4u; recomp_jump(c, 0x46caa5u); return;
}

void fn_0046caa5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 0046caa5 MOV ESI,EDX */
    c->eip = 0x46caa5u; recomp_jump(c, 0x46caa7u); return;
}

void fn_0046caa7(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0046caa7 MOV EBX,ECX */
    c->eip = 0x46caa7u; recomp_jump(c, 0x46caa9u); return;
}

void fn_0046caa9(X86 *RECOMP_CTX c) {
    {   /* 0046caa9 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46caa9u; recomp_jump(c, 0x46caabu); return;
}

void fn_0046caab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x46caabu; recomp_jump(c, 0x46caf6u); return; }  /* 0046caab JE 0x46caf6 */
    c->eip = 0x46caabu; recomp_jump(c, 0x46caadu); return;
}

void fn_0046caad(X86 *RECOMP_CTX c) {
    {   /* 0046caad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46caadu; recomp_jump(c, 0x46caaeu); return;
}

void fn_0046caae(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0046caae MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x46caaeu; recomp_jump(c, 0x46cab1u); return;
}

void fn_0046cab1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xffffffa4u));  /* 0046cab1 MOV EAX,dword ptr [ESI + -0x5c] */
    c->eip = 0x46cab1u; recomp_jump(c, 0x46cab4u); return;
}

void fn_0046cab4(X86 *RECOMP_CTX c) {
    {   /* 0046cab4 SUB ESI,0x5c */
        uint32_t a_ = c->r[6], b_ = 0x5cu;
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
    c->eip = 0x46cab4u; recomp_jump(c, 0x46cab7u); return;
}

void fn_0046cab7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 0046cab7 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x46cab7u; recomp_jump(c, 0x46cabau); return;
}

void fn_0046caba(X86 *RECOMP_CTX c) {
    {   /* 0046caba SUB EDI,0x5c */
        uint32_t a_ = c->r[7], b_ = 0x5cu;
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
    c->eip = 0x46cabau; recomp_jump(c, 0x46cabdu); return;
}

void fn_0046cabd(X86 *RECOMP_CTX c) {
    {   /* 0046cabd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cabdu; recomp_jump(c, 0x46cabeu); return;
}

void fn_0046cabe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 0046cabe LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x46cabeu; recomp_jump(c, 0x46cac1u); return;
}

void fn_0046cac1(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0046cac1 MOV dword ptr [EDI],EAX */
    c->eip = 0x46cac1u; recomp_jump(c, 0x46cac3u); return;
}

void fn_0046cac3(X86 *RECOMP_CTX c) {
    {   /* 0046cac3 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x46cac9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46cac3u; recomp_jump(c, 0x46cac9u); return;
}

void fn_0046cac9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x20u);  /* 0046cac9 LEA EDX,dword ptr [ESI + 0x20] */
    c->eip = 0x46cac9u; recomp_jump(c, 0x46caccu); return;
}

void fn_0046cacc(X86 *RECOMP_CTX c) {
    {   /* 0046cacc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46caccu; recomp_jump(c, 0x46cacdu); return;
}

void fn_0046cacd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x20u);  /* 0046cacd LEA ECX,dword ptr [EDI + 0x20] */
    c->eip = 0x46cacdu; recomp_jump(c, 0x46cad0u); return;
}

void fn_0046cad0(X86 *RECOMP_CTX c) {
    {   /* 0046cad0 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x46cad6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46cad0u; recomp_jump(c, 0x46cad6u); return;
}

void fn_0046cad6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x3cu);  /* 0046cad6 LEA EAX,dword ptr [ESI + 0x3c] */
    c->eip = 0x46cad6u; recomp_jump(c, 0x46cad9u); return;
}

void fn_0046cad9(X86 *RECOMP_CTX c) {
    {   /* 0046cad9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cad9u; recomp_jump(c, 0x46cadau); return;
}

void fn_0046cada(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x3cu);  /* 0046cada LEA ECX,dword ptr [EDI + 0x3c] */
    c->eip = 0x46cadau; recomp_jump(c, 0x46caddu); return;
}

void fn_0046cadd(X86 *RECOMP_CTX c) {
    {   /* 0046cadd CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x46cae3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46caddu; recomp_jump(c, 0x46cae3u); return;
}

void fn_0046cae3(X86 *RECOMP_CTX c) {
    {   /* 0046cae3 CMP ESI,EBX */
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
    c->eip = 0x46cae3u; recomp_jump(c, 0x46cae5u); return;
}

void fn_0046cae5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x58u));  /* 0046cae5 MOV ECX,dword ptr [ESI + 0x58] */
    c->eip = 0x46cae5u; recomp_jump(c, 0x46cae8u); return;
}

void fn_0046cae8(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x58u), (uint32_t)(c->r[1]));  /* 0046cae8 MOV dword ptr [EDI + 0x58],ECX */
    c->eip = 0x46cae8u; recomp_jump(c, 0x46caebu); return;
}

void fn_0046caeb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x46caebu; recomp_jump(c, 0x46cab1u); return; }  /* 0046caeb JNE 0x46cab1 */
    c->eip = 0x46caebu; recomp_jump(c, 0x46caedu); return;
}

void fn_0046caed(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0046caed MOV EAX,EDI */
    c->eip = 0x46caedu; recomp_jump(c, 0x46caefu); return;
}

void fn_0046caef(X86 *RECOMP_CTX c) {
    {   /* 0046caef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x46caefu; recomp_jump(c, 0x46caf0u); return;
}

void fn_0046caf0(X86 *RECOMP_CTX c) {
    {   /* 0046caf0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46caf0u; recomp_jump(c, 0x46caf1u); return;
}

void fn_0046caf1(X86 *RECOMP_CTX c) {
    {   /* 0046caf1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x46caf1u; recomp_jump(c, 0x46caf2u); return;
}

void fn_0046caf2(X86 *RECOMP_CTX c) {
    {   /* 0046caf2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46caf2u; recomp_jump(c, 0x46caf3u); return;
}

void fn_0046caf3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0046caf3 RET 0x8 */
}

void fn_0046caf6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046caf6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x46caf6u; recomp_jump(c, 0x46caf9u); return;
}

void fn_0046caf9(X86 *RECOMP_CTX c) {
    {   /* 0046caf9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46caf9u; recomp_jump(c, 0x46cafau); return;
}

void fn_0046cafa(X86 *RECOMP_CTX c) {
    {   /* 0046cafa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x46cafau; recomp_jump(c, 0x46cafbu); return;
}

void fn_0046cafb(X86 *RECOMP_CTX c) {
    {   /* 0046cafb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46cafbu; recomp_jump(c, 0x46cafcu); return;
}

void fn_0046cafc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0046cafc RET 0x8 */
}

void fn_0046cbd0(X86 *RECOMP_CTX c) {
    {   /* 0046cbd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cbd0u; recomp_jump(c, 0x46cbd1u); return;
}

void fn_0046cbd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0046cbd1 MOV EBP,ESP */
    c->eip = 0x46cbd1u; recomp_jump(c, 0x46cbd3u); return;
}

void fn_0046cbd3(X86 *RECOMP_CTX c) {
    {   /* 0046cbd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cbd3u; recomp_jump(c, 0x46cbd4u); return;
}

void fn_0046cbd4(X86 *RECOMP_CTX c) {
    {   /* 0046cbd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cbd4u; recomp_jump(c, 0x46cbd5u); return;
}

void fn_0046cbd5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0046cbd5 MOV ESI,ECX */
    c->eip = 0x46cbd5u; recomp_jump(c, 0x46cbd7u); return;
}

void fn_0046cbd7(X86 *RECOMP_CTX c) {
    {   /* 0046cbd7 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46cbd7u; recomp_jump(c, 0x46cbd9u); return;
}

void fn_0046cbd9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0046cbd9 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x46cbd9u; recomp_jump(c, 0x46cbdcu); return;
}

void fn_0046cbdc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x46cbdcu; recomp_jump(c, 0x46cc1eu); return; }  /* 0046cbdc JE 0x46cc1e */
    c->eip = 0x46cbdcu; recomp_jump(c, 0x46cbdeu); return;
}

void fn_0046cbde(X86 *RECOMP_CTX c) {
    {   /* 0046cbde PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cbdeu; recomp_jump(c, 0x46cbdfu); return;
}

void fn_0046cbdf(X86 *RECOMP_CTX c) {
    {   /* 0046cbdf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cbdfu; recomp_jump(c, 0x46cbe0u); return;
}

void fn_0046cbe0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0046cbe0 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x46cbe0u; recomp_jump(c, 0x46cbe3u); return;
}

void fn_0046cbe3(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[7] + 0x4u);  /* 0046cbe3 LEA EBX,dword ptr [EDI + 0x4] */
    c->eip = 0x46cbe3u; recomp_jump(c, 0x46cbe6u); return;
}

void fn_0046cbe6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0046cbe6 MOV EAX,dword ptr [EDI] */
    c->eip = 0x46cbe6u; recomp_jump(c, 0x46cbe8u); return;
}

void fn_0046cbe8(X86 *RECOMP_CTX c) {
    {   /* 0046cbe8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cbe8u; recomp_jump(c, 0x46cbe9u); return;
}

void fn_0046cbe9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 0046cbe9 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x46cbe9u; recomp_jump(c, 0x46cbecu); return;
}

void fn_0046cbec(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0046cbec MOV dword ptr [ESI],EAX */
    c->eip = 0x46cbecu; recomp_jump(c, 0x46cbeeu); return;
}

void fn_0046cbee(X86 *RECOMP_CTX c) {
    {   /* 0046cbee CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x46cbf4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46cbeeu; recomp_jump(c, 0x46cbf4u); return;
}

void fn_0046cbf4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x20u);  /* 0046cbf4 LEA EAX,dword ptr [EDI + 0x20] */
    c->eip = 0x46cbf4u; recomp_jump(c, 0x46cbf7u); return;
}

void fn_0046cbf7(X86 *RECOMP_CTX c) {
    {   /* 0046cbf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cbf7u; recomp_jump(c, 0x46cbf8u); return;
}

void fn_0046cbf8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x20u);  /* 0046cbf8 LEA ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x46cbf8u; recomp_jump(c, 0x46cbfbu); return;
}

void fn_0046cbfb(X86 *RECOMP_CTX c) {
    {   /* 0046cbfb CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x46cc01u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46cbfbu; recomp_jump(c, 0x46cc01u); return;
}

void fn_0046cc01(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x3cu);  /* 0046cc01 LEA EAX,dword ptr [EDI + 0x3c] */
    c->eip = 0x46cc01u; recomp_jump(c, 0x46cc04u); return;
}

void fn_0046cc04(X86 *RECOMP_CTX c) {
    {   /* 0046cc04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc04u; recomp_jump(c, 0x46cc05u); return;
}

void fn_0046cc05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0046cc05 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x46cc05u; recomp_jump(c, 0x46cc08u); return;
}

void fn_0046cc08(X86 *RECOMP_CTX c) {
    {   /* 0046cc08 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x46cc0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46cc08u; recomp_jump(c, 0x46cc0eu); return;
}

void fn_0046cc0e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x58u));  /* 0046cc0e MOV ECX,dword ptr [EDI + 0x58] */
    c->eip = 0x46cc0eu; recomp_jump(c, 0x46cc11u); return;
}

void fn_0046cc11(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[1]));  /* 0046cc11 MOV dword ptr [ESI + 0x58],ECX */
    c->eip = 0x46cc11u; recomp_jump(c, 0x46cc14u); return;
}

void fn_0046cc14(X86 *RECOMP_CTX c) {
    {   /* 0046cc14 ADD ESI,0x5c */
        uint32_t a_ = c->r[6], b_ = 0x5cu;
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
    c->eip = 0x46cc14u; recomp_jump(c, 0x46cc17u); return;
}

void fn_0046cc17(X86 *RECOMP_CTX c) {
    {   /* 0046cc17 CMP ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46cc17u; recomp_jump(c, 0x46cc1au); return;
}

void fn_0046cc1a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x46cc1au; recomp_jump(c, 0x46cbe6u); return; }  /* 0046cc1a JNE 0x46cbe6 */
    c->eip = 0x46cc1au; recomp_jump(c, 0x46cc1cu); return;
}

void fn_0046cc1c(X86 *RECOMP_CTX c) {
    {   /* 0046cc1c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x46cc1cu; recomp_jump(c, 0x46cc1du); return;
}

void fn_0046cc1d(X86 *RECOMP_CTX c) {
    {   /* 0046cc1d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x46cc1du; recomp_jump(c, 0x46cc1eu); return;
}

void fn_0046cc1e(X86 *RECOMP_CTX c) {
    {   /* 0046cc1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46cc1eu; recomp_jump(c, 0x46cc1fu); return;
}

void fn_0046cc1f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0046cc1f MOV ESP,EBP */
    c->eip = 0x46cc1fu; recomp_jump(c, 0x46cc21u); return;
}

void fn_0046cc21(X86 *RECOMP_CTX c) {
    {   /* 0046cc21 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46cc21u; recomp_jump(c, 0x46cc22u); return;
}

void fn_0046cc22(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046cc22 RET 0x4 */
}

void fn_0046cc30(X86 *RECOMP_CTX c) {
    {   /* 0046cc30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc30u; recomp_jump(c, 0x46cc31u); return;
}

void fn_0046cc31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0046cc31 MOV EBP,ESP */
    c->eip = 0x46cc31u; recomp_jump(c, 0x46cc33u); return;
}

void fn_0046cc33(X86 *RECOMP_CTX c) {
    {   /* 0046cc33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc33u; recomp_jump(c, 0x46cc34u); return;
}

void fn_0046cc34(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0046cc34 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x46cc34u; recomp_jump(c, 0x46cc37u); return;
}

void fn_0046cc37(X86 *RECOMP_CTX c) {
    {   /* 0046cc37 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46cc37u; recomp_jump(c, 0x46cc39u); return;
}

void fn_0046cc39(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x46cc39u; recomp_jump(c, 0x46cc71u); return; }  /* 0046cc39 JE 0x46cc71 */
    c->eip = 0x46cc39u; recomp_jump(c, 0x46cc3bu); return;
}

void fn_0046cc3b(X86 *RECOMP_CTX c) {
    {   /* 0046cc3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc3bu; recomp_jump(c, 0x46cc3cu); return;
}

void fn_0046cc3c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 0046cc3c MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x46cc3cu; recomp_jump(c, 0x46cc3fu); return;
}

void fn_0046cc3f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0046cc3f MOV EAX,dword ptr [EDI] */
    c->eip = 0x46cc3fu; recomp_jump(c, 0x46cc41u); return;
}

void fn_0046cc41(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 0046cc41 LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x46cc41u; recomp_jump(c, 0x46cc44u); return;
}

void fn_0046cc44(X86 *RECOMP_CTX c) {
    {   /* 0046cc44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc44u; recomp_jump(c, 0x46cc45u); return;
}

void fn_0046cc45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 0046cc45 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x46cc45u; recomp_jump(c, 0x46cc48u); return;
}

void fn_0046cc48(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0046cc48 MOV dword ptr [ESI],EAX */
    c->eip = 0x46cc48u; recomp_jump(c, 0x46cc4au); return;
}

void fn_0046cc4a(X86 *RECOMP_CTX c) {
    {   /* 0046cc4a CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46cc50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46cc4au; recomp_jump(c, 0x46cc50u); return;
}

void fn_0046cc50(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + 0x20u);  /* 0046cc50 LEA EDX,dword ptr [EDI + 0x20] */
    c->eip = 0x46cc50u; recomp_jump(c, 0x46cc53u); return;
}

void fn_0046cc53(X86 *RECOMP_CTX c) {
    {   /* 0046cc53 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc53u; recomp_jump(c, 0x46cc54u); return;
}

void fn_0046cc54(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x20u);  /* 0046cc54 LEA ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x46cc54u; recomp_jump(c, 0x46cc57u); return;
}

void fn_0046cc57(X86 *RECOMP_CTX c) {
    {   /* 0046cc57 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46cc5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46cc57u; recomp_jump(c, 0x46cc5du); return;
}

void fn_0046cc5d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x3cu);  /* 0046cc5d LEA EAX,dword ptr [EDI + 0x3c] */
    c->eip = 0x46cc5du; recomp_jump(c, 0x46cc60u); return;
}

void fn_0046cc60(X86 *RECOMP_CTX c) {
    {   /* 0046cc60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc60u; recomp_jump(c, 0x46cc61u); return;
}

void fn_0046cc61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0046cc61 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x46cc61u; recomp_jump(c, 0x46cc64u); return;
}

void fn_0046cc64(X86 *RECOMP_CTX c) {
    {   /* 0046cc64 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46cc6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46cc64u; recomp_jump(c, 0x46cc6au); return;
}

void fn_0046cc6a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x58u));  /* 0046cc6a MOV ECX,dword ptr [EDI + 0x58] */
    c->eip = 0x46cc6au; recomp_jump(c, 0x46cc6du); return;
}

void fn_0046cc6d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[1]));  /* 0046cc6d MOV dword ptr [ESI + 0x58],ECX */
    c->eip = 0x46cc6du; recomp_jump(c, 0x46cc70u); return;
}

void fn_0046cc70(X86 *RECOMP_CTX c) {
    {   /* 0046cc70 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x46cc70u; recomp_jump(c, 0x46cc71u); return;
}

void fn_0046cc71(X86 *RECOMP_CTX c) {
    {   /* 0046cc71 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46cc71u; recomp_jump(c, 0x46cc72u); return;
}

void fn_0046cc72(X86 *RECOMP_CTX c) {
    {   /* 0046cc72 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46cc72u; recomp_jump(c, 0x46cc73u); return;
}

void fn_0046cc73(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0046cc73 RET 0x8 */
}

void fn_0046cc80(X86 *RECOMP_CTX c) {
    {   /* 0046cc80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc80u; recomp_jump(c, 0x46cc81u); return;
}

void fn_0046cc81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0046cc81 MOV EBP,ESP */
    c->eip = 0x46cc81u; recomp_jump(c, 0x46cc83u); return;
}

void fn_0046cc83(X86 *RECOMP_CTX c) {
    {   /* 0046cc83 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc83u; recomp_jump(c, 0x46cc85u); return;
}

void fn_0046cc85(X86 *RECOMP_CTX c) {
    {   /* 0046cc85 PUSH 0x83e340 */
        uint32_t v_ = 0x83e340u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc85u; recomp_jump(c, 0x46cc8au); return;
}

void fn_0046cc8a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0046cc8a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x46cc8au; recomp_jump(c, 0x46cc90u); return;
}

void fn_0046cc90(X86 *RECOMP_CTX c) {
    {   /* 0046cc90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc90u; recomp_jump(c, 0x46cc91u); return;
}

void fn_0046cc91(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0046cc91 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x46cc91u; recomp_jump(c, 0x46cc98u); return;
}

void fn_0046cc98(X86 *RECOMP_CTX c) {
    {   /* 0046cc98 SUB ESP,0x10 */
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
    c->eip = 0x46cc98u; recomp_jump(c, 0x46cc9bu); return;
}

void fn_0046cc9b(X86 *RECOMP_CTX c) {
    {   /* 0046cc9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc9bu; recomp_jump(c, 0x46cc9cu); return;
}

void fn_0046cc9c(X86 *RECOMP_CTX c) {
    {   /* 0046cc9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc9cu; recomp_jump(c, 0x46cc9du); return;
}

void fn_0046cc9d(X86 *RECOMP_CTX c) {
    {   /* 0046cc9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cc9du; recomp_jump(c, 0x46cc9eu); return;
}

void fn_0046cc9e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0046cc9e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x46cc9eu; recomp_jump(c, 0x46cca1u); return;
}

void fn_0046cca1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 0046cca1 MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x46cca1u; recomp_jump(c, 0x46cca4u); return;
}

void fn_0046cca4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0046cca4 MOV ESI,ECX */
    c->eip = 0x46cca4u; recomp_jump(c, 0x46cca6u); return;
}

void fn_0046cca6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0046cca6 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x46cca6u; recomp_jump(c, 0x46cca9u); return;
}

void fn_0046cca9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0046cca9 MOV dword ptr [EBP + -0x18],EDI */
    c->eip = 0x46cca9u; recomp_jump(c, 0x46ccacu); return;
}

void fn_0046ccac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0046ccac MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x46ccacu; recomp_jump(c, 0x46ccb3u); return;
}

void fn_0046ccb3(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0046ccb3 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x46ccb3u; recomp_jump(c, 0x46ccb6u); return;
}

void fn_0046ccb6(X86 *RECOMP_CTX c) {
    {   /* 0046ccb6 CMP ESI,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46ccb6u; recomp_jump(c, 0x46ccb9u); return;
}

void fn_0046ccb9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x46ccb9u; recomp_jump(c, 0x46ccd2u); return; }  /* 0046ccb9 JE 0x46ccd2 */
    c->eip = 0x46ccb9u; recomp_jump(c, 0x46ccbbu); return;
}

void fn_0046ccbb(X86 *RECOMP_CTX c) {
    {   /* 0046ccbb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ccbbu; recomp_jump(c, 0x46ccbcu); return;
}

void fn_0046ccbc(X86 *RECOMP_CTX c) {
    {   /* 0046ccbc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ccbcu; recomp_jump(c, 0x46ccbdu); return;
}

void fn_0046ccbd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0046ccbd MOV ECX,EBX */
    c->eip = 0x46ccbdu; recomp_jump(c, 0x46ccbfu); return;
}

void fn_0046ccbf(X86 *RECOMP_CTX c) {
    {   /* 0046ccbf CALL 0x46cc30 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ccc4u);
        recomp_call(c, 0x46cc30u);
    }
    c->eip = 0x46ccbfu; recomp_jump(c, 0x46ccc4u); return;
}

void fn_0046ccc4(X86 *RECOMP_CTX c) {
    {   /* 0046ccc4 ADD EDI,0x5c */
        uint32_t a_ = c->r[7], b_ = 0x5cu;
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
    c->eip = 0x46ccc4u; recomp_jump(c, 0x46ccc7u); return;
}

void fn_0046ccc7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0046ccc7 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x46ccc7u; recomp_jump(c, 0x46cccau); return;
}

void fn_0046ccca(X86 *RECOMP_CTX c) {
    {   /* 0046ccca ADD ESI,0x5c */
        uint32_t a_ = c->r[6], b_ = 0x5cu;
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
    c->eip = 0x46cccau; recomp_jump(c, 0x46cccdu); return;
}

void fn_0046cccd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0046cccd MOV dword ptr [EBP + -0x1c],ESI */
    c->eip = 0x46cccdu; recomp_jump(c, 0x46ccd0u); return;
}

void fn_0046ccd0(X86 *RECOMP_CTX c) {
    c->eip = 0x46ccd0u; recomp_jump(c, 0x46ccb6u); return;  /* 0046ccd0 JMP 0x46ccb6 */
}

void fn_0046ccd2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0046ccd2 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x46ccd2u; recomp_jump(c, 0x46ccd9u); return;
}

void fn_0046ccd9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0046ccd9 MOV EAX,EDI */
    c->eip = 0x46ccd9u; recomp_jump(c, 0x46ccdbu); return;
}

void fn_0046ccdb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046ccdb MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x46ccdbu; recomp_jump(c, 0x46ccdeu); return;
}

void fn_0046ccde(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046ccde MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x46ccdeu; recomp_jump(c, 0x46cce5u); return;
}

void fn_0046cce5(X86 *RECOMP_CTX c) {
    {   /* 0046cce5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x46cce5u; recomp_jump(c, 0x46cce6u); return;
}

void fn_0046cce6(X86 *RECOMP_CTX c) {
    {   /* 0046cce6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46cce6u; recomp_jump(c, 0x46cce7u); return;
}

void fn_0046cce7(X86 *RECOMP_CTX c) {
    {   /* 0046cce7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x46cce7u; recomp_jump(c, 0x46cce8u); return;
}

void fn_0046cce8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0046cce8 MOV ESP,EBP */
    c->eip = 0x46cce8u; recomp_jump(c, 0x46cceau); return;
}

void fn_0046ccea(X86 *RECOMP_CTX c) {
    {   /* 0046ccea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46cceau; recomp_jump(c, 0x46ccebu); return;
}

void fn_0046cceb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0046cceb RET 0xc */
}

void fn_0046cd20(X86 *RECOMP_CTX c) {
    {   /* 0046cd20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cd20u; recomp_jump(c, 0x46cd21u); return;
}

void fn_0046cd21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0046cd21 MOV EBP,ESP */
    c->eip = 0x46cd21u; recomp_jump(c, 0x46cd23u); return;
}

void fn_0046cd23(X86 *RECOMP_CTX c) {
    {   /* 0046cd23 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cd23u; recomp_jump(c, 0x46cd25u); return;
}

void fn_0046cd25(X86 *RECOMP_CTX c) {
    {   /* 0046cd25 PUSH 0x83e350 */
        uint32_t v_ = 0x83e350u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cd25u; recomp_jump(c, 0x46cd2au); return;
}

void fn_0046cd2a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0046cd2a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x46cd2au; recomp_jump(c, 0x46cd30u); return;
}

void fn_0046cd30(X86 *RECOMP_CTX c) {
    {   /* 0046cd30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cd30u; recomp_jump(c, 0x46cd31u); return;
}

void fn_0046cd31(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0046cd31 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x46cd31u; recomp_jump(c, 0x46cd38u); return;
}

void fn_0046cd38(X86 *RECOMP_CTX c) {
    {   /* 0046cd38 SUB ESP,0x10 */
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
    c->eip = 0x46cd38u; recomp_jump(c, 0x46cd3bu); return;
}

void fn_0046cd3b(X86 *RECOMP_CTX c) {
    {   /* 0046cd3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cd3bu; recomp_jump(c, 0x46cd3cu); return;
}

void fn_0046cd3c(X86 *RECOMP_CTX c) {
    {   /* 0046cd3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cd3cu; recomp_jump(c, 0x46cd3du); return;
}

void fn_0046cd3d(X86 *RECOMP_CTX c) {
    {   /* 0046cd3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cd3du; recomp_jump(c, 0x46cd3eu); return;
}

void fn_0046cd3e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0046cd3e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x46cd3eu; recomp_jump(c, 0x46cd41u); return;
}

void fn_0046cd41(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 0046cd41 MOV EDI,EDX */
    c->eip = 0x46cd41u; recomp_jump(c, 0x46cd43u); return;
}

void fn_0046cd43(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0046cd43 MOV ESI,ECX */
    c->eip = 0x46cd43u; recomp_jump(c, 0x46cd45u); return;
}

void fn_0046cd45(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0046cd45 MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x46cd45u; recomp_jump(c, 0x46cd48u); return;
}

void fn_0046cd48(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0046cd48 MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x46cd48u; recomp_jump(c, 0x46cd4bu); return;
}

void fn_0046cd4b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0046cd4b MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x46cd4bu; recomp_jump(c, 0x46cd52u); return;
}

void fn_0046cd52(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0046cd52 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x46cd52u; recomp_jump(c, 0x46cd55u); return;
}

void fn_0046cd55(X86 *RECOMP_CTX c) {
    {   /* 0046cd55 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46cd55u; recomp_jump(c, 0x46cd57u); return;
}

void fn_0046cd57(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x46cd57u; recomp_jump(c, 0x46cd73u); return; }  /* 0046cd57 JBE 0x46cd73 */
    c->eip = 0x46cd57u; recomp_jump(c, 0x46cd59u); return;
}

void fn_0046cd59(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046cd59 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x46cd59u; recomp_jump(c, 0x46cd5cu); return;
}

void fn_0046cd5c(X86 *RECOMP_CTX c) {
    {   /* 0046cd5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cd5cu; recomp_jump(c, 0x46cd5du); return;
}

void fn_0046cd5d(X86 *RECOMP_CTX c) {
    {   /* 0046cd5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cd5du; recomp_jump(c, 0x46cd5eu); return;
}

void fn_0046cd5e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0046cd5e MOV ECX,EBX */
    c->eip = 0x46cd5eu; recomp_jump(c, 0x46cd60u); return;
}

void fn_0046cd60(X86 *RECOMP_CTX c) {
    {   /* 0046cd60 CALL 0x46cc30 */
        c->r[4] -= 4; wr32(c->r[4], 0x46cd65u);
        recomp_call(c, 0x46cc30u);
    }
    c->eip = 0x46cd60u; recomp_jump(c, 0x46cd65u); return;
}

void fn_0046cd65(X86 *RECOMP_CTX c) {
    {   /* 0046cd65 SUB EDI,0x1 */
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
    c->eip = 0x46cd65u; recomp_jump(c, 0x46cd68u); return;
}

void fn_0046cd68(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0046cd68 MOV dword ptr [EBP + -0x1c],EDI */
    c->eip = 0x46cd68u; recomp_jump(c, 0x46cd6bu); return;
}

void fn_0046cd6b(X86 *RECOMP_CTX c) {
    {   /* 0046cd6b ADD ESI,0x5c */
        uint32_t a_ = c->r[6], b_ = 0x5cu;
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
    c->eip = 0x46cd6bu; recomp_jump(c, 0x46cd6eu); return;
}

void fn_0046cd6e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0046cd6e MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x46cd6eu; recomp_jump(c, 0x46cd71u); return;
}

void fn_0046cd71(X86 *RECOMP_CTX c) {
    c->eip = 0x46cd71u; recomp_jump(c, 0x46cd55u); return;  /* 0046cd71 JMP 0x46cd55 */
}

void fn_0046cd73(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0046cd73 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x46cd73u; recomp_jump(c, 0x46cd7au); return;
}

void fn_0046cd7a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046cd7a MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x46cd7au; recomp_jump(c, 0x46cd7du); return;
}

void fn_0046cd7d(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046cd7d MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x46cd7du; recomp_jump(c, 0x46cd84u); return;
}

void fn_0046cd84(X86 *RECOMP_CTX c) {
    {   /* 0046cd84 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x46cd84u; recomp_jump(c, 0x46cd85u); return;
}

void fn_0046cd85(X86 *RECOMP_CTX c) {
    {   /* 0046cd85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46cd85u; recomp_jump(c, 0x46cd86u); return;
}

void fn_0046cd86(X86 *RECOMP_CTX c) {
    {   /* 0046cd86 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x46cd86u; recomp_jump(c, 0x46cd87u); return;
}

void fn_0046cd87(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0046cd87 MOV ESP,EBP */
    c->eip = 0x46cd87u; recomp_jump(c, 0x46cd89u); return;
}

void fn_0046cd89(X86 *RECOMP_CTX c) {
    {   /* 0046cd89 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46cd89u; recomp_jump(c, 0x46cd8au); return;
}

void fn_0046cd8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0046cd8a RET 0xc */
}

void fn_0046cf80(X86 *RECOMP_CTX c) {
    {   /* 0046cf80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cf80u; recomp_jump(c, 0x46cf81u); return;
}

void fn_0046cf81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0046cf81 MOV EBP,ESP */
    c->eip = 0x46cf81u; recomp_jump(c, 0x46cf83u); return;
}

void fn_0046cf83(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0046cf83 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x46cf83u; recomp_jump(c, 0x46cf86u); return;
}

void fn_0046cf86(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0046cf86 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x46cf86u; recomp_jump(c, 0x46cf89u); return;
}

void fn_0046cf89(X86 *RECOMP_CTX c) {
    {   /* 0046cf89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cf89u; recomp_jump(c, 0x46cf8au); return;
}

void fn_0046cf8a(X86 *RECOMP_CTX c) {
    {   /* 0046cf8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cf8au; recomp_jump(c, 0x46cf8bu); return;
}

void fn_0046cf8b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0046cf8b MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x46cf8bu; recomp_jump(c, 0x46cf8eu); return;
}

void fn_0046cf8e(X86 *RECOMP_CTX c) {
    {   /* 0046cf8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cf8eu; recomp_jump(c, 0x46cf8fu); return;
}

void fn_0046cf8f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0046cf8f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x46cf8fu; recomp_jump(c, 0x46cf92u); return;
}

void fn_0046cf92(X86 *RECOMP_CTX c) {
    {   /* 0046cf92 CALL 0x46cc80 */
        c->r[4] -= 4; wr32(c->r[4], 0x46cf97u);
        recomp_call(c, 0x46cc80u);
    }
    c->eip = 0x46cf92u; recomp_jump(c, 0x46cf97u); return;
}

void fn_0046cf97(X86 *RECOMP_CTX c) {
    {   /* 0046cf97 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46cf97u; recomp_jump(c, 0x46cf98u); return;
}

void fn_0046cf98(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0046cf98 RET 0xc */
}

void fn_0046cfa0(X86 *RECOMP_CTX c) {
    {   /* 0046cfa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cfa0u; recomp_jump(c, 0x46cfa1u); return;
}

void fn_0046cfa1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0046cfa1 MOV EBP,ESP */
    c->eip = 0x46cfa1u; recomp_jump(c, 0x46cfa3u); return;
}

void fn_0046cfa3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0046cfa3 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x46cfa3u; recomp_jump(c, 0x46cfa6u); return;
}

void fn_0046cfa6(X86 *RECOMP_CTX c) {
    {   /* 0046cfa6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cfa6u; recomp_jump(c, 0x46cfa7u); return;
}

void fn_0046cfa7(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0046cfa7 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x46cfa7u; recomp_jump(c, 0x46cfaau); return;
}

void fn_0046cfaa(X86 *RECOMP_CTX c) {
    {   /* 0046cfaa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cfaau; recomp_jump(c, 0x46cfabu); return;
}

void fn_0046cfab(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0046cfab MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x46cfabu; recomp_jump(c, 0x46cfaeu); return;
}

void fn_0046cfae(X86 *RECOMP_CTX c) {
    {   /* 0046cfae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cfaeu; recomp_jump(c, 0x46cfafu); return;
}

void fn_0046cfaf(X86 *RECOMP_CTX c) {
    {   /* 0046cfaf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cfafu; recomp_jump(c, 0x46cfb0u); return;
}

void fn_0046cfb0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0046cfb0 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x46cfb0u; recomp_jump(c, 0x46cfb3u); return;
}

void fn_0046cfb3(X86 *RECOMP_CTX c) {
    {   /* 0046cfb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46cfb3u; recomp_jump(c, 0x46cfb4u); return;
}

void fn_0046cfb4(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 0046cfb4 MOV EDX,ESI */
    c->eip = 0x46cfb4u; recomp_jump(c, 0x46cfb6u); return;
}

void fn_0046cfb6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0046cfb6 MOV ECX,EDI */
    c->eip = 0x46cfb6u; recomp_jump(c, 0x46cfb8u); return;
}

void fn_0046cfb8(X86 *RECOMP_CTX c) {
    {   /* 0046cfb8 CALL 0x46cd20 */
        c->r[4] -= 4; wr32(c->r[4], 0x46cfbdu);
        recomp_call(c, 0x46cd20u);
    }
    c->eip = 0x46cfb8u; recomp_jump(c, 0x46cfbdu); return;
}

void fn_0046cfbd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + c->r[6] * 2u);  /* 0046cfbd LEA EDX,dword ptr [ESI + ESI*0x2] */
    c->eip = 0x46cfbdu; recomp_jump(c, 0x46cfc0u); return;
}

void fn_0046cfc0(X86 *RECOMP_CTX c) {
    {   /* 0046cfc0 ADD EDX,EDX */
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
    c->eip = 0x46cfc0u; recomp_jump(c, 0x46cfc2u); return;
}

void fn_0046cfc2(X86 *RECOMP_CTX c) {
    {   /* 0046cfc2 ADD EDX,EDX */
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
    c->eip = 0x46cfc2u; recomp_jump(c, 0x46cfc4u); return;
}

void fn_0046cfc4(X86 *RECOMP_CTX c) {
    {   /* 0046cfc4 ADD EDX,EDX */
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
    c->eip = 0x46cfc4u; recomp_jump(c, 0x46cfc6u); return;
}

void fn_0046cfc6(X86 *RECOMP_CTX c) {
    {   /* 0046cfc6 SUB EDX,ESI */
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
    c->eip = 0x46cfc6u; recomp_jump(c, 0x46cfc8u); return;
}

void fn_0046cfc8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + c->r[2] * 4u);  /* 0046cfc8 LEA EAX,dword ptr [EDI + EDX*0x4] */
    c->eip = 0x46cfc8u; recomp_jump(c, 0x46cfcbu); return;
}

void fn_0046cfcb(X86 *RECOMP_CTX c) {
    {   /* 0046cfcb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x46cfcbu; recomp_jump(c, 0x46cfccu); return;
}

void fn_0046cfcc(X86 *RECOMP_CTX c) {
    {   /* 0046cfcc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46cfccu; recomp_jump(c, 0x46cfcdu); return;
}

void fn_0046cfcd(X86 *RECOMP_CTX c) {
    {   /* 0046cfcd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46cfcdu; recomp_jump(c, 0x46cfceu); return;
}

void fn_0046cfce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0046cfce RET 0xc */
}

void fn_0046d000(X86 *RECOMP_CTX c) {
    {   /* 0046d000 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d000u; recomp_jump(c, 0x46d001u); return;
}

void fn_0046d001(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0046d001 MOV EBP,ESP */
    c->eip = 0x46d001u; recomp_jump(c, 0x46d003u); return;
}

void fn_0046d003(X86 *RECOMP_CTX c) {
    {   /* 0046d003 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d003u; recomp_jump(c, 0x46d005u); return;
}

void fn_0046d005(X86 *RECOMP_CTX c) {
    {   /* 0046d005 PUSH 0x83e360 */
        uint32_t v_ = 0x83e360u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d005u; recomp_jump(c, 0x46d00au); return;
}

void fn_0046d00a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0046d00a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x46d00au; recomp_jump(c, 0x46d010u); return;
}

void fn_0046d010(X86 *RECOMP_CTX c) {
    {   /* 0046d010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d010u; recomp_jump(c, 0x46d011u); return;
}

void fn_0046d011(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0046d011 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x46d011u; recomp_jump(c, 0x46d018u); return;
}

void fn_0046d018(X86 *RECOMP_CTX c) {
    {   /* 0046d018 SUB ESP,0x8c */
        uint32_t a_ = c->r[4], b_ = 0x8cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d018u; recomp_jump(c, 0x46d01eu); return;
}

void fn_0046d01e(X86 *RECOMP_CTX c) {
    {   /* 0046d01e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d01eu; recomp_jump(c, 0x46d01fu); return;
}

void fn_0046d01f(X86 *RECOMP_CTX c) {
    {   /* 0046d01f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d01fu; recomp_jump(c, 0x46d020u); return;
}

void fn_0046d020(X86 *RECOMP_CTX c) {
    {   /* 0046d020 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d020u; recomp_jump(c, 0x46d021u); return;
}

void fn_0046d021(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0046d021 MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x46d021u; recomp_jump(c, 0x46d024u); return;
}

void fn_0046d024(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0046d024 MOV ESI,ECX */
    c->eip = 0x46d024u; recomp_jump(c, 0x46d026u); return;
}

void fn_0046d026(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 0046d026 MOV dword ptr [EBP + -0x20],ESI */
    c->eip = 0x46d026u; recomp_jump(c, 0x46d029u); return;
}

void fn_0046d029(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0046d029 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x46d029u; recomp_jump(c, 0x46d02cu); return;
}

void fn_0046d02c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0046d02c MOV EAX,dword ptr [EDI] */
    c->eip = 0x46d02cu; recomp_jump(c, 0x46d02eu); return;
}

void fn_0046d02e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(c->r[0]));  /* 0046d02e MOV dword ptr [EBP + -0x98],EAX */
    c->eip = 0x46d02eu; recomp_jump(c, 0x46d034u); return;
}

void fn_0046d034(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 0046d034 LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x46d034u; recomp_jump(c, 0x46d037u); return;
}

void fn_0046d037(X86 *RECOMP_CTX c) {
    {   /* 0046d037 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d037u; recomp_jump(c, 0x46d038u); return;
}

void fn_0046d038(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 0046d038 LEA ECX,dword ptr [EBP + -0x94] */
    c->eip = 0x46d038u; recomp_jump(c, 0x46d03eu); return;
}

void fn_0046d03e(X86 *RECOMP_CTX c) {
    {   /* 0046d03e CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d044u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d03eu; recomp_jump(c, 0x46d044u); return;
}

void fn_0046d044(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + 0x20u);  /* 0046d044 LEA EDX,dword ptr [EDI + 0x20] */
    c->eip = 0x46d044u; recomp_jump(c, 0x46d047u); return;
}

void fn_0046d047(X86 *RECOMP_CTX c) {
    {   /* 0046d047 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d047u; recomp_jump(c, 0x46d048u); return;
}

void fn_0046d048(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0046d048 LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x46d048u; recomp_jump(c, 0x46d04bu); return;
}

void fn_0046d04b(X86 *RECOMP_CTX c) {
    {   /* 0046d04b CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d051u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d04bu; recomp_jump(c, 0x46d051u); return;
}

void fn_0046d051(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x3cu);  /* 0046d051 LEA EAX,dword ptr [EDI + 0x3c] */
    c->eip = 0x46d051u; recomp_jump(c, 0x46d054u); return;
}

void fn_0046d054(X86 *RECOMP_CTX c) {
    {   /* 0046d054 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d054u; recomp_jump(c, 0x46d055u); return;
}

void fn_0046d055(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0046d055 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x46d055u; recomp_jump(c, 0x46d058u); return;
}

void fn_0046d058(X86 *RECOMP_CTX c) {
    {   /* 0046d058 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d05eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d058u; recomp_jump(c, 0x46d05eu); return;
}

void fn_0046d05e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x58u));  /* 0046d05e MOV ECX,dword ptr [EDI + 0x58] */
    c->eip = 0x46d05eu; recomp_jump(c, 0x46d061u); return;
}

void fn_0046d061(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 0046d061 MOV dword ptr [EBP + -0x40],ECX */
    c->eip = 0x46d061u; recomp_jump(c, 0x46d064u); return;
}

void fn_0046d064(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 0046d064 MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x46d064u; recomp_jump(c, 0x46d067u); return;
}

void fn_0046d067(X86 *RECOMP_CTX c) {
    {   /* 0046d067 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d067u; recomp_jump(c, 0x46d069u); return;
}

void fn_0046d069(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x46d069u; recomp_jump(c, 0x46d06fu); return; }  /* 0046d069 JNE 0x46d06f */
    c->eip = 0x46d069u; recomp_jump(c, 0x46d06bu); return;
}

void fn_0046d06b(X86 *RECOMP_CTX c) {
    {   /* 0046d06b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d06bu; recomp_jump(c, 0x46d06du); return;
}

void fn_0046d06d(X86 *RECOMP_CTX c) {
    c->eip = 0x46d06du; recomp_jump(c, 0x46d087u); return;  /* 0046d06d JMP 0x46d087 */
}

void fn_0046d06f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 0046d06f MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x46d06fu; recomp_jump(c, 0x46d072u); return;
}

void fn_0046d072(X86 *RECOMP_CTX c) {
    {   /* 0046d072 SUB ECX,EBX */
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
    c->eip = 0x46d072u; recomp_jump(c, 0x46d074u); return;
}

void fn_0046d074(X86 *RECOMP_CTX c) {
    c->r[0] = 0xb21642c9u;  /* 0046d074 MOV EAX,0xb21642c9 */
    c->eip = 0x46d074u; recomp_jump(c, 0x46d079u); return;
}

void fn_0046d079(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0046d079 IMUL ECX */
    c->eip = 0x46d079u; recomp_jump(c, 0x46d07bu); return;
}

void fn_0046d07b(X86 *RECOMP_CTX c) {
    {   /* 0046d07b ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    c->eip = 0x46d07bu; recomp_jump(c, 0x46d07du); return;
}

void fn_0046d07d(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x6u);  /* 0046d07d SAR EDX,0x6 */
    c->eip = 0x46d07du; recomp_jump(c, 0x46d080u); return;
}

void fn_0046d080(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 0046d080 MOV ECX,EDX */
    c->eip = 0x46d080u; recomp_jump(c, 0x46d082u); return;
}

void fn_0046d082(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x1fu);  /* 0046d082 SHR ECX,0x1f */
    c->eip = 0x46d082u; recomp_jump(c, 0x46d085u); return;
}

void fn_0046d085(X86 *RECOMP_CTX c) {
    {   /* 0046d085 ADD ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    c->eip = 0x46d085u; recomp_jump(c, 0x46d087u); return;
}

void fn_0046d087(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 0046d087 MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x46d087u; recomp_jump(c, 0x46d08au); return;
}

void fn_0046d08a(X86 *RECOMP_CTX c) {
    {   /* 0046d08a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d08au; recomp_jump(c, 0x46d08cu); return;
}

void fn_0046d08c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x46d08cu; recomp_jump(c, 0x46d340u); return; }  /* 0046d08c JE 0x46d340 */
    c->eip = 0x46d08cu; recomp_jump(c, 0x46d092u); return;
}

void fn_0046d092(X86 *RECOMP_CTX c) {
    {   /* 0046d092 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d092u; recomp_jump(c, 0x46d094u); return;
}

void fn_0046d094(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x46d094u; recomp_jump(c, 0x46d09au); return; }  /* 0046d094 JNE 0x46d09a */
    c->eip = 0x46d094u; recomp_jump(c, 0x46d096u); return;
}

void fn_0046d096(X86 *RECOMP_CTX c) {
    {   /* 0046d096 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d096u; recomp_jump(c, 0x46d098u); return;
}

void fn_0046d098(X86 *RECOMP_CTX c) {
    c->eip = 0x46d098u; recomp_jump(c, 0x46d0b3u); return;  /* 0046d098 JMP 0x46d0b3 */
}

void fn_0046d09a(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 0046d09a MOV EBX,dword ptr [ESI + 0x8] */
    c->eip = 0x46d09au; recomp_jump(c, 0x46d09du); return;
}

void fn_0046d09d(X86 *RECOMP_CTX c) {
    {   /* 0046d09d SUB EBX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x4u));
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
    c->eip = 0x46d09du; recomp_jump(c, 0x46d0a0u); return;
}

void fn_0046d0a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0xb21642c9u;  /* 0046d0a0 MOV EAX,0xb21642c9 */
    c->eip = 0x46d0a0u; recomp_jump(c, 0x46d0a5u); return;
}

void fn_0046d0a5(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[3]));  /* 0046d0a5 IMUL EBX */
    c->eip = 0x46d0a5u; recomp_jump(c, 0x46d0a7u); return;
}

void fn_0046d0a7(X86 *RECOMP_CTX c) {
    {   /* 0046d0a7 ADD EDX,EBX */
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
    c->eip = 0x46d0a7u; recomp_jump(c, 0x46d0a9u); return;
}

void fn_0046d0a9(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x6u);  /* 0046d0a9 SAR EDX,0x6 */
    c->eip = 0x46d0a9u; recomp_jump(c, 0x46d0acu); return;
}

void fn_0046d0ac(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0046d0ac MOV EAX,EDX */
    c->eip = 0x46d0acu; recomp_jump(c, 0x46d0aeu); return;
}

void fn_0046d0ae(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0046d0ae SHR EAX,0x1f */
    c->eip = 0x46d0aeu; recomp_jump(c, 0x46d0b1u); return;
}

void fn_0046d0b1(X86 *RECOMP_CTX c) {
    {   /* 0046d0b1 ADD EAX,EDX */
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
    c->eip = 0x46d0b1u; recomp_jump(c, 0x46d0b3u); return;
}

void fn_0046d0b3(X86 *RECOMP_CTX c) {
    c->r[2] = 0x2c8590bu;  /* 0046d0b3 MOV EDX,0x2c8590b */
    c->eip = 0x46d0b3u; recomp_jump(c, 0x46d0b8u); return;
}

void fn_0046d0b8(X86 *RECOMP_CTX c) {
    {   /* 0046d0b8 SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    c->eip = 0x46d0b8u; recomp_jump(c, 0x46d0bau); return;
}

void fn_0046d0ba(X86 *RECOMP_CTX c) {
    {   /* 0046d0ba CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d0bau; recomp_jump(c, 0x46d0bcu); return;
}

void fn_0046d0bc(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x46d0bcu; recomp_jump(c, 0x46d0c5u); return; }  /* 0046d0bc JAE 0x46d0c5 */
    c->eip = 0x46d0bcu; recomp_jump(c, 0x46d0beu); return;
}

void fn_0046d0be(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d0be MOV ECX,ESI */
    c->eip = 0x46d0beu; recomp_jump(c, 0x46d0c0u); return;
}

void fn_0046d0c0(X86 *RECOMP_CTX c) {
    {   /* 0046d0c0 CALL 0x44d780 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d0c5u);
        recomp_call(c, 0x44d780u);
    }
    c->eip = 0x46d0c0u; recomp_jump(c, 0x46d0c5u); return;
}

void fn_0046d0c5(X86 *RECOMP_CTX c) {
    {   /* 0046d0c5 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    c->eip = 0x46d0c5u; recomp_jump(c, 0x46d0c9u); return;
}

void fn_0046d0c9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x46d0c9u; recomp_jump(c, 0x46d0cfu); return; }  /* 0046d0c9 JNE 0x46d0cf */
    c->eip = 0x46d0c9u; recomp_jump(c, 0x46d0cbu); return;
}

void fn_0046d0cb(X86 *RECOMP_CTX c) {
    {   /* 0046d0cb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d0cbu; recomp_jump(c, 0x46d0cdu); return;
}

void fn_0046d0cd(X86 *RECOMP_CTX c) {
    c->eip = 0x46d0cdu; recomp_jump(c, 0x46d0e8u); return;  /* 0046d0cd JMP 0x46d0e8 */
}

void fn_0046d0cf(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 0046d0cf MOV EBX,dword ptr [ESI + 0x8] */
    c->eip = 0x46d0cfu; recomp_jump(c, 0x46d0d2u); return;
}

void fn_0046d0d2(X86 *RECOMP_CTX c) {
    {   /* 0046d0d2 SUB EBX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x4u));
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
    c->eip = 0x46d0d2u; recomp_jump(c, 0x46d0d5u); return;
}

void fn_0046d0d5(X86 *RECOMP_CTX c) {
    c->r[0] = 0xb21642c9u;  /* 0046d0d5 MOV EAX,0xb21642c9 */
    c->eip = 0x46d0d5u; recomp_jump(c, 0x46d0dau); return;
}

void fn_0046d0da(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[3]));  /* 0046d0da IMUL EBX */
    c->eip = 0x46d0dau; recomp_jump(c, 0x46d0dcu); return;
}

void fn_0046d0dc(X86 *RECOMP_CTX c) {
    {   /* 0046d0dc ADD EDX,EBX */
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
    c->eip = 0x46d0dcu; recomp_jump(c, 0x46d0deu); return;
}

void fn_0046d0de(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x6u);  /* 0046d0de SAR EDX,0x6 */
    c->eip = 0x46d0deu; recomp_jump(c, 0x46d0e1u); return;
}

void fn_0046d0e1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0046d0e1 MOV EAX,EDX */
    c->eip = 0x46d0e1u; recomp_jump(c, 0x46d0e3u); return;
}

void fn_0046d0e3(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0046d0e3 SHR EAX,0x1f */
    c->eip = 0x46d0e3u; recomp_jump(c, 0x46d0e6u); return;
}

void fn_0046d0e6(X86 *RECOMP_CTX c) {
    {   /* 0046d0e6 ADD EAX,EDX */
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
    c->eip = 0x46d0e6u; recomp_jump(c, 0x46d0e8u); return;
}

void fn_0046d0e8(X86 *RECOMP_CTX c) {
    {   /* 0046d0e8 ADD EAX,EDI */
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
    c->eip = 0x46d0e8u; recomp_jump(c, 0x46d0eau); return;
}

void fn_0046d0ea(X86 *RECOMP_CTX c) {
    {   /* 0046d0ea CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d0eau; recomp_jump(c, 0x46d0ecu); return;
}

void fn_0046d0ec(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x46d0ecu; recomp_jump(c, 0x46d227u); return; }  /* 0046d0ec JAE 0x46d227 */
    c->eip = 0x46d0ecu; recomp_jump(c, 0x46d0f2u); return;
}

void fn_0046d0f2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0046d0f2 MOV EAX,ECX */
    c->eip = 0x46d0f2u; recomp_jump(c, 0x46d0f4u); return;
}

void fn_0046d0f4(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0046d0f4 SHR EAX,0x1 */
    c->eip = 0x46d0f4u; recomp_jump(c, 0x46d0f6u); return;
}

void fn_0046d0f6(X86 *RECOMP_CTX c) {
    c->r[2] = 0x2c8590bu;  /* 0046d0f6 MOV EDX,0x2c8590b */
    c->eip = 0x46d0f6u; recomp_jump(c, 0x46d0fbu); return;
}

void fn_0046d0fb(X86 *RECOMP_CTX c) {
    {   /* 0046d0fb SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    c->eip = 0x46d0fbu; recomp_jump(c, 0x46d0fdu); return;
}

void fn_0046d0fd(X86 *RECOMP_CTX c) {
    {   /* 0046d0fd CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d0fdu; recomp_jump(c, 0x46d0ffu); return;
}

void fn_0046d0ff(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x46d0ffu; recomp_jump(c, 0x46d105u); return; }  /* 0046d0ff JAE 0x46d105 */
    c->eip = 0x46d0ffu; recomp_jump(c, 0x46d101u); return;
}

void fn_0046d101(X86 *RECOMP_CTX c) {
    {   /* 0046d101 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d101u; recomp_jump(c, 0x46d103u); return;
}

void fn_0046d103(X86 *RECOMP_CTX c) {
    c->eip = 0x46d103u; recomp_jump(c, 0x46d107u); return;  /* 0046d103 JMP 0x46d107 */
}

void fn_0046d105(X86 *RECOMP_CTX c) {
    {   /* 0046d105 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    c->eip = 0x46d105u; recomp_jump(c, 0x46d107u); return;
}

void fn_0046d107(X86 *RECOMP_CTX c) {
    {   /* 0046d107 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    c->eip = 0x46d107u; recomp_jump(c, 0x46d10bu); return;
}

void fn_0046d10b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x46d10bu; recomp_jump(c, 0x46d111u); return; }  /* 0046d10b JNE 0x46d111 */
    c->eip = 0x46d10bu; recomp_jump(c, 0x46d10du); return;
}

void fn_0046d10d(X86 *RECOMP_CTX c) {
    {   /* 0046d10d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d10du; recomp_jump(c, 0x46d10fu); return;
}

void fn_0046d10f(X86 *RECOMP_CTX c) {
    c->eip = 0x46d10fu; recomp_jump(c, 0x46d12au); return;  /* 0046d10f JMP 0x46d12a */
}

void fn_0046d111(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 0046d111 MOV EBX,dword ptr [ESI + 0x8] */
    c->eip = 0x46d111u; recomp_jump(c, 0x46d114u); return;
}

void fn_0046d114(X86 *RECOMP_CTX c) {
    {   /* 0046d114 SUB EBX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x4u));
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
    c->eip = 0x46d114u; recomp_jump(c, 0x46d117u); return;
}

void fn_0046d117(X86 *RECOMP_CTX c) {
    c->r[0] = 0xb21642c9u;  /* 0046d117 MOV EAX,0xb21642c9 */
    c->eip = 0x46d117u; recomp_jump(c, 0x46d11cu); return;
}

void fn_0046d11c(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[3]));  /* 0046d11c IMUL EBX */
    c->eip = 0x46d11cu; recomp_jump(c, 0x46d11eu); return;
}

void fn_0046d11e(X86 *RECOMP_CTX c) {
    {   /* 0046d11e ADD EDX,EBX */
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
    c->eip = 0x46d11eu; recomp_jump(c, 0x46d120u); return;
}

void fn_0046d120(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x6u);  /* 0046d120 SAR EDX,0x6 */
    c->eip = 0x46d120u; recomp_jump(c, 0x46d123u); return;
}

void fn_0046d123(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0046d123 MOV EAX,EDX */
    c->eip = 0x46d123u; recomp_jump(c, 0x46d125u); return;
}

void fn_0046d125(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0046d125 SHR EAX,0x1f */
    c->eip = 0x46d125u; recomp_jump(c, 0x46d128u); return;
}

void fn_0046d128(X86 *RECOMP_CTX c) {
    {   /* 0046d128 ADD EAX,EDX */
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
    c->eip = 0x46d128u; recomp_jump(c, 0x46d12au); return;
}

void fn_0046d12a(X86 *RECOMP_CTX c) {
    {   /* 0046d12a ADD EAX,EDI */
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
    c->eip = 0x46d12au; recomp_jump(c, 0x46d12cu); return;
}

void fn_0046d12c(X86 *RECOMP_CTX c) {
    {   /* 0046d12c CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d12cu; recomp_jump(c, 0x46d12eu); return;
}

void fn_0046d12e(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x46d12eu; recomp_jump(c, 0x46d13bu); return; }  /* 0046d12e JAE 0x46d13b */
    c->eip = 0x46d12eu; recomp_jump(c, 0x46d130u); return;
}

void fn_0046d130(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d130 MOV ECX,ESI */
    c->eip = 0x46d130u; recomp_jump(c, 0x46d132u); return;
}

void fn_0046d132(X86 *RECOMP_CTX c) {
    {   /* 0046d132 CALL 0x47d8e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d137u);
        recomp_call(c, 0x47d8e0u);
    }
    c->eip = 0x46d132u; recomp_jump(c, 0x46d137u); return;
}

void fn_0046d137(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0046d137 MOV ECX,EAX */
    c->eip = 0x46d137u; recomp_jump(c, 0x46d139u); return;
}

void fn_0046d139(X86 *RECOMP_CTX c) {
    {   /* 0046d139 ADD ECX,EDI */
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
    c->eip = 0x46d139u; recomp_jump(c, 0x46d13bu); return;
}

void fn_0046d13b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + c->r[1] * 2u);  /* 0046d13b LEA EAX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x46d13bu; recomp_jump(c, 0x46d13eu); return;
}

void fn_0046d13e(X86 *RECOMP_CTX c) {
    {   /* 0046d13e ADD EAX,EAX */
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
    c->eip = 0x46d13eu; recomp_jump(c, 0x46d140u); return;
}

void fn_0046d140(X86 *RECOMP_CTX c) {
    {   /* 0046d140 ADD EAX,EAX */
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
    c->eip = 0x46d140u; recomp_jump(c, 0x46d142u); return;
}

void fn_0046d142(X86 *RECOMP_CTX c) {
    {   /* 0046d142 ADD EAX,EAX */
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
    c->eip = 0x46d142u; recomp_jump(c, 0x46d144u); return;
}

void fn_0046d144(X86 *RECOMP_CTX c) {
    {   /* 0046d144 SUB EAX,ECX */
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
    c->eip = 0x46d144u; recomp_jump(c, 0x46d146u); return;
}

void fn_0046d146(X86 *RECOMP_CTX c) {
    {   /* 0046d146 ADD EAX,EAX */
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
    c->eip = 0x46d146u; recomp_jump(c, 0x46d148u); return;
}

void fn_0046d148(X86 *RECOMP_CTX c) {
    {   /* 0046d148 ADD EAX,EAX */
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
    c->eip = 0x46d148u; recomp_jump(c, 0x46d14au); return;
}

void fn_0046d14a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0046d14a MOV dword ptr [EBP + -0x28],EAX */
    c->eip = 0x46d14au; recomp_jump(c, 0x46d14du); return;
}

void fn_0046d14d(X86 *RECOMP_CTX c) {
    {   /* 0046d14d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d14du; recomp_jump(c, 0x46d14eu); return;
}

void fn_0046d14e(X86 *RECOMP_CTX c) {
    {   /* 0046d14e CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d153u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x46d14eu; recomp_jump(c, 0x46d153u); return;
}

void fn_0046d153(X86 *RECOMP_CTX c) {
    {   /* 0046d153 ADD ESP,0x4 */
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
    c->eip = 0x46d153u; recomp_jump(c, 0x46d156u); return;
}

void fn_0046d156(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0046d156 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x46d156u; recomp_jump(c, 0x46d159u); return;
}

void fn_0046d159(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0046d159 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x46d159u; recomp_jump(c, 0x46d15cu); return;
}

void fn_0046d15c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0046d15c MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x46d15cu; recomp_jump(c, 0x46d163u); return;
}

void fn_0046d163(X86 *RECOMP_CTX c) {
    {   /* 0046d163 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d163u; recomp_jump(c, 0x46d164u); return;
}

void fn_0046d164(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0046d164 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x46d164u; recomp_jump(c, 0x46d167u); return;
}

void fn_0046d167(X86 *RECOMP_CTX c) {
    {   /* 0046d167 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d167u; recomp_jump(c, 0x46d168u); return;
}

void fn_0046d168(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0046d168 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x46d168u; recomp_jump(c, 0x46d16bu); return;
}

void fn_0046d16b(X86 *RECOMP_CTX c) {
    {   /* 0046d16b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d16bu; recomp_jump(c, 0x46d16cu); return;
}

void fn_0046d16c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d16c MOV ECX,ESI */
    c->eip = 0x46d16cu; recomp_jump(c, 0x46d16eu); return;
}

void fn_0046d16e(X86 *RECOMP_CTX c) {
    {   /* 0046d16e CALL 0x46cf80 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d173u);
        recomp_call(c, 0x46cf80u);
    }
    c->eip = 0x46d16eu; recomp_jump(c, 0x46d173u); return;
}

void fn_0046d173(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0046d173 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x46d173u; recomp_jump(c, 0x46d176u); return;
}

void fn_0046d176(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 0046d176 LEA ECX,dword ptr [EBP + -0x98] */
    c->eip = 0x46d176u; recomp_jump(c, 0x46d17cu); return;
}

void fn_0046d17c(X86 *RECOMP_CTX c) {
    {   /* 0046d17c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d17cu; recomp_jump(c, 0x46d17du); return;
}

void fn_0046d17d(X86 *RECOMP_CTX c) {
    {   /* 0046d17d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d17du; recomp_jump(c, 0x46d17eu); return;
}

void fn_0046d17e(X86 *RECOMP_CTX c) {
    {   /* 0046d17e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d17eu; recomp_jump(c, 0x46d17fu); return;
}

void fn_0046d17f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d17f MOV ECX,ESI */
    c->eip = 0x46d17fu; recomp_jump(c, 0x46d181u); return;
}

void fn_0046d181(X86 *RECOMP_CTX c) {
    {   /* 0046d181 CALL 0x46cfa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d186u);
        recomp_call(c, 0x46cfa0u);
    }
    c->eip = 0x46d181u; recomp_jump(c, 0x46d186u); return;
}

void fn_0046d186(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0046d186 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x46d186u; recomp_jump(c, 0x46d189u); return;
}

void fn_0046d189(X86 *RECOMP_CTX c) {
    {   /* 0046d189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d189u; recomp_jump(c, 0x46d18au); return;
}

void fn_0046d18a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0046d18a MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x46d18au; recomp_jump(c, 0x46d18du); return;
}

void fn_0046d18d(X86 *RECOMP_CTX c) {
    {   /* 0046d18d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d18du; recomp_jump(c, 0x46d18eu); return;
}

void fn_0046d18e(X86 *RECOMP_CTX c) {
    {   /* 0046d18e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d18eu; recomp_jump(c, 0x46d18fu); return;
}

void fn_0046d18f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d18f MOV ECX,ESI */
    c->eip = 0x46d18fu; recomp_jump(c, 0x46d191u); return;
}

void fn_0046d191(X86 *RECOMP_CTX c) {
    {   /* 0046d191 CALL 0x46cf80 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d196u);
        recomp_call(c, 0x46cf80u);
    }
    c->eip = 0x46d191u; recomp_jump(c, 0x46d196u); return;
}

void fn_0046d196(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0046d196 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x46d196u; recomp_jump(c, 0x46d19du); return;
}

void fn_0046d19d(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 0046d19d MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x46d19du; recomp_jump(c, 0x46d1a0u); return;
}

void fn_0046d1a0(X86 *RECOMP_CTX c) {
    {   /* 0046d1a0 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d1a0u; recomp_jump(c, 0x46d1a2u); return;
}

void fn_0046d1a2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x46d1a2u; recomp_jump(c, 0x46d1a8u); return; }  /* 0046d1a2 JNE 0x46d1a8 */
    c->eip = 0x46d1a2u; recomp_jump(c, 0x46d1a4u); return;
}

void fn_0046d1a4(X86 *RECOMP_CTX c) {
    {   /* 0046d1a4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d1a4u; recomp_jump(c, 0x46d1a6u); return;
}

void fn_0046d1a6(X86 *RECOMP_CTX c) {
    c->eip = 0x46d1a6u; recomp_jump(c, 0x46d1c0u); return;  /* 0046d1a6 JMP 0x46d1c0 */
}

void fn_0046d1a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0046d1a8 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x46d1a8u; recomp_jump(c, 0x46d1abu); return;
}

void fn_0046d1ab(X86 *RECOMP_CTX c) {
    {   /* 0046d1ab SUB ECX,EBX */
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
    c->eip = 0x46d1abu; recomp_jump(c, 0x46d1adu); return;
}

void fn_0046d1ad(X86 *RECOMP_CTX c) {
    c->r[0] = 0xb21642c9u;  /* 0046d1ad MOV EAX,0xb21642c9 */
    c->eip = 0x46d1adu; recomp_jump(c, 0x46d1b2u); return;
}

void fn_0046d1b2(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0046d1b2 IMUL ECX */
    c->eip = 0x46d1b2u; recomp_jump(c, 0x46d1b4u); return;
}

void fn_0046d1b4(X86 *RECOMP_CTX c) {
    {   /* 0046d1b4 ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    c->eip = 0x46d1b4u; recomp_jump(c, 0x46d1b6u); return;
}

void fn_0046d1b6(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x6u);  /* 0046d1b6 SAR EDX,0x6 */
    c->eip = 0x46d1b6u; recomp_jump(c, 0x46d1b9u); return;
}

void fn_0046d1b9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0046d1b9 MOV EAX,EDX */
    c->eip = 0x46d1b9u; recomp_jump(c, 0x46d1bbu); return;
}

void fn_0046d1bb(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0046d1bb SHR EAX,0x1f */
    c->eip = 0x46d1bbu; recomp_jump(c, 0x46d1beu); return;
}

void fn_0046d1be(X86 *RECOMP_CTX c) {
    {   /* 0046d1be ADD EAX,EDX */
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
    c->eip = 0x46d1beu; recomp_jump(c, 0x46d1c0u); return;
}

void fn_0046d1c0(X86 *RECOMP_CTX c) {
    {   /* 0046d1c0 ADD EDI,EAX */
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
    c->eip = 0x46d1c0u; recomp_jump(c, 0x46d1c2u); return;
}

void fn_0046d1c2(X86 *RECOMP_CTX c) {
    {   /* 0046d1c2 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d1c2u; recomp_jump(c, 0x46d1c4u); return;
}

void fn_0046d1c4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x46d1c4u; recomp_jump(c, 0x46d1e1u); return; }  /* 0046d1c4 JE 0x46d1e1 */
    c->eip = 0x46d1c4u; recomp_jump(c, 0x46d1c6u); return;
}

void fn_0046d1c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 0046d1c6 MOV EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x46d1c6u; recomp_jump(c, 0x46d1c9u); return;
}

void fn_0046d1c9(X86 *RECOMP_CTX c) {
    {   /* 0046d1c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d1c9u; recomp_jump(c, 0x46d1cau); return;
}

void fn_0046d1ca(X86 *RECOMP_CTX c) {
    {   /* 0046d1ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d1cau; recomp_jump(c, 0x46d1cbu); return;
}

void fn_0046d1cb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0046d1cb MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x46d1cbu; recomp_jump(c, 0x46d1ceu); return;
}

void fn_0046d1ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0046d1ce MOV ECX,EBX */
    c->eip = 0x46d1ceu; recomp_jump(c, 0x46d1d0u); return;
}

void fn_0046d1d0(X86 *RECOMP_CTX c) {
    {   /* 0046d1d0 CALL 0x47e6c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d1d5u);
        recomp_call(c, 0x47e6c0u);
    }
    c->eip = 0x46d1d0u; recomp_jump(c, 0x46d1d5u); return;
}

void fn_0046d1d5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0046d1d5 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x46d1d5u; recomp_jump(c, 0x46d1d8u); return;
}

void fn_0046d1d8(X86 *RECOMP_CTX c) {
    {   /* 0046d1d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d1d8u; recomp_jump(c, 0x46d1d9u); return;
}

void fn_0046d1d9(X86 *RECOMP_CTX c) {
    {   /* 0046d1d9 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d1deu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x46d1d9u; recomp_jump(c, 0x46d1deu); return;
}

void fn_0046d1de(X86 *RECOMP_CTX c) {
    {   /* 0046d1de ADD ESP,0x4 */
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
    c->eip = 0x46d1deu; recomp_jump(c, 0x46d1e1u); return;
}

void fn_0046d1e1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0046d1e1 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x46d1e1u; recomp_jump(c, 0x46d1e4u); return;
}

void fn_0046d1e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046d1e4 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d1e4u; recomp_jump(c, 0x46d1e7u); return;
}

void fn_0046d1e7(X86 *RECOMP_CTX c) {
    {   /* 0046d1e7 ADD EDX,EAX */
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
    c->eip = 0x46d1e7u; recomp_jump(c, 0x46d1e9u); return;
}

void fn_0046d1e9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[2]));  /* 0046d1e9 MOV dword ptr [ESI + 0xc],EDX */
    c->eip = 0x46d1e9u; recomp_jump(c, 0x46d1ecu); return;
}

void fn_0046d1ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + c->r[7] * 2u);  /* 0046d1ec LEA ECX,dword ptr [EDI + EDI*0x2] */
    c->eip = 0x46d1ecu; recomp_jump(c, 0x46d1efu); return;
}

void fn_0046d1ef(X86 *RECOMP_CTX c) {
    {   /* 0046d1ef ADD ECX,ECX */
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
    c->eip = 0x46d1efu; recomp_jump(c, 0x46d1f1u); return;
}

void fn_0046d1f1(X86 *RECOMP_CTX c) {
    {   /* 0046d1f1 ADD ECX,ECX */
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
    c->eip = 0x46d1f1u; recomp_jump(c, 0x46d1f3u); return;
}

void fn_0046d1f3(X86 *RECOMP_CTX c) {
    {   /* 0046d1f3 ADD ECX,ECX */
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
    c->eip = 0x46d1f3u; recomp_jump(c, 0x46d1f5u); return;
}

void fn_0046d1f5(X86 *RECOMP_CTX c) {
    {   /* 0046d1f5 SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    c->eip = 0x46d1f5u; recomp_jump(c, 0x46d1f7u); return;
}

void fn_0046d1f7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[1] * 4u);  /* 0046d1f7 LEA EDX,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x46d1f7u; recomp_jump(c, 0x46d1fau); return;
}

void fn_0046d1fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 0046d1fa MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x46d1fau; recomp_jump(c, 0x46d1fdu); return;
}

void fn_0046d1fd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0046d1fd MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x46d1fdu; recomp_jump(c, 0x46d200u); return;
}

void fn_0046d200(X86 *RECOMP_CTX c) {
    c->eip = 0x46d200u; recomp_jump(c, 0x46d340u); return;  /* 0046d200 JMP 0x46d340 */
}

void fn_0046d227(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0046d227 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x46d227u; recomp_jump(c, 0x46d22au); return;
}

void fn_0046d22a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 0046d22a MOV dword ptr [EBP + -0x2c],ECX */
    c->eip = 0x46d22au; recomp_jump(c, 0x46d22du); return;
}

void fn_0046d22d(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 0046d22d MOV EDX,ECX */
    c->eip = 0x46d22du; recomp_jump(c, 0x46d22fu); return;
}

void fn_0046d22f(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0046d22f MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x46d22fu; recomp_jump(c, 0x46d232u); return;
}

void fn_0046d232(X86 *RECOMP_CTX c) {
    {   /* 0046d232 SUB EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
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
    c->eip = 0x46d232u; recomp_jump(c, 0x46d234u); return;
}

void fn_0046d234(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 0046d234 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x46d234u; recomp_jump(c, 0x46d237u); return;
}

void fn_0046d237(X86 *RECOMP_CTX c) {
    c->r[0] = 0xb21642c9u;  /* 0046d237 MOV EAX,0xb21642c9 */
    c->eip = 0x46d237u; recomp_jump(c, 0x46d23cu); return;
}

void fn_0046d23c(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[2]));  /* 0046d23c IMUL EDX */
    c->eip = 0x46d23cu; recomp_jump(c, 0x46d23eu); return;
}

void fn_0046d23e(X86 *RECOMP_CTX c) {
    {   /* 0046d23e ADD EDX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffdcu));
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
    c->eip = 0x46d23eu; recomp_jump(c, 0x46d241u); return;
}

void fn_0046d241(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x6u);  /* 0046d241 SAR EDX,0x6 */
    c->eip = 0x46d241u; recomp_jump(c, 0x46d244u); return;
}

void fn_0046d244(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0046d244 MOV EAX,EDX */
    c->eip = 0x46d244u; recomp_jump(c, 0x46d246u); return;
}

void fn_0046d246(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0046d246 SHR EAX,0x1f */
    c->eip = 0x46d246u; recomp_jump(c, 0x46d249u); return;
}

void fn_0046d249(X86 *RECOMP_CTX c) {
    {   /* 0046d249 ADD EAX,EDX */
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
    c->eip = 0x46d249u; recomp_jump(c, 0x46d24bu); return;
}

void fn_0046d24b(X86 *RECOMP_CTX c) {
    {   /* 0046d24b CMP EAX,EDI */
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
    c->eip = 0x46d24bu; recomp_jump(c, 0x46d24du); return;
}

void fn_0046d24d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 0046d24d LEA EAX,dword ptr [EDI + EDI*0x2] */
    c->eip = 0x46d24du; recomp_jump(c, 0x46d250u); return;
}

void fn_0046d250(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x46d250u; recomp_jump(c, 0x46d2f6u); return; }  /* 0046d250 JAE 0x46d2f6 */
    c->eip = 0x46d250u; recomp_jump(c, 0x46d256u); return;
}

void fn_0046d256(X86 *RECOMP_CTX c) {
    {   /* 0046d256 ADD EAX,EAX */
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
    c->eip = 0x46d256u; recomp_jump(c, 0x46d258u); return;
}

void fn_0046d258(X86 *RECOMP_CTX c) {
    {   /* 0046d258 ADD EAX,EAX */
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
    c->eip = 0x46d258u; recomp_jump(c, 0x46d25au); return;
}

void fn_0046d25a(X86 *RECOMP_CTX c) {
    {   /* 0046d25a ADD EAX,EAX */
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
    c->eip = 0x46d25au; recomp_jump(c, 0x46d25cu); return;
}

void fn_0046d25c(X86 *RECOMP_CTX c) {
    {   /* 0046d25c SUB EAX,EDI */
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
    c->eip = 0x46d25cu; recomp_jump(c, 0x46d25eu); return;
}

void fn_0046d25e(X86 *RECOMP_CTX c) {
    {   /* 0046d25e ADD EAX,EAX */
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
    c->eip = 0x46d25eu; recomp_jump(c, 0x46d260u); return;
}

void fn_0046d260(X86 *RECOMP_CTX c) {
    {   /* 0046d260 ADD EAX,EAX */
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
    c->eip = 0x46d260u; recomp_jump(c, 0x46d262u); return;
}

void fn_0046d262(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0046d262 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x46d262u; recomp_jump(c, 0x46d265u); return;
}

void fn_0046d265(X86 *RECOMP_CTX c) {
    {   /* 0046d265 ADD EAX,EBX */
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
    c->eip = 0x46d265u; recomp_jump(c, 0x46d267u); return;
}

void fn_0046d267(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd0u));  /* 0046d267 MOV EDX,dword ptr [EBP + -0x30] */
    c->eip = 0x46d267u; recomp_jump(c, 0x46d26au); return;
}

void fn_0046d26a(X86 *RECOMP_CTX c) {
    {   /* 0046d26a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d26au; recomp_jump(c, 0x46d26bu); return;
}

void fn_0046d26b(X86 *RECOMP_CTX c) {
    {   /* 0046d26b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d26bu; recomp_jump(c, 0x46d26cu); return;
}

void fn_0046d26c(X86 *RECOMP_CTX c) {
    {   /* 0046d26c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d26cu; recomp_jump(c, 0x46d26du); return;
}

void fn_0046d26d(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 0046d26d MOV EDX,ECX */
    c->eip = 0x46d26du; recomp_jump(c, 0x46d26fu); return;
}

void fn_0046d26f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0046d26f MOV ECX,EBX */
    c->eip = 0x46d26fu; recomp_jump(c, 0x46d271u); return;
}

void fn_0046d271(X86 *RECOMP_CTX c) {
    {   /* 0046d271 CALL 0x46cc80 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d276u);
        recomp_call(c, 0x46cc80u);
    }
    c->eip = 0x46d271u; recomp_jump(c, 0x46d276u); return;
}

void fn_0046d276(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0046d276 MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x46d276u; recomp_jump(c, 0x46d27du); return;
}

void fn_0046d27d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0046d27d MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x46d27du; recomp_jump(c, 0x46d280u); return;
}

void fn_0046d280(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0046d280 LEA EAX,dword ptr [EBP + -0x98] */
    c->eip = 0x46d280u; recomp_jump(c, 0x46d286u); return;
}

void fn_0046d286(X86 *RECOMP_CTX c) {
    {   /* 0046d286 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d286u; recomp_jump(c, 0x46d287u); return;
}

void fn_0046d287(X86 *RECOMP_CTX c) {
    {   /* 0046d287 SUB ECX,EBX */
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
    c->eip = 0x46d287u; recomp_jump(c, 0x46d289u); return;
}

void fn_0046d289(X86 *RECOMP_CTX c) {
    c->r[0] = 0xb21642c9u;  /* 0046d289 MOV EAX,0xb21642c9 */
    c->eip = 0x46d289u; recomp_jump(c, 0x46d28eu); return;
}

void fn_0046d28e(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0046d28e IMUL ECX */
    c->eip = 0x46d28eu; recomp_jump(c, 0x46d290u); return;
}

void fn_0046d290(X86 *RECOMP_CTX c) {
    {   /* 0046d290 ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    c->eip = 0x46d290u; recomp_jump(c, 0x46d292u); return;
}

void fn_0046d292(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x6u);  /* 0046d292 SAR EDX,0x6 */
    c->eip = 0x46d292u; recomp_jump(c, 0x46d295u); return;
}

void fn_0046d295(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 0046d295 MOV ECX,EDX */
    c->eip = 0x46d295u; recomp_jump(c, 0x46d297u); return;
}

void fn_0046d297(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x1fu);  /* 0046d297 SHR ECX,0x1f */
    c->eip = 0x46d297u; recomp_jump(c, 0x46d29au); return;
}

void fn_0046d29a(X86 *RECOMP_CTX c) {
    {   /* 0046d29a ADD ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    c->eip = 0x46d29au; recomp_jump(c, 0x46d29cu); return;
}

void fn_0046d29c(X86 *RECOMP_CTX c) {
    {   /* 0046d29c SUB EDI,ECX */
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
    c->eip = 0x46d29cu; recomp_jump(c, 0x46d29eu); return;
}

void fn_0046d29e(X86 *RECOMP_CTX c) {
    {   /* 0046d29e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d29eu; recomp_jump(c, 0x46d29fu); return;
}

void fn_0046d29f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0046d29f MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x46d29fu; recomp_jump(c, 0x46d2a2u); return;
}

void fn_0046d2a2(X86 *RECOMP_CTX c) {
    {   /* 0046d2a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d2a2u; recomp_jump(c, 0x46d2a3u); return;
}

void fn_0046d2a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d2a3 MOV ECX,ESI */
    c->eip = 0x46d2a3u; recomp_jump(c, 0x46d2a5u); return;
}

void fn_0046d2a5(X86 *RECOMP_CTX c) {
    {   /* 0046d2a5 CALL 0x46cfa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d2aau);
        recomp_call(c, 0x46cfa0u);
    }
    c->eip = 0x46d2a5u; recomp_jump(c, 0x46d2aau); return;
}

void fn_0046d2aa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0046d2aa MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x46d2aau; recomp_jump(c, 0x46d2b1u); return;
}

void fn_0046d2b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0046d2b1 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x46d2b1u; recomp_jump(c, 0x46d2b4u); return;
}

void fn_0046d2b4(X86 *RECOMP_CTX c) {
    {   /* 0046d2b4 ADD dword ptr [ESI + 0x8],EAX */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    c->eip = 0x46d2b4u; recomp_jump(c, 0x46d2b7u); return;
}

void fn_0046d2b7(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0046d2b7 MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x46d2b7u; recomp_jump(c, 0x46d2bau); return;
}

void fn_0046d2ba(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff68u);  /* 0046d2ba LEA EDX,dword ptr [EBP + -0x98] */
    c->eip = 0x46d2bau; recomp_jump(c, 0x46d2c0u); return;
}

void fn_0046d2c0(X86 *RECOMP_CTX c) {
    {   /* 0046d2c0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d2c0u; recomp_jump(c, 0x46d2c1u); return;
}

void fn_0046d2c1(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 0046d2c1 MOV EDX,ESI */
    c->eip = 0x46d2c1u; recomp_jump(c, 0x46d2c3u); return;
}

void fn_0046d2c3(X86 *RECOMP_CTX c) {
    {   /* 0046d2c3 SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    c->eip = 0x46d2c3u; recomp_jump(c, 0x46d2c5u); return;
}

void fn_0046d2c5(X86 *RECOMP_CTX c) {
    c->eip = 0x46d2c5u; recomp_jump(c, 0x46d339u); return;  /* 0046d2c5 JMP 0x46d339 */
}

void fn_0046d2f6(X86 *RECOMP_CTX c) {
    {   /* 0046d2f6 ADD EAX,EAX */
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
    c->eip = 0x46d2f6u; recomp_jump(c, 0x46d2f8u); return;
}

void fn_0046d2f8(X86 *RECOMP_CTX c) {
    {   /* 0046d2f8 ADD EAX,EAX */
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
    c->eip = 0x46d2f8u; recomp_jump(c, 0x46d2fau); return;
}

void fn_0046d2fa(X86 *RECOMP_CTX c) {
    {   /* 0046d2fa ADD EAX,EAX */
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
    c->eip = 0x46d2fau; recomp_jump(c, 0x46d2fcu); return;
}

void fn_0046d2fc(X86 *RECOMP_CTX c) {
    {   /* 0046d2fc SUB EAX,EDI */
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
    c->eip = 0x46d2fcu; recomp_jump(c, 0x46d2feu); return;
}

void fn_0046d2fe(X86 *RECOMP_CTX c) {
    {   /* 0046d2fe ADD EAX,EAX */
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
    c->eip = 0x46d2feu; recomp_jump(c, 0x46d300u); return;
}

void fn_0046d300(X86 *RECOMP_CTX c) {
    {   /* 0046d300 ADD EAX,EAX */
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
    c->eip = 0x46d300u; recomp_jump(c, 0x46d302u); return;
}

void fn_0046d302(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0046d302 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x46d302u; recomp_jump(c, 0x46d305u); return;
}

void fn_0046d305(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0046d305 MOV EDI,ECX */
    c->eip = 0x46d305u; recomp_jump(c, 0x46d307u); return;
}

void fn_0046d307(X86 *RECOMP_CTX c) {
    {   /* 0046d307 SUB EDI,EAX */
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
    c->eip = 0x46d307u; recomp_jump(c, 0x46d309u); return;
}

void fn_0046d309(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0046d309 MOV EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x46d309u; recomp_jump(c, 0x46d30cu); return;
}

void fn_0046d30c(X86 *RECOMP_CTX c) {
    {   /* 0046d30c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d30cu; recomp_jump(c, 0x46d30du); return;
}

void fn_0046d30d(X86 *RECOMP_CTX c) {
    {   /* 0046d30d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d30du; recomp_jump(c, 0x46d30eu); return;
}

void fn_0046d30e(X86 *RECOMP_CTX c) {
    {   /* 0046d30e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d30eu; recomp_jump(c, 0x46d30fu); return;
}

void fn_0046d30f(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 0046d30f MOV EDX,ECX */
    c->eip = 0x46d30fu; recomp_jump(c, 0x46d311u); return;
}

void fn_0046d311(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0046d311 MOV ECX,EDI */
    c->eip = 0x46d311u; recomp_jump(c, 0x46d313u); return;
}

void fn_0046d313(X86 *RECOMP_CTX c) {
    {   /* 0046d313 CALL 0x46cc80 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d318u);
        recomp_call(c, 0x46cc80u);
    }
    c->eip = 0x46d313u; recomp_jump(c, 0x46d318u); return;
}

void fn_0046d318(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0046d318 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x46d318u; recomp_jump(c, 0x46d31bu); return;
}

void fn_0046d31b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 0046d31b MOV ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46d31bu; recomp_jump(c, 0x46d31eu); return;
}

void fn_0046d31e(X86 *RECOMP_CTX c) {
    {   /* 0046d31e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d31eu; recomp_jump(c, 0x46d31fu); return;
}

void fn_0046d31f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0046d31f MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x46d31fu; recomp_jump(c, 0x46d322u); return;
}

void fn_0046d322(X86 *RECOMP_CTX c) {
    {   /* 0046d322 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d322u; recomp_jump(c, 0x46d323u); return;
}

void fn_0046d323(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 0046d323 MOV EDX,EDI */
    c->eip = 0x46d323u; recomp_jump(c, 0x46d325u); return;
}

void fn_0046d325(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0046d325 MOV ECX,EBX */
    c->eip = 0x46d325u; recomp_jump(c, 0x46d327u); return;
}

void fn_0046d327(X86 *RECOMP_CTX c) {
    {   /* 0046d327 CALL 0x46caa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d32cu);
        recomp_call(c, 0x46caa0u);
    }
    c->eip = 0x46d327u; recomp_jump(c, 0x46d32cu); return;
}

void fn_0046d32c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0046d32c LEA EAX,dword ptr [EBP + -0x98] */
    c->eip = 0x46d32cu; recomp_jump(c, 0x46d332u); return;
}

void fn_0046d332(X86 *RECOMP_CTX c) {
    {   /* 0046d332 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d332u; recomp_jump(c, 0x46d333u); return;
}

void fn_0046d333(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0046d333 MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x46d333u; recomp_jump(c, 0x46d336u); return;
}

void fn_0046d336(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[1] + c->r[3]);  /* 0046d336 LEA EDX,dword ptr [ECX + EBX*0x1] */
    c->eip = 0x46d336u; recomp_jump(c, 0x46d339u); return;
}

void fn_0046d339(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0046d339 MOV ECX,EBX */
    c->eip = 0x46d339u; recomp_jump(c, 0x46d33bu); return;
}

void fn_0046d33b(X86 *RECOMP_CTX c) {
    {   /* 0046d33b CALL 0x46cbd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d340u);
        recomp_call(c, 0x46cbd0u);
    }
    c->eip = 0x46d33bu; recomp_jump(c, 0x46d340u); return;
}

void fn_0046d340(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0046d340 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x46d340u; recomp_jump(c, 0x46d343u); return;
}

void fn_0046d343(X86 *RECOMP_CTX c) {
    {   /* 0046d343 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d349u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d343u; recomp_jump(c, 0x46d349u); return;
}

void fn_0046d349(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0046d349 LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x46d349u; recomp_jump(c, 0x46d34cu); return;
}

void fn_0046d34c(X86 *RECOMP_CTX c) {
    {   /* 0046d34c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d352u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d34cu; recomp_jump(c, 0x46d352u); return;
}

void fn_0046d352(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 0046d352 LEA ECX,dword ptr [EBP + -0x94] */
    c->eip = 0x46d352u; recomp_jump(c, 0x46d358u); return;
}

void fn_0046d358(X86 *RECOMP_CTX c) {
    {   /* 0046d358 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d35eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d358u; recomp_jump(c, 0x46d35eu); return;
}

void fn_0046d35e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046d35e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x46d35eu; recomp_jump(c, 0x46d361u); return;
}

void fn_0046d361(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046d361 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x46d361u; recomp_jump(c, 0x46d368u); return;
}

void fn_0046d368(X86 *RECOMP_CTX c) {
    {   /* 0046d368 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x46d368u; recomp_jump(c, 0x46d369u); return;
}

void fn_0046d369(X86 *RECOMP_CTX c) {
    {   /* 0046d369 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46d369u; recomp_jump(c, 0x46d36au); return;
}

void fn_0046d36a(X86 *RECOMP_CTX c) {
    {   /* 0046d36a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x46d36au; recomp_jump(c, 0x46d36bu); return;
}

void fn_0046d36b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0046d36b MOV ESP,EBP */
    c->eip = 0x46d36bu; recomp_jump(c, 0x46d36du); return;
}

void fn_0046d36d(X86 *RECOMP_CTX c) {
    {   /* 0046d36d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46d36du; recomp_jump(c, 0x46d36eu); return;
}

void fn_0046d36e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0046d36e RET 0xc */
}

void fn_0046d380(X86 *RECOMP_CTX c) {
    {   /* 0046d380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d380u; recomp_jump(c, 0x46d381u); return;
}

void fn_0046d381(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0046d381 MOV EBP,ESP */
    c->eip = 0x46d381u; recomp_jump(c, 0x46d383u); return;
}

void fn_0046d383(X86 *RECOMP_CTX c) {
    {   /* 0046d383 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d383u; recomp_jump(c, 0x46d384u); return;
}

void fn_0046d384(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0046d384 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x46d384u; recomp_jump(c, 0x46d387u); return;
}

void fn_0046d387(X86 *RECOMP_CTX c) {
    {   /* 0046d387 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d387u; recomp_jump(c, 0x46d388u); return;
}

void fn_0046d388(X86 *RECOMP_CTX c) {
    {   /* 0046d388 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d388u; recomp_jump(c, 0x46d389u); return;
}

void fn_0046d389(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0046d389 MOV EDI,ECX */
    c->eip = 0x46d389u; recomp_jump(c, 0x46d38bu); return;
}

void fn_0046d38b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0046d38b MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x46d38bu; recomp_jump(c, 0x46d38eu); return;
}

void fn_0046d38e(X86 *RECOMP_CTX c) {
    {   /* 0046d38e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d38eu; recomp_jump(c, 0x46d390u); return;
}

void fn_0046d390(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x46d390u; recomp_jump(c, 0x46d3afu); return; }  /* 0046d390 JE 0x46d3af */
    c->eip = 0x46d390u; recomp_jump(c, 0x46d392u); return;
}

void fn_0046d392(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 0046d392 MOV ECX,dword ptr [EDI + 0x8] */
    c->eip = 0x46d392u; recomp_jump(c, 0x46d395u); return;
}

void fn_0046d395(X86 *RECOMP_CTX c) {
    {   /* 0046d395 SUB ECX,ESI */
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
    c->eip = 0x46d395u; recomp_jump(c, 0x46d397u); return;
}

void fn_0046d397(X86 *RECOMP_CTX c) {
    c->r[0] = 0xb21642c9u;  /* 0046d397 MOV EAX,0xb21642c9 */
    c->eip = 0x46d397u; recomp_jump(c, 0x46d39cu); return;
}

void fn_0046d39c(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0046d39c IMUL ECX */
    c->eip = 0x46d39cu; recomp_jump(c, 0x46d39eu); return;
}

void fn_0046d39e(X86 *RECOMP_CTX c) {
    {   /* 0046d39e ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    c->eip = 0x46d39eu; recomp_jump(c, 0x46d3a0u); return;
}

void fn_0046d3a0(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x6u);  /* 0046d3a0 SAR EDX,0x6 */
    c->eip = 0x46d3a0u; recomp_jump(c, 0x46d3a3u); return;
}

void fn_0046d3a3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0046d3a3 MOV EAX,EDX */
    c->eip = 0x46d3a3u; recomp_jump(c, 0x46d3a5u); return;
}

void fn_0046d3a5(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0046d3a5 SHR EAX,0x1f */
    c->eip = 0x46d3a5u; recomp_jump(c, 0x46d3a8u); return;
}

void fn_0046d3a8(X86 *RECOMP_CTX c) {
    {   /* 0046d3a8 ADD EAX,EDX */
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
    c->eip = 0x46d3a8u; recomp_jump(c, 0x46d3aau); return;
}

void fn_0046d3aa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0046d3aa MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x46d3aau; recomp_jump(c, 0x46d3adu); return;
}

void fn_0046d3ad(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x46d3adu; recomp_jump(c, 0x46d3b3u); return; }  /* 0046d3ad JNE 0x46d3b3 */
    c->eip = 0x46d3adu; recomp_jump(c, 0x46d3afu); return;
}

void fn_0046d3af(X86 *RECOMP_CTX c) {
    {   /* 0046d3af XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d3afu; recomp_jump(c, 0x46d3b1u); return;
}

void fn_0046d3b1(X86 *RECOMP_CTX c) {
    c->eip = 0x46d3b1u; recomp_jump(c, 0x46d3cau); return;  /* 0046d3b1 JMP 0x46d3ca */
}

void fn_0046d3b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0046d3b3 MOV ECX,EBX */
    c->eip = 0x46d3b3u; recomp_jump(c, 0x46d3b5u); return;
}

void fn_0046d3b5(X86 *RECOMP_CTX c) {
    {   /* 0046d3b5 SUB ECX,ESI */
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
    c->eip = 0x46d3b5u; recomp_jump(c, 0x46d3b7u); return;
}

void fn_0046d3b7(X86 *RECOMP_CTX c) {
    c->r[0] = 0xb21642c9u;  /* 0046d3b7 MOV EAX,0xb21642c9 */
    c->eip = 0x46d3b7u; recomp_jump(c, 0x46d3bcu); return;
}

void fn_0046d3bc(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0046d3bc IMUL ECX */
    c->eip = 0x46d3bcu; recomp_jump(c, 0x46d3beu); return;
}

void fn_0046d3be(X86 *RECOMP_CTX c) {
    {   /* 0046d3be ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    c->eip = 0x46d3beu; recomp_jump(c, 0x46d3c0u); return;
}

void fn_0046d3c0(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x6u);  /* 0046d3c0 SAR EDX,0x6 */
    c->eip = 0x46d3c0u; recomp_jump(c, 0x46d3c3u); return;
}

void fn_0046d3c3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 0046d3c3 MOV ESI,EDX */
    c->eip = 0x46d3c3u; recomp_jump(c, 0x46d3c5u); return;
}

void fn_0046d3c5(X86 *RECOMP_CTX c) {
    c->r[6] = shr32_f(c, c->r[6], 0x1fu);  /* 0046d3c5 SHR ESI,0x1f */
    c->eip = 0x46d3c5u; recomp_jump(c, 0x46d3c8u); return;
}

void fn_0046d3c8(X86 *RECOMP_CTX c) {
    {   /* 0046d3c8 ADD ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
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
    c->eip = 0x46d3c8u; recomp_jump(c, 0x46d3cau); return;
}

void fn_0046d3ca(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0046d3ca MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x46d3cau; recomp_jump(c, 0x46d3cdu); return;
}

void fn_0046d3cd(X86 *RECOMP_CTX c) {
    {   /* 0046d3cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d3cdu; recomp_jump(c, 0x46d3ceu); return;
}

void fn_0046d3ce(X86 *RECOMP_CTX c) {
    {   /* 0046d3ce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d3ceu; recomp_jump(c, 0x46d3d0u); return;
}

void fn_0046d3d0(X86 *RECOMP_CTX c) {
    {   /* 0046d3d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d3d0u; recomp_jump(c, 0x46d3d1u); return;
}

void fn_0046d3d1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0046d3d1 MOV ECX,EDI */
    c->eip = 0x46d3d1u; recomp_jump(c, 0x46d3d3u); return;
}

void fn_0046d3d3(X86 *RECOMP_CTX c) {
    {   /* 0046d3d3 CALL 0x46d000 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d3d8u);
        recomp_call(c, 0x46d000u);
    }
    c->eip = 0x46d3d3u; recomp_jump(c, 0x46d3d8u); return;
}

void fn_0046d3d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0046d3d8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x46d3d8u; recomp_jump(c, 0x46d3dbu); return;
}

void fn_0046d3db(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + c->r[6] * 2u);  /* 0046d3db LEA EDX,dword ptr [ESI + ESI*0x2] */
    c->eip = 0x46d3dbu; recomp_jump(c, 0x46d3deu); return;
}

void fn_0046d3de(X86 *RECOMP_CTX c) {
    {   /* 0046d3de ADD EDX,EDX */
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
    c->eip = 0x46d3deu; recomp_jump(c, 0x46d3e0u); return;
}

void fn_0046d3e0(X86 *RECOMP_CTX c) {
    {   /* 0046d3e0 ADD EDX,EDX */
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
    c->eip = 0x46d3e0u; recomp_jump(c, 0x46d3e2u); return;
}

void fn_0046d3e2(X86 *RECOMP_CTX c) {
    {   /* 0046d3e2 ADD EDX,EDX */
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
    c->eip = 0x46d3e2u; recomp_jump(c, 0x46d3e4u); return;
}

void fn_0046d3e4(X86 *RECOMP_CTX c) {
    {   /* 0046d3e4 SUB EDX,ESI */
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
    c->eip = 0x46d3e4u; recomp_jump(c, 0x46d3e6u); return;
}

void fn_0046d3e6(X86 *RECOMP_CTX c) {
    {   /* 0046d3e6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x46d3e6u; recomp_jump(c, 0x46d3e7u); return;
}

void fn_0046d3e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[2] * 4u);  /* 0046d3e7 LEA ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x46d3e7u; recomp_jump(c, 0x46d3eau); return;
}

void fn_0046d3ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046d3ea MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x46d3eau; recomp_jump(c, 0x46d3edu); return;
}

void fn_0046d3ed(X86 *RECOMP_CTX c) {
    {   /* 0046d3ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46d3edu; recomp_jump(c, 0x46d3eeu); return;
}

void fn_0046d3ee(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0046d3ee MOV dword ptr [EAX],ECX */
    c->eip = 0x46d3eeu; recomp_jump(c, 0x46d3f0u); return;
}

void fn_0046d3f0(X86 *RECOMP_CTX c) {
    {   /* 0046d3f0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x46d3f0u; recomp_jump(c, 0x46d3f1u); return;
}

void fn_0046d3f1(X86 *RECOMP_CTX c) {
    {   /* 0046d3f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46d3f1u; recomp_jump(c, 0x46d3f2u); return;
}

void fn_0046d3f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0046d3f2 RET 0xc */
}

void fn_0046d400(X86 *RECOMP_CTX c) {
    {   /* 0046d400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d400u; recomp_jump(c, 0x46d401u); return;
}

void fn_0046d401(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0046d401 MOV EBP,ESP */
    c->eip = 0x46d401u; recomp_jump(c, 0x46d403u); return;
}

void fn_0046d403(X86 *RECOMP_CTX c) {
    {   /* 0046d403 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d403u; recomp_jump(c, 0x46d404u); return;
}

void fn_0046d404(X86 *RECOMP_CTX c) {
    {   /* 0046d404 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d404u; recomp_jump(c, 0x46d405u); return;
}

void fn_0046d405(X86 *RECOMP_CTX c) {
    {   /* 0046d405 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d405u; recomp_jump(c, 0x46d406u); return;
}

void fn_0046d406(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0046d406 MOV EDI,ECX */
    c->eip = 0x46d406u; recomp_jump(c, 0x46d408u); return;
}

void fn_0046d408(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x4u));  /* 0046d408 MOV EBX,dword ptr [EDI + 0x4] */
    c->eip = 0x46d408u; recomp_jump(c, 0x46d40bu); return;
}

void fn_0046d40b(X86 *RECOMP_CTX c) {
    {   /* 0046d40b TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d40bu; recomp_jump(c, 0x46d40du); return;
}

void fn_0046d40d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x46d40du; recomp_jump(c, 0x46d413u); return; }  /* 0046d40d JNE 0x46d413 */
    c->eip = 0x46d40du; recomp_jump(c, 0x46d40fu); return;
}

void fn_0046d40f(X86 *RECOMP_CTX c) {
    {   /* 0046d40f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d40fu; recomp_jump(c, 0x46d411u); return;
}

void fn_0046d411(X86 *RECOMP_CTX c) {
    c->eip = 0x46d411u; recomp_jump(c, 0x46d42bu); return;  /* 0046d411 JMP 0x46d42b */
}

void fn_0046d413(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 0046d413 MOV ECX,dword ptr [EDI + 0x8] */
    c->eip = 0x46d413u; recomp_jump(c, 0x46d416u); return;
}

void fn_0046d416(X86 *RECOMP_CTX c) {
    {   /* 0046d416 SUB ECX,EBX */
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
    c->eip = 0x46d416u; recomp_jump(c, 0x46d418u); return;
}

void fn_0046d418(X86 *RECOMP_CTX c) {
    c->r[0] = 0xb21642c9u;  /* 0046d418 MOV EAX,0xb21642c9 */
    c->eip = 0x46d418u; recomp_jump(c, 0x46d41du); return;
}

void fn_0046d41d(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0046d41d IMUL ECX */
    c->eip = 0x46d41du; recomp_jump(c, 0x46d41fu); return;
}

void fn_0046d41f(X86 *RECOMP_CTX c) {
    {   /* 0046d41f ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    c->eip = 0x46d41fu; recomp_jump(c, 0x46d421u); return;
}

void fn_0046d421(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x6u);  /* 0046d421 SAR EDX,0x6 */
    c->eip = 0x46d421u; recomp_jump(c, 0x46d424u); return;
}

void fn_0046d424(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 0046d424 MOV ESI,EDX */
    c->eip = 0x46d424u; recomp_jump(c, 0x46d426u); return;
}

void fn_0046d426(X86 *RECOMP_CTX c) {
    c->r[6] = shr32_f(c, c->r[6], 0x1fu);  /* 0046d426 SHR ESI,0x1f */
    c->eip = 0x46d426u; recomp_jump(c, 0x46d429u); return;
}

void fn_0046d429(X86 *RECOMP_CTX c) {
    {   /* 0046d429 ADD ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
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
    c->eip = 0x46d429u; recomp_jump(c, 0x46d42bu); return;
}

void fn_0046d42b(X86 *RECOMP_CTX c) {
    {   /* 0046d42b TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d42bu; recomp_jump(c, 0x46d42du); return;
}

void fn_0046d42d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x46d42du; recomp_jump(c, 0x46d470u); return; }  /* 0046d42d JE 0x46d470 */
    c->eip = 0x46d42du; recomp_jump(c, 0x46d42fu); return;
}

void fn_0046d42f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 0046d42f MOV ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x46d42fu; recomp_jump(c, 0x46d432u); return;
}

void fn_0046d432(X86 *RECOMP_CTX c) {
    {   /* 0046d432 SUB ECX,EBX */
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
    c->eip = 0x46d432u; recomp_jump(c, 0x46d434u); return;
}

void fn_0046d434(X86 *RECOMP_CTX c) {
    c->r[0] = 0xb21642c9u;  /* 0046d434 MOV EAX,0xb21642c9 */
    c->eip = 0x46d434u; recomp_jump(c, 0x46d439u); return;
}

void fn_0046d439(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0046d439 IMUL ECX */
    c->eip = 0x46d439u; recomp_jump(c, 0x46d43bu); return;
}

void fn_0046d43b(X86 *RECOMP_CTX c) {
    {   /* 0046d43b ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    c->eip = 0x46d43bu; recomp_jump(c, 0x46d43du); return;
}

void fn_0046d43d(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x6u);  /* 0046d43d SAR EDX,0x6 */
    c->eip = 0x46d43du; recomp_jump(c, 0x46d440u); return;
}

void fn_0046d440(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0046d440 MOV EAX,EDX */
    c->eip = 0x46d440u; recomp_jump(c, 0x46d442u); return;
}

void fn_0046d442(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0046d442 SHR EAX,0x1f */
    c->eip = 0x46d442u; recomp_jump(c, 0x46d445u); return;
}

void fn_0046d445(X86 *RECOMP_CTX c) {
    {   /* 0046d445 ADD EAX,EDX */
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
    c->eip = 0x46d445u; recomp_jump(c, 0x46d447u); return;
}

void fn_0046d447(X86 *RECOMP_CTX c) {
    {   /* 0046d447 CMP ESI,EAX */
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
    c->eip = 0x46d447u; recomp_jump(c, 0x46d449u); return;
}

void fn_0046d449(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x46d449u; recomp_jump(c, 0x46d470u); return; }  /* 0046d449 JAE 0x46d470 */
    c->eip = 0x46d449u; recomp_jump(c, 0x46d44bu); return;
}

void fn_0046d44b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046d44b MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x46d44bu; recomp_jump(c, 0x46d44eu); return;
}

void fn_0046d44e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0046d44e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x46d44eu; recomp_jump(c, 0x46d451u); return;
}

void fn_0046d451(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 0046d451 MOV ESI,dword ptr [EDI + 0x8] */
    c->eip = 0x46d451u; recomp_jump(c, 0x46d454u); return;
}

void fn_0046d454(X86 *RECOMP_CTX c) {
    {   /* 0046d454 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d454u; recomp_jump(c, 0x46d455u); return;
}

void fn_0046d455(X86 *RECOMP_CTX c) {
    {   /* 0046d455 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d455u; recomp_jump(c, 0x46d456u); return;
}

void fn_0046d456(X86 *RECOMP_CTX c) {
    {   /* 0046d456 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d456u; recomp_jump(c, 0x46d457u); return;
}

void fn_0046d457(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 0046d457 MOV EDX,0x1 */
    c->eip = 0x46d457u; recomp_jump(c, 0x46d45cu); return;
}

void fn_0046d45c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d45c MOV ECX,ESI */
    c->eip = 0x46d45cu; recomp_jump(c, 0x46d45eu); return;
}

void fn_0046d45e(X86 *RECOMP_CTX c) {
    {   /* 0046d45e CALL 0x46cd20 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d463u);
        recomp_call(c, 0x46cd20u);
    }
    c->eip = 0x46d45eu; recomp_jump(c, 0x46d463u); return;
}

void fn_0046d463(X86 *RECOMP_CTX c) {
    {   /* 0046d463 ADD ESI,0x5c */
        uint32_t a_ = c->r[6], b_ = 0x5cu;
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
    c->eip = 0x46d463u; recomp_jump(c, 0x46d466u); return;
}

void fn_0046d466(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[6]));  /* 0046d466 MOV dword ptr [EDI + 0x8],ESI */
    c->eip = 0x46d466u; recomp_jump(c, 0x46d469u); return;
}

void fn_0046d469(X86 *RECOMP_CTX c) {
    {   /* 0046d469 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x46d469u; recomp_jump(c, 0x46d46au); return;
}

void fn_0046d46a(X86 *RECOMP_CTX c) {
    {   /* 0046d46a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46d46au; recomp_jump(c, 0x46d46bu); return;
}

void fn_0046d46b(X86 *RECOMP_CTX c) {
    {   /* 0046d46b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x46d46bu; recomp_jump(c, 0x46d46cu); return;
}

void fn_0046d46c(X86 *RECOMP_CTX c) {
    {   /* 0046d46c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46d46cu; recomp_jump(c, 0x46d46du); return;
}

void fn_0046d46d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046d46d RET 0x4 */
}

void fn_0046d470(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0046d470 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x46d470u; recomp_jump(c, 0x46d473u); return;
}

void fn_0046d473(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0046d473 MOV EAX,dword ptr [EDI + 0x8] */
    c->eip = 0x46d473u; recomp_jump(c, 0x46d476u); return;
}

void fn_0046d476(X86 *RECOMP_CTX c) {
    {   /* 0046d476 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d476u; recomp_jump(c, 0x46d477u); return;
}

void fn_0046d477(X86 *RECOMP_CTX c) {
    {   /* 0046d477 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d477u; recomp_jump(c, 0x46d478u); return;
}

void fn_0046d478(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x8u);  /* 0046d478 LEA EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x46d478u; recomp_jump(c, 0x46d47bu); return;
}

void fn_0046d47b(X86 *RECOMP_CTX c) {
    {   /* 0046d47b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d47bu; recomp_jump(c, 0x46d47cu); return;
}

void fn_0046d47c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0046d47c MOV ECX,EDI */
    c->eip = 0x46d47cu; recomp_jump(c, 0x46d47eu); return;
}

void fn_0046d47e(X86 *RECOMP_CTX c) {
    {   /* 0046d47e CALL 0x46d380 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d483u);
        recomp_call(c, 0x46d380u);
    }
    c->eip = 0x46d47eu; recomp_jump(c, 0x46d483u); return;
}

void fn_0046d483(X86 *RECOMP_CTX c) {
    {   /* 0046d483 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x46d483u; recomp_jump(c, 0x46d484u); return;
}

void fn_0046d484(X86 *RECOMP_CTX c) {
    {   /* 0046d484 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x46d484u; recomp_jump(c, 0x46d485u); return;
}

void fn_0046d485(X86 *RECOMP_CTX c) {
    {   /* 0046d485 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x46d485u; recomp_jump(c, 0x46d486u); return;
}

void fn_0046d486(X86 *RECOMP_CTX c) {
    {   /* 0046d486 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x46d486u; recomp_jump(c, 0x46d487u); return;
}

void fn_0046d487(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046d487 RET 0x4 */
}

void fn_0046d490(X86 *RECOMP_CTX c) {
    {   /* 0046d490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d490u; recomp_jump(c, 0x46d491u); return;
}

void fn_0046d491(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0046d491 MOV EBP,ESP */
    c->eip = 0x46d491u; recomp_jump(c, 0x46d493u); return;
}

void fn_0046d493(X86 *RECOMP_CTX c) {
    {   /* 0046d493 SUB ESP,0xb8 */
        uint32_t a_ = c->r[4], b_ = 0xb8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d493u; recomp_jump(c, 0x46d499u); return;
}

void fn_0046d499(X86 *RECOMP_CTX c) {
    {   /* 0046d499 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d499u; recomp_jump(c, 0x46d49au); return;
}

void fn_0046d49a(X86 *RECOMP_CTX c) {
    {   /* 0046d49a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d49au; recomp_jump(c, 0x46d49bu); return;
}

void fn_0046d49b(X86 *RECOMP_CTX c) {
    {   /* 0046d49b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d49bu; recomp_jump(c, 0x46d49cu); return;
}

void fn_0046d49c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0046d49c MOV EDI,ECX */
    c->eip = 0x46d49cu; recomp_jump(c, 0x46d49eu); return;
}

void fn_0046d49e(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x8a0c50u));  /* 0046d49e MOV dword ptr [EDI],0x8a0c50 */
    c->eip = 0x46d49eu; recomp_jump(c, 0x46d4a4u); return;
}

void fn_0046d4a4(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(0x1u));  /* 0046d4a4 MOV dword ptr [EDI + 0x4],0x1 */
    c->eip = 0x46d4a4u; recomp_jump(c, 0x46d4abu); return;
}

void fn_0046d4ab(X86 *RECOMP_CTX c) {
    {   /* 0046d4ab XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46d4abu; recomp_jump(c, 0x46d4adu); return;
}

void fn_0046d4ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xcu);  /* 0046d4ad LEA ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x46d4adu; recomp_jump(c, 0x46d4b0u); return;
}

void fn_0046d4b0(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x8u), (uint8_t)((uint8_t)c->r[3]));  /* 0046d4b0 MOV byte ptr [EDI + 0x8],BL */
    c->eip = 0x46d4b0u; recomp_jump(c, 0x46d4b3u); return;
}

void fn_0046d4b3(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x9u), (uint8_t)((uint8_t)c->r[3]));  /* 0046d4b3 MOV byte ptr [EDI + 0x9],BL */
    c->eip = 0x46d4b3u; recomp_jump(c, 0x46d4b6u); return;
}

void fn_0046d4b6(X86 *RECOMP_CTX c) {
    {   /* 0046d4b6 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d4bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d4b6u; recomp_jump(c, 0x46d4bcu); return;
}

void fn_0046d4bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x28u);  /* 0046d4bc LEA ECX,dword ptr [EDI + 0x28] */
    c->eip = 0x46d4bcu; recomp_jump(c, 0x46d4bfu); return;
}

void fn_0046d4bf(X86 *RECOMP_CTX c) {
    {   /* 0046d4bf CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d4c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d4bfu; recomp_jump(c, 0x46d4c5u); return;
}

void fn_0046d4c5(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x44u);  /* 0046d4c5 LEA ESI,dword ptr [EDI + 0x44] */
    c->eip = 0x46d4c5u; recomp_jump(c, 0x46d4c8u); return;
}

void fn_0046d4c8(X86 *RECOMP_CTX c) {
    {   /* 0046d4c8 PUSH 0x8a0c4c */
        uint32_t v_ = 0x8a0c4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d4c8u; recomp_jump(c, 0x46d4cdu); return;
}

void fn_0046d4cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d4cd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d4cdu; recomp_jump(c, 0x46d4d0u); return;
}

void fn_0046d4d0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0046d4d0 MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x46d4d0u; recomp_jump(c, 0x46d4d3u); return;
}

void fn_0046d4d3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0046d4d3 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x46d4d3u; recomp_jump(c, 0x46d4d6u); return;
}

void fn_0046d4d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 0046d4d6 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x46d4d6u; recomp_jump(c, 0x46d4d9u); return;
}

void fn_0046d4d9(X86 *RECOMP_CTX c) {
    {   /* 0046d4d9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d4dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d4d9u; recomp_jump(c, 0x46d4dfu); return;
}

void fn_0046d4df(X86 *RECOMP_CTX c) {
    {   /* 0046d4df PUSH 0x8a0c40 */
        uint32_t v_ = 0x8a0c40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d4dfu; recomp_jump(c, 0x46d4e4u); return;
}

void fn_0046d4e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d4e4 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d4e4u; recomp_jump(c, 0x46d4eau); return;
}

void fn_0046d4ea(X86 *RECOMP_CTX c) {
    {   /* 0046d4ea CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d4f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d4eau; recomp_jump(c, 0x46d4f0u); return;
}

void fn_0046d4f0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046d4f0 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d4f0u; recomp_jump(c, 0x46d4f3u); return;
}

void fn_0046d4f3(X86 *RECOMP_CTX c) {
    {   /* 0046d4f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d4f3u; recomp_jump(c, 0x46d4f4u); return;
}

void fn_0046d4f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d4f4 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d4f4u; recomp_jump(c, 0x46d4fau); return;
}

void fn_0046d4fa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046d4fa MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46d4fau; recomp_jump(c, 0x46d500u); return;
}

void fn_0046d500(X86 *RECOMP_CTX c) {
    {   /* 0046d500 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d506u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d500u; recomp_jump(c, 0x46d506u); return;
}

void fn_0046d506(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d506 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d506u; recomp_jump(c, 0x46d50cu); return;
}

void fn_0046d50c(X86 *RECOMP_CTX c) {
    {   /* 0046d50c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d50cu; recomp_jump(c, 0x46d50du); return;
}

void fn_0046d50d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d50d LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d50du; recomp_jump(c, 0x46d510u); return;
}

void fn_0046d510(X86 *RECOMP_CTX c) {
    {   /* 0046d510 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d516u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d510u; recomp_jump(c, 0x46d516u); return;
}

void fn_0046d516(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d516 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d516u; recomp_jump(c, 0x46d519u); return;
}

void fn_0046d519(X86 *RECOMP_CTX c) {
    {   /* 0046d519 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d51fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d519u; recomp_jump(c, 0x46d51fu); return;
}

void fn_0046d51f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff6cu);  /* 0046d51f LEA EDX,dword ptr [EBP + -0x94] */
    c->eip = 0x46d51fu; recomp_jump(c, 0x46d525u); return;
}

void fn_0046d525(X86 *RECOMP_CTX c) {
    {   /* 0046d525 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d525u; recomp_jump(c, 0x46d526u); return;
}

void fn_0046d526(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d526 MOV ECX,ESI */
    c->eip = 0x46d526u; recomp_jump(c, 0x46d528u); return;
}

void fn_0046d528(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046d528 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46d528u; recomp_jump(c, 0x46d52bu); return;
}

void fn_0046d52b(X86 *RECOMP_CTX c) {
    {   /* 0046d52b CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d530u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46d52bu; recomp_jump(c, 0x46d530u); return;
}

void fn_0046d530(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d530 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d530u; recomp_jump(c, 0x46d533u); return;
}

void fn_0046d533(X86 *RECOMP_CTX c) {
    {   /* 0046d533 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d539u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d533u; recomp_jump(c, 0x46d539u); return;
}

void fn_0046d539(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d539 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d539u; recomp_jump(c, 0x46d53cu); return;
}

void fn_0046d53c(X86 *RECOMP_CTX c) {
    {   /* 0046d53c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d542u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d53cu; recomp_jump(c, 0x46d542u); return;
}

void fn_0046d542(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d542 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d542u; recomp_jump(c, 0x46d548u); return;
}

void fn_0046d548(X86 *RECOMP_CTX c) {
    {   /* 0046d548 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d54eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d548u; recomp_jump(c, 0x46d54eu); return;
}

void fn_0046d54e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d54e LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d54eu; recomp_jump(c, 0x46d554u); return;
}

void fn_0046d554(X86 *RECOMP_CTX c) {
    {   /* 0046d554 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d55au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d554u; recomp_jump(c, 0x46d55au); return;
}

void fn_0046d55a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d55a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d55au; recomp_jump(c, 0x46d55du); return;
}

void fn_0046d55d(X86 *RECOMP_CTX c) {
    {   /* 0046d55d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d563u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d55du; recomp_jump(c, 0x46d563u); return;
}

void fn_0046d563(X86 *RECOMP_CTX c) {
    {   /* 0046d563 PUSH 0x8a0c4c */
        uint32_t v_ = 0x8a0c4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d563u; recomp_jump(c, 0x46d568u); return;
}

void fn_0046d568(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d568 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d568u; recomp_jump(c, 0x46d56eu); return;
}

void fn_0046d56e(X86 *RECOMP_CTX c) {
    {   /* 0046d56e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d574u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d56eu; recomp_jump(c, 0x46d574u); return;
}

void fn_0046d574(X86 *RECOMP_CTX c) {
    {   /* 0046d574 PUSH 0x8a0c40 */
        uint32_t v_ = 0x8a0c40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d574u; recomp_jump(c, 0x46d579u); return;
}

void fn_0046d579(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d579 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d579u; recomp_jump(c, 0x46d57cu); return;
}

void fn_0046d57c(X86 *RECOMP_CTX c) {
    {   /* 0046d57c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d582u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d57cu; recomp_jump(c, 0x46d582u); return;
}

void fn_0046d582(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0046d582 LEA EAX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d582u; recomp_jump(c, 0x46d588u); return;
}

void fn_0046d588(X86 *RECOMP_CTX c) {
    {   /* 0046d588 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d588u; recomp_jump(c, 0x46d589u); return;
}

void fn_0046d589(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d589 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d589u; recomp_jump(c, 0x46d58fu); return;
}

void fn_0046d58f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046d58f MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46d58fu; recomp_jump(c, 0x46d595u); return;
}

void fn_0046d595(X86 *RECOMP_CTX c) {
    {   /* 0046d595 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d59bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d595u; recomp_jump(c, 0x46d59bu); return;
}

void fn_0046d59b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d59b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d59bu; recomp_jump(c, 0x46d59eu); return;
}

void fn_0046d59e(X86 *RECOMP_CTX c) {
    {   /* 0046d59e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d59eu; recomp_jump(c, 0x46d59fu); return;
}

void fn_0046d59f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d59f LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d59fu; recomp_jump(c, 0x46d5a2u); return;
}

void fn_0046d5a2(X86 *RECOMP_CTX c) {
    {   /* 0046d5a2 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d5a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d5a2u; recomp_jump(c, 0x46d5a8u); return;
}

void fn_0046d5a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d5a8 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d5a8u; recomp_jump(c, 0x46d5abu); return;
}

void fn_0046d5ab(X86 *RECOMP_CTX c) {
    {   /* 0046d5ab CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d5b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d5abu; recomp_jump(c, 0x46d5b1u); return;
}

void fn_0046d5b1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff6cu);  /* 0046d5b1 LEA EDX,dword ptr [EBP + -0x94] */
    c->eip = 0x46d5b1u; recomp_jump(c, 0x46d5b7u); return;
}

void fn_0046d5b7(X86 *RECOMP_CTX c) {
    {   /* 0046d5b7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d5b7u; recomp_jump(c, 0x46d5b8u); return;
}

void fn_0046d5b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d5b8 MOV ECX,ESI */
    c->eip = 0x46d5b8u; recomp_jump(c, 0x46d5bau); return;
}

void fn_0046d5ba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046d5ba MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46d5bau; recomp_jump(c, 0x46d5bdu); return;
}

void fn_0046d5bd(X86 *RECOMP_CTX c) {
    {   /* 0046d5bd CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d5c2u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46d5bdu; recomp_jump(c, 0x46d5c2u); return;
}

void fn_0046d5c2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d5c2 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d5c2u; recomp_jump(c, 0x46d5c5u); return;
}

void fn_0046d5c5(X86 *RECOMP_CTX c) {
    {   /* 0046d5c5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d5cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d5c5u; recomp_jump(c, 0x46d5cbu); return;
}

void fn_0046d5cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d5cb LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d5cbu; recomp_jump(c, 0x46d5ceu); return;
}

void fn_0046d5ce(X86 *RECOMP_CTX c) {
    {   /* 0046d5ce CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d5d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d5ceu; recomp_jump(c, 0x46d5d4u); return;
}

void fn_0046d5d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d5d4 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d5d4u; recomp_jump(c, 0x46d5dau); return;
}

void fn_0046d5da(X86 *RECOMP_CTX c) {
    {   /* 0046d5da CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d5e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d5dau; recomp_jump(c, 0x46d5e0u); return;
}

void fn_0046d5e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d5e0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d5e0u; recomp_jump(c, 0x46d5e3u); return;
}

void fn_0046d5e3(X86 *RECOMP_CTX c) {
    {   /* 0046d5e3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d5e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d5e3u; recomp_jump(c, 0x46d5e9u); return;
}

void fn_0046d5e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d5e9 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d5e9u; recomp_jump(c, 0x46d5efu); return;
}

void fn_0046d5ef(X86 *RECOMP_CTX c) {
    {   /* 0046d5ef CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d5f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d5efu; recomp_jump(c, 0x46d5f5u); return;
}

void fn_0046d5f5(X86 *RECOMP_CTX c) {
    {   /* 0046d5f5 PUSH 0x8a0c3c */
        uint32_t v_ = 0x8a0c3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d5f5u; recomp_jump(c, 0x46d5fau); return;
}

void fn_0046d5fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d5fa LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d5fau; recomp_jump(c, 0x46d600u); return;
}

void fn_0046d600(X86 *RECOMP_CTX c) {
    {   /* 0046d600 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d606u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d600u; recomp_jump(c, 0x46d606u); return;
}

void fn_0046d606(X86 *RECOMP_CTX c) {
    {   /* 0046d606 PUSH 0x8a0c34 */
        uint32_t v_ = 0x8a0c34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d606u; recomp_jump(c, 0x46d60bu); return;
}

void fn_0046d60b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d60b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d60bu; recomp_jump(c, 0x46d60eu); return;
}

void fn_0046d60e(X86 *RECOMP_CTX c) {
    {   /* 0046d60e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d614u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d60eu; recomp_jump(c, 0x46d614u); return;
}

void fn_0046d614(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0046d614 LEA EAX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d614u; recomp_jump(c, 0x46d61au); return;
}

void fn_0046d61a(X86 *RECOMP_CTX c) {
    {   /* 0046d61a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d61au; recomp_jump(c, 0x46d61bu); return;
}

void fn_0046d61b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d61b LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d61bu; recomp_jump(c, 0x46d621u); return;
}

void fn_0046d621(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046d621 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46d621u; recomp_jump(c, 0x46d627u); return;
}

void fn_0046d627(X86 *RECOMP_CTX c) {
    {   /* 0046d627 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d62du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d627u; recomp_jump(c, 0x46d62du); return;
}

void fn_0046d62d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d62d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d62du; recomp_jump(c, 0x46d630u); return;
}

void fn_0046d630(X86 *RECOMP_CTX c) {
    {   /* 0046d630 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d630u; recomp_jump(c, 0x46d631u); return;
}

void fn_0046d631(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d631 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d631u; recomp_jump(c, 0x46d634u); return;
}

void fn_0046d634(X86 *RECOMP_CTX c) {
    {   /* 0046d634 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d63au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d634u; recomp_jump(c, 0x46d63au); return;
}

void fn_0046d63a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d63a LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d63au; recomp_jump(c, 0x46d63du); return;
}

void fn_0046d63d(X86 *RECOMP_CTX c) {
    {   /* 0046d63d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d643u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d63du; recomp_jump(c, 0x46d643u); return;
}

void fn_0046d643(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff6cu);  /* 0046d643 LEA EDX,dword ptr [EBP + -0x94] */
    c->eip = 0x46d643u; recomp_jump(c, 0x46d649u); return;
}

void fn_0046d649(X86 *RECOMP_CTX c) {
    {   /* 0046d649 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d649u; recomp_jump(c, 0x46d64au); return;
}

void fn_0046d64a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d64a MOV ECX,ESI */
    c->eip = 0x46d64au; recomp_jump(c, 0x46d64cu); return;
}

void fn_0046d64c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046d64c MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46d64cu; recomp_jump(c, 0x46d64fu); return;
}

void fn_0046d64f(X86 *RECOMP_CTX c) {
    {   /* 0046d64f CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d654u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46d64fu; recomp_jump(c, 0x46d654u); return;
}

void fn_0046d654(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d654 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d654u; recomp_jump(c, 0x46d657u); return;
}

void fn_0046d657(X86 *RECOMP_CTX c) {
    {   /* 0046d657 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d65du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d657u; recomp_jump(c, 0x46d65du); return;
}

void fn_0046d65d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d65d LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d65du; recomp_jump(c, 0x46d660u); return;
}

void fn_0046d660(X86 *RECOMP_CTX c) {
    {   /* 0046d660 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d666u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d660u; recomp_jump(c, 0x46d666u); return;
}

void fn_0046d666(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d666 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d666u; recomp_jump(c, 0x46d66cu); return;
}

void fn_0046d66c(X86 *RECOMP_CTX c) {
    {   /* 0046d66c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d672u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d66cu; recomp_jump(c, 0x46d672u); return;
}

void fn_0046d672(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d672 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d672u; recomp_jump(c, 0x46d675u); return;
}

void fn_0046d675(X86 *RECOMP_CTX c) {
    {   /* 0046d675 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d67bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d675u; recomp_jump(c, 0x46d67bu); return;
}

void fn_0046d67b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d67b LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d67bu; recomp_jump(c, 0x46d681u); return;
}

void fn_0046d681(X86 *RECOMP_CTX c) {
    {   /* 0046d681 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d687u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d681u; recomp_jump(c, 0x46d687u); return;
}

void fn_0046d687(X86 *RECOMP_CTX c) {
    {   /* 0046d687 PUSH 0x8a0c30 */
        uint32_t v_ = 0x8a0c30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d687u; recomp_jump(c, 0x46d68cu); return;
}

void fn_0046d68c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d68c LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d68cu; recomp_jump(c, 0x46d692u); return;
}

void fn_0046d692(X86 *RECOMP_CTX c) {
    {   /* 0046d692 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d698u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d692u; recomp_jump(c, 0x46d698u); return;
}

void fn_0046d698(X86 *RECOMP_CTX c) {
    {   /* 0046d698 PUSH 0x8964a4 */
        uint32_t v_ = 0x8964a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d698u; recomp_jump(c, 0x46d69du); return;
}

void fn_0046d69d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d69d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d69du; recomp_jump(c, 0x46d6a0u); return;
}

void fn_0046d6a0(X86 *RECOMP_CTX c) {
    {   /* 0046d6a0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d6a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d6a0u; recomp_jump(c, 0x46d6a6u); return;
}

void fn_0046d6a6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0046d6a6 LEA EAX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d6a6u; recomp_jump(c, 0x46d6acu); return;
}

void fn_0046d6ac(X86 *RECOMP_CTX c) {
    {   /* 0046d6ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d6acu; recomp_jump(c, 0x46d6adu); return;
}

void fn_0046d6ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d6ad LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d6adu; recomp_jump(c, 0x46d6b3u); return;
}

void fn_0046d6b3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046d6b3 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46d6b3u; recomp_jump(c, 0x46d6b9u); return;
}

void fn_0046d6b9(X86 *RECOMP_CTX c) {
    {   /* 0046d6b9 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d6bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d6b9u; recomp_jump(c, 0x46d6bfu); return;
}

void fn_0046d6bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d6bf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d6bfu; recomp_jump(c, 0x46d6c2u); return;
}

void fn_0046d6c2(X86 *RECOMP_CTX c) {
    {   /* 0046d6c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d6c2u; recomp_jump(c, 0x46d6c3u); return;
}

void fn_0046d6c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d6c3 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d6c3u; recomp_jump(c, 0x46d6c6u); return;
}

void fn_0046d6c6(X86 *RECOMP_CTX c) {
    {   /* 0046d6c6 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d6ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d6c6u; recomp_jump(c, 0x46d6ccu); return;
}

void fn_0046d6cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d6cc LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d6ccu; recomp_jump(c, 0x46d6cfu); return;
}

void fn_0046d6cf(X86 *RECOMP_CTX c) {
    {   /* 0046d6cf CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d6d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d6cfu; recomp_jump(c, 0x46d6d5u); return;
}

void fn_0046d6d5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff6cu);  /* 0046d6d5 LEA EDX,dword ptr [EBP + -0x94] */
    c->eip = 0x46d6d5u; recomp_jump(c, 0x46d6dbu); return;
}

void fn_0046d6db(X86 *RECOMP_CTX c) {
    {   /* 0046d6db PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d6dbu; recomp_jump(c, 0x46d6dcu); return;
}

void fn_0046d6dc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d6dc MOV ECX,ESI */
    c->eip = 0x46d6dcu; recomp_jump(c, 0x46d6deu); return;
}

void fn_0046d6de(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046d6de MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46d6deu; recomp_jump(c, 0x46d6e1u); return;
}

void fn_0046d6e1(X86 *RECOMP_CTX c) {
    {   /* 0046d6e1 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d6e6u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46d6e1u; recomp_jump(c, 0x46d6e6u); return;
}

void fn_0046d6e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d6e6 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d6e6u; recomp_jump(c, 0x46d6e9u); return;
}

void fn_0046d6e9(X86 *RECOMP_CTX c) {
    {   /* 0046d6e9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d6efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d6e9u; recomp_jump(c, 0x46d6efu); return;
}

void fn_0046d6ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d6ef LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d6efu; recomp_jump(c, 0x46d6f2u); return;
}

void fn_0046d6f2(X86 *RECOMP_CTX c) {
    {   /* 0046d6f2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d6f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d6f2u; recomp_jump(c, 0x46d6f8u); return;
}

void fn_0046d6f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d6f8 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d6f8u; recomp_jump(c, 0x46d6feu); return;
}

void fn_0046d6fe(X86 *RECOMP_CTX c) {
    {   /* 0046d6fe CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d704u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d6feu; recomp_jump(c, 0x46d704u); return;
}

void fn_0046d704(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d704 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d704u; recomp_jump(c, 0x46d707u); return;
}

void fn_0046d707(X86 *RECOMP_CTX c) {
    {   /* 0046d707 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d70du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d707u; recomp_jump(c, 0x46d70du); return;
}

void fn_0046d70d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d70d LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d70du; recomp_jump(c, 0x46d713u); return;
}

void fn_0046d713(X86 *RECOMP_CTX c) {
    {   /* 0046d713 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d719u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d713u; recomp_jump(c, 0x46d719u); return;
}

void fn_0046d719(X86 *RECOMP_CTX c) {
    {   /* 0046d719 PUSH 0x8a0c2c */
        uint32_t v_ = 0x8a0c2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d719u; recomp_jump(c, 0x46d71eu); return;
}

void fn_0046d71e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d71e LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d71eu; recomp_jump(c, 0x46d724u); return;
}

void fn_0046d724(X86 *RECOMP_CTX c) {
    {   /* 0046d724 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d72au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d724u; recomp_jump(c, 0x46d72au); return;
}

void fn_0046d72a(X86 *RECOMP_CTX c) {
    {   /* 0046d72a PUSH 0x8a0c28 */
        uint32_t v_ = 0x8a0c28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d72au; recomp_jump(c, 0x46d72fu); return;
}

void fn_0046d72f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d72f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d72fu; recomp_jump(c, 0x46d732u); return;
}

void fn_0046d732(X86 *RECOMP_CTX c) {
    {   /* 0046d732 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d738u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d732u; recomp_jump(c, 0x46d738u); return;
}

void fn_0046d738(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0046d738 LEA EAX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d738u; recomp_jump(c, 0x46d73eu); return;
}

void fn_0046d73e(X86 *RECOMP_CTX c) {
    {   /* 0046d73e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d73eu; recomp_jump(c, 0x46d73fu); return;
}

void fn_0046d73f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d73f LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d73fu; recomp_jump(c, 0x46d745u); return;
}

void fn_0046d745(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046d745 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46d745u; recomp_jump(c, 0x46d74bu); return;
}

void fn_0046d74b(X86 *RECOMP_CTX c) {
    {   /* 0046d74b CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d751u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d74bu; recomp_jump(c, 0x46d751u); return;
}

void fn_0046d751(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d751 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d751u; recomp_jump(c, 0x46d754u); return;
}

void fn_0046d754(X86 *RECOMP_CTX c) {
    {   /* 0046d754 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d754u; recomp_jump(c, 0x46d755u); return;
}

void fn_0046d755(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d755 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d755u; recomp_jump(c, 0x46d758u); return;
}

void fn_0046d758(X86 *RECOMP_CTX c) {
    {   /* 0046d758 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d75eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d758u; recomp_jump(c, 0x46d75eu); return;
}

void fn_0046d75e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d75e LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d75eu; recomp_jump(c, 0x46d761u); return;
}

void fn_0046d761(X86 *RECOMP_CTX c) {
    {   /* 0046d761 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d767u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d761u; recomp_jump(c, 0x46d767u); return;
}

void fn_0046d767(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff6cu);  /* 0046d767 LEA EDX,dword ptr [EBP + -0x94] */
    c->eip = 0x46d767u; recomp_jump(c, 0x46d76du); return;
}

void fn_0046d76d(X86 *RECOMP_CTX c) {
    {   /* 0046d76d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d76du; recomp_jump(c, 0x46d76eu); return;
}

void fn_0046d76e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d76e MOV ECX,ESI */
    c->eip = 0x46d76eu; recomp_jump(c, 0x46d770u); return;
}

void fn_0046d770(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046d770 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46d770u; recomp_jump(c, 0x46d773u); return;
}

void fn_0046d773(X86 *RECOMP_CTX c) {
    {   /* 0046d773 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d778u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46d773u; recomp_jump(c, 0x46d778u); return;
}

void fn_0046d778(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d778 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d778u; recomp_jump(c, 0x46d77bu); return;
}

void fn_0046d77b(X86 *RECOMP_CTX c) {
    {   /* 0046d77b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d781u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d77bu; recomp_jump(c, 0x46d781u); return;
}

void fn_0046d781(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d781 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d781u; recomp_jump(c, 0x46d784u); return;
}

void fn_0046d784(X86 *RECOMP_CTX c) {
    {   /* 0046d784 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d78au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d784u; recomp_jump(c, 0x46d78au); return;
}

void fn_0046d78a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d78a LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d78au; recomp_jump(c, 0x46d790u); return;
}

void fn_0046d790(X86 *RECOMP_CTX c) {
    {   /* 0046d790 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d796u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d790u; recomp_jump(c, 0x46d796u); return;
}

void fn_0046d796(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d796 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d796u; recomp_jump(c, 0x46d799u); return;
}

void fn_0046d799(X86 *RECOMP_CTX c) {
    {   /* 0046d799 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d79fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d799u; recomp_jump(c, 0x46d79fu); return;
}

void fn_0046d79f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d79f LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d79fu; recomp_jump(c, 0x46d7a5u); return;
}

void fn_0046d7a5(X86 *RECOMP_CTX c) {
    {   /* 0046d7a5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d7abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d7a5u; recomp_jump(c, 0x46d7abu); return;
}

void fn_0046d7ab(X86 *RECOMP_CTX c) {
    {   /* 0046d7ab PUSH 0x8a0c24 */
        uint32_t v_ = 0x8a0c24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d7abu; recomp_jump(c, 0x46d7b0u); return;
}

void fn_0046d7b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d7b0 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d7b0u; recomp_jump(c, 0x46d7b6u); return;
}

void fn_0046d7b6(X86 *RECOMP_CTX c) {
    {   /* 0046d7b6 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d7bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d7b6u; recomp_jump(c, 0x46d7bcu); return;
}

void fn_0046d7bc(X86 *RECOMP_CTX c) {
    {   /* 0046d7bc PUSH 0x8a0c18 */
        uint32_t v_ = 0x8a0c18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d7bcu; recomp_jump(c, 0x46d7c1u); return;
}

void fn_0046d7c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d7c1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d7c1u; recomp_jump(c, 0x46d7c4u); return;
}

void fn_0046d7c4(X86 *RECOMP_CTX c) {
    {   /* 0046d7c4 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d7cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d7c4u; recomp_jump(c, 0x46d7cau); return;
}

void fn_0046d7ca(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0046d7ca LEA EAX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d7cau; recomp_jump(c, 0x46d7d0u); return;
}

void fn_0046d7d0(X86 *RECOMP_CTX c) {
    {   /* 0046d7d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d7d0u; recomp_jump(c, 0x46d7d1u); return;
}

void fn_0046d7d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d7d1 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d7d1u; recomp_jump(c, 0x46d7d7u); return;
}

void fn_0046d7d7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046d7d7 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46d7d7u; recomp_jump(c, 0x46d7ddu); return;
}

void fn_0046d7dd(X86 *RECOMP_CTX c) {
    {   /* 0046d7dd CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d7e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d7ddu; recomp_jump(c, 0x46d7e3u); return;
}

void fn_0046d7e3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d7e3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d7e3u; recomp_jump(c, 0x46d7e6u); return;
}

void fn_0046d7e6(X86 *RECOMP_CTX c) {
    {   /* 0046d7e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d7e6u; recomp_jump(c, 0x46d7e7u); return;
}

void fn_0046d7e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d7e7 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d7e7u; recomp_jump(c, 0x46d7eau); return;
}

void fn_0046d7ea(X86 *RECOMP_CTX c) {
    {   /* 0046d7ea CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d7f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d7eau; recomp_jump(c, 0x46d7f0u); return;
}

void fn_0046d7f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d7f0 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d7f0u; recomp_jump(c, 0x46d7f3u); return;
}

void fn_0046d7f3(X86 *RECOMP_CTX c) {
    {   /* 0046d7f3 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d7f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d7f3u; recomp_jump(c, 0x46d7f9u); return;
}

void fn_0046d7f9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff6cu);  /* 0046d7f9 LEA EDX,dword ptr [EBP + -0x94] */
    c->eip = 0x46d7f9u; recomp_jump(c, 0x46d7ffu); return;
}

void fn_0046d7ff(X86 *RECOMP_CTX c) {
    {   /* 0046d7ff PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d7ffu; recomp_jump(c, 0x46d800u); return;
}

void fn_0046d800(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d800 MOV ECX,ESI */
    c->eip = 0x46d800u; recomp_jump(c, 0x46d802u); return;
}

void fn_0046d802(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046d802 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46d802u; recomp_jump(c, 0x46d805u); return;
}

void fn_0046d805(X86 *RECOMP_CTX c) {
    {   /* 0046d805 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d80au);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46d805u; recomp_jump(c, 0x46d80au); return;
}

void fn_0046d80a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d80a LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d80au; recomp_jump(c, 0x46d80du); return;
}

void fn_0046d80d(X86 *RECOMP_CTX c) {
    {   /* 0046d80d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d813u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d80du; recomp_jump(c, 0x46d813u); return;
}

void fn_0046d813(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d813 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d813u; recomp_jump(c, 0x46d816u); return;
}

void fn_0046d816(X86 *RECOMP_CTX c) {
    {   /* 0046d816 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d81cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d816u; recomp_jump(c, 0x46d81cu); return;
}

void fn_0046d81c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d81c LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d81cu; recomp_jump(c, 0x46d822u); return;
}

void fn_0046d822(X86 *RECOMP_CTX c) {
    {   /* 0046d822 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d828u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d822u; recomp_jump(c, 0x46d828u); return;
}

void fn_0046d828(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d828 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d828u; recomp_jump(c, 0x46d82bu); return;
}

void fn_0046d82b(X86 *RECOMP_CTX c) {
    {   /* 0046d82b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d831u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d82bu; recomp_jump(c, 0x46d831u); return;
}

void fn_0046d831(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d831 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d831u; recomp_jump(c, 0x46d837u); return;
}

void fn_0046d837(X86 *RECOMP_CTX c) {
    {   /* 0046d837 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d83du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d837u; recomp_jump(c, 0x46d83du); return;
}

void fn_0046d83d(X86 *RECOMP_CTX c) {
    {   /* 0046d83d PUSH 0x8a0c14 */
        uint32_t v_ = 0x8a0c14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d83du; recomp_jump(c, 0x46d842u); return;
}

void fn_0046d842(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d842 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d842u; recomp_jump(c, 0x46d848u); return;
}

void fn_0046d848(X86 *RECOMP_CTX c) {
    {   /* 0046d848 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d84eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d848u; recomp_jump(c, 0x46d84eu); return;
}

void fn_0046d84e(X86 *RECOMP_CTX c) {
    {   /* 0046d84e PUSH 0x8a0c04 */
        uint32_t v_ = 0x8a0c04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d84eu; recomp_jump(c, 0x46d853u); return;
}

void fn_0046d853(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d853 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d853u; recomp_jump(c, 0x46d856u); return;
}

void fn_0046d856(X86 *RECOMP_CTX c) {
    {   /* 0046d856 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d85cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d856u; recomp_jump(c, 0x46d85cu); return;
}

void fn_0046d85c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0046d85c LEA EAX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d85cu; recomp_jump(c, 0x46d862u); return;
}

void fn_0046d862(X86 *RECOMP_CTX c) {
    {   /* 0046d862 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d862u; recomp_jump(c, 0x46d863u); return;
}

void fn_0046d863(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d863 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d863u; recomp_jump(c, 0x46d869u); return;
}

void fn_0046d869(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046d869 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46d869u; recomp_jump(c, 0x46d86fu); return;
}

void fn_0046d86f(X86 *RECOMP_CTX c) {
    {   /* 0046d86f CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d875u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d86fu; recomp_jump(c, 0x46d875u); return;
}

void fn_0046d875(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d875 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d875u; recomp_jump(c, 0x46d878u); return;
}

void fn_0046d878(X86 *RECOMP_CTX c) {
    {   /* 0046d878 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d878u; recomp_jump(c, 0x46d879u); return;
}

void fn_0046d879(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d879 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d879u; recomp_jump(c, 0x46d87cu); return;
}

void fn_0046d87c(X86 *RECOMP_CTX c) {
    {   /* 0046d87c CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d882u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d87cu; recomp_jump(c, 0x46d882u); return;
}

void fn_0046d882(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d882 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d882u; recomp_jump(c, 0x46d885u); return;
}

void fn_0046d885(X86 *RECOMP_CTX c) {
    {   /* 0046d885 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d88bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d885u; recomp_jump(c, 0x46d88bu); return;
}

void fn_0046d88b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff6cu);  /* 0046d88b LEA EDX,dword ptr [EBP + -0x94] */
    c->eip = 0x46d88bu; recomp_jump(c, 0x46d891u); return;
}

void fn_0046d891(X86 *RECOMP_CTX c) {
    {   /* 0046d891 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d891u; recomp_jump(c, 0x46d892u); return;
}

void fn_0046d892(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d892 MOV ECX,ESI */
    c->eip = 0x46d892u; recomp_jump(c, 0x46d894u); return;
}

void fn_0046d894(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046d894 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46d894u; recomp_jump(c, 0x46d897u); return;
}

void fn_0046d897(X86 *RECOMP_CTX c) {
    {   /* 0046d897 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d89cu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46d897u; recomp_jump(c, 0x46d89cu); return;
}

void fn_0046d89c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d89c LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d89cu; recomp_jump(c, 0x46d89fu); return;
}

void fn_0046d89f(X86 *RECOMP_CTX c) {
    {   /* 0046d89f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d8a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d89fu; recomp_jump(c, 0x46d8a5u); return;
}

void fn_0046d8a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d8a5 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d8a5u; recomp_jump(c, 0x46d8a8u); return;
}

void fn_0046d8a8(X86 *RECOMP_CTX c) {
    {   /* 0046d8a8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d8aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d8a8u; recomp_jump(c, 0x46d8aeu); return;
}

void fn_0046d8ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d8ae LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d8aeu; recomp_jump(c, 0x46d8b4u); return;
}

void fn_0046d8b4(X86 *RECOMP_CTX c) {
    {   /* 0046d8b4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d8bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d8b4u; recomp_jump(c, 0x46d8bau); return;
}

void fn_0046d8ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d8ba LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d8bau; recomp_jump(c, 0x46d8bdu); return;
}

void fn_0046d8bd(X86 *RECOMP_CTX c) {
    {   /* 0046d8bd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d8c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d8bdu; recomp_jump(c, 0x46d8c3u); return;
}

void fn_0046d8c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d8c3 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d8c3u; recomp_jump(c, 0x46d8c9u); return;
}

void fn_0046d8c9(X86 *RECOMP_CTX c) {
    {   /* 0046d8c9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d8cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d8c9u; recomp_jump(c, 0x46d8cfu); return;
}

void fn_0046d8cf(X86 *RECOMP_CTX c) {
    {   /* 0046d8cf PUSH 0x8a0bfc */
        uint32_t v_ = 0x8a0bfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d8cfu; recomp_jump(c, 0x46d8d4u); return;
}

void fn_0046d8d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d8d4 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d8d4u; recomp_jump(c, 0x46d8dau); return;
}

void fn_0046d8da(X86 *RECOMP_CTX c) {
    {   /* 0046d8da CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d8e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d8dau; recomp_jump(c, 0x46d8e0u); return;
}

void fn_0046d8e0(X86 *RECOMP_CTX c) {
    {   /* 0046d8e0 PUSH 0x89e32c */
        uint32_t v_ = 0x89e32cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d8e0u; recomp_jump(c, 0x46d8e5u); return;
}

void fn_0046d8e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d8e5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d8e5u; recomp_jump(c, 0x46d8e8u); return;
}

void fn_0046d8e8(X86 *RECOMP_CTX c) {
    {   /* 0046d8e8 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d8eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d8e8u; recomp_jump(c, 0x46d8eeu); return;
}

void fn_0046d8ee(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0046d8ee LEA EAX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d8eeu; recomp_jump(c, 0x46d8f4u); return;
}

void fn_0046d8f4(X86 *RECOMP_CTX c) {
    {   /* 0046d8f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d8f4u; recomp_jump(c, 0x46d8f5u); return;
}

void fn_0046d8f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d8f5 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d8f5u; recomp_jump(c, 0x46d8fbu); return;
}

void fn_0046d8fb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046d8fb MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46d8fbu; recomp_jump(c, 0x46d901u); return;
}

void fn_0046d901(X86 *RECOMP_CTX c) {
    {   /* 0046d901 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d907u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d901u; recomp_jump(c, 0x46d907u); return;
}

void fn_0046d907(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d907 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d907u; recomp_jump(c, 0x46d90au); return;
}

void fn_0046d90a(X86 *RECOMP_CTX c) {
    {   /* 0046d90a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d90au; recomp_jump(c, 0x46d90bu); return;
}

void fn_0046d90b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d90b LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d90bu; recomp_jump(c, 0x46d90eu); return;
}

void fn_0046d90e(X86 *RECOMP_CTX c) {
    {   /* 0046d90e CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d914u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d90eu; recomp_jump(c, 0x46d914u); return;
}

void fn_0046d914(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d914 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d914u; recomp_jump(c, 0x46d917u); return;
}

void fn_0046d917(X86 *RECOMP_CTX c) {
    {   /* 0046d917 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d91du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d917u; recomp_jump(c, 0x46d91du); return;
}

void fn_0046d91d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff6cu);  /* 0046d91d LEA EDX,dword ptr [EBP + -0x94] */
    c->eip = 0x46d91du; recomp_jump(c, 0x46d923u); return;
}

void fn_0046d923(X86 *RECOMP_CTX c) {
    {   /* 0046d923 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d923u; recomp_jump(c, 0x46d924u); return;
}

void fn_0046d924(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d924 MOV ECX,ESI */
    c->eip = 0x46d924u; recomp_jump(c, 0x46d926u); return;
}

void fn_0046d926(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046d926 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46d926u; recomp_jump(c, 0x46d929u); return;
}

void fn_0046d929(X86 *RECOMP_CTX c) {
    {   /* 0046d929 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d92eu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46d929u; recomp_jump(c, 0x46d92eu); return;
}

void fn_0046d92e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d92e LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d92eu; recomp_jump(c, 0x46d931u); return;
}

void fn_0046d931(X86 *RECOMP_CTX c) {
    {   /* 0046d931 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d937u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d931u; recomp_jump(c, 0x46d937u); return;
}

void fn_0046d937(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d937 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d937u; recomp_jump(c, 0x46d93au); return;
}

void fn_0046d93a(X86 *RECOMP_CTX c) {
    {   /* 0046d93a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d940u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d93au; recomp_jump(c, 0x46d940u); return;
}

void fn_0046d940(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d940 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d940u; recomp_jump(c, 0x46d946u); return;
}

void fn_0046d946(X86 *RECOMP_CTX c) {
    {   /* 0046d946 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d94cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d946u; recomp_jump(c, 0x46d94cu); return;
}

void fn_0046d94c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d94c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d94cu; recomp_jump(c, 0x46d94fu); return;
}

void fn_0046d94f(X86 *RECOMP_CTX c) {
    {   /* 0046d94f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d955u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d94fu; recomp_jump(c, 0x46d955u); return;
}

void fn_0046d955(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d955 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d955u; recomp_jump(c, 0x46d95bu); return;
}

void fn_0046d95b(X86 *RECOMP_CTX c) {
    {   /* 0046d95b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d961u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d95bu; recomp_jump(c, 0x46d961u); return;
}

void fn_0046d961(X86 *RECOMP_CTX c) {
    {   /* 0046d961 PUSH 0x8a0bf8 */
        uint32_t v_ = 0x8a0bf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d961u; recomp_jump(c, 0x46d966u); return;
}

void fn_0046d966(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d966 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d966u; recomp_jump(c, 0x46d96cu); return;
}

void fn_0046d96c(X86 *RECOMP_CTX c) {
    {   /* 0046d96c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d972u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d96cu; recomp_jump(c, 0x46d972u); return;
}

void fn_0046d972(X86 *RECOMP_CTX c) {
    {   /* 0046d972 PUSH 0x8a0bec */
        uint32_t v_ = 0x8a0becu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d972u; recomp_jump(c, 0x46d977u); return;
}

void fn_0046d977(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d977 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d977u; recomp_jump(c, 0x46d97au); return;
}

void fn_0046d97a(X86 *RECOMP_CTX c) {
    {   /* 0046d97a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d980u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d97au; recomp_jump(c, 0x46d980u); return;
}

void fn_0046d980(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0046d980 LEA EAX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d980u; recomp_jump(c, 0x46d986u); return;
}

void fn_0046d986(X86 *RECOMP_CTX c) {
    {   /* 0046d986 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d986u; recomp_jump(c, 0x46d987u); return;
}

void fn_0046d987(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d987 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d987u; recomp_jump(c, 0x46d98du); return;
}

void fn_0046d98d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046d98d MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46d98du; recomp_jump(c, 0x46d993u); return;
}

void fn_0046d993(X86 *RECOMP_CTX c) {
    {   /* 0046d993 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d999u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d993u; recomp_jump(c, 0x46d999u); return;
}

void fn_0046d999(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d999 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d999u; recomp_jump(c, 0x46d99cu); return;
}

void fn_0046d99c(X86 *RECOMP_CTX c) {
    {   /* 0046d99c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d99cu; recomp_jump(c, 0x46d99du); return;
}

void fn_0046d99d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d99d LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d99du; recomp_jump(c, 0x46d9a0u); return;
}

void fn_0046d9a0(X86 *RECOMP_CTX c) {
    {   /* 0046d9a0 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d9a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d9a0u; recomp_jump(c, 0x46d9a6u); return;
}

void fn_0046d9a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d9a6 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d9a6u; recomp_jump(c, 0x46d9a9u); return;
}

void fn_0046d9a9(X86 *RECOMP_CTX c) {
    {   /* 0046d9a9 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46d9afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d9a9u; recomp_jump(c, 0x46d9afu); return;
}

void fn_0046d9af(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff6cu);  /* 0046d9af LEA EDX,dword ptr [EBP + -0x94] */
    c->eip = 0x46d9afu; recomp_jump(c, 0x46d9b5u); return;
}

void fn_0046d9b5(X86 *RECOMP_CTX c) {
    {   /* 0046d9b5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d9b5u; recomp_jump(c, 0x46d9b6u); return;
}

void fn_0046d9b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046d9b6 MOV ECX,ESI */
    c->eip = 0x46d9b6u; recomp_jump(c, 0x46d9b8u); return;
}

void fn_0046d9b8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046d9b8 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46d9b8u; recomp_jump(c, 0x46d9bbu); return;
}

void fn_0046d9bb(X86 *RECOMP_CTX c) {
    {   /* 0046d9bb CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46d9c0u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46d9bbu; recomp_jump(c, 0x46d9c0u); return;
}

void fn_0046d9c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046d9c0 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46d9c0u; recomp_jump(c, 0x46d9c3u); return;
}

void fn_0046d9c3(X86 *RECOMP_CTX c) {
    {   /* 0046d9c3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d9c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d9c3u; recomp_jump(c, 0x46d9c9u); return;
}

void fn_0046d9c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046d9c9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46d9c9u; recomp_jump(c, 0x46d9ccu); return;
}

void fn_0046d9cc(X86 *RECOMP_CTX c) {
    {   /* 0046d9cc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d9d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d9ccu; recomp_jump(c, 0x46d9d2u); return;
}

void fn_0046d9d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046d9d2 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46d9d2u; recomp_jump(c, 0x46d9d8u); return;
}

void fn_0046d9d8(X86 *RECOMP_CTX c) {
    {   /* 0046d9d8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d9deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d9d8u; recomp_jump(c, 0x46d9deu); return;
}

void fn_0046d9de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046d9de LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46d9deu; recomp_jump(c, 0x46d9e1u); return;
}

void fn_0046d9e1(X86 *RECOMP_CTX c) {
    {   /* 0046d9e1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d9e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d9e1u; recomp_jump(c, 0x46d9e7u); return;
}

void fn_0046d9e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046d9e7 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46d9e7u; recomp_jump(c, 0x46d9edu); return;
}

void fn_0046d9ed(X86 *RECOMP_CTX c) {
    {   /* 0046d9ed CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46d9f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d9edu; recomp_jump(c, 0x46d9f3u); return;
}

void fn_0046d9f3(X86 *RECOMP_CTX c) {
    {   /* 0046d9f3 PUSH 0x8a0be0 */
        uint32_t v_ = 0x8a0be0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46d9f3u; recomp_jump(c, 0x46d9f8u); return;
}

void fn_0046d9f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046d9f8 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46d9f8u; recomp_jump(c, 0x46d9fbu); return;
}

void fn_0046d9fb(X86 *RECOMP_CTX c) {
    {   /* 0046d9fb CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46da01u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46d9fbu; recomp_jump(c, 0x46da01u); return;
}

void fn_0046da01(X86 *RECOMP_CTX c) {
    {   /* 0046da01 PUSH 0x8a0bdc */
        uint32_t v_ = 0x8a0bdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46da01u; recomp_jump(c, 0x46da06u); return;
}

void fn_0046da06(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046da06 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46da06u; recomp_jump(c, 0x46da0cu); return;
}

void fn_0046da0c(X86 *RECOMP_CTX c) {
    {   /* 0046da0c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46da12u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46da0cu; recomp_jump(c, 0x46da12u); return;
}

void fn_0046da12(X86 *RECOMP_CTX c) {
    {   /* 0046da12 PUSH 0x8a0bd0 */
        uint32_t v_ = 0x8a0bd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46da12u; recomp_jump(c, 0x46da17u); return;
}

void fn_0046da17(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046da17 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46da17u; recomp_jump(c, 0x46da1au); return;
}

void fn_0046da1a(X86 *RECOMP_CTX c) {
    {   /* 0046da1a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46da20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46da1au; recomp_jump(c, 0x46da20u); return;
}

void fn_0046da20(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0046da20 LEA EAX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46da20u; recomp_jump(c, 0x46da26u); return;
}

void fn_0046da26(X86 *RECOMP_CTX c) {
    {   /* 0046da26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46da26u; recomp_jump(c, 0x46da27u); return;
}

void fn_0046da27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046da27 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46da27u; recomp_jump(c, 0x46da2du); return;
}

void fn_0046da2d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(0x1u));  /* 0046da2d MOV dword ptr [EBP + -0x94],0x1 */
    c->eip = 0x46da2du; recomp_jump(c, 0x46da37u); return;
}

void fn_0046da37(X86 *RECOMP_CTX c) {
    {   /* 0046da37 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46da3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46da37u; recomp_jump(c, 0x46da3du); return;
}

void fn_0046da3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046da3d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46da3du; recomp_jump(c, 0x46da40u); return;
}

void fn_0046da40(X86 *RECOMP_CTX c) {
    {   /* 0046da40 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46da40u; recomp_jump(c, 0x46da41u); return;
}

void fn_0046da41(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046da41 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46da41u; recomp_jump(c, 0x46da44u); return;
}

void fn_0046da44(X86 *RECOMP_CTX c) {
    {   /* 0046da44 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46da4au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46da44u; recomp_jump(c, 0x46da4au); return;
}

void fn_0046da4a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046da4a LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46da4au; recomp_jump(c, 0x46da4du); return;
}

void fn_0046da4d(X86 *RECOMP_CTX c) {
    {   /* 0046da4d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46da4du; recomp_jump(c, 0x46da4eu); return;
}

void fn_0046da4e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046da4e LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46da4eu; recomp_jump(c, 0x46da51u); return;
}

void fn_0046da51(X86 *RECOMP_CTX c) {
    {   /* 0046da51 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46da57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46da51u; recomp_jump(c, 0x46da57u); return;
}

void fn_0046da57(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046da57 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46da57u; recomp_jump(c, 0x46da5du); return;
}

void fn_0046da5d(X86 *RECOMP_CTX c) {
    {   /* 0046da5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46da5du; recomp_jump(c, 0x46da5eu); return;
}

void fn_0046da5e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046da5e MOV ECX,ESI */
    c->eip = 0x46da5eu; recomp_jump(c, 0x46da60u); return;
}

void fn_0046da60(X86 *RECOMP_CTX c) {
    {   /* 0046da60 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46da65u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46da60u; recomp_jump(c, 0x46da65u); return;
}

void fn_0046da65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046da65 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46da65u; recomp_jump(c, 0x46da68u); return;
}

void fn_0046da68(X86 *RECOMP_CTX c) {
    {   /* 0046da68 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46da6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46da68u; recomp_jump(c, 0x46da6eu); return;
}

void fn_0046da6e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046da6e LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46da6eu; recomp_jump(c, 0x46da71u); return;
}

void fn_0046da71(X86 *RECOMP_CTX c) {
    {   /* 0046da71 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46da77u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46da71u; recomp_jump(c, 0x46da77u); return;
}

void fn_0046da77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046da77 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46da77u; recomp_jump(c, 0x46da7du); return;
}

void fn_0046da7d(X86 *RECOMP_CTX c) {
    {   /* 0046da7d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46da83u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46da7du; recomp_jump(c, 0x46da83u); return;
}

void fn_0046da83(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046da83 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46da83u; recomp_jump(c, 0x46da86u); return;
}

void fn_0046da86(X86 *RECOMP_CTX c) {
    {   /* 0046da86 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46da8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46da86u; recomp_jump(c, 0x46da8cu); return;
}

void fn_0046da8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046da8c LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x46da8cu; recomp_jump(c, 0x46da92u); return;
}

void fn_0046da92(X86 *RECOMP_CTX c) {
    {   /* 0046da92 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46da98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46da92u; recomp_jump(c, 0x46da98u); return;
}

void fn_0046da98(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046da98 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46da98u; recomp_jump(c, 0x46da9bu); return;
}

void fn_0046da9b(X86 *RECOMP_CTX c) {
    {   /* 0046da9b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46daa1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46da9bu; recomp_jump(c, 0x46daa1u); return;
}

void fn_0046daa1(X86 *RECOMP_CTX c) {
    {   /* 0046daa1 PUSH 0x8a0bcc */
        uint32_t v_ = 0x8a0bccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46daa1u; recomp_jump(c, 0x46daa6u); return;
}

void fn_0046daa6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046daa6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46daa6u; recomp_jump(c, 0x46daa9u); return;
}

void fn_0046daa9(X86 *RECOMP_CTX c) {
    {   /* 0046daa9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46daafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46daa9u; recomp_jump(c, 0x46daafu); return;
}

void fn_0046daaf(X86 *RECOMP_CTX c) {
    {   /* 0046daaf PUSH 0x8a0bc0 */
        uint32_t v_ = 0x8a0bc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46daafu; recomp_jump(c, 0x46dab4u); return;
}

void fn_0046dab4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046dab4 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dab4u; recomp_jump(c, 0x46dab7u); return;
}

void fn_0046dab7(X86 *RECOMP_CTX c) {
    {   /* 0046dab7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dabdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dab7u; recomp_jump(c, 0x46dabdu); return;
}

void fn_0046dabd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dabd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dabdu; recomp_jump(c, 0x46dac0u); return;
}

void fn_0046dac0(X86 *RECOMP_CTX c) {
    {   /* 0046dac0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dac0u; recomp_jump(c, 0x46dac1u); return;
}

void fn_0046dac1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046dac1 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46dac1u; recomp_jump(c, 0x46dac7u); return;
}

void fn_0046dac7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046dac7 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46dac7u; recomp_jump(c, 0x46dacdu); return;
}

void fn_0046dacd(X86 *RECOMP_CTX c) {
    {   /* 0046dacd CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dad3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dacdu; recomp_jump(c, 0x46dad3u); return;
}

void fn_0046dad3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046dad3 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dad3u; recomp_jump(c, 0x46dad6u); return;
}

void fn_0046dad6(X86 *RECOMP_CTX c) {
    {   /* 0046dad6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dad6u; recomp_jump(c, 0x46dad7u); return;
}

void fn_0046dad7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046dad7 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46dad7u; recomp_jump(c, 0x46dadau); return;
}

void fn_0046dada(X86 *RECOMP_CTX c) {
    {   /* 0046dada CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dae0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dadau; recomp_jump(c, 0x46dae0u); return;
}

void fn_0046dae0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046dae0 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46dae0u; recomp_jump(c, 0x46dae3u); return;
}

void fn_0046dae3(X86 *RECOMP_CTX c) {
    {   /* 0046dae3 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dae9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dae3u; recomp_jump(c, 0x46dae9u); return;
}

void fn_0046dae9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046dae9 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46dae9u; recomp_jump(c, 0x46daefu); return;
}

void fn_0046daef(X86 *RECOMP_CTX c) {
    {   /* 0046daef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46daefu; recomp_jump(c, 0x46daf0u); return;
}

void fn_0046daf0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046daf0 MOV ECX,ESI */
    c->eip = 0x46daf0u; recomp_jump(c, 0x46daf2u); return;
}

void fn_0046daf2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046daf2 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46daf2u; recomp_jump(c, 0x46daf5u); return;
}

void fn_0046daf5(X86 *RECOMP_CTX c) {
    {   /* 0046daf5 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46dafau);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46daf5u; recomp_jump(c, 0x46dafau); return;
}

void fn_0046dafa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046dafa LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46dafau; recomp_jump(c, 0x46dafdu); return;
}

void fn_0046dafd(X86 *RECOMP_CTX c) {
    {   /* 0046dafd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46db03u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dafdu; recomp_jump(c, 0x46db03u); return;
}

void fn_0046db03(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046db03 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46db03u; recomp_jump(c, 0x46db06u); return;
}

void fn_0046db06(X86 *RECOMP_CTX c) {
    {   /* 0046db06 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46db0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46db06u; recomp_jump(c, 0x46db0cu); return;
}

void fn_0046db0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046db0c LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46db0cu; recomp_jump(c, 0x46db12u); return;
}

void fn_0046db12(X86 *RECOMP_CTX c) {
    {   /* 0046db12 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46db18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46db12u; recomp_jump(c, 0x46db18u); return;
}

void fn_0046db18(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046db18 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46db18u; recomp_jump(c, 0x46db1bu); return;
}

void fn_0046db1b(X86 *RECOMP_CTX c) {
    {   /* 0046db1b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46db21u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46db1bu; recomp_jump(c, 0x46db21u); return;
}

void fn_0046db21(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046db21 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46db21u; recomp_jump(c, 0x46db24u); return;
}

void fn_0046db24(X86 *RECOMP_CTX c) {
    {   /* 0046db24 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46db2au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46db24u; recomp_jump(c, 0x46db2au); return;
}

void fn_0046db2a(X86 *RECOMP_CTX c) {
    {   /* 0046db2a PUSH 0x89aa70 */
        uint32_t v_ = 0x89aa70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46db2au; recomp_jump(c, 0x46db2fu); return;
}

void fn_0046db2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046db2f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46db2fu; recomp_jump(c, 0x46db32u); return;
}

void fn_0046db32(X86 *RECOMP_CTX c) {
    {   /* 0046db32 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46db38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46db32u; recomp_jump(c, 0x46db38u); return;
}

void fn_0046db38(X86 *RECOMP_CTX c) {
    {   /* 0046db38 PUSH 0x8a0bb8 */
        uint32_t v_ = 0x8a0bb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46db38u; recomp_jump(c, 0x46db3du); return;
}

void fn_0046db3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046db3d LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46db3du; recomp_jump(c, 0x46db40u); return;
}

void fn_0046db40(X86 *RECOMP_CTX c) {
    {   /* 0046db40 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46db46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46db40u; recomp_jump(c, 0x46db46u); return;
}

void fn_0046db46(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046db46 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46db46u; recomp_jump(c, 0x46db49u); return;
}

void fn_0046db49(X86 *RECOMP_CTX c) {
    {   /* 0046db49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46db49u; recomp_jump(c, 0x46db4au); return;
}

void fn_0046db4a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046db4a LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46db4au; recomp_jump(c, 0x46db50u); return;
}

void fn_0046db50(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046db50 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46db50u; recomp_jump(c, 0x46db56u); return;
}

void fn_0046db56(X86 *RECOMP_CTX c) {
    {   /* 0046db56 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46db5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46db56u; recomp_jump(c, 0x46db5cu); return;
}

void fn_0046db5c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046db5c LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46db5cu; recomp_jump(c, 0x46db5fu); return;
}

void fn_0046db5f(X86 *RECOMP_CTX c) {
    {   /* 0046db5f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46db5fu; recomp_jump(c, 0x46db60u); return;
}

void fn_0046db60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046db60 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46db60u; recomp_jump(c, 0x46db63u); return;
}

void fn_0046db63(X86 *RECOMP_CTX c) {
    {   /* 0046db63 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46db69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46db63u; recomp_jump(c, 0x46db69u); return;
}

void fn_0046db69(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046db69 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46db69u; recomp_jump(c, 0x46db6cu); return;
}

void fn_0046db6c(X86 *RECOMP_CTX c) {
    {   /* 0046db6c CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46db72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46db6cu; recomp_jump(c, 0x46db72u); return;
}

void fn_0046db72(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046db72 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46db72u; recomp_jump(c, 0x46db78u); return;
}

void fn_0046db78(X86 *RECOMP_CTX c) {
    {   /* 0046db78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46db78u; recomp_jump(c, 0x46db79u); return;
}

void fn_0046db79(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046db79 MOV ECX,ESI */
    c->eip = 0x46db79u; recomp_jump(c, 0x46db7bu); return;
}

void fn_0046db7b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046db7b MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46db7bu; recomp_jump(c, 0x46db7eu); return;
}

void fn_0046db7e(X86 *RECOMP_CTX c) {
    {   /* 0046db7e CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46db83u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46db7eu; recomp_jump(c, 0x46db83u); return;
}

void fn_0046db83(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046db83 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46db83u; recomp_jump(c, 0x46db86u); return;
}

void fn_0046db86(X86 *RECOMP_CTX c) {
    {   /* 0046db86 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46db8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46db86u; recomp_jump(c, 0x46db8cu); return;
}

void fn_0046db8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046db8c LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46db8cu; recomp_jump(c, 0x46db8fu); return;
}

void fn_0046db8f(X86 *RECOMP_CTX c) {
    {   /* 0046db8f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46db95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46db8fu; recomp_jump(c, 0x46db95u); return;
}

void fn_0046db95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046db95 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46db95u; recomp_jump(c, 0x46db9bu); return;
}

void fn_0046db9b(X86 *RECOMP_CTX c) {
    {   /* 0046db9b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dba1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46db9bu; recomp_jump(c, 0x46dba1u); return;
}

void fn_0046dba1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046dba1 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dba1u; recomp_jump(c, 0x46dba4u); return;
}

void fn_0046dba4(X86 *RECOMP_CTX c) {
    {   /* 0046dba4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dbaau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dba4u; recomp_jump(c, 0x46dbaau); return;
}

void fn_0046dbaa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dbaa LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dbaau; recomp_jump(c, 0x46dbadu); return;
}

void fn_0046dbad(X86 *RECOMP_CTX c) {
    {   /* 0046dbad CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dbb3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dbadu; recomp_jump(c, 0x46dbb3u); return;
}

void fn_0046dbb3(X86 *RECOMP_CTX c) {
    {   /* 0046dbb3 PUSH 0x8a0bb4 */
        uint32_t v_ = 0x8a0bb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dbb3u; recomp_jump(c, 0x46dbb8u); return;
}

void fn_0046dbb8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dbb8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dbb8u; recomp_jump(c, 0x46dbbbu); return;
}

void fn_0046dbbb(X86 *RECOMP_CTX c) {
    {   /* 0046dbbb CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dbc1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dbbbu; recomp_jump(c, 0x46dbc1u); return;
}

void fn_0046dbc1(X86 *RECOMP_CTX c) {
    {   /* 0046dbc1 PUSH 0x8a0ba4 */
        uint32_t v_ = 0x8a0ba4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dbc1u; recomp_jump(c, 0x46dbc6u); return;
}

void fn_0046dbc6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046dbc6 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dbc6u; recomp_jump(c, 0x46dbc9u); return;
}

void fn_0046dbc9(X86 *RECOMP_CTX c) {
    {   /* 0046dbc9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dbcfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dbc9u; recomp_jump(c, 0x46dbcfu); return;
}

void fn_0046dbcf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dbcf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dbcfu; recomp_jump(c, 0x46dbd2u); return;
}

void fn_0046dbd2(X86 *RECOMP_CTX c) {
    {   /* 0046dbd2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dbd2u; recomp_jump(c, 0x46dbd3u); return;
}

void fn_0046dbd3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046dbd3 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46dbd3u; recomp_jump(c, 0x46dbd9u); return;
}

void fn_0046dbd9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046dbd9 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46dbd9u; recomp_jump(c, 0x46dbdfu); return;
}

void fn_0046dbdf(X86 *RECOMP_CTX c) {
    {   /* 0046dbdf CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dbe5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dbdfu; recomp_jump(c, 0x46dbe5u); return;
}

void fn_0046dbe5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046dbe5 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dbe5u; recomp_jump(c, 0x46dbe8u); return;
}

void fn_0046dbe8(X86 *RECOMP_CTX c) {
    {   /* 0046dbe8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dbe8u; recomp_jump(c, 0x46dbe9u); return;
}

void fn_0046dbe9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046dbe9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46dbe9u; recomp_jump(c, 0x46dbecu); return;
}

void fn_0046dbec(X86 *RECOMP_CTX c) {
    {   /* 0046dbec CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dbf2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dbecu; recomp_jump(c, 0x46dbf2u); return;
}

void fn_0046dbf2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046dbf2 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46dbf2u; recomp_jump(c, 0x46dbf5u); return;
}

void fn_0046dbf5(X86 *RECOMP_CTX c) {
    {   /* 0046dbf5 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dbfbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dbf5u; recomp_jump(c, 0x46dbfbu); return;
}

void fn_0046dbfb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046dbfb LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46dbfbu; recomp_jump(c, 0x46dc01u); return;
}

void fn_0046dc01(X86 *RECOMP_CTX c) {
    {   /* 0046dc01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dc01u; recomp_jump(c, 0x46dc02u); return;
}

void fn_0046dc02(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046dc02 MOV ECX,ESI */
    c->eip = 0x46dc02u; recomp_jump(c, 0x46dc04u); return;
}

void fn_0046dc04(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046dc04 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46dc04u; recomp_jump(c, 0x46dc07u); return;
}

void fn_0046dc07(X86 *RECOMP_CTX c) {
    {   /* 0046dc07 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46dc0cu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46dc07u; recomp_jump(c, 0x46dc0cu); return;
}

void fn_0046dc0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046dc0c LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46dc0cu; recomp_jump(c, 0x46dc0fu); return;
}

void fn_0046dc0f(X86 *RECOMP_CTX c) {
    {   /* 0046dc0f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dc15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dc0fu; recomp_jump(c, 0x46dc15u); return;
}

void fn_0046dc15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046dc15 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46dc15u; recomp_jump(c, 0x46dc18u); return;
}

void fn_0046dc18(X86 *RECOMP_CTX c) {
    {   /* 0046dc18 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dc1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dc18u; recomp_jump(c, 0x46dc1eu); return;
}

void fn_0046dc1e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046dc1e LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46dc1eu; recomp_jump(c, 0x46dc24u); return;
}

void fn_0046dc24(X86 *RECOMP_CTX c) {
    {   /* 0046dc24 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dc2au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dc24u; recomp_jump(c, 0x46dc2au); return;
}

void fn_0046dc2a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046dc2a LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dc2au; recomp_jump(c, 0x46dc2du); return;
}

void fn_0046dc2d(X86 *RECOMP_CTX c) {
    {   /* 0046dc2d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dc33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dc2du; recomp_jump(c, 0x46dc33u); return;
}

void fn_0046dc33(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dc33 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dc33u; recomp_jump(c, 0x46dc36u); return;
}

void fn_0046dc36(X86 *RECOMP_CTX c) {
    {   /* 0046dc36 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dc3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dc36u; recomp_jump(c, 0x46dc3cu); return;
}

void fn_0046dc3c(X86 *RECOMP_CTX c) {
    {   /* 0046dc3c PUSH 0x8a0ba0 */
        uint32_t v_ = 0x8a0ba0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dc3cu; recomp_jump(c, 0x46dc41u); return;
}

void fn_0046dc41(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dc41 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dc41u; recomp_jump(c, 0x46dc44u); return;
}

void fn_0046dc44(X86 *RECOMP_CTX c) {
    {   /* 0046dc44 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dc4au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dc44u; recomp_jump(c, 0x46dc4au); return;
}

void fn_0046dc4a(X86 *RECOMP_CTX c) {
    {   /* 0046dc4a PUSH 0x8a0b90 */
        uint32_t v_ = 0x8a0b90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dc4au; recomp_jump(c, 0x46dc4fu); return;
}

void fn_0046dc4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046dc4f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dc4fu; recomp_jump(c, 0x46dc52u); return;
}

void fn_0046dc52(X86 *RECOMP_CTX c) {
    {   /* 0046dc52 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dc58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dc52u; recomp_jump(c, 0x46dc58u); return;
}

void fn_0046dc58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dc58 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dc58u; recomp_jump(c, 0x46dc5bu); return;
}

void fn_0046dc5b(X86 *RECOMP_CTX c) {
    {   /* 0046dc5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dc5bu; recomp_jump(c, 0x46dc5cu); return;
}

void fn_0046dc5c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046dc5c LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46dc5cu; recomp_jump(c, 0x46dc62u); return;
}

void fn_0046dc62(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046dc62 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46dc62u; recomp_jump(c, 0x46dc68u); return;
}

void fn_0046dc68(X86 *RECOMP_CTX c) {
    {   /* 0046dc68 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dc6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dc68u; recomp_jump(c, 0x46dc6eu); return;
}

void fn_0046dc6e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046dc6e LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dc6eu; recomp_jump(c, 0x46dc71u); return;
}

void fn_0046dc71(X86 *RECOMP_CTX c) {
    {   /* 0046dc71 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dc71u; recomp_jump(c, 0x46dc72u); return;
}

void fn_0046dc72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046dc72 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46dc72u; recomp_jump(c, 0x46dc75u); return;
}

void fn_0046dc75(X86 *RECOMP_CTX c) {
    {   /* 0046dc75 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dc7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dc75u; recomp_jump(c, 0x46dc7bu); return;
}

void fn_0046dc7b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046dc7b LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46dc7bu; recomp_jump(c, 0x46dc7eu); return;
}

void fn_0046dc7e(X86 *RECOMP_CTX c) {
    {   /* 0046dc7e CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dc84u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dc7eu; recomp_jump(c, 0x46dc84u); return;
}

void fn_0046dc84(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046dc84 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46dc84u; recomp_jump(c, 0x46dc8au); return;
}

void fn_0046dc8a(X86 *RECOMP_CTX c) {
    {   /* 0046dc8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dc8au; recomp_jump(c, 0x46dc8bu); return;
}

void fn_0046dc8b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046dc8b MOV ECX,ESI */
    c->eip = 0x46dc8bu; recomp_jump(c, 0x46dc8du); return;
}

void fn_0046dc8d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046dc8d MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46dc8du; recomp_jump(c, 0x46dc90u); return;
}

void fn_0046dc90(X86 *RECOMP_CTX c) {
    {   /* 0046dc90 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46dc95u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46dc90u; recomp_jump(c, 0x46dc95u); return;
}

void fn_0046dc95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046dc95 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46dc95u; recomp_jump(c, 0x46dc98u); return;
}

void fn_0046dc98(X86 *RECOMP_CTX c) {
    {   /* 0046dc98 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dc9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dc98u; recomp_jump(c, 0x46dc9eu); return;
}

void fn_0046dc9e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046dc9e LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46dc9eu; recomp_jump(c, 0x46dca1u); return;
}

void fn_0046dca1(X86 *RECOMP_CTX c) {
    {   /* 0046dca1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dca7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dca1u; recomp_jump(c, 0x46dca7u); return;
}

void fn_0046dca7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046dca7 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46dca7u; recomp_jump(c, 0x46dcadu); return;
}

void fn_0046dcad(X86 *RECOMP_CTX c) {
    {   /* 0046dcad CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dcb3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dcadu; recomp_jump(c, 0x46dcb3u); return;
}

void fn_0046dcb3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046dcb3 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dcb3u; recomp_jump(c, 0x46dcb6u); return;
}

void fn_0046dcb6(X86 *RECOMP_CTX c) {
    {   /* 0046dcb6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dcbcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dcb6u; recomp_jump(c, 0x46dcbcu); return;
}

void fn_0046dcbc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dcbc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dcbcu; recomp_jump(c, 0x46dcbfu); return;
}

void fn_0046dcbf(X86 *RECOMP_CTX c) {
    {   /* 0046dcbf CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dcc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dcbfu; recomp_jump(c, 0x46dcc5u); return;
}

void fn_0046dcc5(X86 *RECOMP_CTX c) {
    {   /* 0046dcc5 PUSH 0x8a0b8c */
        uint32_t v_ = 0x8a0b8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dcc5u; recomp_jump(c, 0x46dccau); return;
}

void fn_0046dcca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dcca LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dccau; recomp_jump(c, 0x46dccdu); return;
}

void fn_0046dccd(X86 *RECOMP_CTX c) {
    {   /* 0046dccd CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dcd3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dccdu; recomp_jump(c, 0x46dcd3u); return;
}

void fn_0046dcd3(X86 *RECOMP_CTX c) {
    {   /* 0046dcd3 PUSH 0x8a0b7c */
        uint32_t v_ = 0x8a0b7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dcd3u; recomp_jump(c, 0x46dcd8u); return;
}

void fn_0046dcd8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046dcd8 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dcd8u; recomp_jump(c, 0x46dcdbu); return;
}

void fn_0046dcdb(X86 *RECOMP_CTX c) {
    {   /* 0046dcdb CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dce1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dcdbu; recomp_jump(c, 0x46dce1u); return;
}

void fn_0046dce1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dce1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dce1u; recomp_jump(c, 0x46dce4u); return;
}

void fn_0046dce4(X86 *RECOMP_CTX c) {
    {   /* 0046dce4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dce4u; recomp_jump(c, 0x46dce5u); return;
}

void fn_0046dce5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046dce5 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46dce5u; recomp_jump(c, 0x46dcebu); return;
}

void fn_0046dceb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046dceb MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46dcebu; recomp_jump(c, 0x46dcf1u); return;
}

void fn_0046dcf1(X86 *RECOMP_CTX c) {
    {   /* 0046dcf1 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dcf7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dcf1u; recomp_jump(c, 0x46dcf7u); return;
}

void fn_0046dcf7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046dcf7 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dcf7u; recomp_jump(c, 0x46dcfau); return;
}

void fn_0046dcfa(X86 *RECOMP_CTX c) {
    {   /* 0046dcfa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dcfau; recomp_jump(c, 0x46dcfbu); return;
}

void fn_0046dcfb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046dcfb LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46dcfbu; recomp_jump(c, 0x46dcfeu); return;
}

void fn_0046dcfe(X86 *RECOMP_CTX c) {
    {   /* 0046dcfe CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dd04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dcfeu; recomp_jump(c, 0x46dd04u); return;
}

void fn_0046dd04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046dd04 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46dd04u; recomp_jump(c, 0x46dd07u); return;
}

void fn_0046dd07(X86 *RECOMP_CTX c) {
    {   /* 0046dd07 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dd0du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dd07u; recomp_jump(c, 0x46dd0du); return;
}

void fn_0046dd0d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046dd0d LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46dd0du; recomp_jump(c, 0x46dd13u); return;
}

void fn_0046dd13(X86 *RECOMP_CTX c) {
    {   /* 0046dd13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dd13u; recomp_jump(c, 0x46dd14u); return;
}

void fn_0046dd14(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046dd14 MOV ECX,ESI */
    c->eip = 0x46dd14u; recomp_jump(c, 0x46dd16u); return;
}

void fn_0046dd16(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046dd16 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46dd16u; recomp_jump(c, 0x46dd19u); return;
}

void fn_0046dd19(X86 *RECOMP_CTX c) {
    {   /* 0046dd19 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46dd1eu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46dd19u; recomp_jump(c, 0x46dd1eu); return;
}

void fn_0046dd1e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046dd1e LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46dd1eu; recomp_jump(c, 0x46dd21u); return;
}

void fn_0046dd21(X86 *RECOMP_CTX c) {
    {   /* 0046dd21 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dd27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dd21u; recomp_jump(c, 0x46dd27u); return;
}

void fn_0046dd27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046dd27 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46dd27u; recomp_jump(c, 0x46dd2au); return;
}

void fn_0046dd2a(X86 *RECOMP_CTX c) {
    {   /* 0046dd2a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dd30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dd2au; recomp_jump(c, 0x46dd30u); return;
}

void fn_0046dd30(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046dd30 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46dd30u; recomp_jump(c, 0x46dd36u); return;
}

void fn_0046dd36(X86 *RECOMP_CTX c) {
    {   /* 0046dd36 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dd3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dd36u; recomp_jump(c, 0x46dd3cu); return;
}

void fn_0046dd3c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046dd3c LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dd3cu; recomp_jump(c, 0x46dd3fu); return;
}

void fn_0046dd3f(X86 *RECOMP_CTX c) {
    {   /* 0046dd3f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dd45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dd3fu; recomp_jump(c, 0x46dd45u); return;
}

void fn_0046dd45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dd45 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dd45u; recomp_jump(c, 0x46dd48u); return;
}

void fn_0046dd48(X86 *RECOMP_CTX c) {
    {   /* 0046dd48 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dd4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dd48u; recomp_jump(c, 0x46dd4eu); return;
}

void fn_0046dd4e(X86 *RECOMP_CTX c) {
    {   /* 0046dd4e PUSH 0x8a0b78 */
        uint32_t v_ = 0x8a0b78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dd4eu; recomp_jump(c, 0x46dd53u); return;
}

void fn_0046dd53(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dd53 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dd53u; recomp_jump(c, 0x46dd56u); return;
}

void fn_0046dd56(X86 *RECOMP_CTX c) {
    {   /* 0046dd56 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dd5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dd56u; recomp_jump(c, 0x46dd5cu); return;
}

void fn_0046dd5c(X86 *RECOMP_CTX c) {
    {   /* 0046dd5c PUSH 0x8a0b68 */
        uint32_t v_ = 0x8a0b68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dd5cu; recomp_jump(c, 0x46dd61u); return;
}

void fn_0046dd61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046dd61 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dd61u; recomp_jump(c, 0x46dd64u); return;
}

void fn_0046dd64(X86 *RECOMP_CTX c) {
    {   /* 0046dd64 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dd6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dd64u; recomp_jump(c, 0x46dd6au); return;
}

void fn_0046dd6a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dd6a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dd6au; recomp_jump(c, 0x46dd6du); return;
}

void fn_0046dd6d(X86 *RECOMP_CTX c) {
    {   /* 0046dd6d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dd6du; recomp_jump(c, 0x46dd6eu); return;
}

void fn_0046dd6e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046dd6e LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46dd6eu; recomp_jump(c, 0x46dd74u); return;
}

void fn_0046dd74(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046dd74 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46dd74u; recomp_jump(c, 0x46dd7au); return;
}

void fn_0046dd7a(X86 *RECOMP_CTX c) {
    {   /* 0046dd7a CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dd80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dd7au; recomp_jump(c, 0x46dd80u); return;
}

void fn_0046dd80(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046dd80 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dd80u; recomp_jump(c, 0x46dd83u); return;
}

void fn_0046dd83(X86 *RECOMP_CTX c) {
    {   /* 0046dd83 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dd83u; recomp_jump(c, 0x46dd84u); return;
}

void fn_0046dd84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046dd84 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46dd84u; recomp_jump(c, 0x46dd87u); return;
}

void fn_0046dd87(X86 *RECOMP_CTX c) {
    {   /* 0046dd87 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dd8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dd87u; recomp_jump(c, 0x46dd8du); return;
}

void fn_0046dd8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046dd8d LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46dd8du; recomp_jump(c, 0x46dd90u); return;
}

void fn_0046dd90(X86 *RECOMP_CTX c) {
    {   /* 0046dd90 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dd96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dd90u; recomp_jump(c, 0x46dd96u); return;
}

void fn_0046dd96(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046dd96 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46dd96u; recomp_jump(c, 0x46dd9cu); return;
}

void fn_0046dd9c(X86 *RECOMP_CTX c) {
    {   /* 0046dd9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dd9cu; recomp_jump(c, 0x46dd9du); return;
}

void fn_0046dd9d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046dd9d MOV ECX,ESI */
    c->eip = 0x46dd9du; recomp_jump(c, 0x46dd9fu); return;
}

void fn_0046dd9f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046dd9f MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46dd9fu; recomp_jump(c, 0x46dda2u); return;
}

void fn_0046dda2(X86 *RECOMP_CTX c) {
    {   /* 0046dda2 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46dda7u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46dda2u; recomp_jump(c, 0x46dda7u); return;
}

void fn_0046dda7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046dda7 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46dda7u; recomp_jump(c, 0x46ddaau); return;
}

void fn_0046ddaa(X86 *RECOMP_CTX c) {
    {   /* 0046ddaa CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ddb0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ddaau; recomp_jump(c, 0x46ddb0u); return;
}

void fn_0046ddb0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ddb0 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ddb0u; recomp_jump(c, 0x46ddb3u); return;
}

void fn_0046ddb3(X86 *RECOMP_CTX c) {
    {   /* 0046ddb3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ddb9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ddb3u; recomp_jump(c, 0x46ddb9u); return;
}

void fn_0046ddb9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ddb9 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ddb9u; recomp_jump(c, 0x46ddbfu); return;
}

void fn_0046ddbf(X86 *RECOMP_CTX c) {
    {   /* 0046ddbf CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ddc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ddbfu; recomp_jump(c, 0x46ddc5u); return;
}

void fn_0046ddc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ddc5 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ddc5u; recomp_jump(c, 0x46ddc8u); return;
}

void fn_0046ddc8(X86 *RECOMP_CTX c) {
    {   /* 0046ddc8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ddceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ddc8u; recomp_jump(c, 0x46ddceu); return;
}

void fn_0046ddce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ddce LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ddceu; recomp_jump(c, 0x46ddd1u); return;
}

void fn_0046ddd1(X86 *RECOMP_CTX c) {
    {   /* 0046ddd1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ddd7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ddd1u; recomp_jump(c, 0x46ddd7u); return;
}

void fn_0046ddd7(X86 *RECOMP_CTX c) {
    {   /* 0046ddd7 PUSH 0x8a0b64 */
        uint32_t v_ = 0x8a0b64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ddd7u; recomp_jump(c, 0x46dddcu); return;
}

void fn_0046dddc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dddc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dddcu; recomp_jump(c, 0x46dddfu); return;
}

void fn_0046dddf(X86 *RECOMP_CTX c) {
    {   /* 0046dddf CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dde5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dddfu; recomp_jump(c, 0x46dde5u); return;
}

void fn_0046dde5(X86 *RECOMP_CTX c) {
    {   /* 0046dde5 PUSH 0x8a0b58 */
        uint32_t v_ = 0x8a0b58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dde5u; recomp_jump(c, 0x46ddeau); return;
}

void fn_0046ddea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ddea LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ddeau; recomp_jump(c, 0x46ddedu); return;
}

void fn_0046dded(X86 *RECOMP_CTX c) {
    {   /* 0046dded CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ddf3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ddedu; recomp_jump(c, 0x46ddf3u); return;
}

void fn_0046ddf3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ddf3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ddf3u; recomp_jump(c, 0x46ddf6u); return;
}

void fn_0046ddf6(X86 *RECOMP_CTX c) {
    {   /* 0046ddf6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ddf6u; recomp_jump(c, 0x46ddf7u); return;
}

void fn_0046ddf7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ddf7 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ddf7u; recomp_jump(c, 0x46ddfdu); return;
}

void fn_0046ddfd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046ddfd MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46ddfdu; recomp_jump(c, 0x46de03u); return;
}

void fn_0046de03(X86 *RECOMP_CTX c) {
    {   /* 0046de03 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46de09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46de03u; recomp_jump(c, 0x46de09u); return;
}

void fn_0046de09(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046de09 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46de09u; recomp_jump(c, 0x46de0cu); return;
}

void fn_0046de0c(X86 *RECOMP_CTX c) {
    {   /* 0046de0c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46de0cu; recomp_jump(c, 0x46de0du); return;
}

void fn_0046de0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046de0d LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46de0du; recomp_jump(c, 0x46de10u); return;
}

void fn_0046de10(X86 *RECOMP_CTX c) {
    {   /* 0046de10 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46de16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46de10u; recomp_jump(c, 0x46de16u); return;
}

void fn_0046de16(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046de16 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46de16u; recomp_jump(c, 0x46de19u); return;
}

void fn_0046de19(X86 *RECOMP_CTX c) {
    {   /* 0046de19 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46de1fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46de19u; recomp_jump(c, 0x46de1fu); return;
}

void fn_0046de1f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046de1f LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46de1fu; recomp_jump(c, 0x46de25u); return;
}

void fn_0046de25(X86 *RECOMP_CTX c) {
    {   /* 0046de25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46de25u; recomp_jump(c, 0x46de26u); return;
}

void fn_0046de26(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046de26 MOV ECX,ESI */
    c->eip = 0x46de26u; recomp_jump(c, 0x46de28u); return;
}

void fn_0046de28(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046de28 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46de28u; recomp_jump(c, 0x46de2bu); return;
}

void fn_0046de2b(X86 *RECOMP_CTX c) {
    {   /* 0046de2b CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46de30u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46de2bu; recomp_jump(c, 0x46de30u); return;
}

void fn_0046de30(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046de30 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46de30u; recomp_jump(c, 0x46de33u); return;
}

void fn_0046de33(X86 *RECOMP_CTX c) {
    {   /* 0046de33 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46de39u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46de33u; recomp_jump(c, 0x46de39u); return;
}

void fn_0046de39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046de39 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46de39u; recomp_jump(c, 0x46de3cu); return;
}

void fn_0046de3c(X86 *RECOMP_CTX c) {
    {   /* 0046de3c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46de42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46de3cu; recomp_jump(c, 0x46de42u); return;
}

void fn_0046de42(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046de42 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46de42u; recomp_jump(c, 0x46de48u); return;
}

void fn_0046de48(X86 *RECOMP_CTX c) {
    {   /* 0046de48 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46de4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46de48u; recomp_jump(c, 0x46de4eu); return;
}

void fn_0046de4e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046de4e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46de4eu; recomp_jump(c, 0x46de51u); return;
}

void fn_0046de51(X86 *RECOMP_CTX c) {
    {   /* 0046de51 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46de57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46de51u; recomp_jump(c, 0x46de57u); return;
}

void fn_0046de57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046de57 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46de57u; recomp_jump(c, 0x46de5au); return;
}

void fn_0046de5a(X86 *RECOMP_CTX c) {
    {   /* 0046de5a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46de60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46de5au; recomp_jump(c, 0x46de60u); return;
}

void fn_0046de60(X86 *RECOMP_CTX c) {
    {   /* 0046de60 PUSH 0x8a0b54 */
        uint32_t v_ = 0x8a0b54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46de60u; recomp_jump(c, 0x46de65u); return;
}

void fn_0046de65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046de65 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46de65u; recomp_jump(c, 0x46de68u); return;
}

void fn_0046de68(X86 *RECOMP_CTX c) {
    {   /* 0046de68 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46de6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46de68u; recomp_jump(c, 0x46de6eu); return;
}

void fn_0046de6e(X86 *RECOMP_CTX c) {
    {   /* 0046de6e PUSH 0x8a0b44 */
        uint32_t v_ = 0x8a0b44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46de6eu; recomp_jump(c, 0x46de73u); return;
}

void fn_0046de73(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046de73 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46de73u; recomp_jump(c, 0x46de76u); return;
}

void fn_0046de76(X86 *RECOMP_CTX c) {
    {   /* 0046de76 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46de7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46de76u; recomp_jump(c, 0x46de7cu); return;
}

void fn_0046de7c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046de7c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46de7cu; recomp_jump(c, 0x46de7fu); return;
}

void fn_0046de7f(X86 *RECOMP_CTX c) {
    {   /* 0046de7f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46de7fu; recomp_jump(c, 0x46de80u); return;
}

void fn_0046de80(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046de80 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46de80u; recomp_jump(c, 0x46de86u); return;
}

void fn_0046de86(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046de86 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46de86u; recomp_jump(c, 0x46de8cu); return;
}

void fn_0046de8c(X86 *RECOMP_CTX c) {
    {   /* 0046de8c CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46de92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46de8cu; recomp_jump(c, 0x46de92u); return;
}

void fn_0046de92(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046de92 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46de92u; recomp_jump(c, 0x46de95u); return;
}

void fn_0046de95(X86 *RECOMP_CTX c) {
    {   /* 0046de95 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46de95u; recomp_jump(c, 0x46de96u); return;
}

void fn_0046de96(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046de96 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46de96u; recomp_jump(c, 0x46de99u); return;
}

void fn_0046de99(X86 *RECOMP_CTX c) {
    {   /* 0046de99 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46de9fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46de99u; recomp_jump(c, 0x46de9fu); return;
}

void fn_0046de9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046de9f LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46de9fu; recomp_jump(c, 0x46dea2u); return;
}

void fn_0046dea2(X86 *RECOMP_CTX c) {
    {   /* 0046dea2 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dea8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dea2u; recomp_jump(c, 0x46dea8u); return;
}

void fn_0046dea8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046dea8 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46dea8u; recomp_jump(c, 0x46deaeu); return;
}

void fn_0046deae(X86 *RECOMP_CTX c) {
    {   /* 0046deae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46deaeu; recomp_jump(c, 0x46deafu); return;
}

void fn_0046deaf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046deaf MOV ECX,ESI */
    c->eip = 0x46deafu; recomp_jump(c, 0x46deb1u); return;
}

void fn_0046deb1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046deb1 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46deb1u; recomp_jump(c, 0x46deb4u); return;
}

void fn_0046deb4(X86 *RECOMP_CTX c) {
    {   /* 0046deb4 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46deb9u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46deb4u; recomp_jump(c, 0x46deb9u); return;
}

void fn_0046deb9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046deb9 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46deb9u; recomp_jump(c, 0x46debcu); return;
}

void fn_0046debc(X86 *RECOMP_CTX c) {
    {   /* 0046debc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dec2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46debcu; recomp_jump(c, 0x46dec2u); return;
}

void fn_0046dec2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046dec2 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46dec2u; recomp_jump(c, 0x46dec5u); return;
}

void fn_0046dec5(X86 *RECOMP_CTX c) {
    {   /* 0046dec5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46decbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dec5u; recomp_jump(c, 0x46decbu); return;
}

void fn_0046decb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046decb LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46decbu; recomp_jump(c, 0x46ded1u); return;
}

void fn_0046ded1(X86 *RECOMP_CTX c) {
    {   /* 0046ded1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ded7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ded1u; recomp_jump(c, 0x46ded7u); return;
}

void fn_0046ded7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ded7 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ded7u; recomp_jump(c, 0x46dedau); return;
}

void fn_0046deda(X86 *RECOMP_CTX c) {
    {   /* 0046deda CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dee0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dedau; recomp_jump(c, 0x46dee0u); return;
}

void fn_0046dee0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dee0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dee0u; recomp_jump(c, 0x46dee3u); return;
}

void fn_0046dee3(X86 *RECOMP_CTX c) {
    {   /* 0046dee3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dee9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dee3u; recomp_jump(c, 0x46dee9u); return;
}

void fn_0046dee9(X86 *RECOMP_CTX c) {
    {   /* 0046dee9 PUSH 0x8a0b40 */
        uint32_t v_ = 0x8a0b40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dee9u; recomp_jump(c, 0x46deeeu); return;
}

void fn_0046deee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046deee LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46deeeu; recomp_jump(c, 0x46def1u); return;
}

void fn_0046def1(X86 *RECOMP_CTX c) {
    {   /* 0046def1 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46def7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46def1u; recomp_jump(c, 0x46def7u); return;
}

void fn_0046def7(X86 *RECOMP_CTX c) {
    {   /* 0046def7 PUSH 0x8a0b38 */
        uint32_t v_ = 0x8a0b38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46def7u; recomp_jump(c, 0x46defcu); return;
}

void fn_0046defc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046defc LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46defcu; recomp_jump(c, 0x46deffu); return;
}

void fn_0046deff(X86 *RECOMP_CTX c) {
    {   /* 0046deff CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46df05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46deffu; recomp_jump(c, 0x46df05u); return;
}

void fn_0046df05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046df05 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46df05u; recomp_jump(c, 0x46df08u); return;
}

void fn_0046df08(X86 *RECOMP_CTX c) {
    {   /* 0046df08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46df08u; recomp_jump(c, 0x46df09u); return;
}

void fn_0046df09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046df09 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46df09u; recomp_jump(c, 0x46df0fu); return;
}

void fn_0046df0f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046df0f MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46df0fu; recomp_jump(c, 0x46df15u); return;
}

void fn_0046df15(X86 *RECOMP_CTX c) {
    {   /* 0046df15 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46df1bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46df15u; recomp_jump(c, 0x46df1bu); return;
}

void fn_0046df1b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046df1b LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46df1bu; recomp_jump(c, 0x46df1eu); return;
}

void fn_0046df1e(X86 *RECOMP_CTX c) {
    {   /* 0046df1e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46df1eu; recomp_jump(c, 0x46df1fu); return;
}

void fn_0046df1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046df1f LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46df1fu; recomp_jump(c, 0x46df22u); return;
}

void fn_0046df22(X86 *RECOMP_CTX c) {
    {   /* 0046df22 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46df28u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46df22u; recomp_jump(c, 0x46df28u); return;
}

void fn_0046df28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046df28 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46df28u; recomp_jump(c, 0x46df2bu); return;
}

void fn_0046df2b(X86 *RECOMP_CTX c) {
    {   /* 0046df2b CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46df31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46df2bu; recomp_jump(c, 0x46df31u); return;
}

void fn_0046df31(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046df31 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46df31u; recomp_jump(c, 0x46df37u); return;
}

void fn_0046df37(X86 *RECOMP_CTX c) {
    {   /* 0046df37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46df37u; recomp_jump(c, 0x46df38u); return;
}

void fn_0046df38(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046df38 MOV ECX,ESI */
    c->eip = 0x46df38u; recomp_jump(c, 0x46df3au); return;
}

void fn_0046df3a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046df3a MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46df3au; recomp_jump(c, 0x46df3du); return;
}

void fn_0046df3d(X86 *RECOMP_CTX c) {
    {   /* 0046df3d CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46df42u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46df3du; recomp_jump(c, 0x46df42u); return;
}

void fn_0046df42(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046df42 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46df42u; recomp_jump(c, 0x46df45u); return;
}

void fn_0046df45(X86 *RECOMP_CTX c) {
    {   /* 0046df45 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46df4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46df45u; recomp_jump(c, 0x46df4bu); return;
}

void fn_0046df4b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046df4b LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46df4bu; recomp_jump(c, 0x46df4eu); return;
}

void fn_0046df4e(X86 *RECOMP_CTX c) {
    {   /* 0046df4e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46df54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46df4eu; recomp_jump(c, 0x46df54u); return;
}

void fn_0046df54(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046df54 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46df54u; recomp_jump(c, 0x46df5au); return;
}

void fn_0046df5a(X86 *RECOMP_CTX c) {
    {   /* 0046df5a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46df60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46df5au; recomp_jump(c, 0x46df60u); return;
}

void fn_0046df60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046df60 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46df60u; recomp_jump(c, 0x46df63u); return;
}

void fn_0046df63(X86 *RECOMP_CTX c) {
    {   /* 0046df63 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46df69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46df63u; recomp_jump(c, 0x46df69u); return;
}

void fn_0046df69(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046df69 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46df69u; recomp_jump(c, 0x46df6cu); return;
}

void fn_0046df6c(X86 *RECOMP_CTX c) {
    {   /* 0046df6c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46df72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46df6cu; recomp_jump(c, 0x46df72u); return;
}

void fn_0046df72(X86 *RECOMP_CTX c) {
    {   /* 0046df72 PUSH 0x8a0b34 */
        uint32_t v_ = 0x8a0b34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46df72u; recomp_jump(c, 0x46df77u); return;
}

void fn_0046df77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046df77 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46df77u; recomp_jump(c, 0x46df7au); return;
}

void fn_0046df7a(X86 *RECOMP_CTX c) {
    {   /* 0046df7a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46df80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46df7au; recomp_jump(c, 0x46df80u); return;
}

void fn_0046df80(X86 *RECOMP_CTX c) {
    {   /* 0046df80 PUSH 0x8a0b2c */
        uint32_t v_ = 0x8a0b2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46df80u; recomp_jump(c, 0x46df85u); return;
}

void fn_0046df85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046df85 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46df85u; recomp_jump(c, 0x46df88u); return;
}

void fn_0046df88(X86 *RECOMP_CTX c) {
    {   /* 0046df88 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46df8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46df88u; recomp_jump(c, 0x46df8eu); return;
}

void fn_0046df8e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046df8e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46df8eu; recomp_jump(c, 0x46df91u); return;
}

void fn_0046df91(X86 *RECOMP_CTX c) {
    {   /* 0046df91 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46df91u; recomp_jump(c, 0x46df92u); return;
}

void fn_0046df92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046df92 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46df92u; recomp_jump(c, 0x46df98u); return;
}

void fn_0046df98(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046df98 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46df98u; recomp_jump(c, 0x46df9eu); return;
}

void fn_0046df9e(X86 *RECOMP_CTX c) {
    {   /* 0046df9e CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dfa4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46df9eu; recomp_jump(c, 0x46dfa4u); return;
}

void fn_0046dfa4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046dfa4 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dfa4u; recomp_jump(c, 0x46dfa7u); return;
}

void fn_0046dfa7(X86 *RECOMP_CTX c) {
    {   /* 0046dfa7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dfa7u; recomp_jump(c, 0x46dfa8u); return;
}

void fn_0046dfa8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046dfa8 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46dfa8u; recomp_jump(c, 0x46dfabu); return;
}

void fn_0046dfab(X86 *RECOMP_CTX c) {
    {   /* 0046dfab CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dfb1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dfabu; recomp_jump(c, 0x46dfb1u); return;
}

void fn_0046dfb1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046dfb1 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46dfb1u; recomp_jump(c, 0x46dfb4u); return;
}

void fn_0046dfb4(X86 *RECOMP_CTX c) {
    {   /* 0046dfb4 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46dfbau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dfb4u; recomp_jump(c, 0x46dfbau); return;
}

void fn_0046dfba(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046dfba LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46dfbau; recomp_jump(c, 0x46dfc0u); return;
}

void fn_0046dfc0(X86 *RECOMP_CTX c) {
    {   /* 0046dfc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dfc0u; recomp_jump(c, 0x46dfc1u); return;
}

void fn_0046dfc1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046dfc1 MOV ECX,ESI */
    c->eip = 0x46dfc1u; recomp_jump(c, 0x46dfc3u); return;
}

void fn_0046dfc3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046dfc3 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46dfc3u; recomp_jump(c, 0x46dfc6u); return;
}

void fn_0046dfc6(X86 *RECOMP_CTX c) {
    {   /* 0046dfc6 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46dfcbu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46dfc6u; recomp_jump(c, 0x46dfcbu); return;
}

void fn_0046dfcb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046dfcb LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46dfcbu; recomp_jump(c, 0x46dfceu); return;
}

void fn_0046dfce(X86 *RECOMP_CTX c) {
    {   /* 0046dfce CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dfd4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dfceu; recomp_jump(c, 0x46dfd4u); return;
}

void fn_0046dfd4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046dfd4 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46dfd4u; recomp_jump(c, 0x46dfd7u); return;
}

void fn_0046dfd7(X86 *RECOMP_CTX c) {
    {   /* 0046dfd7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dfddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dfd7u; recomp_jump(c, 0x46dfddu); return;
}

void fn_0046dfdd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046dfdd LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46dfddu; recomp_jump(c, 0x46dfe3u); return;
}

void fn_0046dfe3(X86 *RECOMP_CTX c) {
    {   /* 0046dfe3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dfe9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dfe3u; recomp_jump(c, 0x46dfe9u); return;
}

void fn_0046dfe9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046dfe9 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46dfe9u; recomp_jump(c, 0x46dfecu); return;
}

void fn_0046dfec(X86 *RECOMP_CTX c) {
    {   /* 0046dfec CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dff2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dfecu; recomp_jump(c, 0x46dff2u); return;
}

void fn_0046dff2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046dff2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46dff2u; recomp_jump(c, 0x46dff5u); return;
}

void fn_0046dff5(X86 *RECOMP_CTX c) {
    {   /* 0046dff5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46dffbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46dff5u; recomp_jump(c, 0x46dffbu); return;
}

void fn_0046dffb(X86 *RECOMP_CTX c) {
    {   /* 0046dffb PUSH 0x8a0b28 */
        uint32_t v_ = 0x8a0b28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46dffbu; recomp_jump(c, 0x46e000u); return;
}

void fn_0046e000(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e000 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e000u; recomp_jump(c, 0x46e003u); return;
}

void fn_0046e003(X86 *RECOMP_CTX c) {
    {   /* 0046e003 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e009u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e003u; recomp_jump(c, 0x46e009u); return;
}

void fn_0046e009(X86 *RECOMP_CTX c) {
    {   /* 0046e009 PUSH 0x8a0b14 */
        uint32_t v_ = 0x8a0b14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e009u; recomp_jump(c, 0x46e00eu); return;
}

void fn_0046e00e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e00e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e00eu; recomp_jump(c, 0x46e011u); return;
}

void fn_0046e011(X86 *RECOMP_CTX c) {
    {   /* 0046e011 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e017u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e011u; recomp_jump(c, 0x46e017u); return;
}

void fn_0046e017(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e017 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e017u; recomp_jump(c, 0x46e01au); return;
}

void fn_0046e01a(X86 *RECOMP_CTX c) {
    {   /* 0046e01a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e01au; recomp_jump(c, 0x46e01bu); return;
}

void fn_0046e01b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e01b LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e01bu; recomp_jump(c, 0x46e021u); return;
}

void fn_0046e021(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e021 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e021u; recomp_jump(c, 0x46e027u); return;
}

void fn_0046e027(X86 *RECOMP_CTX c) {
    {   /* 0046e027 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e02du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e027u; recomp_jump(c, 0x46e02du); return;
}

void fn_0046e02d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e02d LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e02du; recomp_jump(c, 0x46e030u); return;
}

void fn_0046e030(X86 *RECOMP_CTX c) {
    {   /* 0046e030 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e030u; recomp_jump(c, 0x46e031u); return;
}

void fn_0046e031(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e031 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e031u; recomp_jump(c, 0x46e034u); return;
}

void fn_0046e034(X86 *RECOMP_CTX c) {
    {   /* 0046e034 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e03au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e034u; recomp_jump(c, 0x46e03au); return;
}

void fn_0046e03a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e03a LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e03au; recomp_jump(c, 0x46e03du); return;
}

void fn_0046e03d(X86 *RECOMP_CTX c) {
    {   /* 0046e03d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e043u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e03du; recomp_jump(c, 0x46e043u); return;
}

void fn_0046e043(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e043 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e043u; recomp_jump(c, 0x46e049u); return;
}

void fn_0046e049(X86 *RECOMP_CTX c) {
    {   /* 0046e049 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e049u; recomp_jump(c, 0x46e04au); return;
}

void fn_0046e04a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e04a MOV ECX,ESI */
    c->eip = 0x46e04au; recomp_jump(c, 0x46e04cu); return;
}

void fn_0046e04c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e04c MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e04cu; recomp_jump(c, 0x46e04fu); return;
}

void fn_0046e04f(X86 *RECOMP_CTX c) {
    {   /* 0046e04f CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e054u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e04fu; recomp_jump(c, 0x46e054u); return;
}

void fn_0046e054(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e054 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e054u; recomp_jump(c, 0x46e057u); return;
}

void fn_0046e057(X86 *RECOMP_CTX c) {
    {   /* 0046e057 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e05du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e057u; recomp_jump(c, 0x46e05du); return;
}

void fn_0046e05d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e05d LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e05du; recomp_jump(c, 0x46e060u); return;
}

void fn_0046e060(X86 *RECOMP_CTX c) {
    {   /* 0046e060 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e066u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e060u; recomp_jump(c, 0x46e066u); return;
}

void fn_0046e066(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e066 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e066u; recomp_jump(c, 0x46e06cu); return;
}

void fn_0046e06c(X86 *RECOMP_CTX c) {
    {   /* 0046e06c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e072u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e06cu; recomp_jump(c, 0x46e072u); return;
}

void fn_0046e072(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e072 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e072u; recomp_jump(c, 0x46e075u); return;
}

void fn_0046e075(X86 *RECOMP_CTX c) {
    {   /* 0046e075 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e07bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e075u; recomp_jump(c, 0x46e07bu); return;
}

void fn_0046e07b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e07b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e07bu; recomp_jump(c, 0x46e07eu); return;
}

void fn_0046e07e(X86 *RECOMP_CTX c) {
    {   /* 0046e07e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e084u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e07eu; recomp_jump(c, 0x46e084u); return;
}

void fn_0046e084(X86 *RECOMP_CTX c) {
    {   /* 0046e084 PUSH 0x8a0b10 */
        uint32_t v_ = 0x8a0b10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e084u; recomp_jump(c, 0x46e089u); return;
}

void fn_0046e089(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e089 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e089u; recomp_jump(c, 0x46e08cu); return;
}

void fn_0046e08c(X86 *RECOMP_CTX c) {
    {   /* 0046e08c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e092u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e08cu; recomp_jump(c, 0x46e092u); return;
}

void fn_0046e092(X86 *RECOMP_CTX c) {
    {   /* 0046e092 PUSH 0x8a0b04 */
        uint32_t v_ = 0x8a0b04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e092u; recomp_jump(c, 0x46e097u); return;
}

void fn_0046e097(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e097 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e097u; recomp_jump(c, 0x46e09au); return;
}

void fn_0046e09a(X86 *RECOMP_CTX c) {
    {   /* 0046e09a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e0a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e09au; recomp_jump(c, 0x46e0a0u); return;
}

void fn_0046e0a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e0a0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e0a0u; recomp_jump(c, 0x46e0a3u); return;
}

void fn_0046e0a3(X86 *RECOMP_CTX c) {
    {   /* 0046e0a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e0a3u; recomp_jump(c, 0x46e0a4u); return;
}

void fn_0046e0a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e0a4 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e0a4u; recomp_jump(c, 0x46e0aau); return;
}

void fn_0046e0aa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e0aa MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e0aau; recomp_jump(c, 0x46e0b0u); return;
}

void fn_0046e0b0(X86 *RECOMP_CTX c) {
    {   /* 0046e0b0 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e0b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e0b0u; recomp_jump(c, 0x46e0b6u); return;
}

void fn_0046e0b6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e0b6 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e0b6u; recomp_jump(c, 0x46e0b9u); return;
}

void fn_0046e0b9(X86 *RECOMP_CTX c) {
    {   /* 0046e0b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e0b9u; recomp_jump(c, 0x46e0bau); return;
}

void fn_0046e0ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e0ba LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e0bau; recomp_jump(c, 0x46e0bdu); return;
}

void fn_0046e0bd(X86 *RECOMP_CTX c) {
    {   /* 0046e0bd CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e0c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e0bdu; recomp_jump(c, 0x46e0c3u); return;
}

void fn_0046e0c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e0c3 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e0c3u; recomp_jump(c, 0x46e0c6u); return;
}

void fn_0046e0c6(X86 *RECOMP_CTX c) {
    {   /* 0046e0c6 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e0ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e0c6u; recomp_jump(c, 0x46e0ccu); return;
}

void fn_0046e0cc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e0cc LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e0ccu; recomp_jump(c, 0x46e0d2u); return;
}

void fn_0046e0d2(X86 *RECOMP_CTX c) {
    {   /* 0046e0d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e0d2u; recomp_jump(c, 0x46e0d3u); return;
}

void fn_0046e0d3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e0d3 MOV ECX,ESI */
    c->eip = 0x46e0d3u; recomp_jump(c, 0x46e0d5u); return;
}

void fn_0046e0d5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e0d5 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e0d5u; recomp_jump(c, 0x46e0d8u); return;
}

void fn_0046e0d8(X86 *RECOMP_CTX c) {
    {   /* 0046e0d8 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e0ddu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e0d8u; recomp_jump(c, 0x46e0ddu); return;
}

void fn_0046e0dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e0dd LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e0ddu; recomp_jump(c, 0x46e0e0u); return;
}

void fn_0046e0e0(X86 *RECOMP_CTX c) {
    {   /* 0046e0e0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e0e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e0e0u; recomp_jump(c, 0x46e0e6u); return;
}

void fn_0046e0e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e0e6 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e0e6u; recomp_jump(c, 0x46e0e9u); return;
}

void fn_0046e0e9(X86 *RECOMP_CTX c) {
    {   /* 0046e0e9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e0efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e0e9u; recomp_jump(c, 0x46e0efu); return;
}

void fn_0046e0ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e0ef LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e0efu; recomp_jump(c, 0x46e0f5u); return;
}

void fn_0046e0f5(X86 *RECOMP_CTX c) {
    {   /* 0046e0f5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e0fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e0f5u; recomp_jump(c, 0x46e0fbu); return;
}

void fn_0046e0fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e0fb LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e0fbu; recomp_jump(c, 0x46e0feu); return;
}

void fn_0046e0fe(X86 *RECOMP_CTX c) {
    {   /* 0046e0fe CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e104u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e0feu; recomp_jump(c, 0x46e104u); return;
}

void fn_0046e104(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e104 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e104u; recomp_jump(c, 0x46e107u); return;
}

void fn_0046e107(X86 *RECOMP_CTX c) {
    {   /* 0046e107 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e10du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e107u; recomp_jump(c, 0x46e10du); return;
}

void fn_0046e10d(X86 *RECOMP_CTX c) {
    {   /* 0046e10d PUSH 0x8a0b00 */
        uint32_t v_ = 0x8a0b00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e10du; recomp_jump(c, 0x46e112u); return;
}

void fn_0046e112(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e112 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e112u; recomp_jump(c, 0x46e115u); return;
}

void fn_0046e115(X86 *RECOMP_CTX c) {
    {   /* 0046e115 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e11bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e115u; recomp_jump(c, 0x46e11bu); return;
}

void fn_0046e11b(X86 *RECOMP_CTX c) {
    {   /* 0046e11b PUSH 0x8a0ae4 */
        uint32_t v_ = 0x8a0ae4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e11bu; recomp_jump(c, 0x46e120u); return;
}

void fn_0046e120(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e120 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e120u; recomp_jump(c, 0x46e123u); return;
}

void fn_0046e123(X86 *RECOMP_CTX c) {
    {   /* 0046e123 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e129u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e123u; recomp_jump(c, 0x46e129u); return;
}

void fn_0046e129(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e129 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e129u; recomp_jump(c, 0x46e12cu); return;
}

void fn_0046e12c(X86 *RECOMP_CTX c) {
    {   /* 0046e12c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e12cu; recomp_jump(c, 0x46e12du); return;
}

void fn_0046e12d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e12d LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e12du; recomp_jump(c, 0x46e133u); return;
}

void fn_0046e133(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e133 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e133u; recomp_jump(c, 0x46e139u); return;
}

void fn_0046e139(X86 *RECOMP_CTX c) {
    {   /* 0046e139 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e13fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e139u; recomp_jump(c, 0x46e13fu); return;
}

void fn_0046e13f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e13f LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e13fu; recomp_jump(c, 0x46e142u); return;
}

void fn_0046e142(X86 *RECOMP_CTX c) {
    {   /* 0046e142 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e142u; recomp_jump(c, 0x46e143u); return;
}

void fn_0046e143(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e143 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e143u; recomp_jump(c, 0x46e146u); return;
}

void fn_0046e146(X86 *RECOMP_CTX c) {
    {   /* 0046e146 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e14cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e146u; recomp_jump(c, 0x46e14cu); return;
}

void fn_0046e14c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e14c LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e14cu; recomp_jump(c, 0x46e14fu); return;
}

void fn_0046e14f(X86 *RECOMP_CTX c) {
    {   /* 0046e14f CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e155u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e14fu; recomp_jump(c, 0x46e155u); return;
}

void fn_0046e155(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e155 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e155u; recomp_jump(c, 0x46e15bu); return;
}

void fn_0046e15b(X86 *RECOMP_CTX c) {
    {   /* 0046e15b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e15bu; recomp_jump(c, 0x46e15cu); return;
}

void fn_0046e15c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e15c MOV ECX,ESI */
    c->eip = 0x46e15cu; recomp_jump(c, 0x46e15eu); return;
}

void fn_0046e15e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e15e MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e15eu; recomp_jump(c, 0x46e161u); return;
}

void fn_0046e161(X86 *RECOMP_CTX c) {
    {   /* 0046e161 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e166u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e161u; recomp_jump(c, 0x46e166u); return;
}

void fn_0046e166(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e166 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e166u; recomp_jump(c, 0x46e169u); return;
}

void fn_0046e169(X86 *RECOMP_CTX c) {
    {   /* 0046e169 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e16fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e169u; recomp_jump(c, 0x46e16fu); return;
}

void fn_0046e16f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e16f LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e16fu; recomp_jump(c, 0x46e172u); return;
}

void fn_0046e172(X86 *RECOMP_CTX c) {
    {   /* 0046e172 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e178u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e172u; recomp_jump(c, 0x46e178u); return;
}

void fn_0046e178(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e178 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e178u; recomp_jump(c, 0x46e17eu); return;
}

void fn_0046e17e(X86 *RECOMP_CTX c) {
    {   /* 0046e17e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e184u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e17eu; recomp_jump(c, 0x46e184u); return;
}

void fn_0046e184(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e184 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e184u; recomp_jump(c, 0x46e187u); return;
}

void fn_0046e187(X86 *RECOMP_CTX c) {
    {   /* 0046e187 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e18du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e187u; recomp_jump(c, 0x46e18du); return;
}

void fn_0046e18d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e18d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e18du; recomp_jump(c, 0x46e190u); return;
}

void fn_0046e190(X86 *RECOMP_CTX c) {
    {   /* 0046e190 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e196u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e190u; recomp_jump(c, 0x46e196u); return;
}

void fn_0046e196(X86 *RECOMP_CTX c) {
    {   /* 0046e196 PUSH 0x8a0ae0 */
        uint32_t v_ = 0x8a0ae0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e196u; recomp_jump(c, 0x46e19bu); return;
}

void fn_0046e19b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e19b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e19bu; recomp_jump(c, 0x46e19eu); return;
}

void fn_0046e19e(X86 *RECOMP_CTX c) {
    {   /* 0046e19e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e1a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e19eu; recomp_jump(c, 0x46e1a4u); return;
}

void fn_0046e1a4(X86 *RECOMP_CTX c) {
    {   /* 0046e1a4 PUSH 0x8a0ac4 */
        uint32_t v_ = 0x8a0ac4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e1a4u; recomp_jump(c, 0x46e1a9u); return;
}

void fn_0046e1a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e1a9 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e1a9u; recomp_jump(c, 0x46e1acu); return;
}

void fn_0046e1ac(X86 *RECOMP_CTX c) {
    {   /* 0046e1ac CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e1b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e1acu; recomp_jump(c, 0x46e1b2u); return;
}

void fn_0046e1b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e1b2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e1b2u; recomp_jump(c, 0x46e1b5u); return;
}

void fn_0046e1b5(X86 *RECOMP_CTX c) {
    {   /* 0046e1b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e1b5u; recomp_jump(c, 0x46e1b6u); return;
}

void fn_0046e1b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e1b6 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e1b6u; recomp_jump(c, 0x46e1bcu); return;
}

void fn_0046e1bc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e1bc MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e1bcu; recomp_jump(c, 0x46e1c2u); return;
}

void fn_0046e1c2(X86 *RECOMP_CTX c) {
    {   /* 0046e1c2 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e1c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e1c2u; recomp_jump(c, 0x46e1c8u); return;
}

void fn_0046e1c8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e1c8 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e1c8u; recomp_jump(c, 0x46e1cbu); return;
}

void fn_0046e1cb(X86 *RECOMP_CTX c) {
    {   /* 0046e1cb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e1cbu; recomp_jump(c, 0x46e1ccu); return;
}

void fn_0046e1cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e1cc LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e1ccu; recomp_jump(c, 0x46e1cfu); return;
}

void fn_0046e1cf(X86 *RECOMP_CTX c) {
    {   /* 0046e1cf CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e1d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e1cfu; recomp_jump(c, 0x46e1d5u); return;
}

void fn_0046e1d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e1d5 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e1d5u; recomp_jump(c, 0x46e1d8u); return;
}

void fn_0046e1d8(X86 *RECOMP_CTX c) {
    {   /* 0046e1d8 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e1deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e1d8u; recomp_jump(c, 0x46e1deu); return;
}

void fn_0046e1de(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e1de LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e1deu; recomp_jump(c, 0x46e1e4u); return;
}

void fn_0046e1e4(X86 *RECOMP_CTX c) {
    {   /* 0046e1e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e1e4u; recomp_jump(c, 0x46e1e5u); return;
}

void fn_0046e1e5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e1e5 MOV ECX,ESI */
    c->eip = 0x46e1e5u; recomp_jump(c, 0x46e1e7u); return;
}

void fn_0046e1e7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e1e7 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e1e7u; recomp_jump(c, 0x46e1eau); return;
}

void fn_0046e1ea(X86 *RECOMP_CTX c) {
    {   /* 0046e1ea CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e1efu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e1eau; recomp_jump(c, 0x46e1efu); return;
}

void fn_0046e1ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e1ef LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e1efu; recomp_jump(c, 0x46e1f2u); return;
}

void fn_0046e1f2(X86 *RECOMP_CTX c) {
    {   /* 0046e1f2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e1f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e1f2u; recomp_jump(c, 0x46e1f8u); return;
}

void fn_0046e1f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e1f8 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e1f8u; recomp_jump(c, 0x46e1fbu); return;
}

void fn_0046e1fb(X86 *RECOMP_CTX c) {
    {   /* 0046e1fb CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e201u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e1fbu; recomp_jump(c, 0x46e201u); return;
}

void fn_0046e201(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e201 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e201u; recomp_jump(c, 0x46e207u); return;
}

void fn_0046e207(X86 *RECOMP_CTX c) {
    {   /* 0046e207 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e20du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e207u; recomp_jump(c, 0x46e20du); return;
}

void fn_0046e20d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e20d LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e20du; recomp_jump(c, 0x46e210u); return;
}

void fn_0046e210(X86 *RECOMP_CTX c) {
    {   /* 0046e210 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e216u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e210u; recomp_jump(c, 0x46e216u); return;
}

void fn_0046e216(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e216 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e216u; recomp_jump(c, 0x46e219u); return;
}

void fn_0046e219(X86 *RECOMP_CTX c) {
    {   /* 0046e219 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e21fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e219u; recomp_jump(c, 0x46e21fu); return;
}

void fn_0046e21f(X86 *RECOMP_CTX c) {
    {   /* 0046e21f PUSH 0x8a0ac0 */
        uint32_t v_ = 0x8a0ac0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e21fu; recomp_jump(c, 0x46e224u); return;
}

void fn_0046e224(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e224 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e224u; recomp_jump(c, 0x46e227u); return;
}

void fn_0046e227(X86 *RECOMP_CTX c) {
    {   /* 0046e227 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e22du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e227u; recomp_jump(c, 0x46e22du); return;
}

void fn_0046e22d(X86 *RECOMP_CTX c) {
    {   /* 0046e22d PUSH 0x8a0aa4 */
        uint32_t v_ = 0x8a0aa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e22du; recomp_jump(c, 0x46e232u); return;
}

void fn_0046e232(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e232 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e232u; recomp_jump(c, 0x46e235u); return;
}

void fn_0046e235(X86 *RECOMP_CTX c) {
    {   /* 0046e235 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e23bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e235u; recomp_jump(c, 0x46e23bu); return;
}

void fn_0046e23b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e23b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e23bu; recomp_jump(c, 0x46e23eu); return;
}

void fn_0046e23e(X86 *RECOMP_CTX c) {
    {   /* 0046e23e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e23eu; recomp_jump(c, 0x46e23fu); return;
}

void fn_0046e23f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e23f LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e23fu; recomp_jump(c, 0x46e245u); return;
}

void fn_0046e245(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e245 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e245u; recomp_jump(c, 0x46e24bu); return;
}

void fn_0046e24b(X86 *RECOMP_CTX c) {
    {   /* 0046e24b CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e251u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e24bu; recomp_jump(c, 0x46e251u); return;
}

void fn_0046e251(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e251 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e251u; recomp_jump(c, 0x46e254u); return;
}

void fn_0046e254(X86 *RECOMP_CTX c) {
    {   /* 0046e254 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e254u; recomp_jump(c, 0x46e255u); return;
}

void fn_0046e255(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e255 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e255u; recomp_jump(c, 0x46e258u); return;
}

void fn_0046e258(X86 *RECOMP_CTX c) {
    {   /* 0046e258 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e25eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e258u; recomp_jump(c, 0x46e25eu); return;
}

void fn_0046e25e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e25e LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e25eu; recomp_jump(c, 0x46e261u); return;
}

void fn_0046e261(X86 *RECOMP_CTX c) {
    {   /* 0046e261 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e267u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e261u; recomp_jump(c, 0x46e267u); return;
}

void fn_0046e267(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e267 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e267u; recomp_jump(c, 0x46e26au); return;
}

void fn_0046e26a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e26a LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e26au; recomp_jump(c, 0x46e270u); return;
}

void fn_0046e270(X86 *RECOMP_CTX c) {
    {   /* 0046e270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e270u; recomp_jump(c, 0x46e271u); return;
}

void fn_0046e271(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e271 MOV ECX,ESI */
    c->eip = 0x46e271u; recomp_jump(c, 0x46e273u); return;
}

void fn_0046e273(X86 *RECOMP_CTX c) {
    {   /* 0046e273 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e278u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e273u; recomp_jump(c, 0x46e278u); return;
}

void fn_0046e278(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e278 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e278u; recomp_jump(c, 0x46e27bu); return;
}

void fn_0046e27b(X86 *RECOMP_CTX c) {
    {   /* 0046e27b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e281u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e27bu; recomp_jump(c, 0x46e281u); return;
}

void fn_0046e281(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e281 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e281u; recomp_jump(c, 0x46e284u); return;
}

void fn_0046e284(X86 *RECOMP_CTX c) {
    {   /* 0046e284 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e28au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e284u; recomp_jump(c, 0x46e28au); return;
}

void fn_0046e28a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e28a LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e28au; recomp_jump(c, 0x46e290u); return;
}

void fn_0046e290(X86 *RECOMP_CTX c) {
    {   /* 0046e290 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e296u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e290u; recomp_jump(c, 0x46e296u); return;
}

void fn_0046e296(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e296 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e296u; recomp_jump(c, 0x46e299u); return;
}

void fn_0046e299(X86 *RECOMP_CTX c) {
    {   /* 0046e299 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e29fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e299u; recomp_jump(c, 0x46e29fu); return;
}

void fn_0046e29f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e29f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e29fu; recomp_jump(c, 0x46e2a2u); return;
}

void fn_0046e2a2(X86 *RECOMP_CTX c) {
    {   /* 0046e2a2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e2a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e2a2u; recomp_jump(c, 0x46e2a8u); return;
}

void fn_0046e2a8(X86 *RECOMP_CTX c) {
    {   /* 0046e2a8 PUSH 0x8a0aa0 */
        uint32_t v_ = 0x8a0aa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e2a8u; recomp_jump(c, 0x46e2adu); return;
}

void fn_0046e2ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e2ad LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e2adu; recomp_jump(c, 0x46e2b0u); return;
}

void fn_0046e2b0(X86 *RECOMP_CTX c) {
    {   /* 0046e2b0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e2b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e2b0u; recomp_jump(c, 0x46e2b6u); return;
}

void fn_0046e2b6(X86 *RECOMP_CTX c) {
    {   /* 0046e2b6 PUSH 0x8a0a84 */
        uint32_t v_ = 0x8a0a84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e2b6u; recomp_jump(c, 0x46e2bbu); return;
}

void fn_0046e2bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e2bb LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e2bbu; recomp_jump(c, 0x46e2beu); return;
}

void fn_0046e2be(X86 *RECOMP_CTX c) {
    {   /* 0046e2be CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e2c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e2beu; recomp_jump(c, 0x46e2c4u); return;
}

void fn_0046e2c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e2c4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e2c4u; recomp_jump(c, 0x46e2c7u); return;
}

void fn_0046e2c7(X86 *RECOMP_CTX c) {
    {   /* 0046e2c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e2c7u; recomp_jump(c, 0x46e2c8u); return;
}

void fn_0046e2c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e2c8 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e2c8u; recomp_jump(c, 0x46e2ceu); return;
}

void fn_0046e2ce(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e2ce MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e2ceu; recomp_jump(c, 0x46e2d4u); return;
}

void fn_0046e2d4(X86 *RECOMP_CTX c) {
    {   /* 0046e2d4 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e2dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e2d4u; recomp_jump(c, 0x46e2dau); return;
}

void fn_0046e2da(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e2da LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e2dau; recomp_jump(c, 0x46e2ddu); return;
}

void fn_0046e2dd(X86 *RECOMP_CTX c) {
    {   /* 0046e2dd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e2ddu; recomp_jump(c, 0x46e2deu); return;
}

void fn_0046e2de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e2de LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e2deu; recomp_jump(c, 0x46e2e1u); return;
}

void fn_0046e2e1(X86 *RECOMP_CTX c) {
    {   /* 0046e2e1 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e2e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e2e1u; recomp_jump(c, 0x46e2e7u); return;
}

void fn_0046e2e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e2e7 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e2e7u; recomp_jump(c, 0x46e2eau); return;
}

void fn_0046e2ea(X86 *RECOMP_CTX c) {
    {   /* 0046e2ea CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e2f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e2eau; recomp_jump(c, 0x46e2f0u); return;
}

void fn_0046e2f0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e2f0 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e2f0u; recomp_jump(c, 0x46e2f6u); return;
}

void fn_0046e2f6(X86 *RECOMP_CTX c) {
    {   /* 0046e2f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e2f6u; recomp_jump(c, 0x46e2f7u); return;
}

void fn_0046e2f7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e2f7 MOV ECX,ESI */
    c->eip = 0x46e2f7u; recomp_jump(c, 0x46e2f9u); return;
}

void fn_0046e2f9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e2f9 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e2f9u; recomp_jump(c, 0x46e2fcu); return;
}

void fn_0046e2fc(X86 *RECOMP_CTX c) {
    {   /* 0046e2fc CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e301u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e2fcu; recomp_jump(c, 0x46e301u); return;
}

void fn_0046e301(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e301 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e301u; recomp_jump(c, 0x46e304u); return;
}

void fn_0046e304(X86 *RECOMP_CTX c) {
    {   /* 0046e304 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e30au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e304u; recomp_jump(c, 0x46e30au); return;
}

void fn_0046e30a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e30a LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e30au; recomp_jump(c, 0x46e30du); return;
}

void fn_0046e30d(X86 *RECOMP_CTX c) {
    {   /* 0046e30d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e313u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e30du; recomp_jump(c, 0x46e313u); return;
}

void fn_0046e313(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e313 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e313u; recomp_jump(c, 0x46e319u); return;
}

void fn_0046e319(X86 *RECOMP_CTX c) {
    {   /* 0046e319 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e31fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e319u; recomp_jump(c, 0x46e31fu); return;
}

void fn_0046e31f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e31f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e31fu; recomp_jump(c, 0x46e322u); return;
}

void fn_0046e322(X86 *RECOMP_CTX c) {
    {   /* 0046e322 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e328u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e322u; recomp_jump(c, 0x46e328u); return;
}

void fn_0046e328(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e328 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e328u; recomp_jump(c, 0x46e32bu); return;
}

void fn_0046e32b(X86 *RECOMP_CTX c) {
    {   /* 0046e32b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e331u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e32bu; recomp_jump(c, 0x46e331u); return;
}

void fn_0046e331(X86 *RECOMP_CTX c) {
    {   /* 0046e331 PUSH 0x8a0a80 */
        uint32_t v_ = 0x8a0a80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e331u; recomp_jump(c, 0x46e336u); return;
}

void fn_0046e336(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e336 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e336u; recomp_jump(c, 0x46e339u); return;
}

void fn_0046e339(X86 *RECOMP_CTX c) {
    {   /* 0046e339 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e33fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e339u; recomp_jump(c, 0x46e33fu); return;
}

void fn_0046e33f(X86 *RECOMP_CTX c) {
    {   /* 0046e33f PUSH 0x8a0a6c */
        uint32_t v_ = 0x8a0a6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e33fu; recomp_jump(c, 0x46e344u); return;
}

void fn_0046e344(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e344 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e344u; recomp_jump(c, 0x46e347u); return;
}

void fn_0046e347(X86 *RECOMP_CTX c) {
    {   /* 0046e347 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e34du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e347u; recomp_jump(c, 0x46e34du); return;
}

void fn_0046e34d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e34d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e34du; recomp_jump(c, 0x46e350u); return;
}

void fn_0046e350(X86 *RECOMP_CTX c) {
    {   /* 0046e350 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e350u; recomp_jump(c, 0x46e351u); return;
}

void fn_0046e351(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e351 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e351u; recomp_jump(c, 0x46e357u); return;
}

void fn_0046e357(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e357 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e357u; recomp_jump(c, 0x46e35du); return;
}

void fn_0046e35d(X86 *RECOMP_CTX c) {
    {   /* 0046e35d CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e363u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e35du; recomp_jump(c, 0x46e363u); return;
}

void fn_0046e363(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e363 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e363u; recomp_jump(c, 0x46e366u); return;
}

void fn_0046e366(X86 *RECOMP_CTX c) {
    {   /* 0046e366 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e366u; recomp_jump(c, 0x46e367u); return;
}

void fn_0046e367(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e367 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e367u; recomp_jump(c, 0x46e36au); return;
}

void fn_0046e36a(X86 *RECOMP_CTX c) {
    {   /* 0046e36a CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e370u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e36au; recomp_jump(c, 0x46e370u); return;
}

void fn_0046e370(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e370 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e370u; recomp_jump(c, 0x46e373u); return;
}

void fn_0046e373(X86 *RECOMP_CTX c) {
    {   /* 0046e373 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e379u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e373u; recomp_jump(c, 0x46e379u); return;
}

void fn_0046e379(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e379 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e379u; recomp_jump(c, 0x46e37fu); return;
}

void fn_0046e37f(X86 *RECOMP_CTX c) {
    {   /* 0046e37f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e37fu; recomp_jump(c, 0x46e380u); return;
}

void fn_0046e380(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e380 MOV ECX,ESI */
    c->eip = 0x46e380u; recomp_jump(c, 0x46e382u); return;
}

void fn_0046e382(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e382 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e382u; recomp_jump(c, 0x46e385u); return;
}

void fn_0046e385(X86 *RECOMP_CTX c) {
    {   /* 0046e385 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e38au);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e385u; recomp_jump(c, 0x46e38au); return;
}

void fn_0046e38a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e38a LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e38au; recomp_jump(c, 0x46e38du); return;
}

void fn_0046e38d(X86 *RECOMP_CTX c) {
    {   /* 0046e38d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e393u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e38du; recomp_jump(c, 0x46e393u); return;
}

void fn_0046e393(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e393 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e393u; recomp_jump(c, 0x46e396u); return;
}

void fn_0046e396(X86 *RECOMP_CTX c) {
    {   /* 0046e396 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e39cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e396u; recomp_jump(c, 0x46e39cu); return;
}

void fn_0046e39c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e39c LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e39cu; recomp_jump(c, 0x46e3a2u); return;
}

void fn_0046e3a2(X86 *RECOMP_CTX c) {
    {   /* 0046e3a2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e3a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e3a2u; recomp_jump(c, 0x46e3a8u); return;
}

void fn_0046e3a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e3a8 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e3a8u; recomp_jump(c, 0x46e3abu); return;
}

void fn_0046e3ab(X86 *RECOMP_CTX c) {
    {   /* 0046e3ab CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e3b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e3abu; recomp_jump(c, 0x46e3b1u); return;
}

void fn_0046e3b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e3b1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e3b1u; recomp_jump(c, 0x46e3b4u); return;
}

void fn_0046e3b4(X86 *RECOMP_CTX c) {
    {   /* 0046e3b4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e3bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e3b4u; recomp_jump(c, 0x46e3bau); return;
}

void fn_0046e3ba(X86 *RECOMP_CTX c) {
    {   /* 0046e3ba PUSH 0x8a0a68 */
        uint32_t v_ = 0x8a0a68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e3bau; recomp_jump(c, 0x46e3bfu); return;
}

void fn_0046e3bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e3bf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e3bfu; recomp_jump(c, 0x46e3c2u); return;
}

void fn_0046e3c2(X86 *RECOMP_CTX c) {
    {   /* 0046e3c2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e3c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e3c2u; recomp_jump(c, 0x46e3c8u); return;
}

void fn_0046e3c8(X86 *RECOMP_CTX c) {
    {   /* 0046e3c8 PUSH 0x8a0a58 */
        uint32_t v_ = 0x8a0a58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e3c8u; recomp_jump(c, 0x46e3cdu); return;
}

void fn_0046e3cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e3cd LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e3cdu; recomp_jump(c, 0x46e3d0u); return;
}

void fn_0046e3d0(X86 *RECOMP_CTX c) {
    {   /* 0046e3d0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e3d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e3d0u; recomp_jump(c, 0x46e3d6u); return;
}

void fn_0046e3d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e3d6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e3d6u; recomp_jump(c, 0x46e3d9u); return;
}

void fn_0046e3d9(X86 *RECOMP_CTX c) {
    {   /* 0046e3d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e3d9u; recomp_jump(c, 0x46e3dau); return;
}

void fn_0046e3da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e3da LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e3dau; recomp_jump(c, 0x46e3e0u); return;
}

void fn_0046e3e0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e3e0 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e3e0u; recomp_jump(c, 0x46e3e6u); return;
}

void fn_0046e3e6(X86 *RECOMP_CTX c) {
    {   /* 0046e3e6 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e3ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e3e6u; recomp_jump(c, 0x46e3ecu); return;
}

void fn_0046e3ec(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e3ec LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e3ecu; recomp_jump(c, 0x46e3efu); return;
}

void fn_0046e3ef(X86 *RECOMP_CTX c) {
    {   /* 0046e3ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e3efu; recomp_jump(c, 0x46e3f0u); return;
}

void fn_0046e3f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e3f0 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e3f0u; recomp_jump(c, 0x46e3f3u); return;
}

void fn_0046e3f3(X86 *RECOMP_CTX c) {
    {   /* 0046e3f3 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e3f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e3f3u; recomp_jump(c, 0x46e3f9u); return;
}

void fn_0046e3f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e3f9 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e3f9u; recomp_jump(c, 0x46e3fcu); return;
}

void fn_0046e3fc(X86 *RECOMP_CTX c) {
    {   /* 0046e3fc CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e402u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e3fcu; recomp_jump(c, 0x46e402u); return;
}

void fn_0046e402(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e402 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e402u; recomp_jump(c, 0x46e408u); return;
}

void fn_0046e408(X86 *RECOMP_CTX c) {
    {   /* 0046e408 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e408u; recomp_jump(c, 0x46e409u); return;
}

void fn_0046e409(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e409 MOV ECX,ESI */
    c->eip = 0x46e409u; recomp_jump(c, 0x46e40bu); return;
}

void fn_0046e40b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e40b MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e40bu; recomp_jump(c, 0x46e40eu); return;
}

void fn_0046e40e(X86 *RECOMP_CTX c) {
    {   /* 0046e40e CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e413u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e40eu; recomp_jump(c, 0x46e413u); return;
}

void fn_0046e413(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e413 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e413u; recomp_jump(c, 0x46e416u); return;
}

void fn_0046e416(X86 *RECOMP_CTX c) {
    {   /* 0046e416 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e41cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e416u; recomp_jump(c, 0x46e41cu); return;
}

void fn_0046e41c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e41c LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e41cu; recomp_jump(c, 0x46e41fu); return;
}

void fn_0046e41f(X86 *RECOMP_CTX c) {
    {   /* 0046e41f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e425u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e41fu; recomp_jump(c, 0x46e425u); return;
}

void fn_0046e425(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e425 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e425u; recomp_jump(c, 0x46e42bu); return;
}

void fn_0046e42b(X86 *RECOMP_CTX c) {
    {   /* 0046e42b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e431u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e42bu; recomp_jump(c, 0x46e431u); return;
}

void fn_0046e431(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e431 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e431u; recomp_jump(c, 0x46e434u); return;
}

void fn_0046e434(X86 *RECOMP_CTX c) {
    {   /* 0046e434 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e43au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e434u; recomp_jump(c, 0x46e43au); return;
}

void fn_0046e43a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e43a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e43au; recomp_jump(c, 0x46e43du); return;
}

void fn_0046e43d(X86 *RECOMP_CTX c) {
    {   /* 0046e43d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e443u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e43du; recomp_jump(c, 0x46e443u); return;
}

void fn_0046e443(X86 *RECOMP_CTX c) {
    {   /* 0046e443 PUSH 0x8a0a54 */
        uint32_t v_ = 0x8a0a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e443u; recomp_jump(c, 0x46e448u); return;
}

void fn_0046e448(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e448 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e448u; recomp_jump(c, 0x46e44bu); return;
}

void fn_0046e44b(X86 *RECOMP_CTX c) {
    {   /* 0046e44b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e451u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e44bu; recomp_jump(c, 0x46e451u); return;
}

void fn_0046e451(X86 *RECOMP_CTX c) {
    {   /* 0046e451 PUSH 0x8a0a40 */
        uint32_t v_ = 0x8a0a40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e451u; recomp_jump(c, 0x46e456u); return;
}

void fn_0046e456(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e456 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e456u; recomp_jump(c, 0x46e459u); return;
}

void fn_0046e459(X86 *RECOMP_CTX c) {
    {   /* 0046e459 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e45fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e459u; recomp_jump(c, 0x46e45fu); return;
}

void fn_0046e45f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e45f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e45fu; recomp_jump(c, 0x46e462u); return;
}

void fn_0046e462(X86 *RECOMP_CTX c) {
    {   /* 0046e462 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e462u; recomp_jump(c, 0x46e463u); return;
}

void fn_0046e463(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e463 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e463u; recomp_jump(c, 0x46e469u); return;
}

void fn_0046e469(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e469 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e469u; recomp_jump(c, 0x46e46fu); return;
}

void fn_0046e46f(X86 *RECOMP_CTX c) {
    {   /* 0046e46f CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e475u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e46fu; recomp_jump(c, 0x46e475u); return;
}

void fn_0046e475(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e475 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e475u; recomp_jump(c, 0x46e478u); return;
}

void fn_0046e478(X86 *RECOMP_CTX c) {
    {   /* 0046e478 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e478u; recomp_jump(c, 0x46e479u); return;
}

void fn_0046e479(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e479 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e479u; recomp_jump(c, 0x46e47cu); return;
}

void fn_0046e47c(X86 *RECOMP_CTX c) {
    {   /* 0046e47c CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e482u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e47cu; recomp_jump(c, 0x46e482u); return;
}

void fn_0046e482(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e482 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e482u; recomp_jump(c, 0x46e485u); return;
}

void fn_0046e485(X86 *RECOMP_CTX c) {
    {   /* 0046e485 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e48bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e485u; recomp_jump(c, 0x46e48bu); return;
}

void fn_0046e48b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e48b LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e48bu; recomp_jump(c, 0x46e491u); return;
}

void fn_0046e491(X86 *RECOMP_CTX c) {
    {   /* 0046e491 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e491u; recomp_jump(c, 0x46e492u); return;
}

void fn_0046e492(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e492 MOV ECX,ESI */
    c->eip = 0x46e492u; recomp_jump(c, 0x46e494u); return;
}

void fn_0046e494(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e494 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e494u; recomp_jump(c, 0x46e497u); return;
}

void fn_0046e497(X86 *RECOMP_CTX c) {
    {   /* 0046e497 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e49cu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e497u; recomp_jump(c, 0x46e49cu); return;
}

void fn_0046e49c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e49c LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e49cu; recomp_jump(c, 0x46e49fu); return;
}

void fn_0046e49f(X86 *RECOMP_CTX c) {
    {   /* 0046e49f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e4a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e49fu; recomp_jump(c, 0x46e4a5u); return;
}

void fn_0046e4a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e4a5 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e4a5u; recomp_jump(c, 0x46e4a8u); return;
}

void fn_0046e4a8(X86 *RECOMP_CTX c) {
    {   /* 0046e4a8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e4aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e4a8u; recomp_jump(c, 0x46e4aeu); return;
}

void fn_0046e4ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e4ae LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e4aeu; recomp_jump(c, 0x46e4b4u); return;
}

void fn_0046e4b4(X86 *RECOMP_CTX c) {
    {   /* 0046e4b4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e4bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e4b4u; recomp_jump(c, 0x46e4bau); return;
}

void fn_0046e4ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e4ba LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e4bau; recomp_jump(c, 0x46e4bdu); return;
}

void fn_0046e4bd(X86 *RECOMP_CTX c) {
    {   /* 0046e4bd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e4c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e4bdu; recomp_jump(c, 0x46e4c3u); return;
}

void fn_0046e4c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e4c3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e4c3u; recomp_jump(c, 0x46e4c6u); return;
}

void fn_0046e4c6(X86 *RECOMP_CTX c) {
    {   /* 0046e4c6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e4ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e4c6u; recomp_jump(c, 0x46e4ccu); return;
}

void fn_0046e4cc(X86 *RECOMP_CTX c) {
    {   /* 0046e4cc PUSH 0x8a0a3c */
        uint32_t v_ = 0x8a0a3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e4ccu; recomp_jump(c, 0x46e4d1u); return;
}

void fn_0046e4d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e4d1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e4d1u; recomp_jump(c, 0x46e4d4u); return;
}

void fn_0046e4d4(X86 *RECOMP_CTX c) {
    {   /* 0046e4d4 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e4dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e4d4u; recomp_jump(c, 0x46e4dau); return;
}

void fn_0046e4da(X86 *RECOMP_CTX c) {
    {   /* 0046e4da PUSH 0x8a0a2c */
        uint32_t v_ = 0x8a0a2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e4dau; recomp_jump(c, 0x46e4dfu); return;
}

void fn_0046e4df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e4df LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e4dfu; recomp_jump(c, 0x46e4e2u); return;
}

void fn_0046e4e2(X86 *RECOMP_CTX c) {
    {   /* 0046e4e2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e4e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e4e2u; recomp_jump(c, 0x46e4e8u); return;
}

void fn_0046e4e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e4e8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e4e8u; recomp_jump(c, 0x46e4ebu); return;
}

void fn_0046e4eb(X86 *RECOMP_CTX c) {
    {   /* 0046e4eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e4ebu; recomp_jump(c, 0x46e4ecu); return;
}

void fn_0046e4ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e4ec LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e4ecu; recomp_jump(c, 0x46e4f2u); return;
}

void fn_0046e4f2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e4f2 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e4f2u; recomp_jump(c, 0x46e4f8u); return;
}

void fn_0046e4f8(X86 *RECOMP_CTX c) {
    {   /* 0046e4f8 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e4feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e4f8u; recomp_jump(c, 0x46e4feu); return;
}

void fn_0046e4fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e4fe LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e4feu; recomp_jump(c, 0x46e501u); return;
}

void fn_0046e501(X86 *RECOMP_CTX c) {
    {   /* 0046e501 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e501u; recomp_jump(c, 0x46e502u); return;
}

void fn_0046e502(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e502 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e502u; recomp_jump(c, 0x46e505u); return;
}

void fn_0046e505(X86 *RECOMP_CTX c) {
    {   /* 0046e505 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e50bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e505u; recomp_jump(c, 0x46e50bu); return;
}

void fn_0046e50b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e50b LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e50bu; recomp_jump(c, 0x46e50eu); return;
}

void fn_0046e50e(X86 *RECOMP_CTX c) {
    {   /* 0046e50e CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e514u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e50eu; recomp_jump(c, 0x46e514u); return;
}

void fn_0046e514(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e514 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e514u; recomp_jump(c, 0x46e51au); return;
}

void fn_0046e51a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e51a MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e51au; recomp_jump(c, 0x46e51du); return;
}

void fn_0046e51d(X86 *RECOMP_CTX c) {
    {   /* 0046e51d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e51du; recomp_jump(c, 0x46e51eu); return;
}

void fn_0046e51e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e51e MOV ECX,ESI */
    c->eip = 0x46e51eu; recomp_jump(c, 0x46e520u); return;
}

void fn_0046e520(X86 *RECOMP_CTX c) {
    {   /* 0046e520 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e525u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e520u; recomp_jump(c, 0x46e525u); return;
}

void fn_0046e525(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e525 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e525u; recomp_jump(c, 0x46e528u); return;
}

void fn_0046e528(X86 *RECOMP_CTX c) {
    {   /* 0046e528 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e52eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e528u; recomp_jump(c, 0x46e52eu); return;
}

void fn_0046e52e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e52e LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e52eu; recomp_jump(c, 0x46e531u); return;
}

void fn_0046e531(X86 *RECOMP_CTX c) {
    {   /* 0046e531 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e537u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e531u; recomp_jump(c, 0x46e537u); return;
}

void fn_0046e537(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e537 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e537u; recomp_jump(c, 0x46e53du); return;
}

void fn_0046e53d(X86 *RECOMP_CTX c) {
    {   /* 0046e53d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e543u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e53du; recomp_jump(c, 0x46e543u); return;
}

void fn_0046e543(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e543 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e543u; recomp_jump(c, 0x46e546u); return;
}

void fn_0046e546(X86 *RECOMP_CTX c) {
    {   /* 0046e546 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e54cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e546u; recomp_jump(c, 0x46e54cu); return;
}

void fn_0046e54c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e54c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e54cu; recomp_jump(c, 0x46e54fu); return;
}

void fn_0046e54f(X86 *RECOMP_CTX c) {
    {   /* 0046e54f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e555u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e54fu; recomp_jump(c, 0x46e555u); return;
}

void fn_0046e555(X86 *RECOMP_CTX c) {
    {   /* 0046e555 PUSH 0x8a0a28 */
        uint32_t v_ = 0x8a0a28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e555u; recomp_jump(c, 0x46e55au); return;
}

void fn_0046e55a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e55a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e55au; recomp_jump(c, 0x46e55du); return;
}

void fn_0046e55d(X86 *RECOMP_CTX c) {
    {   /* 0046e55d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e563u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e55du; recomp_jump(c, 0x46e563u); return;
}

void fn_0046e563(X86 *RECOMP_CTX c) {
    {   /* 0046e563 PUSH 0x8a0a18 */
        uint32_t v_ = 0x8a0a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e563u; recomp_jump(c, 0x46e568u); return;
}

void fn_0046e568(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e568 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e568u; recomp_jump(c, 0x46e56bu); return;
}

void fn_0046e56b(X86 *RECOMP_CTX c) {
    {   /* 0046e56b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e571u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e56bu; recomp_jump(c, 0x46e571u); return;
}

void fn_0046e571(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e571 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e571u; recomp_jump(c, 0x46e574u); return;
}

void fn_0046e574(X86 *RECOMP_CTX c) {
    {   /* 0046e574 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e574u; recomp_jump(c, 0x46e575u); return;
}

void fn_0046e575(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e575 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e575u; recomp_jump(c, 0x46e57bu); return;
}

void fn_0046e57b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e57b MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e57bu; recomp_jump(c, 0x46e581u); return;
}

void fn_0046e581(X86 *RECOMP_CTX c) {
    {   /* 0046e581 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e587u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e581u; recomp_jump(c, 0x46e587u); return;
}

void fn_0046e587(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e587 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e587u; recomp_jump(c, 0x46e58au); return;
}

void fn_0046e58a(X86 *RECOMP_CTX c) {
    {   /* 0046e58a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e58au; recomp_jump(c, 0x46e58bu); return;
}

void fn_0046e58b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e58b LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e58bu; recomp_jump(c, 0x46e58eu); return;
}

void fn_0046e58e(X86 *RECOMP_CTX c) {
    {   /* 0046e58e CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e594u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e58eu; recomp_jump(c, 0x46e594u); return;
}

void fn_0046e594(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e594 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e594u; recomp_jump(c, 0x46e597u); return;
}

void fn_0046e597(X86 *RECOMP_CTX c) {
    {   /* 0046e597 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e59du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e597u; recomp_jump(c, 0x46e59du); return;
}

void fn_0046e59d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e59d LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e59du; recomp_jump(c, 0x46e5a3u); return;
}

void fn_0046e5a3(X86 *RECOMP_CTX c) {
    {   /* 0046e5a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e5a3u; recomp_jump(c, 0x46e5a4u); return;
}

void fn_0046e5a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e5a4 MOV ECX,ESI */
    c->eip = 0x46e5a4u; recomp_jump(c, 0x46e5a6u); return;
}

void fn_0046e5a6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e5a6 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e5a6u; recomp_jump(c, 0x46e5a9u); return;
}

void fn_0046e5a9(X86 *RECOMP_CTX c) {
    {   /* 0046e5a9 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e5aeu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e5a9u; recomp_jump(c, 0x46e5aeu); return;
}

void fn_0046e5ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e5ae LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e5aeu; recomp_jump(c, 0x46e5b1u); return;
}

void fn_0046e5b1(X86 *RECOMP_CTX c) {
    {   /* 0046e5b1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e5b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e5b1u; recomp_jump(c, 0x46e5b7u); return;
}

void fn_0046e5b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e5b7 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e5b7u; recomp_jump(c, 0x46e5bau); return;
}

void fn_0046e5ba(X86 *RECOMP_CTX c) {
    {   /* 0046e5ba CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e5c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e5bau; recomp_jump(c, 0x46e5c0u); return;
}

void fn_0046e5c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e5c0 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e5c0u; recomp_jump(c, 0x46e5c6u); return;
}

void fn_0046e5c6(X86 *RECOMP_CTX c) {
    {   /* 0046e5c6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e5ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e5c6u; recomp_jump(c, 0x46e5ccu); return;
}

void fn_0046e5cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e5cc LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e5ccu; recomp_jump(c, 0x46e5cfu); return;
}

void fn_0046e5cf(X86 *RECOMP_CTX c) {
    {   /* 0046e5cf CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e5d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e5cfu; recomp_jump(c, 0x46e5d5u); return;
}

void fn_0046e5d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e5d5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e5d5u; recomp_jump(c, 0x46e5d8u); return;
}

void fn_0046e5d8(X86 *RECOMP_CTX c) {
    {   /* 0046e5d8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e5deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e5d8u; recomp_jump(c, 0x46e5deu); return;
}

void fn_0046e5de(X86 *RECOMP_CTX c) {
    {   /* 0046e5de PUSH 0x8a0a14 */
        uint32_t v_ = 0x8a0a14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e5deu; recomp_jump(c, 0x46e5e3u); return;
}

void fn_0046e5e3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e5e3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e5e3u; recomp_jump(c, 0x46e5e6u); return;
}

void fn_0046e5e6(X86 *RECOMP_CTX c) {
    {   /* 0046e5e6 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e5ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e5e6u; recomp_jump(c, 0x46e5ecu); return;
}

void fn_0046e5ec(X86 *RECOMP_CTX c) {
    {   /* 0046e5ec PUSH 0x8a0a04 */
        uint32_t v_ = 0x8a0a04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e5ecu; recomp_jump(c, 0x46e5f1u); return;
}

void fn_0046e5f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e5f1 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e5f1u; recomp_jump(c, 0x46e5f4u); return;
}

void fn_0046e5f4(X86 *RECOMP_CTX c) {
    {   /* 0046e5f4 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e5fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e5f4u; recomp_jump(c, 0x46e5fau); return;
}

void fn_0046e5fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e5fa LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e5fau; recomp_jump(c, 0x46e5fdu); return;
}

void fn_0046e5fd(X86 *RECOMP_CTX c) {
    {   /* 0046e5fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e5fdu; recomp_jump(c, 0x46e5feu); return;
}

void fn_0046e5fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e5fe LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e5feu; recomp_jump(c, 0x46e604u); return;
}

void fn_0046e604(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e604 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e604u; recomp_jump(c, 0x46e60au); return;
}

void fn_0046e60a(X86 *RECOMP_CTX c) {
    {   /* 0046e60a CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e610u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e60au; recomp_jump(c, 0x46e610u); return;
}

void fn_0046e610(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e610 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e610u; recomp_jump(c, 0x46e613u); return;
}

void fn_0046e613(X86 *RECOMP_CTX c) {
    {   /* 0046e613 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e613u; recomp_jump(c, 0x46e614u); return;
}

void fn_0046e614(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e614 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e614u; recomp_jump(c, 0x46e617u); return;
}

void fn_0046e617(X86 *RECOMP_CTX c) {
    {   /* 0046e617 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e61du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e617u; recomp_jump(c, 0x46e61du); return;
}

void fn_0046e61d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e61d LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e61du; recomp_jump(c, 0x46e620u); return;
}

void fn_0046e620(X86 *RECOMP_CTX c) {
    {   /* 0046e620 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e626u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e620u; recomp_jump(c, 0x46e626u); return;
}

void fn_0046e626(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e626 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e626u; recomp_jump(c, 0x46e62cu); return;
}

void fn_0046e62c(X86 *RECOMP_CTX c) {
    {   /* 0046e62c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e62cu; recomp_jump(c, 0x46e62du); return;
}

void fn_0046e62d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e62d MOV ECX,ESI */
    c->eip = 0x46e62du; recomp_jump(c, 0x46e62fu); return;
}

void fn_0046e62f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e62f MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e62fu; recomp_jump(c, 0x46e632u); return;
}

void fn_0046e632(X86 *RECOMP_CTX c) {
    {   /* 0046e632 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e637u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e632u; recomp_jump(c, 0x46e637u); return;
}

void fn_0046e637(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e637 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e637u; recomp_jump(c, 0x46e63au); return;
}

void fn_0046e63a(X86 *RECOMP_CTX c) {
    {   /* 0046e63a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e640u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e63au; recomp_jump(c, 0x46e640u); return;
}

void fn_0046e640(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e640 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e640u; recomp_jump(c, 0x46e643u); return;
}

void fn_0046e643(X86 *RECOMP_CTX c) {
    {   /* 0046e643 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e649u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e643u; recomp_jump(c, 0x46e649u); return;
}

void fn_0046e649(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e649 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e649u; recomp_jump(c, 0x46e64fu); return;
}

void fn_0046e64f(X86 *RECOMP_CTX c) {
    {   /* 0046e64f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e655u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e64fu; recomp_jump(c, 0x46e655u); return;
}

void fn_0046e655(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e655 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e655u; recomp_jump(c, 0x46e658u); return;
}

void fn_0046e658(X86 *RECOMP_CTX c) {
    {   /* 0046e658 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e65eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e658u; recomp_jump(c, 0x46e65eu); return;
}

void fn_0046e65e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e65e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e65eu; recomp_jump(c, 0x46e661u); return;
}

void fn_0046e661(X86 *RECOMP_CTX c) {
    {   /* 0046e661 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e667u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e661u; recomp_jump(c, 0x46e667u); return;
}

void fn_0046e667(X86 *RECOMP_CTX c) {
    {   /* 0046e667 PUSH 0x8a0a00 */
        uint32_t v_ = 0x8a0a00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e667u; recomp_jump(c, 0x46e66cu); return;
}

void fn_0046e66c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e66c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e66cu; recomp_jump(c, 0x46e66fu); return;
}

void fn_0046e66f(X86 *RECOMP_CTX c) {
    {   /* 0046e66f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e675u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e66fu; recomp_jump(c, 0x46e675u); return;
}

void fn_0046e675(X86 *RECOMP_CTX c) {
    {   /* 0046e675 PUSH 0x8a09f0 */
        uint32_t v_ = 0x8a09f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e675u; recomp_jump(c, 0x46e67au); return;
}

void fn_0046e67a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e67a LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e67au; recomp_jump(c, 0x46e67du); return;
}

void fn_0046e67d(X86 *RECOMP_CTX c) {
    {   /* 0046e67d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e683u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e67du; recomp_jump(c, 0x46e683u); return;
}

void fn_0046e683(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e683 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e683u; recomp_jump(c, 0x46e686u); return;
}

void fn_0046e686(X86 *RECOMP_CTX c) {
    {   /* 0046e686 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e686u; recomp_jump(c, 0x46e687u); return;
}

void fn_0046e687(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e687 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e687u; recomp_jump(c, 0x46e68du); return;
}

void fn_0046e68d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e68d MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e68du; recomp_jump(c, 0x46e693u); return;
}

void fn_0046e693(X86 *RECOMP_CTX c) {
    {   /* 0046e693 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e699u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e693u; recomp_jump(c, 0x46e699u); return;
}

void fn_0046e699(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e699 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e699u; recomp_jump(c, 0x46e69cu); return;
}

void fn_0046e69c(X86 *RECOMP_CTX c) {
    {   /* 0046e69c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e69cu; recomp_jump(c, 0x46e69du); return;
}

void fn_0046e69d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e69d LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e69du; recomp_jump(c, 0x46e6a0u); return;
}

void fn_0046e6a0(X86 *RECOMP_CTX c) {
    {   /* 0046e6a0 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e6a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e6a0u; recomp_jump(c, 0x46e6a6u); return;
}

void fn_0046e6a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e6a6 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e6a6u; recomp_jump(c, 0x46e6a9u); return;
}

void fn_0046e6a9(X86 *RECOMP_CTX c) {
    {   /* 0046e6a9 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e6afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e6a9u; recomp_jump(c, 0x46e6afu); return;
}

void fn_0046e6af(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e6af LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e6afu; recomp_jump(c, 0x46e6b5u); return;
}

void fn_0046e6b5(X86 *RECOMP_CTX c) {
    {   /* 0046e6b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e6b5u; recomp_jump(c, 0x46e6b6u); return;
}

void fn_0046e6b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e6b6 MOV ECX,ESI */
    c->eip = 0x46e6b6u; recomp_jump(c, 0x46e6b8u); return;
}

void fn_0046e6b8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e6b8 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e6b8u; recomp_jump(c, 0x46e6bbu); return;
}

void fn_0046e6bb(X86 *RECOMP_CTX c) {
    {   /* 0046e6bb CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e6c0u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e6bbu; recomp_jump(c, 0x46e6c0u); return;
}

void fn_0046e6c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e6c0 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e6c0u; recomp_jump(c, 0x46e6c3u); return;
}

void fn_0046e6c3(X86 *RECOMP_CTX c) {
    {   /* 0046e6c3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e6c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e6c3u; recomp_jump(c, 0x46e6c9u); return;
}

void fn_0046e6c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e6c9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e6c9u; recomp_jump(c, 0x46e6ccu); return;
}

void fn_0046e6cc(X86 *RECOMP_CTX c) {
    {   /* 0046e6cc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e6d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e6ccu; recomp_jump(c, 0x46e6d2u); return;
}

void fn_0046e6d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e6d2 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e6d2u; recomp_jump(c, 0x46e6d8u); return;
}

void fn_0046e6d8(X86 *RECOMP_CTX c) {
    {   /* 0046e6d8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e6deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e6d8u; recomp_jump(c, 0x46e6deu); return;
}

void fn_0046e6de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e6de LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e6deu; recomp_jump(c, 0x46e6e1u); return;
}

void fn_0046e6e1(X86 *RECOMP_CTX c) {
    {   /* 0046e6e1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e6e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e6e1u; recomp_jump(c, 0x46e6e7u); return;
}

void fn_0046e6e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e6e7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e6e7u; recomp_jump(c, 0x46e6eau); return;
}

void fn_0046e6ea(X86 *RECOMP_CTX c) {
    {   /* 0046e6ea CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e6f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e6eau; recomp_jump(c, 0x46e6f0u); return;
}

void fn_0046e6f0(X86 *RECOMP_CTX c) {
    {   /* 0046e6f0 PUSH 0x8a09ec */
        uint32_t v_ = 0x8a09ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e6f0u; recomp_jump(c, 0x46e6f5u); return;
}

void fn_0046e6f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e6f5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e6f5u; recomp_jump(c, 0x46e6f8u); return;
}

void fn_0046e6f8(X86 *RECOMP_CTX c) {
    {   /* 0046e6f8 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e6feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e6f8u; recomp_jump(c, 0x46e6feu); return;
}

void fn_0046e6fe(X86 *RECOMP_CTX c) {
    {   /* 0046e6fe PUSH 0x8a09d8 */
        uint32_t v_ = 0x8a09d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e6feu; recomp_jump(c, 0x46e703u); return;
}

void fn_0046e703(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e703 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e703u; recomp_jump(c, 0x46e706u); return;
}

void fn_0046e706(X86 *RECOMP_CTX c) {
    {   /* 0046e706 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e70cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e706u; recomp_jump(c, 0x46e70cu); return;
}

void fn_0046e70c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e70c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e70cu; recomp_jump(c, 0x46e70fu); return;
}

void fn_0046e70f(X86 *RECOMP_CTX c) {
    {   /* 0046e70f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e70fu; recomp_jump(c, 0x46e710u); return;
}

void fn_0046e710(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e710 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e710u; recomp_jump(c, 0x46e716u); return;
}

void fn_0046e716(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e716 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e716u; recomp_jump(c, 0x46e71cu); return;
}

void fn_0046e71c(X86 *RECOMP_CTX c) {
    {   /* 0046e71c CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e722u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e71cu; recomp_jump(c, 0x46e722u); return;
}

void fn_0046e722(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e722 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e722u; recomp_jump(c, 0x46e725u); return;
}

void fn_0046e725(X86 *RECOMP_CTX c) {
    {   /* 0046e725 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e725u; recomp_jump(c, 0x46e726u); return;
}

void fn_0046e726(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e726 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e726u; recomp_jump(c, 0x46e729u); return;
}

void fn_0046e729(X86 *RECOMP_CTX c) {
    {   /* 0046e729 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e72fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e729u; recomp_jump(c, 0x46e72fu); return;
}

void fn_0046e72f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e72f LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e72fu; recomp_jump(c, 0x46e732u); return;
}

void fn_0046e732(X86 *RECOMP_CTX c) {
    {   /* 0046e732 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e738u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e732u; recomp_jump(c, 0x46e738u); return;
}

void fn_0046e738(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e738 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e738u; recomp_jump(c, 0x46e73eu); return;
}

void fn_0046e73e(X86 *RECOMP_CTX c) {
    {   /* 0046e73e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e73eu; recomp_jump(c, 0x46e73fu); return;
}

void fn_0046e73f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e73f MOV ECX,ESI */
    c->eip = 0x46e73fu; recomp_jump(c, 0x46e741u); return;
}

void fn_0046e741(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e741 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e741u; recomp_jump(c, 0x46e744u); return;
}

void fn_0046e744(X86 *RECOMP_CTX c) {
    {   /* 0046e744 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e749u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e744u; recomp_jump(c, 0x46e749u); return;
}

void fn_0046e749(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e749 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e749u; recomp_jump(c, 0x46e74cu); return;
}

void fn_0046e74c(X86 *RECOMP_CTX c) {
    {   /* 0046e74c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e752u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e74cu; recomp_jump(c, 0x46e752u); return;
}

void fn_0046e752(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e752 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e752u; recomp_jump(c, 0x46e755u); return;
}

void fn_0046e755(X86 *RECOMP_CTX c) {
    {   /* 0046e755 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e75bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e755u; recomp_jump(c, 0x46e75bu); return;
}

void fn_0046e75b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e75b LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e75bu; recomp_jump(c, 0x46e761u); return;
}

void fn_0046e761(X86 *RECOMP_CTX c) {
    {   /* 0046e761 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e767u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e761u; recomp_jump(c, 0x46e767u); return;
}

void fn_0046e767(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e767 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e767u; recomp_jump(c, 0x46e76au); return;
}

void fn_0046e76a(X86 *RECOMP_CTX c) {
    {   /* 0046e76a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e770u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e76au; recomp_jump(c, 0x46e770u); return;
}

void fn_0046e770(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e770 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e770u; recomp_jump(c, 0x46e773u); return;
}

void fn_0046e773(X86 *RECOMP_CTX c) {
    {   /* 0046e773 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e779u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e773u; recomp_jump(c, 0x46e779u); return;
}

void fn_0046e779(X86 *RECOMP_CTX c) {
    {   /* 0046e779 PUSH 0x8a09d4 */
        uint32_t v_ = 0x8a09d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e779u; recomp_jump(c, 0x46e77eu); return;
}

void fn_0046e77e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e77e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e77eu; recomp_jump(c, 0x46e781u); return;
}

void fn_0046e781(X86 *RECOMP_CTX c) {
    {   /* 0046e781 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e787u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e781u; recomp_jump(c, 0x46e787u); return;
}

void fn_0046e787(X86 *RECOMP_CTX c) {
    {   /* 0046e787 PUSH 0x8a09c0 */
        uint32_t v_ = 0x8a09c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e787u; recomp_jump(c, 0x46e78cu); return;
}

void fn_0046e78c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e78c LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e78cu; recomp_jump(c, 0x46e78fu); return;
}

void fn_0046e78f(X86 *RECOMP_CTX c) {
    {   /* 0046e78f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e795u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e78fu; recomp_jump(c, 0x46e795u); return;
}

void fn_0046e795(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e795 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e795u; recomp_jump(c, 0x46e798u); return;
}

void fn_0046e798(X86 *RECOMP_CTX c) {
    {   /* 0046e798 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e798u; recomp_jump(c, 0x46e799u); return;
}

void fn_0046e799(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e799 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e799u; recomp_jump(c, 0x46e79fu); return;
}

void fn_0046e79f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e79f MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e79fu; recomp_jump(c, 0x46e7a5u); return;
}

void fn_0046e7a5(X86 *RECOMP_CTX c) {
    {   /* 0046e7a5 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e7abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e7a5u; recomp_jump(c, 0x46e7abu); return;
}

void fn_0046e7ab(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e7ab LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e7abu; recomp_jump(c, 0x46e7aeu); return;
}

void fn_0046e7ae(X86 *RECOMP_CTX c) {
    {   /* 0046e7ae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e7aeu; recomp_jump(c, 0x46e7afu); return;
}

void fn_0046e7af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e7af LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e7afu; recomp_jump(c, 0x46e7b2u); return;
}

void fn_0046e7b2(X86 *RECOMP_CTX c) {
    {   /* 0046e7b2 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e7b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e7b2u; recomp_jump(c, 0x46e7b8u); return;
}

void fn_0046e7b8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e7b8 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e7b8u; recomp_jump(c, 0x46e7bbu); return;
}

void fn_0046e7bb(X86 *RECOMP_CTX c) {
    {   /* 0046e7bb CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e7c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e7bbu; recomp_jump(c, 0x46e7c1u); return;
}

void fn_0046e7c1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e7c1 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e7c1u; recomp_jump(c, 0x46e7c7u); return;
}

void fn_0046e7c7(X86 *RECOMP_CTX c) {
    {   /* 0046e7c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e7c7u; recomp_jump(c, 0x46e7c8u); return;
}

void fn_0046e7c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e7c8 MOV ECX,ESI */
    c->eip = 0x46e7c8u; recomp_jump(c, 0x46e7cau); return;
}

void fn_0046e7ca(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e7ca MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e7cau; recomp_jump(c, 0x46e7cdu); return;
}

void fn_0046e7cd(X86 *RECOMP_CTX c) {
    {   /* 0046e7cd CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e7d2u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e7cdu; recomp_jump(c, 0x46e7d2u); return;
}

void fn_0046e7d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e7d2 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e7d2u; recomp_jump(c, 0x46e7d5u); return;
}

void fn_0046e7d5(X86 *RECOMP_CTX c) {
    {   /* 0046e7d5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e7dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e7d5u; recomp_jump(c, 0x46e7dbu); return;
}

void fn_0046e7db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e7db LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e7dbu; recomp_jump(c, 0x46e7deu); return;
}

void fn_0046e7de(X86 *RECOMP_CTX c) {
    {   /* 0046e7de CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e7e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e7deu; recomp_jump(c, 0x46e7e4u); return;
}

void fn_0046e7e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e7e4 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e7e4u; recomp_jump(c, 0x46e7eau); return;
}

void fn_0046e7ea(X86 *RECOMP_CTX c) {
    {   /* 0046e7ea CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e7f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e7eau; recomp_jump(c, 0x46e7f0u); return;
}

void fn_0046e7f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e7f0 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e7f0u; recomp_jump(c, 0x46e7f3u); return;
}

void fn_0046e7f3(X86 *RECOMP_CTX c) {
    {   /* 0046e7f3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e7f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e7f3u; recomp_jump(c, 0x46e7f9u); return;
}

void fn_0046e7f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e7f9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e7f9u; recomp_jump(c, 0x46e7fcu); return;
}

void fn_0046e7fc(X86 *RECOMP_CTX c) {
    {   /* 0046e7fc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e802u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e7fcu; recomp_jump(c, 0x46e802u); return;
}

void fn_0046e802(X86 *RECOMP_CTX c) {
    {   /* 0046e802 PUSH 0x8a09bc */
        uint32_t v_ = 0x8a09bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e802u; recomp_jump(c, 0x46e807u); return;
}

void fn_0046e807(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e807 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e807u; recomp_jump(c, 0x46e80au); return;
}

void fn_0046e80a(X86 *RECOMP_CTX c) {
    {   /* 0046e80a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e810u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e80au; recomp_jump(c, 0x46e810u); return;
}

void fn_0046e810(X86 *RECOMP_CTX c) {
    {   /* 0046e810 PUSH 0x8a09a8 */
        uint32_t v_ = 0x8a09a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e810u; recomp_jump(c, 0x46e815u); return;
}

void fn_0046e815(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e815 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e815u; recomp_jump(c, 0x46e818u); return;
}

void fn_0046e818(X86 *RECOMP_CTX c) {
    {   /* 0046e818 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e81eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e818u; recomp_jump(c, 0x46e81eu); return;
}

void fn_0046e81e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e81e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e81eu; recomp_jump(c, 0x46e821u); return;
}

void fn_0046e821(X86 *RECOMP_CTX c) {
    {   /* 0046e821 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e821u; recomp_jump(c, 0x46e822u); return;
}

void fn_0046e822(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e822 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e822u; recomp_jump(c, 0x46e828u); return;
}

void fn_0046e828(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e828 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e828u; recomp_jump(c, 0x46e82eu); return;
}

void fn_0046e82e(X86 *RECOMP_CTX c) {
    {   /* 0046e82e CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e834u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e82eu; recomp_jump(c, 0x46e834u); return;
}

void fn_0046e834(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e834 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e834u; recomp_jump(c, 0x46e837u); return;
}

void fn_0046e837(X86 *RECOMP_CTX c) {
    {   /* 0046e837 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e837u; recomp_jump(c, 0x46e838u); return;
}

void fn_0046e838(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e838 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e838u; recomp_jump(c, 0x46e83bu); return;
}

void fn_0046e83b(X86 *RECOMP_CTX c) {
    {   /* 0046e83b CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e841u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e83bu; recomp_jump(c, 0x46e841u); return;
}

void fn_0046e841(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e841 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e841u; recomp_jump(c, 0x46e844u); return;
}

void fn_0046e844(X86 *RECOMP_CTX c) {
    {   /* 0046e844 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e84au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e844u; recomp_jump(c, 0x46e84au); return;
}

void fn_0046e84a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e84a LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e84au; recomp_jump(c, 0x46e850u); return;
}

void fn_0046e850(X86 *RECOMP_CTX c) {
    {   /* 0046e850 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e850u; recomp_jump(c, 0x46e851u); return;
}

void fn_0046e851(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e851 MOV ECX,ESI */
    c->eip = 0x46e851u; recomp_jump(c, 0x46e853u); return;
}

void fn_0046e853(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e853 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e853u; recomp_jump(c, 0x46e856u); return;
}

void fn_0046e856(X86 *RECOMP_CTX c) {
    {   /* 0046e856 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e85bu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e856u; recomp_jump(c, 0x46e85bu); return;
}

void fn_0046e85b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e85b LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e85bu; recomp_jump(c, 0x46e85eu); return;
}

void fn_0046e85e(X86 *RECOMP_CTX c) {
    {   /* 0046e85e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e864u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e85eu; recomp_jump(c, 0x46e864u); return;
}

void fn_0046e864(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e864 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e864u; recomp_jump(c, 0x46e867u); return;
}

void fn_0046e867(X86 *RECOMP_CTX c) {
    {   /* 0046e867 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e86du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e867u; recomp_jump(c, 0x46e86du); return;
}

void fn_0046e86d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e86d LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e86du; recomp_jump(c, 0x46e873u); return;
}

void fn_0046e873(X86 *RECOMP_CTX c) {
    {   /* 0046e873 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e879u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e873u; recomp_jump(c, 0x46e879u); return;
}

void fn_0046e879(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e879 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e879u; recomp_jump(c, 0x46e87cu); return;
}

void fn_0046e87c(X86 *RECOMP_CTX c) {
    {   /* 0046e87c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e882u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e87cu; recomp_jump(c, 0x46e882u); return;
}

void fn_0046e882(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e882 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e882u; recomp_jump(c, 0x46e885u); return;
}

void fn_0046e885(X86 *RECOMP_CTX c) {
    {   /* 0046e885 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e88bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e885u; recomp_jump(c, 0x46e88bu); return;
}

void fn_0046e88b(X86 *RECOMP_CTX c) {
    {   /* 0046e88b PUSH 0x8a09a4 */
        uint32_t v_ = 0x8a09a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e88bu; recomp_jump(c, 0x46e890u); return;
}

void fn_0046e890(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e890 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e890u; recomp_jump(c, 0x46e893u); return;
}

void fn_0046e893(X86 *RECOMP_CTX c) {
    {   /* 0046e893 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e899u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e893u; recomp_jump(c, 0x46e899u); return;
}

void fn_0046e899(X86 *RECOMP_CTX c) {
    {   /* 0046e899 PUSH 0x8a0994 */
        uint32_t v_ = 0x8a0994u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e899u; recomp_jump(c, 0x46e89eu); return;
}

void fn_0046e89e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e89e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e89eu; recomp_jump(c, 0x46e8a1u); return;
}

void fn_0046e8a1(X86 *RECOMP_CTX c) {
    {   /* 0046e8a1 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e8a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e8a1u; recomp_jump(c, 0x46e8a7u); return;
}

void fn_0046e8a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e8a7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e8a7u; recomp_jump(c, 0x46e8aau); return;
}

void fn_0046e8aa(X86 *RECOMP_CTX c) {
    {   /* 0046e8aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e8aau; recomp_jump(c, 0x46e8abu); return;
}

void fn_0046e8ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e8ab LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e8abu; recomp_jump(c, 0x46e8b1u); return;
}

void fn_0046e8b1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e8b1 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e8b1u; recomp_jump(c, 0x46e8b7u); return;
}

void fn_0046e8b7(X86 *RECOMP_CTX c) {
    {   /* 0046e8b7 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e8bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e8b7u; recomp_jump(c, 0x46e8bdu); return;
}

void fn_0046e8bd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e8bd LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e8bdu; recomp_jump(c, 0x46e8c0u); return;
}

void fn_0046e8c0(X86 *RECOMP_CTX c) {
    {   /* 0046e8c0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e8c0u; recomp_jump(c, 0x46e8c1u); return;
}

void fn_0046e8c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e8c1 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e8c1u; recomp_jump(c, 0x46e8c4u); return;
}

void fn_0046e8c4(X86 *RECOMP_CTX c) {
    {   /* 0046e8c4 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e8cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e8c4u; recomp_jump(c, 0x46e8cau); return;
}

void fn_0046e8ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e8ca LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e8cau; recomp_jump(c, 0x46e8cdu); return;
}

void fn_0046e8cd(X86 *RECOMP_CTX c) {
    {   /* 0046e8cd CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e8d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e8cdu; recomp_jump(c, 0x46e8d3u); return;
}

void fn_0046e8d3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e8d3 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e8d3u; recomp_jump(c, 0x46e8d9u); return;
}

void fn_0046e8d9(X86 *RECOMP_CTX c) {
    {   /* 0046e8d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e8d9u; recomp_jump(c, 0x46e8dau); return;
}

void fn_0046e8da(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e8da MOV ECX,ESI */
    c->eip = 0x46e8dau; recomp_jump(c, 0x46e8dcu); return;
}

void fn_0046e8dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e8dc MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e8dcu; recomp_jump(c, 0x46e8dfu); return;
}

void fn_0046e8df(X86 *RECOMP_CTX c) {
    {   /* 0046e8df CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e8e4u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e8dfu; recomp_jump(c, 0x46e8e4u); return;
}

void fn_0046e8e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e8e4 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e8e4u; recomp_jump(c, 0x46e8e7u); return;
}

void fn_0046e8e7(X86 *RECOMP_CTX c) {
    {   /* 0046e8e7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e8edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e8e7u; recomp_jump(c, 0x46e8edu); return;
}

void fn_0046e8ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e8ed LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e8edu; recomp_jump(c, 0x46e8f0u); return;
}

void fn_0046e8f0(X86 *RECOMP_CTX c) {
    {   /* 0046e8f0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e8f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e8f0u; recomp_jump(c, 0x46e8f6u); return;
}

void fn_0046e8f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e8f6 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e8f6u; recomp_jump(c, 0x46e8fcu); return;
}

void fn_0046e8fc(X86 *RECOMP_CTX c) {
    {   /* 0046e8fc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e902u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e8fcu; recomp_jump(c, 0x46e902u); return;
}

void fn_0046e902(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e902 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e902u; recomp_jump(c, 0x46e905u); return;
}

void fn_0046e905(X86 *RECOMP_CTX c) {
    {   /* 0046e905 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e90bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e905u; recomp_jump(c, 0x46e90bu); return;
}

void fn_0046e90b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e90b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e90bu; recomp_jump(c, 0x46e90eu); return;
}

void fn_0046e90e(X86 *RECOMP_CTX c) {
    {   /* 0046e90e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e914u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e90eu; recomp_jump(c, 0x46e914u); return;
}

void fn_0046e914(X86 *RECOMP_CTX c) {
    {   /* 0046e914 PUSH 0x8a0990 */
        uint32_t v_ = 0x8a0990u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e914u; recomp_jump(c, 0x46e919u); return;
}

void fn_0046e919(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e919 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e919u; recomp_jump(c, 0x46e91cu); return;
}

void fn_0046e91c(X86 *RECOMP_CTX c) {
    {   /* 0046e91c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e922u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e91cu; recomp_jump(c, 0x46e922u); return;
}

void fn_0046e922(X86 *RECOMP_CTX c) {
    {   /* 0046e922 PUSH 0x8a097c */
        uint32_t v_ = 0x8a097cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e922u; recomp_jump(c, 0x46e927u); return;
}

void fn_0046e927(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e927 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e927u; recomp_jump(c, 0x46e92au); return;
}

void fn_0046e92a(X86 *RECOMP_CTX c) {
    {   /* 0046e92a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e930u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e92au; recomp_jump(c, 0x46e930u); return;
}

void fn_0046e930(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e930 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e930u; recomp_jump(c, 0x46e936u); return;
}

void fn_0046e936(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e936 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e936u; recomp_jump(c, 0x46e939u); return;
}

void fn_0046e939(X86 *RECOMP_CTX c) {
    {   /* 0046e939 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e939u; recomp_jump(c, 0x46e93au); return;
}

void fn_0046e93a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e93a LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e93au; recomp_jump(c, 0x46e940u); return;
}

void fn_0046e940(X86 *RECOMP_CTX c) {
    {   /* 0046e940 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e946u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e940u; recomp_jump(c, 0x46e946u); return;
}

void fn_0046e946(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e946 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e946u; recomp_jump(c, 0x46e949u); return;
}

void fn_0046e949(X86 *RECOMP_CTX c) {
    {   /* 0046e949 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e949u; recomp_jump(c, 0x46e94au); return;
}

void fn_0046e94a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e94a LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e94au; recomp_jump(c, 0x46e94du); return;
}

void fn_0046e94d(X86 *RECOMP_CTX c) {
    {   /* 0046e94d CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e953u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e94du; recomp_jump(c, 0x46e953u); return;
}

void fn_0046e953(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e953 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e953u; recomp_jump(c, 0x46e956u); return;
}

void fn_0046e956(X86 *RECOMP_CTX c) {
    {   /* 0046e956 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e95cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e956u; recomp_jump(c, 0x46e95cu); return;
}

void fn_0046e95c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e95c LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e95cu; recomp_jump(c, 0x46e962u); return;
}

void fn_0046e962(X86 *RECOMP_CTX c) {
    {   /* 0046e962 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e962u; recomp_jump(c, 0x46e963u); return;
}

void fn_0046e963(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e963 MOV ECX,ESI */
    c->eip = 0x46e963u; recomp_jump(c, 0x46e965u); return;
}

void fn_0046e965(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e965 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e965u; recomp_jump(c, 0x46e968u); return;
}

void fn_0046e968(X86 *RECOMP_CTX c) {
    {   /* 0046e968 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e96du);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e968u; recomp_jump(c, 0x46e96du); return;
}

void fn_0046e96d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e96d LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e96du; recomp_jump(c, 0x46e970u); return;
}

void fn_0046e970(X86 *RECOMP_CTX c) {
    {   /* 0046e970 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e976u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e970u; recomp_jump(c, 0x46e976u); return;
}

void fn_0046e976(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e976 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e976u; recomp_jump(c, 0x46e979u); return;
}

void fn_0046e979(X86 *RECOMP_CTX c) {
    {   /* 0046e979 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e97fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e979u; recomp_jump(c, 0x46e97fu); return;
}

void fn_0046e97f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e97f LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e97fu; recomp_jump(c, 0x46e985u); return;
}

void fn_0046e985(X86 *RECOMP_CTX c) {
    {   /* 0046e985 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e98bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e985u; recomp_jump(c, 0x46e98bu); return;
}

void fn_0046e98b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e98b LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e98bu; recomp_jump(c, 0x46e98eu); return;
}

void fn_0046e98e(X86 *RECOMP_CTX c) {
    {   /* 0046e98e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e994u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e98eu; recomp_jump(c, 0x46e994u); return;
}

void fn_0046e994(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e994 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e994u; recomp_jump(c, 0x46e997u); return;
}

void fn_0046e997(X86 *RECOMP_CTX c) {
    {   /* 0046e997 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e99du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e997u; recomp_jump(c, 0x46e99du); return;
}

void fn_0046e99d(X86 *RECOMP_CTX c) {
    {   /* 0046e99d PUSH 0x8a0978 */
        uint32_t v_ = 0x8a0978u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e99du; recomp_jump(c, 0x46e9a2u); return;
}

void fn_0046e9a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e9a2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e9a2u; recomp_jump(c, 0x46e9a5u); return;
}

void fn_0046e9a5(X86 *RECOMP_CTX c) {
    {   /* 0046e9a5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e9abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e9a5u; recomp_jump(c, 0x46e9abu); return;
}

void fn_0046e9ab(X86 *RECOMP_CTX c) {
    {   /* 0046e9ab PUSH 0x8a0964 */
        uint32_t v_ = 0x8a0964u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e9abu; recomp_jump(c, 0x46e9b0u); return;
}

void fn_0046e9b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046e9b0 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e9b0u; recomp_jump(c, 0x46e9b3u); return;
}

void fn_0046e9b3(X86 *RECOMP_CTX c) {
    {   /* 0046e9b3 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e9b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e9b3u; recomp_jump(c, 0x46e9b9u); return;
}

void fn_0046e9b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046e9b9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46e9b9u; recomp_jump(c, 0x46e9bcu); return;
}

void fn_0046e9bc(X86 *RECOMP_CTX c) {
    {   /* 0046e9bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e9bcu; recomp_jump(c, 0x46e9bdu); return;
}

void fn_0046e9bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046e9bd LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46e9bdu; recomp_jump(c, 0x46e9c3u); return;
}

void fn_0046e9c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046e9c3 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46e9c3u; recomp_jump(c, 0x46e9c9u); return;
}

void fn_0046e9c9(X86 *RECOMP_CTX c) {
    {   /* 0046e9c9 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e9cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e9c9u; recomp_jump(c, 0x46e9cfu); return;
}

void fn_0046e9cf(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046e9cf LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46e9cfu; recomp_jump(c, 0x46e9d2u); return;
}

void fn_0046e9d2(X86 *RECOMP_CTX c) {
    {   /* 0046e9d2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e9d2u; recomp_jump(c, 0x46e9d3u); return;
}

void fn_0046e9d3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e9d3 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e9d3u; recomp_jump(c, 0x46e9d6u); return;
}

void fn_0046e9d6(X86 *RECOMP_CTX c) {
    {   /* 0046e9d6 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e9dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e9d6u; recomp_jump(c, 0x46e9dcu); return;
}

void fn_0046e9dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e9dc LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e9dcu; recomp_jump(c, 0x46e9dfu); return;
}

void fn_0046e9df(X86 *RECOMP_CTX c) {
    {   /* 0046e9df CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46e9e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e9dfu; recomp_jump(c, 0x46e9e5u); return;
}

void fn_0046e9e5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046e9e5 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46e9e5u; recomp_jump(c, 0x46e9ebu); return;
}

void fn_0046e9eb(X86 *RECOMP_CTX c) {
    {   /* 0046e9eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46e9ebu; recomp_jump(c, 0x46e9ecu); return;
}

void fn_0046e9ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046e9ec MOV ECX,ESI */
    c->eip = 0x46e9ecu; recomp_jump(c, 0x46e9eeu); return;
}

void fn_0046e9ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046e9ee MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46e9eeu; recomp_jump(c, 0x46e9f1u); return;
}

void fn_0046e9f1(X86 *RECOMP_CTX c) {
    {   /* 0046e9f1 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46e9f6u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46e9f1u; recomp_jump(c, 0x46e9f6u); return;
}

void fn_0046e9f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046e9f6 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46e9f6u; recomp_jump(c, 0x46e9f9u); return;
}

void fn_0046e9f9(X86 *RECOMP_CTX c) {
    {   /* 0046e9f9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46e9ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46e9f9u; recomp_jump(c, 0x46e9ffu); return;
}

void fn_0046e9ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046e9ff LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46e9ffu; recomp_jump(c, 0x46ea02u); return;
}

void fn_0046ea02(X86 *RECOMP_CTX c) {
    {   /* 0046ea02 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ea08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ea02u; recomp_jump(c, 0x46ea08u); return;
}

void fn_0046ea08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ea08 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ea08u; recomp_jump(c, 0x46ea0eu); return;
}

void fn_0046ea0e(X86 *RECOMP_CTX c) {
    {   /* 0046ea0e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ea14u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ea0eu; recomp_jump(c, 0x46ea14u); return;
}

void fn_0046ea14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ea14 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ea14u; recomp_jump(c, 0x46ea17u); return;
}

void fn_0046ea17(X86 *RECOMP_CTX c) {
    {   /* 0046ea17 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ea1du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ea17u; recomp_jump(c, 0x46ea1du); return;
}

void fn_0046ea1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ea1d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ea1du; recomp_jump(c, 0x46ea20u); return;
}

void fn_0046ea20(X86 *RECOMP_CTX c) {
    {   /* 0046ea20 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ea26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ea20u; recomp_jump(c, 0x46ea26u); return;
}

void fn_0046ea26(X86 *RECOMP_CTX c) {
    {   /* 0046ea26 PUSH 0x8a0960 */
        uint32_t v_ = 0x8a0960u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ea26u; recomp_jump(c, 0x46ea2bu); return;
}

void fn_0046ea2b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ea2b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ea2bu; recomp_jump(c, 0x46ea2eu); return;
}

void fn_0046ea2e(X86 *RECOMP_CTX c) {
    {   /* 0046ea2e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ea34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ea2eu; recomp_jump(c, 0x46ea34u); return;
}

void fn_0046ea34(X86 *RECOMP_CTX c) {
    {   /* 0046ea34 PUSH 0x8a0950 */
        uint32_t v_ = 0x8a0950u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ea34u; recomp_jump(c, 0x46ea39u); return;
}

void fn_0046ea39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ea39 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ea39u; recomp_jump(c, 0x46ea3cu); return;
}

void fn_0046ea3c(X86 *RECOMP_CTX c) {
    {   /* 0046ea3c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ea42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ea3cu; recomp_jump(c, 0x46ea42u); return;
}

void fn_0046ea42(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ea42 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ea42u; recomp_jump(c, 0x46ea45u); return;
}

void fn_0046ea45(X86 *RECOMP_CTX c) {
    {   /* 0046ea45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ea45u; recomp_jump(c, 0x46ea46u); return;
}

void fn_0046ea46(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ea46 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ea46u; recomp_jump(c, 0x46ea4cu); return;
}

void fn_0046ea4c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046ea4c MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46ea4cu; recomp_jump(c, 0x46ea52u); return;
}

void fn_0046ea52(X86 *RECOMP_CTX c) {
    {   /* 0046ea52 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ea58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ea52u; recomp_jump(c, 0x46ea58u); return;
}

void fn_0046ea58(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046ea58 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ea58u; recomp_jump(c, 0x46ea5bu); return;
}

void fn_0046ea5b(X86 *RECOMP_CTX c) {
    {   /* 0046ea5b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ea5bu; recomp_jump(c, 0x46ea5cu); return;
}

void fn_0046ea5c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ea5c LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ea5cu; recomp_jump(c, 0x46ea5fu); return;
}

void fn_0046ea5f(X86 *RECOMP_CTX c) {
    {   /* 0046ea5f CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ea65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ea5fu; recomp_jump(c, 0x46ea65u); return;
}

void fn_0046ea65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046ea65 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46ea65u; recomp_jump(c, 0x46ea68u); return;
}

void fn_0046ea68(X86 *RECOMP_CTX c) {
    {   /* 0046ea68 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ea6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ea68u; recomp_jump(c, 0x46ea6eu); return;
}

void fn_0046ea6e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046ea6e LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46ea6eu; recomp_jump(c, 0x46ea74u); return;
}

void fn_0046ea74(X86 *RECOMP_CTX c) {
    {   /* 0046ea74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ea74u; recomp_jump(c, 0x46ea75u); return;
}

void fn_0046ea75(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ea75 MOV ECX,ESI */
    c->eip = 0x46ea75u; recomp_jump(c, 0x46ea77u); return;
}

void fn_0046ea77(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046ea77 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46ea77u; recomp_jump(c, 0x46ea7au); return;
}

void fn_0046ea7a(X86 *RECOMP_CTX c) {
    {   /* 0046ea7a CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ea7fu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46ea7au; recomp_jump(c, 0x46ea7fu); return;
}

void fn_0046ea7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046ea7f LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46ea7fu; recomp_jump(c, 0x46ea82u); return;
}

void fn_0046ea82(X86 *RECOMP_CTX c) {
    {   /* 0046ea82 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ea88u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ea82u; recomp_jump(c, 0x46ea88u); return;
}

void fn_0046ea88(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ea88 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ea88u; recomp_jump(c, 0x46ea8bu); return;
}

void fn_0046ea8b(X86 *RECOMP_CTX c) {
    {   /* 0046ea8b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ea91u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ea8bu; recomp_jump(c, 0x46ea91u); return;
}

void fn_0046ea91(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ea91 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ea91u; recomp_jump(c, 0x46ea97u); return;
}

void fn_0046ea97(X86 *RECOMP_CTX c) {
    {   /* 0046ea97 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ea9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ea97u; recomp_jump(c, 0x46ea9du); return;
}

void fn_0046ea9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ea9d LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ea9du; recomp_jump(c, 0x46eaa0u); return;
}

void fn_0046eaa0(X86 *RECOMP_CTX c) {
    {   /* 0046eaa0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eaa6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eaa0u; recomp_jump(c, 0x46eaa6u); return;
}

void fn_0046eaa6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046eaa6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46eaa6u; recomp_jump(c, 0x46eaa9u); return;
}

void fn_0046eaa9(X86 *RECOMP_CTX c) {
    {   /* 0046eaa9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eaafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eaa9u; recomp_jump(c, 0x46eaafu); return;
}

void fn_0046eaaf(X86 *RECOMP_CTX c) {
    {   /* 0046eaaf PUSH 0x8a094c */
        uint32_t v_ = 0x8a094cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46eaafu; recomp_jump(c, 0x46eab4u); return;
}

void fn_0046eab4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046eab4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46eab4u; recomp_jump(c, 0x46eab7u); return;
}

void fn_0046eab7(X86 *RECOMP_CTX c) {
    {   /* 0046eab7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eabdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eab7u; recomp_jump(c, 0x46eabdu); return;
}

void fn_0046eabd(X86 *RECOMP_CTX c) {
    {   /* 0046eabd PUSH 0x8a0938 */
        uint32_t v_ = 0x8a0938u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46eabdu; recomp_jump(c, 0x46eac2u); return;
}

void fn_0046eac2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046eac2 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46eac2u; recomp_jump(c, 0x46eac5u); return;
}

void fn_0046eac5(X86 *RECOMP_CTX c) {
    {   /* 0046eac5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eacbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eac5u; recomp_jump(c, 0x46eacbu); return;
}

void fn_0046eacb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046eacb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46eacbu; recomp_jump(c, 0x46eaceu); return;
}

void fn_0046eace(X86 *RECOMP_CTX c) {
    {   /* 0046eace PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46eaceu; recomp_jump(c, 0x46eacfu); return;
}

void fn_0046eacf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046eacf LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46eacfu; recomp_jump(c, 0x46ead5u); return;
}

void fn_0046ead5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046ead5 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46ead5u; recomp_jump(c, 0x46eadbu); return;
}

void fn_0046eadb(X86 *RECOMP_CTX c) {
    {   /* 0046eadb CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eae1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eadbu; recomp_jump(c, 0x46eae1u); return;
}

void fn_0046eae1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046eae1 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46eae1u; recomp_jump(c, 0x46eae4u); return;
}

void fn_0046eae4(X86 *RECOMP_CTX c) {
    {   /* 0046eae4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46eae4u; recomp_jump(c, 0x46eae5u); return;
}

void fn_0046eae5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046eae5 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46eae5u; recomp_jump(c, 0x46eae8u); return;
}

void fn_0046eae8(X86 *RECOMP_CTX c) {
    {   /* 0046eae8 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eaeeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eae8u; recomp_jump(c, 0x46eaeeu); return;
}

void fn_0046eaee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046eaee LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46eaeeu; recomp_jump(c, 0x46eaf1u); return;
}

void fn_0046eaf1(X86 *RECOMP_CTX c) {
    {   /* 0046eaf1 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eaf7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eaf1u; recomp_jump(c, 0x46eaf7u); return;
}

void fn_0046eaf7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046eaf7 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46eaf7u; recomp_jump(c, 0x46eafdu); return;
}

void fn_0046eafd(X86 *RECOMP_CTX c) {
    {   /* 0046eafd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46eafdu; recomp_jump(c, 0x46eafeu); return;
}

void fn_0046eafe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046eafe MOV ECX,ESI */
    c->eip = 0x46eafeu; recomp_jump(c, 0x46eb00u); return;
}

void fn_0046eb00(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046eb00 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46eb00u; recomp_jump(c, 0x46eb03u); return;
}

void fn_0046eb03(X86 *RECOMP_CTX c) {
    {   /* 0046eb03 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46eb08u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46eb03u; recomp_jump(c, 0x46eb08u); return;
}

void fn_0046eb08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046eb08 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46eb08u; recomp_jump(c, 0x46eb0bu); return;
}

void fn_0046eb0b(X86 *RECOMP_CTX c) {
    {   /* 0046eb0b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eb11u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eb0bu; recomp_jump(c, 0x46eb11u); return;
}

void fn_0046eb11(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046eb11 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46eb11u; recomp_jump(c, 0x46eb14u); return;
}

void fn_0046eb14(X86 *RECOMP_CTX c) {
    {   /* 0046eb14 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eb1au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eb14u; recomp_jump(c, 0x46eb1au); return;
}

void fn_0046eb1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046eb1a LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46eb1au; recomp_jump(c, 0x46eb20u); return;
}

void fn_0046eb20(X86 *RECOMP_CTX c) {
    {   /* 0046eb20 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eb26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eb20u; recomp_jump(c, 0x46eb26u); return;
}

void fn_0046eb26(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046eb26 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46eb26u; recomp_jump(c, 0x46eb29u); return;
}

void fn_0046eb29(X86 *RECOMP_CTX c) {
    {   /* 0046eb29 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eb2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eb29u; recomp_jump(c, 0x46eb2fu); return;
}

void fn_0046eb2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046eb2f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46eb2fu; recomp_jump(c, 0x46eb32u); return;
}

void fn_0046eb32(X86 *RECOMP_CTX c) {
    {   /* 0046eb32 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eb38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eb32u; recomp_jump(c, 0x46eb38u); return;
}

void fn_0046eb38(X86 *RECOMP_CTX c) {
    {   /* 0046eb38 PUSH 0x8a0934 */
        uint32_t v_ = 0x8a0934u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46eb38u; recomp_jump(c, 0x46eb3du); return;
}

void fn_0046eb3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046eb3d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46eb3du; recomp_jump(c, 0x46eb40u); return;
}

void fn_0046eb40(X86 *RECOMP_CTX c) {
    {   /* 0046eb40 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eb46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eb40u; recomp_jump(c, 0x46eb46u); return;
}

void fn_0046eb46(X86 *RECOMP_CTX c) {
    {   /* 0046eb46 PUSH 0x8a0920 */
        uint32_t v_ = 0x8a0920u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46eb46u; recomp_jump(c, 0x46eb4bu); return;
}

void fn_0046eb4b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046eb4b LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46eb4bu; recomp_jump(c, 0x46eb4eu); return;
}

void fn_0046eb4e(X86 *RECOMP_CTX c) {
    {   /* 0046eb4e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eb54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eb4eu; recomp_jump(c, 0x46eb54u); return;
}

void fn_0046eb54(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046eb54 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46eb54u; recomp_jump(c, 0x46eb57u); return;
}

void fn_0046eb57(X86 *RECOMP_CTX c) {
    {   /* 0046eb57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46eb57u; recomp_jump(c, 0x46eb58u); return;
}

void fn_0046eb58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046eb58 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46eb58u; recomp_jump(c, 0x46eb5eu); return;
}

void fn_0046eb5e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046eb5e MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46eb5eu; recomp_jump(c, 0x46eb64u); return;
}

void fn_0046eb64(X86 *RECOMP_CTX c) {
    {   /* 0046eb64 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eb6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eb64u; recomp_jump(c, 0x46eb6au); return;
}

void fn_0046eb6a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046eb6a LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46eb6au; recomp_jump(c, 0x46eb6du); return;
}

void fn_0046eb6d(X86 *RECOMP_CTX c) {
    {   /* 0046eb6d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46eb6du; recomp_jump(c, 0x46eb6eu); return;
}

void fn_0046eb6e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046eb6e LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46eb6eu; recomp_jump(c, 0x46eb71u); return;
}

void fn_0046eb71(X86 *RECOMP_CTX c) {
    {   /* 0046eb71 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eb77u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eb71u; recomp_jump(c, 0x46eb77u); return;
}

void fn_0046eb77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046eb77 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46eb77u; recomp_jump(c, 0x46eb7au); return;
}

void fn_0046eb7a(X86 *RECOMP_CTX c) {
    {   /* 0046eb7a CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eb80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eb7au; recomp_jump(c, 0x46eb80u); return;
}

void fn_0046eb80(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046eb80 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46eb80u; recomp_jump(c, 0x46eb86u); return;
}

void fn_0046eb86(X86 *RECOMP_CTX c) {
    {   /* 0046eb86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46eb86u; recomp_jump(c, 0x46eb87u); return;
}

void fn_0046eb87(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046eb87 MOV ECX,ESI */
    c->eip = 0x46eb87u; recomp_jump(c, 0x46eb89u); return;
}

void fn_0046eb89(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046eb89 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46eb89u; recomp_jump(c, 0x46eb8cu); return;
}

void fn_0046eb8c(X86 *RECOMP_CTX c) {
    {   /* 0046eb8c CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46eb91u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46eb8cu; recomp_jump(c, 0x46eb91u); return;
}

void fn_0046eb91(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046eb91 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46eb91u; recomp_jump(c, 0x46eb94u); return;
}

void fn_0046eb94(X86 *RECOMP_CTX c) {
    {   /* 0046eb94 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eb9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eb94u; recomp_jump(c, 0x46eb9au); return;
}

void fn_0046eb9a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046eb9a LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46eb9au; recomp_jump(c, 0x46eb9du); return;
}

void fn_0046eb9d(X86 *RECOMP_CTX c) {
    {   /* 0046eb9d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eba3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eb9du; recomp_jump(c, 0x46eba3u); return;
}

void fn_0046eba3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046eba3 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46eba3u; recomp_jump(c, 0x46eba9u); return;
}

void fn_0046eba9(X86 *RECOMP_CTX c) {
    {   /* 0046eba9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ebafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eba9u; recomp_jump(c, 0x46ebafu); return;
}

void fn_0046ebaf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ebaf LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ebafu; recomp_jump(c, 0x46ebb2u); return;
}

void fn_0046ebb2(X86 *RECOMP_CTX c) {
    {   /* 0046ebb2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ebb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ebb2u; recomp_jump(c, 0x46ebb8u); return;
}

void fn_0046ebb8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ebb8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ebb8u; recomp_jump(c, 0x46ebbbu); return;
}

void fn_0046ebbb(X86 *RECOMP_CTX c) {
    {   /* 0046ebbb CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ebc1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ebbbu; recomp_jump(c, 0x46ebc1u); return;
}

void fn_0046ebc1(X86 *RECOMP_CTX c) {
    {   /* 0046ebc1 PUSH 0x8a091c */
        uint32_t v_ = 0x8a091cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ebc1u; recomp_jump(c, 0x46ebc6u); return;
}

void fn_0046ebc6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ebc6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ebc6u; recomp_jump(c, 0x46ebc9u); return;
}

void fn_0046ebc9(X86 *RECOMP_CTX c) {
    {   /* 0046ebc9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ebcfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ebc9u; recomp_jump(c, 0x46ebcfu); return;
}

void fn_0046ebcf(X86 *RECOMP_CTX c) {
    {   /* 0046ebcf PUSH 0x8a0908 */
        uint32_t v_ = 0x8a0908u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ebcfu; recomp_jump(c, 0x46ebd4u); return;
}

void fn_0046ebd4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ebd4 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ebd4u; recomp_jump(c, 0x46ebd7u); return;
}

void fn_0046ebd7(X86 *RECOMP_CTX c) {
    {   /* 0046ebd7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ebddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ebd7u; recomp_jump(c, 0x46ebddu); return;
}

void fn_0046ebdd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ebdd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ebddu; recomp_jump(c, 0x46ebe0u); return;
}

void fn_0046ebe0(X86 *RECOMP_CTX c) {
    {   /* 0046ebe0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ebe0u; recomp_jump(c, 0x46ebe1u); return;
}

void fn_0046ebe1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046ebe1 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46ebe1u; recomp_jump(c, 0x46ebe7u); return;
}

void fn_0046ebe7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ebe7 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ebe7u; recomp_jump(c, 0x46ebedu); return;
}

void fn_0046ebed(X86 *RECOMP_CTX c) {
    {   /* 0046ebed CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ebf3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ebedu; recomp_jump(c, 0x46ebf3u); return;
}

void fn_0046ebf3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046ebf3 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ebf3u; recomp_jump(c, 0x46ebf6u); return;
}

void fn_0046ebf6(X86 *RECOMP_CTX c) {
    {   /* 0046ebf6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ebf6u; recomp_jump(c, 0x46ebf7u); return;
}

void fn_0046ebf7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ebf7 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ebf7u; recomp_jump(c, 0x46ebfau); return;
}

void fn_0046ebfa(X86 *RECOMP_CTX c) {
    {   /* 0046ebfa CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ec00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ebfau; recomp_jump(c, 0x46ec00u); return;
}

void fn_0046ec00(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046ec00 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46ec00u; recomp_jump(c, 0x46ec03u); return;
}

void fn_0046ec03(X86 *RECOMP_CTX c) {
    {   /* 0046ec03 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ec09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ec03u; recomp_jump(c, 0x46ec09u); return;
}

void fn_0046ec09(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046ec09 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46ec09u; recomp_jump(c, 0x46ec0fu); return;
}

void fn_0046ec0f(X86 *RECOMP_CTX c) {
    {   /* 0046ec0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ec0fu; recomp_jump(c, 0x46ec10u); return;
}

void fn_0046ec10(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ec10 MOV ECX,ESI */
    c->eip = 0x46ec10u; recomp_jump(c, 0x46ec12u); return;
}

void fn_0046ec12(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046ec12 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46ec12u; recomp_jump(c, 0x46ec15u); return;
}

void fn_0046ec15(X86 *RECOMP_CTX c) {
    {   /* 0046ec15 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ec1au);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46ec15u; recomp_jump(c, 0x46ec1au); return;
}

void fn_0046ec1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046ec1a LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46ec1au; recomp_jump(c, 0x46ec1du); return;
}

void fn_0046ec1d(X86 *RECOMP_CTX c) {
    {   /* 0046ec1d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ec23u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ec1du; recomp_jump(c, 0x46ec23u); return;
}

void fn_0046ec23(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ec23 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ec23u; recomp_jump(c, 0x46ec26u); return;
}

void fn_0046ec26(X86 *RECOMP_CTX c) {
    {   /* 0046ec26 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ec2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ec26u; recomp_jump(c, 0x46ec2cu); return;
}

void fn_0046ec2c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ec2c LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ec2cu; recomp_jump(c, 0x46ec32u); return;
}

void fn_0046ec32(X86 *RECOMP_CTX c) {
    {   /* 0046ec32 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ec38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ec32u; recomp_jump(c, 0x46ec38u); return;
}

void fn_0046ec38(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ec38 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ec38u; recomp_jump(c, 0x46ec3bu); return;
}

void fn_0046ec3b(X86 *RECOMP_CTX c) {
    {   /* 0046ec3b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ec41u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ec3bu; recomp_jump(c, 0x46ec41u); return;
}

void fn_0046ec41(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ec41 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ec41u; recomp_jump(c, 0x46ec44u); return;
}

void fn_0046ec44(X86 *RECOMP_CTX c) {
    {   /* 0046ec44 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ec4au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ec44u; recomp_jump(c, 0x46ec4au); return;
}

void fn_0046ec4a(X86 *RECOMP_CTX c) {
    {   /* 0046ec4a PUSH 0x8a0904 */
        uint32_t v_ = 0x8a0904u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ec4au; recomp_jump(c, 0x46ec4fu); return;
}

void fn_0046ec4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ec4f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ec4fu; recomp_jump(c, 0x46ec52u); return;
}

void fn_0046ec52(X86 *RECOMP_CTX c) {
    {   /* 0046ec52 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ec58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ec52u; recomp_jump(c, 0x46ec58u); return;
}

void fn_0046ec58(X86 *RECOMP_CTX c) {
    {   /* 0046ec58 PUSH 0x8a08f4 */
        uint32_t v_ = 0x8a08f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ec58u; recomp_jump(c, 0x46ec5du); return;
}

void fn_0046ec5d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ec5d LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ec5du; recomp_jump(c, 0x46ec60u); return;
}

void fn_0046ec60(X86 *RECOMP_CTX c) {
    {   /* 0046ec60 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ec66u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ec60u; recomp_jump(c, 0x46ec66u); return;
}

void fn_0046ec66(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ec66 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ec66u; recomp_jump(c, 0x46ec69u); return;
}

void fn_0046ec69(X86 *RECOMP_CTX c) {
    {   /* 0046ec69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ec69u; recomp_jump(c, 0x46ec6au); return;
}

void fn_0046ec6a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ec6a LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ec6au; recomp_jump(c, 0x46ec70u); return;
}

void fn_0046ec70(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046ec70 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46ec70u; recomp_jump(c, 0x46ec76u); return;
}

void fn_0046ec76(X86 *RECOMP_CTX c) {
    {   /* 0046ec76 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ec7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ec76u; recomp_jump(c, 0x46ec7cu); return;
}

void fn_0046ec7c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046ec7c LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ec7cu; recomp_jump(c, 0x46ec7fu); return;
}

void fn_0046ec7f(X86 *RECOMP_CTX c) {
    {   /* 0046ec7f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ec7fu; recomp_jump(c, 0x46ec80u); return;
}

void fn_0046ec80(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ec80 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ec80u; recomp_jump(c, 0x46ec83u); return;
}

void fn_0046ec83(X86 *RECOMP_CTX c) {
    {   /* 0046ec83 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ec89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ec83u; recomp_jump(c, 0x46ec89u); return;
}

void fn_0046ec89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046ec89 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46ec89u; recomp_jump(c, 0x46ec8cu); return;
}

void fn_0046ec8c(X86 *RECOMP_CTX c) {
    {   /* 0046ec8c CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ec92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ec8cu; recomp_jump(c, 0x46ec92u); return;
}

void fn_0046ec92(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046ec92 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46ec92u; recomp_jump(c, 0x46ec98u); return;
}

void fn_0046ec98(X86 *RECOMP_CTX c) {
    {   /* 0046ec98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ec98u; recomp_jump(c, 0x46ec99u); return;
}

void fn_0046ec99(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ec99 MOV ECX,ESI */
    c->eip = 0x46ec99u; recomp_jump(c, 0x46ec9bu); return;
}

void fn_0046ec9b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046ec9b MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46ec9bu; recomp_jump(c, 0x46ec9eu); return;
}

void fn_0046ec9e(X86 *RECOMP_CTX c) {
    {   /* 0046ec9e CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46eca3u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46ec9eu; recomp_jump(c, 0x46eca3u); return;
}

void fn_0046eca3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046eca3 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46eca3u; recomp_jump(c, 0x46eca6u); return;
}

void fn_0046eca6(X86 *RECOMP_CTX c) {
    {   /* 0046eca6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ecacu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eca6u; recomp_jump(c, 0x46ecacu); return;
}

void fn_0046ecac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ecac LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ecacu; recomp_jump(c, 0x46ecafu); return;
}

void fn_0046ecaf(X86 *RECOMP_CTX c) {
    {   /* 0046ecaf CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ecb5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ecafu; recomp_jump(c, 0x46ecb5u); return;
}

void fn_0046ecb5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ecb5 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ecb5u; recomp_jump(c, 0x46ecbbu); return;
}

void fn_0046ecbb(X86 *RECOMP_CTX c) {
    {   /* 0046ecbb CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ecc1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ecbbu; recomp_jump(c, 0x46ecc1u); return;
}

void fn_0046ecc1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ecc1 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ecc1u; recomp_jump(c, 0x46ecc4u); return;
}

void fn_0046ecc4(X86 *RECOMP_CTX c) {
    {   /* 0046ecc4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eccau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ecc4u; recomp_jump(c, 0x46eccau); return;
}

void fn_0046ecca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ecca LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46eccau; recomp_jump(c, 0x46eccdu); return;
}

void fn_0046eccd(X86 *RECOMP_CTX c) {
    {   /* 0046eccd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ecd3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eccdu; recomp_jump(c, 0x46ecd3u); return;
}

void fn_0046ecd3(X86 *RECOMP_CTX c) {
    {   /* 0046ecd3 PUSH 0x8a08f0 */
        uint32_t v_ = 0x8a08f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ecd3u; recomp_jump(c, 0x46ecd8u); return;
}

void fn_0046ecd8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ecd8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ecd8u; recomp_jump(c, 0x46ecdbu); return;
}

void fn_0046ecdb(X86 *RECOMP_CTX c) {
    {   /* 0046ecdb CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ece1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ecdbu; recomp_jump(c, 0x46ece1u); return;
}

void fn_0046ece1(X86 *RECOMP_CTX c) {
    {   /* 0046ece1 PUSH 0x8a08dc */
        uint32_t v_ = 0x8a08dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ece1u; recomp_jump(c, 0x46ece6u); return;
}

void fn_0046ece6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ece6 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ece6u; recomp_jump(c, 0x46ece9u); return;
}

void fn_0046ece9(X86 *RECOMP_CTX c) {
    {   /* 0046ece9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ecefu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ece9u; recomp_jump(c, 0x46ecefu); return;
}

void fn_0046ecef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ecef LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ecefu; recomp_jump(c, 0x46ecf2u); return;
}

void fn_0046ecf2(X86 *RECOMP_CTX c) {
    {   /* 0046ecf2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ecf2u; recomp_jump(c, 0x46ecf3u); return;
}

void fn_0046ecf3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ecf3 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ecf3u; recomp_jump(c, 0x46ecf9u); return;
}

void fn_0046ecf9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046ecf9 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46ecf9u; recomp_jump(c, 0x46ecffu); return;
}

void fn_0046ecff(X86 *RECOMP_CTX c) {
    {   /* 0046ecff CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ed05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ecffu; recomp_jump(c, 0x46ed05u); return;
}

void fn_0046ed05(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046ed05 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ed05u; recomp_jump(c, 0x46ed08u); return;
}

void fn_0046ed08(X86 *RECOMP_CTX c) {
    {   /* 0046ed08 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ed08u; recomp_jump(c, 0x46ed09u); return;
}

void fn_0046ed09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ed09 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ed09u; recomp_jump(c, 0x46ed0cu); return;
}

void fn_0046ed0c(X86 *RECOMP_CTX c) {
    {   /* 0046ed0c CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ed12u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ed0cu; recomp_jump(c, 0x46ed12u); return;
}

void fn_0046ed12(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046ed12 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46ed12u; recomp_jump(c, 0x46ed15u); return;
}

void fn_0046ed15(X86 *RECOMP_CTX c) {
    {   /* 0046ed15 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ed1bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ed15u; recomp_jump(c, 0x46ed1bu); return;
}

void fn_0046ed1b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046ed1b LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46ed1bu; recomp_jump(c, 0x46ed21u); return;
}

void fn_0046ed21(X86 *RECOMP_CTX c) {
    {   /* 0046ed21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ed21u; recomp_jump(c, 0x46ed22u); return;
}

void fn_0046ed22(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ed22 MOV ECX,ESI */
    c->eip = 0x46ed22u; recomp_jump(c, 0x46ed24u); return;
}

void fn_0046ed24(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046ed24 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46ed24u; recomp_jump(c, 0x46ed27u); return;
}

void fn_0046ed27(X86 *RECOMP_CTX c) {
    {   /* 0046ed27 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ed2cu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46ed27u; recomp_jump(c, 0x46ed2cu); return;
}

void fn_0046ed2c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046ed2c LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46ed2cu; recomp_jump(c, 0x46ed2fu); return;
}

void fn_0046ed2f(X86 *RECOMP_CTX c) {
    {   /* 0046ed2f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ed35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ed2fu; recomp_jump(c, 0x46ed35u); return;
}

void fn_0046ed35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ed35 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ed35u; recomp_jump(c, 0x46ed38u); return;
}

void fn_0046ed38(X86 *RECOMP_CTX c) {
    {   /* 0046ed38 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ed3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ed38u; recomp_jump(c, 0x46ed3eu); return;
}

void fn_0046ed3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ed3e LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ed3eu; recomp_jump(c, 0x46ed44u); return;
}

void fn_0046ed44(X86 *RECOMP_CTX c) {
    {   /* 0046ed44 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ed4au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ed44u; recomp_jump(c, 0x46ed4au); return;
}

void fn_0046ed4a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ed4a LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ed4au; recomp_jump(c, 0x46ed4du); return;
}

void fn_0046ed4d(X86 *RECOMP_CTX c) {
    {   /* 0046ed4d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ed53u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ed4du; recomp_jump(c, 0x46ed53u); return;
}

void fn_0046ed53(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ed53 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ed53u; recomp_jump(c, 0x46ed56u); return;
}

void fn_0046ed56(X86 *RECOMP_CTX c) {
    {   /* 0046ed56 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ed5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ed56u; recomp_jump(c, 0x46ed5cu); return;
}

void fn_0046ed5c(X86 *RECOMP_CTX c) {
    {   /* 0046ed5c PUSH 0x8a08d8 */
        uint32_t v_ = 0x8a08d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ed5cu; recomp_jump(c, 0x46ed61u); return;
}

void fn_0046ed61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ed61 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ed61u; recomp_jump(c, 0x46ed64u); return;
}

void fn_0046ed64(X86 *RECOMP_CTX c) {
    {   /* 0046ed64 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ed6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ed64u; recomp_jump(c, 0x46ed6au); return;
}

void fn_0046ed6a(X86 *RECOMP_CTX c) {
    {   /* 0046ed6a PUSH 0x8a08c4 */
        uint32_t v_ = 0x8a08c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ed6au; recomp_jump(c, 0x46ed6fu); return;
}

void fn_0046ed6f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ed6f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ed6fu; recomp_jump(c, 0x46ed72u); return;
}

void fn_0046ed72(X86 *RECOMP_CTX c) {
    {   /* 0046ed72 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ed78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ed72u; recomp_jump(c, 0x46ed78u); return;
}

void fn_0046ed78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ed78 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ed78u; recomp_jump(c, 0x46ed7bu); return;
}

void fn_0046ed7b(X86 *RECOMP_CTX c) {
    {   /* 0046ed7b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ed7bu; recomp_jump(c, 0x46ed7cu); return;
}

void fn_0046ed7c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ed7c LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ed7cu; recomp_jump(c, 0x46ed82u); return;
}

void fn_0046ed82(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046ed82 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46ed82u; recomp_jump(c, 0x46ed88u); return;
}

void fn_0046ed88(X86 *RECOMP_CTX c) {
    {   /* 0046ed88 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ed8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ed88u; recomp_jump(c, 0x46ed8eu); return;
}

void fn_0046ed8e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046ed8e LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ed8eu; recomp_jump(c, 0x46ed91u); return;
}

void fn_0046ed91(X86 *RECOMP_CTX c) {
    {   /* 0046ed91 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ed91u; recomp_jump(c, 0x46ed92u); return;
}

void fn_0046ed92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ed92 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ed92u; recomp_jump(c, 0x46ed95u); return;
}

void fn_0046ed95(X86 *RECOMP_CTX c) {
    {   /* 0046ed95 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ed9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ed95u; recomp_jump(c, 0x46ed9bu); return;
}

void fn_0046ed9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046ed9b LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46ed9bu; recomp_jump(c, 0x46ed9eu); return;
}

void fn_0046ed9e(X86 *RECOMP_CTX c) {
    {   /* 0046ed9e CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eda4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ed9eu; recomp_jump(c, 0x46eda4u); return;
}

void fn_0046eda4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046eda4 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46eda4u; recomp_jump(c, 0x46edaau); return;
}

void fn_0046edaa(X86 *RECOMP_CTX c) {
    {   /* 0046edaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46edaau; recomp_jump(c, 0x46edabu); return;
}

void fn_0046edab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046edab MOV ECX,ESI */
    c->eip = 0x46edabu; recomp_jump(c, 0x46edadu); return;
}

void fn_0046edad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046edad MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46edadu; recomp_jump(c, 0x46edb0u); return;
}

void fn_0046edb0(X86 *RECOMP_CTX c) {
    {   /* 0046edb0 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46edb5u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46edb0u; recomp_jump(c, 0x46edb5u); return;
}

void fn_0046edb5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046edb5 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46edb5u; recomp_jump(c, 0x46edb8u); return;
}

void fn_0046edb8(X86 *RECOMP_CTX c) {
    {   /* 0046edb8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46edbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46edb8u; recomp_jump(c, 0x46edbeu); return;
}

void fn_0046edbe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046edbe LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46edbeu; recomp_jump(c, 0x46edc1u); return;
}

void fn_0046edc1(X86 *RECOMP_CTX c) {
    {   /* 0046edc1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46edc7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46edc1u; recomp_jump(c, 0x46edc7u); return;
}

void fn_0046edc7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046edc7 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46edc7u; recomp_jump(c, 0x46edcdu); return;
}

void fn_0046edcd(X86 *RECOMP_CTX c) {
    {   /* 0046edcd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46edd3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46edcdu; recomp_jump(c, 0x46edd3u); return;
}

void fn_0046edd3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046edd3 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46edd3u; recomp_jump(c, 0x46edd6u); return;
}

void fn_0046edd6(X86 *RECOMP_CTX c) {
    {   /* 0046edd6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eddcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46edd6u; recomp_jump(c, 0x46eddcu); return;
}

void fn_0046eddc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046eddc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46eddcu; recomp_jump(c, 0x46eddfu); return;
}

void fn_0046eddf(X86 *RECOMP_CTX c) {
    {   /* 0046eddf CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ede5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eddfu; recomp_jump(c, 0x46ede5u); return;
}

void fn_0046ede5(X86 *RECOMP_CTX c) {
    {   /* 0046ede5 PUSH 0x8a08c0 */
        uint32_t v_ = 0x8a08c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ede5u; recomp_jump(c, 0x46edeau); return;
}

void fn_0046edea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046edea LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46edeau; recomp_jump(c, 0x46ededu); return;
}

void fn_0046eded(X86 *RECOMP_CTX c) {
    {   /* 0046eded CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46edf3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ededu; recomp_jump(c, 0x46edf3u); return;
}

void fn_0046edf3(X86 *RECOMP_CTX c) {
    {   /* 0046edf3 PUSH 0x8a08ac */
        uint32_t v_ = 0x8a08acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46edf3u; recomp_jump(c, 0x46edf8u); return;
}

void fn_0046edf8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046edf8 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46edf8u; recomp_jump(c, 0x46edfbu); return;
}

void fn_0046edfb(X86 *RECOMP_CTX c) {
    {   /* 0046edfb CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ee01u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46edfbu; recomp_jump(c, 0x46ee01u); return;
}

void fn_0046ee01(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ee01 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ee01u; recomp_jump(c, 0x46ee04u); return;
}

void fn_0046ee04(X86 *RECOMP_CTX c) {
    {   /* 0046ee04 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ee04u; recomp_jump(c, 0x46ee05u); return;
}

void fn_0046ee05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ee05 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ee05u; recomp_jump(c, 0x46ee0bu); return;
}

void fn_0046ee0b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046ee0b MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46ee0bu; recomp_jump(c, 0x46ee11u); return;
}

void fn_0046ee11(X86 *RECOMP_CTX c) {
    {   /* 0046ee11 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ee17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ee11u; recomp_jump(c, 0x46ee17u); return;
}

void fn_0046ee17(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046ee17 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ee17u; recomp_jump(c, 0x46ee1au); return;
}

void fn_0046ee1a(X86 *RECOMP_CTX c) {
    {   /* 0046ee1a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ee1au; recomp_jump(c, 0x46ee1bu); return;
}

void fn_0046ee1b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ee1b LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ee1bu; recomp_jump(c, 0x46ee1eu); return;
}

void fn_0046ee1e(X86 *RECOMP_CTX c) {
    {   /* 0046ee1e CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ee24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ee1eu; recomp_jump(c, 0x46ee24u); return;
}

void fn_0046ee24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046ee24 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46ee24u; recomp_jump(c, 0x46ee27u); return;
}

void fn_0046ee27(X86 *RECOMP_CTX c) {
    {   /* 0046ee27 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ee2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ee27u; recomp_jump(c, 0x46ee2du); return;
}

void fn_0046ee2d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046ee2d LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46ee2du; recomp_jump(c, 0x46ee33u); return;
}

void fn_0046ee33(X86 *RECOMP_CTX c) {
    {   /* 0046ee33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ee33u; recomp_jump(c, 0x46ee34u); return;
}

void fn_0046ee34(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ee34 MOV ECX,ESI */
    c->eip = 0x46ee34u; recomp_jump(c, 0x46ee36u); return;
}

void fn_0046ee36(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046ee36 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46ee36u; recomp_jump(c, 0x46ee39u); return;
}

void fn_0046ee39(X86 *RECOMP_CTX c) {
    {   /* 0046ee39 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ee3eu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46ee39u; recomp_jump(c, 0x46ee3eu); return;
}

void fn_0046ee3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046ee3e LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46ee3eu; recomp_jump(c, 0x46ee41u); return;
}

void fn_0046ee41(X86 *RECOMP_CTX c) {
    {   /* 0046ee41 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ee47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ee41u; recomp_jump(c, 0x46ee47u); return;
}

void fn_0046ee47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ee47 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ee47u; recomp_jump(c, 0x46ee4au); return;
}

void fn_0046ee4a(X86 *RECOMP_CTX c) {
    {   /* 0046ee4a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ee50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ee4au; recomp_jump(c, 0x46ee50u); return;
}

void fn_0046ee50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ee50 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ee50u; recomp_jump(c, 0x46ee56u); return;
}

void fn_0046ee56(X86 *RECOMP_CTX c) {
    {   /* 0046ee56 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ee5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ee56u; recomp_jump(c, 0x46ee5cu); return;
}

void fn_0046ee5c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ee5c LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ee5cu; recomp_jump(c, 0x46ee5fu); return;
}

void fn_0046ee5f(X86 *RECOMP_CTX c) {
    {   /* 0046ee5f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ee65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ee5fu; recomp_jump(c, 0x46ee65u); return;
}

void fn_0046ee65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ee65 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ee65u; recomp_jump(c, 0x46ee68u); return;
}

void fn_0046ee68(X86 *RECOMP_CTX c) {
    {   /* 0046ee68 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ee6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ee68u; recomp_jump(c, 0x46ee6eu); return;
}

void fn_0046ee6e(X86 *RECOMP_CTX c) {
    {   /* 0046ee6e PUSH 0x8a08a8 */
        uint32_t v_ = 0x8a08a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ee6eu; recomp_jump(c, 0x46ee73u); return;
}

void fn_0046ee73(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ee73 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ee73u; recomp_jump(c, 0x46ee76u); return;
}

void fn_0046ee76(X86 *RECOMP_CTX c) {
    {   /* 0046ee76 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ee7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ee76u; recomp_jump(c, 0x46ee7cu); return;
}

void fn_0046ee7c(X86 *RECOMP_CTX c) {
    {   /* 0046ee7c PUSH 0x8a0898 */
        uint32_t v_ = 0x8a0898u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ee7cu; recomp_jump(c, 0x46ee81u); return;
}

void fn_0046ee81(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ee81 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ee81u; recomp_jump(c, 0x46ee84u); return;
}

void fn_0046ee84(X86 *RECOMP_CTX c) {
    {   /* 0046ee84 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ee8au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ee84u; recomp_jump(c, 0x46ee8au); return;
}

void fn_0046ee8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ee8a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ee8au; recomp_jump(c, 0x46ee8du); return;
}

void fn_0046ee8d(X86 *RECOMP_CTX c) {
    {   /* 0046ee8d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ee8du; recomp_jump(c, 0x46ee8eu); return;
}

void fn_0046ee8e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ee8e LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ee8eu; recomp_jump(c, 0x46ee94u); return;
}

void fn_0046ee94(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046ee94 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46ee94u; recomp_jump(c, 0x46ee9au); return;
}

void fn_0046ee9a(X86 *RECOMP_CTX c) {
    {   /* 0046ee9a CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eea0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ee9au; recomp_jump(c, 0x46eea0u); return;
}

void fn_0046eea0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046eea0 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46eea0u; recomp_jump(c, 0x46eea3u); return;
}

void fn_0046eea3(X86 *RECOMP_CTX c) {
    {   /* 0046eea3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46eea3u; recomp_jump(c, 0x46eea4u); return;
}

void fn_0046eea4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046eea4 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46eea4u; recomp_jump(c, 0x46eea7u); return;
}

void fn_0046eea7(X86 *RECOMP_CTX c) {
    {   /* 0046eea7 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eeadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eea7u; recomp_jump(c, 0x46eeadu); return;
}

void fn_0046eead(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046eead LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46eeadu; recomp_jump(c, 0x46eeb0u); return;
}

void fn_0046eeb0(X86 *RECOMP_CTX c) {
    {   /* 0046eeb0 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46eeb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eeb0u; recomp_jump(c, 0x46eeb6u); return;
}

void fn_0046eeb6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046eeb6 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46eeb6u; recomp_jump(c, 0x46eebcu); return;
}

void fn_0046eebc(X86 *RECOMP_CTX c) {
    {   /* 0046eebc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46eebcu; recomp_jump(c, 0x46eebdu); return;
}

void fn_0046eebd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046eebd MOV ECX,ESI */
    c->eip = 0x46eebdu; recomp_jump(c, 0x46eebfu); return;
}

void fn_0046eebf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046eebf MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46eebfu; recomp_jump(c, 0x46eec2u); return;
}

void fn_0046eec2(X86 *RECOMP_CTX c) {
    {   /* 0046eec2 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46eec7u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46eec2u; recomp_jump(c, 0x46eec7u); return;
}

void fn_0046eec7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046eec7 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46eec7u; recomp_jump(c, 0x46eecau); return;
}

void fn_0046eeca(X86 *RECOMP_CTX c) {
    {   /* 0046eeca CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eed0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eecau; recomp_jump(c, 0x46eed0u); return;
}

void fn_0046eed0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046eed0 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46eed0u; recomp_jump(c, 0x46eed3u); return;
}

void fn_0046eed3(X86 *RECOMP_CTX c) {
    {   /* 0046eed3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eed9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eed3u; recomp_jump(c, 0x46eed9u); return;
}

void fn_0046eed9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046eed9 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46eed9u; recomp_jump(c, 0x46eedfu); return;
}

void fn_0046eedf(X86 *RECOMP_CTX c) {
    {   /* 0046eedf CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eee5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eedfu; recomp_jump(c, 0x46eee5u); return;
}

void fn_0046eee5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046eee5 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46eee5u; recomp_jump(c, 0x46eee8u); return;
}

void fn_0046eee8(X86 *RECOMP_CTX c) {
    {   /* 0046eee8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eeeeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eee8u; recomp_jump(c, 0x46eeeeu); return;
}

void fn_0046eeee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046eeee LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46eeeeu; recomp_jump(c, 0x46eef1u); return;
}

void fn_0046eef1(X86 *RECOMP_CTX c) {
    {   /* 0046eef1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eef7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eef1u; recomp_jump(c, 0x46eef7u); return;
}

void fn_0046eef7(X86 *RECOMP_CTX c) {
    {   /* 0046eef7 PUSH 0x8a0894 */
        uint32_t v_ = 0x8a0894u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46eef7u; recomp_jump(c, 0x46eefcu); return;
}

void fn_0046eefc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046eefc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46eefcu; recomp_jump(c, 0x46eeffu); return;
}

void fn_0046eeff(X86 *RECOMP_CTX c) {
    {   /* 0046eeff CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ef05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eeffu; recomp_jump(c, 0x46ef05u); return;
}

void fn_0046ef05(X86 *RECOMP_CTX c) {
    {   /* 0046ef05 PUSH 0x8a0884 */
        uint32_t v_ = 0x8a0884u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ef05u; recomp_jump(c, 0x46ef0au); return;
}

void fn_0046ef0a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ef0a LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ef0au; recomp_jump(c, 0x46ef0du); return;
}

void fn_0046ef0d(X86 *RECOMP_CTX c) {
    {   /* 0046ef0d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ef13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ef0du; recomp_jump(c, 0x46ef13u); return;
}

void fn_0046ef13(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ef13 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ef13u; recomp_jump(c, 0x46ef16u); return;
}

void fn_0046ef16(X86 *RECOMP_CTX c) {
    {   /* 0046ef16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ef16u; recomp_jump(c, 0x46ef17u); return;
}

void fn_0046ef17(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ef17 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ef17u; recomp_jump(c, 0x46ef1du); return;
}

void fn_0046ef1d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046ef1d MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46ef1du; recomp_jump(c, 0x46ef23u); return;
}

void fn_0046ef23(X86 *RECOMP_CTX c) {
    {   /* 0046ef23 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ef29u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ef23u; recomp_jump(c, 0x46ef29u); return;
}

void fn_0046ef29(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046ef29 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ef29u; recomp_jump(c, 0x46ef2cu); return;
}

void fn_0046ef2c(X86 *RECOMP_CTX c) {
    {   /* 0046ef2c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ef2cu; recomp_jump(c, 0x46ef2du); return;
}

void fn_0046ef2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ef2d LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ef2du; recomp_jump(c, 0x46ef30u); return;
}

void fn_0046ef30(X86 *RECOMP_CTX c) {
    {   /* 0046ef30 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ef36u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ef30u; recomp_jump(c, 0x46ef36u); return;
}

void fn_0046ef36(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046ef36 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46ef36u; recomp_jump(c, 0x46ef39u); return;
}

void fn_0046ef39(X86 *RECOMP_CTX c) {
    {   /* 0046ef39 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ef3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ef39u; recomp_jump(c, 0x46ef3fu); return;
}

void fn_0046ef3f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046ef3f LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46ef3fu; recomp_jump(c, 0x46ef45u); return;
}

void fn_0046ef45(X86 *RECOMP_CTX c) {
    {   /* 0046ef45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ef45u; recomp_jump(c, 0x46ef46u); return;
}

void fn_0046ef46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046ef46 MOV ECX,ESI */
    c->eip = 0x46ef46u; recomp_jump(c, 0x46ef48u); return;
}

void fn_0046ef48(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046ef48 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46ef48u; recomp_jump(c, 0x46ef4bu); return;
}

void fn_0046ef4b(X86 *RECOMP_CTX c) {
    {   /* 0046ef4b CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ef50u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46ef4bu; recomp_jump(c, 0x46ef50u); return;
}

void fn_0046ef50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046ef50 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46ef50u; recomp_jump(c, 0x46ef53u); return;
}

void fn_0046ef53(X86 *RECOMP_CTX c) {
    {   /* 0046ef53 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ef59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ef53u; recomp_jump(c, 0x46ef59u); return;
}

void fn_0046ef59(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046ef59 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46ef59u; recomp_jump(c, 0x46ef5cu); return;
}

void fn_0046ef5c(X86 *RECOMP_CTX c) {
    {   /* 0046ef5c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ef62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ef5cu; recomp_jump(c, 0x46ef62u); return;
}

void fn_0046ef62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046ef62 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46ef62u; recomp_jump(c, 0x46ef68u); return;
}

void fn_0046ef68(X86 *RECOMP_CTX c) {
    {   /* 0046ef68 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ef6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ef68u; recomp_jump(c, 0x46ef6eu); return;
}

void fn_0046ef6e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ef6e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ef6eu; recomp_jump(c, 0x46ef71u); return;
}

void fn_0046ef71(X86 *RECOMP_CTX c) {
    {   /* 0046ef71 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ef77u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ef71u; recomp_jump(c, 0x46ef77u); return;
}

void fn_0046ef77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ef77 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ef77u; recomp_jump(c, 0x46ef7au); return;
}

void fn_0046ef7a(X86 *RECOMP_CTX c) {
    {   /* 0046ef7a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ef80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ef7au; recomp_jump(c, 0x46ef80u); return;
}

void fn_0046ef80(X86 *RECOMP_CTX c) {
    {   /* 0046ef80 PUSH 0x8a0880 */
        uint32_t v_ = 0x8a0880u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ef80u; recomp_jump(c, 0x46ef85u); return;
}

void fn_0046ef85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ef85 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ef85u; recomp_jump(c, 0x46ef88u); return;
}

void fn_0046ef88(X86 *RECOMP_CTX c) {
    {   /* 0046ef88 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ef8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ef88u; recomp_jump(c, 0x46ef8eu); return;
}

void fn_0046ef8e(X86 *RECOMP_CTX c) {
    {   /* 0046ef8e PUSH 0x8a086c */
        uint32_t v_ = 0x8a086cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ef8eu; recomp_jump(c, 0x46ef93u); return;
}

void fn_0046ef93(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046ef93 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46ef93u; recomp_jump(c, 0x46ef96u); return;
}

void fn_0046ef96(X86 *RECOMP_CTX c) {
    {   /* 0046ef96 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46ef9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46ef96u; recomp_jump(c, 0x46ef9cu); return;
}

void fn_0046ef9c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ef9c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46ef9cu; recomp_jump(c, 0x46ef9fu); return;
}

void fn_0046ef9f(X86 *RECOMP_CTX c) {
    {   /* 0046ef9f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46ef9fu; recomp_jump(c, 0x46efa0u); return;
}

void fn_0046efa0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046efa0 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46efa0u; recomp_jump(c, 0x46efa6u); return;
}

void fn_0046efa6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046efa6 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46efa6u; recomp_jump(c, 0x46efacu); return;
}

void fn_0046efac(X86 *RECOMP_CTX c) {
    {   /* 0046efac CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46efb2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46efacu; recomp_jump(c, 0x46efb2u); return;
}

void fn_0046efb2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046efb2 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46efb2u; recomp_jump(c, 0x46efb5u); return;
}

void fn_0046efb5(X86 *RECOMP_CTX c) {
    {   /* 0046efb5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46efb5u; recomp_jump(c, 0x46efb6u); return;
}

void fn_0046efb6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046efb6 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46efb6u; recomp_jump(c, 0x46efb9u); return;
}

void fn_0046efb9(X86 *RECOMP_CTX c) {
    {   /* 0046efb9 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46efbfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46efb9u; recomp_jump(c, 0x46efbfu); return;
}

void fn_0046efbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046efbf LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46efbfu; recomp_jump(c, 0x46efc2u); return;
}

void fn_0046efc2(X86 *RECOMP_CTX c) {
    {   /* 0046efc2 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46efc8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46efc2u; recomp_jump(c, 0x46efc8u); return;
}

void fn_0046efc8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046efc8 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46efc8u; recomp_jump(c, 0x46efceu); return;
}

void fn_0046efce(X86 *RECOMP_CTX c) {
    {   /* 0046efce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46efceu; recomp_jump(c, 0x46efcfu); return;
}

void fn_0046efcf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046efcf MOV ECX,ESI */
    c->eip = 0x46efcfu; recomp_jump(c, 0x46efd1u); return;
}

void fn_0046efd1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046efd1 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46efd1u; recomp_jump(c, 0x46efd4u); return;
}

void fn_0046efd4(X86 *RECOMP_CTX c) {
    {   /* 0046efd4 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46efd9u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46efd4u; recomp_jump(c, 0x46efd9u); return;
}

void fn_0046efd9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046efd9 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46efd9u; recomp_jump(c, 0x46efdcu); return;
}

void fn_0046efdc(X86 *RECOMP_CTX c) {
    {   /* 0046efdc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46efe2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46efdcu; recomp_jump(c, 0x46efe2u); return;
}

void fn_0046efe2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046efe2 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46efe2u; recomp_jump(c, 0x46efe5u); return;
}

void fn_0046efe5(X86 *RECOMP_CTX c) {
    {   /* 0046efe5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46efebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46efe5u; recomp_jump(c, 0x46efebu); return;
}

void fn_0046efeb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046efeb LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46efebu; recomp_jump(c, 0x46eff1u); return;
}

void fn_0046eff1(X86 *RECOMP_CTX c) {
    {   /* 0046eff1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46eff7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46eff1u; recomp_jump(c, 0x46eff7u); return;
}

void fn_0046eff7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046eff7 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46eff7u; recomp_jump(c, 0x46effau); return;
}

void fn_0046effa(X86 *RECOMP_CTX c) {
    {   /* 0046effa CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f000u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46effau; recomp_jump(c, 0x46f000u); return;
}

void fn_0046f000(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f000 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f000u; recomp_jump(c, 0x46f003u); return;
}

void fn_0046f003(X86 *RECOMP_CTX c) {
    {   /* 0046f003 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f009u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f003u; recomp_jump(c, 0x46f009u); return;
}

void fn_0046f009(X86 *RECOMP_CTX c) {
    {   /* 0046f009 PUSH 0x8a0868 */
        uint32_t v_ = 0x8a0868u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f009u; recomp_jump(c, 0x46f00eu); return;
}

void fn_0046f00e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f00e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f00eu; recomp_jump(c, 0x46f011u); return;
}

void fn_0046f011(X86 *RECOMP_CTX c) {
    {   /* 0046f011 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f017u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f011u; recomp_jump(c, 0x46f017u); return;
}

void fn_0046f017(X86 *RECOMP_CTX c) {
    {   /* 0046f017 PUSH 0x8a0854 */
        uint32_t v_ = 0x8a0854u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f017u; recomp_jump(c, 0x46f01cu); return;
}

void fn_0046f01c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f01c LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f01cu; recomp_jump(c, 0x46f01fu); return;
}

void fn_0046f01f(X86 *RECOMP_CTX c) {
    {   /* 0046f01f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f025u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f01fu; recomp_jump(c, 0x46f025u); return;
}

void fn_0046f025(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f025 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f025u; recomp_jump(c, 0x46f028u); return;
}

void fn_0046f028(X86 *RECOMP_CTX c) {
    {   /* 0046f028 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f028u; recomp_jump(c, 0x46f029u); return;
}

void fn_0046f029(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f029 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f029u; recomp_jump(c, 0x46f02fu); return;
}

void fn_0046f02f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f02f MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f02fu; recomp_jump(c, 0x46f035u); return;
}

void fn_0046f035(X86 *RECOMP_CTX c) {
    {   /* 0046f035 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f03bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f035u; recomp_jump(c, 0x46f03bu); return;
}

void fn_0046f03b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f03b LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f03bu; recomp_jump(c, 0x46f03eu); return;
}

void fn_0046f03e(X86 *RECOMP_CTX c) {
    {   /* 0046f03e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f03eu; recomp_jump(c, 0x46f03fu); return;
}

void fn_0046f03f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f03f LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f03fu; recomp_jump(c, 0x46f042u); return;
}

void fn_0046f042(X86 *RECOMP_CTX c) {
    {   /* 0046f042 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f048u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f042u; recomp_jump(c, 0x46f048u); return;
}

void fn_0046f048(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f048 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f048u; recomp_jump(c, 0x46f04bu); return;
}

void fn_0046f04b(X86 *RECOMP_CTX c) {
    {   /* 0046f04b CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f051u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f04bu; recomp_jump(c, 0x46f051u); return;
}

void fn_0046f051(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f051 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f051u; recomp_jump(c, 0x46f057u); return;
}

void fn_0046f057(X86 *RECOMP_CTX c) {
    {   /* 0046f057 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f057u; recomp_jump(c, 0x46f058u); return;
}

void fn_0046f058(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f058 MOV ECX,ESI */
    c->eip = 0x46f058u; recomp_jump(c, 0x46f05au); return;
}

void fn_0046f05a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f05a MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f05au; recomp_jump(c, 0x46f05du); return;
}

void fn_0046f05d(X86 *RECOMP_CTX c) {
    {   /* 0046f05d CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f062u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f05du; recomp_jump(c, 0x46f062u); return;
}

void fn_0046f062(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f062 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f062u; recomp_jump(c, 0x46f065u); return;
}

void fn_0046f065(X86 *RECOMP_CTX c) {
    {   /* 0046f065 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f06bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f065u; recomp_jump(c, 0x46f06bu); return;
}

void fn_0046f06b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f06b LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f06bu; recomp_jump(c, 0x46f06eu); return;
}

void fn_0046f06e(X86 *RECOMP_CTX c) {
    {   /* 0046f06e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f074u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f06eu; recomp_jump(c, 0x46f074u); return;
}

void fn_0046f074(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f074 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f074u; recomp_jump(c, 0x46f07au); return;
}

void fn_0046f07a(X86 *RECOMP_CTX c) {
    {   /* 0046f07a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f080u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f07au; recomp_jump(c, 0x46f080u); return;
}

void fn_0046f080(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f080 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f080u; recomp_jump(c, 0x46f083u); return;
}

void fn_0046f083(X86 *RECOMP_CTX c) {
    {   /* 0046f083 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f089u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f083u; recomp_jump(c, 0x46f089u); return;
}

void fn_0046f089(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f089 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f089u; recomp_jump(c, 0x46f08cu); return;
}

void fn_0046f08c(X86 *RECOMP_CTX c) {
    {   /* 0046f08c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f092u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f08cu; recomp_jump(c, 0x46f092u); return;
}

void fn_0046f092(X86 *RECOMP_CTX c) {
    {   /* 0046f092 PUSH 0x8a0850 */
        uint32_t v_ = 0x8a0850u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f092u; recomp_jump(c, 0x46f097u); return;
}

void fn_0046f097(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f097 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f097u; recomp_jump(c, 0x46f09au); return;
}

void fn_0046f09a(X86 *RECOMP_CTX c) {
    {   /* 0046f09a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f0a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f09au; recomp_jump(c, 0x46f0a0u); return;
}

void fn_0046f0a0(X86 *RECOMP_CTX c) {
    {   /* 0046f0a0 PUSH 0x8a083c */
        uint32_t v_ = 0x8a083cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f0a0u; recomp_jump(c, 0x46f0a5u); return;
}

void fn_0046f0a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f0a5 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f0a5u; recomp_jump(c, 0x46f0a8u); return;
}

void fn_0046f0a8(X86 *RECOMP_CTX c) {
    {   /* 0046f0a8 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f0aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f0a8u; recomp_jump(c, 0x46f0aeu); return;
}

void fn_0046f0ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f0ae LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f0aeu; recomp_jump(c, 0x46f0b1u); return;
}

void fn_0046f0b1(X86 *RECOMP_CTX c) {
    {   /* 0046f0b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f0b1u; recomp_jump(c, 0x46f0b2u); return;
}

void fn_0046f0b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f0b2 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f0b2u; recomp_jump(c, 0x46f0b8u); return;
}

void fn_0046f0b8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f0b8 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f0b8u; recomp_jump(c, 0x46f0beu); return;
}

void fn_0046f0be(X86 *RECOMP_CTX c) {
    {   /* 0046f0be CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f0c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f0beu; recomp_jump(c, 0x46f0c4u); return;
}

void fn_0046f0c4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f0c4 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f0c4u; recomp_jump(c, 0x46f0c7u); return;
}

void fn_0046f0c7(X86 *RECOMP_CTX c) {
    {   /* 0046f0c7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f0c7u; recomp_jump(c, 0x46f0c8u); return;
}

void fn_0046f0c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f0c8 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f0c8u; recomp_jump(c, 0x46f0cbu); return;
}

void fn_0046f0cb(X86 *RECOMP_CTX c) {
    {   /* 0046f0cb CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f0d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f0cbu; recomp_jump(c, 0x46f0d1u); return;
}

void fn_0046f0d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f0d1 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f0d1u; recomp_jump(c, 0x46f0d4u); return;
}

void fn_0046f0d4(X86 *RECOMP_CTX c) {
    {   /* 0046f0d4 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f0dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f0d4u; recomp_jump(c, 0x46f0dau); return;
}

void fn_0046f0da(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f0da LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f0dau; recomp_jump(c, 0x46f0e0u); return;
}

void fn_0046f0e0(X86 *RECOMP_CTX c) {
    {   /* 0046f0e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f0e0u; recomp_jump(c, 0x46f0e1u); return;
}

void fn_0046f0e1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f0e1 MOV ECX,ESI */
    c->eip = 0x46f0e1u; recomp_jump(c, 0x46f0e3u); return;
}

void fn_0046f0e3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f0e3 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f0e3u; recomp_jump(c, 0x46f0e6u); return;
}

void fn_0046f0e6(X86 *RECOMP_CTX c) {
    {   /* 0046f0e6 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f0ebu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f0e6u; recomp_jump(c, 0x46f0ebu); return;
}

void fn_0046f0eb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f0eb LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f0ebu; recomp_jump(c, 0x46f0eeu); return;
}

void fn_0046f0ee(X86 *RECOMP_CTX c) {
    {   /* 0046f0ee CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f0f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f0eeu; recomp_jump(c, 0x46f0f4u); return;
}

void fn_0046f0f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f0f4 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f0f4u; recomp_jump(c, 0x46f0f7u); return;
}

void fn_0046f0f7(X86 *RECOMP_CTX c) {
    {   /* 0046f0f7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f0fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f0f7u; recomp_jump(c, 0x46f0fdu); return;
}

void fn_0046f0fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f0fd LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f0fdu; recomp_jump(c, 0x46f103u); return;
}

void fn_0046f103(X86 *RECOMP_CTX c) {
    {   /* 0046f103 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f109u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f103u; recomp_jump(c, 0x46f109u); return;
}

void fn_0046f109(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f109 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f109u; recomp_jump(c, 0x46f10cu); return;
}

void fn_0046f10c(X86 *RECOMP_CTX c) {
    {   /* 0046f10c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f112u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f10cu; recomp_jump(c, 0x46f112u); return;
}

void fn_0046f112(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f112 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f112u; recomp_jump(c, 0x46f115u); return;
}

void fn_0046f115(X86 *RECOMP_CTX c) {
    {   /* 0046f115 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f11bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f115u; recomp_jump(c, 0x46f11bu); return;
}

void fn_0046f11b(X86 *RECOMP_CTX c) {
    {   /* 0046f11b PUSH 0x8a0838 */
        uint32_t v_ = 0x8a0838u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f11bu; recomp_jump(c, 0x46f120u); return;
}

void fn_0046f120(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f120 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f120u; recomp_jump(c, 0x46f123u); return;
}

void fn_0046f123(X86 *RECOMP_CTX c) {
    {   /* 0046f123 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f129u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f123u; recomp_jump(c, 0x46f129u); return;
}

void fn_0046f129(X86 *RECOMP_CTX c) {
    {   /* 0046f129 PUSH 0x8a0824 */
        uint32_t v_ = 0x8a0824u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f129u; recomp_jump(c, 0x46f12eu); return;
}

void fn_0046f12e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f12e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f12eu; recomp_jump(c, 0x46f131u); return;
}

void fn_0046f131(X86 *RECOMP_CTX c) {
    {   /* 0046f131 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f137u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f131u; recomp_jump(c, 0x46f137u); return;
}

void fn_0046f137(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f137 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f137u; recomp_jump(c, 0x46f13au); return;
}

void fn_0046f13a(X86 *RECOMP_CTX c) {
    {   /* 0046f13a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f13au; recomp_jump(c, 0x46f13bu); return;
}

void fn_0046f13b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f13b LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f13bu; recomp_jump(c, 0x46f141u); return;
}

void fn_0046f141(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f141 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f141u; recomp_jump(c, 0x46f147u); return;
}

void fn_0046f147(X86 *RECOMP_CTX c) {
    {   /* 0046f147 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f14du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f147u; recomp_jump(c, 0x46f14du); return;
}

void fn_0046f14d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f14d LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f14du; recomp_jump(c, 0x46f150u); return;
}

void fn_0046f150(X86 *RECOMP_CTX c) {
    {   /* 0046f150 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f150u; recomp_jump(c, 0x46f151u); return;
}

void fn_0046f151(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f151 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f151u; recomp_jump(c, 0x46f154u); return;
}

void fn_0046f154(X86 *RECOMP_CTX c) {
    {   /* 0046f154 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f15au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f154u; recomp_jump(c, 0x46f15au); return;
}

void fn_0046f15a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f15a LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f15au; recomp_jump(c, 0x46f15du); return;
}

void fn_0046f15d(X86 *RECOMP_CTX c) {
    {   /* 0046f15d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f163u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f15du; recomp_jump(c, 0x46f163u); return;
}

void fn_0046f163(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f163 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f163u; recomp_jump(c, 0x46f169u); return;
}

void fn_0046f169(X86 *RECOMP_CTX c) {
    {   /* 0046f169 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f169u; recomp_jump(c, 0x46f16au); return;
}

void fn_0046f16a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f16a MOV ECX,ESI */
    c->eip = 0x46f16au; recomp_jump(c, 0x46f16cu); return;
}

void fn_0046f16c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f16c MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f16cu; recomp_jump(c, 0x46f16fu); return;
}

void fn_0046f16f(X86 *RECOMP_CTX c) {
    {   /* 0046f16f CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f174u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f16fu; recomp_jump(c, 0x46f174u); return;
}

void fn_0046f174(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f174 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f174u; recomp_jump(c, 0x46f177u); return;
}

void fn_0046f177(X86 *RECOMP_CTX c) {
    {   /* 0046f177 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f17du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f177u; recomp_jump(c, 0x46f17du); return;
}

void fn_0046f17d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f17d LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f17du; recomp_jump(c, 0x46f180u); return;
}

void fn_0046f180(X86 *RECOMP_CTX c) {
    {   /* 0046f180 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f186u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f180u; recomp_jump(c, 0x46f186u); return;
}

void fn_0046f186(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f186 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f186u; recomp_jump(c, 0x46f18cu); return;
}

void fn_0046f18c(X86 *RECOMP_CTX c) {
    {   /* 0046f18c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f192u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f18cu; recomp_jump(c, 0x46f192u); return;
}

void fn_0046f192(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f192 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f192u; recomp_jump(c, 0x46f195u); return;
}

void fn_0046f195(X86 *RECOMP_CTX c) {
    {   /* 0046f195 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f19bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f195u; recomp_jump(c, 0x46f19bu); return;
}

void fn_0046f19b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f19b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f19bu; recomp_jump(c, 0x46f19eu); return;
}

void fn_0046f19e(X86 *RECOMP_CTX c) {
    {   /* 0046f19e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f1a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f19eu; recomp_jump(c, 0x46f1a4u); return;
}

void fn_0046f1a4(X86 *RECOMP_CTX c) {
    {   /* 0046f1a4 PUSH 0x8a0820 */
        uint32_t v_ = 0x8a0820u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f1a4u; recomp_jump(c, 0x46f1a9u); return;
}

void fn_0046f1a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f1a9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f1a9u; recomp_jump(c, 0x46f1acu); return;
}

void fn_0046f1ac(X86 *RECOMP_CTX c) {
    {   /* 0046f1ac CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f1b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f1acu; recomp_jump(c, 0x46f1b2u); return;
}

void fn_0046f1b2(X86 *RECOMP_CTX c) {
    {   /* 0046f1b2 PUSH 0x8a080c */
        uint32_t v_ = 0x8a080cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f1b2u; recomp_jump(c, 0x46f1b7u); return;
}

void fn_0046f1b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f1b7 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f1b7u; recomp_jump(c, 0x46f1bau); return;
}

void fn_0046f1ba(X86 *RECOMP_CTX c) {
    {   /* 0046f1ba CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f1c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f1bau; recomp_jump(c, 0x46f1c0u); return;
}

void fn_0046f1c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f1c0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f1c0u; recomp_jump(c, 0x46f1c3u); return;
}

void fn_0046f1c3(X86 *RECOMP_CTX c) {
    {   /* 0046f1c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f1c3u; recomp_jump(c, 0x46f1c4u); return;
}

void fn_0046f1c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f1c4 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f1c4u; recomp_jump(c, 0x46f1cau); return;
}

void fn_0046f1ca(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f1ca MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f1cau; recomp_jump(c, 0x46f1d0u); return;
}

void fn_0046f1d0(X86 *RECOMP_CTX c) {
    {   /* 0046f1d0 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f1d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f1d0u; recomp_jump(c, 0x46f1d6u); return;
}

void fn_0046f1d6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f1d6 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f1d6u; recomp_jump(c, 0x46f1d9u); return;
}

void fn_0046f1d9(X86 *RECOMP_CTX c) {
    {   /* 0046f1d9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f1d9u; recomp_jump(c, 0x46f1dau); return;
}

void fn_0046f1da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f1da LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f1dau; recomp_jump(c, 0x46f1ddu); return;
}

void fn_0046f1dd(X86 *RECOMP_CTX c) {
    {   /* 0046f1dd CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f1e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f1ddu; recomp_jump(c, 0x46f1e3u); return;
}

void fn_0046f1e3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f1e3 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f1e3u; recomp_jump(c, 0x46f1e6u); return;
}

void fn_0046f1e6(X86 *RECOMP_CTX c) {
    {   /* 0046f1e6 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f1ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f1e6u; recomp_jump(c, 0x46f1ecu); return;
}

void fn_0046f1ec(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f1ec LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f1ecu; recomp_jump(c, 0x46f1f2u); return;
}

void fn_0046f1f2(X86 *RECOMP_CTX c) {
    {   /* 0046f1f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f1f2u; recomp_jump(c, 0x46f1f3u); return;
}

void fn_0046f1f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f1f3 MOV ECX,ESI */
    c->eip = 0x46f1f3u; recomp_jump(c, 0x46f1f5u); return;
}

void fn_0046f1f5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f1f5 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f1f5u; recomp_jump(c, 0x46f1f8u); return;
}

void fn_0046f1f8(X86 *RECOMP_CTX c) {
    {   /* 0046f1f8 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f1fdu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f1f8u; recomp_jump(c, 0x46f1fdu); return;
}

void fn_0046f1fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f1fd LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f1fdu; recomp_jump(c, 0x46f200u); return;
}

void fn_0046f200(X86 *RECOMP_CTX c) {
    {   /* 0046f200 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f206u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f200u; recomp_jump(c, 0x46f206u); return;
}

void fn_0046f206(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f206 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f206u; recomp_jump(c, 0x46f209u); return;
}

void fn_0046f209(X86 *RECOMP_CTX c) {
    {   /* 0046f209 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f20fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f209u; recomp_jump(c, 0x46f20fu); return;
}

void fn_0046f20f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f20f LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f20fu; recomp_jump(c, 0x46f215u); return;
}

void fn_0046f215(X86 *RECOMP_CTX c) {
    {   /* 0046f215 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f21bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f215u; recomp_jump(c, 0x46f21bu); return;
}

void fn_0046f21b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f21b LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f21bu; recomp_jump(c, 0x46f21eu); return;
}

void fn_0046f21e(X86 *RECOMP_CTX c) {
    {   /* 0046f21e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f224u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f21eu; recomp_jump(c, 0x46f224u); return;
}

void fn_0046f224(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f224 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f224u; recomp_jump(c, 0x46f227u); return;
}

void fn_0046f227(X86 *RECOMP_CTX c) {
    {   /* 0046f227 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f22du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f227u; recomp_jump(c, 0x46f22du); return;
}

void fn_0046f22d(X86 *RECOMP_CTX c) {
    {   /* 0046f22d PUSH 0x8a0808 */
        uint32_t v_ = 0x8a0808u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f22du; recomp_jump(c, 0x46f232u); return;
}

void fn_0046f232(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f232 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f232u; recomp_jump(c, 0x46f235u); return;
}

void fn_0046f235(X86 *RECOMP_CTX c) {
    {   /* 0046f235 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f23bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f235u; recomp_jump(c, 0x46f23bu); return;
}

void fn_0046f23b(X86 *RECOMP_CTX c) {
    {   /* 0046f23b PUSH 0x8a07f4 */
        uint32_t v_ = 0x8a07f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f23bu; recomp_jump(c, 0x46f240u); return;
}

void fn_0046f240(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f240 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f240u; recomp_jump(c, 0x46f243u); return;
}

void fn_0046f243(X86 *RECOMP_CTX c) {
    {   /* 0046f243 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f249u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f243u; recomp_jump(c, 0x46f249u); return;
}

void fn_0046f249(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f249 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f249u; recomp_jump(c, 0x46f24cu); return;
}

void fn_0046f24c(X86 *RECOMP_CTX c) {
    {   /* 0046f24c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f24cu; recomp_jump(c, 0x46f24du); return;
}

void fn_0046f24d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f24d LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f24du; recomp_jump(c, 0x46f253u); return;
}

void fn_0046f253(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f253 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f253u; recomp_jump(c, 0x46f259u); return;
}

void fn_0046f259(X86 *RECOMP_CTX c) {
    {   /* 0046f259 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f25fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f259u; recomp_jump(c, 0x46f25fu); return;
}

void fn_0046f25f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f25f LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f25fu; recomp_jump(c, 0x46f262u); return;
}

void fn_0046f262(X86 *RECOMP_CTX c) {
    {   /* 0046f262 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f262u; recomp_jump(c, 0x46f263u); return;
}

void fn_0046f263(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f263 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f263u; recomp_jump(c, 0x46f266u); return;
}

void fn_0046f266(X86 *RECOMP_CTX c) {
    {   /* 0046f266 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f26cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f266u; recomp_jump(c, 0x46f26cu); return;
}

void fn_0046f26c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f26c LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f26cu; recomp_jump(c, 0x46f26fu); return;
}

void fn_0046f26f(X86 *RECOMP_CTX c) {
    {   /* 0046f26f CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f275u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f26fu; recomp_jump(c, 0x46f275u); return;
}

void fn_0046f275(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f275 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f275u; recomp_jump(c, 0x46f27bu); return;
}

void fn_0046f27b(X86 *RECOMP_CTX c) {
    {   /* 0046f27b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f27bu; recomp_jump(c, 0x46f27cu); return;
}

void fn_0046f27c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f27c MOV ECX,ESI */
    c->eip = 0x46f27cu; recomp_jump(c, 0x46f27eu); return;
}

void fn_0046f27e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f27e MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f27eu; recomp_jump(c, 0x46f281u); return;
}

void fn_0046f281(X86 *RECOMP_CTX c) {
    {   /* 0046f281 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f286u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f281u; recomp_jump(c, 0x46f286u); return;
}

void fn_0046f286(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f286 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f286u; recomp_jump(c, 0x46f289u); return;
}

void fn_0046f289(X86 *RECOMP_CTX c) {
    {   /* 0046f289 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f28fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f289u; recomp_jump(c, 0x46f28fu); return;
}

void fn_0046f28f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f28f LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f28fu; recomp_jump(c, 0x46f292u); return;
}

void fn_0046f292(X86 *RECOMP_CTX c) {
    {   /* 0046f292 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f298u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f292u; recomp_jump(c, 0x46f298u); return;
}

void fn_0046f298(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f298 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f298u; recomp_jump(c, 0x46f29eu); return;
}

void fn_0046f29e(X86 *RECOMP_CTX c) {
    {   /* 0046f29e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f2a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f29eu; recomp_jump(c, 0x46f2a4u); return;
}

void fn_0046f2a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f2a4 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f2a4u; recomp_jump(c, 0x46f2a7u); return;
}

void fn_0046f2a7(X86 *RECOMP_CTX c) {
    {   /* 0046f2a7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f2adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f2a7u; recomp_jump(c, 0x46f2adu); return;
}

void fn_0046f2ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f2ad LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f2adu; recomp_jump(c, 0x46f2b0u); return;
}

void fn_0046f2b0(X86 *RECOMP_CTX c) {
    {   /* 0046f2b0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f2b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f2b0u; recomp_jump(c, 0x46f2b6u); return;
}

void fn_0046f2b6(X86 *RECOMP_CTX c) {
    {   /* 0046f2b6 PUSH 0x8a07f0 */
        uint32_t v_ = 0x8a07f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f2b6u; recomp_jump(c, 0x46f2bbu); return;
}

void fn_0046f2bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f2bb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f2bbu; recomp_jump(c, 0x46f2beu); return;
}

void fn_0046f2be(X86 *RECOMP_CTX c) {
    {   /* 0046f2be CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f2c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f2beu; recomp_jump(c, 0x46f2c4u); return;
}

void fn_0046f2c4(X86 *RECOMP_CTX c) {
    {   /* 0046f2c4 PUSH 0x8a07d8 */
        uint32_t v_ = 0x8a07d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f2c4u; recomp_jump(c, 0x46f2c9u); return;
}

void fn_0046f2c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f2c9 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f2c9u; recomp_jump(c, 0x46f2ccu); return;
}

void fn_0046f2cc(X86 *RECOMP_CTX c) {
    {   /* 0046f2cc CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f2d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f2ccu; recomp_jump(c, 0x46f2d2u); return;
}

void fn_0046f2d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f2d2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f2d2u; recomp_jump(c, 0x46f2d5u); return;
}

void fn_0046f2d5(X86 *RECOMP_CTX c) {
    {   /* 0046f2d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f2d5u; recomp_jump(c, 0x46f2d6u); return;
}

void fn_0046f2d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f2d6 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f2d6u; recomp_jump(c, 0x46f2dcu); return;
}

void fn_0046f2dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f2dc MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f2dcu; recomp_jump(c, 0x46f2e2u); return;
}

void fn_0046f2e2(X86 *RECOMP_CTX c) {
    {   /* 0046f2e2 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f2e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f2e2u; recomp_jump(c, 0x46f2e8u); return;
}

void fn_0046f2e8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f2e8 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f2e8u; recomp_jump(c, 0x46f2ebu); return;
}

void fn_0046f2eb(X86 *RECOMP_CTX c) {
    {   /* 0046f2eb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f2ebu; recomp_jump(c, 0x46f2ecu); return;
}

void fn_0046f2ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f2ec LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f2ecu; recomp_jump(c, 0x46f2efu); return;
}

void fn_0046f2ef(X86 *RECOMP_CTX c) {
    {   /* 0046f2ef CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f2f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f2efu; recomp_jump(c, 0x46f2f5u); return;
}

void fn_0046f2f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f2f5 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f2f5u; recomp_jump(c, 0x46f2f8u); return;
}

void fn_0046f2f8(X86 *RECOMP_CTX c) {
    {   /* 0046f2f8 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f2feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f2f8u; recomp_jump(c, 0x46f2feu); return;
}

void fn_0046f2fe(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f2fe LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f2feu; recomp_jump(c, 0x46f304u); return;
}

void fn_0046f304(X86 *RECOMP_CTX c) {
    {   /* 0046f304 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f304u; recomp_jump(c, 0x46f305u); return;
}

void fn_0046f305(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f305 MOV ECX,ESI */
    c->eip = 0x46f305u; recomp_jump(c, 0x46f307u); return;
}

void fn_0046f307(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f307 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f307u; recomp_jump(c, 0x46f30au); return;
}

void fn_0046f30a(X86 *RECOMP_CTX c) {
    {   /* 0046f30a CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f30fu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f30au; recomp_jump(c, 0x46f30fu); return;
}

void fn_0046f30f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f30f LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f30fu; recomp_jump(c, 0x46f312u); return;
}

void fn_0046f312(X86 *RECOMP_CTX c) {
    {   /* 0046f312 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f318u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f312u; recomp_jump(c, 0x46f318u); return;
}

void fn_0046f318(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f318 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f318u; recomp_jump(c, 0x46f31bu); return;
}

void fn_0046f31b(X86 *RECOMP_CTX c) {
    {   /* 0046f31b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f321u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f31bu; recomp_jump(c, 0x46f321u); return;
}

void fn_0046f321(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f321 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f321u; recomp_jump(c, 0x46f327u); return;
}

void fn_0046f327(X86 *RECOMP_CTX c) {
    {   /* 0046f327 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f32du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f327u; recomp_jump(c, 0x46f32du); return;
}

void fn_0046f32d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f32d LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f32du; recomp_jump(c, 0x46f330u); return;
}

void fn_0046f330(X86 *RECOMP_CTX c) {
    {   /* 0046f330 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f336u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f330u; recomp_jump(c, 0x46f336u); return;
}

void fn_0046f336(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f336 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f336u; recomp_jump(c, 0x46f339u); return;
}

void fn_0046f339(X86 *RECOMP_CTX c) {
    {   /* 0046f339 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f33fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f339u; recomp_jump(c, 0x46f33fu); return;
}

void fn_0046f33f(X86 *RECOMP_CTX c) {
    {   /* 0046f33f PUSH 0x8a07d4 */
        uint32_t v_ = 0x8a07d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f33fu; recomp_jump(c, 0x46f344u); return;
}

void fn_0046f344(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f344 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f344u; recomp_jump(c, 0x46f347u); return;
}

void fn_0046f347(X86 *RECOMP_CTX c) {
    {   /* 0046f347 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f34du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f347u; recomp_jump(c, 0x46f34du); return;
}

void fn_0046f34d(X86 *RECOMP_CTX c) {
    {   /* 0046f34d PUSH 0x8a07c0 */
        uint32_t v_ = 0x8a07c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f34du; recomp_jump(c, 0x46f352u); return;
}

void fn_0046f352(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f352 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f352u; recomp_jump(c, 0x46f355u); return;
}

void fn_0046f355(X86 *RECOMP_CTX c) {
    {   /* 0046f355 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f35bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f355u; recomp_jump(c, 0x46f35bu); return;
}

void fn_0046f35b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f35b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f35bu; recomp_jump(c, 0x46f35eu); return;
}

void fn_0046f35e(X86 *RECOMP_CTX c) {
    {   /* 0046f35e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f35eu; recomp_jump(c, 0x46f35fu); return;
}

void fn_0046f35f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f35f LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f35fu; recomp_jump(c, 0x46f365u); return;
}

void fn_0046f365(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f365 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f365u; recomp_jump(c, 0x46f36bu); return;
}

void fn_0046f36b(X86 *RECOMP_CTX c) {
    {   /* 0046f36b CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f371u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f36bu; recomp_jump(c, 0x46f371u); return;
}

void fn_0046f371(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f371 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f371u; recomp_jump(c, 0x46f374u); return;
}

void fn_0046f374(X86 *RECOMP_CTX c) {
    {   /* 0046f374 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f374u; recomp_jump(c, 0x46f375u); return;
}

void fn_0046f375(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f375 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f375u; recomp_jump(c, 0x46f378u); return;
}

void fn_0046f378(X86 *RECOMP_CTX c) {
    {   /* 0046f378 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f37eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f378u; recomp_jump(c, 0x46f37eu); return;
}

void fn_0046f37e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f37e LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f37eu; recomp_jump(c, 0x46f381u); return;
}

void fn_0046f381(X86 *RECOMP_CTX c) {
    {   /* 0046f381 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f387u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f381u; recomp_jump(c, 0x46f387u); return;
}

void fn_0046f387(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f387 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f387u; recomp_jump(c, 0x46f38du); return;
}

void fn_0046f38d(X86 *RECOMP_CTX c) {
    {   /* 0046f38d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f38du; recomp_jump(c, 0x46f38eu); return;
}

void fn_0046f38e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f38e MOV ECX,ESI */
    c->eip = 0x46f38eu; recomp_jump(c, 0x46f390u); return;
}

void fn_0046f390(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f390 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f390u; recomp_jump(c, 0x46f393u); return;
}

void fn_0046f393(X86 *RECOMP_CTX c) {
    {   /* 0046f393 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f398u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f393u; recomp_jump(c, 0x46f398u); return;
}

void fn_0046f398(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f398 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f398u; recomp_jump(c, 0x46f39bu); return;
}

void fn_0046f39b(X86 *RECOMP_CTX c) {
    {   /* 0046f39b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f3a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f39bu; recomp_jump(c, 0x46f3a1u); return;
}

void fn_0046f3a1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f3a1 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f3a1u; recomp_jump(c, 0x46f3a4u); return;
}

void fn_0046f3a4(X86 *RECOMP_CTX c) {
    {   /* 0046f3a4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f3aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f3a4u; recomp_jump(c, 0x46f3aau); return;
}

void fn_0046f3aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f3aa LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f3aau; recomp_jump(c, 0x46f3b0u); return;
}

void fn_0046f3b0(X86 *RECOMP_CTX c) {
    {   /* 0046f3b0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f3b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f3b0u; recomp_jump(c, 0x46f3b6u); return;
}

void fn_0046f3b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f3b6 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f3b6u; recomp_jump(c, 0x46f3b9u); return;
}

void fn_0046f3b9(X86 *RECOMP_CTX c) {
    {   /* 0046f3b9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f3bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f3b9u; recomp_jump(c, 0x46f3bfu); return;
}

void fn_0046f3bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f3bf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f3bfu; recomp_jump(c, 0x46f3c2u); return;
}

void fn_0046f3c2(X86 *RECOMP_CTX c) {
    {   /* 0046f3c2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f3c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f3c2u; recomp_jump(c, 0x46f3c8u); return;
}

void fn_0046f3c8(X86 *RECOMP_CTX c) {
    {   /* 0046f3c8 PUSH 0x8a07bc */
        uint32_t v_ = 0x8a07bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f3c8u; recomp_jump(c, 0x46f3cdu); return;
}

void fn_0046f3cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f3cd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f3cdu; recomp_jump(c, 0x46f3d0u); return;
}

void fn_0046f3d0(X86 *RECOMP_CTX c) {
    {   /* 0046f3d0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f3d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f3d0u; recomp_jump(c, 0x46f3d6u); return;
}

void fn_0046f3d6(X86 *RECOMP_CTX c) {
    {   /* 0046f3d6 PUSH 0x8a07ac */
        uint32_t v_ = 0x8a07acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f3d6u; recomp_jump(c, 0x46f3dbu); return;
}

void fn_0046f3db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f3db LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f3dbu; recomp_jump(c, 0x46f3deu); return;
}

void fn_0046f3de(X86 *RECOMP_CTX c) {
    {   /* 0046f3de CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f3e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f3deu; recomp_jump(c, 0x46f3e4u); return;
}

void fn_0046f3e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f3e4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f3e4u; recomp_jump(c, 0x46f3e7u); return;
}

void fn_0046f3e7(X86 *RECOMP_CTX c) {
    {   /* 0046f3e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f3e7u; recomp_jump(c, 0x46f3e8u); return;
}

void fn_0046f3e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f3e8 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f3e8u; recomp_jump(c, 0x46f3eeu); return;
}

void fn_0046f3ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f3ee MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f3eeu; recomp_jump(c, 0x46f3f4u); return;
}

void fn_0046f3f4(X86 *RECOMP_CTX c) {
    {   /* 0046f3f4 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f3fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f3f4u; recomp_jump(c, 0x46f3fau); return;
}

void fn_0046f3fa(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f3fa LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f3fau; recomp_jump(c, 0x46f3fdu); return;
}

void fn_0046f3fd(X86 *RECOMP_CTX c) {
    {   /* 0046f3fd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f3fdu; recomp_jump(c, 0x46f3feu); return;
}

void fn_0046f3fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f3fe LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f3feu; recomp_jump(c, 0x46f401u); return;
}

void fn_0046f401(X86 *RECOMP_CTX c) {
    {   /* 0046f401 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f407u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f401u; recomp_jump(c, 0x46f407u); return;
}

void fn_0046f407(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f407 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f407u; recomp_jump(c, 0x46f40au); return;
}

void fn_0046f40a(X86 *RECOMP_CTX c) {
    {   /* 0046f40a CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f410u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f40au; recomp_jump(c, 0x46f410u); return;
}

void fn_0046f410(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f410 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f410u; recomp_jump(c, 0x46f416u); return;
}

void fn_0046f416(X86 *RECOMP_CTX c) {
    {   /* 0046f416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f416u; recomp_jump(c, 0x46f417u); return;
}

void fn_0046f417(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f417 MOV ECX,ESI */
    c->eip = 0x46f417u; recomp_jump(c, 0x46f419u); return;
}

void fn_0046f419(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f419 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f419u; recomp_jump(c, 0x46f41cu); return;
}

void fn_0046f41c(X86 *RECOMP_CTX c) {
    {   /* 0046f41c CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f421u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f41cu; recomp_jump(c, 0x46f421u); return;
}

void fn_0046f421(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f421 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f421u; recomp_jump(c, 0x46f424u); return;
}

void fn_0046f424(X86 *RECOMP_CTX c) {
    {   /* 0046f424 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f42au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f424u; recomp_jump(c, 0x46f42au); return;
}

void fn_0046f42a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f42a LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f42au; recomp_jump(c, 0x46f42du); return;
}

void fn_0046f42d(X86 *RECOMP_CTX c) {
    {   /* 0046f42d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f433u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f42du; recomp_jump(c, 0x46f433u); return;
}

void fn_0046f433(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f433 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f433u; recomp_jump(c, 0x46f439u); return;
}

void fn_0046f439(X86 *RECOMP_CTX c) {
    {   /* 0046f439 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f43fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f439u; recomp_jump(c, 0x46f43fu); return;
}

void fn_0046f43f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f43f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f43fu; recomp_jump(c, 0x46f442u); return;
}

void fn_0046f442(X86 *RECOMP_CTX c) {
    {   /* 0046f442 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f448u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f442u; recomp_jump(c, 0x46f448u); return;
}

void fn_0046f448(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f448 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f448u; recomp_jump(c, 0x46f44bu); return;
}

void fn_0046f44b(X86 *RECOMP_CTX c) {
    {   /* 0046f44b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f451u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f44bu; recomp_jump(c, 0x46f451u); return;
}

void fn_0046f451(X86 *RECOMP_CTX c) {
    {   /* 0046f451 PUSH 0x8a07a8 */
        uint32_t v_ = 0x8a07a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f451u; recomp_jump(c, 0x46f456u); return;
}

void fn_0046f456(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f456 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f456u; recomp_jump(c, 0x46f459u); return;
}

void fn_0046f459(X86 *RECOMP_CTX c) {
    {   /* 0046f459 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f45fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f459u; recomp_jump(c, 0x46f45fu); return;
}

void fn_0046f45f(X86 *RECOMP_CTX c) {
    {   /* 0046f45f PUSH 0x8a0794 */
        uint32_t v_ = 0x8a0794u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f45fu; recomp_jump(c, 0x46f464u); return;
}

void fn_0046f464(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f464 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f464u; recomp_jump(c, 0x46f467u); return;
}

void fn_0046f467(X86 *RECOMP_CTX c) {
    {   /* 0046f467 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f46du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f467u; recomp_jump(c, 0x46f46du); return;
}

void fn_0046f46d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f46d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f46du; recomp_jump(c, 0x46f470u); return;
}

void fn_0046f470(X86 *RECOMP_CTX c) {
    {   /* 0046f470 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f470u; recomp_jump(c, 0x46f471u); return;
}

void fn_0046f471(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f471 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f471u; recomp_jump(c, 0x46f477u); return;
}

void fn_0046f477(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f477 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f477u; recomp_jump(c, 0x46f47du); return;
}

void fn_0046f47d(X86 *RECOMP_CTX c) {
    {   /* 0046f47d CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f483u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f47du; recomp_jump(c, 0x46f483u); return;
}

void fn_0046f483(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f483 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f483u; recomp_jump(c, 0x46f486u); return;
}

void fn_0046f486(X86 *RECOMP_CTX c) {
    {   /* 0046f486 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f486u; recomp_jump(c, 0x46f487u); return;
}

void fn_0046f487(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f487 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f487u; recomp_jump(c, 0x46f48au); return;
}

void fn_0046f48a(X86 *RECOMP_CTX c) {
    {   /* 0046f48a CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f490u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f48au; recomp_jump(c, 0x46f490u); return;
}

void fn_0046f490(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f490 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f490u; recomp_jump(c, 0x46f493u); return;
}

void fn_0046f493(X86 *RECOMP_CTX c) {
    {   /* 0046f493 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f499u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f493u; recomp_jump(c, 0x46f499u); return;
}

void fn_0046f499(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f499 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f499u; recomp_jump(c, 0x46f49fu); return;
}

void fn_0046f49f(X86 *RECOMP_CTX c) {
    {   /* 0046f49f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f49fu; recomp_jump(c, 0x46f4a0u); return;
}

void fn_0046f4a0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f4a0 MOV ECX,ESI */
    c->eip = 0x46f4a0u; recomp_jump(c, 0x46f4a2u); return;
}

void fn_0046f4a2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f4a2 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f4a2u; recomp_jump(c, 0x46f4a5u); return;
}

void fn_0046f4a5(X86 *RECOMP_CTX c) {
    {   /* 0046f4a5 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f4aau);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f4a5u; recomp_jump(c, 0x46f4aau); return;
}

void fn_0046f4aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f4aa LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f4aau; recomp_jump(c, 0x46f4adu); return;
}

void fn_0046f4ad(X86 *RECOMP_CTX c) {
    {   /* 0046f4ad CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f4b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f4adu; recomp_jump(c, 0x46f4b3u); return;
}

void fn_0046f4b3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f4b3 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f4b3u; recomp_jump(c, 0x46f4b6u); return;
}

void fn_0046f4b6(X86 *RECOMP_CTX c) {
    {   /* 0046f4b6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f4bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f4b6u; recomp_jump(c, 0x46f4bcu); return;
}

void fn_0046f4bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f4bc LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f4bcu; recomp_jump(c, 0x46f4c2u); return;
}

void fn_0046f4c2(X86 *RECOMP_CTX c) {
    {   /* 0046f4c2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f4c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f4c2u; recomp_jump(c, 0x46f4c8u); return;
}

void fn_0046f4c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f4c8 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f4c8u; recomp_jump(c, 0x46f4cbu); return;
}

void fn_0046f4cb(X86 *RECOMP_CTX c) {
    {   /* 0046f4cb CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f4d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f4cbu; recomp_jump(c, 0x46f4d1u); return;
}

void fn_0046f4d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f4d1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f4d1u; recomp_jump(c, 0x46f4d4u); return;
}

void fn_0046f4d4(X86 *RECOMP_CTX c) {
    {   /* 0046f4d4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f4dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f4d4u; recomp_jump(c, 0x46f4dau); return;
}

void fn_0046f4da(X86 *RECOMP_CTX c) {
    {   /* 0046f4da PUSH 0x8a0790 */
        uint32_t v_ = 0x8a0790u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f4dau; recomp_jump(c, 0x46f4dfu); return;
}

void fn_0046f4df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f4df LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f4dfu; recomp_jump(c, 0x46f4e2u); return;
}

void fn_0046f4e2(X86 *RECOMP_CTX c) {
    {   /* 0046f4e2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f4e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f4e2u; recomp_jump(c, 0x46f4e8u); return;
}

void fn_0046f4e8(X86 *RECOMP_CTX c) {
    {   /* 0046f4e8 PUSH 0x8a0778 */
        uint32_t v_ = 0x8a0778u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f4e8u; recomp_jump(c, 0x46f4edu); return;
}

void fn_0046f4ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f4ed LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f4edu; recomp_jump(c, 0x46f4f0u); return;
}

void fn_0046f4f0(X86 *RECOMP_CTX c) {
    {   /* 0046f4f0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f4f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f4f0u; recomp_jump(c, 0x46f4f6u); return;
}

void fn_0046f4f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f4f6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f4f6u; recomp_jump(c, 0x46f4f9u); return;
}

void fn_0046f4f9(X86 *RECOMP_CTX c) {
    {   /* 0046f4f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f4f9u; recomp_jump(c, 0x46f4fau); return;
}

void fn_0046f4fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f4fa LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f4fau; recomp_jump(c, 0x46f500u); return;
}

void fn_0046f500(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f500 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f500u; recomp_jump(c, 0x46f506u); return;
}

void fn_0046f506(X86 *RECOMP_CTX c) {
    {   /* 0046f506 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f50cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f506u; recomp_jump(c, 0x46f50cu); return;
}

void fn_0046f50c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f50c LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f50cu; recomp_jump(c, 0x46f50fu); return;
}

void fn_0046f50f(X86 *RECOMP_CTX c) {
    {   /* 0046f50f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f50fu; recomp_jump(c, 0x46f510u); return;
}

void fn_0046f510(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f510 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f510u; recomp_jump(c, 0x46f513u); return;
}

void fn_0046f513(X86 *RECOMP_CTX c) {
    {   /* 0046f513 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f519u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f513u; recomp_jump(c, 0x46f519u); return;
}

void fn_0046f519(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f519 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f519u; recomp_jump(c, 0x46f51cu); return;
}

void fn_0046f51c(X86 *RECOMP_CTX c) {
    {   /* 0046f51c CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f522u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f51cu; recomp_jump(c, 0x46f522u); return;
}

void fn_0046f522(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f522 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f522u; recomp_jump(c, 0x46f528u); return;
}

void fn_0046f528(X86 *RECOMP_CTX c) {
    {   /* 0046f528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f528u; recomp_jump(c, 0x46f529u); return;
}

void fn_0046f529(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f529 MOV ECX,ESI */
    c->eip = 0x46f529u; recomp_jump(c, 0x46f52bu); return;
}

void fn_0046f52b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f52b MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f52bu; recomp_jump(c, 0x46f52eu); return;
}

void fn_0046f52e(X86 *RECOMP_CTX c) {
    {   /* 0046f52e CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f533u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f52eu; recomp_jump(c, 0x46f533u); return;
}

void fn_0046f533(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f533 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f533u; recomp_jump(c, 0x46f536u); return;
}

void fn_0046f536(X86 *RECOMP_CTX c) {
    {   /* 0046f536 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f53cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f536u; recomp_jump(c, 0x46f53cu); return;
}

void fn_0046f53c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f53c LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f53cu; recomp_jump(c, 0x46f53fu); return;
}

void fn_0046f53f(X86 *RECOMP_CTX c) {
    {   /* 0046f53f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f545u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f53fu; recomp_jump(c, 0x46f545u); return;
}

void fn_0046f545(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f545 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f545u; recomp_jump(c, 0x46f54bu); return;
}

void fn_0046f54b(X86 *RECOMP_CTX c) {
    {   /* 0046f54b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f551u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f54bu; recomp_jump(c, 0x46f551u); return;
}

void fn_0046f551(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f551 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f551u; recomp_jump(c, 0x46f554u); return;
}

void fn_0046f554(X86 *RECOMP_CTX c) {
    {   /* 0046f554 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f55au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f554u; recomp_jump(c, 0x46f55au); return;
}

void fn_0046f55a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f55a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f55au; recomp_jump(c, 0x46f55du); return;
}

void fn_0046f55d(X86 *RECOMP_CTX c) {
    {   /* 0046f55d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f563u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f55du; recomp_jump(c, 0x46f563u); return;
}

void fn_0046f563(X86 *RECOMP_CTX c) {
    {   /* 0046f563 PUSH 0x8a0774 */
        uint32_t v_ = 0x8a0774u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f563u; recomp_jump(c, 0x46f568u); return;
}

void fn_0046f568(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f568 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f568u; recomp_jump(c, 0x46f56bu); return;
}

void fn_0046f56b(X86 *RECOMP_CTX c) {
    {   /* 0046f56b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f571u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f56bu; recomp_jump(c, 0x46f571u); return;
}

void fn_0046f571(X86 *RECOMP_CTX c) {
    {   /* 0046f571 PUSH 0x8a0760 */
        uint32_t v_ = 0x8a0760u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f571u; recomp_jump(c, 0x46f576u); return;
}

void fn_0046f576(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f576 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f576u; recomp_jump(c, 0x46f579u); return;
}

void fn_0046f579(X86 *RECOMP_CTX c) {
    {   /* 0046f579 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f57fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f579u; recomp_jump(c, 0x46f57fu); return;
}

void fn_0046f57f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f57f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f57fu; recomp_jump(c, 0x46f582u); return;
}

void fn_0046f582(X86 *RECOMP_CTX c) {
    {   /* 0046f582 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f582u; recomp_jump(c, 0x46f583u); return;
}

void fn_0046f583(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f583 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f583u; recomp_jump(c, 0x46f589u); return;
}

void fn_0046f589(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f589 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f589u; recomp_jump(c, 0x46f58fu); return;
}

void fn_0046f58f(X86 *RECOMP_CTX c) {
    {   /* 0046f58f CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f595u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f58fu; recomp_jump(c, 0x46f595u); return;
}

void fn_0046f595(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f595 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f595u; recomp_jump(c, 0x46f598u); return;
}

void fn_0046f598(X86 *RECOMP_CTX c) {
    {   /* 0046f598 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f598u; recomp_jump(c, 0x46f599u); return;
}

void fn_0046f599(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f599 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f599u; recomp_jump(c, 0x46f59cu); return;
}

void fn_0046f59c(X86 *RECOMP_CTX c) {
    {   /* 0046f59c CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f5a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f59cu; recomp_jump(c, 0x46f5a2u); return;
}

void fn_0046f5a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f5a2 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f5a2u; recomp_jump(c, 0x46f5a5u); return;
}

void fn_0046f5a5(X86 *RECOMP_CTX c) {
    {   /* 0046f5a5 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f5abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f5a5u; recomp_jump(c, 0x46f5abu); return;
}

void fn_0046f5ab(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f5ab LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f5abu; recomp_jump(c, 0x46f5b1u); return;
}

void fn_0046f5b1(X86 *RECOMP_CTX c) {
    {   /* 0046f5b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f5b1u; recomp_jump(c, 0x46f5b2u); return;
}

void fn_0046f5b2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f5b2 MOV ECX,ESI */
    c->eip = 0x46f5b2u; recomp_jump(c, 0x46f5b4u); return;
}

void fn_0046f5b4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f5b4 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f5b4u; recomp_jump(c, 0x46f5b7u); return;
}

void fn_0046f5b7(X86 *RECOMP_CTX c) {
    {   /* 0046f5b7 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f5bcu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f5b7u; recomp_jump(c, 0x46f5bcu); return;
}

void fn_0046f5bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f5bc LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f5bcu; recomp_jump(c, 0x46f5bfu); return;
}

void fn_0046f5bf(X86 *RECOMP_CTX c) {
    {   /* 0046f5bf CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f5c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f5bfu; recomp_jump(c, 0x46f5c5u); return;
}

void fn_0046f5c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f5c5 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f5c5u; recomp_jump(c, 0x46f5c8u); return;
}

void fn_0046f5c8(X86 *RECOMP_CTX c) {
    {   /* 0046f5c8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f5ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f5c8u; recomp_jump(c, 0x46f5ceu); return;
}

void fn_0046f5ce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f5ce LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f5ceu; recomp_jump(c, 0x46f5d4u); return;
}

void fn_0046f5d4(X86 *RECOMP_CTX c) {
    {   /* 0046f5d4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f5dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f5d4u; recomp_jump(c, 0x46f5dau); return;
}

void fn_0046f5da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f5da LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f5dau; recomp_jump(c, 0x46f5ddu); return;
}

void fn_0046f5dd(X86 *RECOMP_CTX c) {
    {   /* 0046f5dd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f5e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f5ddu; recomp_jump(c, 0x46f5e3u); return;
}

void fn_0046f5e3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f5e3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f5e3u; recomp_jump(c, 0x46f5e6u); return;
}

void fn_0046f5e6(X86 *RECOMP_CTX c) {
    {   /* 0046f5e6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f5ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f5e6u; recomp_jump(c, 0x46f5ecu); return;
}

void fn_0046f5ec(X86 *RECOMP_CTX c) {
    {   /* 0046f5ec PUSH 0x8a075c */
        uint32_t v_ = 0x8a075cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f5ecu; recomp_jump(c, 0x46f5f1u); return;
}

void fn_0046f5f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f5f1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f5f1u; recomp_jump(c, 0x46f5f4u); return;
}

void fn_0046f5f4(X86 *RECOMP_CTX c) {
    {   /* 0046f5f4 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f5fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f5f4u; recomp_jump(c, 0x46f5fau); return;
}

void fn_0046f5fa(X86 *RECOMP_CTX c) {
    {   /* 0046f5fa PUSH 0x8a0748 */
        uint32_t v_ = 0x8a0748u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f5fau; recomp_jump(c, 0x46f5ffu); return;
}

void fn_0046f5ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f5ff LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f5ffu; recomp_jump(c, 0x46f602u); return;
}

void fn_0046f602(X86 *RECOMP_CTX c) {
    {   /* 0046f602 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f608u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f602u; recomp_jump(c, 0x46f608u); return;
}

void fn_0046f608(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f608 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f608u; recomp_jump(c, 0x46f60bu); return;
}

void fn_0046f60b(X86 *RECOMP_CTX c) {
    {   /* 0046f60b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f60bu; recomp_jump(c, 0x46f60cu); return;
}

void fn_0046f60c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f60c LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f60cu; recomp_jump(c, 0x46f612u); return;
}

void fn_0046f612(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f612 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f612u; recomp_jump(c, 0x46f618u); return;
}

void fn_0046f618(X86 *RECOMP_CTX c) {
    {   /* 0046f618 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f61eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f618u; recomp_jump(c, 0x46f61eu); return;
}

void fn_0046f61e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f61e LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f61eu; recomp_jump(c, 0x46f621u); return;
}

void fn_0046f621(X86 *RECOMP_CTX c) {
    {   /* 0046f621 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f621u; recomp_jump(c, 0x46f622u); return;
}

void fn_0046f622(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f622 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f622u; recomp_jump(c, 0x46f625u); return;
}

void fn_0046f625(X86 *RECOMP_CTX c) {
    {   /* 0046f625 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f62bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f625u; recomp_jump(c, 0x46f62bu); return;
}

void fn_0046f62b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f62b LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f62bu; recomp_jump(c, 0x46f62eu); return;
}

void fn_0046f62e(X86 *RECOMP_CTX c) {
    {   /* 0046f62e CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f634u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f62eu; recomp_jump(c, 0x46f634u); return;
}

void fn_0046f634(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f634 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f634u; recomp_jump(c, 0x46f63au); return;
}

void fn_0046f63a(X86 *RECOMP_CTX c) {
    {   /* 0046f63a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f63au; recomp_jump(c, 0x46f63bu); return;
}

void fn_0046f63b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f63b MOV ECX,ESI */
    c->eip = 0x46f63bu; recomp_jump(c, 0x46f63du); return;
}

void fn_0046f63d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f63d MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f63du; recomp_jump(c, 0x46f640u); return;
}

void fn_0046f640(X86 *RECOMP_CTX c) {
    {   /* 0046f640 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f645u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f640u; recomp_jump(c, 0x46f645u); return;
}

void fn_0046f645(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f645 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f645u; recomp_jump(c, 0x46f648u); return;
}

void fn_0046f648(X86 *RECOMP_CTX c) {
    {   /* 0046f648 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f64eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f648u; recomp_jump(c, 0x46f64eu); return;
}

void fn_0046f64e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f64e LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f64eu; recomp_jump(c, 0x46f651u); return;
}

void fn_0046f651(X86 *RECOMP_CTX c) {
    {   /* 0046f651 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f657u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f651u; recomp_jump(c, 0x46f657u); return;
}

void fn_0046f657(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f657 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f657u; recomp_jump(c, 0x46f65du); return;
}

void fn_0046f65d(X86 *RECOMP_CTX c) {
    {   /* 0046f65d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f663u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f65du; recomp_jump(c, 0x46f663u); return;
}

void fn_0046f663(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f663 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f663u; recomp_jump(c, 0x46f666u); return;
}

void fn_0046f666(X86 *RECOMP_CTX c) {
    {   /* 0046f666 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f66cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f666u; recomp_jump(c, 0x46f66cu); return;
}

void fn_0046f66c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f66c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f66cu; recomp_jump(c, 0x46f66fu); return;
}

void fn_0046f66f(X86 *RECOMP_CTX c) {
    {   /* 0046f66f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f675u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f66fu; recomp_jump(c, 0x46f675u); return;
}

void fn_0046f675(X86 *RECOMP_CTX c) {
    {   /* 0046f675 PUSH 0x8a0744 */
        uint32_t v_ = 0x8a0744u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f675u; recomp_jump(c, 0x46f67au); return;
}

void fn_0046f67a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f67a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f67au; recomp_jump(c, 0x46f67du); return;
}

void fn_0046f67d(X86 *RECOMP_CTX c) {
    {   /* 0046f67d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f683u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f67du; recomp_jump(c, 0x46f683u); return;
}

void fn_0046f683(X86 *RECOMP_CTX c) {
    {   /* 0046f683 PUSH 0x8a0730 */
        uint32_t v_ = 0x8a0730u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f683u; recomp_jump(c, 0x46f688u); return;
}

void fn_0046f688(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f688 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f688u; recomp_jump(c, 0x46f68bu); return;
}

void fn_0046f68b(X86 *RECOMP_CTX c) {
    {   /* 0046f68b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f691u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f68bu; recomp_jump(c, 0x46f691u); return;
}

void fn_0046f691(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f691 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f691u; recomp_jump(c, 0x46f694u); return;
}

void fn_0046f694(X86 *RECOMP_CTX c) {
    {   /* 0046f694 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f694u; recomp_jump(c, 0x46f695u); return;
}

void fn_0046f695(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f695 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f695u; recomp_jump(c, 0x46f69bu); return;
}

void fn_0046f69b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f69b MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f69bu; recomp_jump(c, 0x46f6a1u); return;
}

void fn_0046f6a1(X86 *RECOMP_CTX c) {
    {   /* 0046f6a1 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f6a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f6a1u; recomp_jump(c, 0x46f6a7u); return;
}

void fn_0046f6a7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f6a7 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f6a7u; recomp_jump(c, 0x46f6aau); return;
}

void fn_0046f6aa(X86 *RECOMP_CTX c) {
    {   /* 0046f6aa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f6aau; recomp_jump(c, 0x46f6abu); return;
}

void fn_0046f6ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f6ab LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f6abu; recomp_jump(c, 0x46f6aeu); return;
}

void fn_0046f6ae(X86 *RECOMP_CTX c) {
    {   /* 0046f6ae CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f6b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f6aeu; recomp_jump(c, 0x46f6b4u); return;
}

void fn_0046f6b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f6b4 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f6b4u; recomp_jump(c, 0x46f6b7u); return;
}

void fn_0046f6b7(X86 *RECOMP_CTX c) {
    {   /* 0046f6b7 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f6bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f6b7u; recomp_jump(c, 0x46f6bdu); return;
}

void fn_0046f6bd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f6bd MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f6bdu; recomp_jump(c, 0x46f6c0u); return;
}

void fn_0046f6c0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f6c0 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f6c0u; recomp_jump(c, 0x46f6c6u); return;
}

void fn_0046f6c6(X86 *RECOMP_CTX c) {
    {   /* 0046f6c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f6c6u; recomp_jump(c, 0x46f6c7u); return;
}

void fn_0046f6c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f6c7 MOV ECX,ESI */
    c->eip = 0x46f6c7u; recomp_jump(c, 0x46f6c9u); return;
}

void fn_0046f6c9(X86 *RECOMP_CTX c) {
    {   /* 0046f6c9 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f6ceu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f6c9u; recomp_jump(c, 0x46f6ceu); return;
}

void fn_0046f6ce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f6ce LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f6ceu; recomp_jump(c, 0x46f6d1u); return;
}

void fn_0046f6d1(X86 *RECOMP_CTX c) {
    {   /* 0046f6d1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f6d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f6d1u; recomp_jump(c, 0x46f6d7u); return;
}

void fn_0046f6d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f6d7 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f6d7u; recomp_jump(c, 0x46f6dau); return;
}

void fn_0046f6da(X86 *RECOMP_CTX c) {
    {   /* 0046f6da CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f6e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f6dau; recomp_jump(c, 0x46f6e0u); return;
}

void fn_0046f6e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f6e0 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f6e0u; recomp_jump(c, 0x46f6e6u); return;
}

void fn_0046f6e6(X86 *RECOMP_CTX c) {
    {   /* 0046f6e6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f6ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f6e6u; recomp_jump(c, 0x46f6ecu); return;
}

void fn_0046f6ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f6ec LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f6ecu; recomp_jump(c, 0x46f6efu); return;
}

void fn_0046f6ef(X86 *RECOMP_CTX c) {
    {   /* 0046f6ef CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f6f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f6efu; recomp_jump(c, 0x46f6f5u); return;
}

void fn_0046f6f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f6f5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f6f5u; recomp_jump(c, 0x46f6f8u); return;
}

void fn_0046f6f8(X86 *RECOMP_CTX c) {
    {   /* 0046f6f8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f6feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f6f8u; recomp_jump(c, 0x46f6feu); return;
}

void fn_0046f6fe(X86 *RECOMP_CTX c) {
    {   /* 0046f6fe PUSH 0x8a072c */
        uint32_t v_ = 0x8a072cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f6feu; recomp_jump(c, 0x46f703u); return;
}

void fn_0046f703(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f703 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f703u; recomp_jump(c, 0x46f706u); return;
}

void fn_0046f706(X86 *RECOMP_CTX c) {
    {   /* 0046f706 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f70cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f706u; recomp_jump(c, 0x46f70cu); return;
}

void fn_0046f70c(X86 *RECOMP_CTX c) {
    {   /* 0046f70c PUSH 0x8a0718 */
        uint32_t v_ = 0x8a0718u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f70cu; recomp_jump(c, 0x46f711u); return;
}

void fn_0046f711(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f711 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f711u; recomp_jump(c, 0x46f714u); return;
}

void fn_0046f714(X86 *RECOMP_CTX c) {
    {   /* 0046f714 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f71au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f714u; recomp_jump(c, 0x46f71au); return;
}

void fn_0046f71a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f71a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f71au; recomp_jump(c, 0x46f71du); return;
}

void fn_0046f71d(X86 *RECOMP_CTX c) {
    {   /* 0046f71d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f71du; recomp_jump(c, 0x46f71eu); return;
}

void fn_0046f71e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f71e LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f71eu; recomp_jump(c, 0x46f724u); return;
}

void fn_0046f724(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f724 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f724u; recomp_jump(c, 0x46f72au); return;
}

void fn_0046f72a(X86 *RECOMP_CTX c) {
    {   /* 0046f72a CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f730u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f72au; recomp_jump(c, 0x46f730u); return;
}

void fn_0046f730(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f730 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f730u; recomp_jump(c, 0x46f733u); return;
}

void fn_0046f733(X86 *RECOMP_CTX c) {
    {   /* 0046f733 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f733u; recomp_jump(c, 0x46f734u); return;
}

void fn_0046f734(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f734 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f734u; recomp_jump(c, 0x46f737u); return;
}

void fn_0046f737(X86 *RECOMP_CTX c) {
    {   /* 0046f737 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f73du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f737u; recomp_jump(c, 0x46f73du); return;
}

void fn_0046f73d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f73d LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f73du; recomp_jump(c, 0x46f740u); return;
}

void fn_0046f740(X86 *RECOMP_CTX c) {
    {   /* 0046f740 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f746u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f740u; recomp_jump(c, 0x46f746u); return;
}

void fn_0046f746(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f746 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f746u; recomp_jump(c, 0x46f74cu); return;
}

void fn_0046f74c(X86 *RECOMP_CTX c) {
    {   /* 0046f74c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f74cu; recomp_jump(c, 0x46f74du); return;
}

void fn_0046f74d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f74d MOV ECX,ESI */
    c->eip = 0x46f74du; recomp_jump(c, 0x46f74fu); return;
}

void fn_0046f74f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f74f MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f74fu; recomp_jump(c, 0x46f752u); return;
}

void fn_0046f752(X86 *RECOMP_CTX c) {
    {   /* 0046f752 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f757u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f752u; recomp_jump(c, 0x46f757u); return;
}

void fn_0046f757(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f757 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f757u; recomp_jump(c, 0x46f75au); return;
}

void fn_0046f75a(X86 *RECOMP_CTX c) {
    {   /* 0046f75a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f760u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f75au; recomp_jump(c, 0x46f760u); return;
}

void fn_0046f760(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f760 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f760u; recomp_jump(c, 0x46f763u); return;
}

void fn_0046f763(X86 *RECOMP_CTX c) {
    {   /* 0046f763 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f769u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f763u; recomp_jump(c, 0x46f769u); return;
}

void fn_0046f769(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f769 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f769u; recomp_jump(c, 0x46f76fu); return;
}

void fn_0046f76f(X86 *RECOMP_CTX c) {
    {   /* 0046f76f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f775u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f76fu; recomp_jump(c, 0x46f775u); return;
}

void fn_0046f775(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f775 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f775u; recomp_jump(c, 0x46f778u); return;
}

void fn_0046f778(X86 *RECOMP_CTX c) {
    {   /* 0046f778 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f77eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f778u; recomp_jump(c, 0x46f77eu); return;
}

void fn_0046f77e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f77e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f77eu; recomp_jump(c, 0x46f781u); return;
}

void fn_0046f781(X86 *RECOMP_CTX c) {
    {   /* 0046f781 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f787u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f781u; recomp_jump(c, 0x46f787u); return;
}

void fn_0046f787(X86 *RECOMP_CTX c) {
    {   /* 0046f787 PUSH 0x8a0714 */
        uint32_t v_ = 0x8a0714u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f787u; recomp_jump(c, 0x46f78cu); return;
}

void fn_0046f78c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f78c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f78cu; recomp_jump(c, 0x46f78fu); return;
}

void fn_0046f78f(X86 *RECOMP_CTX c) {
    {   /* 0046f78f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f795u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f78fu; recomp_jump(c, 0x46f795u); return;
}

void fn_0046f795(X86 *RECOMP_CTX c) {
    {   /* 0046f795 PUSH 0x8a0708 */
        uint32_t v_ = 0x8a0708u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f795u; recomp_jump(c, 0x46f79au); return;
}

void fn_0046f79a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f79a LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f79au; recomp_jump(c, 0x46f79du); return;
}

void fn_0046f79d(X86 *RECOMP_CTX c) {
    {   /* 0046f79d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f7a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f79du; recomp_jump(c, 0x46f7a3u); return;
}

void fn_0046f7a3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f7a3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f7a3u; recomp_jump(c, 0x46f7a6u); return;
}

void fn_0046f7a6(X86 *RECOMP_CTX c) {
    {   /* 0046f7a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f7a6u; recomp_jump(c, 0x46f7a7u); return;
}

void fn_0046f7a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f7a7 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f7a7u; recomp_jump(c, 0x46f7adu); return;
}

void fn_0046f7ad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f7ad MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f7adu; recomp_jump(c, 0x46f7b3u); return;
}

void fn_0046f7b3(X86 *RECOMP_CTX c) {
    {   /* 0046f7b3 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f7b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f7b3u; recomp_jump(c, 0x46f7b9u); return;
}

void fn_0046f7b9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f7b9 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f7b9u; recomp_jump(c, 0x46f7bcu); return;
}

void fn_0046f7bc(X86 *RECOMP_CTX c) {
    {   /* 0046f7bc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f7bcu; recomp_jump(c, 0x46f7bdu); return;
}

void fn_0046f7bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f7bd LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f7bdu; recomp_jump(c, 0x46f7c0u); return;
}

void fn_0046f7c0(X86 *RECOMP_CTX c) {
    {   /* 0046f7c0 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f7c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f7c0u; recomp_jump(c, 0x46f7c6u); return;
}

void fn_0046f7c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f7c6 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f7c6u; recomp_jump(c, 0x46f7c9u); return;
}

void fn_0046f7c9(X86 *RECOMP_CTX c) {
    {   /* 0046f7c9 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f7cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f7c9u; recomp_jump(c, 0x46f7cfu); return;
}

void fn_0046f7cf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f7cf LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f7cfu; recomp_jump(c, 0x46f7d5u); return;
}

void fn_0046f7d5(X86 *RECOMP_CTX c) {
    {   /* 0046f7d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f7d5u; recomp_jump(c, 0x46f7d6u); return;
}

void fn_0046f7d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f7d6 MOV ECX,ESI */
    c->eip = 0x46f7d6u; recomp_jump(c, 0x46f7d8u); return;
}

void fn_0046f7d8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f7d8 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f7d8u; recomp_jump(c, 0x46f7dbu); return;
}

void fn_0046f7db(X86 *RECOMP_CTX c) {
    {   /* 0046f7db CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f7e0u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f7dbu; recomp_jump(c, 0x46f7e0u); return;
}

void fn_0046f7e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f7e0 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f7e0u; recomp_jump(c, 0x46f7e3u); return;
}

void fn_0046f7e3(X86 *RECOMP_CTX c) {
    {   /* 0046f7e3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f7e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f7e3u; recomp_jump(c, 0x46f7e9u); return;
}

void fn_0046f7e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f7e9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f7e9u; recomp_jump(c, 0x46f7ecu); return;
}

void fn_0046f7ec(X86 *RECOMP_CTX c) {
    {   /* 0046f7ec CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f7f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f7ecu; recomp_jump(c, 0x46f7f2u); return;
}

void fn_0046f7f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f7f2 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f7f2u; recomp_jump(c, 0x46f7f8u); return;
}

void fn_0046f7f8(X86 *RECOMP_CTX c) {
    {   /* 0046f7f8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f7feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f7f8u; recomp_jump(c, 0x46f7feu); return;
}

void fn_0046f7fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f7fe LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f7feu; recomp_jump(c, 0x46f801u); return;
}

void fn_0046f801(X86 *RECOMP_CTX c) {
    {   /* 0046f801 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f807u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f801u; recomp_jump(c, 0x46f807u); return;
}

void fn_0046f807(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f807 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f807u; recomp_jump(c, 0x46f80au); return;
}

void fn_0046f80a(X86 *RECOMP_CTX c) {
    {   /* 0046f80a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f810u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f80au; recomp_jump(c, 0x46f810u); return;
}

void fn_0046f810(X86 *RECOMP_CTX c) {
    {   /* 0046f810 PUSH 0x8a0704 */
        uint32_t v_ = 0x8a0704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f810u; recomp_jump(c, 0x46f815u); return;
}

void fn_0046f815(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f815 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f815u; recomp_jump(c, 0x46f818u); return;
}

void fn_0046f818(X86 *RECOMP_CTX c) {
    {   /* 0046f818 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f81eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f818u; recomp_jump(c, 0x46f81eu); return;
}

void fn_0046f81e(X86 *RECOMP_CTX c) {
    {   /* 0046f81e PUSH 0x8a06f4 */
        uint32_t v_ = 0x8a06f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f81eu; recomp_jump(c, 0x46f823u); return;
}

void fn_0046f823(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f823 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f823u; recomp_jump(c, 0x46f826u); return;
}

void fn_0046f826(X86 *RECOMP_CTX c) {
    {   /* 0046f826 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f82cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f826u; recomp_jump(c, 0x46f82cu); return;
}

void fn_0046f82c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f82c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f82cu; recomp_jump(c, 0x46f82fu); return;
}

void fn_0046f82f(X86 *RECOMP_CTX c) {
    {   /* 0046f82f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f82fu; recomp_jump(c, 0x46f830u); return;
}

void fn_0046f830(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f830 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f830u; recomp_jump(c, 0x46f836u); return;
}

void fn_0046f836(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f836 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f836u; recomp_jump(c, 0x46f83cu); return;
}

void fn_0046f83c(X86 *RECOMP_CTX c) {
    {   /* 0046f83c CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f842u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f83cu; recomp_jump(c, 0x46f842u); return;
}

void fn_0046f842(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f842 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f842u; recomp_jump(c, 0x46f845u); return;
}

void fn_0046f845(X86 *RECOMP_CTX c) {
    {   /* 0046f845 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f845u; recomp_jump(c, 0x46f846u); return;
}

void fn_0046f846(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f846 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f846u; recomp_jump(c, 0x46f849u); return;
}

void fn_0046f849(X86 *RECOMP_CTX c) {
    {   /* 0046f849 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f84fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f849u; recomp_jump(c, 0x46f84fu); return;
}

void fn_0046f84f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f84f LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f84fu; recomp_jump(c, 0x46f852u); return;
}

void fn_0046f852(X86 *RECOMP_CTX c) {
    {   /* 0046f852 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f858u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f852u; recomp_jump(c, 0x46f858u); return;
}

void fn_0046f858(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f858 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f858u; recomp_jump(c, 0x46f85eu); return;
}

void fn_0046f85e(X86 *RECOMP_CTX c) {
    {   /* 0046f85e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f85eu; recomp_jump(c, 0x46f85fu); return;
}

void fn_0046f85f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f85f MOV ECX,ESI */
    c->eip = 0x46f85fu; recomp_jump(c, 0x46f861u); return;
}

void fn_0046f861(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f861 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f861u; recomp_jump(c, 0x46f864u); return;
}

void fn_0046f864(X86 *RECOMP_CTX c) {
    {   /* 0046f864 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f869u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f864u; recomp_jump(c, 0x46f869u); return;
}

void fn_0046f869(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f869 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f869u; recomp_jump(c, 0x46f86cu); return;
}

void fn_0046f86c(X86 *RECOMP_CTX c) {
    {   /* 0046f86c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f872u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f86cu; recomp_jump(c, 0x46f872u); return;
}

void fn_0046f872(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f872 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f872u; recomp_jump(c, 0x46f875u); return;
}

void fn_0046f875(X86 *RECOMP_CTX c) {
    {   /* 0046f875 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f87bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f875u; recomp_jump(c, 0x46f87bu); return;
}

void fn_0046f87b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f87b LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f87bu; recomp_jump(c, 0x46f881u); return;
}

void fn_0046f881(X86 *RECOMP_CTX c) {
    {   /* 0046f881 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f887u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f881u; recomp_jump(c, 0x46f887u); return;
}

void fn_0046f887(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f887 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f887u; recomp_jump(c, 0x46f88au); return;
}

void fn_0046f88a(X86 *RECOMP_CTX c) {
    {   /* 0046f88a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f890u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f88au; recomp_jump(c, 0x46f890u); return;
}

void fn_0046f890(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f890 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f890u; recomp_jump(c, 0x46f893u); return;
}

void fn_0046f893(X86 *RECOMP_CTX c) {
    {   /* 0046f893 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f899u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f893u; recomp_jump(c, 0x46f899u); return;
}

void fn_0046f899(X86 *RECOMP_CTX c) {
    {   /* 0046f899 PUSH 0x8a06f0 */
        uint32_t v_ = 0x8a06f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f899u; recomp_jump(c, 0x46f89eu); return;
}

void fn_0046f89e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f89e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f89eu; recomp_jump(c, 0x46f8a1u); return;
}

void fn_0046f8a1(X86 *RECOMP_CTX c) {
    {   /* 0046f8a1 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f8a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f8a1u; recomp_jump(c, 0x46f8a7u); return;
}

void fn_0046f8a7(X86 *RECOMP_CTX c) {
    {   /* 0046f8a7 PUSH 0x8a06dc */
        uint32_t v_ = 0x8a06dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f8a7u; recomp_jump(c, 0x46f8acu); return;
}

void fn_0046f8ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f8ac LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f8acu; recomp_jump(c, 0x46f8afu); return;
}

void fn_0046f8af(X86 *RECOMP_CTX c) {
    {   /* 0046f8af CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f8b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f8afu; recomp_jump(c, 0x46f8b5u); return;
}

void fn_0046f8b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f8b5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f8b5u; recomp_jump(c, 0x46f8b8u); return;
}

void fn_0046f8b8(X86 *RECOMP_CTX c) {
    {   /* 0046f8b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f8b8u; recomp_jump(c, 0x46f8b9u); return;
}

void fn_0046f8b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f8b9 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f8b9u; recomp_jump(c, 0x46f8bfu); return;
}

void fn_0046f8bf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f8bf MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f8bfu; recomp_jump(c, 0x46f8c5u); return;
}

void fn_0046f8c5(X86 *RECOMP_CTX c) {
    {   /* 0046f8c5 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f8cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f8c5u; recomp_jump(c, 0x46f8cbu); return;
}

void fn_0046f8cb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f8cb LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f8cbu; recomp_jump(c, 0x46f8ceu); return;
}

void fn_0046f8ce(X86 *RECOMP_CTX c) {
    {   /* 0046f8ce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f8ceu; recomp_jump(c, 0x46f8cfu); return;
}

void fn_0046f8cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f8cf LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f8cfu; recomp_jump(c, 0x46f8d2u); return;
}

void fn_0046f8d2(X86 *RECOMP_CTX c) {
    {   /* 0046f8d2 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f8d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f8d2u; recomp_jump(c, 0x46f8d8u); return;
}

void fn_0046f8d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f8d8 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f8d8u; recomp_jump(c, 0x46f8dbu); return;
}

void fn_0046f8db(X86 *RECOMP_CTX c) {
    {   /* 0046f8db CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f8e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f8dbu; recomp_jump(c, 0x46f8e1u); return;
}

void fn_0046f8e1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f8e1 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f8e1u; recomp_jump(c, 0x46f8e7u); return;
}

void fn_0046f8e7(X86 *RECOMP_CTX c) {
    {   /* 0046f8e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f8e7u; recomp_jump(c, 0x46f8e8u); return;
}

void fn_0046f8e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f8e8 MOV ECX,ESI */
    c->eip = 0x46f8e8u; recomp_jump(c, 0x46f8eau); return;
}

void fn_0046f8ea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f8ea MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f8eau; recomp_jump(c, 0x46f8edu); return;
}

void fn_0046f8ed(X86 *RECOMP_CTX c) {
    {   /* 0046f8ed CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f8f2u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f8edu; recomp_jump(c, 0x46f8f2u); return;
}

void fn_0046f8f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f8f2 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f8f2u; recomp_jump(c, 0x46f8f5u); return;
}

void fn_0046f8f5(X86 *RECOMP_CTX c) {
    {   /* 0046f8f5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f8fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f8f5u; recomp_jump(c, 0x46f8fbu); return;
}

void fn_0046f8fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f8fb LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f8fbu; recomp_jump(c, 0x46f8feu); return;
}

void fn_0046f8fe(X86 *RECOMP_CTX c) {
    {   /* 0046f8fe CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f904u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f8feu; recomp_jump(c, 0x46f904u); return;
}

void fn_0046f904(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f904 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f904u; recomp_jump(c, 0x46f90au); return;
}

void fn_0046f90a(X86 *RECOMP_CTX c) {
    {   /* 0046f90a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f910u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f90au; recomp_jump(c, 0x46f910u); return;
}

void fn_0046f910(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f910 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f910u; recomp_jump(c, 0x46f913u); return;
}

void fn_0046f913(X86 *RECOMP_CTX c) {
    {   /* 0046f913 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f919u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f913u; recomp_jump(c, 0x46f919u); return;
}

void fn_0046f919(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f919 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f919u; recomp_jump(c, 0x46f91cu); return;
}

void fn_0046f91c(X86 *RECOMP_CTX c) {
    {   /* 0046f91c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f922u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f91cu; recomp_jump(c, 0x46f922u); return;
}

void fn_0046f922(X86 *RECOMP_CTX c) {
    {   /* 0046f922 PUSH 0x8a06d8 */
        uint32_t v_ = 0x8a06d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f922u; recomp_jump(c, 0x46f927u); return;
}

void fn_0046f927(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f927 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f927u; recomp_jump(c, 0x46f92au); return;
}

void fn_0046f92a(X86 *RECOMP_CTX c) {
    {   /* 0046f92a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f930u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f92au; recomp_jump(c, 0x46f930u); return;
}

void fn_0046f930(X86 *RECOMP_CTX c) {
    {   /* 0046f930 PUSH 0x8a06c4 */
        uint32_t v_ = 0x8a06c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f930u; recomp_jump(c, 0x46f935u); return;
}

void fn_0046f935(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f935 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f935u; recomp_jump(c, 0x46f938u); return;
}

void fn_0046f938(X86 *RECOMP_CTX c) {
    {   /* 0046f938 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f93eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f938u; recomp_jump(c, 0x46f93eu); return;
}

void fn_0046f93e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f93e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f93eu; recomp_jump(c, 0x46f941u); return;
}

void fn_0046f941(X86 *RECOMP_CTX c) {
    {   /* 0046f941 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f941u; recomp_jump(c, 0x46f942u); return;
}

void fn_0046f942(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f942 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f942u; recomp_jump(c, 0x46f948u); return;
}

void fn_0046f948(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f948 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f948u; recomp_jump(c, 0x46f94eu); return;
}

void fn_0046f94e(X86 *RECOMP_CTX c) {
    {   /* 0046f94e CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f954u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f94eu; recomp_jump(c, 0x46f954u); return;
}

void fn_0046f954(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f954 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f954u; recomp_jump(c, 0x46f957u); return;
}

void fn_0046f957(X86 *RECOMP_CTX c) {
    {   /* 0046f957 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f957u; recomp_jump(c, 0x46f958u); return;
}

void fn_0046f958(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f958 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f958u; recomp_jump(c, 0x46f95bu); return;
}

void fn_0046f95b(X86 *RECOMP_CTX c) {
    {   /* 0046f95b CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f961u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f95bu; recomp_jump(c, 0x46f961u); return;
}

void fn_0046f961(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f961 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f961u; recomp_jump(c, 0x46f964u); return;
}

void fn_0046f964(X86 *RECOMP_CTX c) {
    {   /* 0046f964 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f96au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f964u; recomp_jump(c, 0x46f96au); return;
}

void fn_0046f96a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f96a LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f96au; recomp_jump(c, 0x46f970u); return;
}

void fn_0046f970(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f970 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f970u; recomp_jump(c, 0x46f973u); return;
}

void fn_0046f973(X86 *RECOMP_CTX c) {
    {   /* 0046f973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f973u; recomp_jump(c, 0x46f974u); return;
}

void fn_0046f974(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f974 MOV ECX,ESI */
    c->eip = 0x46f974u; recomp_jump(c, 0x46f976u); return;
}

void fn_0046f976(X86 *RECOMP_CTX c) {
    {   /* 0046f976 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46f97bu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f976u; recomp_jump(c, 0x46f97bu); return;
}

void fn_0046f97b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f97b LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f97bu; recomp_jump(c, 0x46f97eu); return;
}

void fn_0046f97e(X86 *RECOMP_CTX c) {
    {   /* 0046f97e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f984u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f97eu; recomp_jump(c, 0x46f984u); return;
}

void fn_0046f984(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f984 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f984u; recomp_jump(c, 0x46f987u); return;
}

void fn_0046f987(X86 *RECOMP_CTX c) {
    {   /* 0046f987 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f98du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f987u; recomp_jump(c, 0x46f98du); return;
}

void fn_0046f98d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f98d LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f98du; recomp_jump(c, 0x46f993u); return;
}

void fn_0046f993(X86 *RECOMP_CTX c) {
    {   /* 0046f993 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f999u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f993u; recomp_jump(c, 0x46f999u); return;
}

void fn_0046f999(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f999 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f999u; recomp_jump(c, 0x46f99cu); return;
}

void fn_0046f99c(X86 *RECOMP_CTX c) {
    {   /* 0046f99c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f9a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f99cu; recomp_jump(c, 0x46f9a2u); return;
}

void fn_0046f9a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f9a2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f9a2u; recomp_jump(c, 0x46f9a5u); return;
}

void fn_0046f9a5(X86 *RECOMP_CTX c) {
    {   /* 0046f9a5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46f9abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f9a5u; recomp_jump(c, 0x46f9abu); return;
}

void fn_0046f9ab(X86 *RECOMP_CTX c) {
    {   /* 0046f9ab PUSH 0x8a06c0 */
        uint32_t v_ = 0x8a06c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f9abu; recomp_jump(c, 0x46f9b0u); return;
}

void fn_0046f9b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f9b0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f9b0u; recomp_jump(c, 0x46f9b3u); return;
}

void fn_0046f9b3(X86 *RECOMP_CTX c) {
    {   /* 0046f9b3 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f9b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f9b3u; recomp_jump(c, 0x46f9b9u); return;
}

void fn_0046f9b9(X86 *RECOMP_CTX c) {
    {   /* 0046f9b9 PUSH 0x8a06a8 */
        uint32_t v_ = 0x8a06a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f9b9u; recomp_jump(c, 0x46f9beu); return;
}

void fn_0046f9be(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046f9be LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f9beu; recomp_jump(c, 0x46f9c1u); return;
}

void fn_0046f9c1(X86 *RECOMP_CTX c) {
    {   /* 0046f9c1 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f9c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f9c1u; recomp_jump(c, 0x46f9c7u); return;
}

void fn_0046f9c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046f9c7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46f9c7u; recomp_jump(c, 0x46f9cau); return;
}

void fn_0046f9ca(X86 *RECOMP_CTX c) {
    {   /* 0046f9ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f9cau; recomp_jump(c, 0x46f9cbu); return;
}

void fn_0046f9cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046f9cb LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46f9cbu; recomp_jump(c, 0x46f9d1u); return;
}

void fn_0046f9d1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046f9d1 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46f9d1u; recomp_jump(c, 0x46f9d7u); return;
}

void fn_0046f9d7(X86 *RECOMP_CTX c) {
    {   /* 0046f9d7 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f9ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f9d7u; recomp_jump(c, 0x46f9ddu); return;
}

void fn_0046f9dd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046f9dd LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46f9ddu; recomp_jump(c, 0x46f9e0u); return;
}

void fn_0046f9e0(X86 *RECOMP_CTX c) {
    {   /* 0046f9e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f9e0u; recomp_jump(c, 0x46f9e1u); return;
}

void fn_0046f9e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046f9e1 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46f9e1u; recomp_jump(c, 0x46f9e4u); return;
}

void fn_0046f9e4(X86 *RECOMP_CTX c) {
    {   /* 0046f9e4 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f9eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f9e4u; recomp_jump(c, 0x46f9eau); return;
}

void fn_0046f9ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046f9ea LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46f9eau; recomp_jump(c, 0x46f9edu); return;
}

void fn_0046f9ed(X86 *RECOMP_CTX c) {
    {   /* 0046f9ed CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46f9f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46f9edu; recomp_jump(c, 0x46f9f3u); return;
}

void fn_0046f9f3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046f9f3 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46f9f3u; recomp_jump(c, 0x46f9f9u); return;
}

void fn_0046f9f9(X86 *RECOMP_CTX c) {
    {   /* 0046f9f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46f9f9u; recomp_jump(c, 0x46f9fau); return;
}

void fn_0046f9fa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046f9fa MOV ECX,ESI */
    c->eip = 0x46f9fau; recomp_jump(c, 0x46f9fcu); return;
}

void fn_0046f9fc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046f9fc MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46f9fcu; recomp_jump(c, 0x46f9ffu); return;
}

void fn_0046f9ff(X86 *RECOMP_CTX c) {
    {   /* 0046f9ff CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46fa04u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46f9ffu; recomp_jump(c, 0x46fa04u); return;
}

void fn_0046fa04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046fa04 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46fa04u; recomp_jump(c, 0x46fa07u); return;
}

void fn_0046fa07(X86 *RECOMP_CTX c) {
    {   /* 0046fa07 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fa0du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fa07u; recomp_jump(c, 0x46fa0du); return;
}

void fn_0046fa0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046fa0d LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46fa0du; recomp_jump(c, 0x46fa10u); return;
}

void fn_0046fa10(X86 *RECOMP_CTX c) {
    {   /* 0046fa10 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fa16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fa10u; recomp_jump(c, 0x46fa16u); return;
}

void fn_0046fa16(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046fa16 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46fa16u; recomp_jump(c, 0x46fa1cu); return;
}

void fn_0046fa1c(X86 *RECOMP_CTX c) {
    {   /* 0046fa1c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fa22u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fa1cu; recomp_jump(c, 0x46fa22u); return;
}

void fn_0046fa22(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046fa22 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46fa22u; recomp_jump(c, 0x46fa25u); return;
}

void fn_0046fa25(X86 *RECOMP_CTX c) {
    {   /* 0046fa25 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fa2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fa25u; recomp_jump(c, 0x46fa2bu); return;
}

void fn_0046fa2b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046fa2b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46fa2bu; recomp_jump(c, 0x46fa2eu); return;
}

void fn_0046fa2e(X86 *RECOMP_CTX c) {
    {   /* 0046fa2e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fa34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fa2eu; recomp_jump(c, 0x46fa34u); return;
}

void fn_0046fa34(X86 *RECOMP_CTX c) {
    {   /* 0046fa34 PUSH 0x8a06a4 */
        uint32_t v_ = 0x8a06a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fa34u; recomp_jump(c, 0x46fa39u); return;
}

void fn_0046fa39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046fa39 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46fa39u; recomp_jump(c, 0x46fa3cu); return;
}

void fn_0046fa3c(X86 *RECOMP_CTX c) {
    {   /* 0046fa3c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fa42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fa3cu; recomp_jump(c, 0x46fa42u); return;
}

void fn_0046fa42(X86 *RECOMP_CTX c) {
    {   /* 0046fa42 PUSH 0x8a0690 */
        uint32_t v_ = 0x8a0690u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fa42u; recomp_jump(c, 0x46fa47u); return;
}

void fn_0046fa47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046fa47 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46fa47u; recomp_jump(c, 0x46fa4au); return;
}

void fn_0046fa4a(X86 *RECOMP_CTX c) {
    {   /* 0046fa4a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fa50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fa4au; recomp_jump(c, 0x46fa50u); return;
}

void fn_0046fa50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046fa50 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46fa50u; recomp_jump(c, 0x46fa53u); return;
}

void fn_0046fa53(X86 *RECOMP_CTX c) {
    {   /* 0046fa53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fa53u; recomp_jump(c, 0x46fa54u); return;
}

void fn_0046fa54(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046fa54 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46fa54u; recomp_jump(c, 0x46fa5au); return;
}

void fn_0046fa5a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046fa5a MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46fa5au; recomp_jump(c, 0x46fa60u); return;
}

void fn_0046fa60(X86 *RECOMP_CTX c) {
    {   /* 0046fa60 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fa66u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fa60u; recomp_jump(c, 0x46fa66u); return;
}

void fn_0046fa66(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046fa66 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46fa66u; recomp_jump(c, 0x46fa69u); return;
}

void fn_0046fa69(X86 *RECOMP_CTX c) {
    {   /* 0046fa69 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fa69u; recomp_jump(c, 0x46fa6au); return;
}

void fn_0046fa6a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046fa6a LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46fa6au; recomp_jump(c, 0x46fa6du); return;
}

void fn_0046fa6d(X86 *RECOMP_CTX c) {
    {   /* 0046fa6d CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fa73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fa6du; recomp_jump(c, 0x46fa73u); return;
}

void fn_0046fa73(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046fa73 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46fa73u; recomp_jump(c, 0x46fa76u); return;
}

void fn_0046fa76(X86 *RECOMP_CTX c) {
    {   /* 0046fa76 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fa7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fa76u; recomp_jump(c, 0x46fa7cu); return;
}

void fn_0046fa7c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046fa7c LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46fa7cu; recomp_jump(c, 0x46fa82u); return;
}

void fn_0046fa82(X86 *RECOMP_CTX c) {
    {   /* 0046fa82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fa82u; recomp_jump(c, 0x46fa83u); return;
}

void fn_0046fa83(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046fa83 MOV ECX,ESI */
    c->eip = 0x46fa83u; recomp_jump(c, 0x46fa85u); return;
}

void fn_0046fa85(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046fa85 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46fa85u; recomp_jump(c, 0x46fa88u); return;
}

void fn_0046fa88(X86 *RECOMP_CTX c) {
    {   /* 0046fa88 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46fa8du);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46fa88u; recomp_jump(c, 0x46fa8du); return;
}

void fn_0046fa8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046fa8d LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46fa8du; recomp_jump(c, 0x46fa90u); return;
}

void fn_0046fa90(X86 *RECOMP_CTX c) {
    {   /* 0046fa90 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fa96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fa90u; recomp_jump(c, 0x46fa96u); return;
}

void fn_0046fa96(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046fa96 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46fa96u; recomp_jump(c, 0x46fa99u); return;
}

void fn_0046fa99(X86 *RECOMP_CTX c) {
    {   /* 0046fa99 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fa9fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fa99u; recomp_jump(c, 0x46fa9fu); return;
}

void fn_0046fa9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046fa9f LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46fa9fu; recomp_jump(c, 0x46faa5u); return;
}

void fn_0046faa5(X86 *RECOMP_CTX c) {
    {   /* 0046faa5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46faabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46faa5u; recomp_jump(c, 0x46faabu); return;
}

void fn_0046faab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046faab LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46faabu; recomp_jump(c, 0x46faaeu); return;
}

void fn_0046faae(X86 *RECOMP_CTX c) {
    {   /* 0046faae CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fab4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46faaeu; recomp_jump(c, 0x46fab4u); return;
}

void fn_0046fab4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046fab4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46fab4u; recomp_jump(c, 0x46fab7u); return;
}

void fn_0046fab7(X86 *RECOMP_CTX c) {
    {   /* 0046fab7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fabdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fab7u; recomp_jump(c, 0x46fabdu); return;
}

void fn_0046fabd(X86 *RECOMP_CTX c) {
    {   /* 0046fabd PUSH 0x8a068c */
        uint32_t v_ = 0x8a068cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fabdu; recomp_jump(c, 0x46fac2u); return;
}

void fn_0046fac2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046fac2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46fac2u; recomp_jump(c, 0x46fac5u); return;
}

void fn_0046fac5(X86 *RECOMP_CTX c) {
    {   /* 0046fac5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46facbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fac5u; recomp_jump(c, 0x46facbu); return;
}

void fn_0046facb(X86 *RECOMP_CTX c) {
    {   /* 0046facb PUSH 0x8a0678 */
        uint32_t v_ = 0x8a0678u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46facbu; recomp_jump(c, 0x46fad0u); return;
}

void fn_0046fad0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046fad0 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46fad0u; recomp_jump(c, 0x46fad3u); return;
}

void fn_0046fad3(X86 *RECOMP_CTX c) {
    {   /* 0046fad3 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fad9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fad3u; recomp_jump(c, 0x46fad9u); return;
}

void fn_0046fad9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046fad9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46fad9u; recomp_jump(c, 0x46fadcu); return;
}

void fn_0046fadc(X86 *RECOMP_CTX c) {
    {   /* 0046fadc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fadcu; recomp_jump(c, 0x46faddu); return;
}

void fn_0046fadd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046fadd LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46faddu; recomp_jump(c, 0x46fae3u); return;
}

void fn_0046fae3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046fae3 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46fae3u; recomp_jump(c, 0x46fae9u); return;
}

void fn_0046fae9(X86 *RECOMP_CTX c) {
    {   /* 0046fae9 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46faefu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fae9u; recomp_jump(c, 0x46faefu); return;
}

void fn_0046faef(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046faef LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46faefu; recomp_jump(c, 0x46faf2u); return;
}

void fn_0046faf2(X86 *RECOMP_CTX c) {
    {   /* 0046faf2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46faf2u; recomp_jump(c, 0x46faf3u); return;
}

void fn_0046faf3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046faf3 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46faf3u; recomp_jump(c, 0x46faf6u); return;
}

void fn_0046faf6(X86 *RECOMP_CTX c) {
    {   /* 0046faf6 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fafcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46faf6u; recomp_jump(c, 0x46fafcu); return;
}

void fn_0046fafc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046fafc LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46fafcu; recomp_jump(c, 0x46faffu); return;
}

void fn_0046faff(X86 *RECOMP_CTX c) {
    {   /* 0046faff CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fb05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46faffu; recomp_jump(c, 0x46fb05u); return;
}

void fn_0046fb05(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046fb05 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46fb05u; recomp_jump(c, 0x46fb0bu); return;
}

void fn_0046fb0b(X86 *RECOMP_CTX c) {
    {   /* 0046fb0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fb0bu; recomp_jump(c, 0x46fb0cu); return;
}

void fn_0046fb0c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046fb0c MOV ECX,ESI */
    c->eip = 0x46fb0cu; recomp_jump(c, 0x46fb0eu); return;
}

void fn_0046fb0e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046fb0e MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46fb0eu; recomp_jump(c, 0x46fb11u); return;
}

void fn_0046fb11(X86 *RECOMP_CTX c) {
    {   /* 0046fb11 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46fb16u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46fb11u; recomp_jump(c, 0x46fb16u); return;
}

void fn_0046fb16(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046fb16 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46fb16u; recomp_jump(c, 0x46fb19u); return;
}

void fn_0046fb19(X86 *RECOMP_CTX c) {
    {   /* 0046fb19 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fb1fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fb19u; recomp_jump(c, 0x46fb1fu); return;
}

void fn_0046fb1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046fb1f LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46fb1fu; recomp_jump(c, 0x46fb22u); return;
}

void fn_0046fb22(X86 *RECOMP_CTX c) {
    {   /* 0046fb22 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fb28u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fb22u; recomp_jump(c, 0x46fb28u); return;
}

void fn_0046fb28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046fb28 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46fb28u; recomp_jump(c, 0x46fb2eu); return;
}

void fn_0046fb2e(X86 *RECOMP_CTX c) {
    {   /* 0046fb2e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fb34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fb2eu; recomp_jump(c, 0x46fb34u); return;
}

void fn_0046fb34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046fb34 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46fb34u; recomp_jump(c, 0x46fb37u); return;
}

void fn_0046fb37(X86 *RECOMP_CTX c) {
    {   /* 0046fb37 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fb3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fb37u; recomp_jump(c, 0x46fb3du); return;
}

void fn_0046fb3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046fb3d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46fb3du; recomp_jump(c, 0x46fb40u); return;
}

void fn_0046fb40(X86 *RECOMP_CTX c) {
    {   /* 0046fb40 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fb46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fb40u; recomp_jump(c, 0x46fb46u); return;
}

void fn_0046fb46(X86 *RECOMP_CTX c) {
    {   /* 0046fb46 PUSH 0x8a0674 */
        uint32_t v_ = 0x8a0674u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fb46u; recomp_jump(c, 0x46fb4bu); return;
}

void fn_0046fb4b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046fb4b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46fb4bu; recomp_jump(c, 0x46fb4eu); return;
}

void fn_0046fb4e(X86 *RECOMP_CTX c) {
    {   /* 0046fb4e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fb54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fb4eu; recomp_jump(c, 0x46fb54u); return;
}

void fn_0046fb54(X86 *RECOMP_CTX c) {
    {   /* 0046fb54 PUSH 0x8a065c */
        uint32_t v_ = 0x8a065cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fb54u; recomp_jump(c, 0x46fb59u); return;
}

void fn_0046fb59(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046fb59 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46fb59u; recomp_jump(c, 0x46fb5cu); return;
}

void fn_0046fb5c(X86 *RECOMP_CTX c) {
    {   /* 0046fb5c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fb62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fb5cu; recomp_jump(c, 0x46fb62u); return;
}

void fn_0046fb62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046fb62 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46fb62u; recomp_jump(c, 0x46fb65u); return;
}

void fn_0046fb65(X86 *RECOMP_CTX c) {
    {   /* 0046fb65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fb65u; recomp_jump(c, 0x46fb66u); return;
}

void fn_0046fb66(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046fb66 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46fb66u; recomp_jump(c, 0x46fb6cu); return;
}

void fn_0046fb6c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046fb6c MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46fb6cu; recomp_jump(c, 0x46fb72u); return;
}

void fn_0046fb72(X86 *RECOMP_CTX c) {
    {   /* 0046fb72 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fb78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fb72u; recomp_jump(c, 0x46fb78u); return;
}

void fn_0046fb78(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046fb78 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46fb78u; recomp_jump(c, 0x46fb7bu); return;
}

void fn_0046fb7b(X86 *RECOMP_CTX c) {
    {   /* 0046fb7b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fb7bu; recomp_jump(c, 0x46fb7cu); return;
}

void fn_0046fb7c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046fb7c LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46fb7cu; recomp_jump(c, 0x46fb7fu); return;
}

void fn_0046fb7f(X86 *RECOMP_CTX c) {
    {   /* 0046fb7f CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fb85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fb7fu; recomp_jump(c, 0x46fb85u); return;
}

void fn_0046fb85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046fb85 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46fb85u; recomp_jump(c, 0x46fb88u); return;
}

void fn_0046fb88(X86 *RECOMP_CTX c) {
    {   /* 0046fb88 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fb8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fb88u; recomp_jump(c, 0x46fb8eu); return;
}

void fn_0046fb8e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046fb8e LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46fb8eu; recomp_jump(c, 0x46fb94u); return;
}

void fn_0046fb94(X86 *RECOMP_CTX c) {
    {   /* 0046fb94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fb94u; recomp_jump(c, 0x46fb95u); return;
}

void fn_0046fb95(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046fb95 MOV ECX,ESI */
    c->eip = 0x46fb95u; recomp_jump(c, 0x46fb97u); return;
}

void fn_0046fb97(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046fb97 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46fb97u; recomp_jump(c, 0x46fb9au); return;
}

void fn_0046fb9a(X86 *RECOMP_CTX c) {
    {   /* 0046fb9a CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46fb9fu);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46fb9au; recomp_jump(c, 0x46fb9fu); return;
}

void fn_0046fb9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046fb9f LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46fb9fu; recomp_jump(c, 0x46fba2u); return;
}

void fn_0046fba2(X86 *RECOMP_CTX c) {
    {   /* 0046fba2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fba8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fba2u; recomp_jump(c, 0x46fba8u); return;
}

void fn_0046fba8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046fba8 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46fba8u; recomp_jump(c, 0x46fbabu); return;
}

void fn_0046fbab(X86 *RECOMP_CTX c) {
    {   /* 0046fbab CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fbb1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fbabu; recomp_jump(c, 0x46fbb1u); return;
}

void fn_0046fbb1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046fbb1 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46fbb1u; recomp_jump(c, 0x46fbb7u); return;
}

void fn_0046fbb7(X86 *RECOMP_CTX c) {
    {   /* 0046fbb7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fbbdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fbb7u; recomp_jump(c, 0x46fbbdu); return;
}

void fn_0046fbbd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046fbbd LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46fbbdu; recomp_jump(c, 0x46fbc0u); return;
}

void fn_0046fbc0(X86 *RECOMP_CTX c) {
    {   /* 0046fbc0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fbc6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fbc0u; recomp_jump(c, 0x46fbc6u); return;
}

void fn_0046fbc6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046fbc6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46fbc6u; recomp_jump(c, 0x46fbc9u); return;
}

void fn_0046fbc9(X86 *RECOMP_CTX c) {
    {   /* 0046fbc9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fbcfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fbc9u; recomp_jump(c, 0x46fbcfu); return;
}

void fn_0046fbcf(X86 *RECOMP_CTX c) {
    {   /* 0046fbcf PUSH 0x8a0658 */
        uint32_t v_ = 0x8a0658u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fbcfu; recomp_jump(c, 0x46fbd4u); return;
}

void fn_0046fbd4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046fbd4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46fbd4u; recomp_jump(c, 0x46fbd7u); return;
}

void fn_0046fbd7(X86 *RECOMP_CTX c) {
    {   /* 0046fbd7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fbddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fbd7u; recomp_jump(c, 0x46fbddu); return;
}

void fn_0046fbdd(X86 *RECOMP_CTX c) {
    {   /* 0046fbdd PUSH 0x8a064c */
        uint32_t v_ = 0x8a064cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fbddu; recomp_jump(c, 0x46fbe2u); return;
}

void fn_0046fbe2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046fbe2 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46fbe2u; recomp_jump(c, 0x46fbe5u); return;
}

void fn_0046fbe5(X86 *RECOMP_CTX c) {
    {   /* 0046fbe5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fbebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fbe5u; recomp_jump(c, 0x46fbebu); return;
}

void fn_0046fbeb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046fbeb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46fbebu; recomp_jump(c, 0x46fbeeu); return;
}

void fn_0046fbee(X86 *RECOMP_CTX c) {
    {   /* 0046fbee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fbeeu; recomp_jump(c, 0x46fbefu); return;
}

void fn_0046fbef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046fbef LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46fbefu; recomp_jump(c, 0x46fbf5u); return;
}

void fn_0046fbf5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[3]));  /* 0046fbf5 MOV dword ptr [EBP + -0x94],EBX */
    c->eip = 0x46fbf5u; recomp_jump(c, 0x46fbfbu); return;
}

void fn_0046fbfb(X86 *RECOMP_CTX c) {
    {   /* 0046fbfb CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fc01u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fbfbu; recomp_jump(c, 0x46fc01u); return;
}

void fn_0046fc01(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0046fc01 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x46fc01u; recomp_jump(c, 0x46fc04u); return;
}

void fn_0046fc04(X86 *RECOMP_CTX c) {
    {   /* 0046fc04 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fc04u; recomp_jump(c, 0x46fc05u); return;
}

void fn_0046fc05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046fc05 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46fc05u; recomp_jump(c, 0x46fc08u); return;
}

void fn_0046fc08(X86 *RECOMP_CTX c) {
    {   /* 0046fc08 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fc0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fc08u; recomp_jump(c, 0x46fc0eu); return;
}

void fn_0046fc0e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046fc0e LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46fc0eu; recomp_jump(c, 0x46fc11u); return;
}

void fn_0046fc11(X86 *RECOMP_CTX c) {
    {   /* 0046fc11 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46fc17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fc11u; recomp_jump(c, 0x46fc17u); return;
}

void fn_0046fc17(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046fc17 LEA EAX,dword ptr [EBP + -0x94] */
    c->eip = 0x46fc17u; recomp_jump(c, 0x46fc1du); return;
}

void fn_0046fc1d(X86 *RECOMP_CTX c) {
    {   /* 0046fc1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46fc1du; recomp_jump(c, 0x46fc1eu); return;
}

void fn_0046fc1e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046fc1e MOV ECX,ESI */
    c->eip = 0x46fc1eu; recomp_jump(c, 0x46fc20u); return;
}

void fn_0046fc20(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0046fc20 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x46fc20u; recomp_jump(c, 0x46fc23u); return;
}

void fn_0046fc23(X86 *RECOMP_CTX c) {
    {   /* 0046fc23 CALL 0x46d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x46fc28u);
        recomp_call(c, 0x46d400u);
    }
    c->eip = 0x46fc23u; recomp_jump(c, 0x46fc28u); return;
}

void fn_0046fc28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046fc28 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x46fc28u; recomp_jump(c, 0x46fc2bu); return;
}

void fn_0046fc2b(X86 *RECOMP_CTX c) {
    {   /* 0046fc2b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fc31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fc2bu; recomp_jump(c, 0x46fc31u); return;
}

void fn_0046fc31(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046fc31 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x46fc31u; recomp_jump(c, 0x46fc34u); return;
}

void fn_0046fc34(X86 *RECOMP_CTX c) {
    {   /* 0046fc34 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fc3au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fc34u; recomp_jump(c, 0x46fc3au); return;
}

void fn_0046fc3a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046fc3a LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x46fc3au; recomp_jump(c, 0x46fc40u); return;
}

void fn_0046fc40(X86 *RECOMP_CTX c) {
    {   /* 0046fc40 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fc46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fc40u; recomp_jump(c, 0x46fc46u); return;
}

void fn_0046fc46(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046fc46 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x46fc46u; recomp_jump(c, 0x46fc49u); return;
}

void fn_0046fc49(X86 *RECOMP_CTX c) {
    {   /* 0046fc49 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46fc4fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46fc49u; recomp_jump(c, 0x46fc4fu); return;
}
