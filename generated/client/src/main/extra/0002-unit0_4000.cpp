#include "x86.h"
#include "intrinsics.h"
void fn_0044329c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044329c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44329cu; recomp_jump(c, 0x44329fu); return;
}

void fn_0044329f(X86 *RECOMP_CTX c) {
    {   /* 0044329f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4432a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44329fu; recomp_jump(c, 0x4432a5u); return;
}

void fn_004432a5(X86 *RECOMP_CTX c) {
    {   /* 004432a5 PUSH 0x89a528 */
        uint32_t v_ = 0x89a528u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4432a5u; recomp_jump(c, 0x4432aau); return;
}

void fn_004432aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004432aa LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4432aau; recomp_jump(c, 0x4432adu); return;
}

void fn_004432ad(X86 *RECOMP_CTX c) {
    {   /* 004432ad CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4432b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4432adu; recomp_jump(c, 0x4432b3u); return;
}

void fn_004432b3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 004432b3 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x4432b3u; recomp_jump(c, 0x4432b6u); return;
}

void fn_004432b6(X86 *RECOMP_CTX c) {
    {   /* 004432b6 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4432bbu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4432b6u; recomp_jump(c, 0x4432bbu); return;
}

void fn_004432bb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c4e88u);  /* 004432bb MOV EAX,dword ptr [0x8c4e88] */
    c->eip = 0x4432bbu; recomp_jump(c, 0x4432c0u); return;
}

void fn_004432c0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004432c0 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4432c0u; recomp_jump(c, 0x4432c6u); return;
}

void fn_004432c6(X86 *RECOMP_CTX c) {
    {   /* 004432c6 PUSH 0x96ea94 */
        uint32_t v_ = 0x96ea94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4432c6u; recomp_jump(c, 0x4432cbu); return;
}

void fn_004432cb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004432cb LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4432cbu; recomp_jump(c, 0x4432ceu); return;
}

void fn_004432ce(X86 *RECOMP_CTX c) {
    {   /* 004432ce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4432ceu; recomp_jump(c, 0x4432cfu); return;
}

void fn_004432cf(X86 *RECOMP_CTX c) {
    {   /* 004432cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4432cfu; recomp_jump(c, 0x4432d0u); return;
}

void fn_004432d0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x8984c0u));  /* 004432d0 MOV dword ptr [EBP + -0x40],0x8984c0 */
    c->eip = 0x4432d0u; recomp_jump(c, 0x4432d7u); return;
}

void fn_004432d7(X86 *RECOMP_CTX c) {
    {   /* 004432d7 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4432dcu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4432d7u; recomp_jump(c, 0x4432dcu); return;
}

void fn_004432dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 004432dc LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x4432dcu; recomp_jump(c, 0x4432dfu); return;
}

void fn_004432df(X86 *RECOMP_CTX c) {
    {   /* 004432df CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4432e4u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4432dfu; recomp_jump(c, 0x4432e4u); return;
}

void fn_004432e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004432e4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4432e4u; recomp_jump(c, 0x4432e7u); return;
}

void fn_004432e7(X86 *RECOMP_CTX c) {
    {   /* 004432e7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4432edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4432e7u; recomp_jump(c, 0x4432edu); return;
}

void fn_004432ed(X86 *RECOMP_CTX c) {
    {   /* 004432ed PUSH 0x89a518 */
        uint32_t v_ = 0x89a518u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4432edu; recomp_jump(c, 0x4432f2u); return;
}

void fn_004432f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004432f2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4432f2u; recomp_jump(c, 0x4432f5u); return;
}

void fn_004432f5(X86 *RECOMP_CTX c) {
    {   /* 004432f5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4432fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4432f5u; recomp_jump(c, 0x4432fbu); return;
}

void fn_004432fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004432fb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4432fbu; recomp_jump(c, 0x4432feu); return;
}

void fn_004432fe(X86 *RECOMP_CTX c) {
    {   /* 004432fe CALL 0x442670 */
        c->r[4] -= 4; wr32(c->r[4], 0x443303u);
        recomp_call(c, 0x442670u);
    }
    c->eip = 0x4432feu; recomp_jump(c, 0x443303u); return;
}

void fn_00443303(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443303 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443303u; recomp_jump(c, 0x443306u); return;
}

void fn_00443306(X86 *RECOMP_CTX c) {
    {   /* 00443306 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44330cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443306u; recomp_jump(c, 0x44330cu); return;
}

void fn_0044330c(X86 *RECOMP_CTX c) {
    {   /* 0044330c PUSH 0x89a500 */
        uint32_t v_ = 0x89a500u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44330cu; recomp_jump(c, 0x443311u); return;
}

void fn_00443311(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443311 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443311u; recomp_jump(c, 0x443314u); return;
}

void fn_00443314(X86 *RECOMP_CTX c) {
    {   /* 00443314 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44331au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443314u; recomp_jump(c, 0x44331au); return;
}

void fn_0044331a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0044331a LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x44331au; recomp_jump(c, 0x44331du); return;
}

void fn_0044331d(X86 *RECOMP_CTX c) {
    {   /* 0044331d CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443322u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44331du; recomp_jump(c, 0x443322u); return;
}

void fn_00443322(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c4ed8u);  /* 00443322 MOV EDX,dword ptr [0x8c4ed8] */
    c->eip = 0x443322u; recomp_jump(c, 0x443328u); return;
}

void fn_00443328(X86 *RECOMP_CTX c) {
    {   /* 00443328 PUSH 0x96ea9c */
        uint32_t v_ = 0x96ea9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443328u; recomp_jump(c, 0x44332du); return;
}

void fn_0044332d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044332d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44332du; recomp_jump(c, 0x443330u); return;
}

void fn_00443330(X86 *RECOMP_CTX c) {
    {   /* 00443330 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443330u; recomp_jump(c, 0x443331u); return;
}

void fn_00443331(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443331 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443331u; recomp_jump(c, 0x443337u); return;
}

void fn_00443337(X86 *RECOMP_CTX c) {
    {   /* 00443337 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443337u; recomp_jump(c, 0x443338u); return;
}

void fn_00443338(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x8984f0u));  /* 00443338 MOV dword ptr [EBP + -0x58],0x8984f0 */
    c->eip = 0x443338u; recomp_jump(c, 0x44333fu); return;
}

void fn_0044333f(X86 *RECOMP_CTX c) {
    {   /* 0044333f CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443344u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x44333fu; recomp_jump(c, 0x443344u); return;
}

void fn_00443344(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00443344 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x443344u; recomp_jump(c, 0x443347u); return;
}

void fn_00443347(X86 *RECOMP_CTX c) {
    {   /* 00443347 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x44334cu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443347u; recomp_jump(c, 0x44334cu); return;
}

void fn_0044334c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044334c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44334cu; recomp_jump(c, 0x44334fu); return;
}

void fn_0044334f(X86 *RECOMP_CTX c) {
    {   /* 0044334f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443355u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44334fu; recomp_jump(c, 0x443355u); return;
}

void fn_00443355(X86 *RECOMP_CTX c) {
    {   /* 00443355 PUSH 0x89a4e8 */
        uint32_t v_ = 0x89a4e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443355u; recomp_jump(c, 0x44335au); return;
}

void fn_0044335a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044335a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44335au; recomp_jump(c, 0x44335du); return;
}

void fn_0044335d(X86 *RECOMP_CTX c) {
    {   /* 0044335d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443363u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44335du; recomp_jump(c, 0x443363u); return;
}

void fn_00443363(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00443363 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x443363u; recomp_jump(c, 0x443366u); return;
}

void fn_00443366(X86 *RECOMP_CTX c) {
    {   /* 00443366 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x44336bu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443366u; recomp_jump(c, 0x44336bu); return;
}

void fn_0044336b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c4f00u);  /* 0044336b MOV ECX,dword ptr [0x8c4f00] */
    c->eip = 0x44336bu; recomp_jump(c, 0x443371u); return;
}

void fn_00443371(X86 *RECOMP_CTX c) {
    {   /* 00443371 PUSH 0x96eaa0 */
        uint32_t v_ = 0x96eaa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443371u; recomp_jump(c, 0x443376u); return;
}

void fn_00443376(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00443376 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443376u; recomp_jump(c, 0x443379u); return;
}

void fn_00443379(X86 *RECOMP_CTX c) {
    {   /* 00443379 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443379u; recomp_jump(c, 0x44337au); return;
}

void fn_0044337a(X86 *RECOMP_CTX c) {
    {   /* 0044337a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44337au; recomp_jump(c, 0x44337bu); return;
}

void fn_0044337b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 0044337b MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x44337bu; recomp_jump(c, 0x443381u); return;
}

void fn_00443381(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x898520u));  /* 00443381 MOV dword ptr [EBP + -0x38],0x898520 */
    c->eip = 0x443381u; recomp_jump(c, 0x443388u); return;
}

void fn_00443388(X86 *RECOMP_CTX c) {
    {   /* 00443388 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x44338du);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443388u; recomp_jump(c, 0x44338du); return;
}

void fn_0044338d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0044338d LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x44338du; recomp_jump(c, 0x443390u); return;
}

void fn_00443390(X86 *RECOMP_CTX c) {
    {   /* 00443390 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443395u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443390u; recomp_jump(c, 0x443395u); return;
}

void fn_00443395(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443395 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443395u; recomp_jump(c, 0x443398u); return;
}

void fn_00443398(X86 *RECOMP_CTX c) {
    {   /* 00443398 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44339eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443398u; recomp_jump(c, 0x44339eu); return;
}

void fn_0044339e(X86 *RECOMP_CTX c) {
    {   /* 0044339e PUSH 0x89a4d0 */
        uint32_t v_ = 0x89a4d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44339eu; recomp_jump(c, 0x4433a3u); return;
}

void fn_004433a3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004433a3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4433a3u; recomp_jump(c, 0x4433a6u); return;
}

void fn_004433a6(X86 *RECOMP_CTX c) {
    {   /* 004433a6 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4433acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4433a6u; recomp_jump(c, 0x4433acu); return;
}

void fn_004433ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004433ac LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4433acu; recomp_jump(c, 0x4433afu); return;
}

void fn_004433af(X86 *RECOMP_CTX c) {
    {   /* 004433af CALL 0x4426d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4433b4u);
        recomp_call(c, 0x4426d0u);
    }
    c->eip = 0x4433afu; recomp_jump(c, 0x4433b4u); return;
}

void fn_004433b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004433b4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4433b4u; recomp_jump(c, 0x4433b7u); return;
}

void fn_004433b7(X86 *RECOMP_CTX c) {
    {   /* 004433b7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4433bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4433b7u; recomp_jump(c, 0x4433bdu); return;
}

void fn_004433bd(X86 *RECOMP_CTX c) {
    {   /* 004433bd PUSH 0x89a4c4 */
        uint32_t v_ = 0x89a4c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4433bdu; recomp_jump(c, 0x4433c2u); return;
}

void fn_004433c2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004433c2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4433c2u; recomp_jump(c, 0x4433c5u); return;
}

void fn_004433c5(X86 *RECOMP_CTX c) {
    {   /* 004433c5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4433cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4433c5u; recomp_jump(c, 0x4433cbu); return;
}

void fn_004433cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004433cb LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4433cbu; recomp_jump(c, 0x4433ceu); return;
}

void fn_004433ce(X86 *RECOMP_CTX c) {
    {   /* 004433ce CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4433d3u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4433ceu; recomp_jump(c, 0x4433d3u); return;
}

void fn_004433d3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c4f78u);  /* 004433d3 MOV EAX,dword ptr [0x8c4f78] */
    c->eip = 0x4433d3u; recomp_jump(c, 0x4433d8u); return;
}

void fn_004433d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004433d8 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4433d8u; recomp_jump(c, 0x4433deu); return;
}

void fn_004433de(X86 *RECOMP_CTX c) {
    {   /* 004433de PUSH 0x96eaa8 */
        uint32_t v_ = 0x96eaa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4433deu; recomp_jump(c, 0x4433e3u); return;
}

void fn_004433e3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004433e3 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4433e3u; recomp_jump(c, 0x4433e6u); return;
}

void fn_004433e6(X86 *RECOMP_CTX c) {
    {   /* 004433e6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4433e6u; recomp_jump(c, 0x4433e7u); return;
}

void fn_004433e7(X86 *RECOMP_CTX c) {
    {   /* 004433e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4433e7u; recomp_jump(c, 0x4433e8u); return;
}

void fn_004433e8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x898580u));  /* 004433e8 MOV dword ptr [EBP + -0x38],0x898580 */
    c->eip = 0x4433e8u; recomp_jump(c, 0x4433efu); return;
}

void fn_004433ef(X86 *RECOMP_CTX c) {
    {   /* 004433ef CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4433f4u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4433efu; recomp_jump(c, 0x4433f4u); return;
}

void fn_004433f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004433f4 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4433f4u; recomp_jump(c, 0x4433f7u); return;
}

void fn_004433f7(X86 *RECOMP_CTX c) {
    {   /* 004433f7 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4433fcu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4433f7u; recomp_jump(c, 0x4433fcu); return;
}

void fn_004433fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004433fc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4433fcu; recomp_jump(c, 0x4433ffu); return;
}

void fn_004433ff(X86 *RECOMP_CTX c) {
    {   /* 004433ff CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443405u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4433ffu; recomp_jump(c, 0x443405u); return;
}

void fn_00443405(X86 *RECOMP_CTX c) {
    {   /* 00443405 PUSH 0x89a4b8 */
        uint32_t v_ = 0x89a4b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443405u; recomp_jump(c, 0x44340au); return;
}

void fn_0044340a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0044340a LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x44340au; recomp_jump(c, 0x44340du); return;
}

void fn_0044340d(X86 *RECOMP_CTX c) {
    {   /* 0044340d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443413u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44340du; recomp_jump(c, 0x443413u); return;
}

void fn_00443413(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443413 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443413u; recomp_jump(c, 0x443416u); return;
}

void fn_00443416(X86 *RECOMP_CTX c) {
    {   /* 00443416 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x44341bu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443416u; recomp_jump(c, 0x44341bu); return;
}

void fn_0044341b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c4c88u);  /* 0044341b MOV EDX,dword ptr [0x8c4c88] */
    c->eip = 0x44341bu; recomp_jump(c, 0x443421u); return;
}

void fn_00443421(X86 *RECOMP_CTX c) {
    {   /* 00443421 PUSH 0x96eaac */
        uint32_t v_ = 0x96eaacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443421u; recomp_jump(c, 0x443426u); return;
}

void fn_00443426(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00443426 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x443426u; recomp_jump(c, 0x443429u); return;
}

void fn_00443429(X86 *RECOMP_CTX c) {
    {   /* 00443429 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443429u; recomp_jump(c, 0x44342au); return;
}

void fn_0044342a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 0044342a MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x44342au; recomp_jump(c, 0x443430u); return;
}

void fn_00443430(X86 *RECOMP_CTX c) {
    {   /* 00443430 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443430u; recomp_jump(c, 0x443431u); return;
}

void fn_00443431(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x898430u));  /* 00443431 MOV dword ptr [EBP + -0x1c],0x898430 */
    c->eip = 0x443431u; recomp_jump(c, 0x443438u); return;
}

void fn_00443438(X86 *RECOMP_CTX c) {
    {   /* 00443438 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x44343du);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443438u; recomp_jump(c, 0x44343du); return;
}

void fn_0044343d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044343d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44343du; recomp_jump(c, 0x443440u); return;
}

void fn_00443440(X86 *RECOMP_CTX c) {
    {   /* 00443440 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443445u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443440u; recomp_jump(c, 0x443445u); return;
}

void fn_00443445(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00443445 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x443445u; recomp_jump(c, 0x443448u); return;
}

void fn_00443448(X86 *RECOMP_CTX c) {
    {   /* 00443448 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44344eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443448u; recomp_jump(c, 0x44344eu); return;
}

void fn_0044344e(X86 *RECOMP_CTX c) {
    {   /* 0044344e PUSH 0x89a4a8 */
        uint32_t v_ = 0x89a4a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44344eu; recomp_jump(c, 0x443453u); return;
}

void fn_00443453(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443453 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443453u; recomp_jump(c, 0x443456u); return;
}

void fn_00443456(X86 *RECOMP_CTX c) {
    {   /* 00443456 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44345cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443456u; recomp_jump(c, 0x44345cu); return;
}

void fn_0044345c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0044345c LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x44345cu; recomp_jump(c, 0x44345fu); return;
}

void fn_0044345f(X86 *RECOMP_CTX c) {
    {   /* 0044345f CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443464u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44345fu; recomp_jump(c, 0x443464u); return;
}

void fn_00443464(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c4d30u);  /* 00443464 MOV ECX,dword ptr [0x8c4d30] */
    c->eip = 0x443464u; recomp_jump(c, 0x44346au); return;
}

void fn_0044346a(X86 *RECOMP_CTX c) {
    {   /* 0044346a PUSH 0x96eab0 */
        uint32_t v_ = 0x96eab0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44346au; recomp_jump(c, 0x44346fu); return;
}

void fn_0044346f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0044346f LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44346fu; recomp_jump(c, 0x443472u); return;
}

void fn_00443472(X86 *RECOMP_CTX c) {
    {   /* 00443472 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443472u; recomp_jump(c, 0x443473u); return;
}

void fn_00443473(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x898460u));  /* 00443473 MOV dword ptr [EBP + -0x40],0x898460 */
    c->eip = 0x443473u; recomp_jump(c, 0x44347au); return;
}

void fn_0044347a(X86 *RECOMP_CTX c) {
    {   /* 0044347a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44347au; recomp_jump(c, 0x44347bu); return;
}

void fn_0044347b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 0044347b MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x44347bu; recomp_jump(c, 0x443481u); return;
}

void fn_00443481(X86 *RECOMP_CTX c) {
    {   /* 00443481 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443486u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443481u; recomp_jump(c, 0x443486u); return;
}

void fn_00443486(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00443486 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x443486u; recomp_jump(c, 0x443489u); return;
}

void fn_00443489(X86 *RECOMP_CTX c) {
    {   /* 00443489 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x44348eu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443489u; recomp_jump(c, 0x44348eu); return;
}

void fn_0044348e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044348e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44348eu; recomp_jump(c, 0x443491u); return;
}

void fn_00443491(X86 *RECOMP_CTX c) {
    {   /* 00443491 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443497u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443491u; recomp_jump(c, 0x443497u); return;
}

void fn_00443497(X86 *RECOMP_CTX c) {
    {   /* 00443497 PUSH 0x89a494 */
        uint32_t v_ = 0x89a494u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443497u; recomp_jump(c, 0x44349cu); return;
}

void fn_0044349c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044349c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44349cu; recomp_jump(c, 0x44349fu); return;
}

void fn_0044349f(X86 *RECOMP_CTX c) {
    {   /* 0044349f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4434a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44349fu; recomp_jump(c, 0x4434a5u); return;
}

void fn_004434a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004434a5 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4434a5u; recomp_jump(c, 0x4434a8u); return;
}

void fn_004434a8(X86 *RECOMP_CTX c) {
    {   /* 004434a8 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4434adu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4434a8u; recomp_jump(c, 0x4434adu); return;
}

void fn_004434ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c4f28u);  /* 004434ad MOV EAX,dword ptr [0x8c4f28] */
    c->eip = 0x4434adu; recomp_jump(c, 0x4434b2u); return;
}

void fn_004434b2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004434b2 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4434b2u; recomp_jump(c, 0x4434b8u); return;
}

void fn_004434b8(X86 *RECOMP_CTX c) {
    {   /* 004434b8 PUSH 0x96eab4 */
        uint32_t v_ = 0x96eab4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4434b8u; recomp_jump(c, 0x4434bdu); return;
}

void fn_004434bd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004434bd LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4434bdu; recomp_jump(c, 0x4434c0u); return;
}

void fn_004434c0(X86 *RECOMP_CTX c) {
    {   /* 004434c0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4434c0u; recomp_jump(c, 0x4434c1u); return;
}

void fn_004434c1(X86 *RECOMP_CTX c) {
    {   /* 004434c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4434c1u; recomp_jump(c, 0x4434c2u); return;
}

void fn_004434c2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x898550u));  /* 004434c2 MOV dword ptr [EBP + -0x3c],0x898550 */
    c->eip = 0x4434c2u; recomp_jump(c, 0x4434c9u); return;
}

void fn_004434c9(X86 *RECOMP_CTX c) {
    {   /* 004434c9 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4434ceu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4434c9u; recomp_jump(c, 0x4434ceu); return;
}

void fn_004434ce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004434ce LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4434ceu; recomp_jump(c, 0x4434d1u); return;
}

void fn_004434d1(X86 *RECOMP_CTX c) {
    {   /* 004434d1 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4434d6u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4434d1u; recomp_jump(c, 0x4434d6u); return;
}

void fn_004434d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004434d6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4434d6u; recomp_jump(c, 0x4434d9u); return;
}

void fn_004434d9(X86 *RECOMP_CTX c) {
    {   /* 004434d9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4434dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4434d9u; recomp_jump(c, 0x4434dfu); return;
}

void fn_004434df(X86 *RECOMP_CTX c) {
    {   /* 004434df PUSH 0x89a480 */
        uint32_t v_ = 0x89a480u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4434dfu; recomp_jump(c, 0x4434e4u); return;
}

void fn_004434e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004434e4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4434e4u; recomp_jump(c, 0x4434e7u); return;
}

void fn_004434e7(X86 *RECOMP_CTX c) {
    {   /* 004434e7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4434edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4434e7u; recomp_jump(c, 0x4434edu); return;
}

void fn_004434ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004434ed LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4434edu; recomp_jump(c, 0x4434f0u); return;
}

void fn_004434f0(X86 *RECOMP_CTX c) {
    {   /* 004434f0 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4434f5u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4434f0u; recomp_jump(c, 0x4434f5u); return;
}

void fn_004434f5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c4de0u);  /* 004434f5 MOV EDX,dword ptr [0x8c4de0] */
    c->eip = 0x4434f5u; recomp_jump(c, 0x4434fbu); return;
}

void fn_004434fb(X86 *RECOMP_CTX c) {
    {   /* 004434fb PUSH 0x96eab8 */
        uint32_t v_ = 0x96eab8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4434fbu; recomp_jump(c, 0x443500u); return;
}

void fn_00443500(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443500 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443500u; recomp_jump(c, 0x443503u); return;
}

void fn_00443503(X86 *RECOMP_CTX c) {
    {   /* 00443503 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443503u; recomp_jump(c, 0x443504u); return;
}

void fn_00443504(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443504 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443504u; recomp_jump(c, 0x44350au); return;
}

void fn_0044350a(X86 *RECOMP_CTX c) {
    {   /* 0044350a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44350au; recomp_jump(c, 0x44350bu); return;
}

void fn_0044350b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x898490u));  /* 0044350b MOV dword ptr [EBP + -0x38],0x898490 */
    c->eip = 0x44350bu; recomp_jump(c, 0x443512u); return;
}

void fn_00443512(X86 *RECOMP_CTX c) {
    {   /* 00443512 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443517u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443512u; recomp_jump(c, 0x443517u); return;
}

void fn_00443517(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00443517 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x443517u; recomp_jump(c, 0x44351au); return;
}

void fn_0044351a(X86 *RECOMP_CTX c) {
    {   /* 0044351a CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x44351fu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x44351au; recomp_jump(c, 0x44351fu); return;
}

void fn_0044351f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044351f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44351fu; recomp_jump(c, 0x443522u); return;
}

void fn_00443522(X86 *RECOMP_CTX c) {
    {   /* 00443522 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443528u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443522u; recomp_jump(c, 0x443528u); return;
}

void fn_00443528(X86 *RECOMP_CTX c) {
    {   /* 00443528 PUSH 0x89a470 */
        uint32_t v_ = 0x89a470u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443528u; recomp_jump(c, 0x44352du); return;
}

void fn_0044352d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044352d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44352du; recomp_jump(c, 0x443530u); return;
}

void fn_00443530(X86 *RECOMP_CTX c) {
    {   /* 00443530 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443536u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443530u; recomp_jump(c, 0x443536u); return;
}

void fn_00443536(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443536 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443536u; recomp_jump(c, 0x443539u); return;
}

void fn_00443539(X86 *RECOMP_CTX c) {
    {   /* 00443539 CALL 0x442750 */
        c->r[4] -= 4; wr32(c->r[4], 0x44353eu);
        recomp_call(c, 0x442750u);
    }
    c->eip = 0x443539u; recomp_jump(c, 0x44353eu); return;
}

void fn_0044353e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044353e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44353eu; recomp_jump(c, 0x443541u); return;
}

void fn_00443541(X86 *RECOMP_CTX c) {
    {   /* 00443541 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443547u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443541u; recomp_jump(c, 0x443547u); return;
}

void fn_00443547(X86 *RECOMP_CTX c) {
    {   /* 00443547 PUSH 0x89a460 */
        uint32_t v_ = 0x89a460u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443547u; recomp_jump(c, 0x44354cu); return;
}

void fn_0044354c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044354c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44354cu; recomp_jump(c, 0x44354fu); return;
}

void fn_0044354f(X86 *RECOMP_CTX c) {
    {   /* 0044354f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443555u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44354fu; recomp_jump(c, 0x443555u); return;
}

void fn_00443555(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443555 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443555u; recomp_jump(c, 0x443558u); return;
}

void fn_00443558(X86 *RECOMP_CTX c) {
    {   /* 00443558 CALL 0x4427a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x44355du);
        recomp_call(c, 0x4427a0u);
    }
    c->eip = 0x443558u; recomp_jump(c, 0x44355du); return;
}

void fn_0044355d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044355d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44355du; recomp_jump(c, 0x443560u); return;
}

void fn_00443560(X86 *RECOMP_CTX c) {
    {   /* 00443560 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443566u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443560u; recomp_jump(c, 0x443566u); return;
}

void fn_00443566(X86 *RECOMP_CTX c) {
    {   /* 00443566 PUSH 0x89a448 */
        uint32_t v_ = 0x89a448u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443566u; recomp_jump(c, 0x44356bu); return;
}

void fn_0044356b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044356b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44356bu; recomp_jump(c, 0x44356eu); return;
}

void fn_0044356e(X86 *RECOMP_CTX c) {
    {   /* 0044356e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443574u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44356eu; recomp_jump(c, 0x443574u); return;
}

void fn_00443574(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00443574 LEA ECX,dword ptr [EBP + -0x7c] */
    c->eip = 0x443574u; recomp_jump(c, 0x443577u); return;
}

void fn_00443577(X86 *RECOMP_CTX c) {
    {   /* 00443577 CALL 0x440b70 */
        c->r[4] -= 4; wr32(c->r[4], 0x44357cu);
        recomp_call(c, 0x440b70u);
    }
    c->eip = 0x443577u; recomp_jump(c, 0x44357cu); return;
}

void fn_0044357c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c50d8u);  /* 0044357c MOV ECX,dword ptr [0x8c50d8] */
    c->eip = 0x44357cu; recomp_jump(c, 0x443582u); return;
}

void fn_00443582(X86 *RECOMP_CTX c) {
    {   /* 00443582 PUSH 0x96eac4 */
        uint32_t v_ = 0x96eac4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443582u; recomp_jump(c, 0x443587u); return;
}

void fn_00443587(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00443587 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443587u; recomp_jump(c, 0x44358au); return;
}

void fn_0044358a(X86 *RECOMP_CTX c) {
    {   /* 0044358a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44358au; recomp_jump(c, 0x44358bu); return;
}

void fn_0044358b(X86 *RECOMP_CTX c) {
    {   /* 0044358b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44358bu; recomp_jump(c, 0x44358cu); return;
}

void fn_0044358c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 0044358c MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x44358cu; recomp_jump(c, 0x443592u); return;
}

void fn_00443592(X86 *RECOMP_CTX c) {
    {   /* 00443592 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443597u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443592u; recomp_jump(c, 0x443597u); return;
}

void fn_00443597(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00443597 LEA ECX,dword ptr [EBP + -0x7c] */
    c->eip = 0x443597u; recomp_jump(c, 0x44359au); return;
}

void fn_0044359a(X86 *RECOMP_CTX c) {
    {   /* 0044359a CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x44359fu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x44359au; recomp_jump(c, 0x44359fu); return;
}

void fn_0044359f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044359f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44359fu; recomp_jump(c, 0x4435a2u); return;
}

void fn_004435a2(X86 *RECOMP_CTX c) {
    {   /* 004435a2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4435a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4435a2u; recomp_jump(c, 0x4435a8u); return;
}

void fn_004435a8(X86 *RECOMP_CTX c) {
    {   /* 004435a8 PUSH 0x89a430 */
        uint32_t v_ = 0x89a430u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4435a8u; recomp_jump(c, 0x4435adu); return;
}

void fn_004435ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004435ad LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4435adu; recomp_jump(c, 0x4435b0u); return;
}

void fn_004435b0(X86 *RECOMP_CTX c) {
    {   /* 004435b0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4435b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4435b0u; recomp_jump(c, 0x4435b6u); return;
}

void fn_004435b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004435b6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4435b6u; recomp_jump(c, 0x4435b9u); return;
}

void fn_004435b9(X86 *RECOMP_CTX c) {
    {   /* 004435b9 CALL 0x4427f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4435beu);
        recomp_call(c, 0x4427f0u);
    }
    c->eip = 0x4435b9u; recomp_jump(c, 0x4435beu); return;
}

void fn_004435be(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004435be LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4435beu; recomp_jump(c, 0x4435c1u); return;
}

void fn_004435c1(X86 *RECOMP_CTX c) {
    {   /* 004435c1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4435c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4435c1u; recomp_jump(c, 0x4435c7u); return;
}

void fn_004435c7(X86 *RECOMP_CTX c) {
    {   /* 004435c7 PUSH 0x89a420 */
        uint32_t v_ = 0x89a420u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4435c7u; recomp_jump(c, 0x4435ccu); return;
}

void fn_004435cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004435cc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4435ccu; recomp_jump(c, 0x4435cfu); return;
}

void fn_004435cf(X86 *RECOMP_CTX c) {
    {   /* 004435cf CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4435d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4435cfu; recomp_jump(c, 0x4435d5u); return;
}

void fn_004435d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004435d5 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4435d5u; recomp_jump(c, 0x4435d8u); return;
}

void fn_004435d8(X86 *RECOMP_CTX c) {
    {   /* 004435d8 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4435ddu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4435d8u; recomp_jump(c, 0x4435ddu); return;
}

void fn_004435dd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c53d0u);  /* 004435dd MOV EAX,dword ptr [0x8c53d0] */
    c->eip = 0x4435ddu; recomp_jump(c, 0x4435e2u); return;
}

void fn_004435e2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004435e2 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4435e2u; recomp_jump(c, 0x4435e8u); return;
}

void fn_004435e8(X86 *RECOMP_CTX c) {
    {   /* 004435e8 PUSH 0x96eacc */
        uint32_t v_ = 0x96eaccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4435e8u; recomp_jump(c, 0x4435edu); return;
}

void fn_004435ed(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004435ed LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4435edu; recomp_jump(c, 0x4435f0u); return;
}

void fn_004435f0(X86 *RECOMP_CTX c) {
    {   /* 004435f0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4435f0u; recomp_jump(c, 0x4435f1u); return;
}

void fn_004435f1(X86 *RECOMP_CTX c) {
    {   /* 004435f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4435f1u; recomp_jump(c, 0x4435f2u); return;
}

void fn_004435f2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x898670u));  /* 004435f2 MOV dword ptr [EBP + -0x38],0x898670 */
    c->eip = 0x4435f2u; recomp_jump(c, 0x4435f9u); return;
}

void fn_004435f9(X86 *RECOMP_CTX c) {
    {   /* 004435f9 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4435feu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4435f9u; recomp_jump(c, 0x4435feu); return;
}

void fn_004435fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004435fe LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4435feu; recomp_jump(c, 0x443601u); return;
}

void fn_00443601(X86 *RECOMP_CTX c) {
    {   /* 00443601 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443606u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443601u; recomp_jump(c, 0x443606u); return;
}

void fn_00443606(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443606 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443606u; recomp_jump(c, 0x443609u); return;
}

void fn_00443609(X86 *RECOMP_CTX c) {
    {   /* 00443609 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44360fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443609u; recomp_jump(c, 0x44360fu); return;
}

void fn_0044360f(X86 *RECOMP_CTX c) {
    {   /* 0044360f PUSH 0x89a40c */
        uint32_t v_ = 0x89a40cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44360fu; recomp_jump(c, 0x443614u); return;
}

void fn_00443614(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443614 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443614u; recomp_jump(c, 0x443617u); return;
}

void fn_00443617(X86 *RECOMP_CTX c) {
    {   /* 00443617 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44361du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443617u; recomp_jump(c, 0x44361du); return;
}

void fn_0044361d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044361d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44361du; recomp_jump(c, 0x443620u); return;
}

void fn_00443620(X86 *RECOMP_CTX c) {
    {   /* 00443620 CALL 0x442850 */
        c->r[4] -= 4; wr32(c->r[4], 0x443625u);
        recomp_call(c, 0x442850u);
    }
    c->eip = 0x443620u; recomp_jump(c, 0x443625u); return;
}

void fn_00443625(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443625 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443625u; recomp_jump(c, 0x443628u); return;
}

void fn_00443628(X86 *RECOMP_CTX c) {
    {   /* 00443628 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44362eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443628u; recomp_jump(c, 0x44362eu); return;
}

void fn_0044362e(X86 *RECOMP_CTX c) {
    {   /* 0044362e PUSH 0x89a3fc */
        uint32_t v_ = 0x89a3fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44362eu; recomp_jump(c, 0x443633u); return;
}

void fn_00443633(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443633 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443633u; recomp_jump(c, 0x443636u); return;
}

void fn_00443636(X86 *RECOMP_CTX c) {
    {   /* 00443636 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44363cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443636u; recomp_jump(c, 0x44363cu); return;
}

void fn_0044363c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044363c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44363cu; recomp_jump(c, 0x44363fu); return;
}

void fn_0044363f(X86 *RECOMP_CTX c) {
    {   /* 0044363f CALL 0x4428b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x443644u);
        recomp_call(c, 0x4428b0u);
    }
    c->eip = 0x44363fu; recomp_jump(c, 0x443644u); return;
}

void fn_00443644(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443644 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443644u; recomp_jump(c, 0x443647u); return;
}

void fn_00443647(X86 *RECOMP_CTX c) {
    {   /* 00443647 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44364du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443647u; recomp_jump(c, 0x44364du); return;
}

void fn_0044364d(X86 *RECOMP_CTX c) {
    {   /* 0044364d PUSH 0x89a3e8 */
        uint32_t v_ = 0x89a3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44364du; recomp_jump(c, 0x443652u); return;
}

void fn_00443652(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443652 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443652u; recomp_jump(c, 0x443655u); return;
}

void fn_00443655(X86 *RECOMP_CTX c) {
    {   /* 00443655 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44365bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443655u; recomp_jump(c, 0x44365bu); return;
}

void fn_0044365b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0044365b LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x44365bu; recomp_jump(c, 0x44365eu); return;
}

void fn_0044365e(X86 *RECOMP_CTX c) {
    {   /* 0044365e CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443663u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44365eu; recomp_jump(c, 0x443663u); return;
}

void fn_00443663(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c53f8u);  /* 00443663 MOV EDX,dword ptr [0x8c53f8] */
    c->eip = 0x443663u; recomp_jump(c, 0x443669u); return;
}

void fn_00443669(X86 *RECOMP_CTX c) {
    {   /* 00443669 PUSH 0x96ead8 */
        uint32_t v_ = 0x96ead8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443669u; recomp_jump(c, 0x44366eu); return;
}

void fn_0044366e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044366e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44366eu; recomp_jump(c, 0x443671u); return;
}

void fn_00443671(X86 *RECOMP_CTX c) {
    {   /* 00443671 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443671u; recomp_jump(c, 0x443672u); return;
}

void fn_00443672(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443672 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443672u; recomp_jump(c, 0x443678u); return;
}

void fn_00443678(X86 *RECOMP_CTX c) {
    {   /* 00443678 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443678u; recomp_jump(c, 0x443679u); return;
}

void fn_00443679(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x8986a0u));  /* 00443679 MOV dword ptr [EBP + -0x38],0x8986a0 */
    c->eip = 0x443679u; recomp_jump(c, 0x443680u); return;
}

void fn_00443680(X86 *RECOMP_CTX c) {
    {   /* 00443680 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443685u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443680u; recomp_jump(c, 0x443685u); return;
}

void fn_00443685(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00443685 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x443685u; recomp_jump(c, 0x443688u); return;
}

void fn_00443688(X86 *RECOMP_CTX c) {
    {   /* 00443688 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x44368du);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443688u; recomp_jump(c, 0x44368du); return;
}

void fn_0044368d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044368d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44368du; recomp_jump(c, 0x443690u); return;
}

void fn_00443690(X86 *RECOMP_CTX c) {
    {   /* 00443690 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443696u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443690u; recomp_jump(c, 0x443696u); return;
}

void fn_00443696(X86 *RECOMP_CTX c) {
    {   /* 00443696 PUSH 0x89a3dc */
        uint32_t v_ = 0x89a3dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443696u; recomp_jump(c, 0x44369bu); return;
}

void fn_0044369b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044369b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44369bu; recomp_jump(c, 0x44369eu); return;
}

void fn_0044369e(X86 *RECOMP_CTX c) {
    {   /* 0044369e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4436a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44369eu; recomp_jump(c, 0x4436a4u); return;
}

void fn_004436a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 004436a4 LEA ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x4436a4u; recomp_jump(c, 0x4436a7u); return;
}

void fn_004436a7(X86 *RECOMP_CTX c) {
    {   /* 004436a7 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4436acu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4436a7u; recomp_jump(c, 0x4436acu); return;
}

void fn_004436ac(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c5448u);  /* 004436ac MOV ECX,dword ptr [0x8c5448] */
    c->eip = 0x4436acu; recomp_jump(c, 0x4436b2u); return;
}

void fn_004436b2(X86 *RECOMP_CTX c) {
    {   /* 004436b2 PUSH 0x96eadc */
        uint32_t v_ = 0x96eadcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4436b2u; recomp_jump(c, 0x4436b7u); return;
}

void fn_004436b7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004436b7 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4436b7u; recomp_jump(c, 0x4436bau); return;
}

void fn_004436ba(X86 *RECOMP_CTX c) {
    {   /* 004436ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4436bau; recomp_jump(c, 0x4436bbu); return;
}

void fn_004436bb(X86 *RECOMP_CTX c) {
    {   /* 004436bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4436bbu; recomp_jump(c, 0x4436bcu); return;
}

void fn_004436bc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004436bc MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4436bcu; recomp_jump(c, 0x4436c2u); return;
}

void fn_004436c2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(0x8986d0u));  /* 004436c2 MOV dword ptr [EBP + -0x4c],0x8986d0 */
    c->eip = 0x4436c2u; recomp_jump(c, 0x4436c9u); return;
}

void fn_004436c9(X86 *RECOMP_CTX c) {
    {   /* 004436c9 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4436ceu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4436c9u; recomp_jump(c, 0x4436ceu); return;
}

void fn_004436ce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 004436ce LEA ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x4436ceu; recomp_jump(c, 0x4436d1u); return;
}

void fn_004436d1(X86 *RECOMP_CTX c) {
    {   /* 004436d1 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4436d6u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4436d1u; recomp_jump(c, 0x4436d6u); return;
}

void fn_004436d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004436d6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4436d6u; recomp_jump(c, 0x4436d9u); return;
}

void fn_004436d9(X86 *RECOMP_CTX c) {
    {   /* 004436d9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4436dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4436d9u; recomp_jump(c, 0x4436dfu); return;
}

void fn_004436df(X86 *RECOMP_CTX c) {
    {   /* 004436df PUSH 0x89a3c4 */
        uint32_t v_ = 0x89a3c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4436dfu; recomp_jump(c, 0x4436e4u); return;
}

void fn_004436e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004436e4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4436e4u; recomp_jump(c, 0x4436e7u); return;
}

void fn_004436e7(X86 *RECOMP_CTX c) {
    {   /* 004436e7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4436edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4436e7u; recomp_jump(c, 0x4436edu); return;
}

void fn_004436ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004436ed LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4436edu; recomp_jump(c, 0x4436f0u); return;
}

void fn_004436f0(X86 *RECOMP_CTX c) {
    {   /* 004436f0 CALL 0x442900 */
        c->r[4] -= 4; wr32(c->r[4], 0x4436f5u);
        recomp_call(c, 0x442900u);
    }
    c->eip = 0x4436f0u; recomp_jump(c, 0x4436f5u); return;
}

void fn_004436f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004436f5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4436f5u; recomp_jump(c, 0x4436f8u); return;
}

void fn_004436f8(X86 *RECOMP_CTX c) {
    {   /* 004436f8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4436feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4436f8u; recomp_jump(c, 0x4436feu); return;
}

void fn_004436fe(X86 *RECOMP_CTX c) {
    {   /* 004436fe PUSH 0x89a3b4 */
        uint32_t v_ = 0x89a3b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4436feu; recomp_jump(c, 0x443703u); return;
}

void fn_00443703(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443703 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443703u; recomp_jump(c, 0x443706u); return;
}

void fn_00443706(X86 *RECOMP_CTX c) {
    {   /* 00443706 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44370cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443706u; recomp_jump(c, 0x44370cu); return;
}

void fn_0044370c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0044370c LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x44370cu; recomp_jump(c, 0x44370fu); return;
}

void fn_0044370f(X86 *RECOMP_CTX c) {
    {   /* 0044370f CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443714u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44370fu; recomp_jump(c, 0x443714u); return;
}

void fn_00443714(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c5470u);  /* 00443714 MOV EAX,dword ptr [0x8c5470] */
    c->eip = 0x443714u; recomp_jump(c, 0x443719u); return;
}

void fn_00443719(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443719 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443719u; recomp_jump(c, 0x44371fu); return;
}

void fn_0044371f(X86 *RECOMP_CTX c) {
    {   /* 0044371f PUSH 0x96eae4 */
        uint32_t v_ = 0x96eae4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44371fu; recomp_jump(c, 0x443724u); return;
}

void fn_00443724(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443724 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443724u; recomp_jump(c, 0x443727u); return;
}

void fn_00443727(X86 *RECOMP_CTX c) {
    {   /* 00443727 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443727u; recomp_jump(c, 0x443728u); return;
}

void fn_00443728(X86 *RECOMP_CTX c) {
    {   /* 00443728 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443728u; recomp_jump(c, 0x443729u); return;
}

void fn_00443729(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x898700u));  /* 00443729 MOV dword ptr [EBP + -0x3c],0x898700 */
    c->eip = 0x443729u; recomp_jump(c, 0x443730u); return;
}

void fn_00443730(X86 *RECOMP_CTX c) {
    {   /* 00443730 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443735u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443730u; recomp_jump(c, 0x443735u); return;
}

void fn_00443735(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00443735 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x443735u; recomp_jump(c, 0x443738u); return;
}

void fn_00443738(X86 *RECOMP_CTX c) {
    {   /* 00443738 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x44373du);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443738u; recomp_jump(c, 0x44373du); return;
}

void fn_0044373d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044373d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44373du; recomp_jump(c, 0x443740u); return;
}

void fn_00443740(X86 *RECOMP_CTX c) {
    {   /* 00443740 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443746u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443740u; recomp_jump(c, 0x443746u); return;
}

void fn_00443746(X86 *RECOMP_CTX c) {
    {   /* 00443746 PUSH 0x89a3a4 */
        uint32_t v_ = 0x89a3a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443746u; recomp_jump(c, 0x44374bu); return;
}

void fn_0044374b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044374b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44374bu; recomp_jump(c, 0x44374eu); return;
}

void fn_0044374e(X86 *RECOMP_CTX c) {
    {   /* 0044374e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443754u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44374eu; recomp_jump(c, 0x443754u); return;
}

void fn_00443754(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00443754 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x443754u; recomp_jump(c, 0x443757u); return;
}

void fn_00443757(X86 *RECOMP_CTX c) {
    {   /* 00443757 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x44375cu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443757u; recomp_jump(c, 0x44375cu); return;
}

void fn_0044375c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c5520u);  /* 0044375c MOV EDX,dword ptr [0x8c5520] */
    c->eip = 0x44375cu; recomp_jump(c, 0x443762u); return;
}

void fn_00443762(X86 *RECOMP_CTX c) {
    {   /* 00443762 PUSH 0x96eae8 */
        uint32_t v_ = 0x96eae8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443762u; recomp_jump(c, 0x443767u); return;
}

void fn_00443767(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443767 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443767u; recomp_jump(c, 0x44376au); return;
}

void fn_0044376a(X86 *RECOMP_CTX c) {
    {   /* 0044376a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44376au; recomp_jump(c, 0x44376bu); return;
}

void fn_0044376b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 0044376b MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x44376bu; recomp_jump(c, 0x443771u); return;
}

void fn_00443771(X86 *RECOMP_CTX c) {
    {   /* 00443771 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443771u; recomp_jump(c, 0x443772u); return;
}

void fn_00443772(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x898730u));  /* 00443772 MOV dword ptr [EBP + -0x40],0x898730 */
    c->eip = 0x443772u; recomp_jump(c, 0x443779u); return;
}

void fn_00443779(X86 *RECOMP_CTX c) {
    {   /* 00443779 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x44377eu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443779u; recomp_jump(c, 0x44377eu); return;
}

void fn_0044377e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0044377e LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x44377eu; recomp_jump(c, 0x443781u); return;
}

void fn_00443781(X86 *RECOMP_CTX c) {
    {   /* 00443781 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443786u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443781u; recomp_jump(c, 0x443786u); return;
}

void fn_00443786(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443786 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443786u; recomp_jump(c, 0x443789u); return;
}

void fn_00443789(X86 *RECOMP_CTX c) {
    {   /* 00443789 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44378fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443789u; recomp_jump(c, 0x44378fu); return;
}

void fn_0044378f(X86 *RECOMP_CTX c) {
    {   /* 0044378f PUSH 0x89a390 */
        uint32_t v_ = 0x89a390u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44378fu; recomp_jump(c, 0x443794u); return;
}

void fn_00443794(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443794 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443794u; recomp_jump(c, 0x443797u); return;
}

void fn_00443797(X86 *RECOMP_CTX c) {
    {   /* 00443797 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44379du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443797u; recomp_jump(c, 0x44379du); return;
}

void fn_0044379d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044379d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44379du; recomp_jump(c, 0x4437a0u); return;
}

void fn_004437a0(X86 *RECOMP_CTX c) {
    {   /* 004437a0 CALL 0x442970 */
        c->r[4] -= 4; wr32(c->r[4], 0x4437a5u);
        recomp_call(c, 0x442970u);
    }
    c->eip = 0x4437a0u; recomp_jump(c, 0x4437a5u); return;
}

void fn_004437a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004437a5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4437a5u; recomp_jump(c, 0x4437a8u); return;
}

void fn_004437a8(X86 *RECOMP_CTX c) {
    {   /* 004437a8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4437aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4437a8u; recomp_jump(c, 0x4437aeu); return;
}

void fn_004437ae(X86 *RECOMP_CTX c) {
    {   /* 004437ae PUSH 0x89a380 */
        uint32_t v_ = 0x89a380u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4437aeu; recomp_jump(c, 0x4437b3u); return;
}

void fn_004437b3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004437b3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4437b3u; recomp_jump(c, 0x4437b6u); return;
}

void fn_004437b6(X86 *RECOMP_CTX c) {
    {   /* 004437b6 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4437bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4437b6u; recomp_jump(c, 0x4437bcu); return;
}

void fn_004437bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004437bc LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4437bcu; recomp_jump(c, 0x4437bfu); return;
}

void fn_004437bf(X86 *RECOMP_CTX c) {
    {   /* 004437bf CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4437c4u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4437bfu; recomp_jump(c, 0x4437c4u); return;
}

void fn_004437c4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c55f8u);  /* 004437c4 MOV ECX,dword ptr [0x8c55f8] */
    c->eip = 0x4437c4u; recomp_jump(c, 0x4437cau); return;
}

void fn_004437ca(X86 *RECOMP_CTX c) {
    {   /* 004437ca PUSH 0x96eaf0 */
        uint32_t v_ = 0x96eaf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4437cau; recomp_jump(c, 0x4437cfu); return;
}

void fn_004437cf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004437cf LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4437cfu; recomp_jump(c, 0x4437d2u); return;
}

void fn_004437d2(X86 *RECOMP_CTX c) {
    {   /* 004437d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4437d2u; recomp_jump(c, 0x4437d3u); return;
}

void fn_004437d3(X86 *RECOMP_CTX c) {
    {   /* 004437d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4437d3u; recomp_jump(c, 0x4437d4u); return;
}

void fn_004437d4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004437d4 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4437d4u; recomp_jump(c, 0x4437dau); return;
}

void fn_004437da(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x898790u));  /* 004437da MOV dword ptr [EBP + -0x3c],0x898790 */
    c->eip = 0x4437dau; recomp_jump(c, 0x4437e1u); return;
}

void fn_004437e1(X86 *RECOMP_CTX c) {
    {   /* 004437e1 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4437e6u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4437e1u; recomp_jump(c, 0x4437e6u); return;
}

void fn_004437e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004437e6 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4437e6u; recomp_jump(c, 0x4437e9u); return;
}

void fn_004437e9(X86 *RECOMP_CTX c) {
    {   /* 004437e9 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4437eeu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4437e9u; recomp_jump(c, 0x4437eeu); return;
}

void fn_004437ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004437ee LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4437eeu; recomp_jump(c, 0x4437f1u); return;
}

void fn_004437f1(X86 *RECOMP_CTX c) {
    {   /* 004437f1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4437f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4437f1u; recomp_jump(c, 0x4437f7u); return;
}

void fn_004437f7(X86 *RECOMP_CTX c) {
    {   /* 004437f7 PUSH 0x89a36c */
        uint32_t v_ = 0x89a36cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4437f7u; recomp_jump(c, 0x4437fcu); return;
}

void fn_004437fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004437fc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4437fcu; recomp_jump(c, 0x4437ffu); return;
}

void fn_004437ff(X86 *RECOMP_CTX c) {
    {   /* 004437ff CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443805u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4437ffu; recomp_jump(c, 0x443805u); return;
}

void fn_00443805(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00443805 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x443805u; recomp_jump(c, 0x443808u); return;
}

void fn_00443808(X86 *RECOMP_CTX c) {
    {   /* 00443808 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x44380du);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443808u; recomp_jump(c, 0x44380du); return;
}

void fn_0044380d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c5620u);  /* 0044380d MOV EAX,dword ptr [0x8c5620] */
    c->eip = 0x44380du; recomp_jump(c, 0x443812u); return;
}

void fn_00443812(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443812 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443812u; recomp_jump(c, 0x443818u); return;
}

void fn_00443818(X86 *RECOMP_CTX c) {
    {   /* 00443818 PUSH 0x96eaf4 */
        uint32_t v_ = 0x96eaf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443818u; recomp_jump(c, 0x44381du); return;
}

void fn_0044381d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0044381d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44381du; recomp_jump(c, 0x443820u); return;
}

void fn_00443820(X86 *RECOMP_CTX c) {
    {   /* 00443820 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443820u; recomp_jump(c, 0x443821u); return;
}

void fn_00443821(X86 *RECOMP_CTX c) {
    {   /* 00443821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443821u; recomp_jump(c, 0x443822u); return;
}

void fn_00443822(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x8987c0u));  /* 00443822 MOV dword ptr [EBP + -0x38],0x8987c0 */
    c->eip = 0x443822u; recomp_jump(c, 0x443829u); return;
}

void fn_00443829(X86 *RECOMP_CTX c) {
    {   /* 00443829 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x44382eu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443829u; recomp_jump(c, 0x44382eu); return;
}

void fn_0044382e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0044382e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x44382eu; recomp_jump(c, 0x443831u); return;
}

void fn_00443831(X86 *RECOMP_CTX c) {
    {   /* 00443831 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443836u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443831u; recomp_jump(c, 0x443836u); return;
}

void fn_00443836(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443836 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443836u; recomp_jump(c, 0x443839u); return;
}

void fn_00443839(X86 *RECOMP_CTX c) {
    {   /* 00443839 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44383fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443839u; recomp_jump(c, 0x44383fu); return;
}

void fn_0044383f(X86 *RECOMP_CTX c) {
    {   /* 0044383f PUSH 0x89a354 */
        uint32_t v_ = 0x89a354u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44383fu; recomp_jump(c, 0x443844u); return;
}

void fn_00443844(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443844 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443844u; recomp_jump(c, 0x443847u); return;
}

void fn_00443847(X86 *RECOMP_CTX c) {
    {   /* 00443847 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44384du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443847u; recomp_jump(c, 0x44384du); return;
}

void fn_0044384d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0044384d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x44384du; recomp_jump(c, 0x443850u); return;
}

void fn_00443850(X86 *RECOMP_CTX c) {
    {   /* 00443850 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443855u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443850u; recomp_jump(c, 0x443855u); return;
}

void fn_00443855(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c5330u);  /* 00443855 MOV EDX,dword ptr [0x8c5330] */
    c->eip = 0x443855u; recomp_jump(c, 0x44385bu); return;
}

void fn_0044385b(X86 *RECOMP_CTX c) {
    {   /* 0044385b PUSH 0x96eaf8 */
        uint32_t v_ = 0x96eaf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44385bu; recomp_jump(c, 0x443860u); return;
}

void fn_00443860(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443860 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443860u; recomp_jump(c, 0x443863u); return;
}

void fn_00443863(X86 *RECOMP_CTX c) {
    {   /* 00443863 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443863u; recomp_jump(c, 0x443864u); return;
}

void fn_00443864(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443864 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443864u; recomp_jump(c, 0x44386au); return;
}

void fn_0044386a(X86 *RECOMP_CTX c) {
    {   /* 0044386a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44386au; recomp_jump(c, 0x44386bu); return;
}

void fn_0044386b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x8985e0u));  /* 0044386b MOV dword ptr [EBP + -0x34],0x8985e0 */
    c->eip = 0x44386bu; recomp_jump(c, 0x443872u); return;
}

void fn_00443872(X86 *RECOMP_CTX c) {
    {   /* 00443872 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443877u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443872u; recomp_jump(c, 0x443877u); return;
}

void fn_00443877(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00443877 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x443877u; recomp_jump(c, 0x44387au); return;
}

void fn_0044387a(X86 *RECOMP_CTX c) {
    {   /* 0044387a CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x44387fu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x44387au; recomp_jump(c, 0x44387fu); return;
}

void fn_0044387f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044387f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44387fu; recomp_jump(c, 0x443882u); return;
}

void fn_00443882(X86 *RECOMP_CTX c) {
    {   /* 00443882 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443888u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443882u; recomp_jump(c, 0x443888u); return;
}

void fn_00443888(X86 *RECOMP_CTX c) {
    {   /* 00443888 PUSH 0x89a348 */
        uint32_t v_ = 0x89a348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443888u; recomp_jump(c, 0x44388du); return;
}

void fn_0044388d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044388d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44388du; recomp_jump(c, 0x443890u); return;
}

void fn_00443890(X86 *RECOMP_CTX c) {
    {   /* 00443890 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443896u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443890u; recomp_jump(c, 0x443896u); return;
}

void fn_00443896(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00443896 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x443896u; recomp_jump(c, 0x443899u); return;
}

void fn_00443899(X86 *RECOMP_CTX c) {
    {   /* 00443899 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x44389eu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443899u; recomp_jump(c, 0x44389eu); return;
}

void fn_0044389e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c5358u);  /* 0044389e MOV ECX,dword ptr [0x8c5358] */
    c->eip = 0x44389eu; recomp_jump(c, 0x4438a4u); return;
}

void fn_004438a4(X86 *RECOMP_CTX c) {
    {   /* 004438a4 PUSH 0x96eafc */
        uint32_t v_ = 0x96eafcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4438a4u; recomp_jump(c, 0x4438a9u); return;
}

void fn_004438a9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004438a9 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4438a9u; recomp_jump(c, 0x4438acu); return;
}

void fn_004438ac(X86 *RECOMP_CTX c) {
    {   /* 004438ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4438acu; recomp_jump(c, 0x4438adu); return;
}

void fn_004438ad(X86 *RECOMP_CTX c) {
    {   /* 004438ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4438adu; recomp_jump(c, 0x4438aeu); return;
}

void fn_004438ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004438ae MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4438aeu; recomp_jump(c, 0x4438b4u); return;
}

void fn_004438b4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x898610u));  /* 004438b4 MOV dword ptr [EBP + -0x40],0x898610 */
    c->eip = 0x4438b4u; recomp_jump(c, 0x4438bbu); return;
}

void fn_004438bb(X86 *RECOMP_CTX c) {
    {   /* 004438bb CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4438c0u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4438bbu; recomp_jump(c, 0x4438c0u); return;
}

void fn_004438c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 004438c0 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x4438c0u; recomp_jump(c, 0x4438c3u); return;
}

void fn_004438c3(X86 *RECOMP_CTX c) {
    {   /* 004438c3 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4438c8u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4438c3u; recomp_jump(c, 0x4438c8u); return;
}

void fn_004438c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004438c8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4438c8u; recomp_jump(c, 0x4438cbu); return;
}

void fn_004438cb(X86 *RECOMP_CTX c) {
    {   /* 004438cb CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4438d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4438cbu; recomp_jump(c, 0x4438d1u); return;
}

void fn_004438d1(X86 *RECOMP_CTX c) {
    {   /* 004438d1 PUSH 0x89a33c */
        uint32_t v_ = 0x89a33cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4438d1u; recomp_jump(c, 0x4438d6u); return;
}

void fn_004438d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004438d6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4438d6u; recomp_jump(c, 0x4438d9u); return;
}

void fn_004438d9(X86 *RECOMP_CTX c) {
    {   /* 004438d9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4438dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4438d9u; recomp_jump(c, 0x4438dfu); return;
}

void fn_004438df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 004438df LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x4438dfu; recomp_jump(c, 0x4438e2u); return;
}

void fn_004438e2(X86 *RECOMP_CTX c) {
    {   /* 004438e2 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4438e7u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4438e2u; recomp_jump(c, 0x4438e7u); return;
}

void fn_004438e7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c5380u);  /* 004438e7 MOV EAX,dword ptr [0x8c5380] */
    c->eip = 0x4438e7u; recomp_jump(c, 0x4438ecu); return;
}

void fn_004438ec(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004438ec MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4438ecu; recomp_jump(c, 0x4438f2u); return;
}

void fn_004438f2(X86 *RECOMP_CTX c) {
    {   /* 004438f2 PUSH 0x96eb00 */
        uint32_t v_ = 0x96eb00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4438f2u; recomp_jump(c, 0x4438f7u); return;
}

void fn_004438f7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004438f7 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4438f7u; recomp_jump(c, 0x4438fau); return;
}

void fn_004438fa(X86 *RECOMP_CTX c) {
    {   /* 004438fa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4438fau; recomp_jump(c, 0x4438fbu); return;
}

void fn_004438fb(X86 *RECOMP_CTX c) {
    {   /* 004438fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4438fbu; recomp_jump(c, 0x4438fcu); return;
}

void fn_004438fc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(0x898640u));  /* 004438fc MOV dword ptr [EBP + -0x74],0x898640 */
    c->eip = 0x4438fcu; recomp_jump(c, 0x443903u); return;
}

void fn_00443903(X86 *RECOMP_CTX c) {
    {   /* 00443903 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443908u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443903u; recomp_jump(c, 0x443908u); return;
}

void fn_00443908(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00443908 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x443908u; recomp_jump(c, 0x44390bu); return;
}

void fn_0044390b(X86 *RECOMP_CTX c) {
    {   /* 0044390b CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443910u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x44390bu; recomp_jump(c, 0x443910u); return;
}

void fn_00443910(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443910 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443910u; recomp_jump(c, 0x443913u); return;
}

void fn_00443913(X86 *RECOMP_CTX c) {
    {   /* 00443913 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443919u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443913u; recomp_jump(c, 0x443919u); return;
}

void fn_00443919(X86 *RECOMP_CTX c) {
    {   /* 00443919 PUSH 0x89a328 */
        uint32_t v_ = 0x89a328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443919u; recomp_jump(c, 0x44391eu); return;
}

void fn_0044391e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044391e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44391eu; recomp_jump(c, 0x443921u); return;
}

void fn_00443921(X86 *RECOMP_CTX c) {
    {   /* 00443921 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443927u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443921u; recomp_jump(c, 0x443927u); return;
}

void fn_00443927(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00443927 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x443927u; recomp_jump(c, 0x44392au); return;
}

void fn_0044392a(X86 *RECOMP_CTX c) {
    {   /* 0044392a CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x44392fu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44392au; recomp_jump(c, 0x44392fu); return;
}

void fn_0044392f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c5100u);  /* 0044392f MOV EDX,dword ptr [0x8c5100] */
    c->eip = 0x44392fu; recomp_jump(c, 0x443935u); return;
}

void fn_00443935(X86 *RECOMP_CTX c) {
    {   /* 00443935 PUSH 0x96eb04 */
        uint32_t v_ = 0x96eb04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443935u; recomp_jump(c, 0x44393au); return;
}

void fn_0044393a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044393a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44393au; recomp_jump(c, 0x44393du); return;
}

void fn_0044393d(X86 *RECOMP_CTX c) {
    {   /* 0044393d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44393du; recomp_jump(c, 0x44393eu); return;
}

void fn_0044393e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 0044393e MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x44393eu; recomp_jump(c, 0x443944u); return;
}

void fn_00443944(X86 *RECOMP_CTX c) {
    {   /* 00443944 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443944u; recomp_jump(c, 0x443945u); return;
}

void fn_00443945(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x8985b0u));  /* 00443945 MOV dword ptr [EBP + -0x3c],0x8985b0 */
    c->eip = 0x443945u; recomp_jump(c, 0x44394cu); return;
}

void fn_0044394c(X86 *RECOMP_CTX c) {
    {   /* 0044394c CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443951u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x44394cu; recomp_jump(c, 0x443951u); return;
}

void fn_00443951(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00443951 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x443951u; recomp_jump(c, 0x443954u); return;
}

void fn_00443954(X86 *RECOMP_CTX c) {
    {   /* 00443954 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443959u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443954u; recomp_jump(c, 0x443959u); return;
}

void fn_00443959(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443959 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443959u; recomp_jump(c, 0x44395cu); return;
}

void fn_0044395c(X86 *RECOMP_CTX c) {
    {   /* 0044395c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443962u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44395cu; recomp_jump(c, 0x443962u); return;
}

void fn_00443962(X86 *RECOMP_CTX c) {
    {   /* 00443962 PUSH 0x89a31c */
        uint32_t v_ = 0x89a31cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443962u; recomp_jump(c, 0x443967u); return;
}

void fn_00443967(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443967 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443967u; recomp_jump(c, 0x44396au); return;
}

void fn_0044396a(X86 *RECOMP_CTX c) {
    {   /* 0044396a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443970u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44396au; recomp_jump(c, 0x443970u); return;
}

void fn_00443970(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443970 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443970u; recomp_jump(c, 0x443973u); return;
}

void fn_00443973(X86 *RECOMP_CTX c) {
    {   /* 00443973 CALL 0x4429c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x443978u);
        recomp_call(c, 0x4429c0u);
    }
    c->eip = 0x443973u; recomp_jump(c, 0x443978u); return;
}

void fn_00443978(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443978 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443978u; recomp_jump(c, 0x44397bu); return;
}

void fn_0044397b(X86 *RECOMP_CTX c) {
    {   /* 0044397b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443981u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44397bu; recomp_jump(c, 0x443981u); return;
}

void fn_00443981(X86 *RECOMP_CTX c) {
    {   /* 00443981 PUSH 0x89a308 */
        uint32_t v_ = 0x89a308u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443981u; recomp_jump(c, 0x443986u); return;
}

void fn_00443986(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443986 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443986u; recomp_jump(c, 0x443989u); return;
}

void fn_00443989(X86 *RECOMP_CTX c) {
    {   /* 00443989 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44398fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443989u; recomp_jump(c, 0x44398fu); return;
}

void fn_0044398f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0044398f LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x44398fu; recomp_jump(c, 0x443992u); return;
}

void fn_00443992(X86 *RECOMP_CTX c) {
    {   /* 00443992 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443997u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443992u; recomp_jump(c, 0x443997u); return;
}

void fn_00443997(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c5648u);  /* 00443997 MOV ECX,dword ptr [0x8c5648] */
    c->eip = 0x443997u; recomp_jump(c, 0x44399du); return;
}

void fn_0044399d(X86 *RECOMP_CTX c) {
    {   /* 0044399d PUSH 0x96eb0c */
        uint32_t v_ = 0x96eb0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44399du; recomp_jump(c, 0x4439a2u); return;
}

void fn_004439a2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004439a2 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4439a2u; recomp_jump(c, 0x4439a5u); return;
}

void fn_004439a5(X86 *RECOMP_CTX c) {
    {   /* 004439a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4439a5u; recomp_jump(c, 0x4439a6u); return;
}

void fn_004439a6(X86 *RECOMP_CTX c) {
    {   /* 004439a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4439a6u; recomp_jump(c, 0x4439a7u); return;
}

void fn_004439a7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004439a7 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4439a7u; recomp_jump(c, 0x4439adu); return;
}

void fn_004439ad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0x8987f0u));  /* 004439ad MOV dword ptr [EBP + -0x64],0x8987f0 */
    c->eip = 0x4439adu; recomp_jump(c, 0x4439b4u); return;
}

void fn_004439b4(X86 *RECOMP_CTX c) {
    {   /* 004439b4 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4439b9u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4439b4u; recomp_jump(c, 0x4439b9u); return;
}

void fn_004439b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 004439b9 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x4439b9u; recomp_jump(c, 0x4439bcu); return;
}

void fn_004439bc(X86 *RECOMP_CTX c) {
    {   /* 004439bc CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4439c1u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4439bcu; recomp_jump(c, 0x4439c1u); return;
}

void fn_004439c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004439c1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4439c1u; recomp_jump(c, 0x4439c4u); return;
}

void fn_004439c4(X86 *RECOMP_CTX c) {
    {   /* 004439c4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4439cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4439c4u; recomp_jump(c, 0x4439cau); return;
}

void fn_004439ca(X86 *RECOMP_CTX c) {
    {   /* 004439ca PUSH 0x89a2f4 */
        uint32_t v_ = 0x89a2f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4439cau; recomp_jump(c, 0x4439cfu); return;
}

void fn_004439cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004439cf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4439cfu; recomp_jump(c, 0x4439d2u); return;
}

void fn_004439d2(X86 *RECOMP_CTX c) {
    {   /* 004439d2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4439d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4439d2u; recomp_jump(c, 0x4439d8u); return;
}

void fn_004439d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004439d8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4439d8u; recomp_jump(c, 0x4439dbu); return;
}

void fn_004439db(X86 *RECOMP_CTX c) {
    {   /* 004439db CALL 0x442a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4439e0u);
        recomp_call(c, 0x442a10u);
    }
    c->eip = 0x4439dbu; recomp_jump(c, 0x4439e0u); return;
}

void fn_004439e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004439e0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4439e0u; recomp_jump(c, 0x4439e3u); return;
}

void fn_004439e3(X86 *RECOMP_CTX c) {
    {   /* 004439e3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4439e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4439e3u; recomp_jump(c, 0x4439e9u); return;
}

void fn_004439e9(X86 *RECOMP_CTX c) {
    {   /* 004439e9 PUSH 0x89a2dc */
        uint32_t v_ = 0x89a2dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4439e9u; recomp_jump(c, 0x4439eeu); return;
}

void fn_004439ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004439ee LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x4439eeu; recomp_jump(c, 0x4439f1u); return;
}

void fn_004439f1(X86 *RECOMP_CTX c) {
    {   /* 004439f1 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4439f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4439f1u; recomp_jump(c, 0x4439f7u); return;
}

void fn_004439f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004439f7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4439f7u; recomp_jump(c, 0x4439fau); return;
}

void fn_004439fa(X86 *RECOMP_CTX c) {
    {   /* 004439fa CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4439ffu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4439fau; recomp_jump(c, 0x4439ffu); return;
}

void fn_004439ff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c5670u);  /* 004439ff MOV EAX,dword ptr [0x8c5670] */
    c->eip = 0x4439ffu; recomp_jump(c, 0x443a04u); return;
}

void fn_00443a04(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443a04 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443a04u; recomp_jump(c, 0x443a0au); return;
}

void fn_00443a0a(X86 *RECOMP_CTX c) {
    {   /* 00443a0a PUSH 0x96eb14 */
        uint32_t v_ = 0x96eb14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443a0au; recomp_jump(c, 0x443a0fu); return;
}

void fn_00443a0f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 00443a0f LEA EDX,dword ptr [EBP + -0x44] */
    c->eip = 0x443a0fu; recomp_jump(c, 0x443a12u); return;
}

void fn_00443a12(X86 *RECOMP_CTX c) {
    {   /* 00443a12 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443a12u; recomp_jump(c, 0x443a13u); return;
}

void fn_00443a13(X86 *RECOMP_CTX c) {
    {   /* 00443a13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443a13u; recomp_jump(c, 0x443a14u); return;
}

void fn_00443a14(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x898820u));  /* 00443a14 MOV dword ptr [EBP + -0x1c],0x898820 */
    c->eip = 0x443a14u; recomp_jump(c, 0x443a1bu); return;
}

void fn_00443a1b(X86 *RECOMP_CTX c) {
    {   /* 00443a1b CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443a20u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443a1bu; recomp_jump(c, 0x443a20u); return;
}

void fn_00443a20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443a20 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443a20u; recomp_jump(c, 0x443a23u); return;
}

void fn_00443a23(X86 *RECOMP_CTX c) {
    {   /* 00443a23 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443a28u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443a23u; recomp_jump(c, 0x443a28u); return;
}

void fn_00443a28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00443a28 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x443a28u; recomp_jump(c, 0x443a2bu); return;
}

void fn_00443a2b(X86 *RECOMP_CTX c) {
    {   /* 00443a2b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443a31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443a2bu; recomp_jump(c, 0x443a31u); return;
}

void fn_00443a31(X86 *RECOMP_CTX c) {
    {   /* 00443a31 PUSH 0x89a2c4 */
        uint32_t v_ = 0x89a2c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443a31u; recomp_jump(c, 0x443a36u); return;
}

void fn_00443a36(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443a36 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443a36u; recomp_jump(c, 0x443a39u); return;
}

void fn_00443a39(X86 *RECOMP_CTX c) {
    {   /* 00443a39 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443a3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443a39u; recomp_jump(c, 0x443a3fu); return;
}

void fn_00443a3f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00443a3f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x443a3fu; recomp_jump(c, 0x443a42u); return;
}

void fn_00443a42(X86 *RECOMP_CTX c) {
    {   /* 00443a42 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443a47u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443a42u; recomp_jump(c, 0x443a47u); return;
}

void fn_00443a47(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c5698u);  /* 00443a47 MOV EDX,dword ptr [0x8c5698] */
    c->eip = 0x443a47u; recomp_jump(c, 0x443a4du); return;
}

void fn_00443a4d(X86 *RECOMP_CTX c) {
    {   /* 00443a4d PUSH 0x96eb18 */
        uint32_t v_ = 0x96eb18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443a4du; recomp_jump(c, 0x443a52u); return;
}

void fn_00443a52(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443a52 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443a52u; recomp_jump(c, 0x443a55u); return;
}

void fn_00443a55(X86 *RECOMP_CTX c) {
    {   /* 00443a55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443a55u; recomp_jump(c, 0x443a56u); return;
}

void fn_00443a56(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443a56 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443a56u; recomp_jump(c, 0x443a5cu); return;
}

void fn_00443a5c(X86 *RECOMP_CTX c) {
    {   /* 00443a5c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443a5cu; recomp_jump(c, 0x443a5du); return;
}

void fn_00443a5d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x898850u));  /* 00443a5d MOV dword ptr [EBP + -0x38],0x898850 */
    c->eip = 0x443a5du; recomp_jump(c, 0x443a64u); return;
}

void fn_00443a64(X86 *RECOMP_CTX c) {
    {   /* 00443a64 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443a69u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443a64u; recomp_jump(c, 0x443a69u); return;
}

void fn_00443a69(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00443a69 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x443a69u; recomp_jump(c, 0x443a6cu); return;
}

void fn_00443a6c(X86 *RECOMP_CTX c) {
    {   /* 00443a6c CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443a71u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443a6cu; recomp_jump(c, 0x443a71u); return;
}

void fn_00443a71(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443a71 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443a71u; recomp_jump(c, 0x443a74u); return;
}

void fn_00443a74(X86 *RECOMP_CTX c) {
    {   /* 00443a74 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443a7au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443a74u; recomp_jump(c, 0x443a7au); return;
}

void fn_00443a7a(X86 *RECOMP_CTX c) {
    {   /* 00443a7a PUSH 0x89a2b0 */
        uint32_t v_ = 0x89a2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443a7au; recomp_jump(c, 0x443a7fu); return;
}

void fn_00443a7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443a7f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443a7fu; recomp_jump(c, 0x443a82u); return;
}

void fn_00443a82(X86 *RECOMP_CTX c) {
    {   /* 00443a82 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443a88u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443a82u; recomp_jump(c, 0x443a88u); return;
}

void fn_00443a88(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443a88 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443a88u; recomp_jump(c, 0x443a8bu); return;
}

void fn_00443a8b(X86 *RECOMP_CTX c) {
    {   /* 00443a8b CALL 0x442a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443a90u);
        recomp_call(c, 0x442a60u);
    }
    c->eip = 0x443a8bu; recomp_jump(c, 0x443a90u); return;
}

void fn_00443a90(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443a90 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443a90u; recomp_jump(c, 0x443a93u); return;
}

void fn_00443a93(X86 *RECOMP_CTX c) {
    {   /* 00443a93 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443a99u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443a93u; recomp_jump(c, 0x443a99u); return;
}

void fn_00443a99(X86 *RECOMP_CTX c) {
    {   /* 00443a99 PUSH 0x89a28c */
        uint32_t v_ = 0x89a28cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443a99u; recomp_jump(c, 0x443a9eu); return;
}

void fn_00443a9e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00443a9e LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x443a9eu; recomp_jump(c, 0x443aa1u); return;
}

void fn_00443aa1(X86 *RECOMP_CTX c) {
    {   /* 00443aa1 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443aa7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443aa1u; recomp_jump(c, 0x443aa7u); return;
}

void fn_00443aa7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443aa7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443aa7u; recomp_jump(c, 0x443aaau); return;
}

void fn_00443aaa(X86 *RECOMP_CTX c) {
    {   /* 00443aaa CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443aafu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443aaau; recomp_jump(c, 0x443aafu); return;
}

void fn_00443aaf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c5738u);  /* 00443aaf MOV ECX,dword ptr [0x8c5738] */
    c->eip = 0x443aafu; recomp_jump(c, 0x443ab5u); return;
}

void fn_00443ab5(X86 *RECOMP_CTX c) {
    {   /* 00443ab5 PUSH 0x96eb20 */
        uint32_t v_ = 0x96eb20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443ab5u; recomp_jump(c, 0x443abau); return;
}

void fn_00443aba(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00443aba LEA EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x443abau; recomp_jump(c, 0x443abdu); return;
}

void fn_00443abd(X86 *RECOMP_CTX c) {
    {   /* 00443abd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443abdu; recomp_jump(c, 0x443abeu); return;
}

void fn_00443abe(X86 *RECOMP_CTX c) {
    {   /* 00443abe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443abeu; recomp_jump(c, 0x443abfu); return;
}

void fn_00443abf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443abf MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443abfu; recomp_jump(c, 0x443ac5u); return;
}

void fn_00443ac5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x898880u));  /* 00443ac5 MOV dword ptr [EBP + -0x1c],0x898880 */
    c->eip = 0x443ac5u; recomp_jump(c, 0x443accu); return;
}

void fn_00443acc(X86 *RECOMP_CTX c) {
    {   /* 00443acc CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443ad1u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443accu; recomp_jump(c, 0x443ad1u); return;
}

void fn_00443ad1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443ad1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443ad1u; recomp_jump(c, 0x443ad4u); return;
}

void fn_00443ad4(X86 *RECOMP_CTX c) {
    {   /* 00443ad4 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443ad9u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443ad4u; recomp_jump(c, 0x443ad9u); return;
}

void fn_00443ad9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00443ad9 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x443ad9u; recomp_jump(c, 0x443adcu); return;
}

void fn_00443adc(X86 *RECOMP_CTX c) {
    {   /* 00443adc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443ae2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443adcu; recomp_jump(c, 0x443ae2u); return;
}

void fn_00443ae2(X86 *RECOMP_CTX c) {
    {   /* 00443ae2 PUSH 0x89a268 */
        uint32_t v_ = 0x89a268u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443ae2u; recomp_jump(c, 0x443ae7u); return;
}

void fn_00443ae7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00443ae7 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x443ae7u; recomp_jump(c, 0x443aeau); return;
}

void fn_00443aea(X86 *RECOMP_CTX c) {
    {   /* 00443aea CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443af0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443aeau; recomp_jump(c, 0x443af0u); return;
}

void fn_00443af0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443af0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443af0u; recomp_jump(c, 0x443af3u); return;
}

void fn_00443af3(X86 *RECOMP_CTX c) {
    {   /* 00443af3 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443af8u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443af3u; recomp_jump(c, 0x443af8u); return;
}

void fn_00443af8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c5760u);  /* 00443af8 MOV EAX,dword ptr [0x8c5760] */
    c->eip = 0x443af8u; recomp_jump(c, 0x443afdu); return;
}

void fn_00443afd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443afd MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443afdu; recomp_jump(c, 0x443b03u); return;
}

void fn_00443b03(X86 *RECOMP_CTX c) {
    {   /* 00443b03 PUSH 0x96eb24 */
        uint32_t v_ = 0x96eb24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443b03u; recomp_jump(c, 0x443b08u); return;
}

void fn_00443b08(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 00443b08 LEA EDX,dword ptr [EBP + -0x44] */
    c->eip = 0x443b08u; recomp_jump(c, 0x443b0bu); return;
}

void fn_00443b0b(X86 *RECOMP_CTX c) {
    {   /* 00443b0b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443b0bu; recomp_jump(c, 0x443b0cu); return;
}

void fn_00443b0c(X86 *RECOMP_CTX c) {
    {   /* 00443b0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443b0cu; recomp_jump(c, 0x443b0du); return;
}

void fn_00443b0d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x8988b0u));  /* 00443b0d MOV dword ptr [EBP + -0x1c],0x8988b0 */
    c->eip = 0x443b0du; recomp_jump(c, 0x443b14u); return;
}

void fn_00443b14(X86 *RECOMP_CTX c) {
    {   /* 00443b14 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443b19u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443b14u; recomp_jump(c, 0x443b19u); return;
}

void fn_00443b19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443b19 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443b19u; recomp_jump(c, 0x443b1cu); return;
}

void fn_00443b1c(X86 *RECOMP_CTX c) {
    {   /* 00443b1c CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443b21u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443b1cu; recomp_jump(c, 0x443b21u); return;
}

void fn_00443b21(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00443b21 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x443b21u; recomp_jump(c, 0x443b24u); return;
}

void fn_00443b24(X86 *RECOMP_CTX c) {
    {   /* 00443b24 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443b2au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443b24u; recomp_jump(c, 0x443b2au); return;
}

void fn_00443b2a(X86 *RECOMP_CTX c) {
    {   /* 00443b2a PUSH 0x89a244 */
        uint32_t v_ = 0x89a244u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443b2au; recomp_jump(c, 0x443b2fu); return;
}

void fn_00443b2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443b2f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443b2fu; recomp_jump(c, 0x443b32u); return;
}

void fn_00443b32(X86 *RECOMP_CTX c) {
    {   /* 00443b32 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443b38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443b32u; recomp_jump(c, 0x443b38u); return;
}

void fn_00443b38(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443b38 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443b38u; recomp_jump(c, 0x443b3bu); return;
}

void fn_00443b3b(X86 *RECOMP_CTX c) {
    {   /* 00443b3b CALL 0x442ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x443b40u);
        recomp_call(c, 0x442ad0u);
    }
    c->eip = 0x443b3bu; recomp_jump(c, 0x443b40u); return;
}

void fn_00443b40(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443b40 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443b40u; recomp_jump(c, 0x443b43u); return;
}

void fn_00443b43(X86 *RECOMP_CTX c) {
    {   /* 00443b43 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443b49u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443b43u; recomp_jump(c, 0x443b49u); return;
}

void fn_00443b49(X86 *RECOMP_CTX c) {
    {   /* 00443b49 PUSH 0x89a228 */
        uint32_t v_ = 0x89a228u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443b49u; recomp_jump(c, 0x443b4eu); return;
}

void fn_00443b4e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443b4e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443b4eu; recomp_jump(c, 0x443b51u); return;
}

void fn_00443b51(X86 *RECOMP_CTX c) {
    {   /* 00443b51 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443b57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443b51u; recomp_jump(c, 0x443b57u); return;
}

void fn_00443b57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443b57 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443b57u; recomp_jump(c, 0x443b5au); return;
}

void fn_00443b5a(X86 *RECOMP_CTX c) {
    {   /* 00443b5a CALL 0x442b30 */
        c->r[4] -= 4; wr32(c->r[4], 0x443b5fu);
        recomp_call(c, 0x442b30u);
    }
    c->eip = 0x443b5au; recomp_jump(c, 0x443b5fu); return;
}

void fn_00443b5f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443b5f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443b5fu; recomp_jump(c, 0x443b62u); return;
}

void fn_00443b62(X86 *RECOMP_CTX c) {
    {   /* 00443b62 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443b68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443b62u; recomp_jump(c, 0x443b68u); return;
}

void fn_00443b68(X86 *RECOMP_CTX c) {
    {   /* 00443b68 PUSH 0x89a20c */
        uint32_t v_ = 0x89a20cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443b68u; recomp_jump(c, 0x443b6du); return;
}

void fn_00443b6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443b6d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443b6du; recomp_jump(c, 0x443b70u); return;
}

void fn_00443b70(X86 *RECOMP_CTX c) {
    {   /* 00443b70 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443b76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443b70u; recomp_jump(c, 0x443b76u); return;
}

void fn_00443b76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443b76 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443b76u; recomp_jump(c, 0x443b79u); return;
}

void fn_00443b79(X86 *RECOMP_CTX c) {
    {   /* 00443b79 CALL 0x442ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x443b7eu);
        recomp_call(c, 0x442ba0u);
    }
    c->eip = 0x443b79u; recomp_jump(c, 0x443b7eu); return;
}

void fn_00443b7e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443b7e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443b7eu; recomp_jump(c, 0x443b81u); return;
}

void fn_00443b81(X86 *RECOMP_CTX c) {
    {   /* 00443b81 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443b87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443b81u; recomp_jump(c, 0x443b87u); return;
}

void fn_00443b87(X86 *RECOMP_CTX c) {
    {   /* 00443b87 PUSH 0x89a1f4 */
        uint32_t v_ = 0x89a1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443b87u; recomp_jump(c, 0x443b8cu); return;
}

void fn_00443b8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00443b8c LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x443b8cu; recomp_jump(c, 0x443b8fu); return;
}

void fn_00443b8f(X86 *RECOMP_CTX c) {
    {   /* 00443b8f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443b95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443b8fu; recomp_jump(c, 0x443b95u); return;
}

void fn_00443b95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443b95 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443b95u; recomp_jump(c, 0x443b98u); return;
}

void fn_00443b98(X86 *RECOMP_CTX c) {
    {   /* 00443b98 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443b9du);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443b98u; recomp_jump(c, 0x443b9du); return;
}

void fn_00443b9d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c57b0u);  /* 00443b9d MOV EDX,dword ptr [0x8c57b0] */
    c->eip = 0x443b9du; recomp_jump(c, 0x443ba3u); return;
}

void fn_00443ba3(X86 *RECOMP_CTX c) {
    {   /* 00443ba3 PUSH 0x96eb34 */
        uint32_t v_ = 0x96eb34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443ba3u; recomp_jump(c, 0x443ba8u); return;
}

void fn_00443ba8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00443ba8 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x443ba8u; recomp_jump(c, 0x443babu); return;
}

void fn_00443bab(X86 *RECOMP_CTX c) {
    {   /* 00443bab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443babu; recomp_jump(c, 0x443bacu); return;
}

void fn_00443bac(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443bac MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443bacu; recomp_jump(c, 0x443bb2u); return;
}

void fn_00443bb2(X86 *RECOMP_CTX c) {
    {   /* 00443bb2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443bb2u; recomp_jump(c, 0x443bb3u); return;
}

void fn_00443bb3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x8988e0u));  /* 00443bb3 MOV dword ptr [EBP + -0x1c],0x8988e0 */
    c->eip = 0x443bb3u; recomp_jump(c, 0x443bbau); return;
}

void fn_00443bba(X86 *RECOMP_CTX c) {
    {   /* 00443bba CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443bbfu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443bbau; recomp_jump(c, 0x443bbfu); return;
}

void fn_00443bbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443bbf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443bbfu; recomp_jump(c, 0x443bc2u); return;
}

void fn_00443bc2(X86 *RECOMP_CTX c) {
    {   /* 00443bc2 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443bc7u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443bc2u; recomp_jump(c, 0x443bc7u); return;
}

void fn_00443bc7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00443bc7 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x443bc7u; recomp_jump(c, 0x443bcau); return;
}

void fn_00443bca(X86 *RECOMP_CTX c) {
    {   /* 00443bca CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443bd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443bcau; recomp_jump(c, 0x443bd0u); return;
}

void fn_00443bd0(X86 *RECOMP_CTX c) {
    {   /* 00443bd0 PUSH 0x89a1e0 */
        uint32_t v_ = 0x89a1e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443bd0u; recomp_jump(c, 0x443bd5u); return;
}

void fn_00443bd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443bd5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443bd5u; recomp_jump(c, 0x443bd8u); return;
}

void fn_00443bd8(X86 *RECOMP_CTX c) {
    {   /* 00443bd8 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443bdeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443bd8u; recomp_jump(c, 0x443bdeu); return;
}

void fn_00443bde(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00443bde LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x443bdeu; recomp_jump(c, 0x443be1u); return;
}

void fn_00443be1(X86 *RECOMP_CTX c) {
    {   /* 00443be1 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443be6u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443be1u; recomp_jump(c, 0x443be6u); return;
}

void fn_00443be6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c57d8u);  /* 00443be6 MOV ECX,dword ptr [0x8c57d8] */
    c->eip = 0x443be6u; recomp_jump(c, 0x443becu); return;
}

void fn_00443bec(X86 *RECOMP_CTX c) {
    {   /* 00443bec PUSH 0x96eb38 */
        uint32_t v_ = 0x96eb38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443becu; recomp_jump(c, 0x443bf1u); return;
}

void fn_00443bf1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00443bf1 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443bf1u; recomp_jump(c, 0x443bf4u); return;
}

void fn_00443bf4(X86 *RECOMP_CTX c) {
    {   /* 00443bf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443bf4u; recomp_jump(c, 0x443bf5u); return;
}

void fn_00443bf5(X86 *RECOMP_CTX c) {
    {   /* 00443bf5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443bf5u; recomp_jump(c, 0x443bf6u); return;
}

void fn_00443bf6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443bf6 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443bf6u; recomp_jump(c, 0x443bfcu); return;
}

void fn_00443bfc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x898910u));  /* 00443bfc MOV dword ptr [EBP + -0x3c],0x898910 */
    c->eip = 0x443bfcu; recomp_jump(c, 0x443c03u); return;
}

void fn_00443c03(X86 *RECOMP_CTX c) {
    {   /* 00443c03 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443c08u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443c03u; recomp_jump(c, 0x443c08u); return;
}

void fn_00443c08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00443c08 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x443c08u; recomp_jump(c, 0x443c0bu); return;
}

void fn_00443c0b(X86 *RECOMP_CTX c) {
    {   /* 00443c0b CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443c10u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443c0bu; recomp_jump(c, 0x443c10u); return;
}

void fn_00443c10(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443c10 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443c10u; recomp_jump(c, 0x443c13u); return;
}

void fn_00443c13(X86 *RECOMP_CTX c) {
    {   /* 00443c13 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443c19u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443c13u; recomp_jump(c, 0x443c19u); return;
}

void fn_00443c19(X86 *RECOMP_CTX c) {
    {   /* 00443c19 PUSH 0x89a1c8 */
        uint32_t v_ = 0x89a1c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443c19u; recomp_jump(c, 0x443c1eu); return;
}

void fn_00443c1e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443c1e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443c1eu; recomp_jump(c, 0x443c21u); return;
}

void fn_00443c21(X86 *RECOMP_CTX c) {
    {   /* 00443c21 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443c27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443c21u; recomp_jump(c, 0x443c27u); return;
}

void fn_00443c27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00443c27 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x443c27u; recomp_jump(c, 0x443c2au); return;
}

void fn_00443c2a(X86 *RECOMP_CTX c) {
    {   /* 00443c2a CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443c2fu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443c2au; recomp_jump(c, 0x443c2fu); return;
}

void fn_00443c2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c5800u);  /* 00443c2f MOV EAX,dword ptr [0x8c5800] */
    c->eip = 0x443c2fu; recomp_jump(c, 0x443c34u); return;
}

void fn_00443c34(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443c34 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443c34u; recomp_jump(c, 0x443c3au); return;
}

void fn_00443c3a(X86 *RECOMP_CTX c) {
    {   /* 00443c3a PUSH 0x96eb3c */
        uint32_t v_ = 0x96eb3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443c3au; recomp_jump(c, 0x443c3fu); return;
}

void fn_00443c3f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443c3f LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443c3fu; recomp_jump(c, 0x443c42u); return;
}

void fn_00443c42(X86 *RECOMP_CTX c) {
    {   /* 00443c42 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443c42u; recomp_jump(c, 0x443c43u); return;
}

void fn_00443c43(X86 *RECOMP_CTX c) {
    {   /* 00443c43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443c43u; recomp_jump(c, 0x443c44u); return;
}

void fn_00443c44(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x898940u));  /* 00443c44 MOV dword ptr [EBP + -0x38],0x898940 */
    c->eip = 0x443c44u; recomp_jump(c, 0x443c4bu); return;
}

void fn_00443c4b(X86 *RECOMP_CTX c) {
    {   /* 00443c4b CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443c50u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443c4bu; recomp_jump(c, 0x443c50u); return;
}

void fn_00443c50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00443c50 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x443c50u; recomp_jump(c, 0x443c53u); return;
}

void fn_00443c53(X86 *RECOMP_CTX c) {
    {   /* 00443c53 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443c58u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443c53u; recomp_jump(c, 0x443c58u); return;
}

void fn_00443c58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443c58 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443c58u; recomp_jump(c, 0x443c5bu); return;
}

void fn_00443c5b(X86 *RECOMP_CTX c) {
    {   /* 00443c5b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443c61u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443c5bu; recomp_jump(c, 0x443c61u); return;
}

void fn_00443c61(X86 *RECOMP_CTX c) {
    {   /* 00443c61 PUSH 0x89a1b4 */
        uint32_t v_ = 0x89a1b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443c61u; recomp_jump(c, 0x443c66u); return;
}

void fn_00443c66(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443c66 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443c66u; recomp_jump(c, 0x443c69u); return;
}

void fn_00443c69(X86 *RECOMP_CTX c) {
    {   /* 00443c69 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443c6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443c69u; recomp_jump(c, 0x443c6fu); return;
}

void fn_00443c6f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00443c6f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x443c6fu; recomp_jump(c, 0x443c72u); return;
}

void fn_00443c72(X86 *RECOMP_CTX c) {
    {   /* 00443c72 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443c77u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443c72u; recomp_jump(c, 0x443c77u); return;
}

void fn_00443c77(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c5828u);  /* 00443c77 MOV EDX,dword ptr [0x8c5828] */
    c->eip = 0x443c77u; recomp_jump(c, 0x443c7du); return;
}

void fn_00443c7d(X86 *RECOMP_CTX c) {
    {   /* 00443c7d PUSH 0x96eb40 */
        uint32_t v_ = 0x96eb40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443c7du; recomp_jump(c, 0x443c82u); return;
}

void fn_00443c82(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443c82 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443c82u; recomp_jump(c, 0x443c85u); return;
}

void fn_00443c85(X86 *RECOMP_CTX c) {
    {   /* 00443c85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443c85u; recomp_jump(c, 0x443c86u); return;
}

void fn_00443c86(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443c86 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443c86u; recomp_jump(c, 0x443c8cu); return;
}

void fn_00443c8c(X86 *RECOMP_CTX c) {
    {   /* 00443c8c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443c8cu; recomp_jump(c, 0x443c8du); return;
}

void fn_00443c8d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x898970u));  /* 00443c8d MOV dword ptr [EBP + -0x38],0x898970 */
    c->eip = 0x443c8du; recomp_jump(c, 0x443c94u); return;
}

void fn_00443c94(X86 *RECOMP_CTX c) {
    {   /* 00443c94 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443c99u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443c94u; recomp_jump(c, 0x443c99u); return;
}

void fn_00443c99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00443c99 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x443c99u; recomp_jump(c, 0x443c9cu); return;
}

void fn_00443c9c(X86 *RECOMP_CTX c) {
    {   /* 00443c9c CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443ca1u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443c9cu; recomp_jump(c, 0x443ca1u); return;
}

void fn_00443ca1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443ca1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443ca1u; recomp_jump(c, 0x443ca4u); return;
}

void fn_00443ca4(X86 *RECOMP_CTX c) {
    {   /* 00443ca4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443caau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443ca4u; recomp_jump(c, 0x443caau); return;
}

void fn_00443caa(X86 *RECOMP_CTX c) {
    {   /* 00443caa PUSH 0x89a198 */
        uint32_t v_ = 0x89a198u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443caau; recomp_jump(c, 0x443cafu); return;
}

void fn_00443caf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443caf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443cafu; recomp_jump(c, 0x443cb2u); return;
}

void fn_00443cb2(X86 *RECOMP_CTX c) {
    {   /* 00443cb2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443cb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443cb2u; recomp_jump(c, 0x443cb8u); return;
}

void fn_00443cb8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443cb8 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443cb8u; recomp_jump(c, 0x443cbeu); return;
}

void fn_00443cbe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443cbe MOV EAX,dword ptr [ECX] */
    c->eip = 0x443cbeu; recomp_jump(c, 0x443cc0u); return;
}

void fn_00443cc0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443cc0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443cc0u; recomp_jump(c, 0x443cc3u); return;
}

void fn_00443cc3(X86 *RECOMP_CTX c) {
    {   /* 00443cc3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443cc3u; recomp_jump(c, 0x443cc4u); return;
}

void fn_00443cc4(X86 *RECOMP_CTX c) {
    {   /* 00443cc4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443cc4u; recomp_jump(c, 0x443cc6u); return;
}

void fn_00443cc6(X86 *RECOMP_CTX c) {
    {   /* 00443cc6 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443cc6u; recomp_jump(c, 0x443cc8u); return;
}

void fn_00443cc8(X86 *RECOMP_CTX c) {
    {   /* 00443cc8 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443ccbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443cc8u; recomp_jump(c, 0x443ccbu); return;
}

void fn_00443ccb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443ccb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443ccbu; recomp_jump(c, 0x443cceu); return;
}

void fn_00443cce(X86 *RECOMP_CTX c) {
    {   /* 00443cce CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443cd4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443cceu; recomp_jump(c, 0x443cd4u); return;
}

void fn_00443cd4(X86 *RECOMP_CTX c) {
    {   /* 00443cd4 PUSH 0x89a17c */
        uint32_t v_ = 0x89a17cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443cd4u; recomp_jump(c, 0x443cd9u); return;
}

void fn_00443cd9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443cd9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443cd9u; recomp_jump(c, 0x443cdcu); return;
}

void fn_00443cdc(X86 *RECOMP_CTX c) {
    {   /* 00443cdc CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443ce2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443cdcu; recomp_jump(c, 0x443ce2u); return;
}

void fn_00443ce2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443ce2 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443ce2u; recomp_jump(c, 0x443ce8u); return;
}

void fn_00443ce8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443ce8 MOV EAX,dword ptr [ECX] */
    c->eip = 0x443ce8u; recomp_jump(c, 0x443ceau); return;
}

void fn_00443cea(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443cea LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443ceau; recomp_jump(c, 0x443cedu); return;
}

void fn_00443ced(X86 *RECOMP_CTX c) {
    {   /* 00443ced PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443cedu; recomp_jump(c, 0x443ceeu); return;
}

void fn_00443cee(X86 *RECOMP_CTX c) {
    {   /* 00443cee PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443ceeu; recomp_jump(c, 0x443cf0u); return;
}

void fn_00443cf0(X86 *RECOMP_CTX c) {
    {   /* 00443cf0 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443cf0u; recomp_jump(c, 0x443cf2u); return;
}

void fn_00443cf2(X86 *RECOMP_CTX c) {
    {   /* 00443cf2 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443cf5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443cf2u; recomp_jump(c, 0x443cf5u); return;
}

void fn_00443cf5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443cf5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443cf5u; recomp_jump(c, 0x443cf8u); return;
}

void fn_00443cf8(X86 *RECOMP_CTX c) {
    {   /* 00443cf8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443cfeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443cf8u; recomp_jump(c, 0x443cfeu); return;
}

void fn_00443cfe(X86 *RECOMP_CTX c) {
    {   /* 00443cfe PUSH 0x89a164 */
        uint32_t v_ = 0x89a164u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443cfeu; recomp_jump(c, 0x443d03u); return;
}

void fn_00443d03(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443d03 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443d03u; recomp_jump(c, 0x443d06u); return;
}

void fn_00443d06(X86 *RECOMP_CTX c) {
    {   /* 00443d06 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443d0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443d06u; recomp_jump(c, 0x443d0cu); return;
}

void fn_00443d0c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443d0c MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443d0cu; recomp_jump(c, 0x443d12u); return;
}

void fn_00443d12(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443d12 MOV EAX,dword ptr [ECX] */
    c->eip = 0x443d12u; recomp_jump(c, 0x443d14u); return;
}

void fn_00443d14(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443d14 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443d14u; recomp_jump(c, 0x443d17u); return;
}

void fn_00443d17(X86 *RECOMP_CTX c) {
    {   /* 00443d17 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d17u; recomp_jump(c, 0x443d18u); return;
}

void fn_00443d18(X86 *RECOMP_CTX c) {
    {   /* 00443d18 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d18u; recomp_jump(c, 0x443d1au); return;
}

void fn_00443d1a(X86 *RECOMP_CTX c) {
    {   /* 00443d1a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d1au; recomp_jump(c, 0x443d1cu); return;
}

void fn_00443d1c(X86 *RECOMP_CTX c) {
    {   /* 00443d1c CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443d1fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443d1cu; recomp_jump(c, 0x443d1fu); return;
}

void fn_00443d1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443d1f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443d1fu; recomp_jump(c, 0x443d22u); return;
}

void fn_00443d22(X86 *RECOMP_CTX c) {
    {   /* 00443d22 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443d28u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443d22u; recomp_jump(c, 0x443d28u); return;
}

void fn_00443d28(X86 *RECOMP_CTX c) {
    {   /* 00443d28 PUSH 0x89a148 */
        uint32_t v_ = 0x89a148u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d28u; recomp_jump(c, 0x443d2du); return;
}

void fn_00443d2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443d2d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443d2du; recomp_jump(c, 0x443d30u); return;
}

void fn_00443d30(X86 *RECOMP_CTX c) {
    {   /* 00443d30 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443d36u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443d30u; recomp_jump(c, 0x443d36u); return;
}

void fn_00443d36(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443d36 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443d36u; recomp_jump(c, 0x443d3cu); return;
}

void fn_00443d3c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443d3c MOV EAX,dword ptr [ECX] */
    c->eip = 0x443d3cu; recomp_jump(c, 0x443d3eu); return;
}

void fn_00443d3e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443d3e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443d3eu; recomp_jump(c, 0x443d41u); return;
}

void fn_00443d41(X86 *RECOMP_CTX c) {
    {   /* 00443d41 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d41u; recomp_jump(c, 0x443d42u); return;
}

void fn_00443d42(X86 *RECOMP_CTX c) {
    {   /* 00443d42 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d42u; recomp_jump(c, 0x443d44u); return;
}

void fn_00443d44(X86 *RECOMP_CTX c) {
    {   /* 00443d44 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d44u; recomp_jump(c, 0x443d46u); return;
}

void fn_00443d46(X86 *RECOMP_CTX c) {
    {   /* 00443d46 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443d49u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443d46u; recomp_jump(c, 0x443d49u); return;
}

void fn_00443d49(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443d49 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443d49u; recomp_jump(c, 0x443d4cu); return;
}

void fn_00443d4c(X86 *RECOMP_CTX c) {
    {   /* 00443d4c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443d52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443d4cu; recomp_jump(c, 0x443d52u); return;
}

void fn_00443d52(X86 *RECOMP_CTX c) {
    {   /* 00443d52 PUSH 0x89a12c */
        uint32_t v_ = 0x89a12cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d52u; recomp_jump(c, 0x443d57u); return;
}

void fn_00443d57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443d57 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443d57u; recomp_jump(c, 0x443d5au); return;
}

void fn_00443d5a(X86 *RECOMP_CTX c) {
    {   /* 00443d5a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443d60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443d5au; recomp_jump(c, 0x443d60u); return;
}

void fn_00443d60(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443d60 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443d60u; recomp_jump(c, 0x443d66u); return;
}

void fn_00443d66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443d66 MOV EAX,dword ptr [ECX] */
    c->eip = 0x443d66u; recomp_jump(c, 0x443d68u); return;
}

void fn_00443d68(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443d68 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443d68u; recomp_jump(c, 0x443d6bu); return;
}

void fn_00443d6b(X86 *RECOMP_CTX c) {
    {   /* 00443d6b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d6bu; recomp_jump(c, 0x443d6cu); return;
}

void fn_00443d6c(X86 *RECOMP_CTX c) {
    {   /* 00443d6c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d6cu; recomp_jump(c, 0x443d6eu); return;
}

void fn_00443d6e(X86 *RECOMP_CTX c) {
    {   /* 00443d6e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d6eu; recomp_jump(c, 0x443d70u); return;
}

void fn_00443d70(X86 *RECOMP_CTX c) {
    {   /* 00443d70 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443d73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443d70u; recomp_jump(c, 0x443d73u); return;
}

void fn_00443d73(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443d73 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443d73u; recomp_jump(c, 0x443d76u); return;
}

void fn_00443d76(X86 *RECOMP_CTX c) {
    {   /* 00443d76 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443d7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443d76u; recomp_jump(c, 0x443d7cu); return;
}

void fn_00443d7c(X86 *RECOMP_CTX c) {
    {   /* 00443d7c PUSH 0x89a118 */
        uint32_t v_ = 0x89a118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d7cu; recomp_jump(c, 0x443d81u); return;
}

void fn_00443d81(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443d81 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443d81u; recomp_jump(c, 0x443d84u); return;
}

void fn_00443d84(X86 *RECOMP_CTX c) {
    {   /* 00443d84 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443d8au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443d84u; recomp_jump(c, 0x443d8au); return;
}

void fn_00443d8a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443d8a MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443d8au; recomp_jump(c, 0x443d90u); return;
}

void fn_00443d90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443d90 MOV EAX,dword ptr [ECX] */
    c->eip = 0x443d90u; recomp_jump(c, 0x443d92u); return;
}

void fn_00443d92(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443d92 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443d92u; recomp_jump(c, 0x443d95u); return;
}

void fn_00443d95(X86 *RECOMP_CTX c) {
    {   /* 00443d95 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d95u; recomp_jump(c, 0x443d96u); return;
}

void fn_00443d96(X86 *RECOMP_CTX c) {
    {   /* 00443d96 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d96u; recomp_jump(c, 0x443d98u); return;
}

void fn_00443d98(X86 *RECOMP_CTX c) {
    {   /* 00443d98 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443d98u; recomp_jump(c, 0x443d9au); return;
}

void fn_00443d9a(X86 *RECOMP_CTX c) {
    {   /* 00443d9a CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443d9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443d9au; recomp_jump(c, 0x443d9du); return;
}

void fn_00443d9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443d9d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443d9du; recomp_jump(c, 0x443da0u); return;
}

void fn_00443da0(X86 *RECOMP_CTX c) {
    {   /* 00443da0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443da6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443da0u; recomp_jump(c, 0x443da6u); return;
}

void fn_00443da6(X86 *RECOMP_CTX c) {
    {   /* 00443da6 PUSH 0x89a0fc */
        uint32_t v_ = 0x89a0fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443da6u; recomp_jump(c, 0x443dabu); return;
}

void fn_00443dab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443dab LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443dabu; recomp_jump(c, 0x443daeu); return;
}

void fn_00443dae(X86 *RECOMP_CTX c) {
    {   /* 00443dae CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443db4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443daeu; recomp_jump(c, 0x443db4u); return;
}

void fn_00443db4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443db4 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443db4u; recomp_jump(c, 0x443dbau); return;
}

void fn_00443dba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443dba MOV EAX,dword ptr [ECX] */
    c->eip = 0x443dbau; recomp_jump(c, 0x443dbcu); return;
}

void fn_00443dbc(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443dbc LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443dbcu; recomp_jump(c, 0x443dbfu); return;
}

void fn_00443dbf(X86 *RECOMP_CTX c) {
    {   /* 00443dbf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443dbfu; recomp_jump(c, 0x443dc0u); return;
}

void fn_00443dc0(X86 *RECOMP_CTX c) {
    {   /* 00443dc0 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443dc0u; recomp_jump(c, 0x443dc2u); return;
}

void fn_00443dc2(X86 *RECOMP_CTX c) {
    {   /* 00443dc2 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443dc2u; recomp_jump(c, 0x443dc4u); return;
}

void fn_00443dc4(X86 *RECOMP_CTX c) {
    {   /* 00443dc4 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443dc7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443dc4u; recomp_jump(c, 0x443dc7u); return;
}

void fn_00443dc7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443dc7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443dc7u; recomp_jump(c, 0x443dcau); return;
}

void fn_00443dca(X86 *RECOMP_CTX c) {
    {   /* 00443dca CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443dd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443dcau; recomp_jump(c, 0x443dd0u); return;
}

void fn_00443dd0(X86 *RECOMP_CTX c) {
    {   /* 00443dd0 PUSH 0x89a0e4 */
        uint32_t v_ = 0x89a0e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443dd0u; recomp_jump(c, 0x443dd5u); return;
}

void fn_00443dd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443dd5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443dd5u; recomp_jump(c, 0x443dd8u); return;
}

void fn_00443dd8(X86 *RECOMP_CTX c) {
    {   /* 00443dd8 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443ddeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443dd8u; recomp_jump(c, 0x443ddeu); return;
}

void fn_00443dde(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443dde MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443ddeu; recomp_jump(c, 0x443de4u); return;
}

void fn_00443de4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443de4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x443de4u; recomp_jump(c, 0x443de6u); return;
}

void fn_00443de6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443de6 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443de6u; recomp_jump(c, 0x443de9u); return;
}

void fn_00443de9(X86 *RECOMP_CTX c) {
    {   /* 00443de9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443de9u; recomp_jump(c, 0x443deau); return;
}

void fn_00443dea(X86 *RECOMP_CTX c) {
    {   /* 00443dea PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443deau; recomp_jump(c, 0x443decu); return;
}

void fn_00443dec(X86 *RECOMP_CTX c) {
    {   /* 00443dec PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443decu; recomp_jump(c, 0x443deeu); return;
}

void fn_00443dee(X86 *RECOMP_CTX c) {
    {   /* 00443dee CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443df1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443deeu; recomp_jump(c, 0x443df1u); return;
}

void fn_00443df1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443df1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443df1u; recomp_jump(c, 0x443df4u); return;
}

void fn_00443df4(X86 *RECOMP_CTX c) {
    {   /* 00443df4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443dfau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443df4u; recomp_jump(c, 0x443dfau); return;
}

void fn_00443dfa(X86 *RECOMP_CTX c) {
    {   /* 00443dfa PUSH 0x89a0cc */
        uint32_t v_ = 0x89a0ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443dfau; recomp_jump(c, 0x443dffu); return;
}

void fn_00443dff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443dff LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443dffu; recomp_jump(c, 0x443e02u); return;
}

void fn_00443e02(X86 *RECOMP_CTX c) {
    {   /* 00443e02 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443e08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443e02u; recomp_jump(c, 0x443e08u); return;
}

void fn_00443e08(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443e08 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443e08u; recomp_jump(c, 0x443e0eu); return;
}

void fn_00443e0e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443e0e MOV EAX,dword ptr [ECX] */
    c->eip = 0x443e0eu; recomp_jump(c, 0x443e10u); return;
}

void fn_00443e10(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443e10 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443e10u; recomp_jump(c, 0x443e13u); return;
}

void fn_00443e13(X86 *RECOMP_CTX c) {
    {   /* 00443e13 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e13u; recomp_jump(c, 0x443e14u); return;
}

void fn_00443e14(X86 *RECOMP_CTX c) {
    {   /* 00443e14 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e14u; recomp_jump(c, 0x443e16u); return;
}

void fn_00443e16(X86 *RECOMP_CTX c) {
    {   /* 00443e16 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e16u; recomp_jump(c, 0x443e18u); return;
}

void fn_00443e18(X86 *RECOMP_CTX c) {
    {   /* 00443e18 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443e1bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443e18u; recomp_jump(c, 0x443e1bu); return;
}

void fn_00443e1b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443e1b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443e1bu; recomp_jump(c, 0x443e1eu); return;
}

void fn_00443e1e(X86 *RECOMP_CTX c) {
    {   /* 00443e1e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443e24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443e1eu; recomp_jump(c, 0x443e24u); return;
}

void fn_00443e24(X86 *RECOMP_CTX c) {
    {   /* 00443e24 PUSH 0x89a0b0 */
        uint32_t v_ = 0x89a0b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e24u; recomp_jump(c, 0x443e29u); return;
}

void fn_00443e29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443e29 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443e29u; recomp_jump(c, 0x443e2cu); return;
}

void fn_00443e2c(X86 *RECOMP_CTX c) {
    {   /* 00443e2c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443e32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443e2cu; recomp_jump(c, 0x443e32u); return;
}

void fn_00443e32(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443e32 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443e32u; recomp_jump(c, 0x443e38u); return;
}

void fn_00443e38(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443e38 MOV EAX,dword ptr [ECX] */
    c->eip = 0x443e38u; recomp_jump(c, 0x443e3au); return;
}

void fn_00443e3a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443e3a LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443e3au; recomp_jump(c, 0x443e3du); return;
}

void fn_00443e3d(X86 *RECOMP_CTX c) {
    {   /* 00443e3d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e3du; recomp_jump(c, 0x443e3eu); return;
}

void fn_00443e3e(X86 *RECOMP_CTX c) {
    {   /* 00443e3e PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e3eu; recomp_jump(c, 0x443e40u); return;
}

void fn_00443e40(X86 *RECOMP_CTX c) {
    {   /* 00443e40 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e40u; recomp_jump(c, 0x443e42u); return;
}

void fn_00443e42(X86 *RECOMP_CTX c) {
    {   /* 00443e42 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443e45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443e42u; recomp_jump(c, 0x443e45u); return;
}

void fn_00443e45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443e45 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443e45u; recomp_jump(c, 0x443e48u); return;
}

void fn_00443e48(X86 *RECOMP_CTX c) {
    {   /* 00443e48 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443e4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443e48u; recomp_jump(c, 0x443e4eu); return;
}

void fn_00443e4e(X86 *RECOMP_CTX c) {
    {   /* 00443e4e PUSH 0x89a098 */
        uint32_t v_ = 0x89a098u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e4eu; recomp_jump(c, 0x443e53u); return;
}

void fn_00443e53(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443e53 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443e53u; recomp_jump(c, 0x443e56u); return;
}

void fn_00443e56(X86 *RECOMP_CTX c) {
    {   /* 00443e56 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443e5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443e56u; recomp_jump(c, 0x443e5cu); return;
}

void fn_00443e5c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443e5c MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443e5cu; recomp_jump(c, 0x443e62u); return;
}

void fn_00443e62(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443e62 MOV EAX,dword ptr [ECX] */
    c->eip = 0x443e62u; recomp_jump(c, 0x443e64u); return;
}

void fn_00443e64(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443e64 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443e64u; recomp_jump(c, 0x443e67u); return;
}

void fn_00443e67(X86 *RECOMP_CTX c) {
    {   /* 00443e67 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e67u; recomp_jump(c, 0x443e68u); return;
}

void fn_00443e68(X86 *RECOMP_CTX c) {
    {   /* 00443e68 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e68u; recomp_jump(c, 0x443e6au); return;
}

void fn_00443e6a(X86 *RECOMP_CTX c) {
    {   /* 00443e6a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e6au; recomp_jump(c, 0x443e6cu); return;
}

void fn_00443e6c(X86 *RECOMP_CTX c) {
    {   /* 00443e6c CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443e6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443e6cu; recomp_jump(c, 0x443e6fu); return;
}

void fn_00443e6f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443e6f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443e6fu; recomp_jump(c, 0x443e72u); return;
}

void fn_00443e72(X86 *RECOMP_CTX c) {
    {   /* 00443e72 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443e78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443e72u; recomp_jump(c, 0x443e78u); return;
}

void fn_00443e78(X86 *RECOMP_CTX c) {
    {   /* 00443e78 PUSH 0x89a084 */
        uint32_t v_ = 0x89a084u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e78u; recomp_jump(c, 0x443e7du); return;
}

void fn_00443e7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443e7d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443e7du; recomp_jump(c, 0x443e80u); return;
}

void fn_00443e80(X86 *RECOMP_CTX c) {
    {   /* 00443e80 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443e86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443e80u; recomp_jump(c, 0x443e86u); return;
}

void fn_00443e86(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443e86 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443e86u; recomp_jump(c, 0x443e8cu); return;
}

void fn_00443e8c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443e8c MOV EAX,dword ptr [ECX] */
    c->eip = 0x443e8cu; recomp_jump(c, 0x443e8eu); return;
}

void fn_00443e8e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443e8e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443e8eu; recomp_jump(c, 0x443e91u); return;
}

void fn_00443e91(X86 *RECOMP_CTX c) {
    {   /* 00443e91 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e91u; recomp_jump(c, 0x443e92u); return;
}

void fn_00443e92(X86 *RECOMP_CTX c) {
    {   /* 00443e92 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e92u; recomp_jump(c, 0x443e94u); return;
}

void fn_00443e94(X86 *RECOMP_CTX c) {
    {   /* 00443e94 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443e94u; recomp_jump(c, 0x443e96u); return;
}

void fn_00443e96(X86 *RECOMP_CTX c) {
    {   /* 00443e96 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443e99u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443e96u; recomp_jump(c, 0x443e99u); return;
}

void fn_00443e99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443e99 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443e99u; recomp_jump(c, 0x443e9cu); return;
}

void fn_00443e9c(X86 *RECOMP_CTX c) {
    {   /* 00443e9c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443ea2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443e9cu; recomp_jump(c, 0x443ea2u); return;
}

void fn_00443ea2(X86 *RECOMP_CTX c) {
    {   /* 00443ea2 PUSH 0x89a064 */
        uint32_t v_ = 0x89a064u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443ea2u; recomp_jump(c, 0x443ea7u); return;
}

void fn_00443ea7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443ea7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443ea7u; recomp_jump(c, 0x443eaau); return;
}

void fn_00443eaa(X86 *RECOMP_CTX c) {
    {   /* 00443eaa CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443eb0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443eaau; recomp_jump(c, 0x443eb0u); return;
}

void fn_00443eb0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443eb0 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443eb0u; recomp_jump(c, 0x443eb6u); return;
}

void fn_00443eb6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443eb6 MOV EAX,dword ptr [ECX] */
    c->eip = 0x443eb6u; recomp_jump(c, 0x443eb8u); return;
}

void fn_00443eb8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443eb8 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443eb8u; recomp_jump(c, 0x443ebbu); return;
}

void fn_00443ebb(X86 *RECOMP_CTX c) {
    {   /* 00443ebb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443ebbu; recomp_jump(c, 0x443ebcu); return;
}

void fn_00443ebc(X86 *RECOMP_CTX c) {
    {   /* 00443ebc PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443ebcu; recomp_jump(c, 0x443ebeu); return;
}

void fn_00443ebe(X86 *RECOMP_CTX c) {
    {   /* 00443ebe PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443ebeu; recomp_jump(c, 0x443ec0u); return;
}

void fn_00443ec0(X86 *RECOMP_CTX c) {
    {   /* 00443ec0 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443ec3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443ec0u; recomp_jump(c, 0x443ec3u); return;
}

void fn_00443ec3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443ec3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443ec3u; recomp_jump(c, 0x443ec6u); return;
}

void fn_00443ec6(X86 *RECOMP_CTX c) {
    {   /* 00443ec6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443eccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443ec6u; recomp_jump(c, 0x443eccu); return;
}

void fn_00443ecc(X86 *RECOMP_CTX c) {
    {   /* 00443ecc PUSH 0x89a048 */
        uint32_t v_ = 0x89a048u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443eccu; recomp_jump(c, 0x443ed1u); return;
}

void fn_00443ed1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443ed1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443ed1u; recomp_jump(c, 0x443ed4u); return;
}

void fn_00443ed4(X86 *RECOMP_CTX c) {
    {   /* 00443ed4 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443edau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443ed4u; recomp_jump(c, 0x443edau); return;
}

void fn_00443eda(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443eda MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443edau; recomp_jump(c, 0x443ee0u); return;
}

void fn_00443ee0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443ee0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x443ee0u; recomp_jump(c, 0x443ee2u); return;
}

void fn_00443ee2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443ee2 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443ee2u; recomp_jump(c, 0x443ee5u); return;
}

void fn_00443ee5(X86 *RECOMP_CTX c) {
    {   /* 00443ee5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443ee5u; recomp_jump(c, 0x443ee6u); return;
}

void fn_00443ee6(X86 *RECOMP_CTX c) {
    {   /* 00443ee6 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443ee6u; recomp_jump(c, 0x443ee8u); return;
}

void fn_00443ee8(X86 *RECOMP_CTX c) {
    {   /* 00443ee8 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443ee8u; recomp_jump(c, 0x443eeau); return;
}

void fn_00443eea(X86 *RECOMP_CTX c) {
    {   /* 00443eea CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443eedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443eeau; recomp_jump(c, 0x443eedu); return;
}

void fn_00443eed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443eed LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443eedu; recomp_jump(c, 0x443ef0u); return;
}

void fn_00443ef0(X86 *RECOMP_CTX c) {
    {   /* 00443ef0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443ef6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443ef0u; recomp_jump(c, 0x443ef6u); return;
}

void fn_00443ef6(X86 *RECOMP_CTX c) {
    {   /* 00443ef6 PUSH 0x89a030 */
        uint32_t v_ = 0x89a030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443ef6u; recomp_jump(c, 0x443efbu); return;
}

void fn_00443efb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443efb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443efbu; recomp_jump(c, 0x443efeu); return;
}

void fn_00443efe(X86 *RECOMP_CTX c) {
    {   /* 00443efe CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443f04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443efeu; recomp_jump(c, 0x443f04u); return;
}

void fn_00443f04(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443f04 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443f04u; recomp_jump(c, 0x443f0au); return;
}

void fn_00443f0a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443f0a MOV EAX,dword ptr [ECX] */
    c->eip = 0x443f0au; recomp_jump(c, 0x443f0cu); return;
}

void fn_00443f0c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443f0c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443f0cu; recomp_jump(c, 0x443f0fu); return;
}

void fn_00443f0f(X86 *RECOMP_CTX c) {
    {   /* 00443f0f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f0fu; recomp_jump(c, 0x443f10u); return;
}

void fn_00443f10(X86 *RECOMP_CTX c) {
    {   /* 00443f10 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f10u; recomp_jump(c, 0x443f12u); return;
}

void fn_00443f12(X86 *RECOMP_CTX c) {
    {   /* 00443f12 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f12u; recomp_jump(c, 0x443f14u); return;
}

void fn_00443f14(X86 *RECOMP_CTX c) {
    {   /* 00443f14 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443f17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443f14u; recomp_jump(c, 0x443f17u); return;
}

void fn_00443f17(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443f17 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443f17u; recomp_jump(c, 0x443f1au); return;
}

void fn_00443f1a(X86 *RECOMP_CTX c) {
    {   /* 00443f1a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443f20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443f1au; recomp_jump(c, 0x443f20u); return;
}

void fn_00443f20(X86 *RECOMP_CTX c) {
    {   /* 00443f20 PUSH 0x89a010 */
        uint32_t v_ = 0x89a010u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f20u; recomp_jump(c, 0x443f25u); return;
}

void fn_00443f25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443f25 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443f25u; recomp_jump(c, 0x443f28u); return;
}

void fn_00443f28(X86 *RECOMP_CTX c) {
    {   /* 00443f28 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443f2eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443f28u; recomp_jump(c, 0x443f2eu); return;
}

void fn_00443f2e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443f2e MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443f2eu; recomp_jump(c, 0x443f34u); return;
}

void fn_00443f34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443f34 MOV EAX,dword ptr [ECX] */
    c->eip = 0x443f34u; recomp_jump(c, 0x443f36u); return;
}

void fn_00443f36(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443f36 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443f36u; recomp_jump(c, 0x443f39u); return;
}

void fn_00443f39(X86 *RECOMP_CTX c) {
    {   /* 00443f39 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f39u; recomp_jump(c, 0x443f3au); return;
}

void fn_00443f3a(X86 *RECOMP_CTX c) {
    {   /* 00443f3a PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f3au; recomp_jump(c, 0x443f3cu); return;
}

void fn_00443f3c(X86 *RECOMP_CTX c) {
    {   /* 00443f3c PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f3cu; recomp_jump(c, 0x443f3eu); return;
}

void fn_00443f3e(X86 *RECOMP_CTX c) {
    {   /* 00443f3e CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443f41u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443f3eu; recomp_jump(c, 0x443f41u); return;
}

void fn_00443f41(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443f41 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443f41u; recomp_jump(c, 0x443f44u); return;
}

void fn_00443f44(X86 *RECOMP_CTX c) {
    {   /* 00443f44 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443f4au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443f44u; recomp_jump(c, 0x443f4au); return;
}

void fn_00443f4a(X86 *RECOMP_CTX c) {
    {   /* 00443f4a PUSH 0x899ff0 */
        uint32_t v_ = 0x899ff0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f4au; recomp_jump(c, 0x443f4fu); return;
}

void fn_00443f4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443f4f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443f4fu; recomp_jump(c, 0x443f52u); return;
}

void fn_00443f52(X86 *RECOMP_CTX c) {
    {   /* 00443f52 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443f58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443f52u; recomp_jump(c, 0x443f58u); return;
}

void fn_00443f58(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443f58 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443f58u; recomp_jump(c, 0x443f5eu); return;
}

void fn_00443f5e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443f5e MOV EAX,dword ptr [ECX] */
    c->eip = 0x443f5eu; recomp_jump(c, 0x443f60u); return;
}

void fn_00443f60(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443f60 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443f60u; recomp_jump(c, 0x443f63u); return;
}

void fn_00443f63(X86 *RECOMP_CTX c) {
    {   /* 00443f63 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f63u; recomp_jump(c, 0x443f64u); return;
}

void fn_00443f64(X86 *RECOMP_CTX c) {
    {   /* 00443f64 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f64u; recomp_jump(c, 0x443f66u); return;
}

void fn_00443f66(X86 *RECOMP_CTX c) {
    {   /* 00443f66 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f66u; recomp_jump(c, 0x443f68u); return;
}

void fn_00443f68(X86 *RECOMP_CTX c) {
    {   /* 00443f68 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443f6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443f68u; recomp_jump(c, 0x443f6bu); return;
}

void fn_00443f6b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443f6b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443f6bu; recomp_jump(c, 0x443f6eu); return;
}

void fn_00443f6e(X86 *RECOMP_CTX c) {
    {   /* 00443f6e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443f74u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443f6eu; recomp_jump(c, 0x443f74u); return;
}

void fn_00443f74(X86 *RECOMP_CTX c) {
    {   /* 00443f74 PUSH 0x899fd0 */
        uint32_t v_ = 0x899fd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f74u; recomp_jump(c, 0x443f79u); return;
}

void fn_00443f79(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443f79 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443f79u; recomp_jump(c, 0x443f7cu); return;
}

void fn_00443f7c(X86 *RECOMP_CTX c) {
    {   /* 00443f7c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443f82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443f7cu; recomp_jump(c, 0x443f82u); return;
}

void fn_00443f82(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443f82 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443f82u; recomp_jump(c, 0x443f88u); return;
}

void fn_00443f88(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443f88 MOV EAX,dword ptr [ECX] */
    c->eip = 0x443f88u; recomp_jump(c, 0x443f8au); return;
}

void fn_00443f8a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443f8a LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443f8au; recomp_jump(c, 0x443f8du); return;
}

void fn_00443f8d(X86 *RECOMP_CTX c) {
    {   /* 00443f8d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f8du; recomp_jump(c, 0x443f8eu); return;
}

void fn_00443f8e(X86 *RECOMP_CTX c) {
    {   /* 00443f8e PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f8eu; recomp_jump(c, 0x443f90u); return;
}

void fn_00443f90(X86 *RECOMP_CTX c) {
    {   /* 00443f90 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f90u; recomp_jump(c, 0x443f92u); return;
}

void fn_00443f92(X86 *RECOMP_CTX c) {
    {   /* 00443f92 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443f95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443f92u; recomp_jump(c, 0x443f95u); return;
}

void fn_00443f95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443f95 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443f95u; recomp_jump(c, 0x443f98u); return;
}

void fn_00443f98(X86 *RECOMP_CTX c) {
    {   /* 00443f98 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443f9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443f98u; recomp_jump(c, 0x443f9eu); return;
}

void fn_00443f9e(X86 *RECOMP_CTX c) {
    {   /* 00443f9e PUSH 0x899fac */
        uint32_t v_ = 0x899facu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443f9eu; recomp_jump(c, 0x443fa3u); return;
}

void fn_00443fa3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443fa3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443fa3u; recomp_jump(c, 0x443fa6u); return;
}

void fn_00443fa6(X86 *RECOMP_CTX c) {
    {   /* 00443fa6 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443facu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443fa6u; recomp_jump(c, 0x443facu); return;
}

void fn_00443fac(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443fac MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443facu; recomp_jump(c, 0x443fb2u); return;
}

void fn_00443fb2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443fb2 MOV EAX,dword ptr [ECX] */
    c->eip = 0x443fb2u; recomp_jump(c, 0x443fb4u); return;
}

void fn_00443fb4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443fb4 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443fb4u; recomp_jump(c, 0x443fb7u); return;
}

void fn_00443fb7(X86 *RECOMP_CTX c) {
    {   /* 00443fb7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443fb7u; recomp_jump(c, 0x443fb8u); return;
}

void fn_00443fb8(X86 *RECOMP_CTX c) {
    {   /* 00443fb8 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443fb8u; recomp_jump(c, 0x443fbau); return;
}

void fn_00443fba(X86 *RECOMP_CTX c) {
    {   /* 00443fba PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443fbau; recomp_jump(c, 0x443fbcu); return;
}

void fn_00443fbc(X86 *RECOMP_CTX c) {
    {   /* 00443fbc CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443fbfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443fbcu; recomp_jump(c, 0x443fbfu); return;
}

void fn_00443fbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443fbf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443fbfu; recomp_jump(c, 0x443fc2u); return;
}

void fn_00443fc2(X86 *RECOMP_CTX c) {
    {   /* 00443fc2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443fc8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443fc2u; recomp_jump(c, 0x443fc8u); return;
}

void fn_00443fc8(X86 *RECOMP_CTX c) {
    {   /* 00443fc8 PUSH 0x899f90 */
        uint32_t v_ = 0x899f90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443fc8u; recomp_jump(c, 0x443fcdu); return;
}

void fn_00443fcd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443fcd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443fcdu; recomp_jump(c, 0x443fd0u); return;
}

void fn_00443fd0(X86 *RECOMP_CTX c) {
    {   /* 00443fd0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443fd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443fd0u; recomp_jump(c, 0x443fd6u); return;
}

void fn_00443fd6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00443fd6 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x443fd6u; recomp_jump(c, 0x443fdcu); return;
}

void fn_00443fdc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00443fdc MOV EAX,dword ptr [ECX] */
    c->eip = 0x443fdcu; recomp_jump(c, 0x443fdeu); return;
}

void fn_00443fde(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443fde LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443fdeu; recomp_jump(c, 0x443fe1u); return;
}

void fn_00443fe1(X86 *RECOMP_CTX c) {
    {   /* 00443fe1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443fe1u; recomp_jump(c, 0x443fe2u); return;
}

void fn_00443fe2(X86 *RECOMP_CTX c) {
    {   /* 00443fe2 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443fe2u; recomp_jump(c, 0x443fe4u); return;
}

void fn_00443fe4(X86 *RECOMP_CTX c) {
    {   /* 00443fe4 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443fe4u; recomp_jump(c, 0x443fe6u); return;
}

void fn_00443fe6(X86 *RECOMP_CTX c) {
    {   /* 00443fe6 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x443fe9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443fe6u; recomp_jump(c, 0x443fe9u); return;
}

void fn_00443fe9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443fe9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443fe9u; recomp_jump(c, 0x443fecu); return;
}

void fn_00443fec(X86 *RECOMP_CTX c) {
    {   /* 00443fec CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443ff2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443fecu; recomp_jump(c, 0x443ff2u); return;
}

void fn_00443ff2(X86 *RECOMP_CTX c) {
    {   /* 00443ff2 PUSH 0x899f78 */
        uint32_t v_ = 0x899f78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443ff2u; recomp_jump(c, 0x443ff7u); return;
}

void fn_00443ff7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443ff7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443ff7u; recomp_jump(c, 0x443ffau); return;
}

void fn_00443ffa(X86 *RECOMP_CTX c) {
    {   /* 00443ffa CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x444000u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443ffau; recomp_jump(c, 0x444000u); return;
}

void fn_00444000(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00444000 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x444000u; recomp_jump(c, 0x444006u); return;
}

void fn_00444006(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00444006 MOV EAX,dword ptr [ECX] */
    c->eip = 0x444006u; recomp_jump(c, 0x444008u); return;
}

void fn_00444008(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00444008 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444008u; recomp_jump(c, 0x44400bu); return;
}

void fn_0044400b(X86 *RECOMP_CTX c) {
    {   /* 0044400b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44400bu; recomp_jump(c, 0x44400cu); return;
}

void fn_0044400c(X86 *RECOMP_CTX c) {
    {   /* 0044400c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44400cu; recomp_jump(c, 0x44400eu); return;
}

void fn_0044400e(X86 *RECOMP_CTX c) {
    {   /* 0044400e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44400eu; recomp_jump(c, 0x444010u); return;
}

void fn_00444010(X86 *RECOMP_CTX c) {
    {   /* 00444010 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x444013u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444010u; recomp_jump(c, 0x444013u); return;
}

void fn_00444013(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00444013 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444013u; recomp_jump(c, 0x444016u); return;
}

void fn_00444016(X86 *RECOMP_CTX c) {
    {   /* 00444016 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44401cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444016u; recomp_jump(c, 0x44401cu); return;
}

void fn_0044401c(X86 *RECOMP_CTX c) {
    {   /* 0044401c PUSH 0x899f60 */
        uint32_t v_ = 0x899f60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44401cu; recomp_jump(c, 0x444021u); return;
}

void fn_00444021(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00444021 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444021u; recomp_jump(c, 0x444024u); return;
}

void fn_00444024(X86 *RECOMP_CTX c) {
    {   /* 00444024 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44402au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444024u; recomp_jump(c, 0x44402au); return;
}

void fn_0044402a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 0044402a MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x44402au; recomp_jump(c, 0x444030u); return;
}

void fn_00444030(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00444030 MOV EAX,dword ptr [ECX] */
    c->eip = 0x444030u; recomp_jump(c, 0x444032u); return;
}

void fn_00444032(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00444032 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444032u; recomp_jump(c, 0x444035u); return;
}

void fn_00444035(X86 *RECOMP_CTX c) {
    {   /* 00444035 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444035u; recomp_jump(c, 0x444036u); return;
}

void fn_00444036(X86 *RECOMP_CTX c) {
    {   /* 00444036 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444036u; recomp_jump(c, 0x444038u); return;
}

void fn_00444038(X86 *RECOMP_CTX c) {
    {   /* 00444038 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444038u; recomp_jump(c, 0x44403au); return;
}

void fn_0044403a(X86 *RECOMP_CTX c) {
    {   /* 0044403a CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x44403du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44403au; recomp_jump(c, 0x44403du); return;
}

void fn_0044403d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044403d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44403du; recomp_jump(c, 0x444040u); return;
}

void fn_00444040(X86 *RECOMP_CTX c) {
    {   /* 00444040 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x444046u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444040u; recomp_jump(c, 0x444046u); return;
}

void fn_00444046(X86 *RECOMP_CTX c) {
    {   /* 00444046 PUSH 0x899f48 */
        uint32_t v_ = 0x899f48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444046u; recomp_jump(c, 0x44404bu); return;
}

void fn_0044404b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044404b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44404bu; recomp_jump(c, 0x44404eu); return;
}

void fn_0044404e(X86 *RECOMP_CTX c) {
    {   /* 0044404e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x444054u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44404eu; recomp_jump(c, 0x444054u); return;
}

void fn_00444054(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00444054 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x444054u; recomp_jump(c, 0x44405au); return;
}

void fn_0044405a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0044405a MOV EAX,dword ptr [ECX] */
    c->eip = 0x44405au; recomp_jump(c, 0x44405cu); return;
}

void fn_0044405c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0044405c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44405cu; recomp_jump(c, 0x44405fu); return;
}

void fn_0044405f(X86 *RECOMP_CTX c) {
    {   /* 0044405f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44405fu; recomp_jump(c, 0x444060u); return;
}

void fn_00444060(X86 *RECOMP_CTX c) {
    {   /* 00444060 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444060u; recomp_jump(c, 0x444062u); return;
}

void fn_00444062(X86 *RECOMP_CTX c) {
    {   /* 00444062 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444062u; recomp_jump(c, 0x444064u); return;
}

void fn_00444064(X86 *RECOMP_CTX c) {
    {   /* 00444064 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x444067u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444064u; recomp_jump(c, 0x444067u); return;
}

void fn_00444067(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00444067 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444067u; recomp_jump(c, 0x44406au); return;
}

void fn_0044406a(X86 *RECOMP_CTX c) {
    {   /* 0044406a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x444070u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44406au; recomp_jump(c, 0x444070u); return;
}

void fn_00444070(X86 *RECOMP_CTX c) {
    {   /* 00444070 PUSH 0x899f30 */
        uint32_t v_ = 0x899f30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444070u; recomp_jump(c, 0x444075u); return;
}

void fn_00444075(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00444075 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444075u; recomp_jump(c, 0x444078u); return;
}

void fn_00444078(X86 *RECOMP_CTX c) {
    {   /* 00444078 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44407eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444078u; recomp_jump(c, 0x44407eu); return;
}

void fn_0044407e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 0044407e MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x44407eu; recomp_jump(c, 0x444084u); return;
}

void fn_00444084(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00444084 MOV EAX,dword ptr [ECX] */
    c->eip = 0x444084u; recomp_jump(c, 0x444086u); return;
}

void fn_00444086(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00444086 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444086u; recomp_jump(c, 0x444089u); return;
}

void fn_00444089(X86 *RECOMP_CTX c) {
    {   /* 00444089 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444089u; recomp_jump(c, 0x44408au); return;
}

void fn_0044408a(X86 *RECOMP_CTX c) {
    {   /* 0044408a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44408au; recomp_jump(c, 0x44408cu); return;
}

void fn_0044408c(X86 *RECOMP_CTX c) {
    {   /* 0044408c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44408cu; recomp_jump(c, 0x44408eu); return;
}

void fn_0044408e(X86 *RECOMP_CTX c) {
    {   /* 0044408e CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x444091u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44408eu; recomp_jump(c, 0x444091u); return;
}

void fn_00444091(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00444091 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444091u; recomp_jump(c, 0x444094u); return;
}

void fn_00444094(X86 *RECOMP_CTX c) {
    {   /* 00444094 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44409au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444094u; recomp_jump(c, 0x44409au); return;
}

void fn_0044409a(X86 *RECOMP_CTX c) {
    {   /* 0044409a PUSH 0x899f10 */
        uint32_t v_ = 0x899f10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44409au; recomp_jump(c, 0x44409fu); return;
}

void fn_0044409f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044409f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44409fu; recomp_jump(c, 0x4440a2u); return;
}

void fn_004440a2(X86 *RECOMP_CTX c) {
    {   /* 004440a2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4440a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4440a2u; recomp_jump(c, 0x4440a8u); return;
}

void fn_004440a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004440a8 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4440a8u; recomp_jump(c, 0x4440aeu); return;
}

void fn_004440ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004440ae MOV EAX,dword ptr [ECX] */
    c->eip = 0x4440aeu; recomp_jump(c, 0x4440b0u); return;
}

void fn_004440b0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004440b0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4440b0u; recomp_jump(c, 0x4440b3u); return;
}

void fn_004440b3(X86 *RECOMP_CTX c) {
    {   /* 004440b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4440b3u; recomp_jump(c, 0x4440b4u); return;
}

void fn_004440b4(X86 *RECOMP_CTX c) {
    {   /* 004440b4 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4440b4u; recomp_jump(c, 0x4440b6u); return;
}

void fn_004440b6(X86 *RECOMP_CTX c) {
    {   /* 004440b6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4440b6u; recomp_jump(c, 0x4440b8u); return;
}

void fn_004440b8(X86 *RECOMP_CTX c) {
    {   /* 004440b8 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4440bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4440b8u; recomp_jump(c, 0x4440bbu); return;
}

void fn_004440bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004440bb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4440bbu; recomp_jump(c, 0x4440beu); return;
}

void fn_004440be(X86 *RECOMP_CTX c) {
    {   /* 004440be CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4440c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4440beu; recomp_jump(c, 0x4440c4u); return;
}

void fn_004440c4(X86 *RECOMP_CTX c) {
    {   /* 004440c4 PUSH 0x899ef8 */
        uint32_t v_ = 0x899ef8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4440c4u; recomp_jump(c, 0x4440c9u); return;
}

void fn_004440c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004440c9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4440c9u; recomp_jump(c, 0x4440ccu); return;
}

void fn_004440cc(X86 *RECOMP_CTX c) {
    {   /* 004440cc CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4440d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4440ccu; recomp_jump(c, 0x4440d2u); return;
}

void fn_004440d2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004440d2 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4440d2u; recomp_jump(c, 0x4440d8u); return;
}

void fn_004440d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004440d8 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4440d8u; recomp_jump(c, 0x4440dau); return;
}

void fn_004440da(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004440da LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4440dau; recomp_jump(c, 0x4440ddu); return;
}

void fn_004440dd(X86 *RECOMP_CTX c) {
    {   /* 004440dd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4440ddu; recomp_jump(c, 0x4440deu); return;
}

void fn_004440de(X86 *RECOMP_CTX c) {
    {   /* 004440de PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4440deu; recomp_jump(c, 0x4440e0u); return;
}

void fn_004440e0(X86 *RECOMP_CTX c) {
    {   /* 004440e0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4440e0u; recomp_jump(c, 0x4440e2u); return;
}

void fn_004440e2(X86 *RECOMP_CTX c) {
    {   /* 004440e2 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4440e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4440e2u; recomp_jump(c, 0x4440e5u); return;
}

void fn_004440e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004440e5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4440e5u; recomp_jump(c, 0x4440e8u); return;
}

void fn_004440e8(X86 *RECOMP_CTX c) {
    {   /* 004440e8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4440eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4440e8u; recomp_jump(c, 0x4440eeu); return;
}

void fn_004440ee(X86 *RECOMP_CTX c) {
    {   /* 004440ee PUSH 0x899edc */
        uint32_t v_ = 0x899edcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4440eeu; recomp_jump(c, 0x4440f3u); return;
}

void fn_004440f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004440f3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4440f3u; recomp_jump(c, 0x4440f6u); return;
}

void fn_004440f6(X86 *RECOMP_CTX c) {
    {   /* 004440f6 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4440fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4440f6u; recomp_jump(c, 0x4440fcu); return;
}

void fn_004440fc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004440fc MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4440fcu; recomp_jump(c, 0x444102u); return;
}

void fn_00444102(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00444102 MOV EAX,dword ptr [ECX] */
    c->eip = 0x444102u; recomp_jump(c, 0x444104u); return;
}

void fn_00444104(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00444104 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444104u; recomp_jump(c, 0x444107u); return;
}

void fn_00444107(X86 *RECOMP_CTX c) {
    {   /* 00444107 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444107u; recomp_jump(c, 0x444108u); return;
}

void fn_00444108(X86 *RECOMP_CTX c) {
    {   /* 00444108 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444108u; recomp_jump(c, 0x44410au); return;
}

void fn_0044410a(X86 *RECOMP_CTX c) {
    {   /* 0044410a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44410au; recomp_jump(c, 0x44410cu); return;
}

void fn_0044410c(X86 *RECOMP_CTX c) {
    {   /* 0044410c CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x44410fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44410cu; recomp_jump(c, 0x44410fu); return;
}

void fn_0044410f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044410f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44410fu; recomp_jump(c, 0x444112u); return;
}

void fn_00444112(X86 *RECOMP_CTX c) {
    {   /* 00444112 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x444118u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444112u; recomp_jump(c, 0x444118u); return;
}

void fn_00444118(X86 *RECOMP_CTX c) {
    {   /* 00444118 PUSH 0x899ec8 */
        uint32_t v_ = 0x899ec8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444118u; recomp_jump(c, 0x44411du); return;
}

void fn_0044411d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044411d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44411du; recomp_jump(c, 0x444120u); return;
}

void fn_00444120(X86 *RECOMP_CTX c) {
    {   /* 00444120 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x444126u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444120u; recomp_jump(c, 0x444126u); return;
}

void fn_00444126(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00444126 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x444126u; recomp_jump(c, 0x44412cu); return;
}

void fn_0044412c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0044412c MOV EAX,dword ptr [ECX] */
    c->eip = 0x44412cu; recomp_jump(c, 0x44412eu); return;
}

void fn_0044412e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0044412e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44412eu; recomp_jump(c, 0x444131u); return;
}

void fn_00444131(X86 *RECOMP_CTX c) {
    {   /* 00444131 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444131u; recomp_jump(c, 0x444132u); return;
}

void fn_00444132(X86 *RECOMP_CTX c) {
    {   /* 00444132 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444132u; recomp_jump(c, 0x444134u); return;
}

void fn_00444134(X86 *RECOMP_CTX c) {
    {   /* 00444134 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444134u; recomp_jump(c, 0x444136u); return;
}

void fn_00444136(X86 *RECOMP_CTX c) {
    {   /* 00444136 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x444139u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444136u; recomp_jump(c, 0x444139u); return;
}

void fn_00444139(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00444139 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444139u; recomp_jump(c, 0x44413cu); return;
}

void fn_0044413c(X86 *RECOMP_CTX c) {
    {   /* 0044413c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x444142u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44413cu; recomp_jump(c, 0x444142u); return;
}

void fn_00444142(X86 *RECOMP_CTX c) {
    {   /* 00444142 PUSH 0x899eb0 */
        uint32_t v_ = 0x899eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444142u; recomp_jump(c, 0x444147u); return;
}

void fn_00444147(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00444147 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444147u; recomp_jump(c, 0x44414au); return;
}

void fn_0044414a(X86 *RECOMP_CTX c) {
    {   /* 0044414a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x444150u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44414au; recomp_jump(c, 0x444150u); return;
}

void fn_00444150(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00444150 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x444150u; recomp_jump(c, 0x444156u); return;
}

void fn_00444156(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00444156 MOV EAX,dword ptr [ECX] */
    c->eip = 0x444156u; recomp_jump(c, 0x444158u); return;
}

void fn_00444158(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00444158 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444158u; recomp_jump(c, 0x44415bu); return;
}

void fn_0044415b(X86 *RECOMP_CTX c) {
    {   /* 0044415b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44415bu; recomp_jump(c, 0x44415cu); return;
}

void fn_0044415c(X86 *RECOMP_CTX c) {
    {   /* 0044415c PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44415cu; recomp_jump(c, 0x44415eu); return;
}

void fn_0044415e(X86 *RECOMP_CTX c) {
    {   /* 0044415e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44415eu; recomp_jump(c, 0x444160u); return;
}

void fn_00444160(X86 *RECOMP_CTX c) {
    {   /* 00444160 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x444163u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444160u; recomp_jump(c, 0x444163u); return;
}

void fn_00444163(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00444163 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444163u; recomp_jump(c, 0x444166u); return;
}

void fn_00444166(X86 *RECOMP_CTX c) {
    {   /* 00444166 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44416cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444166u; recomp_jump(c, 0x44416cu); return;
}

void fn_0044416c(X86 *RECOMP_CTX c) {
    {   /* 0044416c PUSH 0x899e9c */
        uint32_t v_ = 0x899e9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44416cu; recomp_jump(c, 0x444171u); return;
}

void fn_00444171(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00444171 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444171u; recomp_jump(c, 0x444174u); return;
}

void fn_00444174(X86 *RECOMP_CTX c) {
    {   /* 00444174 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44417au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444174u; recomp_jump(c, 0x44417au); return;
}

void fn_0044417a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 0044417a MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x44417au; recomp_jump(c, 0x444180u); return;
}

void fn_00444180(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00444180 MOV EAX,dword ptr [ECX] */
    c->eip = 0x444180u; recomp_jump(c, 0x444182u); return;
}

void fn_00444182(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00444182 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x444182u; recomp_jump(c, 0x444185u); return;
}

void fn_00444185(X86 *RECOMP_CTX c) {
    {   /* 00444185 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444185u; recomp_jump(c, 0x444186u); return;
}

void fn_00444186(X86 *RECOMP_CTX c) {
    {   /* 00444186 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444186u; recomp_jump(c, 0x444188u); return;
}

void fn_00444188(X86 *RECOMP_CTX c) {
    {   /* 00444188 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444188u; recomp_jump(c, 0x44418au); return;
}

void fn_0044418a(X86 *RECOMP_CTX c) {
    {   /* 0044418a CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x44418du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44418au; recomp_jump(c, 0x44418du); return;
}

void fn_0044418d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044418d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44418du; recomp_jump(c, 0x444190u); return;
}

void fn_00444190(X86 *RECOMP_CTX c) {
    {   /* 00444190 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x444196u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x444190u; recomp_jump(c, 0x444196u); return;
}

void fn_00444196(X86 *RECOMP_CTX c) {
    {   /* 00444196 PUSH 0x899e84 */
        uint32_t v_ = 0x899e84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444196u; recomp_jump(c, 0x44419bu); return;
}

void fn_0044419b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044419b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44419bu; recomp_jump(c, 0x44419eu); return;
}

void fn_0044419e(X86 *RECOMP_CTX c) {
    {   /* 0044419e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4441a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44419eu; recomp_jump(c, 0x4441a4u); return;
}

void fn_004441a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004441a4 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4441a4u; recomp_jump(c, 0x4441aau); return;
}

void fn_004441aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004441aa MOV EAX,dword ptr [ECX] */
    c->eip = 0x4441aau; recomp_jump(c, 0x4441acu); return;
}

void fn_004441ac(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004441ac LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4441acu; recomp_jump(c, 0x4441afu); return;
}

void fn_004441af(X86 *RECOMP_CTX c) {
    {   /* 004441af PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4441afu; recomp_jump(c, 0x4441b0u); return;
}

void fn_004441b0(X86 *RECOMP_CTX c) {
    {   /* 004441b0 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4441b0u; recomp_jump(c, 0x4441b2u); return;
}

void fn_004441b2(X86 *RECOMP_CTX c) {
    {   /* 004441b2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4441b2u; recomp_jump(c, 0x4441b4u); return;
}

void fn_004441b4(X86 *RECOMP_CTX c) {
    {   /* 004441b4 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4441b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4441b4u; recomp_jump(c, 0x4441b7u); return;
}

void fn_004441b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004441b7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4441b7u; recomp_jump(c, 0x4441bau); return;
}

void fn_004441ba(X86 *RECOMP_CTX c) {
    {   /* 004441ba CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4441c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4441bau; recomp_jump(c, 0x4441c0u); return;
}

void fn_004441c0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 004441c0 MOV AL,0x1 */
    c->eip = 0x4441c0u; recomp_jump(c, 0x4441c2u); return;
}

void fn_004441c2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004441c2 MOV ESP,EBP */
    c->eip = 0x4441c2u; recomp_jump(c, 0x4441c4u); return;
}

void fn_004441c4(X86 *RECOMP_CTX c) {
    {   /* 004441c4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4441c4u; recomp_jump(c, 0x4441c5u); return;
}

void fn_004441c5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004441c5 RET */
}

void fn_00444860(X86 *RECOMP_CTX c) {
    {   /* 00444860 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444860u; recomp_jump(c, 0x444861u); return;
}

void fn_00444861(X86 *RECOMP_CTX c) {
    {   /* 00444861 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444861u; recomp_jump(c, 0x444862u); return;
}

void fn_00444862(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00444862 MOV ESI,ECX */
    c->eip = 0x444862u; recomp_jump(c, 0x444864u); return;
}

void fn_00444864(X86 *RECOMP_CTX c) {
    {   /* 00444864 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x444864u; recomp_jump(c, 0x444865u); return;
}

void fn_00444865(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 00444865 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x444865u; recomp_jump(c, 0x444868u); return;
}

void fn_00444868(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x89a6c8u));  /* 00444868 MOV dword ptr [ESI],0x89a6c8 */
    c->eip = 0x444868u; recomp_jump(c, 0x44486eu); return;
}

void fn_0044486e(X86 *RECOMP_CTX c) {
    {   /* 0044486e CALL 0x54b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x444873u);
        recomp_call(c, 0x54b1d0u);
    }
    c->eip = 0x44486eu; recomp_jump(c, 0x444873u); return;
}

void fn_00444873(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x7cu);  /* 00444873 LEA EDI,dword ptr [ESI + 0x7c] */
    c->eip = 0x444873u; recomp_jump(c, 0x444876u); return;
}

void fn_00444876(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00444876 MOV ECX,EDI */
    c->eip = 0x444876u; recomp_jump(c, 0x444878u); return;
}

void fn_00444878(X86 *RECOMP_CTX c) {
    {   /* 00444878 CALL 0x442c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x44487du);
        recomp_call(c, 0x442c00u);
    }
    c->eip = 0x444878u; recomp_jump(c, 0x44487du); return;
}

void fn_0044487d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0044487d MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x44487du; recomp_jump(c, 0x444880u); return;
}

void fn_00444880(X86 *RECOMP_CTX c) {
    {   /* 00444880 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x444880u; recomp_jump(c, 0x444882u); return;
}

void fn_00444882(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00444882 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x444882u; recomp_jump(c, 0x444885u); return;
}

void fn_00444885(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e2b8u);  /* 00444885 MOV ECX,dword ptr [0x99e2b8] */
    c->eip = 0x444885u; recomp_jump(c, 0x44488bu); return;
}

void fn_0044488b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0044488b MOV EAX,dword ptr [ECX] */
    c->eip = 0x44488bu; recomp_jump(c, 0x44488du); return;
}

void fn_0044488d(X86 *RECOMP_CTX c) {
    {   /* 0044488d CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x444890u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44488du; recomp_jump(c, 0x444890u); return;
}

void fn_00444890(X86 *RECOMP_CTX c) {
    {   /* 00444890 FSTP double ptr [ESI + 0x88] */
        wrf64((c->r[6] + 0x88u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x444890u; recomp_jump(c, 0x444896u); return;
}

void fn_00444896(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00444896 MOV ECX,ESI */
    c->eip = 0x444896u; recomp_jump(c, 0x444898u); return;
}

void fn_00444898(X86 *RECOMP_CTX c) {
    {   /* 00444898 CALL 0x442d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x44489du);
        recomp_call(c, 0x442d90u);
    }
    c->eip = 0x444898u; recomp_jump(c, 0x44489du); return;
}

void fn_0044489d(X86 *RECOMP_CTX c) {
    {   /* 0044489d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x44489du; recomp_jump(c, 0x44489eu); return;
}

void fn_0044489e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 0044489e MOV dword ptr [ESI + 0x90],EBX */
    c->eip = 0x44489eu; recomp_jump(c, 0x4448a4u); return;
}

void fn_004448a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 004448a4 MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x4448a4u; recomp_jump(c, 0x4448aau); return;
}

void fn_004448aa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 004448aa MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x4448aau; recomp_jump(c, 0x4448b0u); return;
}

void fn_004448b0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x9cu), (uint8_t)((uint8_t)c->r[3]));  /* 004448b0 MOV byte ptr [ESI + 0x9c],BL */
    c->eip = 0x4448b0u; recomp_jump(c, 0x4448b6u); return;
}

void fn_004448b6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(0x1u));  /* 004448b6 MOV dword ptr [ESI + 0x94],0x1 */
    c->eip = 0x4448b6u; recomp_jump(c, 0x4448c0u); return;
}

void fn_004448c0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004448c0 MOV EAX,ESI */
    c->eip = 0x4448c0u; recomp_jump(c, 0x4448c2u); return;
}

void fn_004448c2(X86 *RECOMP_CTX c) {
    {   /* 004448c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4448c2u; recomp_jump(c, 0x4448c3u); return;
}

void fn_004448c3(X86 *RECOMP_CTX c) {
    {   /* 004448c3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4448c3u; recomp_jump(c, 0x4448c4u); return;
}

void fn_004448c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004448c4 RET */
}

void fn_00449510(X86 *RECOMP_CTX c) {
    {   /* 00449510 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x449510u; recomp_jump(c, 0x449511u); return;
}

void fn_00449511(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00449511 MOV EBP,ESP */
    c->eip = 0x449511u; recomp_jump(c, 0x449513u); return;
}

void fn_00449513(X86 *RECOMP_CTX c) {
    {   /* 00449513 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x449513u; recomp_jump(c, 0x449514u); return;
}

void fn_00449514(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00449514 MOV ESI,ECX */
    c->eip = 0x449514u; recomp_jump(c, 0x449516u); return;
}

void fn_00449516(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 00449516 MOV ECX,dword ptr [ESI + 0x7c] */
    c->eip = 0x449516u; recomp_jump(c, 0x449519u); return;
}

void fn_00449519(X86 *RECOMP_CTX c) {
    {   /* 00449519 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x449519u; recomp_jump(c, 0x44951bu); return;
}

void fn_0044951b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44951bu; recomp_jump(c, 0x449532u); return; }  /* 0044951b JE 0x449532 */
    c->eip = 0x44951bu; recomp_jump(c, 0x44951du); return;
}

void fn_0044951d(X86 *RECOMP_CTX c) {
    {   /* 0044951d CALL 0x6acd20 */
        c->r[4] -= 4; wr32(c->r[4], 0x449522u);
        recomp_call(c, 0x6acd20u);
    }
    c->eip = 0x44951du; recomp_jump(c, 0x449522u); return;
}

void fn_00449522(X86 *RECOMP_CTX c) {
    {   /* 00449522 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x449522u; recomp_jump(c, 0x449524u); return;
}

void fn_00449524(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x449524u; recomp_jump(c, 0x449532u); return; }  /* 00449524 JE 0x449532 */
    c->eip = 0x449524u; recomp_jump(c, 0x449526u); return;
}

void fn_00449526(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00449526 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x449526u; recomp_jump(c, 0x449529u); return;
}

void fn_00449529(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 00449529 MOV ECX,dword ptr [ESI + 0x7c] */
    c->eip = 0x449529u; recomp_jump(c, 0x44952cu); return;
}

void fn_0044952c(X86 *RECOMP_CTX c) {
    {   /* 0044952c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44952cu; recomp_jump(c, 0x44952du); return;
}

void fn_0044952d(X86 *RECOMP_CTX c) {
    {   /* 0044952d CALL 0x6acef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x449532u);
        recomp_call(c, 0x6acef0u);
    }
    c->eip = 0x44952du; recomp_jump(c, 0x449532u); return;
}

void fn_00449532(X86 *RECOMP_CTX c) {
    {   /* 00449532 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x449532u; recomp_jump(c, 0x449533u); return;
}

void fn_00449533(X86 *RECOMP_CTX c) {
    {   /* 00449533 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x449533u; recomp_jump(c, 0x449534u); return;
}

void fn_00449534(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00449534 RET 0x4 */
}

void fn_00449540(X86 *RECOMP_CTX c) {
    {   /* 00449540 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x449540u; recomp_jump(c, 0x449541u); return;
}

void fn_00449541(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00449541 MOV EBP,ESP */
    c->eip = 0x449541u; recomp_jump(c, 0x449543u); return;
}

void fn_00449543(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00449543 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x449543u; recomp_jump(c, 0x449546u); return;
}

void fn_00449546(X86 *RECOMP_CTX c) {
    {   /* 00449546 CMP EAX,0x3 */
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
    c->eip = 0x449546u; recomp_jump(c, 0x449549u); return;
}

void fn_00449549(X86 *RECOMP_CTX c) {
    {   /* 00449549 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x449549u; recomp_jump(c, 0x44954au); return;
}

void fn_0044954a(X86 *RECOMP_CTX c) {
    {   /* 0044954a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44954au; recomp_jump(c, 0x44954bu); return;
}

void fn_0044954b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 0044954b MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x44954bu; recomp_jump(c, 0x44954eu); return;
}

void fn_0044954e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0044954e MOV ESI,ECX */
    c->eip = 0x44954eu; recomp_jump(c, 0x449550u); return;
}

void fn_00449550(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x449550u; recomp_jump(c, 0x44955cu); return; }  /* 00449550 JE 0x44955c */
    c->eip = 0x449550u; recomp_jump(c, 0x449552u); return;
}

void fn_00449552(X86 *RECOMP_CTX c) {
    {   /* 00449552 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x449552u; recomp_jump(c, 0x449555u); return;
}

void fn_00449555(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x449555u; recomp_jump(c, 0x44955cu); return; }  /* 00449555 JE 0x44955c */
    c->eip = 0x449555u; recomp_jump(c, 0x449557u); return;
}

void fn_00449557(X86 *RECOMP_CTX c) {
    {   /* 00449557 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x449557u; recomp_jump(c, 0x44955au); return;
}

void fn_0044955a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x44955au; recomp_jump(c, 0x449563u); return; }  /* 0044955a JNE 0x449563 */
    c->eip = 0x44955au; recomp_jump(c, 0x44955cu); return;
}

void fn_0044955c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0044955c MOV ECX,EDI */
    c->eip = 0x44955cu; recomp_jump(c, 0x44955eu); return;
}

void fn_0044955e(X86 *RECOMP_CTX c) {
    {   /* 0044955e CALL 0x4342d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x449563u);
        recomp_call(c, 0x4342d0u);
    }
    c->eip = 0x44955eu; recomp_jump(c, 0x449563u); return;
}

void fn_00449563(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x78u));  /* 00449563 MOV ECX,dword ptr [ESI + 0x78] */
    c->eip = 0x449563u; recomp_jump(c, 0x449566u); return;
}

void fn_00449566(X86 *RECOMP_CTX c) {
    {   /* 00449566 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x449566u; recomp_jump(c, 0x449568u); return;
}

void fn_00449568(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x449568u; recomp_jump(c, 0x44957cu); return; }  /* 00449568 JE 0x44957c */
    c->eip = 0x449568u; recomp_jump(c, 0x44956au); return;
}

void fn_0044956a(X86 *RECOMP_CTX c) {
    {   /* 0044956a CALL 0x6acd20 */
        c->r[4] -= 4; wr32(c->r[4], 0x44956fu);
        recomp_call(c, 0x6acd20u);
    }
    c->eip = 0x44956au; recomp_jump(c, 0x44956fu); return;
}

void fn_0044956f(X86 *RECOMP_CTX c) {
    {   /* 0044956f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44956fu; recomp_jump(c, 0x449571u); return;
}

void fn_00449571(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x449571u; recomp_jump(c, 0x44957cu); return; }  /* 00449571 JE 0x44957c */
    c->eip = 0x449571u; recomp_jump(c, 0x449573u); return;
}

void fn_00449573(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x78u));  /* 00449573 MOV ECX,dword ptr [ESI + 0x78] */
    c->eip = 0x449573u; recomp_jump(c, 0x449576u); return;
}

void fn_00449576(X86 *RECOMP_CTX c) {
    {   /* 00449576 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x449576u; recomp_jump(c, 0x449577u); return;
}

void fn_00449577(X86 *RECOMP_CTX c) {
    {   /* 00449577 CALL 0x6acef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x44957cu);
        recomp_call(c, 0x6acef0u);
    }
    c->eip = 0x449577u; recomp_jump(c, 0x44957cu); return;
}

void fn_0044957c(X86 *RECOMP_CTX c) {
    {   /* 0044957c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x44957cu; recomp_jump(c, 0x44957du); return;
}

void fn_0044957d(X86 *RECOMP_CTX c) {
    {   /* 0044957d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x44957du; recomp_jump(c, 0x44957eu); return;
}

void fn_0044957e(X86 *RECOMP_CTX c) {
    {   /* 0044957e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x44957eu; recomp_jump(c, 0x44957fu); return;
}

void fn_0044957f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0044957f RET 0x8 */
}

void fn_00449590(X86 *RECOMP_CTX c) {
    {   /* 00449590 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x449590u; recomp_jump(c, 0x449591u); return;
}

void fn_00449591(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00449591 MOV EBP,ESP */
    c->eip = 0x449591u; recomp_jump(c, 0x449593u); return;
}

void fn_00449593(X86 *RECOMP_CTX c) {
    {   /* 00449593 SUB ESP,0xf8 */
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
    c->eip = 0x449593u; recomp_jump(c, 0x449599u); return;
}

void fn_00449599(X86 *RECOMP_CTX c) {
    {   /* 00449599 CMP byte ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x449599u; recomp_jump(c, 0x44959du); return;
}

void fn_0044959d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x44959du; recomp_jump(c, 0x449603u); return; }  /* 0044959d JNE 0x449603 */
    c->eip = 0x44959du; recomp_jump(c, 0x44959fu); return;
}

void fn_0044959f(X86 *RECOMP_CTX c) {
    {   /* 0044959f PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44959fu; recomp_jump(c, 0x4495a4u); return;
}

void fn_004495a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004495a4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4495a4u; recomp_jump(c, 0x4495a7u); return;
}

void fn_004495a7(X86 *RECOMP_CTX c) {
    {   /* 004495a7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4495adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4495a7u; recomp_jump(c, 0x4495adu); return;
}

void fn_004495ad(X86 *RECOMP_CTX c) {
    {   /* 004495ad PUSH 0x89b2a8 */
        uint32_t v_ = 0x89b2a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4495adu; recomp_jump(c, 0x4495b2u); return;
}

void fn_004495b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004495b2 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4495b2u; recomp_jump(c, 0x4495b5u); return;
}

void fn_004495b5(X86 *RECOMP_CTX c) {
    {   /* 004495b5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4495bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4495b5u; recomp_jump(c, 0x4495bbu); return;
}

void fn_004495bb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004495bb LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4495bbu; recomp_jump(c, 0x4495beu); return;
}

void fn_004495be(X86 *RECOMP_CTX c) {
    {   /* 004495be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4495beu; recomp_jump(c, 0x4495bfu); return;
}

void fn_004495bf(X86 *RECOMP_CTX c) {
    {   /* 004495bf PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4495bfu; recomp_jump(c, 0x4495c4u); return;
}

void fn_004495c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004495c4 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4495c4u; recomp_jump(c, 0x4495c7u); return;
}

void fn_004495c7(X86 *RECOMP_CTX c) {
    {   /* 004495c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4495c7u; recomp_jump(c, 0x4495c8u); return;
}

void fn_004495c8(X86 *RECOMP_CTX c) {
    {   /* 004495c8 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4495c8u; recomp_jump(c, 0x4495cau); return;
}

void fn_004495ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 004495ca LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x4495cau; recomp_jump(c, 0x4495d0u); return;
}

void fn_004495d0(X86 *RECOMP_CTX c) {
    {   /* 004495d0 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4495d5u);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x4495d0u; recomp_jump(c, 0x4495d5u); return;
}

void fn_004495d5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 004495d5 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x4495d5u; recomp_jump(c, 0x4495d8u); return;
}

void fn_004495d8(X86 *RECOMP_CTX c) {
    {   /* 004495d8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4495d8u; recomp_jump(c, 0x4495d9u); return;
}

void fn_004495d9(X86 *RECOMP_CTX c) {
    {   /* 004495d9 ADD EAX,0x40 */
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
    c->eip = 0x4495d9u; recomp_jump(c, 0x4495dcu); return;
}

void fn_004495dc(X86 *RECOMP_CTX c) {
    {   /* 004495dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4495dcu; recomp_jump(c, 0x4495ddu); return;
}

void fn_004495dd(X86 *RECOMP_CTX c) {
    {   /* 004495dd CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x4495e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4495ddu; recomp_jump(c, 0x4495e3u); return;
}

void fn_004495e3(X86 *RECOMP_CTX c) {
    {   /* 004495e3 ADD ESP,0x8 */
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
    c->eip = 0x4495e3u; recomp_jump(c, 0x4495e6u); return;
}

void fn_004495e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 004495e6 LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x4495e6u; recomp_jump(c, 0x4495ecu); return;
}

void fn_004495ec(X86 *RECOMP_CTX c) {
    {   /* 004495ec CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x4495f1u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x4495ecu; recomp_jump(c, 0x4495f1u); return;
}

void fn_004495f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004495f1 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4495f1u; recomp_jump(c, 0x4495f4u); return;
}

void fn_004495f4(X86 *RECOMP_CTX c) {
    {   /* 004495f4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4495fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4495f4u; recomp_jump(c, 0x4495fau); return;
}

void fn_004495fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004495fa LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4495fau; recomp_jump(c, 0x4495fdu); return;
}

void fn_004495fd(X86 *RECOMP_CTX c) {
    {   /* 004495fd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x449603u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4495fdu; recomp_jump(c, 0x449603u); return;
}

void fn_00449603(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00449603 MOV ESP,EBP */
    c->eip = 0x449603u; recomp_jump(c, 0x449605u); return;
}

void fn_00449605(X86 *RECOMP_CTX c) {
    {   /* 00449605 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x449605u; recomp_jump(c, 0x449606u); return;
}

void fn_00449606(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00449606 RET */
}

void fn_0044a060(X86 *RECOMP_CTX c) {
    {   /* 0044a060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a060u; recomp_jump(c, 0x44a061u); return;
}

void fn_0044a061(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0044a061 MOV EBP,ESP */
    c->eip = 0x44a061u; recomp_jump(c, 0x44a063u); return;
}

void fn_0044a063(X86 *RECOMP_CTX c) {
    {   /* 0044a063 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a063u; recomp_jump(c, 0x44a064u); return;
}

void fn_0044a064(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0044a064 MOV ESI,ECX */
    c->eip = 0x44a064u; recomp_jump(c, 0x44a066u); return;
}

void fn_0044a066(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x78u));  /* 0044a066 MOV ECX,dword ptr [ESI + 0x78] */
    c->eip = 0x44a066u; recomp_jump(c, 0x44a069u); return;
}

void fn_0044a069(X86 *RECOMP_CTX c) {
    {   /* 0044a069 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a069u; recomp_jump(c, 0x44a06bu); return;
}

void fn_0044a06b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a06bu; recomp_jump(c, 0x44a085u); return; }  /* 0044a06b JE 0x44a085 */
    c->eip = 0x44a06bu; recomp_jump(c, 0x44a06du); return;
}

void fn_0044a06d(X86 *RECOMP_CTX c) {
    {   /* 0044a06d CALL 0x6acd20 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a072u);
        recomp_call(c, 0x6acd20u);
    }
    c->eip = 0x44a06du; recomp_jump(c, 0x44a072u); return;
}

void fn_0044a072(X86 *RECOMP_CTX c) {
    {   /* 0044a072 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a072u; recomp_jump(c, 0x44a074u); return;
}

void fn_0044a074(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a074u; recomp_jump(c, 0x44a085u); return; }  /* 0044a074 JE 0x44a085 */
    c->eip = 0x44a074u; recomp_jump(c, 0x44a076u); return;
}

void fn_0044a076(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x78u));  /* 0044a076 MOV ECX,dword ptr [ESI + 0x78] */
    c->eip = 0x44a076u; recomp_jump(c, 0x44a079u); return;
}

void fn_0044a079(X86 *RECOMP_CTX c) {
    {   /* 0044a079 CALL 0x59fa70 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a07eu);
        recomp_call(c, 0x59fa70u);
    }
    c->eip = 0x44a079u; recomp_jump(c, 0x44a07eu); return;
}

void fn_0044a07e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0044a07e MOV EDX,dword ptr [EAX] */
    c->eip = 0x44a07eu; recomp_jump(c, 0x44a080u); return;
}

void fn_0044a080(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a080 MOV ECX,EAX */
    c->eip = 0x44a080u; recomp_jump(c, 0x44a082u); return;
}

void fn_0044a082(X86 *RECOMP_CTX c) {
    {   /* 0044a082 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x44a085u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a082u; recomp_jump(c, 0x44a085u); return;
}

void fn_0044a085(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 0044a085 MOV ECX,dword ptr [ESI + 0x7c] */
    c->eip = 0x44a085u; recomp_jump(c, 0x44a088u); return;
}

void fn_0044a088(X86 *RECOMP_CTX c) {
    {   /* 0044a088 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a088u; recomp_jump(c, 0x44a08au); return;
}

void fn_0044a08a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a08au; recomp_jump(c, 0x44a0a4u); return; }  /* 0044a08a JE 0x44a0a4 */
    c->eip = 0x44a08au; recomp_jump(c, 0x44a08cu); return;
}

void fn_0044a08c(X86 *RECOMP_CTX c) {
    {   /* 0044a08c CALL 0x6acd20 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a091u);
        recomp_call(c, 0x6acd20u);
    }
    c->eip = 0x44a08cu; recomp_jump(c, 0x44a091u); return;
}

void fn_0044a091(X86 *RECOMP_CTX c) {
    {   /* 0044a091 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a091u; recomp_jump(c, 0x44a093u); return;
}

void fn_0044a093(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a093u; recomp_jump(c, 0x44a0a4u); return; }  /* 0044a093 JE 0x44a0a4 */
    c->eip = 0x44a093u; recomp_jump(c, 0x44a095u); return;
}

void fn_0044a095(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 0044a095 MOV ECX,dword ptr [ESI + 0x7c] */
    c->eip = 0x44a095u; recomp_jump(c, 0x44a098u); return;
}

void fn_0044a098(X86 *RECOMP_CTX c) {
    {   /* 0044a098 CALL 0x59fa70 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a09du);
        recomp_call(c, 0x59fa70u);
    }
    c->eip = 0x44a098u; recomp_jump(c, 0x44a09du); return;
}

void fn_0044a09d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0044a09d MOV EDX,dword ptr [EAX] */
    c->eip = 0x44a09du; recomp_jump(c, 0x44a09fu); return;
}

void fn_0044a09f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a09f MOV ECX,EAX */
    c->eip = 0x44a09fu; recomp_jump(c, 0x44a0a1u); return;
}

void fn_0044a0a1(X86 *RECOMP_CTX c) {
    {   /* 0044a0a1 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x44a0a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a0a1u; recomp_jump(c, 0x44a0a4u); return;
}

void fn_0044a0a4(X86 *RECOMP_CTX c) {
    {   /* 0044a0a4 CMP dword ptr [EBP + 0xc],0x6 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x44a0a4u; recomp_jump(c, 0x44a0a8u); return;
}

void fn_0044a0a8(X86 *RECOMP_CTX c) {
    {   /* 0044a0a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x44a0a8u; recomp_jump(c, 0x44a0a9u); return;
}

void fn_0044a0a9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a0a9u; recomp_jump(c, 0x44a0bcu); return; }  /* 0044a0a9 JE 0x44a0bc */
    c->eip = 0x44a0a9u; recomp_jump(c, 0x44a0abu); return;
}

void fn_0044a0ab(X86 *RECOMP_CTX c) {
    {   /* 0044a0ab XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a0abu; recomp_jump(c, 0x44a0adu); return;
}

void fn_0044a0ad(X86 *RECOMP_CTX c) {
    c->r[1] = 0x88062cu;  /* 0044a0ad MOV ECX,0x88062c */
    c->eip = 0x44a0adu; recomp_jump(c, 0x44a0b2u); return;
}

void fn_0044a0b2(X86 *RECOMP_CTX c) {
    {   /* 0044a0b2 CALL 0x432760 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a0b7u);
        recomp_call(c, 0x432760u);
    }
    c->eip = 0x44a0b2u; recomp_jump(c, 0x44a0b7u); return;
}

void fn_0044a0b7(X86 *RECOMP_CTX c) {
    {   /* 0044a0b7 CMP dword ptr [EAX],0x1 */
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
    c->eip = 0x44a0b7u; recomp_jump(c, 0x44a0bau); return;
}

void fn_0044a0ba(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a0bau; recomp_jump(c, 0x44a0fcu); return; }  /* 0044a0ba JE 0x44a0fc */
    c->eip = 0x44a0bau; recomp_jump(c, 0x44a0bcu); return;
}

void fn_0044a0bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x986f48u);  /* 0044a0bc MOV EAX,dword ptr [0x986f48] */
    c->eip = 0x44a0bcu; recomp_jump(c, 0x44a0c1u); return;
}

void fn_0044a0c1(X86 *RECOMP_CTX c) {
    {   /* 0044a0c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a0c1u; recomp_jump(c, 0x44a0c3u); return;
}

void fn_0044a0c3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a0c3u; recomp_jump(c, 0x44a0d5u); return; }  /* 0044a0c3 JE 0x44a0d5 */
    c->eip = 0x44a0c3u; recomp_jump(c, 0x44a0c5u); return;
}

void fn_0044a0c5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 0044a0c5 MOV ECX,dword ptr [EAX + 0x10] */
    c->eip = 0x44a0c5u; recomp_jump(c, 0x44a0c8u); return;
}

void fn_0044a0c8(X86 *RECOMP_CTX c) {
    {   /* 0044a0c8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a0c8u; recomp_jump(c, 0x44a0cau); return;
}

void fn_0044a0ca(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a0cau; recomp_jump(c, 0x44a0d5u); return; }  /* 0044a0ca JE 0x44a0d5 */
    c->eip = 0x44a0cau; recomp_jump(c, 0x44a0ccu); return;
}

void fn_0044a0cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0044a0cc MOV EAX,dword ptr [ECX] */
    c->eip = 0x44a0ccu; recomp_jump(c, 0x44a0ceu); return;
}

void fn_0044a0ce(X86 *RECOMP_CTX c) {
    {   /* 0044a0ce CALL dword ptr [EAX + 0x28] */
        uint32_t t_ = rd32((c->r[0] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x44a0d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a0ceu; recomp_jump(c, 0x44a0d1u); return;
}

void fn_0044a0d1(X86 *RECOMP_CTX c) {
    {   /* 0044a0d1 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a0d1u; recomp_jump(c, 0x44a0d3u); return;
}

void fn_0044a0d3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x44a0d3u; recomp_jump(c, 0x44a0fcu); return; }  /* 0044a0d3 JNE 0x44a0fc */
    c->eip = 0x44a0d3u; recomp_jump(c, 0x44a0d5u); return;
}

void fn_0044a0d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0044a0d5 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x44a0d5u; recomp_jump(c, 0x44a0d8u); return;
}

void fn_0044a0d8(X86 *RECOMP_CTX c) {
    {   /* 0044a0d8 CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x44a0d8u; recomp_jump(c, 0x44a0dcu); return;
}

void fn_0044a0dc(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x44a0dcu; recomp_jump(c, 0x44a0e3u); return; }  /* 0044a0dc JB 0x44a0e3 */
    c->eip = 0x44a0dcu; recomp_jump(c, 0x44a0deu); return;
}

void fn_0044a0de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0044a0de MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x44a0deu; recomp_jump(c, 0x44a0e1u); return;
}

void fn_0044a0e1(X86 *RECOMP_CTX c) {
    c->eip = 0x44a0e1u; recomp_jump(c, 0x44a0e6u); return;  /* 0044a0e1 JMP 0x44a0e6 */
}

void fn_0044a0e3(X86 *RECOMP_CTX c) {
    {   /* 0044a0e3 ADD EAX,0x4 */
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
    c->eip = 0x44a0e3u; recomp_jump(c, 0x44a0e6u); return;
}

void fn_0044a0e6(X86 *RECOMP_CTX c) {
    {   /* 0044a0e6 PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a0e6u; recomp_jump(c, 0x44a0e8u); return;
}

void fn_0044a0e8(X86 *RECOMP_CTX c) {
    {   /* 0044a0e8 PUSH 0x89b30c */
        uint32_t v_ = 0x89b30cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a0e8u; recomp_jump(c, 0x44a0edu); return;
}

void fn_0044a0ed(X86 *RECOMP_CTX c) {
    {   /* 0044a0ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a0edu; recomp_jump(c, 0x44a0eeu); return;
}

void fn_0044a0ee(X86 *RECOMP_CTX c) {
    {   /* 0044a0ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a0eeu; recomp_jump(c, 0x44a0f0u); return;
}

void fn_0044a0f0(X86 *RECOMP_CTX c) {
    {   /* 0044a0f0 CALL dword ptr [0x87f878] */
        uint32_t t_ = rd32(0x87f878u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a0f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a0f0u; recomp_jump(c, 0x44a0f6u); return;
}

void fn_0044a0f6(X86 *RECOMP_CTX c) {
    {   /* 0044a0f6 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a0f6u; recomp_jump(c, 0x44a0f9u); return;
}

void fn_0044a0f9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x44a0f9u; recomp_jump(c, 0x44a100u); return; }  /* 0044a0f9 JNE 0x44a100 */
    c->eip = 0x44a0f9u; recomp_jump(c, 0x44a0fbu); return;
}

void fn_0044a0fb(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0044a0fb INT3 */
}

void fn_0044a0fc(X86 *RECOMP_CTX c) {
    {   /* 0044a0fc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x44a0fcu; recomp_jump(c, 0x44a0fdu); return;
}

void fn_0044a0fd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0044a0fd RET 0x8 */
}

void fn_0044a100(X86 *RECOMP_CTX c) {
    {   /* 0044a100 CMP EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a100u; recomp_jump(c, 0x44a103u); return;
}

void fn_0044a103(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a103u; recomp_jump(c, 0x44a0fcu); return; }  /* 0044a103 JE 0x44a0fc */
    c->eip = 0x44a103u; recomp_jump(c, 0x44a105u); return;
}

void fn_0044a105(X86 *RECOMP_CTX c) {
    {   /* 0044a105 PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a105u; recomp_jump(c, 0x44a107u); return;
}

void fn_0044a107(X86 *RECOMP_CTX c) {
    {   /* 0044a107 CALL dword ptr [0x87f5fc] */
        uint32_t t_ = rd32(0x87f5fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a10du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a107u; recomp_jump(c, 0x44a10du); return;
}

void fn_0044a10d(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0044a10d INT3 */
}

void fn_0044a4d0(X86 *RECOMP_CTX c) {
    {   /* 0044a4d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a4d0u; recomp_jump(c, 0x44a4d1u); return;
}

void fn_0044a4d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0044a4d1 MOV EBP,ESP */
    c->eip = 0x44a4d1u; recomp_jump(c, 0x44a4d3u); return;
}

void fn_0044a4d3(X86 *RECOMP_CTX c) {
    {   /* 0044a4d3 SUB ESP,0x378 */
        uint32_t a_ = c->r[4], b_ = 0x378u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a4d3u; recomp_jump(c, 0x44a4d9u); return;
}

void fn_0044a4d9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 0044a4d9 MOV EAX,dword ptr [EBP + 0x1c] */
    c->eip = 0x44a4d9u; recomp_jump(c, 0x44a4dcu); return;
}

void fn_0044a4dc(X86 *RECOMP_CTX c) {
    {   /* 0044a4dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a4dcu; recomp_jump(c, 0x44a4deu); return;
}

void fn_0044a4de(X86 *RECOMP_CTX c) {
    {   /* 0044a4de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a4deu; recomp_jump(c, 0x44a4dfu); return;
}

void fn_0044a4df(X86 *RECOMP_CTX c) {
    {   /* 0044a4df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a4dfu; recomp_jump(c, 0x44a4e0u); return;
}

void fn_0044a4e0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 0044a4e0 MOV ESI,EDX */
    c->eip = 0x44a4e0u; recomp_jump(c, 0x44a4e2u); return;
}

void fn_0044a4e2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0044a4e2 MOV EDI,ECX */
    c->eip = 0x44a4e2u; recomp_jump(c, 0x44a4e4u); return;
}

void fn_0044a4e4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 0044a4e4 MOV dword ptr [EBP + -0xc],ESI */
    c->eip = 0x44a4e4u; recomp_jump(c, 0x44a4e7u); return;
}

void fn_0044a4e7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0044a4e7 MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x44a4e7u; recomp_jump(c, 0x44a4eau); return;
}

void fn_0044a4ea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0044a4ea MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x44a4eau; recomp_jump(c, 0x44a4f1u); return;
}

void fn_0044a4f1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a4f1u; recomp_jump(c, 0x44a51fu); return; }  /* 0044a4f1 JE 0x44a51f */
    c->eip = 0x44a4f1u; recomp_jump(c, 0x44a4f3u); return;
}

void fn_0044a4f3(X86 *RECOMP_CTX c) {
    {   /* 0044a4f3 CMP byte ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    c->eip = 0x44a4f3u; recomp_jump(c, 0x44a4f7u); return;
}

void fn_0044a4f7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0044a4f7 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x44a4f7u; recomp_jump(c, 0x44a4fau); return;
}

void fn_0044a4fa(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a4fau; recomp_jump(c, 0x44a51fu); return; }  /* 0044a4fa JE 0x44a51f */
    c->eip = 0x44a4fau; recomp_jump(c, 0x44a4fcu); return;
}

void fn_0044a4fc(X86 *RECOMP_CTX c) {
    {   /* 0044a4fc TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a4fcu; recomp_jump(c, 0x44a4feu); return;
}

void fn_0044a4fe(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a4feu; recomp_jump(c, 0x44ad7bu); return; }  /* 0044a4fe JE 0x44ad7b */
    c->eip = 0x44a4feu; recomp_jump(c, 0x44a504u); return;
}

void fn_0044a504(X86 *RECOMP_CTX c) {
    {   /* 0044a504 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a504u; recomp_jump(c, 0x44a507u); return;
}

void fn_0044a507(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a507u; recomp_jump(c, 0x44ad7bu); return; }  /* 0044a507 JE 0x44ad7b */
    c->eip = 0x44a507u; recomp_jump(c, 0x44a50du); return;
}

void fn_0044a50d(X86 *RECOMP_CTX c) {
    {   /* 0044a50d CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a50du; recomp_jump(c, 0x44a510u); return;
}

void fn_0044a510(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a510u; recomp_jump(c, 0x44ad7bu); return; }  /* 0044a510 JE 0x44ad7b */
    c->eip = 0x44a510u; recomp_jump(c, 0x44a516u); return;
}

void fn_0044a516(X86 *RECOMP_CTX c) {
    {   /* 0044a516 CMP EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a516u; recomp_jump(c, 0x44a519u); return;
}

void fn_0044a519(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a519u; recomp_jump(c, 0x44ad7bu); return; }  /* 0044a519 JE 0x44ad7b */
    c->eip = 0x44a519u; recomp_jump(c, 0x44a51fu); return;
}

void fn_0044a51f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0044a51f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x44a51fu; recomp_jump(c, 0x44a522u); return;
}

void fn_0044a522(X86 *RECOMP_CTX c) {
    {   /* 0044a522 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a528u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a522u; recomp_jump(c, 0x44a528u); return;
}

void fn_0044a528(X86 *RECOMP_CTX c) {
    {   /* 0044a528 CMP EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a528u; recomp_jump(c, 0x44a52bu); return;
}

void fn_0044a52b(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x44a52bu; recomp_jump(c, 0x44a56cu); return; }  /* 0044a52b JA 0x44a56c */
    c->eip = 0x44a52bu; recomp_jump(c, 0x44a52du); return;
}

void fn_0044a52d(X86 *RECOMP_CTX c) {
    {   /* 0044a52d JMP dword ptr [EDI*0x4 + 0x44ad84] */
        uint32_t t_ = rd32((c->r[7] * 4u + 0x44ad84u));
        switch (t_) {
        case 0x44a534u: recomp_jump(c,0x0044a534u); return;
        case 0x44a53bu: recomp_jump(c,0x0044a53bu); return;
        case 0x44a542u: recomp_jump(c,0x0044a542u); return;
        case 0x44a549u: recomp_jump(c,0x0044a549u); return;
        case 0x44a550u: recomp_jump(c,0x0044a550u); return;
        case 0x44a557u: recomp_jump(c,0x0044a557u); return;
        case 0x44a55eu: recomp_jump(c,0x0044a55eu); return;
        case 0x44a56cu: recomp_jump(c,0x0044a56cu); return;
        case 0x44a6b4u: recomp_jump(c,0x0044a6b4u); return;
        case 0x44a6f0u: recomp_jump(c,0x0044a6f0u); return;
        case 0x44a787u: recomp_jump(c,0x0044a787u); return;
        case 0x44ab15u: recomp_jump(c,0x0044ab15u); return;
        case 0x44ad65u: recomp_jump(c,0x0044ad65u); return;
        default: c->eip = 0x44a52du; recomp_jump(c, t_); return;
        }
    }
}

void fn_0044a534(X86 *RECOMP_CTX c) {
    {   /* 0044a534 PUSH 0x89b404 */
        uint32_t v_ = 0x89b404u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a534u; recomp_jump(c, 0x44a539u); return;
}

void fn_0044a539(X86 *RECOMP_CTX c) {
    c->eip = 0x44a539u; recomp_jump(c, 0x44a563u); return;  /* 0044a539 JMP 0x44a563 */
}

void fn_0044a53b(X86 *RECOMP_CTX c) {
    {   /* 0044a53b PUSH 0x89b3fc */
        uint32_t v_ = 0x89b3fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a53bu; recomp_jump(c, 0x44a540u); return;
}

void fn_0044a540(X86 *RECOMP_CTX c) {
    c->eip = 0x44a540u; recomp_jump(c, 0x44a563u); return;  /* 0044a540 JMP 0x44a563 */
}

void fn_0044a542(X86 *RECOMP_CTX c) {
    {   /* 0044a542 PUSH 0x89b3f4 */
        uint32_t v_ = 0x89b3f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a542u; recomp_jump(c, 0x44a547u); return;
}

void fn_0044a547(X86 *RECOMP_CTX c) {
    c->eip = 0x44a547u; recomp_jump(c, 0x44a563u); return;  /* 0044a547 JMP 0x44a563 */
}

void fn_0044a549(X86 *RECOMP_CTX c) {
    {   /* 0044a549 PUSH 0x89b3ec */
        uint32_t v_ = 0x89b3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a549u; recomp_jump(c, 0x44a54eu); return;
}

void fn_0044a54e(X86 *RECOMP_CTX c) {
    c->eip = 0x44a54eu; recomp_jump(c, 0x44a563u); return;  /* 0044a54e JMP 0x44a563 */
}

void fn_0044a550(X86 *RECOMP_CTX c) {
    {   /* 0044a550 PUSH 0x89b3e0 */
        uint32_t v_ = 0x89b3e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a550u; recomp_jump(c, 0x44a555u); return;
}

void fn_0044a555(X86 *RECOMP_CTX c) {
    c->eip = 0x44a555u; recomp_jump(c, 0x44a563u); return;  /* 0044a555 JMP 0x44a563 */
}

void fn_0044a557(X86 *RECOMP_CTX c) {
    {   /* 0044a557 PUSH 0x89a80c */
        uint32_t v_ = 0x89a80cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a557u; recomp_jump(c, 0x44a55cu); return;
}

void fn_0044a55c(X86 *RECOMP_CTX c) {
    c->eip = 0x44a55cu; recomp_jump(c, 0x44a563u); return;  /* 0044a55c JMP 0x44a563 */
}

void fn_0044a55e(X86 *RECOMP_CTX c) {
    {   /* 0044a55e PUSH 0x89b3dc */
        uint32_t v_ = 0x89b3dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a55eu; recomp_jump(c, 0x44a563u); return;
}

void fn_0044a563(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0044a563 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x44a563u; recomp_jump(c, 0x44a566u); return;
}

void fn_0044a566(X86 *RECOMP_CTX c) {
    {   /* 0044a566 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a56cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a566u; recomp_jump(c, 0x44a56cu); return;
}

void fn_0044a56c(X86 *RECOMP_CTX c) {
    {   /* 0044a56c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a56cu; recomp_jump(c, 0x44a56du); return;
}

void fn_0044a56d(X86 *RECOMP_CTX c) {
    {   /* 0044a56d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a56du; recomp_jump(c, 0x44a56fu); return;
}

void fn_0044a56f(X86 *RECOMP_CTX c) {
    {   /* 0044a56f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a56fu; recomp_jump(c, 0x44a571u); return;
}

void fn_0044a571(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd08u);  /* 0044a571 LEA ECX,dword ptr [EBP + -0x2f8] */
    c->eip = 0x44a571u; recomp_jump(c, 0x44a577u); return;
}

void fn_0044a577(X86 *RECOMP_CTX c) {
    {   /* 0044a577 CALL dword ptr [0x87f348] */
        uint32_t t_ = rd32(0x87f348u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a57du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a577u; recomp_jump(c, 0x44a57du); return;
}

void fn_0044a57d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0044a57d MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x44a57du; recomp_jump(c, 0x44a580u); return;
}

void fn_0044a580(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 0044a580 MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x44a580u; recomp_jump(c, 0x44a583u); return;
}

void fn_0044a583(X86 *RECOMP_CTX c) {
    {   /* 0044a583 PUSH 0x89b3d8 */
        uint32_t v_ = 0x89b3d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a583u; recomp_jump(c, 0x44a588u); return;
}

void fn_0044a588(X86 *RECOMP_CTX c) {
    {   /* 0044a588 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a588u; recomp_jump(c, 0x44a589u); return;
}

void fn_0044a589(X86 *RECOMP_CTX c) {
    {   /* 0044a589 PUSH 0x89b3d8 */
        uint32_t v_ = 0x89b3d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a589u; recomp_jump(c, 0x44a58eu); return;
}

void fn_0044a58e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0044a58e LEA EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x44a58eu; recomp_jump(c, 0x44a591u); return;
}

void fn_0044a591(X86 *RECOMP_CTX c) {
    {   /* 0044a591 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a591u; recomp_jump(c, 0x44a592u); return;
}

void fn_0044a592(X86 *RECOMP_CTX c) {
    {   /* 0044a592 PUSH 0x89b3d4 */
        uint32_t v_ = 0x89b3d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a592u; recomp_jump(c, 0x44a597u); return;
}

void fn_0044a597(X86 *RECOMP_CTX c) {
    {   /* 0044a597 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a597u; recomp_jump(c, 0x44a598u); return;
}

void fn_0044a598(X86 *RECOMP_CTX c) {
    {   /* 0044a598 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a598u; recomp_jump(c, 0x44a59au); return;
}

void fn_0044a59a(X86 *RECOMP_CTX c) {
    {   /* 0044a59a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a59au; recomp_jump(c, 0x44a59bu); return;
}

void fn_0044a59b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffd08u);  /* 0044a59b LEA EAX,dword ptr [EBP + -0x2f8] */
    c->eip = 0x44a59bu; recomp_jump(c, 0x44a5a1u); return;
}

void fn_0044a5a1(X86 *RECOMP_CTX c) {
    {   /* 0044a5a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a5a1u; recomp_jump(c, 0x44a5a2u); return;
}

void fn_0044a5a2(X86 *RECOMP_CTX c) {
    {   /* 0044a5a2 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a5a7u);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a5a2u; recomp_jump(c, 0x44a5a7u); return;
}

void fn_0044a5a7(X86 *RECOMP_CTX c) {
    {   /* 0044a5a7 ADD ESP,0x8 */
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
    c->eip = 0x44a5a7u; recomp_jump(c, 0x44a5aau); return;
}

void fn_0044a5aa(X86 *RECOMP_CTX c) {
    {   /* 0044a5aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a5aau; recomp_jump(c, 0x44a5abu); return;
}

void fn_0044a5ab(X86 *RECOMP_CTX c) {
    {   /* 0044a5ab CALL dword ptr [0x87f39c] */
        uint32_t t_ = rd32(0x87f39cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a5b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a5abu; recomp_jump(c, 0x44a5b1u); return;
}

void fn_0044a5b1(X86 *RECOMP_CTX c) {
    {   /* 0044a5b1 ADD ESP,0x8 */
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
    c->eip = 0x44a5b1u; recomp_jump(c, 0x44a5b4u); return;
}

void fn_0044a5b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a5b4 MOV ECX,EAX */
    c->eip = 0x44a5b4u; recomp_jump(c, 0x44a5b6u); return;
}

void fn_0044a5b6(X86 *RECOMP_CTX c) {
    {   /* 0044a5b6 CALL dword ptr [0x87f344] */
        uint32_t t_ = rd32(0x87f344u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a5bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a5b6u; recomp_jump(c, 0x44a5bcu); return;
}

void fn_0044a5bc(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x87f328u);  /* 0044a5bc MOV ESI,dword ptr [0x87f328] */
    c->eip = 0x44a5bcu; recomp_jump(c, 0x44a5c2u); return;
}

void fn_0044a5c2(X86 *RECOMP_CTX c) {
    {   /* 0044a5c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a5c2u; recomp_jump(c, 0x44a5c3u); return;
}

void fn_0044a5c3(X86 *RECOMP_CTX c) {
    {   /* 0044a5c3 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a5c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a5c3u; recomp_jump(c, 0x44a5c5u); return;
}

void fn_0044a5c5(X86 *RECOMP_CTX c) {
    {   /* 0044a5c5 ADD ESP,0x8 */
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
    c->eip = 0x44a5c5u; recomp_jump(c, 0x44a5c8u); return;
}

void fn_0044a5c8(X86 *RECOMP_CTX c) {
    {   /* 0044a5c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a5c8u; recomp_jump(c, 0x44a5c9u); return;
}

void fn_0044a5c9(X86 *RECOMP_CTX c) {
    {   /* 0044a5c9 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a5ceu);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a5c9u; recomp_jump(c, 0x44a5ceu); return;
}

void fn_0044a5ce(X86 *RECOMP_CTX c) {
    {   /* 0044a5ce ADD ESP,0x8 */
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
    c->eip = 0x44a5ceu; recomp_jump(c, 0x44a5d1u); return;
}

void fn_0044a5d1(X86 *RECOMP_CTX c) {
    {   /* 0044a5d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a5d1u; recomp_jump(c, 0x44a5d2u); return;
}

void fn_0044a5d2(X86 *RECOMP_CTX c) {
    {   /* 0044a5d2 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a5d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a5d2u; recomp_jump(c, 0x44a5d4u); return;
}

void fn_0044a5d4(X86 *RECOMP_CTX c) {
    {   /* 0044a5d4 ADD ESP,0x8 */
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
    c->eip = 0x44a5d4u; recomp_jump(c, 0x44a5d7u); return;
}

void fn_0044a5d7(X86 *RECOMP_CTX c) {
    {   /* 0044a5d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a5d7u; recomp_jump(c, 0x44a5d8u); return;
}

void fn_0044a5d8(X86 *RECOMP_CTX c) {
    {   /* 0044a5d8 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a5ddu);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a5d8u; recomp_jump(c, 0x44a5ddu); return;
}

void fn_0044a5dd(X86 *RECOMP_CTX c) {
    {   /* 0044a5dd ADD ESP,0x8 */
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
    c->eip = 0x44a5ddu; recomp_jump(c, 0x44a5e0u); return;
}

void fn_0044a5e0(X86 *RECOMP_CTX c) {
    {   /* 0044a5e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a5e0u; recomp_jump(c, 0x44a5e1u); return;
}

void fn_0044a5e1(X86 *RECOMP_CTX c) {
    {   /* 0044a5e1 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a5e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a5e1u; recomp_jump(c, 0x44a5e3u); return;
}

void fn_0044a5e3(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0044a5e3 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x44a5e3u; recomp_jump(c, 0x44a5e6u); return;
}

void fn_0044a5e6(X86 *RECOMP_CTX c) {
    {   /* 0044a5e6 ADD ESP,0x8 */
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
    c->eip = 0x44a5e6u; recomp_jump(c, 0x44a5e9u); return;
}

void fn_0044a5e9(X86 *RECOMP_CTX c) {
    {   /* 0044a5e9 CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a5e9u; recomp_jump(c, 0x44a5ecu); return;
}

void fn_0044a5ec(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x44a5ecu; recomp_jump(c, 0x44a614u); return; }  /* 0044a5ec JNE 0x44a614 */
    c->eip = 0x44a5ecu; recomp_jump(c, 0x44a5eeu); return;
}

void fn_0044a5ee(X86 *RECOMP_CTX c) {
    {   /* 0044a5ee PUSH 0x89b3d0 */
        uint32_t v_ = 0x89b3d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a5eeu; recomp_jump(c, 0x44a5f3u); return;
}

void fn_0044a5f3(X86 *RECOMP_CTX c) {
    {   /* 0044a5f3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a5f3u; recomp_jump(c, 0x44a5f4u); return;
}

void fn_0044a5f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd08u);  /* 0044a5f4 LEA ECX,dword ptr [EBP + -0x2f8] */
    c->eip = 0x44a5f4u; recomp_jump(c, 0x44a5fau); return;
}

void fn_0044a5fa(X86 *RECOMP_CTX c) {
    {   /* 0044a5fa PUSH 0x89b3cc */
        uint32_t v_ = 0x89b3ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a5fau; recomp_jump(c, 0x44a5ffu); return;
}

void fn_0044a5ff(X86 *RECOMP_CTX c) {
    {   /* 0044a5ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a5ffu; recomp_jump(c, 0x44a600u); return;
}

void fn_0044a600(X86 *RECOMP_CTX c) {
    {   /* 0044a600 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a602u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a600u; recomp_jump(c, 0x44a602u); return;
}

void fn_0044a602(X86 *RECOMP_CTX c) {
    {   /* 0044a602 ADD ESP,0x8 */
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
    c->eip = 0x44a602u; recomp_jump(c, 0x44a605u); return;
}

void fn_0044a605(X86 *RECOMP_CTX c) {
    {   /* 0044a605 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a605u; recomp_jump(c, 0x44a606u); return;
}

void fn_0044a606(X86 *RECOMP_CTX c) {
    {   /* 0044a606 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a60bu);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a606u; recomp_jump(c, 0x44a60bu); return;
}

void fn_0044a60b(X86 *RECOMP_CTX c) {
    {   /* 0044a60b ADD ESP,0x8 */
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
    c->eip = 0x44a60bu; recomp_jump(c, 0x44a60eu); return;
}

void fn_0044a60e(X86 *RECOMP_CTX c) {
    {   /* 0044a60e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a60eu; recomp_jump(c, 0x44a60fu); return;
}

void fn_0044a60f(X86 *RECOMP_CTX c) {
    {   /* 0044a60f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a611u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a60fu; recomp_jump(c, 0x44a611u); return;
}

void fn_0044a611(X86 *RECOMP_CTX c) {
    {   /* 0044a611 ADD ESP,0x8 */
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
    c->eip = 0x44a611u; recomp_jump(c, 0x44a614u); return;
}

void fn_0044a614(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x87f3b0u);  /* 0044a614 MOV EDX,dword ptr [0x87f3b0] */
    c->eip = 0x44a614u; recomp_jump(c, 0x44a61au); return;
}

void fn_0044a61a(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 0044a61a MOV EDI,dword ptr [EBP + 0x14] */
    c->eip = 0x44a61au; recomp_jump(c, 0x44a61du); return;
}

void fn_0044a61d(X86 *RECOMP_CTX c) {
    {   /* 0044a61d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a61du; recomp_jump(c, 0x44a61eu); return;
}

void fn_0044a61e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffd08u);  /* 0044a61e LEA EAX,dword ptr [EBP + -0x2f8] */
    c->eip = 0x44a61eu; recomp_jump(c, 0x44a624u); return;
}

void fn_0044a624(X86 *RECOMP_CTX c) {
    {   /* 0044a624 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a624u; recomp_jump(c, 0x44a625u); return;
}

void fn_0044a625(X86 *RECOMP_CTX c) {
    {   /* 0044a625 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a625u; recomp_jump(c, 0x44a626u); return;
}

void fn_0044a626(X86 *RECOMP_CTX c) {
    {   /* 0044a626 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a62bu);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a626u; recomp_jump(c, 0x44a62bu); return;
}

void fn_0044a62b(X86 *RECOMP_CTX c) {
    {   /* 0044a62b ADD ESP,0x8 */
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
    c->eip = 0x44a62bu; recomp_jump(c, 0x44a62eu); return;
}

void fn_0044a62e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a62e MOV ECX,EAX */
    c->eip = 0x44a62eu; recomp_jump(c, 0x44a630u); return;
}

void fn_0044a630(X86 *RECOMP_CTX c) {
    {   /* 0044a630 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a636u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a630u; recomp_jump(c, 0x44a636u); return;
}

void fn_0044a636(X86 *RECOMP_CTX c) {
    {   /* 0044a636 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x44a636u; recomp_jump(c, 0x44a63au); return;
}

void fn_0044a63a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a63au; recomp_jump(c, 0x44a69eu); return; }  /* 0044a63a JE 0x44a69e */
    c->eip = 0x44a63au; recomp_jump(c, 0x44a63cu); return;
}

void fn_0044a63c(X86 *RECOMP_CTX c) {
    {   /* 0044a63c CMP dword ptr [EBP + -0x8],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x44a63cu; recomp_jump(c, 0x44a640u); return;
}

void fn_0044a640(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x44a640u; recomp_jump(c, 0x44a678u); return; }  /* 0044a640 JNE 0x44a678 */
    c->eip = 0x44a640u; recomp_jump(c, 0x44a642u); return;
}

void fn_0044a642(X86 *RECOMP_CTX c) {
    {   /* 0044a642 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a642u; recomp_jump(c, 0x44a644u); return;
}

void fn_0044a644(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0044a644 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x44a644u; recomp_jump(c, 0x44a647u); return;
}

void fn_0044a647(X86 *RECOMP_CTX c) {
    {   /* 0044a647 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a647u; recomp_jump(c, 0x44a648u); return;
}

void fn_0044a648(X86 *RECOMP_CTX c) {
    {   /* 0044a648 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a648u; recomp_jump(c, 0x44a649u); return;
}

void fn_0044a649(X86 *RECOMP_CTX c) {
    {   /* 0044a649 CALL 0x401d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a64eu);
        recomp_call(c, 0x401d40u);
    }
    c->eip = 0x44a649u; recomp_jump(c, 0x44a64eu); return;
}

void fn_0044a64e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0044a64e MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x44a64eu; recomp_jump(c, 0x44a651u); return;
}

void fn_0044a651(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x7cu));  /* 0044a651 MOV ECX,dword ptr [EDX + 0x7c] */
    c->eip = 0x44a651u; recomp_jump(c, 0x44a654u); return;
}

void fn_0044a654(X86 *RECOMP_CTX c) {
    {   /* 0044a654 ADD ESP,0xc */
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
    c->eip = 0x44a654u; recomp_jump(c, 0x44a657u); return;
}

void fn_0044a657(X86 *RECOMP_CTX c) {
    {   /* 0044a657 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a657u; recomp_jump(c, 0x44a659u); return;
}

void fn_0044a659(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 0044a659 MOV dword ptr [EBP + 0x1c],EAX */
    c->eip = 0x44a659u; recomp_jump(c, 0x44a65cu); return;
}

void fn_0044a65c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a65cu; recomp_jump(c, 0x44a695u); return; }  /* 0044a65c JE 0x44a695 */
    c->eip = 0x44a65cu; recomp_jump(c, 0x44a65eu); return;
}

void fn_0044a65e(X86 *RECOMP_CTX c) {
    {   /* 0044a65e CALL 0x6acd20 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a663u);
        recomp_call(c, 0x6acd20u);
    }
    c->eip = 0x44a65eu; recomp_jump(c, 0x44a663u); return;
}

void fn_0044a663(X86 *RECOMP_CTX c) {
    {   /* 0044a663 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a663u; recomp_jump(c, 0x44a665u); return;
}

void fn_0044a665(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a665u; recomp_jump(c, 0x44a695u); return; }  /* 0044a665 JE 0x44a695 */
    c->eip = 0x44a665u; recomp_jump(c, 0x44a667u); return;
}

void fn_0044a667(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 0044a667 MOV EAX,dword ptr [EBP + 0x1c] */
    c->eip = 0x44a667u; recomp_jump(c, 0x44a66au); return;
}

void fn_0044a66a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0044a66a MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x44a66au; recomp_jump(c, 0x44a66du); return;
}

void fn_0044a66d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x7cu));  /* 0044a66d MOV ECX,dword ptr [ECX + 0x7c] */
    c->eip = 0x44a66du; recomp_jump(c, 0x44a670u); return;
}

void fn_0044a670(X86 *RECOMP_CTX c) {
    {   /* 0044a670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a670u; recomp_jump(c, 0x44a671u); return;
}

void fn_0044a671(X86 *RECOMP_CTX c) {
    {   /* 0044a671 CALL 0x6acef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a676u);
        recomp_call(c, 0x6acef0u);
    }
    c->eip = 0x44a671u; recomp_jump(c, 0x44a676u); return;
}

void fn_0044a676(X86 *RECOMP_CTX c) {
    c->eip = 0x44a676u; recomp_jump(c, 0x44a695u); return;  /* 0044a676 JMP 0x44a695 */
}

void fn_0044a678(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 0044a678 LEA EDX,dword ptr [EBP + -0x58] */
    c->eip = 0x44a678u; recomp_jump(c, 0x44a67bu); return;
}

void fn_0044a67b(X86 *RECOMP_CTX c) {
    {   /* 0044a67b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a67bu; recomp_jump(c, 0x44a67cu); return;
}

void fn_0044a67c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd08u);  /* 0044a67c LEA ECX,dword ptr [EBP + -0x2f8] */
    c->eip = 0x44a67cu; recomp_jump(c, 0x44a682u); return;
}

void fn_0044a682(X86 *RECOMP_CTX c) {
    {   /* 0044a682 CALL dword ptr [0x87f340] */
        uint32_t t_ = rd32(0x87f340u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a688u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a682u; recomp_jump(c, 0x44a688u); return;
}

void fn_0044a688(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0044a688 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x44a688u; recomp_jump(c, 0x44a68bu); return;
}

void fn_0044a68b(X86 *RECOMP_CTX c) {
    {   /* 0044a68b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a68bu; recomp_jump(c, 0x44a68cu); return;
}

void fn_0044a68c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0044a68c MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x44a68cu; recomp_jump(c, 0x44a68fu); return;
}

void fn_0044a68f(X86 *RECOMP_CTX c) {
    {   /* 0044a68f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a68fu; recomp_jump(c, 0x44a690u); return;
}

void fn_0044a690(X86 *RECOMP_CTX c) {
    {   /* 0044a690 CALL 0x449540 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a695u);
        recomp_call(c, 0x449540u);
    }
    c->eip = 0x44a690u; recomp_jump(c, 0x44a695u); return;
}

void fn_0044a695(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0044a695 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x44a695u; recomp_jump(c, 0x44a698u); return;
}

void fn_0044a698(X86 *RECOMP_CTX c) {
    {   /* 0044a698 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a69eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a698u; recomp_jump(c, 0x44a69eu); return;
}

void fn_0044a69e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0044a69e MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x44a69eu; recomp_jump(c, 0x44a6a1u); return;
}

void fn_0044a6a1(X86 *RECOMP_CTX c) {
    {   /* 0044a6a1 ADD EAX,-0x1 */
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
    c->eip = 0x44a6a1u; recomp_jump(c, 0x44a6a4u); return;
}

void fn_0044a6a4(X86 *RECOMP_CTX c) {
    {   /* 0044a6a4 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a6a4u; recomp_jump(c, 0x44a6a7u); return;
}

void fn_0044a6a7(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x44a6a7u; recomp_jump(c, 0x44ad65u); return; }  /* 0044a6a7 JA 0x44ad65 */
    c->eip = 0x44a6a7u; recomp_jump(c, 0x44a6adu); return;
}

void fn_0044a6ad(X86 *RECOMP_CTX c) {
    {   /* 0044a6ad JMP dword ptr [EAX*0x4 + 0x44ada8] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x44ada8u));
        switch (t_) {
        case 0x44a6b4u: recomp_jump(c,0x0044a6b4u); return;
        case 0x44a6f0u: recomp_jump(c,0x0044a6f0u); return;
        case 0x44a787u: recomp_jump(c,0x0044a787u); return;
        case 0x44ab15u: recomp_jump(c,0x0044ab15u); return;
        case 0x44ad65u: recomp_jump(c,0x0044ad65u); return;
        default: c->eip = 0x44a6adu; recomp_jump(c, t_); return;
        }
    }
}

void fn_0044a6b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x978f14u);  /* 0044a6b4 MOV EAX,dword ptr [0x978f14] */
    c->eip = 0x44a6b4u; recomp_jump(c, 0x44a6b9u); return;
}

void fn_0044a6b9(X86 *RECOMP_CTX c) {
    {   /* 0044a6b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a6b9u; recomp_jump(c, 0x44a6bbu); return;
}

void fn_0044a6bb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a6bbu; recomp_jump(c, 0x44ad65u); return; }  /* 0044a6bb JE 0x44ad65 */
    c->eip = 0x44a6bbu; recomp_jump(c, 0x44a6c1u); return;
}

void fn_0044a6c1(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[0]);  /* 0044a6c1 MOV ESI,dword ptr [EAX] */
    c->eip = 0x44a6c1u; recomp_jump(c, 0x44a6c3u); return;
}

void fn_0044a6c3(X86 *RECOMP_CTX c) {
    {   /* 0044a6c3 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a6c3u; recomp_jump(c, 0x44a6c5u); return;
}

void fn_0044a6c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 0044a6c5 LEA ECX,dword ptr [EBP + -0x224] */
    c->eip = 0x44a6c5u; recomp_jump(c, 0x44a6cbu); return;
}

void fn_0044a6cb(X86 *RECOMP_CTX c) {
    {   /* 0044a6cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a6cbu; recomp_jump(c, 0x44a6ccu); return;
}

void fn_0044a6cc(X86 *RECOMP_CTX c) {
    {   /* 0044a6cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a6ccu; recomp_jump(c, 0x44a6cdu); return;
}

void fn_0044a6cd(X86 *RECOMP_CTX c) {
    {   /* 0044a6cd CALL 0x401d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a6d2u);
        recomp_call(c, 0x401d40u);
    }
    c->eip = 0x44a6cdu; recomp_jump(c, 0x44a6d2u); return;
}

void fn_0044a6d2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x978f14u);  /* 0044a6d2 MOV ECX,dword ptr [0x978f14] */
    c->eip = 0x44a6d2u; recomp_jump(c, 0x44a6d8u); return;
}

void fn_0044a6d8(X86 *RECOMP_CTX c) {
    {   /* 0044a6d8 ADD ESP,0xc */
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
    c->eip = 0x44a6d8u; recomp_jump(c, 0x44a6dbu); return;
}

void fn_0044a6db(X86 *RECOMP_CTX c) {
    {   /* 0044a6db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a6dbu; recomp_jump(c, 0x44a6dcu); return;
}

void fn_0044a6dc(X86 *RECOMP_CTX c) {
    {   /* 0044a6dc CALL dword ptr [ESI + 0x10] */
        uint32_t t_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x44a6dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a6dcu; recomp_jump(c, 0x44a6dfu); return;
}

void fn_0044a6df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 0044a6df LEA ECX,dword ptr [EBP + -0x224] */
    c->eip = 0x44a6dfu; recomp_jump(c, 0x44a6e5u); return;
}

void fn_0044a6e5(X86 *RECOMP_CTX c) {
    {   /* 0044a6e5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a6ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a6e5u; recomp_jump(c, 0x44a6ebu); return;
}

void fn_0044a6eb(X86 *RECOMP_CTX c) {
    c->eip = 0x44a6ebu; recomp_jump(c, 0x44ad65u); return;  /* 0044a6eb JMP 0x44ad65 */
}

void fn_0044a6f0(X86 *RECOMP_CTX c) {
    {   /* 0044a6f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a6f0u; recomp_jump(c, 0x44a6f2u); return;
}

void fn_0044a6f2(X86 *RECOMP_CTX c) {
    {   /* 0044a6f2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a6f2u; recomp_jump(c, 0x44a6f4u); return;
}

void fn_0044a6f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044a6f4 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44a6f4u; recomp_jump(c, 0x44a6fau); return;
}

void fn_0044a6fa(X86 *RECOMP_CTX c) {
    {   /* 0044a6fa CALL dword ptr [0x87f348] */
        uint32_t t_ = rd32(0x87f348u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a700u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a6fau; recomp_jump(c, 0x44a700u); return;
}

void fn_0044a700(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x87f3b0u);  /* 0044a700 MOV EDX,dword ptr [0x87f3b0] */
    c->eip = 0x44a700u; recomp_jump(c, 0x44a706u); return;
}

void fn_0044a706(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0044a706 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x44a706u; recomp_jump(c, 0x44a709u); return;
}

void fn_0044a709(X86 *RECOMP_CTX c) {
    {   /* 0044a709 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a709u; recomp_jump(c, 0x44a70au); return;
}

void fn_0044a70a(X86 *RECOMP_CTX c) {
    {   /* 0044a70a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a70au; recomp_jump(c, 0x44a70bu); return;
}

void fn_0044a70b(X86 *RECOMP_CTX c) {
    {   /* 0044a70b PUSH 0x89b3c4 */
        uint32_t v_ = 0x89b3c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a70bu; recomp_jump(c, 0x44a710u); return;
}

void fn_0044a710(X86 *RECOMP_CTX c) {
    {   /* 0044a710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a710u; recomp_jump(c, 0x44a711u); return;
}

void fn_0044a711(X86 *RECOMP_CTX c) {
    {   /* 0044a711 PUSH 0x5b */
        uint32_t v_ = 0x5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a711u; recomp_jump(c, 0x44a713u); return;
}

void fn_0044a713(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0044a713 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x44a713u; recomp_jump(c, 0x44a716u); return;
}

void fn_0044a716(X86 *RECOMP_CTX c) {
    {   /* 0044a716 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a716u; recomp_jump(c, 0x44a717u); return;
}

void fn_0044a717(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff28u);  /* 0044a717 LEA EDX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44a717u; recomp_jump(c, 0x44a71du); return;
}

void fn_0044a71d(X86 *RECOMP_CTX c) {
    {   /* 0044a71d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a71du; recomp_jump(c, 0x44a71eu); return;
}

void fn_0044a71e(X86 *RECOMP_CTX c) {
    {   /* 0044a71e CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a723u);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a71eu; recomp_jump(c, 0x44a723u); return;
}

void fn_0044a723(X86 *RECOMP_CTX c) {
    {   /* 0044a723 ADD ESP,0x8 */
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
    c->eip = 0x44a723u; recomp_jump(c, 0x44a726u); return;
}

void fn_0044a726(X86 *RECOMP_CTX c) {
    {   /* 0044a726 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a726u; recomp_jump(c, 0x44a727u); return;
}

void fn_0044a727(X86 *RECOMP_CTX c) {
    {   /* 0044a727 CALL dword ptr [0x87f39c] */
        uint32_t t_ = rd32(0x87f39cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a72du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a727u; recomp_jump(c, 0x44a72du); return;
}

void fn_0044a72d(X86 *RECOMP_CTX c) {
    {   /* 0044a72d ADD ESP,0x8 */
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
    c->eip = 0x44a72du; recomp_jump(c, 0x44a730u); return;
}

void fn_0044a730(X86 *RECOMP_CTX c) {
    {   /* 0044a730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a730u; recomp_jump(c, 0x44a731u); return;
}

void fn_0044a731(X86 *RECOMP_CTX c) {
    {   /* 0044a731 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a736u);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a731u; recomp_jump(c, 0x44a736u); return;
}

void fn_0044a736(X86 *RECOMP_CTX c) {
    {   /* 0044a736 ADD ESP,0x8 */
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
    c->eip = 0x44a736u; recomp_jump(c, 0x44a739u); return;
}

void fn_0044a739(X86 *RECOMP_CTX c) {
    {   /* 0044a739 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a739u; recomp_jump(c, 0x44a73au); return;
}

void fn_0044a73a(X86 *RECOMP_CTX c) {
    {   /* 0044a73a CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a73cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a73au; recomp_jump(c, 0x44a73cu); return;
}

void fn_0044a73c(X86 *RECOMP_CTX c) {
    {   /* 0044a73c ADD ESP,0x8 */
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
    c->eip = 0x44a73cu; recomp_jump(c, 0x44a73fu); return;
}

void fn_0044a73f(X86 *RECOMP_CTX c) {
    {   /* 0044a73f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a73fu; recomp_jump(c, 0x44a740u); return;
}

void fn_0044a740(X86 *RECOMP_CTX c) {
    {   /* 0044a740 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a745u);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a740u; recomp_jump(c, 0x44a745u); return;
}

void fn_0044a745(X86 *RECOMP_CTX c) {
    {   /* 0044a745 ADD ESP,0x8 */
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
    c->eip = 0x44a745u; recomp_jump(c, 0x44a748u); return;
}

void fn_0044a748(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a748 MOV ECX,EAX */
    c->eip = 0x44a748u; recomp_jump(c, 0x44a74au); return;
}

void fn_0044a74a(X86 *RECOMP_CTX c) {
    {   /* 0044a74a CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a750u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a74au; recomp_jump(c, 0x44a750u); return;
}

void fn_0044a750(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x978f14u);  /* 0044a750 MOV EAX,dword ptr [0x978f14] */
    c->eip = 0x44a750u; recomp_jump(c, 0x44a755u); return;
}

void fn_0044a755(X86 *RECOMP_CTX c) {
    {   /* 0044a755 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a755u; recomp_jump(c, 0x44a757u); return;
}

void fn_0044a757(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a757u; recomp_jump(c, 0x44ad59u); return; }  /* 0044a757 JE 0x44ad59 */
    c->eip = 0x44a757u; recomp_jump(c, 0x44a75du); return;
}

void fn_0044a75d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[0]);  /* 0044a75d MOV ESI,dword ptr [EAX] */
    c->eip = 0x44a75du; recomp_jump(c, 0x44a75fu); return;
}

void fn_0044a75f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffdf8u);  /* 0044a75f LEA EAX,dword ptr [EBP + -0x208] */
    c->eip = 0x44a75fu; recomp_jump(c, 0x44a765u); return;
}

void fn_0044a765(X86 *RECOMP_CTX c) {
    {   /* 0044a765 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a765u; recomp_jump(c, 0x44a766u); return;
}

void fn_0044a766(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044a766 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44a766u; recomp_jump(c, 0x44a76cu); return;
}

void fn_0044a76c(X86 *RECOMP_CTX c) {
    {   /* 0044a76c CALL dword ptr [0x87f340] */
        uint32_t t_ = rd32(0x87f340u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a772u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a76cu; recomp_jump(c, 0x44a772u); return;
}

void fn_0044a772(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x978f14u);  /* 0044a772 MOV ECX,dword ptr [0x978f14] */
    c->eip = 0x44a772u; recomp_jump(c, 0x44a778u); return;
}

void fn_0044a778(X86 *RECOMP_CTX c) {
    {   /* 0044a778 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a778u; recomp_jump(c, 0x44a779u); return;
}

void fn_0044a779(X86 *RECOMP_CTX c) {
    {   /* 0044a779 CALL dword ptr [ESI + 0x10] */
        uint32_t t_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x44a77cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a779u; recomp_jump(c, 0x44a77cu); return;
}

void fn_0044a77c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 0044a77c LEA ECX,dword ptr [EBP + -0x208] */
    c->eip = 0x44a77cu; recomp_jump(c, 0x44a782u); return;
}

void fn_0044a782(X86 *RECOMP_CTX c) {
    c->eip = 0x44a782u; recomp_jump(c, 0x44ad53u); return;  /* 0044a782 JMP 0x44ad53 */
}

void fn_0044a787(X86 *RECOMP_CTX c) {
    {   /* 0044a787 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a787u; recomp_jump(c, 0x44a789u); return;
}

void fn_0044a789(X86 *RECOMP_CTX c) {
    {   /* 0044a789 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a789u; recomp_jump(c, 0x44a78bu); return;
}

void fn_0044a78b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffc88u);  /* 0044a78b LEA ECX,dword ptr [EBP + -0x378] */
    c->eip = 0x44a78bu; recomp_jump(c, 0x44a791u); return;
}

void fn_0044a791(X86 *RECOMP_CTX c) {
    {   /* 0044a791 CALL dword ptr [0x87f348] */
        uint32_t t_ = rd32(0x87f348u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a797u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a791u; recomp_jump(c, 0x44a797u); return;
}

void fn_0044a797(X86 *RECOMP_CTX c) {
    {   /* 0044a797 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a797u; recomp_jump(c, 0x44a799u); return;
}

void fn_0044a799(X86 *RECOMP_CTX c) {
    {   /* 0044a799 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a799u; recomp_jump(c, 0x44a79bu); return;
}

void fn_0044a79b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044a79b LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44a79bu; recomp_jump(c, 0x44a7a1u); return;
}

void fn_0044a7a1(X86 *RECOMP_CTX c) {
    {   /* 0044a7a1 CALL dword ptr [0x87f348] */
        uint32_t t_ = rd32(0x87f348u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a7a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a7a1u; recomp_jump(c, 0x44a7a7u); return;
}

void fn_0044a7a7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x87f3b0u);  /* 0044a7a7 MOV ECX,dword ptr [0x87f3b0] */
    c->eip = 0x44a7a7u; recomp_jump(c, 0x44a7adu); return;
}

void fn_0044a7ad(X86 *RECOMP_CTX c) {
    {   /* 0044a7ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a7adu; recomp_jump(c, 0x44a7aeu); return;
}

void fn_0044a7ae(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 0044a7ae MOV EDX,ECX */
    c->eip = 0x44a7aeu; recomp_jump(c, 0x44a7b0u); return;
}

void fn_0044a7b0(X86 *RECOMP_CTX c) {
    {   /* 0044a7b0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a7b0u; recomp_jump(c, 0x44a7b1u); return;
}

void fn_0044a7b1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 0044a7b1 LEA EAX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44a7b1u; recomp_jump(c, 0x44a7b7u); return;
}

void fn_0044a7b7(X86 *RECOMP_CTX c) {
    {   /* 0044a7b7 PUSH 0x89b3ac */
        uint32_t v_ = 0x89b3acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a7b7u; recomp_jump(c, 0x44a7bcu); return;
}

void fn_0044a7bc(X86 *RECOMP_CTX c) {
    {   /* 0044a7bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a7bcu; recomp_jump(c, 0x44a7bdu); return;
}

void fn_0044a7bd(X86 *RECOMP_CTX c) {
    {   /* 0044a7bd CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a7bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a7bdu; recomp_jump(c, 0x44a7bfu); return;
}

void fn_0044a7bf(X86 *RECOMP_CTX c) {
    {   /* 0044a7bf ADD ESP,0x8 */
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
    c->eip = 0x44a7bfu; recomp_jump(c, 0x44a7c2u); return;
}

void fn_0044a7c2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a7c2 MOV ECX,EAX */
    c->eip = 0x44a7c2u; recomp_jump(c, 0x44a7c4u); return;
}

void fn_0044a7c4(X86 *RECOMP_CTX c) {
    {   /* 0044a7c4 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a7cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a7c4u; recomp_jump(c, 0x44a7cau); return;
}

void fn_0044a7ca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a7ca MOV ECX,EAX */
    c->eip = 0x44a7cau; recomp_jump(c, 0x44a7ccu); return;
}

void fn_0044a7cc(X86 *RECOMP_CTX c) {
    {   /* 0044a7cc CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a7d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a7ccu; recomp_jump(c, 0x44a7d2u); return;
}

void fn_0044a7d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 0044a7d2 LEA ECX,dword ptr [EBP + -0xf4] */
    c->eip = 0x44a7d2u; recomp_jump(c, 0x44a7d8u); return;
}

void fn_0044a7d8(X86 *RECOMP_CTX c) {
    {   /* 0044a7d8 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a7deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a7d8u; recomp_jump(c, 0x44a7deu); return;
}

void fn_0044a7de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 0044a7de LEA ECX,dword ptr [EBP + -0x144] */
    c->eip = 0x44a7deu; recomp_jump(c, 0x44a7e4u); return;
}

void fn_0044a7e4(X86 *RECOMP_CTX c) {
    {   /* 0044a7e4 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a7eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a7e4u; recomp_jump(c, 0x44a7eau); return;
}

void fn_0044a7ea(X86 *RECOMP_CTX c) {
    {   /* 0044a7ea PUSH 0x89b3a4 */
        uint32_t v_ = 0x89b3a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a7eau; recomp_jump(c, 0x44a7efu); return;
}

void fn_0044a7ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0044a7ef LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x44a7efu; recomp_jump(c, 0x44a7f2u); return;
}

void fn_0044a7f2(X86 *RECOMP_CTX c) {
    {   /* 0044a7f2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a7f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a7f2u; recomp_jump(c, 0x44a7f8u); return;
}

void fn_0044a7f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ffca8u);  /* 0044a7f8 MOV ECX,dword ptr [0x9ffca8] */
    c->eip = 0x44a7f8u; recomp_jump(c, 0x44a7feu); return;
}

void fn_0044a7fe(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0044a7fe MOV EDX,dword ptr [ECX] */
    c->eip = 0x44a7feu; recomp_jump(c, 0x44a800u); return;
}

void fn_0044a800(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 0044a800 LEA EAX,dword ptr [EBP + -0x144] */
    c->eip = 0x44a800u; recomp_jump(c, 0x44a806u); return;
}

void fn_0044a806(X86 *RECOMP_CTX c) {
    {   /* 0044a806 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a806u; recomp_jump(c, 0x44a807u); return;
}

void fn_0044a807(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0044a807 LEA EAX,dword ptr [EBP + -0x58] */
    c->eip = 0x44a807u; recomp_jump(c, 0x44a80au); return;
}

void fn_0044a80a(X86 *RECOMP_CTX c) {
    {   /* 0044a80a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a80au; recomp_jump(c, 0x44a80bu); return;
}

void fn_0044a80b(X86 *RECOMP_CTX c) {
    {   /* 0044a80b CALL dword ptr [EDX + 0x38] */
        uint32_t t_ = rd32((c->r[2] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x44a80eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a80bu; recomp_jump(c, 0x44a80eu); return;
}

void fn_0044a80e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0044a80e LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x44a80eu; recomp_jump(c, 0x44a811u); return;
}

void fn_0044a811(X86 *RECOMP_CTX c) {
    {   /* 0044a811 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a817u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a811u; recomp_jump(c, 0x44a817u); return;
}

void fn_0044a817(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffef4u));  /* 0044a817 MOV ECX,dword ptr [EBP + -0x10c] */
    c->eip = 0x44a817u; recomp_jump(c, 0x44a81du); return;
}

void fn_0044a81d(X86 *RECOMP_CTX c) {
    {   /* 0044a81d OR ECX,dword ptr [EBP + -0x108] */
        uint32_t r_ = (c->r[1] | rd32((c->r[5] + 0xfffffef8u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a81du; recomp_jump(c, 0x44a823u); return;
}

void fn_0044a823(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a823u; recomp_jump(c, 0x44a892u); return; }  /* 0044a823 JE 0x44a892 */
    c->eip = 0x44a823u; recomp_jump(c, 0x44a825u); return;
}

void fn_0044a825(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffefcu);  /* 0044a825 LEA EDX,dword ptr [EBP + -0x104] */
    c->eip = 0x44a825u; recomp_jump(c, 0x44a82bu); return;
}

void fn_0044a82b(X86 *RECOMP_CTX c) {
    {   /* 0044a82b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a82bu; recomp_jump(c, 0x44a82cu); return;
}

void fn_0044a82c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 0044a82c LEA EAX,dword ptr [EBP + -0x10c] */
    c->eip = 0x44a82cu; recomp_jump(c, 0x44a832u); return;
}

void fn_0044a832(X86 *RECOMP_CTX c) {
    {   /* 0044a832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a832u; recomp_jump(c, 0x44a833u); return;
}

void fn_0044a833(X86 *RECOMP_CTX c) {
    {   /* 0044a833 CALL dword ptr [0x87f0e4] */
        uint32_t t_ = rd32(0x87f0e4u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a839u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a833u; recomp_jump(c, 0x44a839u); return;
}

void fn_0044a839(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0044a839 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x44a839u; recomp_jump(c, 0x44a83cu); return;
}

void fn_0044a83c(X86 *RECOMP_CTX c) {
    {   /* 0044a83c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a83cu; recomp_jump(c, 0x44a83du); return;
}

void fn_0044a83d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffefcu);  /* 0044a83d LEA EDX,dword ptr [EBP + -0x104] */
    c->eip = 0x44a83du; recomp_jump(c, 0x44a843u); return;
}

void fn_0044a843(X86 *RECOMP_CTX c) {
    {   /* 0044a843 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a843u; recomp_jump(c, 0x44a844u); return;
}

void fn_0044a844(X86 *RECOMP_CTX c) {
    {   /* 0044a844 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a844u; recomp_jump(c, 0x44a846u); return;
}

void fn_0044a846(X86 *RECOMP_CTX c) {
    {   /* 0044a846 CALL dword ptr [0x87f0e8] */
        uint32_t t_ = rd32(0x87f0e8u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a84cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a846u; recomp_jump(c, 0x44a84cu); return;
}

void fn_0044a84c(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xffffffceu)));  /* 0044a84c MOVZX EAX,word ptr [EBP + -0x32] */
    c->eip = 0x44a84cu; recomp_jump(c, 0x44a850u); return;
}

void fn_0044a850(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)(rd16((c->r[5] + 0xffffffccu)));  /* 0044a850 MOVZX ECX,word ptr [EBP + -0x34] */
    c->eip = 0x44a850u; recomp_jump(c, 0x44a854u); return;
}

void fn_0044a854(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(rd16((c->r[5] + 0xffffffcau)));  /* 0044a854 MOVZX EDX,word ptr [EBP + -0x36] */
    c->eip = 0x44a854u; recomp_jump(c, 0x44a858u); return;
}

void fn_0044a858(X86 *RECOMP_CTX c) {
    {   /* 0044a858 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a858u; recomp_jump(c, 0x44a859u); return;
}

void fn_0044a859(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xffffffc6u)));  /* 0044a859 MOVZX EAX,word ptr [EBP + -0x3a] */
    c->eip = 0x44a859u; recomp_jump(c, 0x44a85du); return;
}

void fn_0044a85d(X86 *RECOMP_CTX c) {
    {   /* 0044a85d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a85du; recomp_jump(c, 0x44a85eu); return;
}

void fn_0044a85e(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)(rd16((c->r[5] + 0xffffffc4u)));  /* 0044a85e MOVZX ECX,word ptr [EBP + -0x3c] */
    c->eip = 0x44a85eu; recomp_jump(c, 0x44a862u); return;
}

void fn_0044a862(X86 *RECOMP_CTX c) {
    {   /* 0044a862 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a862u; recomp_jump(c, 0x44a863u); return;
}

void fn_0044a863(X86 *RECOMP_CTX c) {
    {   /* 0044a863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a863u; recomp_jump(c, 0x44a864u); return;
}

void fn_0044a864(X86 *RECOMP_CTX c) {
    {   /* 0044a864 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a864u; recomp_jump(c, 0x44a865u); return;
}

void fn_0044a865(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffdc0u);  /* 0044a865 LEA EDX,dword ptr [EBP + -0x240] */
    c->eip = 0x44a865u; recomp_jump(c, 0x44a86bu); return;
}

void fn_0044a86b(X86 *RECOMP_CTX c) {
    {   /* 0044a86b PUSH 0x89b394 */
        uint32_t v_ = 0x89b394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a86bu; recomp_jump(c, 0x44a870u); return;
}

void fn_0044a870(X86 *RECOMP_CTX c) {
    {   /* 0044a870 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a870u; recomp_jump(c, 0x44a871u); return;
}

void fn_0044a871(X86 *RECOMP_CTX c) {
    {   /* 0044a871 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a876u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x44a871u; recomp_jump(c, 0x44a876u); return;
}

void fn_0044a876(X86 *RECOMP_CTX c) {
    {   /* 0044a876 ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44a876u; recomp_jump(c, 0x44a879u); return;
}

void fn_0044a879(X86 *RECOMP_CTX c) {
    {   /* 0044a879 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a879u; recomp_jump(c, 0x44a87au); return;
}

void fn_0044a87a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 0044a87a LEA ECX,dword ptr [EBP + -0xf4] */
    c->eip = 0x44a87au; recomp_jump(c, 0x44a880u); return;
}

void fn_0044a880(X86 *RECOMP_CTX c) {
    {   /* 0044a880 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a886u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a880u; recomp_jump(c, 0x44a886u); return;
}

void fn_0044a886(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffdc0u);  /* 0044a886 LEA ECX,dword ptr [EBP + -0x240] */
    c->eip = 0x44a886u; recomp_jump(c, 0x44a88cu); return;
}

void fn_0044a88c(X86 *RECOMP_CTX c) {
    {   /* 0044a88c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a892u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a88cu; recomp_jump(c, 0x44a892u); return;
}

void fn_0044a892(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x87f3b0u);  /* 0044a892 MOV EAX,dword ptr [0x87f3b0] */
    c->eip = 0x44a892u; recomp_jump(c, 0x44a897u); return;
}

void fn_0044a897(X86 *RECOMP_CTX c) {
    {   /* 0044a897 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a897u; recomp_jump(c, 0x44a898u); return;
}

void fn_0044a898(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 0044a898 LEA ECX,dword ptr [EBP + -0xf4] */
    c->eip = 0x44a898u; recomp_jump(c, 0x44a89eu); return;
}

void fn_0044a89e(X86 *RECOMP_CTX c) {
    {   /* 0044a89e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a89eu; recomp_jump(c, 0x44a89fu); return;
}

void fn_0044a89f(X86 *RECOMP_CTX c) {
    {   /* 0044a89f PUSH 0x89b384 */
        uint32_t v_ = 0x89b384u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a89fu; recomp_jump(c, 0x44a8a4u); return;
}

void fn_0044a8a4(X86 *RECOMP_CTX c) {
    {   /* 0044a8a4 CALL 0x4322e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a8a9u);
        recomp_call(c, 0x4322e0u);
    }
    c->eip = 0x44a8a4u; recomp_jump(c, 0x44a8a9u); return;
}

void fn_0044a8a9(X86 *RECOMP_CTX c) {
    {   /* 0044a8a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a8a9u; recomp_jump(c, 0x44a8aau); return;
}

void fn_0044a8aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 0044a8aa LEA ECX,dword ptr [EBP + -0x160] */
    c->eip = 0x44a8aau; recomp_jump(c, 0x44a8b0u); return;
}

void fn_0044a8b0(X86 *RECOMP_CTX c) {
    {   /* 0044a8b0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a8b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a8b0u; recomp_jump(c, 0x44a8b6u); return;
}

void fn_0044a8b6(X86 *RECOMP_CTX c) {
    {   /* 0044a8b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a8b6u; recomp_jump(c, 0x44a8b7u); return;
}

void fn_0044a8b7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff28u);  /* 0044a8b7 LEA EDX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44a8b7u; recomp_jump(c, 0x44a8bdu); return;
}

void fn_0044a8bd(X86 *RECOMP_CTX c) {
    {   /* 0044a8bd PUSH 0x89b378 */
        uint32_t v_ = 0x89b378u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a8bdu; recomp_jump(c, 0x44a8c2u); return;
}

void fn_0044a8c2(X86 *RECOMP_CTX c) {
    {   /* 0044a8c2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a8c2u; recomp_jump(c, 0x44a8c3u); return;
}

void fn_0044a8c3(X86 *RECOMP_CTX c) {
    {   /* 0044a8c3 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a8c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a8c3u; recomp_jump(c, 0x44a8c5u); return;
}

void fn_0044a8c5(X86 *RECOMP_CTX c) {
    {   /* 0044a8c5 ADD ESP,0x8 */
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
    c->eip = 0x44a8c5u; recomp_jump(c, 0x44a8c8u); return;
}

void fn_0044a8c8(X86 *RECOMP_CTX c) {
    {   /* 0044a8c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a8c8u; recomp_jump(c, 0x44a8c9u); return;
}

void fn_0044a8c9(X86 *RECOMP_CTX c) {
    {   /* 0044a8c9 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a8ceu);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a8c9u; recomp_jump(c, 0x44a8ceu); return;
}

void fn_0044a8ce(X86 *RECOMP_CTX c) {
    {   /* 0044a8ce ADD ESP,0x8 */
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
    c->eip = 0x44a8ceu; recomp_jump(c, 0x44a8d1u); return;
}

void fn_0044a8d1(X86 *RECOMP_CTX c) {
    {   /* 0044a8d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a8d1u; recomp_jump(c, 0x44a8d2u); return;
}

void fn_0044a8d2(X86 *RECOMP_CTX c) {
    {   /* 0044a8d2 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a8d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a8d2u; recomp_jump(c, 0x44a8d4u); return;
}

void fn_0044a8d4(X86 *RECOMP_CTX c) {
    {   /* 0044a8d4 ADD ESP,0x8 */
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
    c->eip = 0x44a8d4u; recomp_jump(c, 0x44a8d7u); return;
}

void fn_0044a8d7(X86 *RECOMP_CTX c) {
    {   /* 0044a8d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a8d7u; recomp_jump(c, 0x44a8d8u); return;
}

void fn_0044a8d8(X86 *RECOMP_CTX c) {
    {   /* 0044a8d8 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a8ddu);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a8d8u; recomp_jump(c, 0x44a8ddu); return;
}

void fn_0044a8dd(X86 *RECOMP_CTX c) {
    {   /* 0044a8dd ADD ESP,0x8 */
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
    c->eip = 0x44a8ddu; recomp_jump(c, 0x44a8e0u); return;
}

void fn_0044a8e0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a8e0 MOV ECX,EAX */
    c->eip = 0x44a8e0u; recomp_jump(c, 0x44a8e2u); return;
}

void fn_0044a8e2(X86 *RECOMP_CTX c) {
    {   /* 0044a8e2 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a8e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a8e2u; recomp_jump(c, 0x44a8e8u); return;
}

void fn_0044a8e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 0044a8e8 LEA ECX,dword ptr [EBP + -0x160] */
    c->eip = 0x44a8e8u; recomp_jump(c, 0x44a8eeu); return;
}

void fn_0044a8ee(X86 *RECOMP_CTX c) {
    {   /* 0044a8ee CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a8f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a8eeu; recomp_jump(c, 0x44a8f4u); return;
}

void fn_0044a8f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x87f3b0u);  /* 0044a8f4 MOV EAX,dword ptr [0x87f3b0] */
    c->eip = 0x44a8f4u; recomp_jump(c, 0x44a8f9u); return;
}

void fn_0044a8f9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044a8f9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x44a8f9u; recomp_jump(c, 0x44a8fcu); return;
}

void fn_0044a8fc(X86 *RECOMP_CTX c) {
    {   /* 0044a8fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a8fcu; recomp_jump(c, 0x44a8fdu); return;
}

void fn_0044a8fd(X86 *RECOMP_CTX c) {
    {   /* 0044a8fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a8fdu; recomp_jump(c, 0x44a8feu); return;
}

void fn_0044a8fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff28u);  /* 0044a8fe LEA EDX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44a8feu; recomp_jump(c, 0x44a904u); return;
}

void fn_0044a904(X86 *RECOMP_CTX c) {
    {   /* 0044a904 PUSH 0x89b36c */
        uint32_t v_ = 0x89b36cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a904u; recomp_jump(c, 0x44a909u); return;
}

void fn_0044a909(X86 *RECOMP_CTX c) {
    {   /* 0044a909 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a909u; recomp_jump(c, 0x44a90au); return;
}

void fn_0044a90a(X86 *RECOMP_CTX c) {
    {   /* 0044a90a CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a90cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a90au; recomp_jump(c, 0x44a90cu); return;
}

void fn_0044a90c(X86 *RECOMP_CTX c) {
    {   /* 0044a90c ADD ESP,0x8 */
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
    c->eip = 0x44a90cu; recomp_jump(c, 0x44a90fu); return;
}

void fn_0044a90f(X86 *RECOMP_CTX c) {
    {   /* 0044a90f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a90fu; recomp_jump(c, 0x44a910u); return;
}

void fn_0044a910(X86 *RECOMP_CTX c) {
    {   /* 0044a910 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a915u);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a910u; recomp_jump(c, 0x44a915u); return;
}

void fn_0044a915(X86 *RECOMP_CTX c) {
    {   /* 0044a915 ADD ESP,0x8 */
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
    c->eip = 0x44a915u; recomp_jump(c, 0x44a918u); return;
}

void fn_0044a918(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a918 MOV ECX,EAX */
    c->eip = 0x44a918u; recomp_jump(c, 0x44a91au); return;
}

void fn_0044a91a(X86 *RECOMP_CTX c) {
    {   /* 0044a91a CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a920u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a91au; recomp_jump(c, 0x44a920u); return;
}

void fn_0044a920(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x87f3b0u);  /* 0044a920 MOV EAX,dword ptr [0x87f3b0] */
    c->eip = 0x44a920u; recomp_jump(c, 0x44a925u); return;
}

void fn_0044a925(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0044a925 MOV ECX,dword ptr [EBP + 0x18] */
    c->eip = 0x44a925u; recomp_jump(c, 0x44a928u); return;
}

void fn_0044a928(X86 *RECOMP_CTX c) {
    {   /* 0044a928 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a928u; recomp_jump(c, 0x44a929u); return;
}

void fn_0044a929(X86 *RECOMP_CTX c) {
    {   /* 0044a929 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a929u; recomp_jump(c, 0x44a92au); return;
}

void fn_0044a92a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff28u);  /* 0044a92a LEA EDX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44a92au; recomp_jump(c, 0x44a930u); return;
}

void fn_0044a930(X86 *RECOMP_CTX c) {
    {   /* 0044a930 PUSH 0x89b364 */
        uint32_t v_ = 0x89b364u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a930u; recomp_jump(c, 0x44a935u); return;
}

void fn_0044a935(X86 *RECOMP_CTX c) {
    {   /* 0044a935 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a935u; recomp_jump(c, 0x44a936u); return;
}

void fn_0044a936(X86 *RECOMP_CTX c) {
    {   /* 0044a936 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a938u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a936u; recomp_jump(c, 0x44a938u); return;
}

void fn_0044a938(X86 *RECOMP_CTX c) {
    {   /* 0044a938 ADD ESP,0x8 */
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
    c->eip = 0x44a938u; recomp_jump(c, 0x44a93bu); return;
}

void fn_0044a93b(X86 *RECOMP_CTX c) {
    {   /* 0044a93b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a93bu; recomp_jump(c, 0x44a93cu); return;
}

void fn_0044a93c(X86 *RECOMP_CTX c) {
    {   /* 0044a93c CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a941u);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a93cu; recomp_jump(c, 0x44a941u); return;
}

void fn_0044a941(X86 *RECOMP_CTX c) {
    {   /* 0044a941 ADD ESP,0x8 */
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
    c->eip = 0x44a941u; recomp_jump(c, 0x44a944u); return;
}

void fn_0044a944(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a944 MOV ECX,EAX */
    c->eip = 0x44a944u; recomp_jump(c, 0x44a946u); return;
}

void fn_0044a946(X86 *RECOMP_CTX c) {
    {   /* 0044a946 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a94cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a946u; recomp_jump(c, 0x44a94cu); return;
}

void fn_0044a94c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x87f3b0u);  /* 0044a94c MOV EAX,dword ptr [0x87f3b0] */
    c->eip = 0x44a94cu; recomp_jump(c, 0x44a951u); return;
}

void fn_0044a951(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0044a951 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x44a951u; recomp_jump(c, 0x44a954u); return;
}

void fn_0044a954(X86 *RECOMP_CTX c) {
    {   /* 0044a954 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a954u; recomp_jump(c, 0x44a955u); return;
}

void fn_0044a955(X86 *RECOMP_CTX c) {
    {   /* 0044a955 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a955u; recomp_jump(c, 0x44a956u); return;
}

void fn_0044a956(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff28u);  /* 0044a956 LEA EDX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44a956u; recomp_jump(c, 0x44a95cu); return;
}

void fn_0044a95c(X86 *RECOMP_CTX c) {
    {   /* 0044a95c PUSH 0x89b35c */
        uint32_t v_ = 0x89b35cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a95cu; recomp_jump(c, 0x44a961u); return;
}

void fn_0044a961(X86 *RECOMP_CTX c) {
    {   /* 0044a961 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a961u; recomp_jump(c, 0x44a962u); return;
}

void fn_0044a962(X86 *RECOMP_CTX c) {
    {   /* 0044a962 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a964u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a962u; recomp_jump(c, 0x44a964u); return;
}

void fn_0044a964(X86 *RECOMP_CTX c) {
    {   /* 0044a964 ADD ESP,0x8 */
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
    c->eip = 0x44a964u; recomp_jump(c, 0x44a967u); return;
}

void fn_0044a967(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a967 MOV ECX,EAX */
    c->eip = 0x44a967u; recomp_jump(c, 0x44a969u); return;
}

void fn_0044a969(X86 *RECOMP_CTX c) {
    {   /* 0044a969 CALL dword ptr [0x87f344] */
        uint32_t t_ = rd32(0x87f344u);
        c->r[4] -= 4; wr32(c->r[4], 0x44a96fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a969u; recomp_jump(c, 0x44a96fu); return;
}

void fn_0044a96f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a96f MOV ECX,EAX */
    c->eip = 0x44a96fu; recomp_jump(c, 0x44a971u); return;
}

void fn_0044a971(X86 *RECOMP_CTX c) {
    {   /* 0044a971 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a977u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a971u; recomp_jump(c, 0x44a977u); return;
}

void fn_0044a977(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x87f3b0u);  /* 0044a977 MOV EAX,dword ptr [0x87f3b0] */
    c->eip = 0x44a977u; recomp_jump(c, 0x44a97cu); return;
}

void fn_0044a97c(X86 *RECOMP_CTX c) {
    {   /* 0044a97c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a97cu; recomp_jump(c, 0x44a97du); return;
}

void fn_0044a97d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044a97d LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44a97du; recomp_jump(c, 0x44a983u); return;
}

void fn_0044a983(X86 *RECOMP_CTX c) {
    {   /* 0044a983 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a989u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a983u; recomp_jump(c, 0x44a989u); return;
}

void fn_0044a989(X86 *RECOMP_CTX c) {
    {   /* 0044a989 CMP dword ptr [EBX + 0x14],0x0 */
        uint32_t ad_ = (c->r[3] + 0x14u);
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
    c->eip = 0x44a989u; recomp_jump(c, 0x44a98du); return;
}

void fn_0044a98d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a98du; recomp_jump(c, 0x44a9b9u); return; }  /* 0044a98d JE 0x44a9b9 */
    c->eip = 0x44a98du; recomp_jump(c, 0x44a98fu); return;
}

void fn_0044a98f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x87f3b0u);  /* 0044a98f MOV ECX,dword ptr [0x87f3b0] */
    c->eip = 0x44a98fu; recomp_jump(c, 0x44a995u); return;
}

void fn_0044a995(X86 *RECOMP_CTX c) {
    {   /* 0044a995 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a995u; recomp_jump(c, 0x44a996u); return;
}

void fn_0044a996(X86 *RECOMP_CTX c) {
    {   /* 0044a996 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a996u; recomp_jump(c, 0x44a997u); return;
}

void fn_0044a997(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff28u);  /* 0044a997 LEA EDX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44a997u; recomp_jump(c, 0x44a99du); return;
}

void fn_0044a99d(X86 *RECOMP_CTX c) {
    {   /* 0044a99d PUSH 0x89b34c */
        uint32_t v_ = 0x89b34cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a99du; recomp_jump(c, 0x44a9a2u); return;
}

void fn_0044a9a2(X86 *RECOMP_CTX c) {
    {   /* 0044a9a2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a9a2u; recomp_jump(c, 0x44a9a3u); return;
}

void fn_0044a9a3(X86 *RECOMP_CTX c) {
    {   /* 0044a9a3 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a9a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a9a3u; recomp_jump(c, 0x44a9a5u); return;
}

void fn_0044a9a5(X86 *RECOMP_CTX c) {
    {   /* 0044a9a5 ADD ESP,0x8 */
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
    c->eip = 0x44a9a5u; recomp_jump(c, 0x44a9a8u); return;
}

void fn_0044a9a8(X86 *RECOMP_CTX c) {
    {   /* 0044a9a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a9a8u; recomp_jump(c, 0x44a9a9u); return;
}

void fn_0044a9a9(X86 *RECOMP_CTX c) {
    {   /* 0044a9a9 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a9aeu);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a9a9u; recomp_jump(c, 0x44a9aeu); return;
}

void fn_0044a9ae(X86 *RECOMP_CTX c) {
    {   /* 0044a9ae ADD ESP,0x8 */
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
    c->eip = 0x44a9aeu; recomp_jump(c, 0x44a9b1u); return;
}

void fn_0044a9b1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a9b1 MOV ECX,EAX */
    c->eip = 0x44a9b1u; recomp_jump(c, 0x44a9b3u); return;
}

void fn_0044a9b3(X86 *RECOMP_CTX c) {
    {   /* 0044a9b3 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a9b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a9b3u; recomp_jump(c, 0x44a9b9u); return;
}

void fn_0044a9b9(X86 *RECOMP_CTX c) {
    {   /* 0044a9b9 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    c->eip = 0x44a9b9u; recomp_jump(c, 0x44a9bdu); return;
}

void fn_0044a9bd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44a9bdu; recomp_jump(c, 0x44a9e8u); return; }  /* 0044a9bd JE 0x44a9e8 */
    c->eip = 0x44a9bdu; recomp_jump(c, 0x44a9bfu); return;
}

void fn_0044a9bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x87f3b0u);  /* 0044a9bf MOV EAX,dword ptr [0x87f3b0] */
    c->eip = 0x44a9bfu; recomp_jump(c, 0x44a9c4u); return;
}

void fn_0044a9c4(X86 *RECOMP_CTX c) {
    {   /* 0044a9c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a9c4u; recomp_jump(c, 0x44a9c5u); return;
}

void fn_0044a9c5(X86 *RECOMP_CTX c) {
    {   /* 0044a9c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a9c5u; recomp_jump(c, 0x44a9c6u); return;
}

void fn_0044a9c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044a9c6 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44a9c6u; recomp_jump(c, 0x44a9ccu); return;
}

void fn_0044a9cc(X86 *RECOMP_CTX c) {
    {   /* 0044a9cc PUSH 0x89b344 */
        uint32_t v_ = 0x89b344u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a9ccu; recomp_jump(c, 0x44a9d1u); return;
}

void fn_0044a9d1(X86 *RECOMP_CTX c) {
    {   /* 0044a9d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a9d1u; recomp_jump(c, 0x44a9d2u); return;
}

void fn_0044a9d2(X86 *RECOMP_CTX c) {
    {   /* 0044a9d2 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44a9d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a9d2u; recomp_jump(c, 0x44a9d4u); return;
}

void fn_0044a9d4(X86 *RECOMP_CTX c) {
    {   /* 0044a9d4 ADD ESP,0x8 */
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
    c->eip = 0x44a9d4u; recomp_jump(c, 0x44a9d7u); return;
}

void fn_0044a9d7(X86 *RECOMP_CTX c) {
    {   /* 0044a9d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a9d7u; recomp_jump(c, 0x44a9d8u); return;
}

void fn_0044a9d8(X86 *RECOMP_CTX c) {
    {   /* 0044a9d8 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a9ddu);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44a9d8u; recomp_jump(c, 0x44a9ddu); return;
}

void fn_0044a9dd(X86 *RECOMP_CTX c) {
    {   /* 0044a9dd ADD ESP,0x8 */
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
    c->eip = 0x44a9ddu; recomp_jump(c, 0x44a9e0u); return;
}

void fn_0044a9e0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044a9e0 MOV ECX,EAX */
    c->eip = 0x44a9e0u; recomp_jump(c, 0x44a9e2u); return;
}

void fn_0044a9e2(X86 *RECOMP_CTX c) {
    {   /* 0044a9e2 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a9e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a9e2u; recomp_jump(c, 0x44a9e8u); return;
}

void fn_0044a9e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x87f3b0u);  /* 0044a9e8 MOV EDX,dword ptr [0x87f3b0] */
    c->eip = 0x44a9e8u; recomp_jump(c, 0x44a9eeu); return;
}

void fn_0044a9ee(X86 *RECOMP_CTX c) {
    {   /* 0044a9ee PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44a9eeu; recomp_jump(c, 0x44a9efu); return;
}

void fn_0044a9ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044a9ef LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44a9efu; recomp_jump(c, 0x44a9f5u); return;
}

void fn_0044a9f5(X86 *RECOMP_CTX c) {
    {   /* 0044a9f5 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44a9fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44a9f5u; recomp_jump(c, 0x44a9fbu); return;
}

void fn_0044a9fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x978f14u);  /* 0044a9fb MOV ECX,dword ptr [0x978f14] */
    c->eip = 0x44a9fbu; recomp_jump(c, 0x44aa01u); return;
}

void fn_0044aa01(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0044aa01 MOV EAX,dword ptr [ECX] */
    c->eip = 0x44aa01u; recomp_jump(c, 0x44aa03u); return;
}

void fn_0044aa03(X86 *RECOMP_CTX c) {
    {   /* 0044aa03 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x44aa09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aa03u; recomp_jump(c, 0x44aa09u); return;
}

void fn_0044aa09(X86 *RECOMP_CTX c) {
    {   /* 0044aa09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aa09u; recomp_jump(c, 0x44aa0au); return;
}

void fn_0044aa0a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044aa0a LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44aa0au; recomp_jump(c, 0x44aa10u); return;
}

void fn_0044aa10(X86 *RECOMP_CTX c) {
    {   /* 0044aa10 PUSH 0x89b330 */
        uint32_t v_ = 0x89b330u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aa10u; recomp_jump(c, 0x44aa15u); return;
}

void fn_0044aa15(X86 *RECOMP_CTX c) {
    {   /* 0044aa15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aa15u; recomp_jump(c, 0x44aa16u); return;
}

void fn_0044aa16(X86 *RECOMP_CTX c) {
    {   /* 0044aa16 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44aa18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aa16u; recomp_jump(c, 0x44aa18u); return;
}

void fn_0044aa18(X86 *RECOMP_CTX c) {
    {   /* 0044aa18 ADD ESP,0x8 */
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
    c->eip = 0x44aa18u; recomp_jump(c, 0x44aa1bu); return;
}

void fn_0044aa1b(X86 *RECOMP_CTX c) {
    {   /* 0044aa1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aa1bu; recomp_jump(c, 0x44aa1cu); return;
}

void fn_0044aa1c(X86 *RECOMP_CTX c) {
    {   /* 0044aa1c CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44aa21u);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44aa1cu; recomp_jump(c, 0x44aa21u); return;
}

void fn_0044aa21(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x87f3b0u);  /* 0044aa21 MOV EDX,dword ptr [0x87f3b0] */
    c->eip = 0x44aa21u; recomp_jump(c, 0x44aa27u); return;
}

void fn_0044aa27(X86 *RECOMP_CTX c) {
    {   /* 0044aa27 ADD ESP,0x8 */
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
    c->eip = 0x44aa27u; recomp_jump(c, 0x44aa2au); return;
}

void fn_0044aa2a(X86 *RECOMP_CTX c) {
    {   /* 0044aa2a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aa2au; recomp_jump(c, 0x44aa2bu); return;
}

void fn_0044aa2b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044aa2b LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44aa2bu; recomp_jump(c, 0x44aa31u); return;
}

void fn_0044aa31(X86 *RECOMP_CTX c) {
    {   /* 0044aa31 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44aa37u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aa31u; recomp_jump(c, 0x44aa37u); return;
}

void fn_0044aa37(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0044aa37 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x44aa37u; recomp_jump(c, 0x44aa3au); return;
}

void fn_0044aa3a(X86 *RECOMP_CTX c) {
    {   /* 0044aa3a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44aa3au; recomp_jump(c, 0x44aa3cu); return;
}

void fn_0044aa3c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44aa3cu; recomp_jump(c, 0x44aae6u); return; }  /* 0044aa3c JE 0x44aae6 */
    c->eip = 0x44aa3cu; recomp_jump(c, 0x44aa42u); return;
}

void fn_0044aa42(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffe4cu);  /* 0044aa42 LEA EAX,dword ptr [EBP + -0x1b4] */
    c->eip = 0x44aa42u; recomp_jump(c, 0x44aa48u); return;
}

void fn_0044aa48(X86 *RECOMP_CTX c) {
    {   /* 0044aa48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aa48u; recomp_jump(c, 0x44aa49u); return;
}

void fn_0044aa49(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044aa49 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44aa49u; recomp_jump(c, 0x44aa4fu); return;
}

void fn_0044aa4f(X86 *RECOMP_CTX c) {
    {   /* 0044aa4f CALL dword ptr [0x87f340] */
        uint32_t t_ = rd32(0x87f340u);
        c->r[4] -= 4; wr32(c->r[4], 0x44aa55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aa4fu; recomp_jump(c, 0x44aa55u); return;
}

void fn_0044aa55(X86 *RECOMP_CTX c) {
    {   /* 0044aa55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aa55u; recomp_jump(c, 0x44aa56u); return;
}

void fn_0044aa56(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0044aa56 MOV ECX,ESI */
    c->eip = 0x44aa56u; recomp_jump(c, 0x44aa58u); return;
}

void fn_0044aa58(X86 *RECOMP_CTX c) {
    {   /* 0044aa58 CALL 0x449510 */
        c->r[4] -= 4; wr32(c->r[4], 0x44aa5du);
        recomp_call(c, 0x449510u);
    }
    c->eip = 0x44aa58u; recomp_jump(c, 0x44aa5du); return;
}

void fn_0044aa5d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 0044aa5d LEA ECX,dword ptr [EBP + -0x1b4] */
    c->eip = 0x44aa5du; recomp_jump(c, 0x44aa63u); return;
}

void fn_0044aa63(X86 *RECOMP_CTX c) {
    {   /* 0044aa63 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44aa69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aa63u; recomp_jump(c, 0x44aa69u); return;
}

void fn_0044aa69(X86 *RECOMP_CTX c) {
    {   /* 0044aa69 CMP byte ptr [ESI + 0x5],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5u);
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
    c->eip = 0x44aa69u; recomp_jump(c, 0x44aa6du); return;
}

void fn_0044aa6d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44aa6du; recomp_jump(c, 0x44aa7du); return; }  /* 0044aa6d JE 0x44aa7d */
    c->eip = 0x44aa6du; recomp_jump(c, 0x44aa6fu); return;
}

void fn_0044aa6f(X86 *RECOMP_CTX c) {
    {   /* 0044aa6f CMP byte ptr [ESI + 0x6],0x0 */
        uint32_t ad_ = (c->r[6] + 0x6u);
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
    c->eip = 0x44aa6fu; recomp_jump(c, 0x44aa73u); return;
}

void fn_0044aa73(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44aa73u; recomp_jump(c, 0x44aaa8u); return; }  /* 0044aa73 JE 0x44aaa8 */
    c->eip = 0x44aa73u; recomp_jump(c, 0x44aa75u); return;
}

void fn_0044aa75(X86 *RECOMP_CTX c) {
    {   /* 0044aa75 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aa75u; recomp_jump(c, 0x44aa77u); return;
}

void fn_0044aa77(X86 *RECOMP_CTX c) {
    {   /* 0044aa77 CALL dword ptr [0x87f5fc] */
        uint32_t t_ = rd32(0x87f5fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x44aa7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aa77u; recomp_jump(c, 0x44aa7du); return;
}

void fn_0044aa7d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0044aa7d MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x44aa7du; recomp_jump(c, 0x44aa80u); return;
}

void fn_0044aa80(X86 *RECOMP_CTX c) {
    {   /* 0044aa80 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aa80u; recomp_jump(c, 0x44aa81u); return;
}

void fn_0044aa81(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffd88u);  /* 0044aa81 LEA EDX,dword ptr [EBP + -0x278] */
    c->eip = 0x44aa81u; recomp_jump(c, 0x44aa87u); return;
}

void fn_0044aa87(X86 *RECOMP_CTX c) {
    {   /* 0044aa87 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aa87u; recomp_jump(c, 0x44aa88u); return;
}

void fn_0044aa88(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044aa88 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44aa88u; recomp_jump(c, 0x44aa8eu); return;
}

void fn_0044aa8e(X86 *RECOMP_CTX c) {
    {   /* 0044aa8e CALL dword ptr [0x87f340] */
        uint32_t t_ = rd32(0x87f340u);
        c->r[4] -= 4; wr32(c->r[4], 0x44aa94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aa8eu; recomp_jump(c, 0x44aa94u); return;
}

void fn_0044aa94(X86 *RECOMP_CTX c) {
    {   /* 0044aa94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aa94u; recomp_jump(c, 0x44aa95u); return;
}

void fn_0044aa95(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0044aa95 MOV ECX,ESI */
    c->eip = 0x44aa95u; recomp_jump(c, 0x44aa97u); return;
}

void fn_0044aa97(X86 *RECOMP_CTX c) {
    {   /* 0044aa97 CALL 0x44a060 */
        c->r[4] -= 4; wr32(c->r[4], 0x44aa9cu);
        recomp_call(c, 0x44a060u);
    }
    c->eip = 0x44aa97u; recomp_jump(c, 0x44aa9cu); return;
}

void fn_0044aa9c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd88u);  /* 0044aa9c LEA ECX,dword ptr [EBP + -0x278] */
    c->eip = 0x44aa9cu; recomp_jump(c, 0x44aaa2u); return;
}

void fn_0044aaa2(X86 *RECOMP_CTX c) {
    {   /* 0044aaa2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44aaa8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aaa2u; recomp_jump(c, 0x44aaa8u); return;
}

void fn_0044aaa8(X86 *RECOMP_CTX c) {
    {   /* 0044aaa8 CMP byte ptr [0x9a4b14],0x0 */
        uint32_t ad_ = 0x9a4b14u;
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
    c->eip = 0x44aaa8u; recomp_jump(c, 0x44aaafu); return;
}

void fn_0044aaaf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44aaafu; recomp_jump(c, 0x44aae6u); return; }  /* 0044aaaf JE 0x44aae6 */
    c->eip = 0x44aaafu; recomp_jump(c, 0x44aab1u); return;
}

void fn_0044aab1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffe14u);  /* 0044aab1 LEA EAX,dword ptr [EBP + -0x1ec] */
    c->eip = 0x44aab1u; recomp_jump(c, 0x44aab7u); return;
}

void fn_0044aab7(X86 *RECOMP_CTX c) {
    {   /* 0044aab7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aab7u; recomp_jump(c, 0x44aab8u); return;
}

void fn_0044aab8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffc88u);  /* 0044aab8 LEA ECX,dword ptr [EBP + -0x378] */
    c->eip = 0x44aab8u; recomp_jump(c, 0x44aabeu); return;
}

void fn_0044aabe(X86 *RECOMP_CTX c) {
    {   /* 0044aabe CALL dword ptr [0x87f340] */
        uint32_t t_ = rd32(0x87f340u);
        c->r[4] -= 4; wr32(c->r[4], 0x44aac4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aabeu; recomp_jump(c, 0x44aac4u); return;
}

void fn_0044aac4(X86 *RECOMP_CTX c) {
    {   /* 0044aac4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aac4u; recomp_jump(c, 0x44aac5u); return;
}

void fn_0044aac5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0044aac5 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x44aac5u; recomp_jump(c, 0x44aac8u); return;
}

void fn_0044aac8(X86 *RECOMP_CTX c) {
    {   /* 0044aac8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aac8u; recomp_jump(c, 0x44aac9u); return;
}

void fn_0044aac9(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a4b1cu;  /* 0044aac9 MOV ECX,0x9a4b1c */
    c->eip = 0x44aac9u; recomp_jump(c, 0x44aaceu); return;
}

void fn_0044aace(X86 *RECOMP_CTX c) {
    {   /* 0044aace CALL 0x406ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x44aad3u);
        recomp_call(c, 0x406ff0u);
    }
    c->eip = 0x44aaceu; recomp_jump(c, 0x44aad3u); return;
}

void fn_0044aad3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe14u);  /* 0044aad3 LEA ECX,dword ptr [EBP + -0x1ec] */
    c->eip = 0x44aad3u; recomp_jump(c, 0x44aad9u); return;
}

void fn_0044aad9(X86 *RECOMP_CTX c) {
    {   /* 0044aad9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44aadfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aad9u; recomp_jump(c, 0x44aadfu); return;
}

void fn_0044aadf(X86 *RECOMP_CTX c) {
    wr8(0x9a4b14u, (uint8_t)(0x0u));  /* 0044aadf MOV byte ptr [0x9a4b14],0x0 */
    c->eip = 0x44aadfu; recomp_jump(c, 0x44aae6u); return;
}

void fn_0044aae6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 0044aae6 LEA ECX,dword ptr [EBP + -0x144] */
    c->eip = 0x44aae6u; recomp_jump(c, 0x44aaecu); return;
}

void fn_0044aaec(X86 *RECOMP_CTX c) {
    {   /* 0044aaec CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44aaf2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aaecu; recomp_jump(c, 0x44aaf2u); return;
}

void fn_0044aaf2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 0044aaf2 LEA ECX,dword ptr [EBP + -0xf4] */
    c->eip = 0x44aaf2u; recomp_jump(c, 0x44aaf8u); return;
}

void fn_0044aaf8(X86 *RECOMP_CTX c) {
    {   /* 0044aaf8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44aafeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aaf8u; recomp_jump(c, 0x44aafeu); return;
}

void fn_0044aafe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044aafe LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44aafeu; recomp_jump(c, 0x44ab04u); return;
}

void fn_0044ab04(X86 *RECOMP_CTX c) {
    {   /* 0044ab04 CALL dword ptr [0x87f33c] */
        uint32_t t_ = rd32(0x87f33cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44ab0au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ab04u; recomp_jump(c, 0x44ab0au); return;
}

void fn_0044ab0a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffc88u);  /* 0044ab0a LEA ECX,dword ptr [EBP + -0x378] */
    c->eip = 0x44ab0au; recomp_jump(c, 0x44ab10u); return;
}

void fn_0044ab10(X86 *RECOMP_CTX c) {
    c->eip = 0x44ab10u; recomp_jump(c, 0x44ad5fu); return;  /* 0044ab10 JMP 0x44ad5f */
}

void fn_0044ab15(X86 *RECOMP_CTX c) {
    {   /* 0044ab15 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab15u; recomp_jump(c, 0x44ab17u); return;
}

void fn_0044ab17(X86 *RECOMP_CTX c) {
    {   /* 0044ab17 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab17u; recomp_jump(c, 0x44ab19u); return;
}

void fn_0044ab19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044ab19 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44ab19u; recomp_jump(c, 0x44ab1fu); return;
}

void fn_0044ab1f(X86 *RECOMP_CTX c) {
    {   /* 0044ab1f CALL dword ptr [0x87f348] */
        uint32_t t_ = rd32(0x87f348u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ab25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ab1fu; recomp_jump(c, 0x44ab25u); return;
}

void fn_0044ab25(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x87f3b0u);  /* 0044ab25 MOV EDX,dword ptr [0x87f3b0] */
    c->eip = 0x44ab25u; recomp_jump(c, 0x44ab2bu); return;
}

void fn_0044ab2b(X86 *RECOMP_CTX c) {
    {   /* 0044ab2b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab2bu; recomp_jump(c, 0x44ab2cu); return;
}

void fn_0044ab2c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0044ab2c MOV EAX,EDX */
    c->eip = 0x44ab2cu; recomp_jump(c, 0x44ab2eu); return;
}

void fn_0044ab2e(X86 *RECOMP_CTX c) {
    {   /* 0044ab2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab2eu; recomp_jump(c, 0x44ab2fu); return;
}

void fn_0044ab2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044ab2f LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44ab2fu; recomp_jump(c, 0x44ab35u); return;
}

void fn_0044ab35(X86 *RECOMP_CTX c) {
    {   /* 0044ab35 PUSH 0x89b3ac */
        uint32_t v_ = 0x89b3acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab35u; recomp_jump(c, 0x44ab3au); return;
}

void fn_0044ab3a(X86 *RECOMP_CTX c) {
    {   /* 0044ab3a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab3au; recomp_jump(c, 0x44ab3bu); return;
}

void fn_0044ab3b(X86 *RECOMP_CTX c) {
    {   /* 0044ab3b CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44ab3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ab3bu; recomp_jump(c, 0x44ab3du); return;
}

void fn_0044ab3d(X86 *RECOMP_CTX c) {
    {   /* 0044ab3d ADD ESP,0x8 */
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
    c->eip = 0x44ab3du; recomp_jump(c, 0x44ab40u); return;
}

void fn_0044ab40(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044ab40 MOV ECX,EAX */
    c->eip = 0x44ab40u; recomp_jump(c, 0x44ab42u); return;
}

void fn_0044ab42(X86 *RECOMP_CTX c) {
    {   /* 0044ab42 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44ab48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ab42u; recomp_jump(c, 0x44ab48u); return;
}

void fn_0044ab48(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044ab48 MOV ECX,EAX */
    c->eip = 0x44ab48u; recomp_jump(c, 0x44ab4au); return;
}

void fn_0044ab4a(X86 *RECOMP_CTX c) {
    {   /* 0044ab4a CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44ab50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ab4au; recomp_jump(c, 0x44ab50u); return;
}

void fn_0044ab50(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x87f3b0u);  /* 0044ab50 MOV EDX,dword ptr [0x87f3b0] */
    c->eip = 0x44ab50u; recomp_jump(c, 0x44ab56u); return;
}

void fn_0044ab56(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0044ab56 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x44ab56u; recomp_jump(c, 0x44ab59u); return;
}

void fn_0044ab59(X86 *RECOMP_CTX c) {
    {   /* 0044ab59 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab59u; recomp_jump(c, 0x44ab5au); return;
}

void fn_0044ab5a(X86 *RECOMP_CTX c) {
    {   /* 0044ab5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab5au; recomp_jump(c, 0x44ab5bu); return;
}

void fn_0044ab5b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044ab5b LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44ab5bu; recomp_jump(c, 0x44ab61u); return;
}

void fn_0044ab61(X86 *RECOMP_CTX c) {
    {   /* 0044ab61 PUSH 0x89b36c */
        uint32_t v_ = 0x89b36cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab61u; recomp_jump(c, 0x44ab66u); return;
}

void fn_0044ab66(X86 *RECOMP_CTX c) {
    {   /* 0044ab66 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab66u; recomp_jump(c, 0x44ab67u); return;
}

void fn_0044ab67(X86 *RECOMP_CTX c) {
    {   /* 0044ab67 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44ab69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ab67u; recomp_jump(c, 0x44ab69u); return;
}

void fn_0044ab69(X86 *RECOMP_CTX c) {
    {   /* 0044ab69 ADD ESP,0x8 */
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
    c->eip = 0x44ab69u; recomp_jump(c, 0x44ab6cu); return;
}

void fn_0044ab6c(X86 *RECOMP_CTX c) {
    {   /* 0044ab6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab6cu; recomp_jump(c, 0x44ab6du); return;
}

void fn_0044ab6d(X86 *RECOMP_CTX c) {
    {   /* 0044ab6d CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44ab72u);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44ab6du; recomp_jump(c, 0x44ab72u); return;
}

void fn_0044ab72(X86 *RECOMP_CTX c) {
    {   /* 0044ab72 ADD ESP,0x8 */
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
    c->eip = 0x44ab72u; recomp_jump(c, 0x44ab75u); return;
}

void fn_0044ab75(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044ab75 MOV ECX,EAX */
    c->eip = 0x44ab75u; recomp_jump(c, 0x44ab77u); return;
}

void fn_0044ab77(X86 *RECOMP_CTX c) {
    {   /* 0044ab77 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44ab7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ab77u; recomp_jump(c, 0x44ab7du); return;
}

void fn_0044ab7d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x87f3b0u);  /* 0044ab7d MOV EDX,dword ptr [0x87f3b0] */
    c->eip = 0x44ab7du; recomp_jump(c, 0x44ab83u); return;
}

void fn_0044ab83(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 0044ab83 MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x44ab83u; recomp_jump(c, 0x44ab86u); return;
}

void fn_0044ab86(X86 *RECOMP_CTX c) {
    {   /* 0044ab86 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab86u; recomp_jump(c, 0x44ab87u); return;
}

void fn_0044ab87(X86 *RECOMP_CTX c) {
    {   /* 0044ab87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab87u; recomp_jump(c, 0x44ab88u); return;
}

void fn_0044ab88(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044ab88 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44ab88u; recomp_jump(c, 0x44ab8eu); return;
}

void fn_0044ab8e(X86 *RECOMP_CTX c) {
    {   /* 0044ab8e PUSH 0x89b364 */
        uint32_t v_ = 0x89b364u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab8eu; recomp_jump(c, 0x44ab93u); return;
}

void fn_0044ab93(X86 *RECOMP_CTX c) {
    {   /* 0044ab93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab93u; recomp_jump(c, 0x44ab94u); return;
}

void fn_0044ab94(X86 *RECOMP_CTX c) {
    {   /* 0044ab94 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44ab96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ab94u; recomp_jump(c, 0x44ab96u); return;
}

void fn_0044ab96(X86 *RECOMP_CTX c) {
    {   /* 0044ab96 ADD ESP,0x8 */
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
    c->eip = 0x44ab96u; recomp_jump(c, 0x44ab99u); return;
}

void fn_0044ab99(X86 *RECOMP_CTX c) {
    {   /* 0044ab99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ab99u; recomp_jump(c, 0x44ab9au); return;
}

void fn_0044ab9a(X86 *RECOMP_CTX c) {
    {   /* 0044ab9a CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44ab9fu);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44ab9au; recomp_jump(c, 0x44ab9fu); return;
}

void fn_0044ab9f(X86 *RECOMP_CTX c) {
    {   /* 0044ab9f ADD ESP,0x8 */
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
    c->eip = 0x44ab9fu; recomp_jump(c, 0x44aba2u); return;
}

void fn_0044aba2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044aba2 MOV ECX,EAX */
    c->eip = 0x44aba2u; recomp_jump(c, 0x44aba4u); return;
}

void fn_0044aba4(X86 *RECOMP_CTX c) {
    {   /* 0044aba4 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44abaau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aba4u; recomp_jump(c, 0x44abaau); return;
}

void fn_0044abaa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x87f3b0u);  /* 0044abaa MOV EDX,dword ptr [0x87f3b0] */
    c->eip = 0x44abaau; recomp_jump(c, 0x44abb0u); return;
}

void fn_0044abb0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0044abb0 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x44abb0u; recomp_jump(c, 0x44abb3u); return;
}

void fn_0044abb3(X86 *RECOMP_CTX c) {
    {   /* 0044abb3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44abb3u; recomp_jump(c, 0x44abb4u); return;
}

void fn_0044abb4(X86 *RECOMP_CTX c) {
    {   /* 0044abb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44abb4u; recomp_jump(c, 0x44abb5u); return;
}

void fn_0044abb5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044abb5 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44abb5u; recomp_jump(c, 0x44abbbu); return;
}

void fn_0044abbb(X86 *RECOMP_CTX c) {
    {   /* 0044abbb PUSH 0x89b35c */
        uint32_t v_ = 0x89b35cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44abbbu; recomp_jump(c, 0x44abc0u); return;
}

void fn_0044abc0(X86 *RECOMP_CTX c) {
    {   /* 0044abc0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44abc0u; recomp_jump(c, 0x44abc1u); return;
}

void fn_0044abc1(X86 *RECOMP_CTX c) {
    {   /* 0044abc1 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44abc3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44abc1u; recomp_jump(c, 0x44abc3u); return;
}

void fn_0044abc3(X86 *RECOMP_CTX c) {
    {   /* 0044abc3 ADD ESP,0x8 */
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
    c->eip = 0x44abc3u; recomp_jump(c, 0x44abc6u); return;
}

void fn_0044abc6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044abc6 MOV ECX,EAX */
    c->eip = 0x44abc6u; recomp_jump(c, 0x44abc8u); return;
}

void fn_0044abc8(X86 *RECOMP_CTX c) {
    {   /* 0044abc8 CALL dword ptr [0x87f344] */
        uint32_t t_ = rd32(0x87f344u);
        c->r[4] -= 4; wr32(c->r[4], 0x44abceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44abc8u; recomp_jump(c, 0x44abceu); return;
}

void fn_0044abce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044abce MOV ECX,EAX */
    c->eip = 0x44abceu; recomp_jump(c, 0x44abd0u); return;
}

void fn_0044abd0(X86 *RECOMP_CTX c) {
    {   /* 0044abd0 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44abd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44abd0u; recomp_jump(c, 0x44abd6u); return;
}

void fn_0044abd6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x87f3b0u);  /* 0044abd6 MOV EDX,dword ptr [0x87f3b0] */
    c->eip = 0x44abd6u; recomp_jump(c, 0x44abdcu); return;
}

void fn_0044abdc(X86 *RECOMP_CTX c) {
    {   /* 0044abdc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44abdcu; recomp_jump(c, 0x44abddu); return;
}

void fn_0044abdd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044abdd LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44abddu; recomp_jump(c, 0x44abe3u); return;
}

void fn_0044abe3(X86 *RECOMP_CTX c) {
    {   /* 0044abe3 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44abe9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44abe3u; recomp_jump(c, 0x44abe9u); return;
}

void fn_0044abe9(X86 *RECOMP_CTX c) {
    {   /* 0044abe9 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    c->eip = 0x44abe9u; recomp_jump(c, 0x44abedu); return;
}

void fn_0044abed(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44abedu; recomp_jump(c, 0x44ac18u); return; }  /* 0044abed JE 0x44ac18 */
    c->eip = 0x44abedu; recomp_jump(c, 0x44abefu); return;
}

void fn_0044abef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x87f3b0u);  /* 0044abef MOV EAX,dword ptr [0x87f3b0] */
    c->eip = 0x44abefu; recomp_jump(c, 0x44abf4u); return;
}

void fn_0044abf4(X86 *RECOMP_CTX c) {
    {   /* 0044abf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44abf4u; recomp_jump(c, 0x44abf5u); return;
}

void fn_0044abf5(X86 *RECOMP_CTX c) {
    {   /* 0044abf5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44abf5u; recomp_jump(c, 0x44abf6u); return;
}

void fn_0044abf6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044abf6 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44abf6u; recomp_jump(c, 0x44abfcu); return;
}

void fn_0044abfc(X86 *RECOMP_CTX c) {
    {   /* 0044abfc PUSH 0x89b344 */
        uint32_t v_ = 0x89b344u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44abfcu; recomp_jump(c, 0x44ac01u); return;
}

void fn_0044ac01(X86 *RECOMP_CTX c) {
    {   /* 0044ac01 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac01u; recomp_jump(c, 0x44ac02u); return;
}

void fn_0044ac02(X86 *RECOMP_CTX c) {
    {   /* 0044ac02 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44ac04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ac02u; recomp_jump(c, 0x44ac04u); return;
}

void fn_0044ac04(X86 *RECOMP_CTX c) {
    {   /* 0044ac04 ADD ESP,0x8 */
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
    c->eip = 0x44ac04u; recomp_jump(c, 0x44ac07u); return;
}

void fn_0044ac07(X86 *RECOMP_CTX c) {
    {   /* 0044ac07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac07u; recomp_jump(c, 0x44ac08u); return;
}

void fn_0044ac08(X86 *RECOMP_CTX c) {
    {   /* 0044ac08 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44ac0du);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44ac08u; recomp_jump(c, 0x44ac0du); return;
}

void fn_0044ac0d(X86 *RECOMP_CTX c) {
    {   /* 0044ac0d ADD ESP,0x8 */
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
    c->eip = 0x44ac0du; recomp_jump(c, 0x44ac10u); return;
}

void fn_0044ac10(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044ac10 MOV ECX,EAX */
    c->eip = 0x44ac10u; recomp_jump(c, 0x44ac12u); return;
}

void fn_0044ac12(X86 *RECOMP_CTX c) {
    {   /* 0044ac12 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44ac18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ac12u; recomp_jump(c, 0x44ac18u); return;
}

void fn_0044ac18(X86 *RECOMP_CTX c) {
    {   /* 0044ac18 CMP dword ptr [EBX + 0x14],0x0 */
        uint32_t ad_ = (c->r[3] + 0x14u);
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
    c->eip = 0x44ac18u; recomp_jump(c, 0x44ac1cu); return;
}

void fn_0044ac1c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44ac1cu; recomp_jump(c, 0x44acdbu); return; }  /* 0044ac1c JE 0x44acdb */
    c->eip = 0x44ac1cu; recomp_jump(c, 0x44ac22u); return;
}

void fn_0044ac22(X86 *RECOMP_CTX c) {
    {   /* 0044ac22 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac22u; recomp_jump(c, 0x44ac24u); return;
}

void fn_0044ac24(X86 *RECOMP_CTX c) {
    {   /* 0044ac24 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac24u; recomp_jump(c, 0x44ac26u); return;
}

void fn_0044ac26(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0x1bu);  /* 0044ac26 LEA EDX,dword ptr [EBP + 0x1b] */
    c->eip = 0x44ac26u; recomp_jump(c, 0x44ac29u); return;
}

void fn_0044ac29(X86 *RECOMP_CTX c) {
    {   /* 0044ac29 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac29u; recomp_jump(c, 0x44ac2au); return;
}

void fn_0044ac2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0044ac2a MOV ECX,EBX */
    c->eip = 0x44ac2au; recomp_jump(c, 0x44ac2cu); return;
}

void fn_0044ac2c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x1bu), (uint8_t)(0xau));  /* 0044ac2c MOV byte ptr [EBP + 0x1b],0xa */
    c->eip = 0x44ac2cu; recomp_jump(c, 0x44ac30u); return;
}

void fn_0044ac30(X86 *RECOMP_CTX c) {
    {   /* 0044ac30 CALL dword ptr [0x87f368] */
        uint32_t t_ = rd32(0x87f368u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ac36u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ac30u; recomp_jump(c, 0x44ac36u); return;
}

void fn_0044ac36(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x87f3b0u);  /* 0044ac36 MOV ECX,dword ptr [0x87f3b0] */
    c->eip = 0x44ac36u; recomp_jump(c, 0x44ac3cu); return;
}

void fn_0044ac3c(X86 *RECOMP_CTX c) {
    {   /* 0044ac3c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac3cu; recomp_jump(c, 0x44ac3du); return;
}

void fn_0044ac3d(X86 *RECOMP_CTX c) {
    {   /* 0044ac3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac3du; recomp_jump(c, 0x44ac3eu); return;
}

void fn_0044ac3e(X86 *RECOMP_CTX c) {
    {   /* 0044ac3e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac3eu; recomp_jump(c, 0x44ac40u); return;
}

void fn_0044ac40(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffda4u);  /* 0044ac40 LEA EDX,dword ptr [EBP + -0x25c] */
    c->eip = 0x44ac40u; recomp_jump(c, 0x44ac46u); return;
}

void fn_0044ac46(X86 *RECOMP_CTX c) {
    {   /* 0044ac46 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac46u; recomp_jump(c, 0x44ac47u); return;
}

void fn_0044ac47(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0044ac47 MOV ECX,EBX */
    c->eip = 0x44ac47u; recomp_jump(c, 0x44ac49u); return;
}

void fn_0044ac49(X86 *RECOMP_CTX c) {
    {   /* 0044ac49 CALL dword ptr [0x87f370] */
        uint32_t t_ = rd32(0x87f370u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ac4fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ac49u; recomp_jump(c, 0x44ac4fu); return;
}

void fn_0044ac4f(X86 *RECOMP_CTX c) {
    {   /* 0044ac4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac4fu; recomp_jump(c, 0x44ac50u); return;
}

void fn_0044ac50(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 0044ac50 LEA EAX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44ac50u; recomp_jump(c, 0x44ac56u); return;
}

void fn_0044ac56(X86 *RECOMP_CTX c) {
    {   /* 0044ac56 PUSH 0x89b328 */
        uint32_t v_ = 0x89b328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac56u; recomp_jump(c, 0x44ac5bu); return;
}

void fn_0044ac5b(X86 *RECOMP_CTX c) {
    {   /* 0044ac5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac5bu; recomp_jump(c, 0x44ac5cu); return;
}

void fn_0044ac5c(X86 *RECOMP_CTX c) {
    {   /* 0044ac5c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44ac5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ac5cu; recomp_jump(c, 0x44ac5eu); return;
}

void fn_0044ac5e(X86 *RECOMP_CTX c) {
    {   /* 0044ac5e ADD ESP,0x8 */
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
    c->eip = 0x44ac5eu; recomp_jump(c, 0x44ac61u); return;
}

void fn_0044ac61(X86 *RECOMP_CTX c) {
    {   /* 0044ac61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac61u; recomp_jump(c, 0x44ac62u); return;
}

void fn_0044ac62(X86 *RECOMP_CTX c) {
    {   /* 0044ac62 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44ac67u);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44ac62u; recomp_jump(c, 0x44ac67u); return;
}

void fn_0044ac67(X86 *RECOMP_CTX c) {
    {   /* 0044ac67 ADD ESP,0x8 */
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
    c->eip = 0x44ac67u; recomp_jump(c, 0x44ac6au); return;
}

void fn_0044ac6a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0044ac6a MOV ECX,EAX */
    c->eip = 0x44ac6au; recomp_jump(c, 0x44ac6cu); return;
}

void fn_0044ac6c(X86 *RECOMP_CTX c) {
    {   /* 0044ac6c CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44ac72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ac6cu; recomp_jump(c, 0x44ac72u); return;
}

void fn_0044ac72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffda4u);  /* 0044ac72 LEA ECX,dword ptr [EBP + -0x25c] */
    c->eip = 0x44ac72u; recomp_jump(c, 0x44ac78u); return;
}

void fn_0044ac78(X86 *RECOMP_CTX c) {
    {   /* 0044ac78 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ac7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ac78u; recomp_jump(c, 0x44ac7eu); return;
}

void fn_0044ac7e(X86 *RECOMP_CTX c) {
    {   /* 0044ac7e CMP dword ptr [EBX + 0x14],0x0 */
        uint32_t ad_ = (c->r[3] + 0x14u);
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
    c->eip = 0x44ac7eu; recomp_jump(c, 0x44ac82u); return;
}

void fn_0044ac82(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44ac82u; recomp_jump(c, 0x44acdbu); return; }  /* 0044ac82 JE 0x44acdb */
    c->eip = 0x44ac82u; recomp_jump(c, 0x44ac84u); return;
}

void fn_0044ac84(X86 *RECOMP_CTX c) {
    {   /* 0044ac84 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac84u; recomp_jump(c, 0x44ac86u); return;
}

void fn_0044ac86(X86 *RECOMP_CTX c) {
    {   /* 0044ac86 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac86u; recomp_jump(c, 0x44ac88u); return;
}

void fn_0044ac88(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x1bu);  /* 0044ac88 LEA ECX,dword ptr [EBP + 0x1b] */
    c->eip = 0x44ac88u; recomp_jump(c, 0x44ac8bu); return;
}

void fn_0044ac8b(X86 *RECOMP_CTX c) {
    {   /* 0044ac8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ac8bu; recomp_jump(c, 0x44ac8cu); return;
}

void fn_0044ac8c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0044ac8c MOV ECX,EBX */
    c->eip = 0x44ac8cu; recomp_jump(c, 0x44ac8eu); return;
}

void fn_0044ac8e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x1bu), (uint8_t)(0xau));  /* 0044ac8e MOV byte ptr [EBP + 0x1b],0xa */
    c->eip = 0x44ac8eu; recomp_jump(c, 0x44ac92u); return;
}

void fn_0044ac92(X86 *RECOMP_CTX c) {
    {   /* 0044ac92 CALL dword ptr [0x87f368] */
        uint32_t t_ = rd32(0x87f368u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ac98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ac92u; recomp_jump(c, 0x44ac98u); return;
}

void fn_0044ac98(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x87f27cu);  /* 0044ac98 MOV EDX,dword ptr [0x87f27c] */
    c->eip = 0x44ac98u; recomp_jump(c, 0x44ac9eu); return;
}

void fn_0044ac9e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[2]);  /* 0044ac9e MOV ECX,dword ptr [EDX] */
    c->eip = 0x44ac9eu; recomp_jump(c, 0x44aca0u); return;
}

void fn_0044aca0(X86 *RECOMP_CTX c) {
    {   /* 0044aca0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aca0u; recomp_jump(c, 0x44aca1u); return;
}

void fn_0044aca1(X86 *RECOMP_CTX c) {
    {   /* 0044aca1 ADD EAX,0x1 */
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
    c->eip = 0x44aca1u; recomp_jump(c, 0x44aca4u); return;
}

void fn_0044aca4(X86 *RECOMP_CTX c) {
    {   /* 0044aca4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44aca4u; recomp_jump(c, 0x44aca5u); return;
}

void fn_0044aca5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffe84u);  /* 0044aca5 LEA EDX,dword ptr [EBP + -0x17c] */
    c->eip = 0x44aca5u; recomp_jump(c, 0x44acabu); return;
}

void fn_0044acab(X86 *RECOMP_CTX c) {
    {   /* 0044acab PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44acabu; recomp_jump(c, 0x44acacu); return;
}

void fn_0044acac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0044acac MOV ECX,EBX */
    c->eip = 0x44acacu; recomp_jump(c, 0x44acaeu); return;
}

void fn_0044acae(X86 *RECOMP_CTX c) {
    {   /* 0044acae CALL dword ptr [0x87f370] */
        uint32_t t_ = rd32(0x87f370u);
        c->r[4] -= 4; wr32(c->r[4], 0x44acb4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44acaeu; recomp_jump(c, 0x44acb4u); return;
}

void fn_0044acb4(X86 *RECOMP_CTX c) {
    {   /* 0044acb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44acb4u; recomp_jump(c, 0x44acb5u); return;
}

void fn_0044acb5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 0044acb5 LEA EAX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44acb5u; recomp_jump(c, 0x44acbbu); return;
}

void fn_0044acbb(X86 *RECOMP_CTX c) {
    {   /* 0044acbb PUSH 0x89b318 */
        uint32_t v_ = 0x89b318u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44acbbu; recomp_jump(c, 0x44acc0u); return;
}

void fn_0044acc0(X86 *RECOMP_CTX c) {
    {   /* 0044acc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44acc0u; recomp_jump(c, 0x44acc1u); return;
}

void fn_0044acc1(X86 *RECOMP_CTX c) {
    {   /* 0044acc1 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x44acc3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44acc1u; recomp_jump(c, 0x44acc3u); return;
}

void fn_0044acc3(X86 *RECOMP_CTX c) {
    {   /* 0044acc3 ADD ESP,0x8 */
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
    c->eip = 0x44acc3u; recomp_jump(c, 0x44acc6u); return;
}

void fn_0044acc6(X86 *RECOMP_CTX c) {
    {   /* 0044acc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44acc6u; recomp_jump(c, 0x44acc7u); return;
}

void fn_0044acc7(X86 *RECOMP_CTX c) {
    {   /* 0044acc7 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x44acccu);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x44acc7u; recomp_jump(c, 0x44acccu); return;
}

void fn_0044accc(X86 *RECOMP_CTX c) {
    {   /* 0044accc ADD ESP,0x8 */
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
    c->eip = 0x44acccu; recomp_jump(c, 0x44accfu); return;
}

void fn_0044accf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 0044accf LEA ECX,dword ptr [EBP + -0x17c] */
    c->eip = 0x44accfu; recomp_jump(c, 0x44acd5u); return;
}

void fn_0044acd5(X86 *RECOMP_CTX c) {
    {   /* 0044acd5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44acdbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44acd5u; recomp_jump(c, 0x44acdbu); return;
}

void fn_0044acdb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x87f3b0u);  /* 0044acdb MOV ECX,dword ptr [0x87f3b0] */
    c->eip = 0x44acdbu; recomp_jump(c, 0x44ace1u); return;
}

void fn_0044ace1(X86 *RECOMP_CTX c) {
    {   /* 0044ace1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ace1u; recomp_jump(c, 0x44ace2u); return;
}

void fn_0044ace2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044ace2 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44ace2u; recomp_jump(c, 0x44ace8u); return;
}

void fn_0044ace8(X86 *RECOMP_CTX c) {
    {   /* 0044ace8 CALL dword ptr [0x87f3ac] */
        uint32_t t_ = rd32(0x87f3acu);
        c->r[4] -= 4; wr32(c->r[4], 0x44aceeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ace8u; recomp_jump(c, 0x44aceeu); return;
}

void fn_0044acee(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0044acee MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x44aceeu; recomp_jump(c, 0x44acf1u); return;
}

void fn_0044acf1(X86 *RECOMP_CTX c) {
    {   /* 0044acf1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x44acf1u; recomp_jump(c, 0x44acf3u); return;
}

void fn_0044acf3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44acf3u; recomp_jump(c, 0x44ad59u); return; }  /* 0044acf3 JE 0x44ad59 */
    c->eip = 0x44acf3u; recomp_jump(c, 0x44acf5u); return;
}

void fn_0044acf5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffe68u);  /* 0044acf5 LEA EDX,dword ptr [EBP + -0x198] */
    c->eip = 0x44acf5u; recomp_jump(c, 0x44acfbu); return;
}

void fn_0044acfb(X86 *RECOMP_CTX c) {
    {   /* 0044acfb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44acfbu; recomp_jump(c, 0x44acfcu); return;
}

void fn_0044acfc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044acfc LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44acfcu; recomp_jump(c, 0x44ad02u); return;
}

void fn_0044ad02(X86 *RECOMP_CTX c) {
    {   /* 0044ad02 CALL dword ptr [0x87f340] */
        uint32_t t_ = rd32(0x87f340u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ad08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ad02u; recomp_jump(c, 0x44ad08u); return;
}

void fn_0044ad08(X86 *RECOMP_CTX c) {
    {   /* 0044ad08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ad08u; recomp_jump(c, 0x44ad09u); return;
}

void fn_0044ad09(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0044ad09 MOV ECX,ESI */
    c->eip = 0x44ad09u; recomp_jump(c, 0x44ad0bu); return;
}

void fn_0044ad0b(X86 *RECOMP_CTX c) {
    {   /* 0044ad0b CALL 0x449510 */
        c->r[4] -= 4; wr32(c->r[4], 0x44ad10u);
        recomp_call(c, 0x449510u);
    }
    c->eip = 0x44ad0bu; recomp_jump(c, 0x44ad10u); return;
}

void fn_0044ad10(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 0044ad10 LEA ECX,dword ptr [EBP + -0x198] */
    c->eip = 0x44ad10u; recomp_jump(c, 0x44ad16u); return;
}

void fn_0044ad16(X86 *RECOMP_CTX c) {
    {   /* 0044ad16 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ad1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ad16u; recomp_jump(c, 0x44ad1cu); return;
}

void fn_0044ad1c(X86 *RECOMP_CTX c) {
    {   /* 0044ad1c CMP byte ptr [ESI + 0x5],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5u);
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
    c->eip = 0x44ad1cu; recomp_jump(c, 0x44ad20u); return;
}

void fn_0044ad20(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44ad20u; recomp_jump(c, 0x44ad30u); return; }  /* 0044ad20 JE 0x44ad30 */
    c->eip = 0x44ad20u; recomp_jump(c, 0x44ad22u); return;
}

void fn_0044ad22(X86 *RECOMP_CTX c) {
    {   /* 0044ad22 CMP byte ptr [ESI + 0x6],0x0 */
        uint32_t ad_ = (c->r[6] + 0x6u);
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
    c->eip = 0x44ad22u; recomp_jump(c, 0x44ad26u); return;
}

void fn_0044ad26(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x44ad26u; recomp_jump(c, 0x44ad59u); return; }  /* 0044ad26 JE 0x44ad59 */
    c->eip = 0x44ad26u; recomp_jump(c, 0x44ad28u); return;
}

void fn_0044ad28(X86 *RECOMP_CTX c) {
    {   /* 0044ad28 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ad28u; recomp_jump(c, 0x44ad2au); return;
}

void fn_0044ad2a(X86 *RECOMP_CTX c) {
    {   /* 0044ad2a CALL dword ptr [0x87f5fc] */
        uint32_t t_ = rd32(0x87f5fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x44ad30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ad2au; recomp_jump(c, 0x44ad30u); return;
}

void fn_0044ad30(X86 *RECOMP_CTX c) {
    {   /* 0044ad30 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ad30u; recomp_jump(c, 0x44ad32u); return;
}

void fn_0044ad32(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffe30u);  /* 0044ad32 LEA EAX,dword ptr [EBP + -0x1d0] */
    c->eip = 0x44ad32u; recomp_jump(c, 0x44ad38u); return;
}

void fn_0044ad38(X86 *RECOMP_CTX c) {
    {   /* 0044ad38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ad38u; recomp_jump(c, 0x44ad39u); return;
}

void fn_0044ad39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044ad39 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44ad39u; recomp_jump(c, 0x44ad3fu); return;
}

void fn_0044ad3f(X86 *RECOMP_CTX c) {
    {   /* 0044ad3f CALL dword ptr [0x87f340] */
        uint32_t t_ = rd32(0x87f340u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ad45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ad3fu; recomp_jump(c, 0x44ad45u); return;
}

void fn_0044ad45(X86 *RECOMP_CTX c) {
    {   /* 0044ad45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44ad45u; recomp_jump(c, 0x44ad46u); return;
}

void fn_0044ad46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0044ad46 MOV ECX,ESI */
    c->eip = 0x44ad46u; recomp_jump(c, 0x44ad48u); return;
}

void fn_0044ad48(X86 *RECOMP_CTX c) {
    {   /* 0044ad48 CALL 0x44a060 */
        c->r[4] -= 4; wr32(c->r[4], 0x44ad4du);
        recomp_call(c, 0x44a060u);
    }
    c->eip = 0x44ad48u; recomp_jump(c, 0x44ad4du); return;
}

void fn_0044ad4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe30u);  /* 0044ad4d LEA ECX,dword ptr [EBP + -0x1d0] */
    c->eip = 0x44ad4du; recomp_jump(c, 0x44ad53u); return;
}

void fn_0044ad53(X86 *RECOMP_CTX c) {
    {   /* 0044ad53 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ad59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ad53u; recomp_jump(c, 0x44ad59u); return;
}

void fn_0044ad59(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044ad59 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x44ad59u; recomp_jump(c, 0x44ad5fu); return;
}

void fn_0044ad5f(X86 *RECOMP_CTX c) {
    {   /* 0044ad5f CALL dword ptr [0x87f33c] */
        uint32_t t_ = rd32(0x87f33cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44ad65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ad5fu; recomp_jump(c, 0x44ad65u); return;
}

void fn_0044ad65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd08u);  /* 0044ad65 LEA ECX,dword ptr [EBP + -0x2f8] */
    c->eip = 0x44ad65u; recomp_jump(c, 0x44ad6bu); return;
}

void fn_0044ad6b(X86 *RECOMP_CTX c) {
    {   /* 0044ad6b CALL dword ptr [0x87f33c] */
        uint32_t t_ = rd32(0x87f33cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44ad71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ad6bu; recomp_jump(c, 0x44ad71u); return;
}

void fn_0044ad71(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0044ad71 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x44ad71u; recomp_jump(c, 0x44ad74u); return;
}

void fn_0044ad74(X86 *RECOMP_CTX c) {
    {   /* 0044ad74 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44ad7au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44ad74u; recomp_jump(c, 0x44ad7au); return;
}

void fn_0044ad7a(X86 *RECOMP_CTX c) {
    {   /* 0044ad7a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x44ad7au; recomp_jump(c, 0x44ad7bu); return;
}

void fn_0044ad7b(X86 *RECOMP_CTX c) {
    {   /* 0044ad7b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x44ad7bu; recomp_jump(c, 0x44ad7cu); return;
}

void fn_0044ad7c(X86 *RECOMP_CTX c) {
    {   /* 0044ad7c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x44ad7cu; recomp_jump(c, 0x44ad7du); return;
}

void fn_0044ad7d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0044ad7d MOV ESP,EBP */
    c->eip = 0x44ad7du; recomp_jump(c, 0x44ad7fu); return;
}

void fn_0044ad7f(X86 *RECOMP_CTX c) {
    {   /* 0044ad7f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x44ad7fu; recomp_jump(c, 0x44ad80u); return;
}

void fn_0044ad80(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 0044ad80 RET 0x18 */
}

void fn_0044af70(X86 *RECOMP_CTX c) {
    {   /* 0044af70 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44af70u; recomp_jump(c, 0x44af71u); return;
}

void fn_0044af71(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0044af71 MOV ESI,ECX */
    c->eip = 0x44af71u; recomp_jump(c, 0x44af73u); return;
}

void fn_0044af73(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x234u);  /* 0044af73 LEA ECX,dword ptr [ESI + 0x234] */
    c->eip = 0x44af73u; recomp_jump(c, 0x44af79u); return;
}

void fn_0044af79(X86 *RECOMP_CTX c) {
    {   /* 0044af79 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44af7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44af79u; recomp_jump(c, 0x44af7fu); return;
}

void fn_0044af7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x218u);  /* 0044af7f LEA ECX,dword ptr [ESI + 0x218] */
    c->eip = 0x44af7fu; recomp_jump(c, 0x44af85u); return;
}

void fn_0044af85(X86 *RECOMP_CTX c) {
    {   /* 0044af85 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44af8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44af85u; recomp_jump(c, 0x44af8bu); return;
}

void fn_0044af8b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1fcu);  /* 0044af8b LEA ECX,dword ptr [ESI + 0x1fc] */
    c->eip = 0x44af8bu; recomp_jump(c, 0x44af91u); return;
}

void fn_0044af91(X86 *RECOMP_CTX c) {
    {   /* 0044af91 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44af97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44af91u; recomp_jump(c, 0x44af97u); return;
}

void fn_0044af97(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1c8u);  /* 0044af97 LEA ECX,dword ptr [ESI + 0x1c8] */
    c->eip = 0x44af97u; recomp_jump(c, 0x44af9du); return;
}

void fn_0044af9d(X86 *RECOMP_CTX c) {
    {   /* 0044af9d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44afa3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44af9du; recomp_jump(c, 0x44afa3u); return;
}

void fn_0044afa3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1a8u);  /* 0044afa3 LEA ECX,dword ptr [ESI + 0x1a8] */
    c->eip = 0x44afa3u; recomp_jump(c, 0x44afa9u); return;
}

void fn_0044afa9(X86 *RECOMP_CTX c) {
    {   /* 0044afa9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44afafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44afa9u; recomp_jump(c, 0x44afafu); return;
}

void fn_0044afaf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x18cu);  /* 0044afaf LEA ECX,dword ptr [ESI + 0x18c] */
    c->eip = 0x44afafu; recomp_jump(c, 0x44afb5u); return;
}

void fn_0044afb5(X86 *RECOMP_CTX c) {
    {   /* 0044afb5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44afbbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44afb5u; recomp_jump(c, 0x44afbbu); return;
}

void fn_0044afbb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x170u);  /* 0044afbb LEA ECX,dword ptr [ESI + 0x170] */
    c->eip = 0x44afbbu; recomp_jump(c, 0x44afc1u); return;
}

void fn_0044afc1(X86 *RECOMP_CTX c) {
    {   /* 0044afc1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44afc7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44afc1u; recomp_jump(c, 0x44afc7u); return;
}

void fn_0044afc7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14cu);  /* 0044afc7 LEA ECX,dword ptr [ESI + 0x14c] */
    c->eip = 0x44afc7u; recomp_jump(c, 0x44afcdu); return;
}

void fn_0044afcd(X86 *RECOMP_CTX c) {
    {   /* 0044afcd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44afd3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44afcdu; recomp_jump(c, 0x44afd3u); return;
}

void fn_0044afd3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xdcu);  /* 0044afd3 LEA ECX,dword ptr [ESI + 0xdc] */
    c->eip = 0x44afd3u; recomp_jump(c, 0x44afd9u); return;
}

void fn_0044afd9(X86 *RECOMP_CTX c) {
    {   /* 0044afd9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44afdfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44afd9u; recomp_jump(c, 0x44afdfu); return;
}

void fn_0044afdf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xb4u);  /* 0044afdf LEA ECX,dword ptr [ESI + 0xb4] */
    c->eip = 0x44afdfu; recomp_jump(c, 0x44afe5u); return;
}

void fn_0044afe5(X86 *RECOMP_CTX c) {
    {   /* 0044afe5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44afebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44afe5u; recomp_jump(c, 0x44afebu); return;
}

void fn_0044afeb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x7cu);  /* 0044afeb LEA ECX,dword ptr [ESI + 0x7c] */
    c->eip = 0x44afebu; recomp_jump(c, 0x44afeeu); return;
}

void fn_0044afee(X86 *RECOMP_CTX c) {
    {   /* 0044afee CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44aff4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44afeeu; recomp_jump(c, 0x44aff4u); return;
}

void fn_0044aff4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x60u);  /* 0044aff4 LEA ECX,dword ptr [ESI + 0x60] */
    c->eip = 0x44aff4u; recomp_jump(c, 0x44aff7u); return;
}

void fn_0044aff7(X86 *RECOMP_CTX c) {
    {   /* 0044aff7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44affdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44aff7u; recomp_jump(c, 0x44affdu); return;
}

void fn_0044affd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x38u);  /* 0044affd LEA ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x44affdu; recomp_jump(c, 0x44b000u); return;
}

void fn_0044b000(X86 *RECOMP_CTX c) {
    {   /* 0044b000 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44b006u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44b000u; recomp_jump(c, 0x44b006u); return;
}

void fn_0044b006(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 0044b006 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x44b006u; recomp_jump(c, 0x44b009u); return;
}

void fn_0044b009(X86 *RECOMP_CTX c) {
    {   /* 0044b009 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44b00fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44b009u; recomp_jump(c, 0x44b00fu); return;
}

void fn_0044b00f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0044b00f MOV ECX,ESI */
    c->eip = 0x44b00fu; recomp_jump(c, 0x44b011u); return;
}

void fn_0044b011(X86 *RECOMP_CTX c) {
    {   /* 0044b011 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x44b011u; recomp_jump(c, 0x44b012u); return;
}

void fn_0044b012(X86 *RECOMP_CTX c) {
L_0044b012: ;
    {   /* 0044b012 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x44b012u && t_ < 0x44b018u) {
        switch (t_) {
        case 0x44b012u: RECOMP_BACKEDGE(c); goto L_0044b012;
        default: break;
        }
        }
        c->eip = 0x44b012u; recomp_jump(c, t_); return;
    }
}

void fn_004510f0(X86 *RECOMP_CTX c) {
    {   /* 004510f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4510f0u; recomp_jump(c, 0x4510f1u); return;
}

void fn_004510f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004510f1 MOV EBP,ESP */
    c->eip = 0x4510f1u; recomp_jump(c, 0x4510f3u); return;
}

void fn_004510f3(X86 *RECOMP_CTX c) {
    {   /* 004510f3 SUB ESP,0x8 */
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
    c->eip = 0x4510f3u; recomp_jump(c, 0x4510f6u); return;
}

void fn_004510f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9a4da4u);  /* 004510f6 MOV ECX,dword ptr [0x9a4da4] */
    c->eip = 0x4510f6u; recomp_jump(c, 0x4510fcu); return;
}

void fn_004510fc(X86 *RECOMP_CTX c) {
    {   /* 004510fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4510fcu; recomp_jump(c, 0x4510fdu); return;
}

void fn_004510fd(X86 *RECOMP_CTX c) {
    {   /* 004510fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4510fdu; recomp_jump(c, 0x4510feu); return;
}

void fn_004510fe(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 004510fe MOV EDI,EDX */
    c->eip = 0x4510feu; recomp_jump(c, 0x451100u); return;
}

void fn_00451100(X86 *RECOMP_CTX c) {
    {   /* 00451100 CALL 0x737be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x451105u);
        recomp_call(c, 0x737be0u);
    }
    c->eip = 0x451100u; recomp_jump(c, 0x451105u); return;
}

void fn_00451105(X86 *RECOMP_CTX c) {
    {   /* 00451105 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x451105u; recomp_jump(c, 0x451107u); return;
}

void fn_00451107(X86 *RECOMP_CTX c) {
    {   /* 00451107 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x451107u; recomp_jump(c, 0x451108u); return;
}

void fn_00451108(X86 *RECOMP_CTX c) {
    {   /* 00451108 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x451108u; recomp_jump(c, 0x45110au); return;
}

void fn_0045110a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0045110a LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x45110au; recomp_jump(c, 0x45110du); return;
}

void fn_0045110d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0045110d MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x45110du; recomp_jump(c, 0x451110u); return;
}

void fn_00451110(X86 *RECOMP_CTX c) {
    {   /* 00451110 CALL 0x58dc20 */
        c->r[4] -= 4; wr32(c->r[4], 0x451115u);
        recomp_call(c, 0x58dc20u);
    }
    c->eip = 0x451110u; recomp_jump(c, 0x451115u); return;
}

void fn_00451115(X86 *RECOMP_CTX c) {
    {   /* 00451115 CMP dword ptr [EBP + -0x4],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x451115u; recomp_jump(c, 0x451118u); return;
}

void fn_00451118(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x451118u; recomp_jump(c, 0x451156u); return; }  /* 00451118 JLE 0x451156 */
    c->eip = 0x451118u; recomp_jump(c, 0x45111au); return;
}

void fn_0045111a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 0045111a LEA EBX,dword ptr [EBX] */
    c->eip = 0x45111au; recomp_jump(c, 0x451120u); return;
}

void fn_00451120(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + c->r[6] * 2u)));  /* 00451120 MOVSX EAX,word ptr [EDI + ESI*0x2] */
    c->eip = 0x451120u; recomp_jump(c, 0x451124u); return;
}

void fn_00451124(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x89c178u));  /* 00451124 FLD double ptr [0x89c178] */
    c->eip = 0x451124u; recomp_jump(c, 0x45112au); return;
}

void fn_0045112a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9a4da4u);  /* 0045112a MOV ECX,dword ptr [0x9a4da4] */
    c->eip = 0x45112au; recomp_jump(c, 0x451130u); return;
}

void fn_00451130(X86 *RECOMP_CTX c) {
    {   /* 00451130 SUB ESP,0x10 */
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
    c->eip = 0x451130u; recomp_jump(c, 0x451133u); return;
}

void fn_00451133(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00451133 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x451133u; recomp_jump(c, 0x451136u); return;
}

void fn_00451136(X86 *RECOMP_CTX c) {
    {   /* 00451136 FSTP double ptr [ESP + 0x8] */
        wrf64((c->r[4] + 0x8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x451136u; recomp_jump(c, 0x45113au); return;
}

void fn_0045113a(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 0045113a FILD dword ptr [EBP + -0x8] */
    c->eip = 0x45113au; recomp_jump(c, 0x45113du); return;
}

void fn_0045113d(X86 *RECOMP_CTX c) {
    {   /* 0045113d FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x45113du; recomp_jump(c, 0x451140u); return;
}

void fn_00451140(X86 *RECOMP_CTX c) {
    {   /* 00451140 CALL 0x737c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x451145u);
        recomp_call(c, 0x737c10u);
    }
    c->eip = 0x451140u; recomp_jump(c, 0x451145u); return;
}

void fn_00451145(X86 *RECOMP_CTX c) {
    {   /* 00451145 CALL 0x83d84c */
        c->r[4] -= 4; wr32(c->r[4], 0x45114au);
        recomp_call(c, 0x83d84cu);
    }
    c->eip = 0x451145u; recomp_jump(c, 0x45114au); return;
}

void fn_0045114a(X86 *RECOMP_CTX c) {
    wr16((c->r[7] + c->r[6] * 2u), (uint16_t)((uint16_t)c->r[0]));  /* 0045114a MOV word ptr [EDI + ESI*0x2],AX */
    c->eip = 0x45114au; recomp_jump(c, 0x45114eu); return;
}

void fn_0045114e(X86 *RECOMP_CTX c) {
    {   /* 0045114e ADD ESI,0x1 */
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
    c->eip = 0x45114eu; recomp_jump(c, 0x451151u); return;
}

void fn_00451151(X86 *RECOMP_CTX c) {
    {   /* 00451151 CMP ESI,dword ptr [EBP + -0x4] */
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
    c->eip = 0x451151u; recomp_jump(c, 0x451154u); return;
}

void fn_00451154(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x451154u; recomp_jump(c, 0x451120u); return; }  /* 00451154 JL 0x451120 */
    c->eip = 0x451154u; recomp_jump(c, 0x451156u); return;
}

void fn_00451156(X86 *RECOMP_CTX c) {
    {   /* 00451156 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x451156u; recomp_jump(c, 0x451157u); return;
}

void fn_00451157(X86 *RECOMP_CTX c) {
    {   /* 00451157 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x451157u; recomp_jump(c, 0x451158u); return;
}

void fn_00451158(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00451158 MOV ESP,EBP */
    c->eip = 0x451158u; recomp_jump(c, 0x45115au); return;
}

void fn_0045115a(X86 *RECOMP_CTX c) {
    {   /* 0045115a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x45115au; recomp_jump(c, 0x45115bu); return;
}

void fn_0045115b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0045115b RET 0x4 */
}

void fn_00451920(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00451920 MOV EAX,ECX */
    c->eip = 0x451920u; recomp_jump(c, 0x451922u); return;
}

void fn_00451922(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9a4da0u);  /* 00451922 MOV ECX,dword ptr [0x9a4da0] */
    c->eip = 0x451922u; recomp_jump(c, 0x451928u); return;
}

void fn_00451928(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 00451928 MOV EDX,dword ptr [ECX] */
    c->eip = 0x451928u; recomp_jump(c, 0x45192au); return;
}

void fn_0045192a(X86 *RECOMP_CTX c) {
    {   /* 0045192a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x45192au; recomp_jump(c, 0x45192bu); return;
}

void fn_0045192b(X86 *RECOMP_CTX c) {
    {   /* 0045192b CALL dword ptr [EDX + 0xe8] */
        uint32_t t_ = rd32((c->r[2] + 0xe8u));
        c->r[4] -= 4; wr32(c->r[4], 0x451931u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x45192bu; recomp_jump(c, 0x451931u); return;
}

void fn_00451931(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9a4da0u);  /* 00451931 MOV ECX,dword ptr [0x9a4da0] */
    c->eip = 0x451931u; recomp_jump(c, 0x451937u); return;
}

void fn_00451937(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00451937 MOV EAX,dword ptr [ECX] */
    c->eip = 0x451937u; recomp_jump(c, 0x451939u); return;
}

void fn_00451939(X86 *RECOMP_CTX c) {
    {   /* 00451939 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x451939u; recomp_jump(c, 0x45193bu); return;
}

void fn_0045193b(X86 *RECOMP_CTX c) {
    {   /* 0045193b CALL dword ptr [EAX + 0x50] */
        uint32_t t_ = rd32((c->r[0] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x45193eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x45193bu; recomp_jump(c, 0x45193eu); return;
}

void fn_0045193e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045193e RET */
}

void fn_00456280(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 00456280 MOV EDX,ECX */
    c->eip = 0x456280u; recomp_jump(c, 0x456282u); return;
}

void fn_00456282(X86 *RECOMP_CTX c) {
    {   /* 00456282 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x456282u; recomp_jump(c, 0x456284u); return;
}

void fn_00456284(X86 *RECOMP_CTX c) {
    {   /* 00456284 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x456284u; recomp_jump(c, 0x456285u); return;
}

void fn_00456285(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 00456285 MOV dword ptr [EDX],EAX */
    c->eip = 0x456285u; recomp_jump(c, 0x456287u); return;
}

void fn_00456287(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00456287 MOV dword ptr [EDX + 0x4],EAX */
    c->eip = 0x456287u; recomp_jump(c, 0x45628au); return;
}

void fn_0045628a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 0045628a MOV dword ptr [EDX + 0x8],EAX */
    c->eip = 0x45628au; recomp_jump(c, 0x45628du); return;
}

void fn_0045628d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 0045628d MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x45628du; recomp_jump(c, 0x456290u); return;
}

void fn_00456290(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(0xffffffffu));  /* 00456290 MOV dword ptr [EDX + 0x10],0xffffffff */
    c->eip = 0x456290u; recomp_jump(c, 0x456297u); return;
}

void fn_00456297(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[0]));  /* 00456297 MOV dword ptr [EDX + 0x14],EAX */
    c->eip = 0x456297u; recomp_jump(c, 0x45629au); return;
}

void fn_0045629a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[0]));  /* 0045629a MOV dword ptr [EDX + 0x18],EAX */
    c->eip = 0x45629au; recomp_jump(c, 0x45629du); return;
}

void fn_0045629d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[0]));  /* 0045629d MOV dword ptr [EDX + 0x1c],EAX */
    c->eip = 0x45629du; recomp_jump(c, 0x4562a0u); return;
}

void fn_004562a0(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x20u), (uint32_t)(c->r[0]));  /* 004562a0 MOV dword ptr [EDX + 0x20],EAX */
    c->eip = 0x4562a0u; recomp_jump(c, 0x4562a3u); return;
}

void fn_004562a3(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x24u), (uint32_t)(c->r[0]));  /* 004562a3 MOV dword ptr [EDX + 0x24],EAX */
    c->eip = 0x4562a3u; recomp_jump(c, 0x4562a6u); return;
}

void fn_004562a6(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x28u), (uint32_t)(c->r[0]));  /* 004562a6 MOV dword ptr [EDX + 0x28],EAX */
    c->eip = 0x4562a6u; recomp_jump(c, 0x4562a9u); return;
}

void fn_004562a9(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x2cu), (uint32_t)(c->r[0]));  /* 004562a9 MOV dword ptr [EDX + 0x2c],EAX */
    c->eip = 0x4562a9u; recomp_jump(c, 0x4562acu); return;
}

void fn_004562ac(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x30u), (uint32_t)(c->r[0]));  /* 004562ac MOV dword ptr [EDX + 0x30],EAX */
    c->eip = 0x4562acu; recomp_jump(c, 0x4562afu); return;
}

void fn_004562af(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x34u), (uint32_t)(c->r[0]));  /* 004562af MOV dword ptr [EDX + 0x34],EAX */
    c->eip = 0x4562afu; recomp_jump(c, 0x4562b2u); return;
}

void fn_004562b2(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x6cu), (uint32_t)(0x41200000u));  /* 004562b2 MOV dword ptr [EDX + 0x6c],0x41200000 */
    c->eip = 0x4562b2u; recomp_jump(c, 0x4562b9u); return;
}

void fn_004562b9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[2] + 0x70u);  /* 004562b9 LEA EDI,dword ptr [EDX + 0x70] */
    c->eip = 0x4562b9u; recomp_jump(c, 0x4562bcu); return;
}

void fn_004562bc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x200u;  /* 004562bc MOV ECX,0x200 */
    c->eip = 0x4562bcu; recomp_jump(c, 0x4562c1u); return;
}

void fn_004562c1(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 004562c1 STOSD.REP */
    c->eip = 0x4562c1u; recomp_jump(c, 0x4562c3u); return;
}

void fn_004562c3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 004562c3 MOV ECX,EDX */
    c->eip = 0x4562c3u; recomp_jump(c, 0x4562c5u); return;
}

void fn_004562c5(X86 *RECOMP_CTX c) {
    {   /* 004562c5 CALL 0x455500 */
        c->r[4] -= 4; wr32(c->r[4], 0x4562cau);
        recomp_call(c, 0x455500u);
    }
    c->eip = 0x4562c5u; recomp_jump(c, 0x4562cau); return;
}

void fn_004562ca(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 004562ca MOV EAX,EDX */
    c->eip = 0x4562cau; recomp_jump(c, 0x4562ccu); return;
}

void fn_004562cc(X86 *RECOMP_CTX c) {
    {   /* 004562cc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4562ccu; recomp_jump(c, 0x4562cdu); return;
}

void fn_004562cd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004562cd RET */
}

void fn_004572e0(X86 *RECOMP_CTX c) {
    {   /* 004572e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4572e0u; recomp_jump(c, 0x4572e1u); return;
}

void fn_004572e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004572e1 MOV EBP,ESP */
    c->eip = 0x4572e1u; recomp_jump(c, 0x4572e3u); return;
}

void fn_004572e3(X86 *RECOMP_CTX c) {
    {   /* 004572e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4572e3u; recomp_jump(c, 0x4572e5u); return;
}

void fn_004572e5(X86 *RECOMP_CTX c) {
    {   /* 004572e5 PUSH 0x83e110 */
        uint32_t v_ = 0x83e110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4572e5u; recomp_jump(c, 0x4572eau); return;
}

void fn_004572ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004572ea MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4572eau; recomp_jump(c, 0x4572f0u); return;
}

void fn_004572f0(X86 *RECOMP_CTX c) {
    {   /* 004572f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4572f0u; recomp_jump(c, 0x4572f1u); return;
}

void fn_004572f1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004572f1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4572f1u; recomp_jump(c, 0x4572f8u); return;
}

void fn_004572f8(X86 *RECOMP_CTX c) {
    {   /* 004572f8 SUB ESP,0x24 */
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
    c->eip = 0x4572f8u; recomp_jump(c, 0x4572fbu); return;
}

void fn_004572fb(X86 *RECOMP_CTX c) {
    {   /* 004572fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4572fbu; recomp_jump(c, 0x4572fcu); return;
}

void fn_004572fc(X86 *RECOMP_CTX c) {
    {   /* 004572fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4572fcu; recomp_jump(c, 0x4572fdu); return;
}

void fn_004572fd(X86 *RECOMP_CTX c) {
    {   /* 004572fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4572fdu; recomp_jump(c, 0x4572feu); return;
}

void fn_004572fe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004572fe MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4572feu; recomp_jump(c, 0x457301u); return;
}

void fn_00457301(X86 *RECOMP_CTX c) {
    {   /* 00457301 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x457301u; recomp_jump(c, 0x457306u); return;
}

void fn_00457306(X86 *RECOMP_CTX c) {
    {   /* 00457306 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x45730bu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x457306u; recomp_jump(c, 0x45730bu); return;
}

void fn_0045730b(X86 *RECOMP_CTX c) {
    {   /* 0045730b ADD ESP,0x4 */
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
    c->eip = 0x45730bu; recomp_jump(c, 0x45730eu); return;
}

void fn_0045730e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0045730e MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x45730eu; recomp_jump(c, 0x457311u); return;
}

void fn_00457311(X86 *RECOMP_CTX c) {
    {   /* 00457311 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x457311u; recomp_jump(c, 0x457313u); return;
}

void fn_00457313(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00457313 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x457313u; recomp_jump(c, 0x457316u); return;
}

void fn_00457316(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00457316 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x457316u; recomp_jump(c, 0x457319u); return;
}

void fn_00457319(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00457319 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x457319u; recomp_jump(c, 0x45731cu); return;
}

void fn_0045731c(X86 *RECOMP_CTX c) {
    {   /* 0045731c CMP EAX,EDX */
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
    c->eip = 0x45731cu; recomp_jump(c, 0x45731eu); return;
}

void fn_0045731e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x45731eu; recomp_jump(c, 0x457322u); return; }  /* 0045731e JE 0x457322 */
    c->eip = 0x45731eu; recomp_jump(c, 0x457320u); return;
}

void fn_00457320(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00457320 MOV dword ptr [EAX],EDX */
    c->eip = 0x457320u; recomp_jump(c, 0x457322u); return;
}

void fn_00457322(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 00457322 MOV EBX,0x1 */
    c->eip = 0x457322u; recomp_jump(c, 0x457327u); return;
}

void fn_00457327(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00457327 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x457327u; recomp_jump(c, 0x45732au); return;
}

void fn_0045732a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 0045732a MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x45732au; recomp_jump(c, 0x45732du); return;
}

void fn_0045732d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0045732d LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x45732du; recomp_jump(c, 0x457330u); return;
}

void fn_00457330(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00457330 MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x457330u; recomp_jump(c, 0x457333u); return;
}

void fn_00457333(X86 *RECOMP_CTX c) {
    {   /* 00457333 CMP ECX,EDX */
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
    c->eip = 0x457333u; recomp_jump(c, 0x457335u); return;
}

void fn_00457335(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x457335u; recomp_jump(c, 0x457339u); return; }  /* 00457335 JE 0x457339 */
    c->eip = 0x457335u; recomp_jump(c, 0x457337u); return;
}

void fn_00457337(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00457337 MOV dword ptr [ECX],EDX */
    c->eip = 0x457337u; recomp_jump(c, 0x457339u); return;
}

void fn_00457339(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 00457339 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x457339u; recomp_jump(c, 0x457340u); return;
}

void fn_00457340(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 00457340 MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x457340u; recomp_jump(c, 0x457343u); return;
}

void fn_00457343(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 00457343 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x457343u; recomp_jump(c, 0x457346u); return;
}

void fn_00457346(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00457346 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x457346u; recomp_jump(c, 0x457349u); return;
}

void fn_00457349(X86 *RECOMP_CTX c) {
    {   /* 00457349 CMP ECX,EDX */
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
    c->eip = 0x457349u; recomp_jump(c, 0x45734bu); return;
}

void fn_0045734b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x45734bu; recomp_jump(c, 0x45734fu); return; }  /* 0045734b JE 0x45734f */
    c->eip = 0x45734bu; recomp_jump(c, 0x45734du); return;
}

void fn_0045734d(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0045734d MOV dword ptr [ECX],EDX */
    c->eip = 0x45734du; recomp_jump(c, 0x45734fu); return;
}

void fn_0045734f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0045734f MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x45734fu; recomp_jump(c, 0x457356u); return;
}

void fn_00457356(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x78u), (uint8_t)((uint8_t)c->r[3]));  /* 00457356 MOV byte ptr [EAX + 0x78],BL */
    c->eip = 0x457356u; recomp_jump(c, 0x457359u); return;
}

void fn_00457359(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x79u), (uint8_t)((uint8_t)c->r[2]));  /* 00457359 MOV byte ptr [EAX + 0x79],DL */
    c->eip = 0x457359u; recomp_jump(c, 0x45735cu); return;
}

void fn_0045735c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0045735c MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x45735cu; recomp_jump(c, 0x45735fu); return;
}

void fn_0045735f(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0045735f MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x45735fu; recomp_jump(c, 0x457366u); return;
}

void fn_00457366(X86 *RECOMP_CTX c) {
    {   /* 00457366 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x457366u; recomp_jump(c, 0x457367u); return;
}

void fn_00457367(X86 *RECOMP_CTX c) {
    {   /* 00457367 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x457367u; recomp_jump(c, 0x457368u); return;
}

void fn_00457368(X86 *RECOMP_CTX c) {
    {   /* 00457368 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x457368u; recomp_jump(c, 0x457369u); return;
}

void fn_00457369(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00457369 MOV ESP,EBP */
    c->eip = 0x457369u; recomp_jump(c, 0x45736bu); return;
}

void fn_0045736b(X86 *RECOMP_CTX c) {
    {   /* 0045736b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x45736bu; recomp_jump(c, 0x45736cu); return;
}

void fn_0045736c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045736c RET */
}

void fn_00459600(X86 *RECOMP_CTX c) {
    {   /* 00459600 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x459600u; recomp_jump(c, 0x459601u); return;
}

void fn_00459601(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00459601 MOV EBP,ESP */
    c->eip = 0x459601u; recomp_jump(c, 0x459603u); return;
}

void fn_00459603(X86 *RECOMP_CTX c) {
    {   /* 00459603 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x459603u; recomp_jump(c, 0x459604u); return;
}

void fn_00459604(X86 *RECOMP_CTX c) {
    {   /* 00459604 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x459604u; recomp_jump(c, 0x459605u); return;
}

void fn_00459605(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00459605 MOV ESI,ECX */
    c->eip = 0x459605u; recomp_jump(c, 0x459607u); return;
}

void fn_00459607(X86 *RECOMP_CTX c) {
    {   /* 00459607 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x459607u; recomp_jump(c, 0x459608u); return;
}

void fn_00459608(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x89d498u));  /* 00459608 MOV dword ptr [ESI],0x89d498 */
    c->eip = 0x459608u; recomp_jump(c, 0x45960eu); return;
}

void fn_0045960e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0045960e MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x45960eu; recomp_jump(c, 0x459615u); return;
}

void fn_00459615(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x10u);  /* 00459615 LEA EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x459615u; recomp_jump(c, 0x459618u); return;
}

void fn_00459618(X86 *RECOMP_CTX c) {
    c->r[7] = 0x200u;  /* 00459618 MOV EDI,0x200 */
    c->eip = 0x459618u; recomp_jump(c, 0x45961du); return;
}

void fn_0045961d(X86 *RECOMP_CTX c) {
    {   /* 0045961d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x45961du; recomp_jump(c, 0x45961fu); return;
}

void fn_0045961f(X86 *RECOMP_CTX c) {
    ;  /* 0045961f NOP */
    c->eip = 0x45961fu; recomp_jump(c, 0x459620u); return;
}

void fn_00459620(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x4u))) & 0xffu);  /* 00459620 MOV CL,byte ptr [EAX + 0x4] */
    c->eip = 0x459620u; recomp_jump(c, 0x459623u); return;
}

void fn_00459623(X86 *RECOMP_CTX c) {
    {   /* 00459623 AND CL,0xfd */
        uint32_t r_ = ((uint8_t)c->r[1] & 0xfdu) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x459623u; recomp_jump(c, 0x459626u); return;
}

void fn_00459626(X86 *RECOMP_CTX c) {
    {   /* 00459626 OR CL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[1] | 0x1u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x459626u; recomp_jump(c, 0x459629u); return;
}

void fn_00459629(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 00459629 MOV dword ptr [EAX],EBX */
    c->eip = 0x459629u; recomp_jump(c, 0x45962bu); return;
}

void fn_0045962b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)((uint8_t)c->r[1]));  /* 0045962b MOV byte ptr [EAX + 0x4],CL */
    c->eip = 0x45962bu; recomp_jump(c, 0x45962eu); return;
}

void fn_0045962e(X86 *RECOMP_CTX c) {
    {   /* 0045962e ADD EAX,0x8 */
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
    c->eip = 0x45962eu; recomp_jump(c, 0x459631u); return;
}

void fn_00459631(X86 *RECOMP_CTX c) {
    {   /* 00459631 SUB EDI,0x1 */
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
    c->eip = 0x459631u; recomp_jump(c, 0x459634u); return;
}

void fn_00459634(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x459634u; recomp_jump(c, 0x459620u); return; }  /* 00459634 JNE 0x459620 */
    c->eip = 0x459634u; recomp_jump(c, 0x459636u); return;
}

void fn_00459636(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0x4u))) & 0xffu);  /* 00459636 MOV DL,byte ptr [ESI + 0x4] */
    c->eip = 0x459636u; recomp_jump(c, 0x459639u); return;
}

void fn_00459639(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x115cu);  /* 00459639 LEA ECX,dword ptr [ESI + 0x115c] */
    c->eip = 0x459639u; recomp_jump(c, 0x45963fu); return;
}

void fn_0045963f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1110u), (uint32_t)(c->r[3]));  /* 0045963f MOV dword ptr [ESI + 0x1110],EBX */
    c->eip = 0x45963fu; recomp_jump(c, 0x459645u); return;
}

void fn_00459645(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1114u), (uint32_t)(c->r[3]));  /* 00459645 MOV dword ptr [ESI + 0x1114],EBX */
    c->eip = 0x459645u; recomp_jump(c, 0x45964bu); return;
}

void fn_0045964b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1118u), (uint32_t)(c->r[3]));  /* 0045964b MOV dword ptr [ESI + 0x1118],EBX */
    c->eip = 0x45964bu; recomp_jump(c, 0x459651u); return;
}

void fn_00459651(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x111cu), (uint32_t)(c->r[3]));  /* 00459651 MOV dword ptr [ESI + 0x111c],EBX */
    c->eip = 0x459651u; recomp_jump(c, 0x459657u); return;
}

void fn_00459657(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1120u), (uint8_t)((uint8_t)c->r[2]));  /* 00459657 MOV byte ptr [ESI + 0x1120],DL */
    c->eip = 0x459657u; recomp_jump(c, 0x45965du); return;
}

void fn_0045965d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1128u), (uint32_t)(c->r[3]));  /* 0045965d MOV dword ptr [ESI + 0x1128],EBX */
    c->eip = 0x45965du; recomp_jump(c, 0x459663u); return;
}

void fn_00459663(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x112cu), (uint32_t)(c->r[3]));  /* 00459663 MOV dword ptr [ESI + 0x112c],EBX */
    c->eip = 0x459663u; recomp_jump(c, 0x459669u); return;
}

void fn_00459669(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1130u), (uint32_t)(c->r[3]));  /* 00459669 MOV dword ptr [ESI + 0x1130],EBX */
    c->eip = 0x459669u; recomp_jump(c, 0x45966fu); return;
}

void fn_0045966f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1134u), (uint32_t)(c->r[3]));  /* 0045966f MOV dword ptr [ESI + 0x1134],EBX */
    c->eip = 0x45966fu; recomp_jump(c, 0x459675u); return;
}

void fn_00459675(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1138u), (uint32_t)(0xau));  /* 00459675 MOV dword ptr [ESI + 0x1138],0xa */
    c->eip = 0x459675u; recomp_jump(c, 0x45967fu); return;
}

void fn_0045967f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x113cu), (uint32_t)(c->r[3]));  /* 0045967f MOV dword ptr [ESI + 0x113c],EBX */
    c->eip = 0x45967fu; recomp_jump(c, 0x459685u); return;
}

void fn_00459685(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1140u), (uint8_t)((uint8_t)c->r[3]));  /* 00459685 MOV byte ptr [ESI + 0x1140],BL */
    c->eip = 0x459685u; recomp_jump(c, 0x45968bu); return;
}

void fn_0045968b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1144u), (uint32_t)(c->r[3]));  /* 0045968b MOV dword ptr [ESI + 0x1144],EBX */
    c->eip = 0x45968bu; recomp_jump(c, 0x459691u); return;
}

void fn_00459691(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1148u), (uint32_t)(c->r[3]));  /* 00459691 MOV dword ptr [ESI + 0x1148],EBX */
    c->eip = 0x459691u; recomp_jump(c, 0x459697u); return;
}

void fn_00459697(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114cu), (uint32_t)(c->r[3]));  /* 00459697 MOV dword ptr [ESI + 0x114c],EBX */
    c->eip = 0x459697u; recomp_jump(c, 0x45969du); return;
}

void fn_0045969d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1150u), (uint8_t)((uint8_t)c->r[3]));  /* 0045969d MOV byte ptr [ESI + 0x1150],BL */
    c->eip = 0x45969du; recomp_jump(c, 0x4596a3u); return;
}

void fn_004596a3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1151u), (uint8_t)((uint8_t)c->r[3]));  /* 004596a3 MOV byte ptr [ESI + 0x1151],BL */
    c->eip = 0x4596a3u; recomp_jump(c, 0x4596a9u); return;
}

void fn_004596a9(X86 *RECOMP_CTX c) {
    {   /* 004596a9 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4596afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4596a9u; recomp_jump(c, 0x4596afu); return;
}

void fn_004596af(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x11b8u);  /* 004596af LEA EDI,dword ptr [ESI + 0x11b8] */
    c->eip = 0x4596afu; recomp_jump(c, 0x4596b5u); return;
}

void fn_004596b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004596b5 MOV ECX,EDI */
    c->eip = 0x4596b5u; recomp_jump(c, 0x4596b7u); return;
}

void fn_004596b7(X86 *RECOMP_CTX c) {
    {   /* 004596b7 CALL 0x4572e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4596bcu);
        recomp_call(c, 0x4572e0u);
    }
    c->eip = 0x4596b7u; recomp_jump(c, 0x4596bcu); return;
}

void fn_004596bc(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004596bc MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4596bcu; recomp_jump(c, 0x4596bfu); return;
}

void fn_004596bf(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x79u), (uint8_t)(0x1u));  /* 004596bf MOV byte ptr [EAX + 0x79],0x1 */
    c->eip = 0x4596bfu; recomp_jump(c, 0x4596c3u); return;
}

void fn_004596c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004596c3 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4596c3u; recomp_jump(c, 0x4596c6u); return;
}

void fn_004596c6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004596c6 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4596c6u; recomp_jump(c, 0x4596c9u); return;
}

void fn_004596c9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004596c9 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4596c9u; recomp_jump(c, 0x4596ccu); return;
}

void fn_004596cc(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004596cc MOV dword ptr [EAX],EAX */
    c->eip = 0x4596ccu; recomp_jump(c, 0x4596ceu); return;
}

void fn_004596ce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004596ce MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4596ceu; recomp_jump(c, 0x4596d1u); return;
}

void fn_004596d1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004596d1 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4596d1u; recomp_jump(c, 0x4596d4u); return;
}

void fn_004596d4(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004596d4 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4596d4u; recomp_jump(c, 0x4596d7u); return;
}

void fn_004596d7(X86 *RECOMP_CTX c) {
    {   /* 004596d7 PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4596d7u; recomp_jump(c, 0x4596dcu); return;
}

void fn_004596dc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11c4u), (uint32_t)(c->r[3]));  /* 004596dc MOV dword ptr [ESI + 0x11c4],EBX */
    c->eip = 0x4596dcu; recomp_jump(c, 0x4596e2u); return;
}

void fn_004596e2(X86 *RECOMP_CTX c) {
    {   /* 004596e2 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4596e7u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4596e2u; recomp_jump(c, 0x4596e7u); return;
}

void fn_004596e7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004596e7 MOV EDI,EAX */
    c->eip = 0x4596e7u; recomp_jump(c, 0x4596e9u); return;
}

void fn_004596e9(X86 *RECOMP_CTX c) {
    {   /* 004596e9 ADD ESP,0x4 */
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
    c->eip = 0x4596e9u; recomp_jump(c, 0x4596ecu); return;
}

void fn_004596ec(X86 *RECOMP_CTX c) {
    {   /* 004596ec CMP EDI,EBX */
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
    c->eip = 0x4596ecu; recomp_jump(c, 0x4596eeu); return;
}

void fn_004596ee(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4596eeu; recomp_jump(c, 0x459705u); return; }  /* 004596ee JE 0x459705 */
    c->eip = 0x4596eeu; recomp_jump(c, 0x4596f0u); return;
}

void fn_004596f0(X86 *RECOMP_CTX c) {
    {   /* 004596f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4596f0u; recomp_jump(c, 0x4596f2u); return;
}

void fn_004596f2(X86 *RECOMP_CTX c) {
    {   /* 004596f2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4596f2u; recomp_jump(c, 0x4596f4u); return;
}

void fn_004596f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 004596f4 LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x4596f4u; recomp_jump(c, 0x4596f7u); return;
}

void fn_004596f7(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x89c6e4u));  /* 004596f7 MOV dword ptr [EDI],0x89c6e4 */
    c->eip = 0x4596f7u; recomp_jump(c, 0x4596fdu); return;
}

void fn_004596fd(X86 *RECOMP_CTX c) {
    {   /* 004596fd CALL dword ptr [0x87f334] */
        uint32_t t_ = rd32(0x87f334u);
        c->r[4] -= 4; wr32(c->r[4], 0x459703u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4596fdu; recomp_jump(c, 0x459703u); return;
}

void fn_00459703(X86 *RECOMP_CTX c) {
    c->eip = 0x459703u; recomp_jump(c, 0x459707u); return;  /* 00459703 JMP 0x459707 */
}

void fn_00459705(X86 *RECOMP_CTX c) {
    {   /* 00459705 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x459705u; recomp_jump(c, 0x459707u); return;
}

void fn_00459707(X86 *RECOMP_CTX c) {
    {   /* 00459707 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x459707u; recomp_jump(c, 0x45970cu); return;
}

void fn_0045970c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11c8u), (uint32_t)(c->r[7]));  /* 0045970c MOV dword ptr [ESI + 0x11c8],EDI */
    c->eip = 0x45970cu; recomp_jump(c, 0x459712u); return;
}

void fn_00459712(X86 *RECOMP_CTX c) {
    {   /* 00459712 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x459717u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x459712u; recomp_jump(c, 0x459717u); return;
}

void fn_00459717(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00459717 MOV EDI,EAX */
    c->eip = 0x459717u; recomp_jump(c, 0x459719u); return;
}

void fn_00459719(X86 *RECOMP_CTX c) {
    {   /* 00459719 ADD ESP,0x4 */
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
    c->eip = 0x459719u; recomp_jump(c, 0x45971cu); return;
}

void fn_0045971c(X86 *RECOMP_CTX c) {
    {   /* 0045971c CMP EDI,EBX */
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
    c->eip = 0x45971cu; recomp_jump(c, 0x45971eu); return;
}

void fn_0045971e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x45971eu; recomp_jump(c, 0x45973bu); return; }  /* 0045971e JE 0x45973b */
    c->eip = 0x45971eu; recomp_jump(c, 0x459720u); return;
}

void fn_00459720(X86 *RECOMP_CTX c) {
    {   /* 00459720 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x459720u; recomp_jump(c, 0x459722u); return;
}

void fn_00459722(X86 *RECOMP_CTX c) {
    {   /* 00459722 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x459722u; recomp_jump(c, 0x459724u); return;
}

void fn_00459724(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 00459724 LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x459724u; recomp_jump(c, 0x459727u); return;
}

void fn_00459727(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x89cde0u));  /* 00459727 MOV dword ptr [EDI],0x89cde0 */
    c->eip = 0x459727u; recomp_jump(c, 0x45972du); return;
}

void fn_0045972d(X86 *RECOMP_CTX c) {
    {   /* 0045972d CALL dword ptr [0x87f334] */
        uint32_t t_ = rd32(0x87f334u);
        c->r[4] -= 4; wr32(c->r[4], 0x459733u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x45972du; recomp_jump(c, 0x459733u); return;
}

void fn_00459733(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8cu), (uint32_t)(c->r[3]));  /* 00459733 MOV dword ptr [EDI + 0x8c],EBX */
    c->eip = 0x459733u; recomp_jump(c, 0x459739u); return;
}

void fn_00459739(X86 *RECOMP_CTX c) {
    c->eip = 0x459739u; recomp_jump(c, 0x45973du); return;  /* 00459739 JMP 0x45973d */
}

void fn_0045973b(X86 *RECOMP_CTX c) {
    {   /* 0045973b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x45973bu; recomp_jump(c, 0x45973du); return;
}

void fn_0045973d(X86 *RECOMP_CTX c) {
    {   /* 0045973d PUSH 0x870 */
        uint32_t v_ = 0x870u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x45973du; recomp_jump(c, 0x459742u); return;
}

void fn_00459742(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11ccu), (uint32_t)(c->r[7]));  /* 00459742 MOV dword ptr [ESI + 0x11cc],EDI */
    c->eip = 0x459742u; recomp_jump(c, 0x459748u); return;
}

void fn_00459748(X86 *RECOMP_CTX c) {
    {   /* 00459748 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x45974du);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x459748u; recomp_jump(c, 0x45974du); return;
}

void fn_0045974d(X86 *RECOMP_CTX c) {
    {   /* 0045974d ADD ESP,0x4 */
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
    c->eip = 0x45974du; recomp_jump(c, 0x459750u); return;
}

void fn_00459750(X86 *RECOMP_CTX c) {
    {   /* 00459750 CMP EAX,EBX */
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
    c->eip = 0x459750u; recomp_jump(c, 0x459752u); return;
}

void fn_00459752(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x459752u; recomp_jump(c, 0x45975du); return; }  /* 00459752 JE 0x45975d */
    c->eip = 0x459752u; recomp_jump(c, 0x459754u); return;
}

void fn_00459754(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00459754 MOV ECX,EAX */
    c->eip = 0x459754u; recomp_jump(c, 0x459756u); return;
}

void fn_00459756(X86 *RECOMP_CTX c) {
    {   /* 00459756 CALL 0x456280 */
        c->r[4] -= 4; wr32(c->r[4], 0x45975bu);
        recomp_call(c, 0x456280u);
    }
    c->eip = 0x459756u; recomp_jump(c, 0x45975bu); return;
}

void fn_0045975b(X86 *RECOMP_CTX c) {
    c->eip = 0x45975bu; recomp_jump(c, 0x45975fu); return;  /* 0045975b JMP 0x45975f */
}

void fn_0045975d(X86 *RECOMP_CTX c) {
    {   /* 0045975d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x45975du; recomp_jump(c, 0x45975fu); return;
}

void fn_0045975f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0045975f MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x45975fu; recomp_jump(c, 0x459762u); return;
}

void fn_00459762(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0x8u))) & 0xffu);  /* 00459762 MOV AL,byte ptr [EBP + 0x8] */
    c->eip = 0x459762u; recomp_jump(c, 0x459765u); return;
}

void fn_00459765(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[0]));  /* 00459765 MOV byte ptr [ESI + 0x4],AL */
    c->eip = 0x459765u; recomp_jump(c, 0x459768u); return;
}

void fn_00459768(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1090u);  /* 00459768 LEA EAX,dword ptr [ESI + 0x1090] */
    c->eip = 0x459768u; recomp_jump(c, 0x45976eu); return;
}

void fn_0045976e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x20u;  /* 0045976e MOV ECX,0x20 */
    c->eip = 0x45976eu; recomp_jump(c, 0x459773u); return;
}

void fn_00459773(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xffffff80u), (uint32_t)(c->r[3]));  /* 00459773 MOV dword ptr [EAX + -0x80],EBX */
    c->eip = 0x459773u; recomp_jump(c, 0x459776u); return;
}

void fn_00459776(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x400u));  /* 00459776 MOV dword ptr [EAX],0x400 */
    c->eip = 0x459776u; recomp_jump(c, 0x45977cu); return;
}

void fn_0045977c(X86 *RECOMP_CTX c) {
    {   /* 0045977c ADD EAX,0x4 */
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
    c->eip = 0x45977cu; recomp_jump(c, 0x45977fu); return;
}

void fn_0045977f(X86 *RECOMP_CTX c) {
    {   /* 0045977f SUB ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    c->eip = 0x45977fu; recomp_jump(c, 0x459782u); return;
}

void fn_00459782(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x459782u; recomp_jump(c, 0x459773u); return; }  /* 00459782 JNE 0x459773 */
    c->eip = 0x459782u; recomp_jump(c, 0x459784u); return;
}

void fn_00459784(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1110u));  /* 00459784 MOV ECX,dword ptr [ESI + 0x1110] */
    c->eip = 0x459784u; recomp_jump(c, 0x45978au); return;
}

void fn_0045978a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 0045978a MOV EDX,dword ptr [ESI + 0xc] */
    c->eip = 0x45978au; recomp_jump(c, 0x45978du); return;
}

void fn_0045978d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + c->r[1] * 4u + 0x1010u), (uint32_t)(c->r[2]));  /* 0045978d MOV dword ptr [ESI + ECX*0x4 + 0x1010],EDX */
    c->eip = 0x45978du; recomp_jump(c, 0x459794u); return;
}

void fn_00459794(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1110u));  /* 00459794 MOV EAX,dword ptr [ESI + 0x1110] */
    c->eip = 0x459794u; recomp_jump(c, 0x45979au); return;
}

void fn_0045979a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + c->r[0] * 4u + 0x1090u), (uint32_t)(0x400u));  /* 0045979a MOV dword ptr [ESI + EAX*0x4 + 0x1090],0x400 */
    c->eip = 0x45979au; recomp_jump(c, 0x4597a5u); return;
}

void fn_004597a5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x96ef60u);  /* 004597a5 MOV ECX,dword ptr [0x96ef60] */
    c->eip = 0x4597a5u; recomp_jump(c, 0x4597abu); return;
}

void fn_004597ab(X86 *RECOMP_CTX c) {
    {   /* 004597ab ADD dword ptr [ESI + 0x1144],0x1 */
        uint32_t ad_ = (c->r[6] + 0x1144u);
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
    c->eip = 0x4597abu; recomp_jump(c, 0x4597b2u); return;
}

void fn_004597b2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[1]));  /* 004597b2 MOV dword ptr [ESI + 0x10],ECX */
    c->eip = 0x4597b2u; recomp_jump(c, 0x4597b5u); return;
}

void fn_004597b5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e2b8u);  /* 004597b5 MOV ECX,dword ptr [0x99e2b8] */
    c->eip = 0x4597b5u; recomp_jump(c, 0x4597bbu); return;
}

void fn_004597bb(X86 *RECOMP_CTX c) {
    {   /* 004597bb CALL 0x432ea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4597c0u);
        recomp_call(c, 0x432ea0u);
    }
    c->eip = 0x4597bbu; recomp_jump(c, 0x4597c0u); return;
}

void fn_004597c0(X86 *RECOMP_CTX c) {
    {   /* 004597c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4597c0u; recomp_jump(c, 0x4597c1u); return;
}

void fn_004597c1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004597c1 MOV EAX,ESI */
    c->eip = 0x4597c1u; recomp_jump(c, 0x4597c3u); return;
}

void fn_004597c3(X86 *RECOMP_CTX c) {
    {   /* 004597c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4597c3u; recomp_jump(c, 0x4597c4u); return;
}

void fn_004597c4(X86 *RECOMP_CTX c) {
    {   /* 004597c4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4597c4u; recomp_jump(c, 0x4597c5u); return;
}

void fn_004597c5(X86 *RECOMP_CTX c) {
    {   /* 004597c5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4597c5u; recomp_jump(c, 0x4597c6u); return;
}

void fn_004597c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004597c6 RET 0x4 */
}

void fn_00462b20(X86 *RECOMP_CTX c) {
    {   /* 00462b20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462b20u; recomp_jump(c, 0x462b21u); return;
}

void fn_00462b21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00462b21 MOV EBP,ESP */
    c->eip = 0x462b21u; recomp_jump(c, 0x462b23u); return;
}

void fn_00462b23(X86 *RECOMP_CTX c) {
    {   /* 00462b23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462b23u; recomp_jump(c, 0x462b24u); return;
}

void fn_00462b24(X86 *RECOMP_CTX c) {
    {   /* 00462b24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462b24u; recomp_jump(c, 0x462b25u); return;
}

void fn_00462b25(X86 *RECOMP_CTX c) {
    {   /* 00462b25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462b25u; recomp_jump(c, 0x462b26u); return;
}

void fn_00462b26(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00462b26 MOV ESI,ECX */
    c->eip = 0x462b26u; recomp_jump(c, 0x462b28u); return;
}

void fn_00462b28(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x64u));  /* 00462b28 MOV EAX,dword ptr [ESI + 0x64] */
    c->eip = 0x462b28u; recomp_jump(c, 0x462b2bu); return;
}

void fn_00462b2b(X86 *RECOMP_CTX c) {
    {   /* 00462b2b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x462b2bu; recomp_jump(c, 0x462b2du); return;
}

void fn_00462b2d(X86 *RECOMP_CTX c) {
    {   /* 00462b2d CMP EAX,EBX */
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
    c->eip = 0x462b2du; recomp_jump(c, 0x462b2fu); return;
}

void fn_00462b2f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x462b2fu; recomp_jump(c, 0x462b45u); return; }  /* 00462b2f JE 0x462b45 */
    c->eip = 0x462b2fu; recomp_jump(c, 0x462b31u); return;
}

void fn_00462b31(X86 *RECOMP_CTX c) {
    {   /* 00462b31 ADD dword ptr [EAX],-0x1 */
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
    c->eip = 0x462b31u; recomp_jump(c, 0x462b34u); return;
}

void fn_00462b34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x64u));  /* 00462b34 MOV EAX,dword ptr [ESI + 0x64] */
    c->eip = 0x462b34u; recomp_jump(c, 0x462b37u); return;
}

void fn_00462b37(X86 *RECOMP_CTX c) {
    {   /* 00462b37 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x462b37u; recomp_jump(c, 0x462b39u); return;
}

void fn_00462b39(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x462b39u; recomp_jump(c, 0x462b45u); return; }  /* 00462b39 JNE 0x462b45 */
    c->eip = 0x462b39u; recomp_jump(c, 0x462b3bu); return;
}

void fn_00462b3b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 00462b3b MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x462b3bu; recomp_jump(c, 0x462b3eu); return;
}

void fn_00462b3e(X86 *RECOMP_CTX c) {
    {   /* 00462b3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462b3eu; recomp_jump(c, 0x462b3fu); return;
}

void fn_00462b3f(X86 *RECOMP_CTX c) {
    {   /* 00462b3f CALL dword ptr [ECX + 0x18] */
        uint32_t t_ = rd32((c->r[1] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x462b42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x462b3fu; recomp_jump(c, 0x462b42u); return;
}

void fn_00462b42(X86 *RECOMP_CTX c) {
    {   /* 00462b42 ADD ESP,0x4 */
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
    c->eip = 0x462b42u; recomp_jump(c, 0x462b45u); return;
}

void fn_00462b45(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 00462b45 MOV EAX,dword ptr [ESI + 0x60] */
    c->eip = 0x462b45u; recomp_jump(c, 0x462b48u); return;
}

void fn_00462b48(X86 *RECOMP_CTX c) {
    {   /* 00462b48 CMP EAX,EBX */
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
    c->eip = 0x462b48u; recomp_jump(c, 0x462b4au); return;
}

void fn_00462b4a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x462b4au; recomp_jump(c, 0x462b60u); return; }  /* 00462b4a JE 0x462b60 */
    c->eip = 0x462b4au; recomp_jump(c, 0x462b4cu); return;
}

void fn_00462b4c(X86 *RECOMP_CTX c) {
    {   /* 00462b4c ADD dword ptr [EAX],-0x1 */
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
    c->eip = 0x462b4cu; recomp_jump(c, 0x462b4fu); return;
}

void fn_00462b4f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 00462b4f MOV EAX,dword ptr [ESI + 0x60] */
    c->eip = 0x462b4fu; recomp_jump(c, 0x462b52u); return;
}

void fn_00462b52(X86 *RECOMP_CTX c) {
    {   /* 00462b52 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x462b52u; recomp_jump(c, 0x462b54u); return;
}

void fn_00462b54(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x462b54u; recomp_jump(c, 0x462b60u); return; }  /* 00462b54 JNE 0x462b60 */
    c->eip = 0x462b54u; recomp_jump(c, 0x462b56u); return;
}

void fn_00462b56(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 00462b56 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x462b56u; recomp_jump(c, 0x462b59u); return;
}

void fn_00462b59(X86 *RECOMP_CTX c) {
    {   /* 00462b59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462b59u; recomp_jump(c, 0x462b5au); return;
}

void fn_00462b5a(X86 *RECOMP_CTX c) {
    {   /* 00462b5a CALL dword ptr [EDX + 0x18] */
        uint32_t t_ = rd32((c->r[2] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x462b5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x462b5au; recomp_jump(c, 0x462b5du); return;
}

void fn_00462b5d(X86 *RECOMP_CTX c) {
    {   /* 00462b5d ADD ESP,0x4 */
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
    c->eip = 0x462b5du; recomp_jump(c, 0x462b60u); return;
}

void fn_00462b60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 00462b60 MOV EAX,dword ptr [ESI + 0x5c] */
    c->eip = 0x462b60u; recomp_jump(c, 0x462b63u); return;
}

void fn_00462b63(X86 *RECOMP_CTX c) {
    {   /* 00462b63 CMP EAX,EBX */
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
    c->eip = 0x462b63u; recomp_jump(c, 0x462b65u); return;
}

void fn_00462b65(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x462b65u; recomp_jump(c, 0x462b7bu); return; }  /* 00462b65 JE 0x462b7b */
    c->eip = 0x462b65u; recomp_jump(c, 0x462b67u); return;
}

void fn_00462b67(X86 *RECOMP_CTX c) {
    {   /* 00462b67 ADD dword ptr [EAX],-0x1 */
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
    c->eip = 0x462b67u; recomp_jump(c, 0x462b6au); return;
}

void fn_00462b6a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 00462b6a MOV EAX,dword ptr [ESI + 0x5c] */
    c->eip = 0x462b6au; recomp_jump(c, 0x462b6du); return;
}

void fn_00462b6d(X86 *RECOMP_CTX c) {
    {   /* 00462b6d CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x462b6du; recomp_jump(c, 0x462b6fu); return;
}

void fn_00462b6f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x462b6fu; recomp_jump(c, 0x462b7bu); return; }  /* 00462b6f JNE 0x462b7b */
    c->eip = 0x462b6fu; recomp_jump(c, 0x462b71u); return;
}

void fn_00462b71(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 00462b71 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x462b71u; recomp_jump(c, 0x462b74u); return;
}

void fn_00462b74(X86 *RECOMP_CTX c) {
    {   /* 00462b74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462b74u; recomp_jump(c, 0x462b75u); return;
}

void fn_00462b75(X86 *RECOMP_CTX c) {
    {   /* 00462b75 CALL dword ptr [ECX + 0x18] */
        uint32_t t_ = rd32((c->r[1] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x462b78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x462b75u; recomp_jump(c, 0x462b78u); return;
}

void fn_00462b78(X86 *RECOMP_CTX c) {
    {   /* 00462b78 ADD ESP,0x4 */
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
    c->eip = 0x462b78u; recomp_jump(c, 0x462b7bu); return;
}

void fn_00462b7b(X86 *RECOMP_CTX c) {
    {   /* 00462b7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462b7bu; recomp_jump(c, 0x462b7cu); return;
}

void fn_00462b7c(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4cu);  /* 00462b7c LEA EDI,dword ptr [ESI + 0x4c] */
    c->eip = 0x462b7cu; recomp_jump(c, 0x462b7fu); return;
}

void fn_00462b7f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00462b7f MOV ECX,EDI */
    c->eip = 0x462b7fu; recomp_jump(c, 0x462b81u); return;
}

void fn_00462b81(X86 *RECOMP_CTX c) {
    {   /* 00462b81 CALL 0x462350 */
        c->r[4] -= 4; wr32(c->r[4], 0x462b86u);
        recomp_call(c, 0x462350u);
    }
    c->eip = 0x462b81u; recomp_jump(c, 0x462b86u); return;
}

void fn_00462b86(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 00462b86 MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x462b86u; recomp_jump(c, 0x462b89u); return;
}

void fn_00462b89(X86 *RECOMP_CTX c) {
    {   /* 00462b89 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462b89u; recomp_jump(c, 0x462b8au); return;
}

void fn_00462b8a(X86 *RECOMP_CTX c) {
    {   /* 00462b8a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x462b8fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x462b8au; recomp_jump(c, 0x462b8fu); return;
}

void fn_00462b8f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00462b8f MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x462b8fu; recomp_jump(c, 0x462b92u); return;
}

void fn_00462b92(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x3cu));  /* 00462b92 MOV ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x462b92u; recomp_jump(c, 0x462b95u); return;
}

void fn_00462b95(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x38u);  /* 00462b95 LEA EDI,dword ptr [ESI + 0x38] */
    c->eip = 0x462b95u; recomp_jump(c, 0x462b98u); return;
}

void fn_00462b98(X86 *RECOMP_CTX c) {
    {   /* 00462b98 ADD ESP,0x4 */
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
    c->eip = 0x462b98u; recomp_jump(c, 0x462b9bu); return;
}

void fn_00462b9b(X86 *RECOMP_CTX c) {
    {   /* 00462b9b CMP ECX,EBX */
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
    c->eip = 0x462b9bu; recomp_jump(c, 0x462b9du); return;
}

void fn_00462b9d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x462b9du; recomp_jump(c, 0x462bb8u); return; }  /* 00462b9d JE 0x462bb8 */
    c->eip = 0x462b9du; recomp_jump(c, 0x462b9fu); return;
}

void fn_00462b9f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00462b9f MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x462b9fu; recomp_jump(c, 0x462ba2u); return;
}

void fn_00462ba2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x8u));  /* 00462ba2 MOV EDX,dword ptr [EDI + 0x8] */
    c->eip = 0x462ba2u; recomp_jump(c, 0x462ba5u); return;
}

void fn_00462ba5(X86 *RECOMP_CTX c) {
    {   /* 00462ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462ba5u; recomp_jump(c, 0x462ba6u); return;
}

void fn_00462ba6(X86 *RECOMP_CTX c) {
    {   /* 00462ba6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462ba6u; recomp_jump(c, 0x462ba7u); return;
}

void fn_00462ba7(X86 *RECOMP_CTX c) {
    {   /* 00462ba7 CALL 0x462180 */
        c->r[4] -= 4; wr32(c->r[4], 0x462bacu);
        recomp_call(c, 0x462180u);
    }
    c->eip = 0x462ba7u; recomp_jump(c, 0x462bacu); return;
}

void fn_00462bac(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 00462bac MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x462bacu; recomp_jump(c, 0x462bafu); return;
}

void fn_00462baf(X86 *RECOMP_CTX c) {
    {   /* 00462baf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462bafu; recomp_jump(c, 0x462bb0u); return;
}

void fn_00462bb0(X86 *RECOMP_CTX c) {
    {   /* 00462bb0 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x462bb5u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x462bb0u; recomp_jump(c, 0x462bb5u); return;
}

void fn_00462bb5(X86 *RECOMP_CTX c) {
    {   /* 00462bb5 ADD ESP,0x4 */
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
    c->eip = 0x462bb5u; recomp_jump(c, 0x462bb8u); return;
}

void fn_00462bb8(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00462bb8 MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x462bb8u; recomp_jump(c, 0x462bbbu); return;
}

void fn_00462bbb(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00462bbb MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x462bbbu; recomp_jump(c, 0x462bbeu); return;
}

void fn_00462bbe(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 00462bbe MOV dword ptr [EDI + 0xc],EBX */
    c->eip = 0x462bbeu; recomp_jump(c, 0x462bc1u); return;
}

void fn_00462bc1(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x2cu);  /* 00462bc1 LEA EDI,dword ptr [ESI + 0x2c] */
    c->eip = 0x462bc1u; recomp_jump(c, 0x462bc4u); return;
}

void fn_00462bc4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00462bc4 MOV ECX,EDI */
    c->eip = 0x462bc4u; recomp_jump(c, 0x462bc6u); return;
}

void fn_00462bc6(X86 *RECOMP_CTX c) {
    {   /* 00462bc6 CALL 0x45fb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x462bcbu);
        recomp_call(c, 0x45fb90u);
    }
    c->eip = 0x462bc6u; recomp_jump(c, 0x462bcbu); return;
}

void fn_00462bcb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 00462bcb MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x462bcbu; recomp_jump(c, 0x462bceu); return;
}

void fn_00462bce(X86 *RECOMP_CTX c) {
    {   /* 00462bce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462bceu; recomp_jump(c, 0x462bcfu); return;
}

void fn_00462bcf(X86 *RECOMP_CTX c) {
    {   /* 00462bcf CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x462bd4u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x462bcfu; recomp_jump(c, 0x462bd4u); return;
}

void fn_00462bd4(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00462bd4 MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x462bd4u; recomp_jump(c, 0x462bd7u); return;
}

void fn_00462bd7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 00462bd7 MOV EAX,dword ptr [ESI + 0x24] */
    c->eip = 0x462bd7u; recomp_jump(c, 0x462bdau); return;
}

void fn_00462bda(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 00462bda MOV ECX,dword ptr [EAX] */
    c->eip = 0x462bdau; recomp_jump(c, 0x462bdcu); return;
}

void fn_00462bdc(X86 *RECOMP_CTX c) {
    {   /* 00462bdc ADD ESP,0x4 */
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
    c->eip = 0x462bdcu; recomp_jump(c, 0x462bdfu); return;
}

void fn_00462bdf(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x20u);  /* 00462bdf LEA EDI,dword ptr [ESI + 0x20] */
    c->eip = 0x462bdfu; recomp_jump(c, 0x462be2u); return;
}

void fn_00462be2(X86 *RECOMP_CTX c) {
    {   /* 00462be2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462be2u; recomp_jump(c, 0x462be3u); return;
}

void fn_00462be3(X86 *RECOMP_CTX c) {
    {   /* 00462be3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462be3u; recomp_jump(c, 0x462be4u); return;
}

void fn_00462be4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00462be4 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x462be4u; recomp_jump(c, 0x462be7u); return;
}

void fn_00462be7(X86 *RECOMP_CTX c) {
    {   /* 00462be7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462be7u; recomp_jump(c, 0x462be8u); return;
}

void fn_00462be8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00462be8 MOV ECX,EDI */
    c->eip = 0x462be8u; recomp_jump(c, 0x462beau); return;
}

void fn_00462bea(X86 *RECOMP_CTX c) {
    {   /* 00462bea CALL 0x4608f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x462befu);
        recomp_call(c, 0x4608f0u);
    }
    c->eip = 0x462beau; recomp_jump(c, 0x462befu); return;
}

void fn_00462bef(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 00462bef MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x462befu; recomp_jump(c, 0x462bf2u); return;
}

void fn_00462bf2(X86 *RECOMP_CTX c) {
    {   /* 00462bf2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462bf2u; recomp_jump(c, 0x462bf3u); return;
}

void fn_00462bf3(X86 *RECOMP_CTX c) {
    {   /* 00462bf3 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x462bf8u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x462bf3u; recomp_jump(c, 0x462bf8u); return;
}

void fn_00462bf8(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00462bf8 MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x462bf8u; recomp_jump(c, 0x462bfbu); return;
}

void fn_00462bfb(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00462bfb MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x462bfbu; recomp_jump(c, 0x462bfeu); return;
}

void fn_00462bfe(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x14u);  /* 00462bfe LEA EDI,dword ptr [ESI + 0x14] */
    c->eip = 0x462bfeu; recomp_jump(c, 0x462c01u); return;
}

void fn_00462c01(X86 *RECOMP_CTX c) {
    {   /* 00462c01 ADD ESP,0x4 */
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
    c->eip = 0x462c01u; recomp_jump(c, 0x462c04u); return;
}

void fn_00462c04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00462c04 MOV ECX,EDI */
    c->eip = 0x462c04u; recomp_jump(c, 0x462c06u); return;
}

void fn_00462c06(X86 *RECOMP_CTX c) {
    {   /* 00462c06 CALL 0x45fb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x462c0bu);
        recomp_call(c, 0x45fb90u);
    }
    c->eip = 0x462c06u; recomp_jump(c, 0x462c0bu); return;
}

void fn_00462c0b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 00462c0b MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x462c0bu; recomp_jump(c, 0x462c0eu); return;
}

void fn_00462c0e(X86 *RECOMP_CTX c) {
    {   /* 00462c0e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462c0eu; recomp_jump(c, 0x462c0fu); return;
}

void fn_00462c0f(X86 *RECOMP_CTX c) {
    {   /* 00462c0f CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x462c14u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x462c0fu; recomp_jump(c, 0x462c14u); return;
}

void fn_00462c14(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00462c14 MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x462c14u; recomp_jump(c, 0x462c17u); return;
}

void fn_00462c17(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00462c17 MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x462c17u; recomp_jump(c, 0x462c1au); return;
}

void fn_00462c1a(X86 *RECOMP_CTX c) {
    {   /* 00462c1a ADD ESP,0x4 */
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
    c->eip = 0x462c1au; recomp_jump(c, 0x462c1du); return;
}

void fn_00462c1d(X86 *RECOMP_CTX c) {
    {   /* 00462c1d CMP EAX,EBX */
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
    c->eip = 0x462c1du; recomp_jump(c, 0x462c1fu); return;
}

void fn_00462c1f(X86 *RECOMP_CTX c) {
    {   /* 00462c1f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x462c1fu; recomp_jump(c, 0x462c20u); return;
}

void fn_00462c20(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x462c20u; recomp_jump(c, 0x462c36u); return; }  /* 00462c20 JE 0x462c36 */
    c->eip = 0x462c20u; recomp_jump(c, 0x462c22u); return;
}

void fn_00462c22(X86 *RECOMP_CTX c) {
    {   /* 00462c22 ADD dword ptr [EAX],-0x1 */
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
    c->eip = 0x462c22u; recomp_jump(c, 0x462c25u); return;
}

void fn_00462c25(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00462c25 MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x462c25u; recomp_jump(c, 0x462c28u); return;
}

void fn_00462c28(X86 *RECOMP_CTX c) {
    {   /* 00462c28 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x462c28u; recomp_jump(c, 0x462c2au); return;
}

void fn_00462c2a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x462c2au; recomp_jump(c, 0x462c36u); return; }  /* 00462c2a JNE 0x462c36 */
    c->eip = 0x462c2au; recomp_jump(c, 0x462c2cu); return;
}

void fn_00462c2c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 00462c2c MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x462c2cu; recomp_jump(c, 0x462c2fu); return;
}

void fn_00462c2f(X86 *RECOMP_CTX c) {
    {   /* 00462c2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462c2fu; recomp_jump(c, 0x462c30u); return;
}

void fn_00462c30(X86 *RECOMP_CTX c) {
    {   /* 00462c30 CALL dword ptr [ECX + 0x18] */
        uint32_t t_ = rd32((c->r[1] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x462c33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x462c30u; recomp_jump(c, 0x462c33u); return;
}

void fn_00462c33(X86 *RECOMP_CTX c) {
    {   /* 00462c33 ADD ESP,0x4 */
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
    c->eip = 0x462c33u; recomp_jump(c, 0x462c36u); return;
}

void fn_00462c36(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00462c36 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x462c36u; recomp_jump(c, 0x462c39u); return;
}

void fn_00462c39(X86 *RECOMP_CTX c) {
    {   /* 00462c39 CMP EAX,EBX */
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
    c->eip = 0x462c39u; recomp_jump(c, 0x462c3bu); return;
}

void fn_00462c3b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x462c3bu; recomp_jump(c, 0x462c51u); return; }  /* 00462c3b JE 0x462c51 */
    c->eip = 0x462c3bu; recomp_jump(c, 0x462c3du); return;
}

void fn_00462c3d(X86 *RECOMP_CTX c) {
    {   /* 00462c3d ADD dword ptr [EAX],-0x1 */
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
    c->eip = 0x462c3du; recomp_jump(c, 0x462c40u); return;
}

void fn_00462c40(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00462c40 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x462c40u; recomp_jump(c, 0x462c43u); return;
}

void fn_00462c43(X86 *RECOMP_CTX c) {
    {   /* 00462c43 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x462c43u; recomp_jump(c, 0x462c45u); return;
}

void fn_00462c45(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x462c45u; recomp_jump(c, 0x462c51u); return; }  /* 00462c45 JNE 0x462c51 */
    c->eip = 0x462c45u; recomp_jump(c, 0x462c47u); return;
}

void fn_00462c47(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 00462c47 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x462c47u; recomp_jump(c, 0x462c4au); return;
}

void fn_00462c4a(X86 *RECOMP_CTX c) {
    {   /* 00462c4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462c4au; recomp_jump(c, 0x462c4bu); return;
}

void fn_00462c4b(X86 *RECOMP_CTX c) {
    {   /* 00462c4b CALL dword ptr [EDX + 0x18] */
        uint32_t t_ = rd32((c->r[2] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x462c4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x462c4bu; recomp_jump(c, 0x462c4eu); return;
}

void fn_00462c4e(X86 *RECOMP_CTX c) {
    {   /* 00462c4e ADD ESP,0x4 */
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
    c->eip = 0x462c4eu; recomp_jump(c, 0x462c51u); return;
}

void fn_00462c51(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00462c51 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x462c51u; recomp_jump(c, 0x462c54u); return;
}

void fn_00462c54(X86 *RECOMP_CTX c) {
    {   /* 00462c54 CMP EAX,EBX */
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
    c->eip = 0x462c54u; recomp_jump(c, 0x462c56u); return;
}

void fn_00462c56(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x462c56u; recomp_jump(c, 0x462c6cu); return; }  /* 00462c56 JE 0x462c6c */
    c->eip = 0x462c56u; recomp_jump(c, 0x462c58u); return;
}

void fn_00462c58(X86 *RECOMP_CTX c) {
    {   /* 00462c58 ADD dword ptr [EAX],-0x1 */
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
    c->eip = 0x462c58u; recomp_jump(c, 0x462c5bu); return;
}

void fn_00462c5b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00462c5b MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x462c5bu; recomp_jump(c, 0x462c5eu); return;
}

void fn_00462c5e(X86 *RECOMP_CTX c) {
    {   /* 00462c5e CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x462c5eu; recomp_jump(c, 0x462c60u); return;
}

void fn_00462c60(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x462c60u; recomp_jump(c, 0x462c6cu); return; }  /* 00462c60 JNE 0x462c6c */
    c->eip = 0x462c60u; recomp_jump(c, 0x462c62u); return;
}

void fn_00462c62(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 00462c62 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x462c62u; recomp_jump(c, 0x462c65u); return;
}

void fn_00462c65(X86 *RECOMP_CTX c) {
    {   /* 00462c65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462c65u; recomp_jump(c, 0x462c66u); return;
}

void fn_00462c66(X86 *RECOMP_CTX c) {
    {   /* 00462c66 CALL dword ptr [ECX + 0x18] */
        uint32_t t_ = rd32((c->r[1] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x462c69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x462c66u; recomp_jump(c, 0x462c69u); return;
}

void fn_00462c69(X86 *RECOMP_CTX c) {
    {   /* 00462c69 ADD ESP,0x4 */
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
    c->eip = 0x462c69u; recomp_jump(c, 0x462c6cu); return;
}

void fn_00462c6c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00462c6c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x462c6cu; recomp_jump(c, 0x462c6fu); return;
}

void fn_00462c6f(X86 *RECOMP_CTX c) {
    {   /* 00462c6f CMP EAX,EBX */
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
    c->eip = 0x462c6fu; recomp_jump(c, 0x462c71u); return;
}

void fn_00462c71(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x462c71u; recomp_jump(c, 0x462c87u); return; }  /* 00462c71 JE 0x462c87 */
    c->eip = 0x462c71u; recomp_jump(c, 0x462c73u); return;
}

void fn_00462c73(X86 *RECOMP_CTX c) {
    {   /* 00462c73 ADD dword ptr [EAX],-0x1 */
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
    c->eip = 0x462c73u; recomp_jump(c, 0x462c76u); return;
}

void fn_00462c76(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00462c76 MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x462c76u; recomp_jump(c, 0x462c79u); return;
}

void fn_00462c79(X86 *RECOMP_CTX c) {
    {   /* 00462c79 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    c->eip = 0x462c79u; recomp_jump(c, 0x462c7bu); return;
}

void fn_00462c7b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x462c7bu; recomp_jump(c, 0x462c87u); return; }  /* 00462c7b JNE 0x462c87 */
    c->eip = 0x462c7bu; recomp_jump(c, 0x462c7du); return;
}

void fn_00462c7d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00462c7d MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x462c7du; recomp_jump(c, 0x462c80u); return;
}

void fn_00462c80(X86 *RECOMP_CTX c) {
    {   /* 00462c80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x462c80u; recomp_jump(c, 0x462c81u); return;
}

void fn_00462c81(X86 *RECOMP_CTX c) {
    {   /* 00462c81 CALL dword ptr [EDX + 0x18] */
        uint32_t t_ = rd32((c->r[2] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x462c84u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x462c81u; recomp_jump(c, 0x462c84u); return;
}

void fn_00462c84(X86 *RECOMP_CTX c) {
    {   /* 00462c84 ADD ESP,0x4 */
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
    c->eip = 0x462c84u; recomp_jump(c, 0x462c87u); return;
}

void fn_00462c87(X86 *RECOMP_CTX c) {
    {   /* 00462c87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x462c87u; recomp_jump(c, 0x462c88u); return;
}

void fn_00462c88(X86 *RECOMP_CTX c) {
    {   /* 00462c88 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x462c88u; recomp_jump(c, 0x462c89u); return;
}

void fn_00462c89(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00462c89 MOV ESP,EBP */
    c->eip = 0x462c89u; recomp_jump(c, 0x462c8bu); return;
}

void fn_00462c8b(X86 *RECOMP_CTX c) {
    {   /* 00462c8b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x462c8bu; recomp_jump(c, 0x462c8cu); return;
}

void fn_00462c8c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00462c8c RET */
}

void fn_00464e70(X86 *RECOMP_CTX c) {
    {   /* 00464e70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464e70u; recomp_jump(c, 0x464e71u); return;
}

void fn_00464e71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00464e71 MOV EBP,ESP */
    c->eip = 0x464e71u; recomp_jump(c, 0x464e73u); return;
}

void fn_00464e73(X86 *RECOMP_CTX c) {
    {   /* 00464e73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464e73u; recomp_jump(c, 0x464e75u); return;
}

void fn_00464e75(X86 *RECOMP_CTX c) {
    {   /* 00464e75 PUSH 0x83e2e0 */
        uint32_t v_ = 0x83e2e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464e75u; recomp_jump(c, 0x464e7au); return;
}

void fn_00464e7a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 00464e7a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x464e7au; recomp_jump(c, 0x464e80u); return;
}

void fn_00464e80(X86 *RECOMP_CTX c) {
    {   /* 00464e80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464e80u; recomp_jump(c, 0x464e81u); return;
}

void fn_00464e81(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00464e81 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x464e81u; recomp_jump(c, 0x464e88u); return;
}

void fn_00464e88(X86 *RECOMP_CTX c) {
    {   /* 00464e88 SUB ESP,0x24 */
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
    c->eip = 0x464e88u; recomp_jump(c, 0x464e8bu); return;
}

void fn_00464e8b(X86 *RECOMP_CTX c) {
    {   /* 00464e8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464e8bu; recomp_jump(c, 0x464e8cu); return;
}

void fn_00464e8c(X86 *RECOMP_CTX c) {
    {   /* 00464e8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464e8cu; recomp_jump(c, 0x464e8du); return;
}

void fn_00464e8d(X86 *RECOMP_CTX c) {
    {   /* 00464e8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464e8du; recomp_jump(c, 0x464e8eu); return;
}

void fn_00464e8e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00464e8e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x464e8eu; recomp_jump(c, 0x464e91u); return;
}

void fn_00464e91(X86 *RECOMP_CTX c) {
    {   /* 00464e91 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464e91u; recomp_jump(c, 0x464e93u); return;
}

void fn_00464e93(X86 *RECOMP_CTX c) {
    {   /* 00464e93 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x464e98u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x464e93u; recomp_jump(c, 0x464e98u); return;
}

void fn_00464e98(X86 *RECOMP_CTX c) {
    {   /* 00464e98 ADD ESP,0x4 */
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
    c->eip = 0x464e98u; recomp_jump(c, 0x464e9bu); return;
}

void fn_00464e9b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00464e9b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x464e9bu; recomp_jump(c, 0x464e9eu); return;
}

void fn_00464e9e(X86 *RECOMP_CTX c) {
    {   /* 00464e9e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x464e9eu; recomp_jump(c, 0x464ea0u); return;
}

void fn_00464ea0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00464ea0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x464ea0u; recomp_jump(c, 0x464ea3u); return;
}

void fn_00464ea3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00464ea3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x464ea3u; recomp_jump(c, 0x464ea6u); return;
}

void fn_00464ea6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00464ea6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x464ea6u; recomp_jump(c, 0x464ea9u); return;
}

void fn_00464ea9(X86 *RECOMP_CTX c) {
    {   /* 00464ea9 CMP EAX,EDX */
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
    c->eip = 0x464ea9u; recomp_jump(c, 0x464eabu); return;
}

void fn_00464eab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x464eabu; recomp_jump(c, 0x464eafu); return; }  /* 00464eab JE 0x464eaf */
    c->eip = 0x464eabu; recomp_jump(c, 0x464eadu); return;
}

void fn_00464ead(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00464ead MOV dword ptr [EAX],EDX */
    c->eip = 0x464eadu; recomp_jump(c, 0x464eafu); return;
}

void fn_00464eaf(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 00464eaf MOV EBX,0x1 */
    c->eip = 0x464eafu; recomp_jump(c, 0x464eb4u); return;
}

void fn_00464eb4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00464eb4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x464eb4u; recomp_jump(c, 0x464eb7u); return;
}

void fn_00464eb7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 00464eb7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x464eb7u; recomp_jump(c, 0x464ebau); return;
}

void fn_00464eba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 00464eba LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x464ebau; recomp_jump(c, 0x464ebdu); return;
}

void fn_00464ebd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00464ebd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x464ebdu; recomp_jump(c, 0x464ec0u); return;
}

void fn_00464ec0(X86 *RECOMP_CTX c) {
    {   /* 00464ec0 CMP ECX,EDX */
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
    c->eip = 0x464ec0u; recomp_jump(c, 0x464ec2u); return;
}

void fn_00464ec2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x464ec2u; recomp_jump(c, 0x464ec6u); return; }  /* 00464ec2 JE 0x464ec6 */
    c->eip = 0x464ec2u; recomp_jump(c, 0x464ec4u); return;
}

void fn_00464ec4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00464ec4 MOV dword ptr [ECX],EDX */
    c->eip = 0x464ec4u; recomp_jump(c, 0x464ec6u); return;
}

void fn_00464ec6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 00464ec6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x464ec6u; recomp_jump(c, 0x464ecdu); return;
}

void fn_00464ecd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 00464ecd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x464ecdu; recomp_jump(c, 0x464ed0u); return;
}

void fn_00464ed0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 00464ed0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x464ed0u; recomp_jump(c, 0x464ed3u); return;
}

void fn_00464ed3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00464ed3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x464ed3u; recomp_jump(c, 0x464ed6u); return;
}

void fn_00464ed6(X86 *RECOMP_CTX c) {
    {   /* 00464ed6 CMP ECX,EDX */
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
    c->eip = 0x464ed6u; recomp_jump(c, 0x464ed8u); return;
}

void fn_00464ed8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x464ed8u; recomp_jump(c, 0x464edcu); return; }  /* 00464ed8 JE 0x464edc */
    c->eip = 0x464ed8u; recomp_jump(c, 0x464edau); return;
}

void fn_00464eda(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00464eda MOV dword ptr [ECX],EDX */
    c->eip = 0x464edau; recomp_jump(c, 0x464edcu); return;
}

void fn_00464edc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00464edc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x464edcu; recomp_jump(c, 0x464ee3u); return;
}

void fn_00464ee3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 00464ee3 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x464ee3u; recomp_jump(c, 0x464ee6u); return;
}

void fn_00464ee6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 00464ee6 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x464ee6u; recomp_jump(c, 0x464ee9u); return;
}

void fn_00464ee9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00464ee9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x464ee9u; recomp_jump(c, 0x464eecu); return;
}

void fn_00464eec(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00464eec MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x464eecu; recomp_jump(c, 0x464ef3u); return;
}

void fn_00464ef3(X86 *RECOMP_CTX c) {
    {   /* 00464ef3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x464ef3u; recomp_jump(c, 0x464ef4u); return;
}

void fn_00464ef4(X86 *RECOMP_CTX c) {
    {   /* 00464ef4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x464ef4u; recomp_jump(c, 0x464ef5u); return;
}

void fn_00464ef5(X86 *RECOMP_CTX c) {
    {   /* 00464ef5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x464ef5u; recomp_jump(c, 0x464ef6u); return;
}

void fn_00464ef6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00464ef6 MOV ESP,EBP */
    c->eip = 0x464ef6u; recomp_jump(c, 0x464ef8u); return;
}

void fn_00464ef8(X86 *RECOMP_CTX c) {
    {   /* 00464ef8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x464ef8u; recomp_jump(c, 0x464ef9u); return;
}

void fn_00464ef9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00464ef9 RET */
}

void fn_00464f10(X86 *RECOMP_CTX c) {
    {   /* 00464f10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464f10u; recomp_jump(c, 0x464f11u); return;
}

void fn_00464f11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00464f11 MOV EBP,ESP */
    c->eip = 0x464f11u; recomp_jump(c, 0x464f13u); return;
}

void fn_00464f13(X86 *RECOMP_CTX c) {
    {   /* 00464f13 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464f13u; recomp_jump(c, 0x464f15u); return;
}

void fn_00464f15(X86 *RECOMP_CTX c) {
    {   /* 00464f15 PUSH 0x83e2f0 */
        uint32_t v_ = 0x83e2f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464f15u; recomp_jump(c, 0x464f1au); return;
}

void fn_00464f1a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 00464f1a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x464f1au; recomp_jump(c, 0x464f20u); return;
}

void fn_00464f20(X86 *RECOMP_CTX c) {
    {   /* 00464f20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464f20u; recomp_jump(c, 0x464f21u); return;
}

void fn_00464f21(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00464f21 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x464f21u; recomp_jump(c, 0x464f28u); return;
}

void fn_00464f28(X86 *RECOMP_CTX c) {
    {   /* 00464f28 SUB ESP,0x24 */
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
    c->eip = 0x464f28u; recomp_jump(c, 0x464f2bu); return;
}

void fn_00464f2b(X86 *RECOMP_CTX c) {
    {   /* 00464f2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464f2bu; recomp_jump(c, 0x464f2cu); return;
}

void fn_00464f2c(X86 *RECOMP_CTX c) {
    {   /* 00464f2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464f2cu; recomp_jump(c, 0x464f2du); return;
}

void fn_00464f2d(X86 *RECOMP_CTX c) {
    {   /* 00464f2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464f2du; recomp_jump(c, 0x464f2eu); return;
}

void fn_00464f2e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00464f2e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x464f2eu; recomp_jump(c, 0x464f31u); return;
}

void fn_00464f31(X86 *RECOMP_CTX c) {
    {   /* 00464f31 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x464f31u; recomp_jump(c, 0x464f33u); return;
}

void fn_00464f33(X86 *RECOMP_CTX c) {
    {   /* 00464f33 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x464f38u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x464f33u; recomp_jump(c, 0x464f38u); return;
}

void fn_00464f38(X86 *RECOMP_CTX c) {
    {   /* 00464f38 ADD ESP,0x4 */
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
    c->eip = 0x464f38u; recomp_jump(c, 0x464f3bu); return;
}

void fn_00464f3b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00464f3b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x464f3bu; recomp_jump(c, 0x464f3eu); return;
}

void fn_00464f3e(X86 *RECOMP_CTX c) {
    {   /* 00464f3e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x464f3eu; recomp_jump(c, 0x464f40u); return;
}

void fn_00464f40(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00464f40 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x464f40u; recomp_jump(c, 0x464f43u); return;
}

void fn_00464f43(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00464f43 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x464f43u; recomp_jump(c, 0x464f46u); return;
}

void fn_00464f46(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00464f46 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x464f46u; recomp_jump(c, 0x464f49u); return;
}

void fn_00464f49(X86 *RECOMP_CTX c) {
    {   /* 00464f49 CMP EAX,EDX */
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
    c->eip = 0x464f49u; recomp_jump(c, 0x464f4bu); return;
}

void fn_00464f4b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x464f4bu; recomp_jump(c, 0x464f4fu); return; }  /* 00464f4b JE 0x464f4f */
    c->eip = 0x464f4bu; recomp_jump(c, 0x464f4du); return;
}

void fn_00464f4d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00464f4d MOV dword ptr [EAX],EDX */
    c->eip = 0x464f4du; recomp_jump(c, 0x464f4fu); return;
}

void fn_00464f4f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 00464f4f MOV EBX,0x1 */
    c->eip = 0x464f4fu; recomp_jump(c, 0x464f54u); return;
}

void fn_00464f54(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00464f54 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x464f54u; recomp_jump(c, 0x464f57u); return;
}

void fn_00464f57(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 00464f57 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x464f57u; recomp_jump(c, 0x464f5au); return;
}

void fn_00464f5a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 00464f5a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x464f5au; recomp_jump(c, 0x464f5du); return;
}

void fn_00464f5d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00464f5d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x464f5du; recomp_jump(c, 0x464f60u); return;
}

void fn_00464f60(X86 *RECOMP_CTX c) {
    {   /* 00464f60 CMP ECX,EDX */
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
    c->eip = 0x464f60u; recomp_jump(c, 0x464f62u); return;
}

void fn_00464f62(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x464f62u; recomp_jump(c, 0x464f66u); return; }  /* 00464f62 JE 0x464f66 */
    c->eip = 0x464f62u; recomp_jump(c, 0x464f64u); return;
}

void fn_00464f64(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00464f64 MOV dword ptr [ECX],EDX */
    c->eip = 0x464f64u; recomp_jump(c, 0x464f66u); return;
}

void fn_00464f66(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 00464f66 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x464f66u; recomp_jump(c, 0x464f6du); return;
}

void fn_00464f6d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 00464f6d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x464f6du; recomp_jump(c, 0x464f70u); return;
}

void fn_00464f70(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 00464f70 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x464f70u; recomp_jump(c, 0x464f73u); return;
}

void fn_00464f73(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00464f73 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x464f73u; recomp_jump(c, 0x464f76u); return;
}

void fn_00464f76(X86 *RECOMP_CTX c) {
    {   /* 00464f76 CMP ECX,EDX */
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
    c->eip = 0x464f76u; recomp_jump(c, 0x464f78u); return;
}

void fn_00464f78(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x464f78u; recomp_jump(c, 0x464f7cu); return; }  /* 00464f78 JE 0x464f7c */
    c->eip = 0x464f78u; recomp_jump(c, 0x464f7au); return;
}

void fn_00464f7a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00464f7a MOV dword ptr [ECX],EDX */
    c->eip = 0x464f7au; recomp_jump(c, 0x464f7cu); return;
}

void fn_00464f7c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00464f7c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x464f7cu; recomp_jump(c, 0x464f83u); return;
}

void fn_00464f83(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 00464f83 MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x464f83u; recomp_jump(c, 0x464f86u); return;
}

void fn_00464f86(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)((uint8_t)c->r[2]));  /* 00464f86 MOV byte ptr [EAX + 0x2d],DL */
    c->eip = 0x464f86u; recomp_jump(c, 0x464f89u); return;
}

void fn_00464f89(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00464f89 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x464f89u; recomp_jump(c, 0x464f8cu); return;
}

void fn_00464f8c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00464f8c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x464f8cu; recomp_jump(c, 0x464f93u); return;
}

void fn_00464f93(X86 *RECOMP_CTX c) {
    {   /* 00464f93 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x464f93u; recomp_jump(c, 0x464f94u); return;
}

void fn_00464f94(X86 *RECOMP_CTX c) {
    {   /* 00464f94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x464f94u; recomp_jump(c, 0x464f95u); return;
}

void fn_00464f95(X86 *RECOMP_CTX c) {
    {   /* 00464f95 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x464f95u; recomp_jump(c, 0x464f96u); return;
}

void fn_00464f96(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00464f96 MOV ESP,EBP */
    c->eip = 0x464f96u; recomp_jump(c, 0x464f98u); return;
}

void fn_00464f98(X86 *RECOMP_CTX c) {
    {   /* 00464f98 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x464f98u; recomp_jump(c, 0x464f99u); return;
}

void fn_00464f99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00464f99 RET */
}

void fn_00468dd0(X86 *RECOMP_CTX c) {
    {   /* 00468dd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x468dd0u; recomp_jump(c, 0x468dd1u); return;
}

void fn_00468dd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00468dd1 MOV EBP,ESP */
    c->eip = 0x468dd1u; recomp_jump(c, 0x468dd3u); return;
}

void fn_00468dd3(X86 *RECOMP_CTX c) {
    {   /* 00468dd3 SUB ESP,0x168 */
        uint32_t a_ = c->r[4], b_ = 0x168u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x468dd3u; recomp_jump(c, 0x468dd9u); return;
}

void fn_00468dd9(X86 *RECOMP_CTX c) {
    {   /* 00468dd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x468dd9u; recomp_jump(c, 0x468ddau); return;
}

void fn_00468dda(X86 *RECOMP_CTX c) {
    {   /* 00468dda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x468ddau; recomp_jump(c, 0x468ddbu); return;
}

void fn_00468ddb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00468ddb MOV ESI,ECX */
    c->eip = 0x468ddbu; recomp_jump(c, 0x468dddu); return;
}

void fn_00468ddd(X86 *RECOMP_CTX c) {
    {   /* 00468ddd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x468dddu; recomp_jump(c, 0x468ddeu); return;
}

void fn_00468dde(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x87fc80u));  /* 00468dde MOV dword ptr [ESI + 0x4],0x87fc80 */
    c->eip = 0x468ddeu; recomp_jump(c, 0x468de5u); return;
}

void fn_00468de5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xcu);  /* 00468de5 LEA EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x468de5u; recomp_jump(c, 0x468de8u); return;
}

void fn_00468de8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x89e968u));  /* 00468de8 MOV dword ptr [ESI],0x89e968 */
    c->eip = 0x468de8u; recomp_jump(c, 0x468deeu); return;
}

void fn_00468dee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x89e960u));  /* 00468dee MOV dword ptr [ESI + 0x4],0x89e960 */
    c->eip = 0x468deeu; recomp_jump(c, 0x468df5u); return;
}

void fn_00468df5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00468df5 MOV ECX,EDI */
    c->eip = 0x468df5u; recomp_jump(c, 0x468df7u); return;
}

void fn_00468df7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 00468df7 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x468df7u; recomp_jump(c, 0x468dfeu); return;
}

void fn_00468dfe(X86 *RECOMP_CTX c) {
    {   /* 00468dfe CALL 0x464e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x468e03u);
        recomp_call(c, 0x464e70u);
    }
    c->eip = 0x468dfeu; recomp_jump(c, 0x468e03u); return;
}

void fn_00468e03(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00468e03 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x468e03u; recomp_jump(c, 0x468e06u); return;
}

void fn_00468e06(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 00468e06 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x468e06u; recomp_jump(c, 0x468e0au); return;
}

void fn_00468e0a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468e0a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468e0au; recomp_jump(c, 0x468e0du); return;
}

void fn_00468e0d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00468e0d MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x468e0du; recomp_jump(c, 0x468e10u); return;
}

void fn_00468e10(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468e10 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468e10u; recomp_jump(c, 0x468e13u); return;
}

void fn_00468e13(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00468e13 MOV dword ptr [EAX],EAX */
    c->eip = 0x468e13u; recomp_jump(c, 0x468e15u); return;
}

void fn_00468e15(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468e15 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468e15u; recomp_jump(c, 0x468e18u); return;
}

void fn_00468e18(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00468e18 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x468e18u; recomp_jump(c, 0x468e1bu); return;
}

void fn_00468e1b(X86 *RECOMP_CTX c) {
    {   /* 00468e1b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x468e1bu; recomp_jump(c, 0x468e1du); return;
}

void fn_00468e1d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00468e1d MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x468e1du; recomp_jump(c, 0x468e20u); return;
}

void fn_00468e20(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 00468e20 MOV dword ptr [EDI + 0xc],EBX */
    c->eip = 0x468e20u; recomp_jump(c, 0x468e23u); return;
}

void fn_00468e23(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x1cu);  /* 00468e23 LEA EDI,dword ptr [ESI + 0x1c] */
    c->eip = 0x468e23u; recomp_jump(c, 0x468e26u); return;
}

void fn_00468e26(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00468e26 MOV ECX,EDI */
    c->eip = 0x468e26u; recomp_jump(c, 0x468e28u); return;
}

void fn_00468e28(X86 *RECOMP_CTX c) {
    {   /* 00468e28 CALL 0x464e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x468e2du);
        recomp_call(c, 0x464e70u);
    }
    c->eip = 0x468e28u; recomp_jump(c, 0x468e2du); return;
}

void fn_00468e2d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00468e2d MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x468e2du; recomp_jump(c, 0x468e30u); return;
}

void fn_00468e30(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 00468e30 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x468e30u; recomp_jump(c, 0x468e34u); return;
}

void fn_00468e34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468e34 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468e34u; recomp_jump(c, 0x468e37u); return;
}

void fn_00468e37(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00468e37 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x468e37u; recomp_jump(c, 0x468e3au); return;
}

void fn_00468e3a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468e3a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468e3au; recomp_jump(c, 0x468e3du); return;
}

void fn_00468e3d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00468e3d MOV dword ptr [EAX],EAX */
    c->eip = 0x468e3du; recomp_jump(c, 0x468e3fu); return;
}

void fn_00468e3f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468e3f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468e3fu; recomp_jump(c, 0x468e42u); return;
}

void fn_00468e42(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00468e42 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x468e42u; recomp_jump(c, 0x468e45u); return;
}

void fn_00468e45(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00468e45 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x468e45u; recomp_jump(c, 0x468e48u); return;
}

void fn_00468e48(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 00468e48 MOV dword ptr [EDI + 0xc],EBX */
    c->eip = 0x468e48u; recomp_jump(c, 0x468e4bu); return;
}

void fn_00468e4b(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x2cu);  /* 00468e4b LEA EDI,dword ptr [ESI + 0x2c] */
    c->eip = 0x468e4bu; recomp_jump(c, 0x468e4eu); return;
}

void fn_00468e4e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00468e4e MOV ECX,EDI */
    c->eip = 0x468e4eu; recomp_jump(c, 0x468e50u); return;
}

void fn_00468e50(X86 *RECOMP_CTX c) {
    {   /* 00468e50 CALL 0x464e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x468e55u);
        recomp_call(c, 0x464e70u);
    }
    c->eip = 0x468e50u; recomp_jump(c, 0x468e55u); return;
}

void fn_00468e55(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00468e55 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x468e55u; recomp_jump(c, 0x468e58u); return;
}

void fn_00468e58(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 00468e58 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x468e58u; recomp_jump(c, 0x468e5cu); return;
}

void fn_00468e5c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468e5c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468e5cu; recomp_jump(c, 0x468e5fu); return;
}

void fn_00468e5f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00468e5f MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x468e5fu; recomp_jump(c, 0x468e62u); return;
}

void fn_00468e62(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468e62 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468e62u; recomp_jump(c, 0x468e65u); return;
}

void fn_00468e65(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00468e65 MOV dword ptr [EAX],EAX */
    c->eip = 0x468e65u; recomp_jump(c, 0x468e67u); return;
}

void fn_00468e67(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468e67 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468e67u; recomp_jump(c, 0x468e6au); return;
}

void fn_00468e6a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00468e6a MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x468e6au; recomp_jump(c, 0x468e6du); return;
}

void fn_00468e6d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00468e6d MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x468e6du; recomp_jump(c, 0x468e70u); return;
}

void fn_00468e70(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 00468e70 MOV dword ptr [EDI + 0xc],EBX */
    c->eip = 0x468e70u; recomp_jump(c, 0x468e73u); return;
}

void fn_00468e73(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x3cu);  /* 00468e73 LEA EDI,dword ptr [ESI + 0x3c] */
    c->eip = 0x468e73u; recomp_jump(c, 0x468e76u); return;
}

void fn_00468e76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00468e76 MOV ECX,EDI */
    c->eip = 0x468e76u; recomp_jump(c, 0x468e78u); return;
}

void fn_00468e78(X86 *RECOMP_CTX c) {
    {   /* 00468e78 CALL 0x464e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x468e7du);
        recomp_call(c, 0x464e70u);
    }
    c->eip = 0x468e78u; recomp_jump(c, 0x468e7du); return;
}

void fn_00468e7d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00468e7d MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x468e7du; recomp_jump(c, 0x468e80u); return;
}

void fn_00468e80(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 00468e80 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x468e80u; recomp_jump(c, 0x468e84u); return;
}

void fn_00468e84(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468e84 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468e84u; recomp_jump(c, 0x468e87u); return;
}

void fn_00468e87(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00468e87 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x468e87u; recomp_jump(c, 0x468e8au); return;
}

void fn_00468e8a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468e8a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468e8au; recomp_jump(c, 0x468e8du); return;
}

void fn_00468e8d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00468e8d MOV dword ptr [EAX],EAX */
    c->eip = 0x468e8du; recomp_jump(c, 0x468e8fu); return;
}

void fn_00468e8f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468e8f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468e8fu; recomp_jump(c, 0x468e92u); return;
}

void fn_00468e92(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00468e92 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x468e92u; recomp_jump(c, 0x468e95u); return;
}

void fn_00468e95(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00468e95 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x468e95u; recomp_jump(c, 0x468e98u); return;
}

void fn_00468e98(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 00468e98 MOV dword ptr [EDI + 0xc],EBX */
    c->eip = 0x468e98u; recomp_jump(c, 0x468e9bu); return;
}

void fn_00468e9b(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4cu);  /* 00468e9b LEA EDI,dword ptr [ESI + 0x4c] */
    c->eip = 0x468e9bu; recomp_jump(c, 0x468e9eu); return;
}

void fn_00468e9e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00468e9e MOV ECX,EDI */
    c->eip = 0x468e9eu; recomp_jump(c, 0x468ea0u); return;
}

void fn_00468ea0(X86 *RECOMP_CTX c) {
    {   /* 00468ea0 CALL 0x464e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x468ea5u);
        recomp_call(c, 0x464e70u);
    }
    c->eip = 0x468ea0u; recomp_jump(c, 0x468ea5u); return;
}

void fn_00468ea5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00468ea5 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x468ea5u; recomp_jump(c, 0x468ea8u); return;
}

void fn_00468ea8(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 00468ea8 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x468ea8u; recomp_jump(c, 0x468eacu); return;
}

void fn_00468eac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468eac MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468eacu; recomp_jump(c, 0x468eafu); return;
}

void fn_00468eaf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00468eaf MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x468eafu; recomp_jump(c, 0x468eb2u); return;
}

void fn_00468eb2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468eb2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468eb2u; recomp_jump(c, 0x468eb5u); return;
}

void fn_00468eb5(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00468eb5 MOV dword ptr [EAX],EAX */
    c->eip = 0x468eb5u; recomp_jump(c, 0x468eb7u); return;
}

void fn_00468eb7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468eb7 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468eb7u; recomp_jump(c, 0x468ebau); return;
}

void fn_00468eba(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00468eba MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x468ebau; recomp_jump(c, 0x468ebdu); return;
}

void fn_00468ebd(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00468ebd MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x468ebdu; recomp_jump(c, 0x468ec0u); return;
}

void fn_00468ec0(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 00468ec0 MOV dword ptr [EDI + 0xc],EBX */
    c->eip = 0x468ec0u; recomp_jump(c, 0x468ec3u); return;
}

void fn_00468ec3(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x5cu);  /* 00468ec3 LEA EDI,dword ptr [ESI + 0x5c] */
    c->eip = 0x468ec3u; recomp_jump(c, 0x468ec6u); return;
}

void fn_00468ec6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00468ec6 MOV ECX,EDI */
    c->eip = 0x468ec6u; recomp_jump(c, 0x468ec8u); return;
}

void fn_00468ec8(X86 *RECOMP_CTX c) {
    {   /* 00468ec8 CALL 0x40d780 */
        c->r[4] -= 4; wr32(c->r[4], 0x468ecdu);
        recomp_call(c, 0x40d780u);
    }
    c->eip = 0x468ec8u; recomp_jump(c, 0x468ecdu); return;
}

void fn_00468ecd(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00468ecd MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x468ecdu; recomp_jump(c, 0x468ed0u); return;
}

void fn_00468ed0(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 00468ed0 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x468ed0u; recomp_jump(c, 0x468ed4u); return;
}

void fn_00468ed4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468ed4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468ed4u; recomp_jump(c, 0x468ed7u); return;
}

void fn_00468ed7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00468ed7 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x468ed7u; recomp_jump(c, 0x468edau); return;
}

void fn_00468eda(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468eda MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468edau; recomp_jump(c, 0x468eddu); return;
}

void fn_00468edd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00468edd MOV dword ptr [EAX],EAX */
    c->eip = 0x468eddu; recomp_jump(c, 0x468edfu); return;
}

void fn_00468edf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468edf MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468edfu; recomp_jump(c, 0x468ee2u); return;
}

void fn_00468ee2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00468ee2 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x468ee2u; recomp_jump(c, 0x468ee5u); return;
}

void fn_00468ee5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00468ee5 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x468ee5u; recomp_jump(c, 0x468ee8u); return;
}

void fn_00468ee8(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x68u);  /* 00468ee8 LEA EDI,dword ptr [ESI + 0x68] */
    c->eip = 0x468ee8u; recomp_jump(c, 0x468eebu); return;
}

void fn_00468eeb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00468eeb MOV ECX,EDI */
    c->eip = 0x468eebu; recomp_jump(c, 0x468eedu); return;
}

void fn_00468eed(X86 *RECOMP_CTX c) {
    {   /* 00468eed CALL 0x464f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x468ef2u);
        recomp_call(c, 0x464f10u);
    }
    c->eip = 0x468eedu; recomp_jump(c, 0x468ef2u); return;
}

void fn_00468ef2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00468ef2 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x468ef2u; recomp_jump(c, 0x468ef5u); return;
}

void fn_00468ef5(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 00468ef5 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x468ef5u; recomp_jump(c, 0x468ef9u); return;
}

void fn_00468ef9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468ef9 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468ef9u; recomp_jump(c, 0x468efcu); return;
}

void fn_00468efc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00468efc MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x468efcu; recomp_jump(c, 0x468effu); return;
}

void fn_00468eff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468eff MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468effu; recomp_jump(c, 0x468f02u); return;
}

void fn_00468f02(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00468f02 MOV dword ptr [EAX],EAX */
    c->eip = 0x468f02u; recomp_jump(c, 0x468f04u); return;
}

void fn_00468f04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468f04 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468f04u; recomp_jump(c, 0x468f07u); return;
}

void fn_00468f07(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00468f07 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x468f07u; recomp_jump(c, 0x468f0au); return;
}

void fn_00468f0a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00468f0a MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x468f0au; recomp_jump(c, 0x468f0du); return;
}

void fn_00468f0d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x74u);  /* 00468f0d LEA EDI,dword ptr [ESI + 0x74] */
    c->eip = 0x468f0du; recomp_jump(c, 0x468f10u); return;
}

void fn_00468f10(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00468f10 MOV ECX,EDI */
    c->eip = 0x468f10u; recomp_jump(c, 0x468f12u); return;
}

void fn_00468f12(X86 *RECOMP_CTX c) {
    {   /* 00468f12 CALL 0x464f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x468f17u);
        recomp_call(c, 0x464f10u);
    }
    c->eip = 0x468f12u; recomp_jump(c, 0x468f17u); return;
}

void fn_00468f17(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00468f17 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x468f17u; recomp_jump(c, 0x468f1au); return;
}

void fn_00468f1a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 00468f1a MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x468f1au; recomp_jump(c, 0x468f1eu); return;
}

void fn_00468f1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468f1e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468f1eu; recomp_jump(c, 0x468f21u); return;
}

void fn_00468f21(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00468f21 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x468f21u; recomp_jump(c, 0x468f24u); return;
}

void fn_00468f24(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468f24 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468f24u; recomp_jump(c, 0x468f27u); return;
}

void fn_00468f27(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00468f27 MOV dword ptr [EAX],EAX */
    c->eip = 0x468f27u; recomp_jump(c, 0x468f29u); return;
}

void fn_00468f29(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00468f29 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x468f29u; recomp_jump(c, 0x468f2cu); return;
}

void fn_00468f2c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00468f2c MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x468f2cu; recomp_jump(c, 0x468f2fu); return;
}

void fn_00468f2f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00468f2f MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x468f2fu; recomp_jump(c, 0x468f32u); return;
}

void fn_00468f32(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9a60b0u;  /* 00468f32 MOV EAX,0x9a60b0 */
    c->eip = 0x468f32u; recomp_jump(c, 0x468f37u); return;
}

void fn_00468f37(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a60b4u;  /* 00468f37 MOV ECX,0x9a60b4 */
    c->eip = 0x468f37u; recomp_jump(c, 0x468f3cu); return;
}

void fn_00468f3c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 00468f3c MOV dword ptr [ESI + 0x80],EBX */
    c->eip = 0x468f3cu; recomp_jump(c, 0x468f42u); return;
}

void fn_00468f42(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x88u), (uint8_t)((uint8_t)c->r[3]));  /* 00468f42 MOV byte ptr [ESI + 0x88],BL */
    c->eip = 0x468f42u; recomp_jump(c, 0x468f48u); return;
}

void fn_00468f48(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 00468f48 MOV dword ptr [ESI + 0x8c],EBX */
    c->eip = 0x468f48u; recomp_jump(c, 0x468f4eu); return;
}

void fn_00468f4e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x90u), (uint8_t)((uint8_t)c->r[3]));  /* 00468f4e MOV byte ptr [ESI + 0x90],BL */
    c->eip = 0x468f4eu; recomp_jump(c, 0x468f54u); return;
}

void fn_00468f54(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 00468f54 MOV dword ptr [ESI + 0x94],EBX */
    c->eip = 0x468f54u; recomp_jump(c, 0x468f5au); return;
}

void fn_00468f5a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 00468f5a MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x468f5au; recomp_jump(c, 0x468f60u); return;
}

void fn_00468f60(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[1]));  /* 00468f60 MOV dword ptr [ESI + 0xa0],ECX */
    c->eip = 0x468f60u; recomp_jump(c, 0x468f66u); return;
}

void fn_00468f66(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[1]));  /* 00468f66 MOV dword ptr [ESI + 0xa4],ECX */
    c->eip = 0x468f66u; recomp_jump(c, 0x468f6cu); return;
}

void fn_00468f6c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xa8u), (uint8_t)((uint8_t)c->r[3]));  /* 00468f6c MOV byte ptr [ESI + 0xa8],BL */
    c->eip = 0x468f6cu; recomp_jump(c, 0x468f72u); return;
}

void fn_00468f72(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 00468f72 MOV dword ptr [ESI + 0xac],EBX */
    c->eip = 0x468f72u; recomp_jump(c, 0x468f78u); return;
}

void fn_00468f78(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 00468f78 MOV dword ptr [ESI + 0xb0],EBX */
    c->eip = 0x468f78u; recomp_jump(c, 0x468f7eu); return;
}

void fn_00468f7e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 00468f7e MOV dword ptr [ESI + 0xb4],EBX */
    c->eip = 0x468f7eu; recomp_jump(c, 0x468f84u); return;
}

void fn_00468f84(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[3]));  /* 00468f84 MOV dword ptr [ESI + 0xb8],EBX */
    c->eip = 0x468f84u; recomp_jump(c, 0x468f8au); return;
}

void fn_00468f8a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[3]));  /* 00468f8a MOV dword ptr [ESI + 0xbc],EBX */
    c->eip = 0x468f8au; recomp_jump(c, 0x468f90u); return;
}

void fn_00468f90(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[3]));  /* 00468f90 MOV dword ptr [ESI + 0xc0],EBX */
    c->eip = 0x468f90u; recomp_jump(c, 0x468f96u); return;
}

void fn_00468f96(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[3]));  /* 00468f96 MOV dword ptr [ESI + 0xc4],EBX */
    c->eip = 0x468f96u; recomp_jump(c, 0x468f9cu); return;
}

void fn_00468f9c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[3]));  /* 00468f9c MOV dword ptr [ESI + 0xc8],EBX */
    c->eip = 0x468f9cu; recomp_jump(c, 0x468fa2u); return;
}

void fn_00468fa2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[0]));  /* 00468fa2 MOV dword ptr [ESI + 0xcc],EAX */
    c->eip = 0x468fa2u; recomp_jump(c, 0x468fa8u); return;
}

void fn_00468fa8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[0]));  /* 00468fa8 MOV dword ptr [ESI + 0xd0],EAX */
    c->eip = 0x468fa8u; recomp_jump(c, 0x468faeu); return;
}

void fn_00468fae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[0]));  /* 00468fae MOV dword ptr [ESI + 0xd4],EAX */
    c->eip = 0x468faeu; recomp_jump(c, 0x468fb4u); return;
}

void fn_00468fb4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(0x3f800000u));  /* 00468fb4 MOV dword ptr [ESI + 0xd8],0x3f800000 */
    c->eip = 0x468fb4u; recomp_jump(c, 0x468fbeu); return;
}

void fn_00468fbe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(0x3f800000u));  /* 00468fbe MOV dword ptr [ESI + 0xdc],0x3f800000 */
    c->eip = 0x468fbeu; recomp_jump(c, 0x468fc8u); return;
}

void fn_00468fc8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x194u), (uint32_t)(0x1u));  /* 00468fc8 MOV dword ptr [ESI + 0x194],0x1 */
    c->eip = 0x468fc8u; recomp_jump(c, 0x468fd2u); return;
}

void fn_00468fd2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x198u), (uint8_t)(0x1u));  /* 00468fd2 MOV byte ptr [ESI + 0x198],0x1 */
    c->eip = 0x468fd2u; recomp_jump(c, 0x468fd9u); return;
}

void fn_00468fd9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x19cu), (uint32_t)(c->r[3]));  /* 00468fd9 MOV dword ptr [ESI + 0x19c],EBX */
    c->eip = 0x468fd9u; recomp_jump(c, 0x468fdfu); return;
}

void fn_00468fdf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a0u), (uint32_t)(c->r[3]));  /* 00468fdf MOV dword ptr [ESI + 0x1a0],EBX */
    c->eip = 0x468fdfu; recomp_jump(c, 0x468fe5u); return;
}

void fn_00468fe5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(0x3dcccccdu));  /* 00468fe5 MOV dword ptr [ESI + 0x1a4],0x3dcccccd */
    c->eip = 0x468fe5u; recomp_jump(c, 0x468fefu); return;
}

void fn_00468fef(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1a8u), (uint8_t)((uint8_t)c->r[3]));  /* 00468fef MOV byte ptr [ESI + 0x1a8],BL */
    c->eip = 0x468fefu; recomp_jump(c, 0x468ff5u); return;
}

void fn_00468ff5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1a9u), (uint8_t)((uint8_t)c->r[3]));  /* 00468ff5 MOV byte ptr [ESI + 0x1a9],BL */
    c->eip = 0x468ff5u; recomp_jump(c, 0x468ffbu); return;
}

void fn_00468ffb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1aau), (uint8_t)((uint8_t)c->r[3]));  /* 00468ffb MOV byte ptr [ESI + 0x1aa],BL */
    c->eip = 0x468ffbu; recomp_jump(c, 0x469001u); return;
}

void fn_00469001(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1abu), (uint8_t)((uint8_t)c->r[3]));  /* 00469001 MOV byte ptr [ESI + 0x1ab],BL */
    c->eip = 0x469001u; recomp_jump(c, 0x469007u); return;
}

void fn_00469007(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1acu), (uint8_t)((uint8_t)c->r[3]));  /* 00469007 MOV byte ptr [ESI + 0x1ac],BL */
    c->eip = 0x469007u; recomp_jump(c, 0x46900du); return;
}

void fn_0046900d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1adu), (uint8_t)((uint8_t)c->r[3]));  /* 0046900d MOV byte ptr [ESI + 0x1ad],BL */
    c->eip = 0x46900du; recomp_jump(c, 0x469013u); return;
}

void fn_00469013(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1aeu), (uint8_t)(0x1u));  /* 00469013 MOV byte ptr [ESI + 0x1ae],0x1 */
    c->eip = 0x469013u; recomp_jump(c, 0x46901au); return;
}

void fn_0046901a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1afu), (uint8_t)((uint8_t)c->r[3]));  /* 0046901a MOV byte ptr [ESI + 0x1af],BL */
    c->eip = 0x46901au; recomp_jump(c, 0x469020u); return;
}

void fn_00469020(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1b0u), (uint8_t)((uint8_t)c->r[3]));  /* 00469020 MOV byte ptr [ESI + 0x1b0],BL */
    c->eip = 0x469020u; recomp_jump(c, 0x469026u); return;
}

void fn_00469026(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1b1u), (uint8_t)((uint8_t)c->r[3]));  /* 00469026 MOV byte ptr [ESI + 0x1b1],BL */
    c->eip = 0x469026u; recomp_jump(c, 0x46902cu); return;
}

void fn_0046902c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1b2u), (uint8_t)((uint8_t)c->r[3]));  /* 0046902c MOV byte ptr [ESI + 0x1b2],BL */
    c->eip = 0x46902cu; recomp_jump(c, 0x469032u); return;
}

void fn_00469032(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1b3u), (uint8_t)((uint8_t)c->r[3]));  /* 00469032 MOV byte ptr [ESI + 0x1b3],BL */
    c->eip = 0x469032u; recomp_jump(c, 0x469038u); return;
}

void fn_00469038(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1b4u), (uint8_t)((uint8_t)c->r[3]));  /* 00469038 MOV byte ptr [ESI + 0x1b4],BL */
    c->eip = 0x469038u; recomp_jump(c, 0x46903eu); return;
}

void fn_0046903e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1b5u), (uint8_t)((uint8_t)c->r[3]));  /* 0046903e MOV byte ptr [ESI + 0x1b5],BL */
    c->eip = 0x46903eu; recomp_jump(c, 0x469044u); return;
}

void fn_00469044(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1b6u), (uint8_t)((uint8_t)c->r[3]));  /* 00469044 MOV byte ptr [ESI + 0x1b6],BL */
    c->eip = 0x469044u; recomp_jump(c, 0x46904au); return;
}

void fn_0046904a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1b7u), (uint8_t)((uint8_t)c->r[3]));  /* 0046904a MOV byte ptr [ESI + 0x1b7],BL */
    c->eip = 0x46904au; recomp_jump(c, 0x469050u); return;
}

void fn_00469050(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1b8u), (uint8_t)((uint8_t)c->r[3]));  /* 00469050 MOV byte ptr [ESI + 0x1b8],BL */
    c->eip = 0x469050u; recomp_jump(c, 0x469056u); return;
}

void fn_00469056(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1b9u), (uint8_t)((uint8_t)c->r[3]));  /* 00469056 MOV byte ptr [ESI + 0x1b9],BL */
    c->eip = 0x469056u; recomp_jump(c, 0x46905cu); return;
}

void fn_0046905c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1bau), (uint8_t)((uint8_t)c->r[3]));  /* 0046905c MOV byte ptr [ESI + 0x1ba],BL */
    c->eip = 0x46905cu; recomp_jump(c, 0x469062u); return;
}

void fn_00469062(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[0]));  /* 00469062 MOV dword ptr [ESI + 0x1bc],EAX */
    c->eip = 0x469062u; recomp_jump(c, 0x469068u); return;
}

void fn_00469068(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c0u), (uint32_t)(c->r[0]));  /* 00469068 MOV dword ptr [ESI + 0x1c0],EAX */
    c->eip = 0x469068u; recomp_jump(c, 0x46906eu); return;
}

void fn_0046906e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1c4u), (uint8_t)((uint8_t)c->r[3]));  /* 0046906e MOV byte ptr [ESI + 0x1c4],BL */
    c->eip = 0x46906eu; recomp_jump(c, 0x469074u); return;
}

void fn_00469074(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[1]));  /* 00469074 MOV dword ptr [ESI + 0x1c8],ECX */
    c->eip = 0x469074u; recomp_jump(c, 0x46907au); return;
}

void fn_0046907a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1ccu), (uint8_t)((uint8_t)c->r[3]));  /* 0046907a MOV byte ptr [ESI + 0x1cc],BL */
    c->eip = 0x46907au; recomp_jump(c, 0x469080u); return;
}

void fn_00469080(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1cdu), (uint8_t)((uint8_t)c->r[3]));  /* 00469080 MOV byte ptr [ESI + 0x1cd],BL */
    c->eip = 0x469080u; recomp_jump(c, 0x469086u); return;
}

void fn_00469086(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1ceu), (uint8_t)((uint8_t)c->r[3]));  /* 00469086 MOV byte ptr [ESI + 0x1ce],BL */
    c->eip = 0x469086u; recomp_jump(c, 0x46908cu); return;
}

void fn_0046908c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1cfu), (uint8_t)((uint8_t)c->r[3]));  /* 0046908c MOV byte ptr [ESI + 0x1cf],BL */
    c->eip = 0x46908cu; recomp_jump(c, 0x469092u); return;
}

void fn_00469092(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d0u), (uint8_t)((uint8_t)c->r[3]));  /* 00469092 MOV byte ptr [ESI + 0x1d0],BL */
    c->eip = 0x469092u; recomp_jump(c, 0x469098u); return;
}

void fn_00469098(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d1u), (uint8_t)((uint8_t)c->r[3]));  /* 00469098 MOV byte ptr [ESI + 0x1d1],BL */
    c->eip = 0x469098u; recomp_jump(c, 0x46909eu); return;
}

void fn_0046909e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d2u), (uint8_t)((uint8_t)c->r[3]));  /* 0046909e MOV byte ptr [ESI + 0x1d2],BL */
    c->eip = 0x46909eu; recomp_jump(c, 0x4690a4u); return;
}

void fn_004690a4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d3u), (uint8_t)((uint8_t)c->r[3]));  /* 004690a4 MOV byte ptr [ESI + 0x1d3],BL */
    c->eip = 0x4690a4u; recomp_jump(c, 0x4690aau); return;
}

void fn_004690aa(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d4u), (uint8_t)((uint8_t)c->r[3]));  /* 004690aa MOV byte ptr [ESI + 0x1d4],BL */
    c->eip = 0x4690aau; recomp_jump(c, 0x4690b0u); return;
}

void fn_004690b0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d5u), (uint8_t)((uint8_t)c->r[3]));  /* 004690b0 MOV byte ptr [ESI + 0x1d5],BL */
    c->eip = 0x4690b0u; recomp_jump(c, 0x4690b6u); return;
}

void fn_004690b6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d6u), (uint8_t)((uint8_t)c->r[3]));  /* 004690b6 MOV byte ptr [ESI + 0x1d6],BL */
    c->eip = 0x4690b6u; recomp_jump(c, 0x4690bcu); return;
}

void fn_004690bc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d7u), (uint8_t)((uint8_t)c->r[3]));  /* 004690bc MOV byte ptr [ESI + 0x1d7],BL */
    c->eip = 0x4690bcu; recomp_jump(c, 0x4690c2u); return;
}

void fn_004690c2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d8u), (uint8_t)((uint8_t)c->r[3]));  /* 004690c2 MOV byte ptr [ESI + 0x1d8],BL */
    c->eip = 0x4690c2u; recomp_jump(c, 0x4690c8u); return;
}

void fn_004690c8(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d9u), (uint8_t)((uint8_t)c->r[3]));  /* 004690c8 MOV byte ptr [ESI + 0x1d9],BL */
    c->eip = 0x4690c8u; recomp_jump(c, 0x4690ceu); return;
}

void fn_004690ce(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1dau), (uint8_t)((uint8_t)c->r[3]));  /* 004690ce MOV byte ptr [ESI + 0x1da],BL */
    c->eip = 0x4690ceu; recomp_jump(c, 0x4690d4u); return;
}

void fn_004690d4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1dbu), (uint8_t)((uint8_t)c->r[3]));  /* 004690d4 MOV byte ptr [ESI + 0x1db],BL */
    c->eip = 0x4690d4u; recomp_jump(c, 0x4690dau); return;
}

void fn_004690da(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1dcu), (uint8_t)((uint8_t)c->r[3]));  /* 004690da MOV byte ptr [ESI + 0x1dc],BL */
    c->eip = 0x4690dau; recomp_jump(c, 0x4690e0u); return;
}

void fn_004690e0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1ddu), (uint8_t)((uint8_t)c->r[3]));  /* 004690e0 MOV byte ptr [ESI + 0x1dd],BL */
    c->eip = 0x4690e0u; recomp_jump(c, 0x4690e6u); return;
}

void fn_004690e6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1deu), (uint8_t)((uint8_t)c->r[3]));  /* 004690e6 MOV byte ptr [ESI + 0x1de],BL */
    c->eip = 0x4690e6u; recomp_jump(c, 0x4690ecu); return;
}

void fn_004690ec(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1dfu), (uint8_t)((uint8_t)c->r[3]));  /* 004690ec MOV byte ptr [ESI + 0x1df],BL */
    c->eip = 0x4690ecu; recomp_jump(c, 0x4690f2u); return;
}

void fn_004690f2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1e0u), (uint8_t)((uint8_t)c->r[3]));  /* 004690f2 MOV byte ptr [ESI + 0x1e0],BL */
    c->eip = 0x4690f2u; recomp_jump(c, 0x4690f8u); return;
}

void fn_004690f8(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1e1u), (uint8_t)((uint8_t)c->r[3]));  /* 004690f8 MOV byte ptr [ESI + 0x1e1],BL */
    c->eip = 0x4690f8u; recomp_jump(c, 0x4690feu); return;
}

void fn_004690fe(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1e2u), (uint8_t)((uint8_t)c->r[3]));  /* 004690fe MOV byte ptr [ESI + 0x1e2],BL */
    c->eip = 0x4690feu; recomp_jump(c, 0x469104u); return;
}

void fn_00469104(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1e3u), (uint8_t)((uint8_t)c->r[3]));  /* 00469104 MOV byte ptr [ESI + 0x1e3],BL */
    c->eip = 0x469104u; recomp_jump(c, 0x46910au); return;
}

void fn_0046910a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1e4u), (uint8_t)((uint8_t)c->r[3]));  /* 0046910a MOV byte ptr [ESI + 0x1e4],BL */
    c->eip = 0x46910au; recomp_jump(c, 0x469110u); return;
}

void fn_00469110(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1e5u), (uint8_t)((uint8_t)c->r[3]));  /* 00469110 MOV byte ptr [ESI + 0x1e5],BL */
    c->eip = 0x469110u; recomp_jump(c, 0x469116u); return;
}

void fn_00469116(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1e6u), (uint8_t)((uint8_t)c->r[3]));  /* 00469116 MOV byte ptr [ESI + 0x1e6],BL */
    c->eip = 0x469116u; recomp_jump(c, 0x46911cu); return;
}

void fn_0046911c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1e7u), (uint8_t)((uint8_t)c->r[3]));  /* 0046911c MOV byte ptr [ESI + 0x1e7],BL */
    c->eip = 0x46911cu; recomp_jump(c, 0x469122u); return;
}

void fn_00469122(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1e8u), (uint8_t)((uint8_t)c->r[3]));  /* 00469122 MOV byte ptr [ESI + 0x1e8],BL */
    c->eip = 0x469122u; recomp_jump(c, 0x469128u); return;
}

void fn_00469128(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1e9u), (uint8_t)((uint8_t)c->r[3]));  /* 00469128 MOV byte ptr [ESI + 0x1e9],BL */
    c->eip = 0x469128u; recomp_jump(c, 0x46912eu); return;
}

void fn_0046912e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1eau), (uint8_t)((uint8_t)c->r[3]));  /* 0046912e MOV byte ptr [ESI + 0x1ea],BL */
    c->eip = 0x46912eu; recomp_jump(c, 0x469134u); return;
}

void fn_00469134(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1ebu), (uint8_t)((uint8_t)c->r[3]));  /* 00469134 MOV byte ptr [ESI + 0x1eb],BL */
    c->eip = 0x469134u; recomp_jump(c, 0x46913au); return;
}

void fn_0046913a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1ecu), (uint8_t)((uint8_t)c->r[3]));  /* 0046913a MOV byte ptr [ESI + 0x1ec],BL */
    c->eip = 0x46913au; recomp_jump(c, 0x469140u); return;
}

void fn_00469140(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1edu), (uint8_t)((uint8_t)c->r[3]));  /* 00469140 MOV byte ptr [ESI + 0x1ed],BL */
    c->eip = 0x469140u; recomp_jump(c, 0x469146u); return;
}

void fn_00469146(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1eeu), (uint8_t)((uint8_t)c->r[3]));  /* 00469146 MOV byte ptr [ESI + 0x1ee],BL */
    c->eip = 0x469146u; recomp_jump(c, 0x46914cu); return;
}

void fn_0046914c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1efu), (uint8_t)((uint8_t)c->r[3]));  /* 0046914c MOV byte ptr [ESI + 0x1ef],BL */
    c->eip = 0x46914cu; recomp_jump(c, 0x469152u); return;
}

void fn_00469152(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1f0u), (uint8_t)((uint8_t)c->r[3]));  /* 00469152 MOV byte ptr [ESI + 0x1f0],BL */
    c->eip = 0x469152u; recomp_jump(c, 0x469158u); return;
}

void fn_00469158(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f4u), (uint32_t)(c->r[0]));  /* 00469158 MOV dword ptr [ESI + 0x1f4],EAX */
    c->eip = 0x469158u; recomp_jump(c, 0x46915eu); return;
}

void fn_0046915e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f8u), (uint32_t)(c->r[1]));  /* 0046915e MOV dword ptr [ESI + 0x1f8],ECX */
    c->eip = 0x46915eu; recomp_jump(c, 0x469164u); return;
}

void fn_00469164(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1fcu), (uint32_t)(c->r[1]));  /* 00469164 MOV dword ptr [ESI + 0x1fc],ECX */
    c->eip = 0x469164u; recomp_jump(c, 0x46916au); return;
}

void fn_0046916a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x200u), (uint8_t)((uint8_t)c->r[3]));  /* 0046916a MOV byte ptr [ESI + 0x200],BL */
    c->eip = 0x46916au; recomp_jump(c, 0x469170u); return;
}

void fn_00469170(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x201u), (uint8_t)((uint8_t)c->r[3]));  /* 00469170 MOV byte ptr [ESI + 0x201],BL */
    c->eip = 0x469170u; recomp_jump(c, 0x469176u); return;
}

void fn_00469176(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x234u), (uint8_t)(0x1u));  /* 00469176 MOV byte ptr [ESI + 0x234],0x1 */
    c->eip = 0x469176u; recomp_jump(c, 0x46917du); return;
}

void fn_0046917d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x235u), (uint8_t)(0x1u));  /* 0046917d MOV byte ptr [ESI + 0x235],0x1 */
    c->eip = 0x46917du; recomp_jump(c, 0x469184u); return;
}

void fn_00469184(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x236u), (uint8_t)((uint8_t)c->r[3]));  /* 00469184 MOV byte ptr [ESI + 0x236],BL */
    c->eip = 0x469184u; recomp_jump(c, 0x46918au); return;
}

void fn_0046918a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x237u), (uint8_t)((uint8_t)c->r[3]));  /* 0046918a MOV byte ptr [ESI + 0x237],BL */
    c->eip = 0x46918au; recomp_jump(c, 0x469190u); return;
}

void fn_00469190(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x238u), (uint8_t)((uint8_t)c->r[3]));  /* 00469190 MOV byte ptr [ESI + 0x238],BL */
    c->eip = 0x469190u; recomp_jump(c, 0x469196u); return;
}

void fn_00469196(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x239u), (uint8_t)((uint8_t)c->r[3]));  /* 00469196 MOV byte ptr [ESI + 0x239],BL */
    c->eip = 0x469196u; recomp_jump(c, 0x46919cu); return;
}

void fn_0046919c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x23au), (uint8_t)((uint8_t)c->r[3]));  /* 0046919c MOV byte ptr [ESI + 0x23a],BL */
    c->eip = 0x46919cu; recomp_jump(c, 0x4691a2u); return;
}

void fn_004691a2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[3]));  /* 004691a2 MOV dword ptr [ESI + 0x23c],EBX */
    c->eip = 0x4691a2u; recomp_jump(c, 0x4691a8u); return;
}

void fn_004691a8(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2b0u), (uint8_t)((uint8_t)c->r[3]));  /* 004691a8 MOV byte ptr [ESI + 0x2b0],BL */
    c->eip = 0x4691a8u; recomp_jump(c, 0x4691aeu); return;
}

void fn_004691ae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b4u), (uint32_t)(c->r[3]));  /* 004691ae MOV dword ptr [ESI + 0x2b4],EBX */
    c->eip = 0x4691aeu; recomp_jump(c, 0x4691b4u); return;
}

void fn_004691b4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d6u), (uint8_t)((uint8_t)c->r[3]));  /* 004691b4 MOV byte ptr [ESI + 0x2d6],BL */
    c->eip = 0x4691b4u; recomp_jump(c, 0x4691bau); return;
}

void fn_004691ba(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d7u), (uint8_t)((uint8_t)c->r[3]));  /* 004691ba MOV byte ptr [ESI + 0x2d7],BL */
    c->eip = 0x4691bau; recomp_jump(c, 0x4691c0u); return;
}

void fn_004691c0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d8u), (uint32_t)(c->r[0]));  /* 004691c0 MOV dword ptr [ESI + 0x2d8],EAX */
    c->eip = 0x4691c0u; recomp_jump(c, 0x4691c6u); return;
}

void fn_004691c6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x500u), (uint32_t)(c->r[0]));  /* 004691c6 MOV dword ptr [ESI + 0x500],EAX */
    c->eip = 0x4691c6u; recomp_jump(c, 0x4691ccu); return;
}

void fn_004691cc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x504u), (uint32_t)(c->r[0]));  /* 004691cc MOV dword ptr [ESI + 0x504],EAX */
    c->eip = 0x4691ccu; recomp_jump(c, 0x4691d2u); return;
}

void fn_004691d2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x508u), (uint32_t)(c->r[0]));  /* 004691d2 MOV dword ptr [ESI + 0x508],EAX */
    c->eip = 0x4691d2u; recomp_jump(c, 0x4691d8u); return;
}

void fn_004691d8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50cu), (uint32_t)(c->r[1]));  /* 004691d8 MOV dword ptr [ESI + 0x50c],ECX */
    c->eip = 0x4691d8u; recomp_jump(c, 0x4691deu); return;
}

void fn_004691de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x510u), (uint32_t)(c->r[1]));  /* 004691de MOV dword ptr [ESI + 0x510],ECX */
    c->eip = 0x4691deu; recomp_jump(c, 0x4691e4u); return;
}

void fn_004691e4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x514u), (uint32_t)(c->r[0]));  /* 004691e4 MOV dword ptr [ESI + 0x514],EAX */
    c->eip = 0x4691e4u; recomp_jump(c, 0x4691eau); return;
}

void fn_004691ea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x518u), (uint32_t)(c->r[1]));  /* 004691ea MOV dword ptr [ESI + 0x518],ECX */
    c->eip = 0x4691eau; recomp_jump(c, 0x4691f0u); return;
}

void fn_004691f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x51cu), (uint32_t)(c->r[0]));  /* 004691f0 MOV dword ptr [ESI + 0x51c],EAX */
    c->eip = 0x4691f0u; recomp_jump(c, 0x4691f6u); return;
}

void fn_004691f6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x520u), (uint32_t)(c->r[0]));  /* 004691f6 MOV dword ptr [ESI + 0x520],EAX */
    c->eip = 0x4691f6u; recomp_jump(c, 0x4691fcu); return;
}

void fn_004691fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x524u), (uint32_t)(c->r[0]));  /* 004691fc MOV dword ptr [ESI + 0x524],EAX */
    c->eip = 0x4691fcu; recomp_jump(c, 0x469202u); return;
}

void fn_00469202(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x528u), (uint32_t)(c->r[0]));  /* 00469202 MOV dword ptr [ESI + 0x528],EAX */
    c->eip = 0x469202u; recomp_jump(c, 0x469208u); return;
}

void fn_00469208(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x52cu), (uint32_t)(c->r[0]));  /* 00469208 MOV dword ptr [ESI + 0x52c],EAX */
    c->eip = 0x469208u; recomp_jump(c, 0x46920eu); return;
}

void fn_0046920e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x530u), (uint32_t)(c->r[0]));  /* 0046920e MOV dword ptr [ESI + 0x530],EAX */
    c->eip = 0x46920eu; recomp_jump(c, 0x469214u); return;
}

void fn_00469214(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x534u), (uint32_t)(c->r[1]));  /* 00469214 MOV dword ptr [ESI + 0x534],ECX */
    c->eip = 0x469214u; recomp_jump(c, 0x46921au); return;
}

void fn_0046921a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x538u), (uint32_t)(c->r[1]));  /* 0046921a MOV dword ptr [ESI + 0x538],ECX */
    c->eip = 0x46921au; recomp_jump(c, 0x469220u); return;
}

void fn_00469220(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x53cu), (uint32_t)(c->r[0]));  /* 00469220 MOV dword ptr [ESI + 0x53c],EAX */
    c->eip = 0x469220u; recomp_jump(c, 0x469226u); return;
}

void fn_00469226(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x540u), (uint32_t)(c->r[0]));  /* 00469226 MOV dword ptr [ESI + 0x540],EAX */
    c->eip = 0x469226u; recomp_jump(c, 0x46922cu); return;
}

void fn_0046922c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x544u), (uint32_t)(c->r[0]));  /* 0046922c MOV dword ptr [ESI + 0x544],EAX */
    c->eip = 0x46922cu; recomp_jump(c, 0x469232u); return;
}

void fn_00469232(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x57cu), (uint32_t)(c->r[0]));  /* 00469232 MOV dword ptr [ESI + 0x57c],EAX */
    c->eip = 0x469232u; recomp_jump(c, 0x469238u); return;
}

void fn_00469238(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x580u), (uint32_t)(c->r[0]));  /* 00469238 MOV dword ptr [ESI + 0x580],EAX */
    c->eip = 0x469238u; recomp_jump(c, 0x46923eu); return;
}

void fn_0046923e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x584u), (uint32_t)(c->r[0]));  /* 0046923e MOV dword ptr [ESI + 0x584],EAX */
    c->eip = 0x46923eu; recomp_jump(c, 0x469244u); return;
}

void fn_00469244(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x588u), (uint32_t)(0xffffffffu));  /* 00469244 MOV dword ptr [ESI + 0x588],0xffffffff */
    c->eip = 0x469244u; recomp_jump(c, 0x46924eu); return;
}

void fn_0046924e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x58cu), (uint8_t)((uint8_t)c->r[3]));  /* 0046924e MOV byte ptr [ESI + 0x58c],BL */
    c->eip = 0x46924eu; recomp_jump(c, 0x469254u); return;
}

void fn_00469254(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x590u), (uint32_t)(c->r[0]));  /* 00469254 MOV dword ptr [ESI + 0x590],EAX */
    c->eip = 0x469254u; recomp_jump(c, 0x46925au); return;
}

void fn_0046925a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x594u), (uint32_t)(c->r[0]));  /* 0046925a MOV dword ptr [ESI + 0x594],EAX */
    c->eip = 0x46925au; recomp_jump(c, 0x469260u); return;
}

void fn_00469260(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x598u), (uint32_t)(c->r[0]));  /* 00469260 MOV dword ptr [ESI + 0x598],EAX */
    c->eip = 0x469260u; recomp_jump(c, 0x469266u); return;
}

void fn_00469266(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x59cu), (uint8_t)((uint8_t)c->r[3]));  /* 00469266 MOV byte ptr [ESI + 0x59c],BL */
    c->eip = 0x469266u; recomp_jump(c, 0x46926cu); return;
}

void fn_0046926c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x98u), (uint8_t)((uint8_t)c->r[3]));  /* 0046926c MOV byte ptr [ESI + 0x98],BL */
    c->eip = 0x46926cu; recomp_jump(c, 0x469272u); return;
}

void fn_00469272(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x548u), (uint32_t)(c->r[1]));  /* 00469272 MOV dword ptr [ESI + 0x548],ECX */
    c->eip = 0x469272u; recomp_jump(c, 0x469278u); return;
}

void fn_00469278(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 00469278 MOV dword ptr [ESI + 0xe8],EBX */
    c->eip = 0x469278u; recomp_jump(c, 0x46927eu); return;
}

void fn_0046927e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[3]));  /* 0046927e MOV dword ptr [ESI + 0xec],EBX */
    c->eip = 0x46927eu; recomp_jump(c, 0x469284u); return;
}

void fn_00469284(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[3]));  /* 00469284 MOV dword ptr [ESI + 0xf0],EBX */
    c->eip = 0x469284u; recomp_jump(c, 0x46928au); return;
}

void fn_0046928a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(0x3f333333u));  /* 0046928a MOV dword ptr [ESI + 0xf4],0x3f333333 */
    c->eip = 0x46928au; recomp_jump(c, 0x469294u); return;
}

void fn_00469294(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x178u), (uint32_t)(0x3f800000u));  /* 00469294 MOV dword ptr [ESI + 0x178],0x3f800000 */
    c->eip = 0x469294u; recomp_jump(c, 0x46929eu); return;
}

void fn_0046929e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x17cu), (uint32_t)(0x3f800000u));  /* 0046929e MOV dword ptr [ESI + 0x17c],0x3f800000 */
    c->eip = 0x46929eu; recomp_jump(c, 0x4692a8u); return;
}

void fn_004692a8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x314u);  /* 004692a8 LEA EAX,dword ptr [ESI + 0x314] */
    c->eip = 0x4692a8u; recomp_jump(c, 0x4692aeu); return;
}

void fn_004692ae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x180u), (uint32_t)(c->r[3]));  /* 004692ae MOV dword ptr [ESI + 0x180],EBX */
    c->eip = 0x4692aeu; recomp_jump(c, 0x4692b4u); return;
}

void fn_004692b4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x184u), (uint32_t)(0x3f800000u));  /* 004692b4 MOV dword ptr [ESI + 0x184],0x3f800000 */
    c->eip = 0x4692b4u; recomp_jump(c, 0x4692beu); return;
}

void fn_004692be(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004692be MOV dword ptr [EBP + -0x28],EAX */
    c->eip = 0x4692beu; recomp_jump(c, 0x4692c1u); return;
}

void fn_004692c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x247u);  /* 004692c1 LEA ECX,dword ptr [ESI + 0x247] */
    c->eip = 0x4692c1u; recomp_jump(c, 0x4692c7u); return;
}

void fn_004692c7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x3bcu);  /* 004692c7 LEA EAX,dword ptr [ESI + 0x3bc] */
    c->eip = 0x4692c7u; recomp_jump(c, 0x4692cdu); return;
}

void fn_004692cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(0x3f4ccccdu));  /* 004692cd MOV dword ptr [ESI + 0xe0],0x3f4ccccd */
    c->eip = 0x4692cdu; recomp_jump(c, 0x4692d7u); return;
}

void fn_004692d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(0x3f666666u));  /* 004692d7 MOV dword ptr [ESI + 0xe4],0x3f666666 */
    c->eip = 0x4692d7u; recomp_jump(c, 0x4692e1u); return;
}

void fn_004692e1(X86 *RECOMP_CTX c) {
    {   /* 004692e1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4692e1u; recomp_jump(c, 0x4692e3u); return;
}

void fn_004692e3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 004692e3 MOV dword ptr [EBP + -0x2c],ECX */
    c->eip = 0x4692e3u; recomp_jump(c, 0x4692e6u); return;
}

void fn_004692e6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004692e6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x4692e6u; recomp_jump(c, 0x4692e9u); return;
}

void fn_004692e9(X86 *RECOMP_CTX c) {
    c->eip = 0x4692e9u; recomp_jump(c, 0x469300u); return;  /* 004692e9 JMP 0x469300 */
}

void fn_004692eb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004692eb MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4692ebu; recomp_jump(c, 0x4692eeu); return;
}

void fn_004692ee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 004692ee MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x4692eeu; recomp_jump(c, 0x4692f1u); return;
}

void fn_004692f1(X86 *RECOMP_CTX c) {
    c->eip = 0x4692f1u; recomp_jump(c, 0x469300u); return;  /* 004692f1 JMP 0x469300 */
}

void fn_00469300(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + c->r[7] + 0x240u), (uint8_t)((uint8_t)c->r[3]));  /* 00469300 MOV byte ptr [ESI + EDI*0x1 + 0x240],BL */
    c->eip = 0x469300u; recomp_jump(c, 0x469307u); return;
}

void fn_00469307(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0xffffffe4u);  /* 00469307 LEA EDX,dword ptr [EAX + -0x1c] */
    c->eip = 0x469307u; recomp_jump(c, 0x46930au); return;
}

void fn_0046930a(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(0x9a60b4u));  /* 0046930a MOV dword ptr [EDX],0x9a60b4 */
    c->eip = 0x46930au; recomp_jump(c, 0x469310u); return;
}

void fn_00469310(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[2]));  /* 00469310 MOV dword ptr [EBP + -0x30],EDX */
    c->eip = 0x469310u; recomp_jump(c, 0x469313u); return;
}

void fn_00469313(X86 *RECOMP_CTX c) {
    c->r[2] = 0x9a60b0u;  /* 00469313 MOV EDX,0x9a60b0 */
    c->eip = 0x469313u; recomp_jump(c, 0x469318u); return;
}

void fn_00469318(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00469318 MOV dword ptr [EAX],EDX */
    c->eip = 0x469318u; recomp_jump(c, 0x46931au); return;
}

void fn_0046931a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xffffff20u), (uint32_t)(c->r[2]));  /* 0046931a MOV dword ptr [EAX + -0xe0],EDX */
    c->eip = 0x46931au; recomp_jump(c, 0x469320u); return;
}

void fn_00469320(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xffffff3cu), (uint32_t)(c->r[2]));  /* 00469320 MOV dword ptr [EAX + -0xc4],EDX */
    c->eip = 0x469320u; recomp_jump(c, 0x469326u); return;
}

void fn_00469326(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 00469326 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x469326u; recomp_jump(c, 0x469329u); return;
}

void fn_00469329(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + c->r[7] + 0x26au), (uint8_t)((uint8_t)c->r[3]));  /* 00469329 MOV byte ptr [ESI + EDI*0x1 + 0x26a],BL */
    c->eip = 0x469329u; recomp_jump(c, 0x469330u); return;
}

void fn_00469330(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + c->r[7] + 0x271u), (uint8_t)((uint8_t)c->r[3]));  /* 00469330 MOV byte ptr [ESI + EDI*0x1 + 0x271],BL */
    c->eip = 0x469330u; recomp_jump(c, 0x469337u); return;
}

void fn_00469337(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffebcu), (uint32_t)(c->r[3]));  /* 00469337 MOV dword ptr [EAX + -0x144],EBX */
    c->eip = 0x469337u; recomp_jump(c, 0x46933du); return;
}

void fn_0046933d(X86 *RECOMP_CTX c) {
    {   /* 0046933d ADD EAX,0xfffffed8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffed8u;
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
    c->eip = 0x46933du; recomp_jump(c, 0x469342u); return;
}

void fn_00469342(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + c->r[7] + 0x202u), (uint8_t)((uint8_t)c->r[3]));  /* 00469342 MOV byte ptr [ESI + EDI*0x1 + 0x202],BL */
    c->eip = 0x469342u; recomp_jump(c, 0x469349u); return;
}

void fn_00469349(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 00469349 MOV dword ptr [EAX],EBX */
    c->eip = 0x469349u; recomp_jump(c, 0x46934bu); return;
}

void fn_0046934b(X86 *RECOMP_CTX c) {
    {   /* 0046934b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46934bu; recomp_jump(c, 0x46934du); return;
}

void fn_0046934d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 0046934d LEA ECX,dword ptr [ECX] */
    c->eip = 0x46934du; recomp_jump(c, 0x469350u); return;
}

void fn_00469350(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + c->r[0]), (uint8_t)((uint8_t)c->r[3]));  /* 00469350 MOV byte ptr [ECX + EAX*0x1],BL */
    c->eip = 0x469350u; recomp_jump(c, 0x469353u); return;
}

void fn_00469353(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(0x9a60b0u));  /* 00469353 MOV dword ptr [EDX],0x9a60b0 */
    c->eip = 0x469353u; recomp_jump(c, 0x469359u); return;
}

void fn_00469359(X86 *RECOMP_CTX c) {
    {   /* 00469359 ADD EAX,0x1 */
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
    c->eip = 0x469359u; recomp_jump(c, 0x46935cu); return;
}

void fn_0046935c(X86 *RECOMP_CTX c) {
    {   /* 0046935c ADD EDX,0x4 */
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
    c->eip = 0x46935cu; recomp_jump(c, 0x46935fu); return;
}

void fn_0046935f(X86 *RECOMP_CTX c) {
    {   /* 0046935f CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x46935fu; recomp_jump(c, 0x469362u); return;
}

void fn_00469362(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x469362u; recomp_jump(c, 0x469350u); return; }  /* 00469362 JL 0x469350 */
    c->eip = 0x469362u; recomp_jump(c, 0x469364u); return;
}

void fn_00469364(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00469364 MOV ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x469364u; recomp_jump(c, 0x469367u); return;
}

void fn_00469367(X86 *RECOMP_CTX c) {
    {   /* 00469367 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469367u; recomp_jump(c, 0x469368u); return;
}

void fn_00469368(X86 *RECOMP_CTX c) {
    {   /* 00469368 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469368u; recomp_jump(c, 0x469369u); return;
}

void fn_00469369(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[2]));  /* 00469369 MOV dword ptr [EBP + -0x34],EDX */
    c->eip = 0x469369u; recomp_jump(c, 0x46936cu); return;
}

void fn_0046936c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046936c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46936cu; recomp_jump(c, 0x46936fu); return;
}

void fn_0046936f(X86 *RECOMP_CTX c) {
    {   /* 0046936f PUSH 0x89f8c8 */
        uint32_t v_ = 0x89f8c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46936fu; recomp_jump(c, 0x469374u); return;
}

void fn_00469374(X86 *RECOMP_CTX c) {
    {   /* 00469374 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469374u; recomp_jump(c, 0x469375u); return;
}

void fn_00469375(X86 *RECOMP_CTX c) {
    {   /* 00469375 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46937au);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x469375u; recomp_jump(c, 0x46937au); return;
}

void fn_0046937a(X86 *RECOMP_CTX c) {
    {   /* 0046937a ADD ESP,0xc */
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
    c->eip = 0x46937au; recomp_jump(c, 0x46937du); return;
}

void fn_0046937d(X86 *RECOMP_CTX c) {
    {   /* 0046937d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46937du; recomp_jump(c, 0x46937eu); return;
}

void fn_0046937e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046937e MOV ECX,ESI */
    c->eip = 0x46937eu; recomp_jump(c, 0x469380u); return;
}

void fn_00469380(X86 *RECOMP_CTX c) {
    {   /* 00469380 CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x469385u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x469380u; recomp_jump(c, 0x469385u); return;
}

void fn_00469385(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469385 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469385u; recomp_jump(c, 0x469388u); return;
}

void fn_00469388(X86 *RECOMP_CTX c) {
    {   /* 00469388 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46938eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469388u; recomp_jump(c, 0x46938eu); return;
}

void fn_0046938e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0046938e MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x46938eu; recomp_jump(c, 0x469391u); return;
}

void fn_00469391(X86 *RECOMP_CTX c) {
    {   /* 00469391 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469391u; recomp_jump(c, 0x469392u); return;
}

void fn_00469392(X86 *RECOMP_CTX c) {
    {   /* 00469392 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469392u; recomp_jump(c, 0x469393u); return;
}

void fn_00469393(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00469393 LEA ECX,dword ptr [EBP + -0x168] */
    c->eip = 0x469393u; recomp_jump(c, 0x469399u); return;
}

void fn_00469399(X86 *RECOMP_CTX c) {
    {   /* 00469399 PUSH 0x89f8b8 */
        uint32_t v_ = 0x89f8b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469399u; recomp_jump(c, 0x46939eu); return;
}

void fn_0046939e(X86 *RECOMP_CTX c) {
    {   /* 0046939e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46939eu; recomp_jump(c, 0x46939fu); return;
}

void fn_0046939f(X86 *RECOMP_CTX c) {
    {   /* 0046939f CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4693a4u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x46939fu; recomp_jump(c, 0x4693a4u); return;
}

void fn_004693a4(X86 *RECOMP_CTX c) {
    {   /* 004693a4 ADD ESP,0xc */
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
    c->eip = 0x4693a4u; recomp_jump(c, 0x4693a7u); return;
}

void fn_004693a7(X86 *RECOMP_CTX c) {
    {   /* 004693a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4693a7u; recomp_jump(c, 0x4693a8u); return;
}

void fn_004693a8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004693a8 MOV ECX,ESI */
    c->eip = 0x4693a8u; recomp_jump(c, 0x4693aau); return;
}

void fn_004693aa(X86 *RECOMP_CTX c) {
    {   /* 004693aa CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x4693afu);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x4693aau; recomp_jump(c, 0x4693afu); return;
}

void fn_004693af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 004693af LEA ECX,dword ptr [EBP + -0x168] */
    c->eip = 0x4693afu; recomp_jump(c, 0x4693b5u); return;
}

void fn_004693b5(X86 *RECOMP_CTX c) {
    {   /* 004693b5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4693bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4693b5u; recomp_jump(c, 0x4693bbu); return;
}

void fn_004693bb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004693bb MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4693bbu; recomp_jump(c, 0x4693beu); return;
}

void fn_004693be(X86 *RECOMP_CTX c) {
    {   /* 004693be ADD EAX,0xffffff20 */
        uint32_t a_ = c->r[0], b_ = 0xffffff20u;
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
    c->eip = 0x4693beu; recomp_jump(c, 0x4693c3u); return;
}

void fn_004693c3(X86 *RECOMP_CTX c) {
    {   /* 004693c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4693c3u; recomp_jump(c, 0x4693c4u); return;
}

void fn_004693c4(X86 *RECOMP_CTX c) {
    {   /* 004693c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4693c4u; recomp_jump(c, 0x4693c5u); return;
}

void fn_004693c5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffeb4u);  /* 004693c5 LEA EDX,dword ptr [EBP + -0x14c] */
    c->eip = 0x4693c5u; recomp_jump(c, 0x4693cbu); return;
}

void fn_004693cb(X86 *RECOMP_CTX c) {
    {   /* 004693cb PUSH 0x89f8a4 */
        uint32_t v_ = 0x89f8a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4693cbu; recomp_jump(c, 0x4693d0u); return;
}

void fn_004693d0(X86 *RECOMP_CTX c) {
    {   /* 004693d0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4693d0u; recomp_jump(c, 0x4693d1u); return;
}

void fn_004693d1(X86 *RECOMP_CTX c) {
    {   /* 004693d1 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4693d6u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x4693d1u; recomp_jump(c, 0x4693d6u); return;
}

void fn_004693d6(X86 *RECOMP_CTX c) {
    {   /* 004693d6 ADD ESP,0xc */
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
    c->eip = 0x4693d6u; recomp_jump(c, 0x4693d9u); return;
}

void fn_004693d9(X86 *RECOMP_CTX c) {
    {   /* 004693d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4693d9u; recomp_jump(c, 0x4693dau); return;
}

void fn_004693da(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004693da MOV ECX,ESI */
    c->eip = 0x4693dau; recomp_jump(c, 0x4693dcu); return;
}

void fn_004693dc(X86 *RECOMP_CTX c) {
    {   /* 004693dc CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x4693e1u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x4693dcu; recomp_jump(c, 0x4693e1u); return;
}

void fn_004693e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 004693e1 LEA ECX,dword ptr [EBP + -0x14c] */
    c->eip = 0x4693e1u; recomp_jump(c, 0x4693e7u); return;
}

void fn_004693e7(X86 *RECOMP_CTX c) {
    {   /* 004693e7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4693edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4693e7u; recomp_jump(c, 0x4693edu); return;
}

void fn_004693ed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004693ed MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4693edu; recomp_jump(c, 0x4693f0u); return;
}

void fn_004693f0(X86 *RECOMP_CTX c) {
    {   /* 004693f0 ADD EAX,0xffffff3c */
        uint32_t a_ = c->r[0], b_ = 0xffffff3cu;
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
    c->eip = 0x4693f0u; recomp_jump(c, 0x4693f5u); return;
}

void fn_004693f5(X86 *RECOMP_CTX c) {
    {   /* 004693f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4693f5u; recomp_jump(c, 0x4693f6u); return;
}

void fn_004693f6(X86 *RECOMP_CTX c) {
    {   /* 004693f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4693f6u; recomp_jump(c, 0x4693f7u); return;
}

void fn_004693f7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 004693f7 LEA EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x4693f7u; recomp_jump(c, 0x4693fau); return;
}

void fn_004693fa(X86 *RECOMP_CTX c) {
    {   /* 004693fa PUSH 0x89f88c */
        uint32_t v_ = 0x89f88cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4693fau; recomp_jump(c, 0x4693ffu); return;
}

void fn_004693ff(X86 *RECOMP_CTX c) {
    {   /* 004693ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4693ffu; recomp_jump(c, 0x469400u); return;
}

void fn_00469400(X86 *RECOMP_CTX c) {
    {   /* 00469400 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469405u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x469400u; recomp_jump(c, 0x469405u); return;
}

void fn_00469405(X86 *RECOMP_CTX c) {
    {   /* 00469405 ADD ESP,0xc */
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
    c->eip = 0x469405u; recomp_jump(c, 0x469408u); return;
}

void fn_00469408(X86 *RECOMP_CTX c) {
    {   /* 00469408 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469408u; recomp_jump(c, 0x469409u); return;
}

void fn_00469409(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469409 MOV ECX,ESI */
    c->eip = 0x469409u; recomp_jump(c, 0x46940bu); return;
}

void fn_0046940b(X86 *RECOMP_CTX c) {
    {   /* 0046940b CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x469410u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46940bu; recomp_jump(c, 0x469410u); return;
}

void fn_00469410(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00469410 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x469410u; recomp_jump(c, 0x469413u); return;
}

void fn_00469413(X86 *RECOMP_CTX c) {
    {   /* 00469413 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469419u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469413u; recomp_jump(c, 0x469419u); return;
}

void fn_00469419(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + c->r[7] + 0x26au);  /* 00469419 LEA EAX,dword ptr [ESI + EDI*0x1 + 0x26a] */
    c->eip = 0x469419u; recomp_jump(c, 0x469420u); return;
}

void fn_00469420(X86 *RECOMP_CTX c) {
    {   /* 00469420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469420u; recomp_jump(c, 0x469421u); return;
}

void fn_00469421(X86 *RECOMP_CTX c) {
    {   /* 00469421 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469421u; recomp_jump(c, 0x469422u); return;
}

void fn_00469422(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00469422 LEA ECX,dword ptr [EBP + -0xa4] */
    c->eip = 0x469422u; recomp_jump(c, 0x469428u); return;
}

void fn_00469428(X86 *RECOMP_CTX c) {
    {   /* 00469428 PUSH 0x89f874 */
        uint32_t v_ = 0x89f874u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469428u; recomp_jump(c, 0x46942du); return;
}

void fn_0046942d(X86 *RECOMP_CTX c) {
    {   /* 0046942d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46942du; recomp_jump(c, 0x46942eu); return;
}

void fn_0046942e(X86 *RECOMP_CTX c) {
    {   /* 0046942e CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469433u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x46942eu; recomp_jump(c, 0x469433u); return;
}

void fn_00469433(X86 *RECOMP_CTX c) {
    {   /* 00469433 ADD ESP,0xc */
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
    c->eip = 0x469433u; recomp_jump(c, 0x469436u); return;
}

void fn_00469436(X86 *RECOMP_CTX c) {
    {   /* 00469436 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469436u; recomp_jump(c, 0x469437u); return;
}

void fn_00469437(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469437 MOV ECX,ESI */
    c->eip = 0x469437u; recomp_jump(c, 0x469439u); return;
}

void fn_00469439(X86 *RECOMP_CTX c) {
    {   /* 00469439 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46943eu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469439u; recomp_jump(c, 0x46943eu); return;
}

void fn_0046943e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0046943e LEA ECX,dword ptr [EBP + -0xa4] */
    c->eip = 0x46943eu; recomp_jump(c, 0x469444u); return;
}

void fn_00469444(X86 *RECOMP_CTX c) {
    {   /* 00469444 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46944au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469444u; recomp_jump(c, 0x46944au); return;
}

void fn_0046944a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + c->r[7] + 0x271u);  /* 0046944a LEA EAX,dword ptr [ESI + EDI*0x1 + 0x271] */
    c->eip = 0x46944au; recomp_jump(c, 0x469451u); return;
}

void fn_00469451(X86 *RECOMP_CTX c) {
    {   /* 00469451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469451u; recomp_jump(c, 0x469452u); return;
}

void fn_00469452(X86 *RECOMP_CTX c) {
    {   /* 00469452 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469452u; recomp_jump(c, 0x469453u); return;
}

void fn_00469453(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffeecu);  /* 00469453 LEA EDX,dword ptr [EBP + -0x114] */
    c->eip = 0x469453u; recomp_jump(c, 0x469459u); return;
}

void fn_00469459(X86 *RECOMP_CTX c) {
    {   /* 00469459 PUSH 0x89f864 */
        uint32_t v_ = 0x89f864u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469459u; recomp_jump(c, 0x46945eu); return;
}

void fn_0046945e(X86 *RECOMP_CTX c) {
    {   /* 0046945e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46945eu; recomp_jump(c, 0x46945fu); return;
}

void fn_0046945f(X86 *RECOMP_CTX c) {
    {   /* 0046945f CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469464u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x46945fu; recomp_jump(c, 0x469464u); return;
}

void fn_00469464(X86 *RECOMP_CTX c) {
    {   /* 00469464 ADD ESP,0xc */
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
    c->eip = 0x469464u; recomp_jump(c, 0x469467u); return;
}

void fn_00469467(X86 *RECOMP_CTX c) {
    {   /* 00469467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469467u; recomp_jump(c, 0x469468u); return;
}

void fn_00469468(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469468 MOV ECX,ESI */
    c->eip = 0x469468u; recomp_jump(c, 0x46946au); return;
}

void fn_0046946a(X86 *RECOMP_CTX c) {
    {   /* 0046946a CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46946fu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46946au; recomp_jump(c, 0x46946fu); return;
}

void fn_0046946f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 0046946f LEA ECX,dword ptr [EBP + -0x114] */
    c->eip = 0x46946fu; recomp_jump(c, 0x469475u); return;
}

void fn_00469475(X86 *RECOMP_CTX c) {
    {   /* 00469475 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46947bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469475u; recomp_jump(c, 0x46947bu); return;
}

void fn_0046947b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0046947b MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x46947bu; recomp_jump(c, 0x46947eu); return;
}

void fn_0046947e(X86 *RECOMP_CTX c) {
    {   /* 0046947e ADD EAX,0xfffffebc */
        uint32_t a_ = c->r[0], b_ = 0xfffffebcu;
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
    c->eip = 0x46947eu; recomp_jump(c, 0x469483u); return;
}

void fn_00469483(X86 *RECOMP_CTX c) {
    {   /* 00469483 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469483u; recomp_jump(c, 0x469484u); return;
}

void fn_00469484(X86 *RECOMP_CTX c) {
    {   /* 00469484 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469484u; recomp_jump(c, 0x469485u); return;
}

void fn_00469485(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00469485 LEA EAX,dword ptr [EBP + -0x6c] */
    c->eip = 0x469485u; recomp_jump(c, 0x469488u); return;
}

void fn_00469488(X86 *RECOMP_CTX c) {
    {   /* 00469488 PUSH 0x89f850 */
        uint32_t v_ = 0x89f850u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469488u; recomp_jump(c, 0x46948du); return;
}

void fn_0046948d(X86 *RECOMP_CTX c) {
    {   /* 0046948d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46948du; recomp_jump(c, 0x46948eu); return;
}

void fn_0046948e(X86 *RECOMP_CTX c) {
    {   /* 0046948e CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469493u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x46948eu; recomp_jump(c, 0x469493u); return;
}

void fn_00469493(X86 *RECOMP_CTX c) {
    {   /* 00469493 ADD ESP,0xc */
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
    c->eip = 0x469493u; recomp_jump(c, 0x469496u); return;
}

void fn_00469496(X86 *RECOMP_CTX c) {
    {   /* 00469496 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469496u; recomp_jump(c, 0x469497u); return;
}

void fn_00469497(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469497 MOV ECX,ESI */
    c->eip = 0x469497u; recomp_jump(c, 0x469499u); return;
}

void fn_00469499(X86 *RECOMP_CTX c) {
    {   /* 00469499 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46949eu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x469499u; recomp_jump(c, 0x46949eu); return;
}

void fn_0046949e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0046949e LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x46949eu; recomp_jump(c, 0x4694a1u); return;
}

void fn_004694a1(X86 *RECOMP_CTX c) {
    {   /* 004694a1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4694a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4694a1u; recomp_jump(c, 0x4694a7u); return;
}

void fn_004694a7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004694a7 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4694a7u; recomp_jump(c, 0x4694aau); return;
}

void fn_004694aa(X86 *RECOMP_CTX c) {
    {   /* 004694aa ADD EAX,0xfffffed8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffed8u;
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
    c->eip = 0x4694aau; recomp_jump(c, 0x4694afu); return;
}

void fn_004694af(X86 *RECOMP_CTX c) {
    {   /* 004694af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4694afu; recomp_jump(c, 0x4694b0u); return;
}

void fn_004694b0(X86 *RECOMP_CTX c) {
    {   /* 004694b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4694b0u; recomp_jump(c, 0x4694b1u); return;
}

void fn_004694b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 004694b1 LEA ECX,dword ptr [EBP + -0x88] */
    c->eip = 0x4694b1u; recomp_jump(c, 0x4694b7u); return;
}

void fn_004694b7(X86 *RECOMP_CTX c) {
    {   /* 004694b7 PUSH 0x89f838 */
        uint32_t v_ = 0x89f838u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4694b7u; recomp_jump(c, 0x4694bcu); return;
}

void fn_004694bc(X86 *RECOMP_CTX c) {
    {   /* 004694bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4694bcu; recomp_jump(c, 0x4694bdu); return;
}

void fn_004694bd(X86 *RECOMP_CTX c) {
    {   /* 004694bd CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4694c2u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x4694bdu; recomp_jump(c, 0x4694c2u); return;
}

void fn_004694c2(X86 *RECOMP_CTX c) {
    {   /* 004694c2 ADD ESP,0xc */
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
    c->eip = 0x4694c2u; recomp_jump(c, 0x4694c5u); return;
}

void fn_004694c5(X86 *RECOMP_CTX c) {
    {   /* 004694c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4694c5u; recomp_jump(c, 0x4694c6u); return;
}

void fn_004694c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004694c6 MOV ECX,ESI */
    c->eip = 0x4694c6u; recomp_jump(c, 0x4694c8u); return;
}

void fn_004694c8(X86 *RECOMP_CTX c) {
    {   /* 004694c8 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4694cdu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x4694c8u; recomp_jump(c, 0x4694cdu); return;
}

void fn_004694cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 004694cd LEA ECX,dword ptr [EBP + -0x88] */
    c->eip = 0x4694cdu; recomp_jump(c, 0x4694d3u); return;
}

void fn_004694d3(X86 *RECOMP_CTX c) {
    {   /* 004694d3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4694d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4694d3u; recomp_jump(c, 0x4694d9u); return;
}

void fn_004694d9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + c->r[7] + 0x202u);  /* 004694d9 LEA EAX,dword ptr [ESI + EDI*0x1 + 0x202] */
    c->eip = 0x4694d9u; recomp_jump(c, 0x4694e0u); return;
}

void fn_004694e0(X86 *RECOMP_CTX c) {
    {   /* 004694e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4694e0u; recomp_jump(c, 0x4694e1u); return;
}

void fn_004694e1(X86 *RECOMP_CTX c) {
    {   /* 004694e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4694e1u; recomp_jump(c, 0x4694e2u); return;
}

void fn_004694e2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff40u);  /* 004694e2 LEA EDX,dword ptr [EBP + -0xc0] */
    c->eip = 0x4694e2u; recomp_jump(c, 0x4694e8u); return;
}

void fn_004694e8(X86 *RECOMP_CTX c) {
    {   /* 004694e8 PUSH 0x89f82c */
        uint32_t v_ = 0x89f82cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4694e8u; recomp_jump(c, 0x4694edu); return;
}

void fn_004694ed(X86 *RECOMP_CTX c) {
    {   /* 004694ed PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4694edu; recomp_jump(c, 0x4694eeu); return;
}

void fn_004694ee(X86 *RECOMP_CTX c) {
    {   /* 004694ee CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4694f3u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x4694eeu; recomp_jump(c, 0x4694f3u); return;
}

void fn_004694f3(X86 *RECOMP_CTX c) {
    {   /* 004694f3 ADD ESP,0xc */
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
    c->eip = 0x4694f3u; recomp_jump(c, 0x4694f6u); return;
}

void fn_004694f6(X86 *RECOMP_CTX c) {
    {   /* 004694f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4694f6u; recomp_jump(c, 0x4694f7u); return;
}

void fn_004694f7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004694f7 MOV ECX,ESI */
    c->eip = 0x4694f7u; recomp_jump(c, 0x4694f9u); return;
}

void fn_004694f9(X86 *RECOMP_CTX c) {
    {   /* 004694f9 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x4694feu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x4694f9u; recomp_jump(c, 0x4694feu); return;
}

void fn_004694fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 004694fe LEA ECX,dword ptr [EBP + -0xc0] */
    c->eip = 0x4694feu; recomp_jump(c, 0x469504u); return;
}

void fn_00469504(X86 *RECOMP_CTX c) {
    {   /* 00469504 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46950au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469504u; recomp_jump(c, 0x46950au); return;
}

void fn_0046950a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + c->r[7] + 0x240u);  /* 0046950a LEA EAX,dword ptr [ESI + EDI*0x1 + 0x240] */
    c->eip = 0x46950au; recomp_jump(c, 0x469511u); return;
}

void fn_00469511(X86 *RECOMP_CTX c) {
    {   /* 00469511 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469511u; recomp_jump(c, 0x469512u); return;
}

void fn_00469512(X86 *RECOMP_CTX c) {
    {   /* 00469512 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469512u; recomp_jump(c, 0x469513u); return;
}

void fn_00469513(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 00469513 LEA EAX,dword ptr [EBP + -0xf8] */
    c->eip = 0x469513u; recomp_jump(c, 0x469519u); return;
}

void fn_00469519(X86 *RECOMP_CTX c) {
    {   /* 00469519 PUSH 0x89f810 */
        uint32_t v_ = 0x89f810u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469519u; recomp_jump(c, 0x46951eu); return;
}

void fn_0046951e(X86 *RECOMP_CTX c) {
    {   /* 0046951e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46951eu; recomp_jump(c, 0x46951fu); return;
}

void fn_0046951f(X86 *RECOMP_CTX c) {
    {   /* 0046951f CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469524u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x46951fu; recomp_jump(c, 0x469524u); return;
}

void fn_00469524(X86 *RECOMP_CTX c) {
    {   /* 00469524 ADD ESP,0xc */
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
    c->eip = 0x469524u; recomp_jump(c, 0x469527u); return;
}

void fn_00469527(X86 *RECOMP_CTX c) {
    {   /* 00469527 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469527u; recomp_jump(c, 0x469528u); return;
}

void fn_00469528(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469528 MOV ECX,ESI */
    c->eip = 0x469528u; recomp_jump(c, 0x46952au); return;
}

void fn_0046952a(X86 *RECOMP_CTX c) {
    {   /* 0046952a CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46952fu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46952au; recomp_jump(c, 0x46952fu); return;
}

void fn_0046952f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 0046952f LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x46952fu; recomp_jump(c, 0x469535u); return;
}

void fn_00469535(X86 *RECOMP_CTX c) {
    {   /* 00469535 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46953bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469535u; recomp_jump(c, 0x46953bu); return;
}

void fn_0046953b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0046953b MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x46953bu; recomp_jump(c, 0x46953eu); return;
}

void fn_0046953e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0046953e MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x46953eu; recomp_jump(c, 0x469541u); return;
}

void fn_00469541(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00469541 MOV dword ptr [EBP + -0x24],EBX */
    c->eip = 0x469541u; recomp_jump(c, 0x469544u); return;
}

void fn_00469544(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00469544 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x469544u; recomp_jump(c, 0x469547u); return;
}

void fn_00469547(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 00469547 MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x469547u; recomp_jump(c, 0x46954au); return;
}

void fn_0046954a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 0046954a LEA EBX,dword ptr [EBX] */
    c->eip = 0x46954au; recomp_jump(c, 0x469550u); return;
}

void fn_00469550(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00469550 MOV EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x469550u; recomp_jump(c, 0x469553u); return;
}

void fn_00469553(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00469553 MOV ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x469553u; recomp_jump(c, 0x469556u); return;
}

void fn_00469556(X86 *RECOMP_CTX c) {
    {   /* 00469556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469556u; recomp_jump(c, 0x469557u); return;
}

void fn_00469557(X86 *RECOMP_CTX c) {
    {   /* 00469557 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469557u; recomp_jump(c, 0x469558u); return;
}

void fn_00469558(X86 *RECOMP_CTX c) {
    {   /* 00469558 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469558u; recomp_jump(c, 0x469559u); return;
}

void fn_00469559(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffed0u);  /* 00469559 LEA EDX,dword ptr [EBP + -0x130] */
    c->eip = 0x469559u; recomp_jump(c, 0x46955fu); return;
}

void fn_0046955f(X86 *RECOMP_CTX c) {
    {   /* 0046955f PUSH 0x89f7f8 */
        uint32_t v_ = 0x89f7f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46955fu; recomp_jump(c, 0x469564u); return;
}

void fn_00469564(X86 *RECOMP_CTX c) {
    {   /* 00469564 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469564u; recomp_jump(c, 0x469565u); return;
}

void fn_00469565(X86 *RECOMP_CTX c) {
    {   /* 00469565 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46956au);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x469565u; recomp_jump(c, 0x46956au); return;
}

void fn_0046956a(X86 *RECOMP_CTX c) {
    {   /* 0046956a ADD ESP,0x10 */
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
    c->eip = 0x46956au; recomp_jump(c, 0x46956du); return;
}

void fn_0046956d(X86 *RECOMP_CTX c) {
    {   /* 0046956d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46956du; recomp_jump(c, 0x46956eu); return;
}

void fn_0046956e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046956e MOV ECX,ESI */
    c->eip = 0x46956eu; recomp_jump(c, 0x469570u); return;
}

void fn_00469570(X86 *RECOMP_CTX c) {
    {   /* 00469570 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469575u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469570u; recomp_jump(c, 0x469575u); return;
}

void fn_00469575(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00469575 LEA ECX,dword ptr [EBP + -0x130] */
    c->eip = 0x469575u; recomp_jump(c, 0x46957bu); return;
}

void fn_0046957b(X86 *RECOMP_CTX c) {
    {   /* 0046957b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469581u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46957bu; recomp_jump(c, 0x469581u); return;
}

void fn_00469581(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00469581 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x469581u; recomp_jump(c, 0x469584u); return;
}

void fn_00469584(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00469584 MOV ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x469584u; recomp_jump(c, 0x469587u); return;
}

void fn_00469587(X86 *RECOMP_CTX c) {
    {   /* 00469587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469587u; recomp_jump(c, 0x469588u); return;
}

void fn_00469588(X86 *RECOMP_CTX c) {
    {   /* 00469588 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469588u; recomp_jump(c, 0x469589u); return;
}

void fn_00469589(X86 *RECOMP_CTX c) {
    {   /* 00469589 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469589u; recomp_jump(c, 0x46958au); return;
}

void fn_0046958a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff24u);  /* 0046958a LEA EDX,dword ptr [EBP + -0xdc] */
    c->eip = 0x46958au; recomp_jump(c, 0x469590u); return;
}

void fn_00469590(X86 *RECOMP_CTX c) {
    {   /* 00469590 PUSH 0x89f7d8 */
        uint32_t v_ = 0x89f7d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469590u; recomp_jump(c, 0x469595u); return;
}

void fn_00469595(X86 *RECOMP_CTX c) {
    {   /* 00469595 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469595u; recomp_jump(c, 0x469596u); return;
}

void fn_00469596(X86 *RECOMP_CTX c) {
    {   /* 00469596 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46959bu);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x469596u; recomp_jump(c, 0x46959bu); return;
}

void fn_0046959b(X86 *RECOMP_CTX c) {
    {   /* 0046959b ADD ESP,0x10 */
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
    c->eip = 0x46959bu; recomp_jump(c, 0x46959eu); return;
}

void fn_0046959e(X86 *RECOMP_CTX c) {
    {   /* 0046959e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46959eu; recomp_jump(c, 0x46959fu); return;
}

void fn_0046959f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046959f MOV ECX,ESI */
    c->eip = 0x46959fu; recomp_jump(c, 0x4695a1u); return;
}

void fn_004695a1(X86 *RECOMP_CTX c) {
    {   /* 004695a1 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x4695a6u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x4695a1u; recomp_jump(c, 0x4695a6u); return;
}

void fn_004695a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 004695a6 LEA ECX,dword ptr [EBP + -0xdc] */
    c->eip = 0x4695a6u; recomp_jump(c, 0x4695acu); return;
}

void fn_004695ac(X86 *RECOMP_CTX c) {
    {   /* 004695ac CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4695b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4695acu; recomp_jump(c, 0x4695b2u); return;
}

void fn_004695b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004695b2 MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x4695b2u; recomp_jump(c, 0x4695b5u); return;
}

void fn_004695b5(X86 *RECOMP_CTX c) {
    {   /* 004695b5 ADD dword ptr [EBP + -0x2c],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    c->eip = 0x4695b5u; recomp_jump(c, 0x4695b9u); return;
}

void fn_004695b9(X86 *RECOMP_CTX c) {
    {   /* 004695b9 ADD dword ptr [EBP + -0x30],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    c->eip = 0x4695b9u; recomp_jump(c, 0x4695bdu); return;
}

void fn_004695bd(X86 *RECOMP_CTX c) {
    {   /* 004695bd ADD EAX,0x1 */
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
    c->eip = 0x4695bdu; recomp_jump(c, 0x4695c0u); return;
}

void fn_004695c0(X86 *RECOMP_CTX c) {
    {   /* 004695c0 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4695c0u; recomp_jump(c, 0x4695c3u); return;
}

void fn_004695c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004695c3 MOV dword ptr [EBP + -0x24],EAX */
    c->eip = 0x4695c3u; recomp_jump(c, 0x4695c6u); return;
}

void fn_004695c6(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x4695c6u; recomp_jump(c, 0x469550u); return; }  /* 004695c6 JL 0x469550 */
    c->eip = 0x4695c6u; recomp_jump(c, 0x4695c8u); return;
}

void fn_004695c8(X86 *RECOMP_CTX c) {
    {   /* 004695c8 ADD dword ptr [EBP + -0x20],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    c->eip = 0x4695c8u; recomp_jump(c, 0x4695ccu); return;
}

void fn_004695cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 004695cc MOV EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x4695ccu; recomp_jump(c, 0x4695cfu); return;
}

void fn_004695cf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 004695cf MOV ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x4695cfu; recomp_jump(c, 0x4695d2u); return;
}

void fn_004695d2(X86 *RECOMP_CTX c) {
    {   /* 004695d2 ADD EDI,0x1 */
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
    c->eip = 0x4695d2u; recomp_jump(c, 0x4695d5u); return;
}

void fn_004695d5(X86 *RECOMP_CTX c) {
    {   /* 004695d5 CMP EDI,0x7 */
        uint32_t a_ = c->r[7], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4695d5u; recomp_jump(c, 0x4695d8u); return;
}

void fn_004695d8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 004695d8 MOV dword ptr [EBP + -0x2c],EAX */
    c->eip = 0x4695d8u; recomp_jump(c, 0x4695dbu); return;
}

void fn_004695db(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 004695db MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x4695dbu; recomp_jump(c, 0x4695deu); return;
}

void fn_004695de(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x4695deu; recomp_jump(c, 0x4692ebu); return; }  /* 004695de JL 0x4692eb */
    c->eip = 0x4695deu; recomp_jump(c, 0x4695e4u); return;
}

void fn_004695e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2c2u);  /* 004695e4 LEA ECX,dword ptr [ESI + 0x2c2] */
    c->eip = 0x4695e4u; recomp_jump(c, 0x4695eau); return;
}

void fn_004695ea(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x410u);  /* 004695ea LEA EAX,dword ptr [ESI + 0x410] */
    c->eip = 0x4695eau; recomp_jump(c, 0x4695f0u); return;
}

void fn_004695f0(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1u;  /* 004695f0 MOV EDI,0x1 */
    c->eip = 0x4695f0u; recomp_jump(c, 0x4695f5u); return;
}

void fn_004695f5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 004695f5 MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x4695f5u; recomp_jump(c, 0x4695f8u); return;
}

void fn_004695f8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004695f8 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x4695f8u; recomp_jump(c, 0x4695fbu); return;
}

void fn_004695fb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0xcu));  /* 004695fb MOV dword ptr [EBP + -0x28],0xc */
    c->eip = 0x4695fbu; recomp_jump(c, 0x469602u); return;
}

void fn_00469602(X86 *RECOMP_CTX c) {
    c->eip = 0x469602u; recomp_jump(c, 0x469610u); return;  /* 00469602 JMP 0x469610 */
}

void fn_00469604(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00469604 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x469604u; recomp_jump(c, 0x469607u); return;
}

void fn_00469607(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00469607 MOV ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x469607u; recomp_jump(c, 0x46960au); return;
}

void fn_0046960a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 0046960a LEA EBX,dword ptr [EBX] */
    c->eip = 0x46960au; recomp_jump(c, 0x469610u); return;
}

void fn_00469610(X86 *RECOMP_CTX c) {
    {   /* 00469610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469610u; recomp_jump(c, 0x469611u); return;
}

void fn_00469611(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffdfcu), (uint32_t)(0x9a60b0u));  /* 00469611 MOV dword ptr [EAX + -0x204],0x9a60b0 */
    c->eip = 0x469611u; recomp_jump(c, 0x46961bu); return;
}

void fn_0046961b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x60u), (uint32_t)(0x9a60b4u));  /* 0046961b MOV dword ptr [EAX + 0x60],0x9a60b4 */
    c->eip = 0x46961bu; recomp_jump(c, 0x469622u); return;
}

void fn_00469622(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x90u), (uint32_t)(0x9a60b4u));  /* 00469622 MOV dword ptr [EAX + 0x90],0x9a60b4 */
    c->eip = 0x469622u; recomp_jump(c, 0x46962cu); return;
}

void fn_0046962c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x9a60b4u));  /* 0046962c MOV dword ptr [EAX],0x9a60b4 */
    c->eip = 0x46962cu; recomp_jump(c, 0x469632u); return;
}

void fn_00469632(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x30u), (uint32_t)(0x9a60b4u));  /* 00469632 MOV dword ptr [EAX + 0x30],0x9a60b4 */
    c->eip = 0x469632u; recomp_jump(c, 0x469639u); return;
}

void fn_00469639(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xc0u), (uint32_t)(0x9a60b4u));  /* 00469639 MOV dword ptr [EAX + 0xc0],0x9a60b4 */
    c->eip = 0x469639u; recomp_jump(c, 0x469643u); return;
}

void fn_00469643(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x13cu), (uint32_t)(0x9a60b0u));  /* 00469643 MOV dword ptr [EAX + 0x13c],0x9a60b0 */
    c->eip = 0x469643u; recomp_jump(c, 0x46964du); return;
}

void fn_0046964d(X86 *RECOMP_CTX c) {
    {   /* 0046964d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46964du; recomp_jump(c, 0x46964eu); return;
}

void fn_0046964e(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0xau), (uint8_t)((uint8_t)c->r[3]));  /* 0046964e MOV byte ptr [ECX + 0xa],BL */
    c->eip = 0x46964eu; recomp_jump(c, 0x469651u); return;
}

void fn_00469651(X86 *RECOMP_CTX c) {
    wr8(c->r[1], (uint8_t)((uint8_t)c->r[3]));  /* 00469651 MOV byte ptr [ECX],BL */
    c->eip = 0x469651u; recomp_jump(c, 0x469653u); return;
}

void fn_00469653(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff24u);  /* 00469653 LEA EDX,dword ptr [EBP + -0xdc] */
    c->eip = 0x469653u; recomp_jump(c, 0x469659u); return;
}

void fn_00469659(X86 *RECOMP_CTX c) {
    {   /* 00469659 ADD ECX,-0xa */
        uint32_t a_ = c->r[1], b_ = 0xfffffff6u;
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
    c->eip = 0x469659u; recomp_jump(c, 0x46965cu); return;
}

void fn_0046965c(X86 *RECOMP_CTX c) {
    {   /* 0046965c PUSH 0x89f7c8 */
        uint32_t v_ = 0x89f7c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46965cu; recomp_jump(c, 0x469661u); return;
}

void fn_00469661(X86 *RECOMP_CTX c) {
    {   /* 00469661 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469661u; recomp_jump(c, 0x469662u); return;
}

void fn_00469662(X86 *RECOMP_CTX c) {
    wr8(c->r[1], (uint8_t)((uint8_t)c->r[3]));  /* 00469662 MOV byte ptr [ECX],BL */
    c->eip = 0x469662u; recomp_jump(c, 0x469664u); return;
}

void fn_00469664(X86 *RECOMP_CTX c) {
    {   /* 00469664 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469669u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x469664u; recomp_jump(c, 0x469669u); return;
}

void fn_00469669(X86 *RECOMP_CTX c) {
    {   /* 00469669 ADD ESP,0xc */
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
    c->eip = 0x469669u; recomp_jump(c, 0x46966cu); return;
}

void fn_0046966c(X86 *RECOMP_CTX c) {
    {   /* 0046966c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46966cu; recomp_jump(c, 0x46966du); return;
}

void fn_0046966d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046966d MOV ECX,ESI */
    c->eip = 0x46966du; recomp_jump(c, 0x46966fu); return;
}

void fn_0046966f(X86 *RECOMP_CTX c) {
    {   /* 0046966f CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x469674u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x46966fu; recomp_jump(c, 0x469674u); return;
}

void fn_00469674(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00469674 LEA ECX,dword ptr [EBP + -0xdc] */
    c->eip = 0x469674u; recomp_jump(c, 0x46967au); return;
}

void fn_0046967a(X86 *RECOMP_CTX c) {
    {   /* 0046967a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469680u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46967au; recomp_jump(c, 0x469680u); return;
}

void fn_00469680(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00469680 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x469680u; recomp_jump(c, 0x469683u); return;
}

void fn_00469683(X86 *RECOMP_CTX c) {
    {   /* 00469683 ADD EAX,0x30 */
        uint32_t a_ = c->r[0], b_ = 0x30u;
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
    c->eip = 0x469683u; recomp_jump(c, 0x469686u); return;
}

void fn_00469686(X86 *RECOMP_CTX c) {
    {   /* 00469686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469686u; recomp_jump(c, 0x469687u); return;
}

void fn_00469687(X86 *RECOMP_CTX c) {
    {   /* 00469687 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469687u; recomp_jump(c, 0x469688u); return;
}

void fn_00469688(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 00469688 LEA EAX,dword ptr [EBP + -0x130] */
    c->eip = 0x469688u; recomp_jump(c, 0x46968eu); return;
}

void fn_0046968e(X86 *RECOMP_CTX c) {
    {   /* 0046968e PUSH 0x89f7b4 */
        uint32_t v_ = 0x89f7b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46968eu; recomp_jump(c, 0x469693u); return;
}

void fn_00469693(X86 *RECOMP_CTX c) {
    {   /* 00469693 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469693u; recomp_jump(c, 0x469694u); return;
}

void fn_00469694(X86 *RECOMP_CTX c) {
    {   /* 00469694 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469699u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x469694u; recomp_jump(c, 0x469699u); return;
}

void fn_00469699(X86 *RECOMP_CTX c) {
    {   /* 00469699 ADD ESP,0xc */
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
    c->eip = 0x469699u; recomp_jump(c, 0x46969cu); return;
}

void fn_0046969c(X86 *RECOMP_CTX c) {
    {   /* 0046969c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46969cu; recomp_jump(c, 0x46969du); return;
}

void fn_0046969d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046969d MOV ECX,ESI */
    c->eip = 0x46969du; recomp_jump(c, 0x46969fu); return;
}

void fn_0046969f(X86 *RECOMP_CTX c) {
    {   /* 0046969f CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x4696a4u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x46969fu; recomp_jump(c, 0x4696a4u); return;
}

void fn_004696a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 004696a4 LEA ECX,dword ptr [EBP + -0x130] */
    c->eip = 0x4696a4u; recomp_jump(c, 0x4696aau); return;
}

void fn_004696aa(X86 *RECOMP_CTX c) {
    {   /* 004696aa CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4696b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4696aau; recomp_jump(c, 0x4696b0u); return;
}

void fn_004696b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004696b0 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4696b0u; recomp_jump(c, 0x4696b3u); return;
}

void fn_004696b3(X86 *RECOMP_CTX c) {
    {   /* 004696b3 ADD EAX,0x60 */
        uint32_t a_ = c->r[0], b_ = 0x60u;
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
    c->eip = 0x4696b3u; recomp_jump(c, 0x4696b6u); return;
}

void fn_004696b6(X86 *RECOMP_CTX c) {
    {   /* 004696b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4696b6u; recomp_jump(c, 0x4696b7u); return;
}

void fn_004696b7(X86 *RECOMP_CTX c) {
    {   /* 004696b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4696b7u; recomp_jump(c, 0x4696b8u); return;
}

void fn_004696b8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 004696b8 LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x4696b8u; recomp_jump(c, 0x4696beu); return;
}

void fn_004696be(X86 *RECOMP_CTX c) {
    {   /* 004696be PUSH 0x89f7a4 */
        uint32_t v_ = 0x89f7a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4696beu; recomp_jump(c, 0x4696c3u); return;
}

void fn_004696c3(X86 *RECOMP_CTX c) {
    {   /* 004696c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4696c3u; recomp_jump(c, 0x4696c4u); return;
}

void fn_004696c4(X86 *RECOMP_CTX c) {
    {   /* 004696c4 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4696c9u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x4696c4u; recomp_jump(c, 0x4696c9u); return;
}

void fn_004696c9(X86 *RECOMP_CTX c) {
    {   /* 004696c9 ADD ESP,0xc */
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
    c->eip = 0x4696c9u; recomp_jump(c, 0x4696ccu); return;
}

void fn_004696cc(X86 *RECOMP_CTX c) {
    {   /* 004696cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4696ccu; recomp_jump(c, 0x4696cdu); return;
}

void fn_004696cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004696cd MOV ECX,ESI */
    c->eip = 0x4696cdu; recomp_jump(c, 0x4696cfu); return;
}

void fn_004696cf(X86 *RECOMP_CTX c) {
    {   /* 004696cf CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x4696d4u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x4696cfu; recomp_jump(c, 0x4696d4u); return;
}

void fn_004696d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 004696d4 LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x4696d4u; recomp_jump(c, 0x4696dau); return;
}

void fn_004696da(X86 *RECOMP_CTX c) {
    {   /* 004696da CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4696e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4696dau; recomp_jump(c, 0x4696e0u); return;
}

void fn_004696e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004696e0 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4696e0u; recomp_jump(c, 0x4696e3u); return;
}

void fn_004696e3(X86 *RECOMP_CTX c) {
    {   /* 004696e3 ADD EAX,0x90 */
        uint32_t a_ = c->r[0], b_ = 0x90u;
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
    c->eip = 0x4696e3u; recomp_jump(c, 0x4696e8u); return;
}

void fn_004696e8(X86 *RECOMP_CTX c) {
    {   /* 004696e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4696e8u; recomp_jump(c, 0x4696e9u); return;
}

void fn_004696e9(X86 *RECOMP_CTX c) {
    {   /* 004696e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4696e9u; recomp_jump(c, 0x4696eau); return;
}

void fn_004696ea(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff40u);  /* 004696ea LEA EDX,dword ptr [EBP + -0xc0] */
    c->eip = 0x4696eau; recomp_jump(c, 0x4696f0u); return;
}

void fn_004696f0(X86 *RECOMP_CTX c) {
    {   /* 004696f0 PUSH 0x89f78c */
        uint32_t v_ = 0x89f78cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4696f0u; recomp_jump(c, 0x4696f5u); return;
}

void fn_004696f5(X86 *RECOMP_CTX c) {
    {   /* 004696f5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4696f5u; recomp_jump(c, 0x4696f6u); return;
}

void fn_004696f6(X86 *RECOMP_CTX c) {
    {   /* 004696f6 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4696fbu);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x4696f6u; recomp_jump(c, 0x4696fbu); return;
}

void fn_004696fb(X86 *RECOMP_CTX c) {
    {   /* 004696fb ADD ESP,0xc */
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
    c->eip = 0x4696fbu; recomp_jump(c, 0x4696feu); return;
}

void fn_004696fe(X86 *RECOMP_CTX c) {
    {   /* 004696fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4696feu; recomp_jump(c, 0x4696ffu); return;
}

void fn_004696ff(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004696ff MOV ECX,ESI */
    c->eip = 0x4696ffu; recomp_jump(c, 0x469701u); return;
}

void fn_00469701(X86 *RECOMP_CTX c) {
    {   /* 00469701 CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x469706u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x469701u; recomp_jump(c, 0x469706u); return;
}

void fn_00469706(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00469706 LEA ECX,dword ptr [EBP + -0xc0] */
    c->eip = 0x469706u; recomp_jump(c, 0x46970cu); return;
}

void fn_0046970c(X86 *RECOMP_CTX c) {
    {   /* 0046970c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469712u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46970cu; recomp_jump(c, 0x469712u); return;
}

void fn_00469712(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00469712 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x469712u; recomp_jump(c, 0x469715u); return;
}

void fn_00469715(X86 *RECOMP_CTX c) {
    {   /* 00469715 ADD EAX,0xc0 */
        uint32_t a_ = c->r[0], b_ = 0xc0u;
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
    c->eip = 0x469715u; recomp_jump(c, 0x46971au); return;
}

void fn_0046971a(X86 *RECOMP_CTX c) {
    {   /* 0046971a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46971au; recomp_jump(c, 0x46971bu); return;
}

void fn_0046971b(X86 *RECOMP_CTX c) {
    {   /* 0046971b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46971bu; recomp_jump(c, 0x46971cu); return;
}

void fn_0046971c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0046971c LEA EAX,dword ptr [EBP + -0x88] */
    c->eip = 0x46971cu; recomp_jump(c, 0x469722u); return;
}

void fn_00469722(X86 *RECOMP_CTX c) {
    {   /* 00469722 PUSH 0x89f778 */
        uint32_t v_ = 0x89f778u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469722u; recomp_jump(c, 0x469727u); return;
}

void fn_00469727(X86 *RECOMP_CTX c) {
    {   /* 00469727 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469727u; recomp_jump(c, 0x469728u); return;
}

void fn_00469728(X86 *RECOMP_CTX c) {
    {   /* 00469728 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46972du);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x469728u; recomp_jump(c, 0x46972du); return;
}

void fn_0046972d(X86 *RECOMP_CTX c) {
    {   /* 0046972d ADD ESP,0xc */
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
    c->eip = 0x46972du; recomp_jump(c, 0x469730u); return;
}

void fn_00469730(X86 *RECOMP_CTX c) {
    {   /* 00469730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469730u; recomp_jump(c, 0x469731u); return;
}

void fn_00469731(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469731 MOV ECX,ESI */
    c->eip = 0x469731u; recomp_jump(c, 0x469733u); return;
}

void fn_00469733(X86 *RECOMP_CTX c) {
    {   /* 00469733 CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x469738u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x469733u; recomp_jump(c, 0x469738u); return;
}

void fn_00469738(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00469738 LEA ECX,dword ptr [EBP + -0x88] */
    c->eip = 0x469738u; recomp_jump(c, 0x46973eu); return;
}

void fn_0046973e(X86 *RECOMP_CTX c) {
    {   /* 0046973e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469744u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46973eu; recomp_jump(c, 0x469744u); return;
}

void fn_00469744(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00469744 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x469744u; recomp_jump(c, 0x469747u); return;
}

void fn_00469747(X86 *RECOMP_CTX c) {
    {   /* 00469747 ADD EAX,0x13c */
        uint32_t a_ = c->r[0], b_ = 0x13cu;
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
    c->eip = 0x469747u; recomp_jump(c, 0x46974cu); return;
}

void fn_0046974c(X86 *RECOMP_CTX c) {
    {   /* 0046974c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46974cu; recomp_jump(c, 0x46974du); return;
}

void fn_0046974d(X86 *RECOMP_CTX c) {
    {   /* 0046974d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46974du; recomp_jump(c, 0x46974eu); return;
}

void fn_0046974e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0046974e LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x46974eu; recomp_jump(c, 0x469751u); return;
}

void fn_00469751(X86 *RECOMP_CTX c) {
    {   /* 00469751 PUSH 0x89f758 */
        uint32_t v_ = 0x89f758u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469751u; recomp_jump(c, 0x469756u); return;
}

void fn_00469756(X86 *RECOMP_CTX c) {
    {   /* 00469756 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469756u; recomp_jump(c, 0x469757u); return;
}

void fn_00469757(X86 *RECOMP_CTX c) {
    {   /* 00469757 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x46975cu);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x469757u; recomp_jump(c, 0x46975cu); return;
}

void fn_0046975c(X86 *RECOMP_CTX c) {
    {   /* 0046975c ADD ESP,0xc */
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
    c->eip = 0x46975cu; recomp_jump(c, 0x46975fu); return;
}

void fn_0046975f(X86 *RECOMP_CTX c) {
    {   /* 0046975f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46975fu; recomp_jump(c, 0x469760u); return;
}

void fn_00469760(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469760 MOV ECX,ESI */
    c->eip = 0x469760u; recomp_jump(c, 0x469762u); return;
}

void fn_00469762(X86 *RECOMP_CTX c) {
    {   /* 00469762 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x469767u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x469762u; recomp_jump(c, 0x469767u); return;
}

void fn_00469767(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00469767 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x469767u; recomp_jump(c, 0x46976au); return;
}

void fn_0046976a(X86 *RECOMP_CTX c) {
    {   /* 0046976a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469770u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46976au; recomp_jump(c, 0x469770u); return;
}

void fn_00469770(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00469770 MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x469770u; recomp_jump(c, 0x469773u); return;
}

void fn_00469773(X86 *RECOMP_CTX c) {
    {   /* 00469773 ADD EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    c->eip = 0x469773u; recomp_jump(c, 0x469776u); return;
}

void fn_00469776(X86 *RECOMP_CTX c) {
    {   /* 00469776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469776u; recomp_jump(c, 0x469777u); return;
}

void fn_00469777(X86 *RECOMP_CTX c) {
    {   /* 00469777 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469777u; recomp_jump(c, 0x469778u); return;
}

void fn_00469778(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffeecu);  /* 00469778 LEA EDX,dword ptr [EBP + -0x114] */
    c->eip = 0x469778u; recomp_jump(c, 0x46977eu); return;
}

void fn_0046977e(X86 *RECOMP_CTX c) {
    {   /* 0046977e PUSH 0x89f738 */
        uint32_t v_ = 0x89f738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46977eu; recomp_jump(c, 0x469783u); return;
}

void fn_00469783(X86 *RECOMP_CTX c) {
    {   /* 00469783 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469783u; recomp_jump(c, 0x469784u); return;
}

void fn_00469784(X86 *RECOMP_CTX c) {
    {   /* 00469784 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469789u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x469784u; recomp_jump(c, 0x469789u); return;
}

void fn_00469789(X86 *RECOMP_CTX c) {
    {   /* 00469789 ADD ESP,0xc */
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
    c->eip = 0x469789u; recomp_jump(c, 0x46978cu); return;
}

void fn_0046978c(X86 *RECOMP_CTX c) {
    {   /* 0046978c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46978cu; recomp_jump(c, 0x46978du); return;
}

void fn_0046978d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046978d MOV ECX,ESI */
    c->eip = 0x46978du; recomp_jump(c, 0x46978fu); return;
}

void fn_0046978f(X86 *RECOMP_CTX c) {
    {   /* 0046978f CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469794u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46978fu; recomp_jump(c, 0x469794u); return;
}

void fn_00469794(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00469794 LEA ECX,dword ptr [EBP + -0x114] */
    c->eip = 0x469794u; recomp_jump(c, 0x46979au); return;
}

void fn_0046979a(X86 *RECOMP_CTX c) {
    {   /* 0046979a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4697a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46979au; recomp_jump(c, 0x4697a0u); return;
}

void fn_004697a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004697a0 MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x4697a0u; recomp_jump(c, 0x4697a3u); return;
}

void fn_004697a3(X86 *RECOMP_CTX c) {
    {   /* 004697a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4697a3u; recomp_jump(c, 0x4697a4u); return;
}

void fn_004697a4(X86 *RECOMP_CTX c) {
    {   /* 004697a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4697a4u; recomp_jump(c, 0x4697a5u); return;
}

void fn_004697a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 004697a5 LEA ECX,dword ptr [EBP + -0xa4] */
    c->eip = 0x4697a5u; recomp_jump(c, 0x4697abu); return;
}

void fn_004697ab(X86 *RECOMP_CTX c) {
    {   /* 004697ab PUSH 0x89f718 */
        uint32_t v_ = 0x89f718u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4697abu; recomp_jump(c, 0x4697b0u); return;
}

void fn_004697b0(X86 *RECOMP_CTX c) {
    {   /* 004697b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4697b0u; recomp_jump(c, 0x4697b1u); return;
}

void fn_004697b1(X86 *RECOMP_CTX c) {
    {   /* 004697b1 CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4697b6u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x4697b1u; recomp_jump(c, 0x4697b6u); return;
}

void fn_004697b6(X86 *RECOMP_CTX c) {
    {   /* 004697b6 ADD ESP,0xc */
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
    c->eip = 0x4697b6u; recomp_jump(c, 0x4697b9u); return;
}

void fn_004697b9(X86 *RECOMP_CTX c) {
    {   /* 004697b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4697b9u; recomp_jump(c, 0x4697bau); return;
}

void fn_004697ba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004697ba MOV ECX,ESI */
    c->eip = 0x4697bau; recomp_jump(c, 0x4697bcu); return;
}

void fn_004697bc(X86 *RECOMP_CTX c) {
    {   /* 004697bc CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x4697c1u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x4697bcu; recomp_jump(c, 0x4697c1u); return;
}

void fn_004697c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 004697c1 LEA ECX,dword ptr [EBP + -0xa4] */
    c->eip = 0x4697c1u; recomp_jump(c, 0x4697c7u); return;
}

void fn_004697c7(X86 *RECOMP_CTX c) {
    {   /* 004697c7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4697cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4697c7u; recomp_jump(c, 0x4697cdu); return;
}

void fn_004697cd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004697cd MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x4697cdu; recomp_jump(c, 0x4697d0u); return;
}

void fn_004697d0(X86 *RECOMP_CTX c) {
    {   /* 004697d0 ADD EAX,-0xa */
        uint32_t a_ = c->r[0], b_ = 0xfffffff6u;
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
    c->eip = 0x4697d0u; recomp_jump(c, 0x4697d3u); return;
}

void fn_004697d3(X86 *RECOMP_CTX c) {
    {   /* 004697d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4697d3u; recomp_jump(c, 0x4697d4u); return;
}

void fn_004697d4(X86 *RECOMP_CTX c) {
    {   /* 004697d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4697d4u; recomp_jump(c, 0x4697d5u); return;
}

void fn_004697d5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 004697d5 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x4697d5u; recomp_jump(c, 0x4697d8u); return;
}

void fn_004697d8(X86 *RECOMP_CTX c) {
    {   /* 004697d8 PUSH 0x89f700 */
        uint32_t v_ = 0x89f700u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4697d8u; recomp_jump(c, 0x4697ddu); return;
}

void fn_004697dd(X86 *RECOMP_CTX c) {
    {   /* 004697dd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4697ddu; recomp_jump(c, 0x4697deu); return;
}

void fn_004697de(X86 *RECOMP_CTX c) {
    {   /* 004697de CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4697e3u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x4697deu; recomp_jump(c, 0x4697e3u); return;
}

void fn_004697e3(X86 *RECOMP_CTX c) {
    {   /* 004697e3 ADD ESP,0xc */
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
    c->eip = 0x4697e3u; recomp_jump(c, 0x4697e6u); return;
}

void fn_004697e6(X86 *RECOMP_CTX c) {
    {   /* 004697e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4697e6u; recomp_jump(c, 0x4697e7u); return;
}

void fn_004697e7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004697e7 MOV ECX,ESI */
    c->eip = 0x4697e7u; recomp_jump(c, 0x4697e9u); return;
}

void fn_004697e9(X86 *RECOMP_CTX c) {
    {   /* 004697e9 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x4697eeu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x4697e9u; recomp_jump(c, 0x4697eeu); return;
}

void fn_004697ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 004697ee LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x4697eeu; recomp_jump(c, 0x4697f1u); return;
}

void fn_004697f1(X86 *RECOMP_CTX c) {
    {   /* 004697f1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4697f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4697f1u; recomp_jump(c, 0x4697f7u); return;
}

void fn_004697f7(X86 *RECOMP_CTX c) {
    {   /* 004697f7 ADD dword ptr [EBP + -0x20],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    c->eip = 0x4697f7u; recomp_jump(c, 0x4697fbu); return;
}

void fn_004697fb(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 004697fb MOV EAX,0x1 */
    c->eip = 0x4697fbu; recomp_jump(c, 0x469800u); return;
}

void fn_00469800(X86 *RECOMP_CTX c) {
    {   /* 00469800 ADD dword ptr [EBP + -0x24],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    c->eip = 0x469800u; recomp_jump(c, 0x469803u); return;
}

void fn_00469803(X86 *RECOMP_CTX c) {
    {   /* 00469803 ADD EDI,EAX */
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
    c->eip = 0x469803u; recomp_jump(c, 0x469805u); return;
}

void fn_00469805(X86 *RECOMP_CTX c) {
    {   /* 00469805 SUB dword ptr [EBP + -0x28],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    c->eip = 0x469805u; recomp_jump(c, 0x469808u); return;
}

void fn_00469808(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x469808u; recomp_jump(c, 0x469604u); return; }  /* 00469808 JNE 0x469604 */
    c->eip = 0x469808u; recomp_jump(c, 0x46980eu); return;
}

void fn_0046980e(X86 *RECOMP_CTX c) {
    {   /* 0046980e PUSH 0x89f6f0 */
        uint32_t v_ = 0x89f6f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46980eu; recomp_jump(c, 0x469813u); return;
}

void fn_00469813(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469813 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469813u; recomp_jump(c, 0x469816u); return;
}

void fn_00469816(X86 *RECOMP_CTX c) {
    {   /* 00469816 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46981cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469816u; recomp_jump(c, 0x46981cu); return;
}

void fn_0046981c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x198u);  /* 0046981c LEA EAX,dword ptr [ESI + 0x198] */
    c->eip = 0x46981cu; recomp_jump(c, 0x469822u); return;
}

void fn_00469822(X86 *RECOMP_CTX c) {
    {   /* 00469822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469822u; recomp_jump(c, 0x469823u); return;
}

void fn_00469823(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469823 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469823u; recomp_jump(c, 0x469826u); return;
}

void fn_00469826(X86 *RECOMP_CTX c) {
    {   /* 00469826 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469826u; recomp_jump(c, 0x469827u); return;
}

void fn_00469827(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469827 MOV ECX,ESI */
    c->eip = 0x469827u; recomp_jump(c, 0x469829u); return;
}

void fn_00469829(X86 *RECOMP_CTX c) {
    {   /* 00469829 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46982eu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469829u; recomp_jump(c, 0x46982eu); return;
}

void fn_0046982e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046982e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46982eu; recomp_jump(c, 0x469831u); return;
}

void fn_00469831(X86 *RECOMP_CTX c) {
    {   /* 00469831 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469837u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469831u; recomp_jump(c, 0x469837u); return;
}

void fn_00469837(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x188u);  /* 00469837 LEA EDI,dword ptr [ESI + 0x188] */
    c->eip = 0x469837u; recomp_jump(c, 0x46983du); return;
}

void fn_0046983d(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x32u));  /* 0046983d MOV dword ptr [EDI],0x32 */
    c->eip = 0x46983du; recomp_jump(c, 0x469843u); return;
}

void fn_00469843(X86 *RECOMP_CTX c) {
    {   /* 00469843 PUSH 0x89f6e0 */
        uint32_t v_ = 0x89f6e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469843u; recomp_jump(c, 0x469848u); return;
}

void fn_00469848(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469848 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469848u; recomp_jump(c, 0x46984bu); return;
}

void fn_0046984b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18cu), (uint32_t)(0x32u));  /* 0046984b MOV dword ptr [ESI + 0x18c],0x32 */
    c->eip = 0x46984bu; recomp_jump(c, 0x469855u); return;
}

void fn_00469855(X86 *RECOMP_CTX c) {
    {   /* 00469855 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46985bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469855u; recomp_jump(c, 0x46985bu); return;
}

void fn_0046985b(X86 *RECOMP_CTX c) {
    {   /* 0046985b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46985bu; recomp_jump(c, 0x46985cu); return;
}

void fn_0046985c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046985c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46985cu; recomp_jump(c, 0x46985fu); return;
}

void fn_0046985f(X86 *RECOMP_CTX c) {
    {   /* 0046985f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46985fu; recomp_jump(c, 0x469860u); return;
}

void fn_00469860(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469860 MOV ECX,ESI */
    c->eip = 0x469860u; recomp_jump(c, 0x469862u); return;
}

void fn_00469862(X86 *RECOMP_CTX c) {
    {   /* 00469862 CALL 0x466390 */
        c->r[4] -= 4; wr32(c->r[4], 0x469867u);
        recomp_call(c, 0x466390u);
    }
    c->eip = 0x469862u; recomp_jump(c, 0x469867u); return;
}

void fn_00469867(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469867 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469867u; recomp_jump(c, 0x46986au); return;
}

void fn_0046986a(X86 *RECOMP_CTX c) {
    {   /* 0046986a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469870u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46986au; recomp_jump(c, 0x469870u); return;
}

void fn_00469870(X86 *RECOMP_CTX c) {
    {   /* 00469870 PUSH 0x89f6d0 */
        uint32_t v_ = 0x89f6d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469870u; recomp_jump(c, 0x469875u); return;
}

void fn_00469875(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469875 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469875u; recomp_jump(c, 0x469878u); return;
}

void fn_00469878(X86 *RECOMP_CTX c) {
    {   /* 00469878 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46987eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469878u; recomp_jump(c, 0x46987eu); return;
}

void fn_0046987e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x18cu);  /* 0046987e LEA EAX,dword ptr [ESI + 0x18c] */
    c->eip = 0x46987eu; recomp_jump(c, 0x469884u); return;
}

void fn_00469884(X86 *RECOMP_CTX c) {
    {   /* 00469884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469884u; recomp_jump(c, 0x469885u); return;
}

void fn_00469885(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469885 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469885u; recomp_jump(c, 0x469888u); return;
}

void fn_00469888(X86 *RECOMP_CTX c) {
    {   /* 00469888 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469888u; recomp_jump(c, 0x469889u); return;
}

void fn_00469889(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469889 MOV ECX,ESI */
    c->eip = 0x469889u; recomp_jump(c, 0x46988bu); return;
}

void fn_0046988b(X86 *RECOMP_CTX c) {
    {   /* 0046988b CALL 0x466390 */
        c->r[4] -= 4; wr32(c->r[4], 0x469890u);
        recomp_call(c, 0x466390u);
    }
    c->eip = 0x46988bu; recomp_jump(c, 0x469890u); return;
}

void fn_00469890(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469890 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469890u; recomp_jump(c, 0x469893u); return;
}

void fn_00469893(X86 *RECOMP_CTX c) {
    {   /* 00469893 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469899u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469893u; recomp_jump(c, 0x469899u); return;
}

void fn_00469899(X86 *RECOMP_CTX c) {
    {   /* 00469899 PUSH 0x89f6b4 */
        uint32_t v_ = 0x89f6b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469899u; recomp_jump(c, 0x46989eu); return;
}

void fn_0046989e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046989e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46989eu; recomp_jump(c, 0x4698a1u); return;
}

void fn_004698a1(X86 *RECOMP_CTX c) {
    {   /* 004698a1 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4698a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4698a1u; recomp_jump(c, 0x4698a7u); return;
}

void fn_004698a7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x20cu);  /* 004698a7 LEA EAX,dword ptr [ESI + 0x20c] */
    c->eip = 0x4698a7u; recomp_jump(c, 0x4698adu); return;
}

void fn_004698ad(X86 *RECOMP_CTX c) {
    {   /* 004698ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4698adu; recomp_jump(c, 0x4698aeu); return;
}

void fn_004698ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004698ae LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4698aeu; recomp_jump(c, 0x4698b1u); return;
}

void fn_004698b1(X86 *RECOMP_CTX c) {
    {   /* 004698b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4698b1u; recomp_jump(c, 0x4698b2u); return;
}

void fn_004698b2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004698b2 MOV ECX,ESI */
    c->eip = 0x4698b2u; recomp_jump(c, 0x4698b4u); return;
}

void fn_004698b4(X86 *RECOMP_CTX c) {
    {   /* 004698b4 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x4698b9u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x4698b4u; recomp_jump(c, 0x4698b9u); return;
}

void fn_004698b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004698b9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4698b9u; recomp_jump(c, 0x4698bcu); return;
}

void fn_004698bc(X86 *RECOMP_CTX c) {
    {   /* 004698bc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4698c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4698bcu; recomp_jump(c, 0x4698c2u); return;
}

void fn_004698c2(X86 *RECOMP_CTX c) {
    {   /* 004698c2 PUSH 0x89f69c */
        uint32_t v_ = 0x89f69cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4698c2u; recomp_jump(c, 0x4698c7u); return;
}

void fn_004698c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004698c7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4698c7u; recomp_jump(c, 0x4698cau); return;
}

void fn_004698ca(X86 *RECOMP_CTX c) {
    {   /* 004698ca CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4698d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4698cau; recomp_jump(c, 0x4698d0u); return;
}

void fn_004698d0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x210u);  /* 004698d0 LEA EDX,dword ptr [ESI + 0x210] */
    c->eip = 0x4698d0u; recomp_jump(c, 0x4698d6u); return;
}

void fn_004698d6(X86 *RECOMP_CTX c) {
    {   /* 004698d6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4698d6u; recomp_jump(c, 0x4698d7u); return;
}

void fn_004698d7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004698d7 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4698d7u; recomp_jump(c, 0x4698dau); return;
}

void fn_004698da(X86 *RECOMP_CTX c) {
    {   /* 004698da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4698dau; recomp_jump(c, 0x4698dbu); return;
}

void fn_004698db(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004698db MOV ECX,ESI */
    c->eip = 0x4698dbu; recomp_jump(c, 0x4698ddu); return;
}

void fn_004698dd(X86 *RECOMP_CTX c) {
    {   /* 004698dd CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x4698e2u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x4698ddu; recomp_jump(c, 0x4698e2u); return;
}

void fn_004698e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004698e2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4698e2u; recomp_jump(c, 0x4698e5u); return;
}

void fn_004698e5(X86 *RECOMP_CTX c) {
    {   /* 004698e5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4698ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4698e5u; recomp_jump(c, 0x4698ebu); return;
}

void fn_004698eb(X86 *RECOMP_CTX c) {
    {   /* 004698eb PUSH 0x89f680 */
        uint32_t v_ = 0x89f680u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4698ebu; recomp_jump(c, 0x4698f0u); return;
}

void fn_004698f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004698f0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4698f0u; recomp_jump(c, 0x4698f3u); return;
}

void fn_004698f3(X86 *RECOMP_CTX c) {
    {   /* 004698f3 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4698f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4698f3u; recomp_jump(c, 0x4698f9u); return;
}

void fn_004698f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x214u);  /* 004698f9 LEA ECX,dword ptr [ESI + 0x214] */
    c->eip = 0x4698f9u; recomp_jump(c, 0x4698ffu); return;
}

void fn_004698ff(X86 *RECOMP_CTX c) {
    {   /* 004698ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4698ffu; recomp_jump(c, 0x469900u); return;
}

void fn_00469900(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469900 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469900u; recomp_jump(c, 0x469903u); return;
}

void fn_00469903(X86 *RECOMP_CTX c) {
    {   /* 00469903 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469903u; recomp_jump(c, 0x469904u); return;
}

void fn_00469904(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469904 MOV ECX,ESI */
    c->eip = 0x469904u; recomp_jump(c, 0x469906u); return;
}

void fn_00469906(X86 *RECOMP_CTX c) {
    {   /* 00469906 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46990bu);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x469906u; recomp_jump(c, 0x46990bu); return;
}

void fn_0046990b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046990b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46990bu; recomp_jump(c, 0x46990eu); return;
}

void fn_0046990e(X86 *RECOMP_CTX c) {
    {   /* 0046990e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469914u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46990eu; recomp_jump(c, 0x469914u); return;
}

void fn_00469914(X86 *RECOMP_CTX c) {
    {   /* 00469914 PUSH 0x89f664 */
        uint32_t v_ = 0x89f664u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469914u; recomp_jump(c, 0x469919u); return;
}

void fn_00469919(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469919 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469919u; recomp_jump(c, 0x46991cu); return;
}

void fn_0046991c(X86 *RECOMP_CTX c) {
    {   /* 0046991c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469922u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46991cu; recomp_jump(c, 0x469922u); return;
}

void fn_00469922(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x218u);  /* 00469922 LEA EAX,dword ptr [ESI + 0x218] */
    c->eip = 0x469922u; recomp_jump(c, 0x469928u); return;
}

void fn_00469928(X86 *RECOMP_CTX c) {
    {   /* 00469928 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469928u; recomp_jump(c, 0x469929u); return;
}

void fn_00469929(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469929 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469929u; recomp_jump(c, 0x46992cu); return;
}

void fn_0046992c(X86 *RECOMP_CTX c) {
    {   /* 0046992c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46992cu; recomp_jump(c, 0x46992du); return;
}

void fn_0046992d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046992d MOV ECX,ESI */
    c->eip = 0x46992du; recomp_jump(c, 0x46992fu); return;
}

void fn_0046992f(X86 *RECOMP_CTX c) {
    {   /* 0046992f CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x469934u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46992fu; recomp_jump(c, 0x469934u); return;
}

void fn_00469934(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469934 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469934u; recomp_jump(c, 0x469937u); return;
}

void fn_00469937(X86 *RECOMP_CTX c) {
    {   /* 00469937 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46993du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469937u; recomp_jump(c, 0x46993du); return;
}

void fn_0046993d(X86 *RECOMP_CTX c) {
    {   /* 0046993d PUSH 0x89f648 */
        uint32_t v_ = 0x89f648u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46993du; recomp_jump(c, 0x469942u); return;
}

void fn_00469942(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469942 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469942u; recomp_jump(c, 0x469945u); return;
}

void fn_00469945(X86 *RECOMP_CTX c) {
    {   /* 00469945 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46994bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469945u; recomp_jump(c, 0x46994bu); return;
}

void fn_0046994b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x21cu);  /* 0046994b LEA EDX,dword ptr [ESI + 0x21c] */
    c->eip = 0x46994bu; recomp_jump(c, 0x469951u); return;
}

void fn_00469951(X86 *RECOMP_CTX c) {
    {   /* 00469951 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469951u; recomp_jump(c, 0x469952u); return;
}

void fn_00469952(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469952 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469952u; recomp_jump(c, 0x469955u); return;
}

void fn_00469955(X86 *RECOMP_CTX c) {
    {   /* 00469955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469955u; recomp_jump(c, 0x469956u); return;
}

void fn_00469956(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469956 MOV ECX,ESI */
    c->eip = 0x469956u; recomp_jump(c, 0x469958u); return;
}

void fn_00469958(X86 *RECOMP_CTX c) {
    {   /* 00469958 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46995du);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x469958u; recomp_jump(c, 0x46995du); return;
}

void fn_0046995d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046995d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46995du; recomp_jump(c, 0x469960u); return;
}

void fn_00469960(X86 *RECOMP_CTX c) {
    {   /* 00469960 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469966u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469960u; recomp_jump(c, 0x469966u); return;
}

void fn_00469966(X86 *RECOMP_CTX c) {
    {   /* 00469966 PUSH 0x89f630 */
        uint32_t v_ = 0x89f630u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469966u; recomp_jump(c, 0x46996bu); return;
}

void fn_0046996b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046996b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46996bu; recomp_jump(c, 0x46996eu); return;
}

void fn_0046996e(X86 *RECOMP_CTX c) {
    {   /* 0046996e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469974u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46996eu; recomp_jump(c, 0x469974u); return;
}

void fn_00469974(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x224u);  /* 00469974 LEA ECX,dword ptr [ESI + 0x224] */
    c->eip = 0x469974u; recomp_jump(c, 0x46997au); return;
}

void fn_0046997a(X86 *RECOMP_CTX c) {
    {   /* 0046997a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46997au; recomp_jump(c, 0x46997bu); return;
}

void fn_0046997b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046997b LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46997bu; recomp_jump(c, 0x46997eu); return;
}

void fn_0046997e(X86 *RECOMP_CTX c) {
    {   /* 0046997e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46997eu; recomp_jump(c, 0x46997fu); return;
}

void fn_0046997f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046997f MOV ECX,ESI */
    c->eip = 0x46997fu; recomp_jump(c, 0x469981u); return;
}

void fn_00469981(X86 *RECOMP_CTX c) {
    {   /* 00469981 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x469986u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x469981u; recomp_jump(c, 0x469986u); return;
}

void fn_00469986(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469986 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469986u; recomp_jump(c, 0x469989u); return;
}

void fn_00469989(X86 *RECOMP_CTX c) {
    {   /* 00469989 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46998fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469989u; recomp_jump(c, 0x46998fu); return;
}

void fn_0046998f(X86 *RECOMP_CTX c) {
    {   /* 0046998f PUSH 0x89f614 */
        uint32_t v_ = 0x89f614u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46998fu; recomp_jump(c, 0x469994u); return;
}

void fn_00469994(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469994 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469994u; recomp_jump(c, 0x469997u); return;
}

void fn_00469997(X86 *RECOMP_CTX c) {
    {   /* 00469997 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46999du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469997u; recomp_jump(c, 0x46999du); return;
}

void fn_0046999d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x22cu);  /* 0046999d LEA EAX,dword ptr [ESI + 0x22c] */
    c->eip = 0x46999du; recomp_jump(c, 0x4699a3u); return;
}

void fn_004699a3(X86 *RECOMP_CTX c) {
    {   /* 004699a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4699a3u; recomp_jump(c, 0x4699a4u); return;
}

void fn_004699a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004699a4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4699a4u; recomp_jump(c, 0x4699a7u); return;
}

void fn_004699a7(X86 *RECOMP_CTX c) {
    {   /* 004699a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4699a7u; recomp_jump(c, 0x4699a8u); return;
}

void fn_004699a8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004699a8 MOV ECX,ESI */
    c->eip = 0x4699a8u; recomp_jump(c, 0x4699aau); return;
}

void fn_004699aa(X86 *RECOMP_CTX c) {
    {   /* 004699aa CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x4699afu);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x4699aau; recomp_jump(c, 0x4699afu); return;
}

void fn_004699af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004699af LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4699afu; recomp_jump(c, 0x4699b2u); return;
}

void fn_004699b2(X86 *RECOMP_CTX c) {
    {   /* 004699b2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4699b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4699b2u; recomp_jump(c, 0x4699b8u); return;
}

void fn_004699b8(X86 *RECOMP_CTX c) {
    {   /* 004699b8 PUSH 0x89f5f8 */
        uint32_t v_ = 0x89f5f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4699b8u; recomp_jump(c, 0x4699bdu); return;
}

void fn_004699bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004699bd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4699bdu; recomp_jump(c, 0x4699c0u); return;
}

void fn_004699c0(X86 *RECOMP_CTX c) {
    {   /* 004699c0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4699c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4699c0u; recomp_jump(c, 0x4699c6u); return;
}

void fn_004699c6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x230u);  /* 004699c6 LEA EDX,dword ptr [ESI + 0x230] */
    c->eip = 0x4699c6u; recomp_jump(c, 0x4699ccu); return;
}

void fn_004699cc(X86 *RECOMP_CTX c) {
    {   /* 004699cc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4699ccu; recomp_jump(c, 0x4699cdu); return;
}

void fn_004699cd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004699cd LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4699cdu; recomp_jump(c, 0x4699d0u); return;
}

void fn_004699d0(X86 *RECOMP_CTX c) {
    {   /* 004699d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4699d0u; recomp_jump(c, 0x4699d1u); return;
}

void fn_004699d1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004699d1 MOV ECX,ESI */
    c->eip = 0x4699d1u; recomp_jump(c, 0x4699d3u); return;
}

void fn_004699d3(X86 *RECOMP_CTX c) {
    {   /* 004699d3 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x4699d8u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x4699d3u; recomp_jump(c, 0x4699d8u); return;
}

void fn_004699d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004699d8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4699d8u; recomp_jump(c, 0x4699dbu); return;
}

void fn_004699db(X86 *RECOMP_CTX c) {
    {   /* 004699db CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4699e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4699dbu; recomp_jump(c, 0x4699e1u); return;
}

void fn_004699e1(X86 *RECOMP_CTX c) {
    {   /* 004699e1 PUSH 0x89f5e0 */
        uint32_t v_ = 0x89f5e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4699e1u; recomp_jump(c, 0x4699e6u); return;
}

void fn_004699e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004699e6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4699e6u; recomp_jump(c, 0x4699e9u); return;
}

void fn_004699e9(X86 *RECOMP_CTX c) {
    {   /* 004699e9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4699efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4699e9u; recomp_jump(c, 0x4699efu); return;
}

void fn_004699ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x228u);  /* 004699ef LEA ECX,dword ptr [ESI + 0x228] */
    c->eip = 0x4699efu; recomp_jump(c, 0x4699f5u); return;
}

void fn_004699f5(X86 *RECOMP_CTX c) {
    {   /* 004699f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4699f5u; recomp_jump(c, 0x4699f6u); return;
}

void fn_004699f6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004699f6 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4699f6u; recomp_jump(c, 0x4699f9u); return;
}

void fn_004699f9(X86 *RECOMP_CTX c) {
    {   /* 004699f9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4699f9u; recomp_jump(c, 0x4699fau); return;
}

void fn_004699fa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004699fa MOV ECX,ESI */
    c->eip = 0x4699fau; recomp_jump(c, 0x4699fcu); return;
}

void fn_004699fc(X86 *RECOMP_CTX c) {
    {   /* 004699fc CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x469a01u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x4699fcu; recomp_jump(c, 0x469a01u); return;
}

void fn_00469a01(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469a01 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469a01u; recomp_jump(c, 0x469a04u); return;
}

void fn_00469a04(X86 *RECOMP_CTX c) {
    {   /* 00469a04 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469a0au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469a04u; recomp_jump(c, 0x469a0au); return;
}

void fn_00469a0a(X86 *RECOMP_CTX c) {
    {   /* 00469a0a PUSH 0x89f5d0 */
        uint32_t v_ = 0x89f5d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469a0au; recomp_jump(c, 0x469a0fu); return;
}

void fn_00469a0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469a0f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469a0fu; recomp_jump(c, 0x469a12u); return;
}

void fn_00469a12(X86 *RECOMP_CTX c) {
    {   /* 00469a12 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469a18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469a12u; recomp_jump(c, 0x469a18u); return;
}

void fn_00469a18(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1a9u);  /* 00469a18 LEA EAX,dword ptr [ESI + 0x1a9] */
    c->eip = 0x469a18u; recomp_jump(c, 0x469a1eu); return;
}

void fn_00469a1e(X86 *RECOMP_CTX c) {
    {   /* 00469a1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469a1eu; recomp_jump(c, 0x469a1fu); return;
}

void fn_00469a1f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469a1f LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469a1fu; recomp_jump(c, 0x469a22u); return;
}

void fn_00469a22(X86 *RECOMP_CTX c) {
    {   /* 00469a22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469a22u; recomp_jump(c, 0x469a23u); return;
}

void fn_00469a23(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469a23 MOV ECX,ESI */
    c->eip = 0x469a23u; recomp_jump(c, 0x469a25u); return;
}

void fn_00469a25(X86 *RECOMP_CTX c) {
    {   /* 00469a25 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469a2au);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469a25u; recomp_jump(c, 0x469a2au); return;
}

void fn_00469a2a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469a2a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469a2au; recomp_jump(c, 0x469a2du); return;
}

void fn_00469a2d(X86 *RECOMP_CTX c) {
    {   /* 00469a2d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469a33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469a2du; recomp_jump(c, 0x469a33u); return;
}

void fn_00469a33(X86 *RECOMP_CTX c) {
    {   /* 00469a33 PUSH 0x89f5c4 */
        uint32_t v_ = 0x89f5c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469a33u; recomp_jump(c, 0x469a38u); return;
}

void fn_00469a38(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469a38 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469a38u; recomp_jump(c, 0x469a3bu); return;
}

void fn_00469a3b(X86 *RECOMP_CTX c) {
    {   /* 00469a3b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469a41u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469a3bu; recomp_jump(c, 0x469a41u); return;
}

void fn_00469a41(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1abu);  /* 00469a41 LEA EAX,dword ptr [ESI + 0x1ab] */
    c->eip = 0x469a41u; recomp_jump(c, 0x469a47u); return;
}

void fn_00469a47(X86 *RECOMP_CTX c) {
    {   /* 00469a47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469a47u; recomp_jump(c, 0x469a48u); return;
}

void fn_00469a48(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469a48 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469a48u; recomp_jump(c, 0x469a4bu); return;
}

void fn_00469a4b(X86 *RECOMP_CTX c) {
    {   /* 00469a4b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469a4bu; recomp_jump(c, 0x469a4cu); return;
}

void fn_00469a4c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469a4c MOV ECX,ESI */
    c->eip = 0x469a4cu; recomp_jump(c, 0x469a4eu); return;
}

void fn_00469a4e(X86 *RECOMP_CTX c) {
    {   /* 00469a4e CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469a53u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469a4eu; recomp_jump(c, 0x469a53u); return;
}

void fn_00469a53(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469a53 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469a53u; recomp_jump(c, 0x469a56u); return;
}

void fn_00469a56(X86 *RECOMP_CTX c) {
    {   /* 00469a56 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469a5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469a56u; recomp_jump(c, 0x469a5cu); return;
}

void fn_00469a5c(X86 *RECOMP_CTX c) {
    {   /* 00469a5c PUSH 0x89f5b8 */
        uint32_t v_ = 0x89f5b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469a5cu; recomp_jump(c, 0x469a61u); return;
}

void fn_00469a61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469a61 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469a61u; recomp_jump(c, 0x469a64u); return;
}

void fn_00469a64(X86 *RECOMP_CTX c) {
    {   /* 00469a64 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469a6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469a64u; recomp_jump(c, 0x469a6au); return;
}

void fn_00469a6a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1adu);  /* 00469a6a LEA EAX,dword ptr [ESI + 0x1ad] */
    c->eip = 0x469a6au; recomp_jump(c, 0x469a70u); return;
}

void fn_00469a70(X86 *RECOMP_CTX c) {
    {   /* 00469a70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469a70u; recomp_jump(c, 0x469a71u); return;
}

void fn_00469a71(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469a71 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469a71u; recomp_jump(c, 0x469a74u); return;
}

void fn_00469a74(X86 *RECOMP_CTX c) {
    {   /* 00469a74 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469a74u; recomp_jump(c, 0x469a75u); return;
}

void fn_00469a75(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469a75 MOV ECX,ESI */
    c->eip = 0x469a75u; recomp_jump(c, 0x469a77u); return;
}

void fn_00469a77(X86 *RECOMP_CTX c) {
    {   /* 00469a77 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469a7cu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469a77u; recomp_jump(c, 0x469a7cu); return;
}

void fn_00469a7c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469a7c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469a7cu; recomp_jump(c, 0x469a7fu); return;
}

void fn_00469a7f(X86 *RECOMP_CTX c) {
    {   /* 00469a7f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469a85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469a7fu; recomp_jump(c, 0x469a85u); return;
}

void fn_00469a85(X86 *RECOMP_CTX c) {
    {   /* 00469a85 PUSH 0x89f5a8 */
        uint32_t v_ = 0x89f5a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469a85u; recomp_jump(c, 0x469a8au); return;
}

void fn_00469a8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469a8a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469a8au; recomp_jump(c, 0x469a8du); return;
}

void fn_00469a8d(X86 *RECOMP_CTX c) {
    {   /* 00469a8d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469a93u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469a8du; recomp_jump(c, 0x469a93u); return;
}

void fn_00469a93(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1acu);  /* 00469a93 LEA EAX,dword ptr [ESI + 0x1ac] */
    c->eip = 0x469a93u; recomp_jump(c, 0x469a99u); return;
}

void fn_00469a99(X86 *RECOMP_CTX c) {
    {   /* 00469a99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469a99u; recomp_jump(c, 0x469a9au); return;
}

void fn_00469a9a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469a9a LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469a9au; recomp_jump(c, 0x469a9du); return;
}

void fn_00469a9d(X86 *RECOMP_CTX c) {
    {   /* 00469a9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469a9du; recomp_jump(c, 0x469a9eu); return;
}

void fn_00469a9e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469a9e MOV ECX,ESI */
    c->eip = 0x469a9eu; recomp_jump(c, 0x469aa0u); return;
}

void fn_00469aa0(X86 *RECOMP_CTX c) {
    {   /* 00469aa0 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469aa5u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469aa0u; recomp_jump(c, 0x469aa5u); return;
}

void fn_00469aa5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469aa5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469aa5u; recomp_jump(c, 0x469aa8u); return;
}

void fn_00469aa8(X86 *RECOMP_CTX c) {
    {   /* 00469aa8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469aaeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469aa8u; recomp_jump(c, 0x469aaeu); return;
}

void fn_00469aae(X86 *RECOMP_CTX c) {
    {   /* 00469aae PUSH 0x89f598 */
        uint32_t v_ = 0x89f598u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469aaeu; recomp_jump(c, 0x469ab3u); return;
}

void fn_00469ab3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469ab3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469ab3u; recomp_jump(c, 0x469ab6u); return;
}

void fn_00469ab6(X86 *RECOMP_CTX c) {
    {   /* 00469ab6 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469abcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469ab6u; recomp_jump(c, 0x469abcu); return;
}

void fn_00469abc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1aeu);  /* 00469abc LEA EAX,dword ptr [ESI + 0x1ae] */
    c->eip = 0x469abcu; recomp_jump(c, 0x469ac2u); return;
}

void fn_00469ac2(X86 *RECOMP_CTX c) {
    {   /* 00469ac2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469ac2u; recomp_jump(c, 0x469ac3u); return;
}

void fn_00469ac3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469ac3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469ac3u; recomp_jump(c, 0x469ac6u); return;
}

void fn_00469ac6(X86 *RECOMP_CTX c) {
    {   /* 00469ac6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469ac6u; recomp_jump(c, 0x469ac7u); return;
}

void fn_00469ac7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469ac7 MOV ECX,ESI */
    c->eip = 0x469ac7u; recomp_jump(c, 0x469ac9u); return;
}

void fn_00469ac9(X86 *RECOMP_CTX c) {
    {   /* 00469ac9 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469aceu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469ac9u; recomp_jump(c, 0x469aceu); return;
}

void fn_00469ace(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469ace LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469aceu; recomp_jump(c, 0x469ad1u); return;
}

void fn_00469ad1(X86 *RECOMP_CTX c) {
    {   /* 00469ad1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469ad7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469ad1u; recomp_jump(c, 0x469ad7u); return;
}

void fn_00469ad7(X86 *RECOMP_CTX c) {
    {   /* 00469ad7 PUSH 0x89f584 */
        uint32_t v_ = 0x89f584u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469ad7u; recomp_jump(c, 0x469adcu); return;
}

void fn_00469adc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469adc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469adcu; recomp_jump(c, 0x469adfu); return;
}

void fn_00469adf(X86 *RECOMP_CTX c) {
    {   /* 00469adf CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469ae5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469adfu; recomp_jump(c, 0x469ae5u); return;
}

void fn_00469ae5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x234u);  /* 00469ae5 LEA EAX,dword ptr [ESI + 0x234] */
    c->eip = 0x469ae5u; recomp_jump(c, 0x469aebu); return;
}

void fn_00469aeb(X86 *RECOMP_CTX c) {
    {   /* 00469aeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469aebu; recomp_jump(c, 0x469aecu); return;
}

void fn_00469aec(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469aec LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469aecu; recomp_jump(c, 0x469aefu); return;
}

void fn_00469aef(X86 *RECOMP_CTX c) {
    {   /* 00469aef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469aefu; recomp_jump(c, 0x469af0u); return;
}

void fn_00469af0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469af0 MOV ECX,ESI */
    c->eip = 0x469af0u; recomp_jump(c, 0x469af2u); return;
}

void fn_00469af2(X86 *RECOMP_CTX c) {
    {   /* 00469af2 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469af7u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469af2u; recomp_jump(c, 0x469af7u); return;
}

void fn_00469af7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469af7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469af7u; recomp_jump(c, 0x469afau); return;
}

void fn_00469afa(X86 *RECOMP_CTX c) {
    {   /* 00469afa CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469b00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469afau; recomp_jump(c, 0x469b00u); return;
}

void fn_00469b00(X86 *RECOMP_CTX c) {
    {   /* 00469b00 PUSH 0x89f570 */
        uint32_t v_ = 0x89f570u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469b00u; recomp_jump(c, 0x469b05u); return;
}

void fn_00469b05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469b05 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469b05u; recomp_jump(c, 0x469b08u); return;
}

void fn_00469b08(X86 *RECOMP_CTX c) {
    {   /* 00469b08 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469b0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469b08u; recomp_jump(c, 0x469b0eu); return;
}

void fn_00469b0e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x235u);  /* 00469b0e LEA EAX,dword ptr [ESI + 0x235] */
    c->eip = 0x469b0eu; recomp_jump(c, 0x469b14u); return;
}

void fn_00469b14(X86 *RECOMP_CTX c) {
    {   /* 00469b14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469b14u; recomp_jump(c, 0x469b15u); return;
}

void fn_00469b15(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469b15 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469b15u; recomp_jump(c, 0x469b18u); return;
}

void fn_00469b18(X86 *RECOMP_CTX c) {
    {   /* 00469b18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469b18u; recomp_jump(c, 0x469b19u); return;
}

void fn_00469b19(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469b19 MOV ECX,ESI */
    c->eip = 0x469b19u; recomp_jump(c, 0x469b1bu); return;
}

void fn_00469b1b(X86 *RECOMP_CTX c) {
    {   /* 00469b1b CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469b20u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469b1bu; recomp_jump(c, 0x469b20u); return;
}

void fn_00469b20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469b20 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469b20u; recomp_jump(c, 0x469b23u); return;
}

void fn_00469b23(X86 *RECOMP_CTX c) {
    {   /* 00469b23 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469b29u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469b23u; recomp_jump(c, 0x469b29u); return;
}

void fn_00469b29(X86 *RECOMP_CTX c) {
    {   /* 00469b29 PUSH 0x89f560 */
        uint32_t v_ = 0x89f560u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469b29u; recomp_jump(c, 0x469b2eu); return;
}

void fn_00469b2e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469b2e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469b2eu; recomp_jump(c, 0x469b31u); return;
}

void fn_00469b31(X86 *RECOMP_CTX c) {
    {   /* 00469b31 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469b37u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469b31u; recomp_jump(c, 0x469b37u); return;
}

void fn_00469b37(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x238u);  /* 00469b37 LEA EAX,dword ptr [ESI + 0x238] */
    c->eip = 0x469b37u; recomp_jump(c, 0x469b3du); return;
}

void fn_00469b3d(X86 *RECOMP_CTX c) {
    {   /* 00469b3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469b3du; recomp_jump(c, 0x469b3eu); return;
}

void fn_00469b3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469b3e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469b3eu; recomp_jump(c, 0x469b41u); return;
}

void fn_00469b41(X86 *RECOMP_CTX c) {
    {   /* 00469b41 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469b41u; recomp_jump(c, 0x469b42u); return;
}

void fn_00469b42(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469b42 MOV ECX,ESI */
    c->eip = 0x469b42u; recomp_jump(c, 0x469b44u); return;
}

void fn_00469b44(X86 *RECOMP_CTX c) {
    {   /* 00469b44 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469b49u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469b44u; recomp_jump(c, 0x469b49u); return;
}

void fn_00469b49(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469b49 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469b49u; recomp_jump(c, 0x469b4cu); return;
}

void fn_00469b4c(X86 *RECOMP_CTX c) {
    {   /* 00469b4c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469b52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469b4cu; recomp_jump(c, 0x469b52u); return;
}

void fn_00469b52(X86 *RECOMP_CTX c) {
    {   /* 00469b52 PUSH 0x89f558 */
        uint32_t v_ = 0x89f558u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469b52u; recomp_jump(c, 0x469b57u); return;
}

void fn_00469b57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469b57 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469b57u; recomp_jump(c, 0x469b5au); return;
}

void fn_00469b5a(X86 *RECOMP_CTX c) {
    {   /* 00469b5a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469b60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469b5au; recomp_jump(c, 0x469b60u); return;
}

void fn_00469b60(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x194u);  /* 00469b60 LEA EAX,dword ptr [ESI + 0x194] */
    c->eip = 0x469b60u; recomp_jump(c, 0x469b66u); return;
}

void fn_00469b66(X86 *RECOMP_CTX c) {
    {   /* 00469b66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469b66u; recomp_jump(c, 0x469b67u); return;
}

void fn_00469b67(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469b67 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469b67u; recomp_jump(c, 0x469b6au); return;
}

void fn_00469b6a(X86 *RECOMP_CTX c) {
    {   /* 00469b6a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469b6au; recomp_jump(c, 0x469b6bu); return;
}

void fn_00469b6b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469b6b MOV ECX,ESI */
    c->eip = 0x469b6bu; recomp_jump(c, 0x469b6du); return;
}

void fn_00469b6d(X86 *RECOMP_CTX c) {
    {   /* 00469b6d CALL 0x466390 */
        c->r[4] -= 4; wr32(c->r[4], 0x469b72u);
        recomp_call(c, 0x466390u);
    }
    c->eip = 0x469b6du; recomp_jump(c, 0x469b72u); return;
}

void fn_00469b72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469b72 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469b72u; recomp_jump(c, 0x469b75u); return;
}

void fn_00469b75(X86 *RECOMP_CTX c) {
    {   /* 00469b75 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469b7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469b75u; recomp_jump(c, 0x469b7bu); return;
}

void fn_00469b7b(X86 *RECOMP_CTX c) {
    {   /* 00469b7b PUSH 0x89f54c */
        uint32_t v_ = 0x89f54cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469b7bu; recomp_jump(c, 0x469b80u); return;
}

void fn_00469b80(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469b80 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469b80u; recomp_jump(c, 0x469b83u); return;
}

void fn_00469b83(X86 *RECOMP_CTX c) {
    {   /* 00469b83 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469b89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469b83u; recomp_jump(c, 0x469b89u); return;
}

void fn_00469b89(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1afu);  /* 00469b89 LEA EAX,dword ptr [ESI + 0x1af] */
    c->eip = 0x469b89u; recomp_jump(c, 0x469b8fu); return;
}

void fn_00469b8f(X86 *RECOMP_CTX c) {
    {   /* 00469b8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469b8fu; recomp_jump(c, 0x469b90u); return;
}

void fn_00469b90(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469b90 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469b90u; recomp_jump(c, 0x469b93u); return;
}

void fn_00469b93(X86 *RECOMP_CTX c) {
    {   /* 00469b93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469b93u; recomp_jump(c, 0x469b94u); return;
}

void fn_00469b94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469b94 MOV ECX,ESI */
    c->eip = 0x469b94u; recomp_jump(c, 0x469b96u); return;
}

void fn_00469b96(X86 *RECOMP_CTX c) {
    {   /* 00469b96 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469b9bu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469b96u; recomp_jump(c, 0x469b9bu); return;
}

void fn_00469b9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469b9b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469b9bu; recomp_jump(c, 0x469b9eu); return;
}

void fn_00469b9e(X86 *RECOMP_CTX c) {
    {   /* 00469b9e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469ba4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469b9eu; recomp_jump(c, 0x469ba4u); return;
}

void fn_00469ba4(X86 *RECOMP_CTX c) {
    {   /* 00469ba4 PUSH 0x89f538 */
        uint32_t v_ = 0x89f538u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469ba4u; recomp_jump(c, 0x469ba9u); return;
}

void fn_00469ba9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469ba9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469ba9u; recomp_jump(c, 0x469bacu); return;
}

void fn_00469bac(X86 *RECOMP_CTX c) {
    {   /* 00469bac CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469bb2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469bacu; recomp_jump(c, 0x469bb2u); return;
}

void fn_00469bb2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1b2u);  /* 00469bb2 LEA EAX,dword ptr [ESI + 0x1b2] */
    c->eip = 0x469bb2u; recomp_jump(c, 0x469bb8u); return;
}

void fn_00469bb8(X86 *RECOMP_CTX c) {
    {   /* 00469bb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469bb8u; recomp_jump(c, 0x469bb9u); return;
}

void fn_00469bb9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469bb9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469bb9u; recomp_jump(c, 0x469bbcu); return;
}

void fn_00469bbc(X86 *RECOMP_CTX c) {
    {   /* 00469bbc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469bbcu; recomp_jump(c, 0x469bbdu); return;
}

void fn_00469bbd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469bbd MOV ECX,ESI */
    c->eip = 0x469bbdu; recomp_jump(c, 0x469bbfu); return;
}

void fn_00469bbf(X86 *RECOMP_CTX c) {
    {   /* 00469bbf CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469bc4u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469bbfu; recomp_jump(c, 0x469bc4u); return;
}

void fn_00469bc4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469bc4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469bc4u; recomp_jump(c, 0x469bc7u); return;
}

void fn_00469bc7(X86 *RECOMP_CTX c) {
    {   /* 00469bc7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469bcdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469bc7u; recomp_jump(c, 0x469bcdu); return;
}

void fn_00469bcd(X86 *RECOMP_CTX c) {
    {   /* 00469bcd PUSH 0x89f528 */
        uint32_t v_ = 0x89f528u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469bcdu; recomp_jump(c, 0x469bd2u); return;
}

void fn_00469bd2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469bd2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469bd2u; recomp_jump(c, 0x469bd5u); return;
}

void fn_00469bd5(X86 *RECOMP_CTX c) {
    {   /* 00469bd5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469bdbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469bd5u; recomp_jump(c, 0x469bdbu); return;
}

void fn_00469bdb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1b0u);  /* 00469bdb LEA EAX,dword ptr [ESI + 0x1b0] */
    c->eip = 0x469bdbu; recomp_jump(c, 0x469be1u); return;
}

void fn_00469be1(X86 *RECOMP_CTX c) {
    {   /* 00469be1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469be1u; recomp_jump(c, 0x469be2u); return;
}

void fn_00469be2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469be2 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469be2u; recomp_jump(c, 0x469be5u); return;
}

void fn_00469be5(X86 *RECOMP_CTX c) {
    {   /* 00469be5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469be5u; recomp_jump(c, 0x469be6u); return;
}

void fn_00469be6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469be6 MOV ECX,ESI */
    c->eip = 0x469be6u; recomp_jump(c, 0x469be8u); return;
}

void fn_00469be8(X86 *RECOMP_CTX c) {
    {   /* 00469be8 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469bedu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469be8u; recomp_jump(c, 0x469bedu); return;
}

void fn_00469bed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469bed LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469bedu; recomp_jump(c, 0x469bf0u); return;
}

void fn_00469bf0(X86 *RECOMP_CTX c) {
    {   /* 00469bf0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469bf6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469bf0u; recomp_jump(c, 0x469bf6u); return;
}

void fn_00469bf6(X86 *RECOMP_CTX c) {
    {   /* 00469bf6 PUSH 0x89f518 */
        uint32_t v_ = 0x89f518u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469bf6u; recomp_jump(c, 0x469bfbu); return;
}

void fn_00469bfb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469bfb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469bfbu; recomp_jump(c, 0x469bfeu); return;
}

void fn_00469bfe(X86 *RECOMP_CTX c) {
    {   /* 00469bfe CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469c04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469bfeu; recomp_jump(c, 0x469c04u); return;
}

void fn_00469c04(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1b1u);  /* 00469c04 LEA EAX,dword ptr [ESI + 0x1b1] */
    c->eip = 0x469c04u; recomp_jump(c, 0x469c0au); return;
}

void fn_00469c0a(X86 *RECOMP_CTX c) {
    {   /* 00469c0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469c0au; recomp_jump(c, 0x469c0bu); return;
}

void fn_00469c0b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469c0b LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469c0bu; recomp_jump(c, 0x469c0eu); return;
}

void fn_00469c0e(X86 *RECOMP_CTX c) {
    {   /* 00469c0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469c0eu; recomp_jump(c, 0x469c0fu); return;
}

void fn_00469c0f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469c0f MOV ECX,ESI */
    c->eip = 0x469c0fu; recomp_jump(c, 0x469c11u); return;
}

void fn_00469c11(X86 *RECOMP_CTX c) {
    {   /* 00469c11 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469c16u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469c11u; recomp_jump(c, 0x469c16u); return;
}

void fn_00469c16(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469c16 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469c16u; recomp_jump(c, 0x469c19u); return;
}

void fn_00469c19(X86 *RECOMP_CTX c) {
    {   /* 00469c19 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469c1fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469c19u; recomp_jump(c, 0x469c1fu); return;
}

void fn_00469c1f(X86 *RECOMP_CTX c) {
    {   /* 00469c1f PUSH 0x89f504 */
        uint32_t v_ = 0x89f504u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469c1fu; recomp_jump(c, 0x469c24u); return;
}

void fn_00469c24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469c24 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469c24u; recomp_jump(c, 0x469c27u); return;
}

void fn_00469c27(X86 *RECOMP_CTX c) {
    {   /* 00469c27 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469c2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469c27u; recomp_jump(c, 0x469c2du); return;
}

void fn_00469c2d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xa8u);  /* 00469c2d LEA EAX,dword ptr [ESI + 0xa8] */
    c->eip = 0x469c2du; recomp_jump(c, 0x469c33u); return;
}

void fn_00469c33(X86 *RECOMP_CTX c) {
    {   /* 00469c33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469c33u; recomp_jump(c, 0x469c34u); return;
}

void fn_00469c34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469c34 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469c34u; recomp_jump(c, 0x469c37u); return;
}

void fn_00469c37(X86 *RECOMP_CTX c) {
    {   /* 00469c37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469c37u; recomp_jump(c, 0x469c38u); return;
}

void fn_00469c38(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469c38 MOV ECX,ESI */
    c->eip = 0x469c38u; recomp_jump(c, 0x469c3au); return;
}

void fn_00469c3a(X86 *RECOMP_CTX c) {
    {   /* 00469c3a CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469c3fu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469c3au; recomp_jump(c, 0x469c3fu); return;
}

void fn_00469c3f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469c3f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469c3fu; recomp_jump(c, 0x469c42u); return;
}

void fn_00469c42(X86 *RECOMP_CTX c) {
    {   /* 00469c42 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469c48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469c42u; recomp_jump(c, 0x469c48u); return;
}

void fn_00469c48(X86 *RECOMP_CTX c) {
    {   /* 00469c48 PUSH 0x89f4f0 */
        uint32_t v_ = 0x89f4f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469c48u; recomp_jump(c, 0x469c4du); return;
}

void fn_00469c4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469c4d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469c4du; recomp_jump(c, 0x469c50u); return;
}

void fn_00469c50(X86 *RECOMP_CTX c) {
    {   /* 00469c50 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469c56u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469c50u; recomp_jump(c, 0x469c56u); return;
}

void fn_00469c56(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xb0u);  /* 00469c56 LEA EAX,dword ptr [ESI + 0xb0] */
    c->eip = 0x469c56u; recomp_jump(c, 0x469c5cu); return;
}

void fn_00469c5c(X86 *RECOMP_CTX c) {
    {   /* 00469c5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469c5cu; recomp_jump(c, 0x469c5du); return;
}

void fn_00469c5d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469c5d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469c5du; recomp_jump(c, 0x469c60u); return;
}

void fn_00469c60(X86 *RECOMP_CTX c) {
    {   /* 00469c60 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469c60u; recomp_jump(c, 0x469c61u); return;
}

void fn_00469c61(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469c61 MOV ECX,ESI */
    c->eip = 0x469c61u; recomp_jump(c, 0x469c63u); return;
}

void fn_00469c63(X86 *RECOMP_CTX c) {
    {   /* 00469c63 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469c68u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x469c63u; recomp_jump(c, 0x469c68u); return;
}

void fn_00469c68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469c68 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469c68u; recomp_jump(c, 0x469c6bu); return;
}

void fn_00469c6b(X86 *RECOMP_CTX c) {
    {   /* 00469c6b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469c71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469c6bu; recomp_jump(c, 0x469c71u); return;
}

void fn_00469c71(X86 *RECOMP_CTX c) {
    {   /* 00469c71 PUSH 0x89f4dc */
        uint32_t v_ = 0x89f4dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469c71u; recomp_jump(c, 0x469c76u); return;
}

void fn_00469c76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469c76 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469c76u; recomp_jump(c, 0x469c79u); return;
}

void fn_00469c79(X86 *RECOMP_CTX c) {
    {   /* 00469c79 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469c7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469c79u; recomp_jump(c, 0x469c7fu); return;
}

void fn_00469c7f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xacu);  /* 00469c7f LEA EAX,dword ptr [ESI + 0xac] */
    c->eip = 0x469c7fu; recomp_jump(c, 0x469c85u); return;
}

void fn_00469c85(X86 *RECOMP_CTX c) {
    {   /* 00469c85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469c85u; recomp_jump(c, 0x469c86u); return;
}

void fn_00469c86(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469c86 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469c86u; recomp_jump(c, 0x469c89u); return;
}

void fn_00469c89(X86 *RECOMP_CTX c) {
    {   /* 00469c89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469c89u; recomp_jump(c, 0x469c8au); return;
}

void fn_00469c8a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469c8a MOV ECX,ESI */
    c->eip = 0x469c8au; recomp_jump(c, 0x469c8cu); return;
}

void fn_00469c8c(X86 *RECOMP_CTX c) {
    {   /* 00469c8c CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469c91u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x469c8cu; recomp_jump(c, 0x469c91u); return;
}

void fn_00469c91(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469c91 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469c91u; recomp_jump(c, 0x469c94u); return;
}

void fn_00469c94(X86 *RECOMP_CTX c) {
    {   /* 00469c94 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469c9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469c94u; recomp_jump(c, 0x469c9au); return;
}

void fn_00469c9a(X86 *RECOMP_CTX c) {
    {   /* 00469c9a PUSH 0x89f4d0 */
        uint32_t v_ = 0x89f4d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469c9au; recomp_jump(c, 0x469c9fu); return;
}

void fn_00469c9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469c9f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469c9fu; recomp_jump(c, 0x469ca2u); return;
}

void fn_00469ca2(X86 *RECOMP_CTX c) {
    {   /* 00469ca2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469ca8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469ca2u; recomp_jump(c, 0x469ca8u); return;
}

void fn_00469ca8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xb4u);  /* 00469ca8 LEA EAX,dword ptr [ESI + 0xb4] */
    c->eip = 0x469ca8u; recomp_jump(c, 0x469caeu); return;
}

void fn_00469cae(X86 *RECOMP_CTX c) {
    {   /* 00469cae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469caeu; recomp_jump(c, 0x469cafu); return;
}

void fn_00469caf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469caf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469cafu; recomp_jump(c, 0x469cb2u); return;
}

void fn_00469cb2(X86 *RECOMP_CTX c) {
    {   /* 00469cb2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469cb2u; recomp_jump(c, 0x469cb3u); return;
}

void fn_00469cb3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469cb3 MOV ECX,ESI */
    c->eip = 0x469cb3u; recomp_jump(c, 0x469cb5u); return;
}

void fn_00469cb5(X86 *RECOMP_CTX c) {
    {   /* 00469cb5 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469cbau);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x469cb5u; recomp_jump(c, 0x469cbau); return;
}

void fn_00469cba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469cba LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469cbau; recomp_jump(c, 0x469cbdu); return;
}

void fn_00469cbd(X86 *RECOMP_CTX c) {
    {   /* 00469cbd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469cc3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469cbdu; recomp_jump(c, 0x469cc3u); return;
}

void fn_00469cc3(X86 *RECOMP_CTX c) {
    {   /* 00469cc3 PUSH 0x89f4c4 */
        uint32_t v_ = 0x89f4c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469cc3u; recomp_jump(c, 0x469cc8u); return;
}

void fn_00469cc8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469cc8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469cc8u; recomp_jump(c, 0x469ccbu); return;
}

void fn_00469ccb(X86 *RECOMP_CTX c) {
    {   /* 00469ccb CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469cd1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469ccbu; recomp_jump(c, 0x469cd1u); return;
}

void fn_00469cd1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xb8u);  /* 00469cd1 LEA EAX,dword ptr [ESI + 0xb8] */
    c->eip = 0x469cd1u; recomp_jump(c, 0x469cd7u); return;
}

void fn_00469cd7(X86 *RECOMP_CTX c) {
    {   /* 00469cd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469cd7u; recomp_jump(c, 0x469cd8u); return;
}

void fn_00469cd8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469cd8 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469cd8u; recomp_jump(c, 0x469cdbu); return;
}

void fn_00469cdb(X86 *RECOMP_CTX c) {
    {   /* 00469cdb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469cdbu; recomp_jump(c, 0x469cdcu); return;
}

void fn_00469cdc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469cdc MOV ECX,ESI */
    c->eip = 0x469cdcu; recomp_jump(c, 0x469cdeu); return;
}

void fn_00469cde(X86 *RECOMP_CTX c) {
    {   /* 00469cde CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469ce3u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x469cdeu; recomp_jump(c, 0x469ce3u); return;
}

void fn_00469ce3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469ce3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469ce3u; recomp_jump(c, 0x469ce6u); return;
}

void fn_00469ce6(X86 *RECOMP_CTX c) {
    {   /* 00469ce6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469cecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469ce6u; recomp_jump(c, 0x469cecu); return;
}

void fn_00469cec(X86 *RECOMP_CTX c) {
    {   /* 00469cec PUSH 0x89f4b0 */
        uint32_t v_ = 0x89f4b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469cecu; recomp_jump(c, 0x469cf1u); return;
}

void fn_00469cf1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469cf1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469cf1u; recomp_jump(c, 0x469cf4u); return;
}

void fn_00469cf4(X86 *RECOMP_CTX c) {
    {   /* 00469cf4 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469cfau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469cf4u; recomp_jump(c, 0x469cfau); return;
}

void fn_00469cfa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xc0u);  /* 00469cfa LEA EAX,dword ptr [ESI + 0xc0] */
    c->eip = 0x469cfau; recomp_jump(c, 0x469d00u); return;
}

void fn_00469d00(X86 *RECOMP_CTX c) {
    {   /* 00469d00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469d00u; recomp_jump(c, 0x469d01u); return;
}

void fn_00469d01(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469d01 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469d01u; recomp_jump(c, 0x469d04u); return;
}

void fn_00469d04(X86 *RECOMP_CTX c) {
    {   /* 00469d04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469d04u; recomp_jump(c, 0x469d05u); return;
}

void fn_00469d05(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469d05 MOV ECX,ESI */
    c->eip = 0x469d05u; recomp_jump(c, 0x469d07u); return;
}

void fn_00469d07(X86 *RECOMP_CTX c) {
    {   /* 00469d07 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469d0cu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x469d07u; recomp_jump(c, 0x469d0cu); return;
}

void fn_00469d0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469d0c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469d0cu; recomp_jump(c, 0x469d0fu); return;
}

void fn_00469d0f(X86 *RECOMP_CTX c) {
    {   /* 00469d0f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469d15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469d0fu; recomp_jump(c, 0x469d15u); return;
}

void fn_00469d15(X86 *RECOMP_CTX c) {
    {   /* 00469d15 PUSH 0x89f4a0 */
        uint32_t v_ = 0x89f4a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469d15u; recomp_jump(c, 0x469d1au); return;
}

void fn_00469d1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469d1a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469d1au; recomp_jump(c, 0x469d1du); return;
}

void fn_00469d1d(X86 *RECOMP_CTX c) {
    {   /* 00469d1d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469d23u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469d1du; recomp_jump(c, 0x469d23u); return;
}

void fn_00469d23(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xbcu);  /* 00469d23 LEA EAX,dword ptr [ESI + 0xbc] */
    c->eip = 0x469d23u; recomp_jump(c, 0x469d29u); return;
}

void fn_00469d29(X86 *RECOMP_CTX c) {
    {   /* 00469d29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469d29u; recomp_jump(c, 0x469d2au); return;
}

void fn_00469d2a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469d2a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469d2au; recomp_jump(c, 0x469d2du); return;
}

void fn_00469d2d(X86 *RECOMP_CTX c) {
    {   /* 00469d2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469d2du; recomp_jump(c, 0x469d2eu); return;
}

void fn_00469d2e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469d2e MOV ECX,ESI */
    c->eip = 0x469d2eu; recomp_jump(c, 0x469d30u); return;
}

void fn_00469d30(X86 *RECOMP_CTX c) {
    {   /* 00469d30 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469d35u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x469d30u; recomp_jump(c, 0x469d35u); return;
}

void fn_00469d35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469d35 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469d35u; recomp_jump(c, 0x469d38u); return;
}

void fn_00469d38(X86 *RECOMP_CTX c) {
    {   /* 00469d38 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469d3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469d38u; recomp_jump(c, 0x469d3eu); return;
}

void fn_00469d3e(X86 *RECOMP_CTX c) {
    {   /* 00469d3e PUSH 0x89f48c */
        uint32_t v_ = 0x89f48cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469d3eu; recomp_jump(c, 0x469d43u); return;
}

void fn_00469d43(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469d43 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469d43u; recomp_jump(c, 0x469d46u); return;
}

void fn_00469d46(X86 *RECOMP_CTX c) {
    {   /* 00469d46 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469d4cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469d46u; recomp_jump(c, 0x469d4cu); return;
}

void fn_00469d4c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xc4u);  /* 00469d4c LEA EAX,dword ptr [ESI + 0xc4] */
    c->eip = 0x469d4cu; recomp_jump(c, 0x469d52u); return;
}

void fn_00469d52(X86 *RECOMP_CTX c) {
    {   /* 00469d52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469d52u; recomp_jump(c, 0x469d53u); return;
}

void fn_00469d53(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469d53 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469d53u; recomp_jump(c, 0x469d56u); return;
}

void fn_00469d56(X86 *RECOMP_CTX c) {
    {   /* 00469d56 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469d56u; recomp_jump(c, 0x469d57u); return;
}

void fn_00469d57(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469d57 MOV ECX,ESI */
    c->eip = 0x469d57u; recomp_jump(c, 0x469d59u); return;
}

void fn_00469d59(X86 *RECOMP_CTX c) {
    {   /* 00469d59 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469d5eu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x469d59u; recomp_jump(c, 0x469d5eu); return;
}

void fn_00469d5e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469d5e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469d5eu; recomp_jump(c, 0x469d61u); return;
}

void fn_00469d61(X86 *RECOMP_CTX c) {
    {   /* 00469d61 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469d67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469d61u; recomp_jump(c, 0x469d67u); return;
}

void fn_00469d67(X86 *RECOMP_CTX c) {
    {   /* 00469d67 PUSH 0x89f478 */
        uint32_t v_ = 0x89f478u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469d67u; recomp_jump(c, 0x469d6cu); return;
}

void fn_00469d6c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469d6c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469d6cu; recomp_jump(c, 0x469d6fu); return;
}

void fn_00469d6f(X86 *RECOMP_CTX c) {
    {   /* 00469d6f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469d75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469d6fu; recomp_jump(c, 0x469d75u); return;
}

void fn_00469d75(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xc8u);  /* 00469d75 LEA EAX,dword ptr [ESI + 0xc8] */
    c->eip = 0x469d75u; recomp_jump(c, 0x469d7bu); return;
}

void fn_00469d7b(X86 *RECOMP_CTX c) {
    {   /* 00469d7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469d7bu; recomp_jump(c, 0x469d7cu); return;
}

void fn_00469d7c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469d7c LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469d7cu; recomp_jump(c, 0x469d7fu); return;
}

void fn_00469d7f(X86 *RECOMP_CTX c) {
    {   /* 00469d7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469d7fu; recomp_jump(c, 0x469d80u); return;
}

void fn_00469d80(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469d80 MOV ECX,ESI */
    c->eip = 0x469d80u; recomp_jump(c, 0x469d82u); return;
}

void fn_00469d82(X86 *RECOMP_CTX c) {
    {   /* 00469d82 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469d87u);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x469d82u; recomp_jump(c, 0x469d87u); return;
}

void fn_00469d87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469d87 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469d87u; recomp_jump(c, 0x469d8au); return;
}

void fn_00469d8a(X86 *RECOMP_CTX c) {
    {   /* 00469d8a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469d90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469d8au; recomp_jump(c, 0x469d90u); return;
}

void fn_00469d90(X86 *RECOMP_CTX c) {
    {   /* 00469d90 PUSH 0x89f464 */
        uint32_t v_ = 0x89f464u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469d90u; recomp_jump(c, 0x469d95u); return;
}

void fn_00469d95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469d95 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469d95u; recomp_jump(c, 0x469d98u); return;
}

void fn_00469d98(X86 *RECOMP_CTX c) {
    {   /* 00469d98 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469d9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469d98u; recomp_jump(c, 0x469d9eu); return;
}

void fn_00469d9e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xccu);  /* 00469d9e LEA EAX,dword ptr [ESI + 0xcc] */
    c->eip = 0x469d9eu; recomp_jump(c, 0x469da4u); return;
}

void fn_00469da4(X86 *RECOMP_CTX c) {
    {   /* 00469da4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469da4u; recomp_jump(c, 0x469da5u); return;
}

void fn_00469da5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469da5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469da5u; recomp_jump(c, 0x469da8u); return;
}

void fn_00469da8(X86 *RECOMP_CTX c) {
    {   /* 00469da8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469da8u; recomp_jump(c, 0x469da9u); return;
}

void fn_00469da9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469da9 MOV ECX,ESI */
    c->eip = 0x469da9u; recomp_jump(c, 0x469dabu); return;
}

void fn_00469dab(X86 *RECOMP_CTX c) {
    {   /* 00469dab CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x469db0u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x469dabu; recomp_jump(c, 0x469db0u); return;
}

void fn_00469db0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469db0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469db0u; recomp_jump(c, 0x469db3u); return;
}

void fn_00469db3(X86 *RECOMP_CTX c) {
    {   /* 00469db3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469db9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469db3u; recomp_jump(c, 0x469db9u); return;
}

void fn_00469db9(X86 *RECOMP_CTX c) {
    {   /* 00469db9 PUSH 0x89f454 */
        uint32_t v_ = 0x89f454u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469db9u; recomp_jump(c, 0x469dbeu); return;
}

void fn_00469dbe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469dbe LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469dbeu; recomp_jump(c, 0x469dc1u); return;
}

void fn_00469dc1(X86 *RECOMP_CTX c) {
    {   /* 00469dc1 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469dc7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469dc1u; recomp_jump(c, 0x469dc7u); return;
}

void fn_00469dc7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xd0u);  /* 00469dc7 LEA EAX,dword ptr [ESI + 0xd0] */
    c->eip = 0x469dc7u; recomp_jump(c, 0x469dcdu); return;
}

void fn_00469dcd(X86 *RECOMP_CTX c) {
    {   /* 00469dcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469dcdu; recomp_jump(c, 0x469dceu); return;
}

void fn_00469dce(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469dce LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469dceu; recomp_jump(c, 0x469dd1u); return;
}

void fn_00469dd1(X86 *RECOMP_CTX c) {
    {   /* 00469dd1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469dd1u; recomp_jump(c, 0x469dd2u); return;
}

void fn_00469dd2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469dd2 MOV ECX,ESI */
    c->eip = 0x469dd2u; recomp_jump(c, 0x469dd4u); return;
}

void fn_00469dd4(X86 *RECOMP_CTX c) {
    {   /* 00469dd4 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x469dd9u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x469dd4u; recomp_jump(c, 0x469dd9u); return;
}

void fn_00469dd9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469dd9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469dd9u; recomp_jump(c, 0x469ddcu); return;
}

void fn_00469ddc(X86 *RECOMP_CTX c) {
    {   /* 00469ddc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469de2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469ddcu; recomp_jump(c, 0x469de2u); return;
}

void fn_00469de2(X86 *RECOMP_CTX c) {
    {   /* 00469de2 PUSH 0x89f444 */
        uint32_t v_ = 0x89f444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469de2u; recomp_jump(c, 0x469de7u); return;
}

void fn_00469de7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469de7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469de7u; recomp_jump(c, 0x469deau); return;
}

void fn_00469dea(X86 *RECOMP_CTX c) {
    {   /* 00469dea CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469df0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469deau; recomp_jump(c, 0x469df0u); return;
}

void fn_00469df0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xd4u);  /* 00469df0 LEA EAX,dword ptr [ESI + 0xd4] */
    c->eip = 0x469df0u; recomp_jump(c, 0x469df6u); return;
}

void fn_00469df6(X86 *RECOMP_CTX c) {
    {   /* 00469df6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469df6u; recomp_jump(c, 0x469df7u); return;
}

void fn_00469df7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469df7 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469df7u; recomp_jump(c, 0x469dfau); return;
}

void fn_00469dfa(X86 *RECOMP_CTX c) {
    {   /* 00469dfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469dfau; recomp_jump(c, 0x469dfbu); return;
}

void fn_00469dfb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469dfb MOV ECX,ESI */
    c->eip = 0x469dfbu; recomp_jump(c, 0x469dfdu); return;
}

void fn_00469dfd(X86 *RECOMP_CTX c) {
    {   /* 00469dfd CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x469e02u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x469dfdu; recomp_jump(c, 0x469e02u); return;
}

void fn_00469e02(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469e02 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469e02u; recomp_jump(c, 0x469e05u); return;
}

void fn_00469e05(X86 *RECOMP_CTX c) {
    {   /* 00469e05 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469e0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469e05u; recomp_jump(c, 0x469e0bu); return;
}

void fn_00469e0b(X86 *RECOMP_CTX c) {
    {   /* 00469e0b PUSH 0x89f434 */
        uint32_t v_ = 0x89f434u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469e0bu; recomp_jump(c, 0x469e10u); return;
}

void fn_00469e10(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469e10 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469e10u; recomp_jump(c, 0x469e13u); return;
}

void fn_00469e13(X86 *RECOMP_CTX c) {
    {   /* 00469e13 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469e19u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469e13u; recomp_jump(c, 0x469e19u); return;
}

void fn_00469e19(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1b3u);  /* 00469e19 LEA EAX,dword ptr [ESI + 0x1b3] */
    c->eip = 0x469e19u; recomp_jump(c, 0x469e1fu); return;
}

void fn_00469e1f(X86 *RECOMP_CTX c) {
    {   /* 00469e1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469e1fu; recomp_jump(c, 0x469e20u); return;
}

void fn_00469e20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469e20 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469e20u; recomp_jump(c, 0x469e23u); return;
}

void fn_00469e23(X86 *RECOMP_CTX c) {
    {   /* 00469e23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469e23u; recomp_jump(c, 0x469e24u); return;
}

void fn_00469e24(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469e24 MOV ECX,ESI */
    c->eip = 0x469e24u; recomp_jump(c, 0x469e26u); return;
}

void fn_00469e26(X86 *RECOMP_CTX c) {
    {   /* 00469e26 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469e2bu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469e26u; recomp_jump(c, 0x469e2bu); return;
}

void fn_00469e2b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469e2b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469e2bu; recomp_jump(c, 0x469e2eu); return;
}

void fn_00469e2e(X86 *RECOMP_CTX c) {
    {   /* 00469e2e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469e34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469e2eu; recomp_jump(c, 0x469e34u); return;
}

void fn_00469e34(X86 *RECOMP_CTX c) {
    {   /* 00469e34 PUSH 0x89f424 */
        uint32_t v_ = 0x89f424u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469e34u; recomp_jump(c, 0x469e39u); return;
}

void fn_00469e39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469e39 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469e39u; recomp_jump(c, 0x469e3cu); return;
}

void fn_00469e3c(X86 *RECOMP_CTX c) {
    {   /* 00469e3c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469e42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469e3cu; recomp_jump(c, 0x469e42u); return;
}

void fn_00469e42(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1b4u);  /* 00469e42 LEA EAX,dword ptr [ESI + 0x1b4] */
    c->eip = 0x469e42u; recomp_jump(c, 0x469e48u); return;
}

void fn_00469e48(X86 *RECOMP_CTX c) {
    {   /* 00469e48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469e48u; recomp_jump(c, 0x469e49u); return;
}

void fn_00469e49(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469e49 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469e49u; recomp_jump(c, 0x469e4cu); return;
}

void fn_00469e4c(X86 *RECOMP_CTX c) {
    {   /* 00469e4c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469e4cu; recomp_jump(c, 0x469e4du); return;
}

void fn_00469e4d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469e4d MOV ECX,ESI */
    c->eip = 0x469e4du; recomp_jump(c, 0x469e4fu); return;
}

void fn_00469e4f(X86 *RECOMP_CTX c) {
    {   /* 00469e4f CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469e54u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469e4fu; recomp_jump(c, 0x469e54u); return;
}

void fn_00469e54(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469e54 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469e54u; recomp_jump(c, 0x469e57u); return;
}

void fn_00469e57(X86 *RECOMP_CTX c) {
    {   /* 00469e57 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469e5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469e57u; recomp_jump(c, 0x469e5du); return;
}

void fn_00469e5d(X86 *RECOMP_CTX c) {
    {   /* 00469e5d PUSH 0x89f414 */
        uint32_t v_ = 0x89f414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469e5du; recomp_jump(c, 0x469e62u); return;
}

void fn_00469e62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469e62 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469e62u; recomp_jump(c, 0x469e65u); return;
}

void fn_00469e65(X86 *RECOMP_CTX c) {
    {   /* 00469e65 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469e6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469e65u; recomp_jump(c, 0x469e6bu); return;
}

void fn_00469e6b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1b5u);  /* 00469e6b LEA EAX,dword ptr [ESI + 0x1b5] */
    c->eip = 0x469e6bu; recomp_jump(c, 0x469e71u); return;
}

void fn_00469e71(X86 *RECOMP_CTX c) {
    {   /* 00469e71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469e71u; recomp_jump(c, 0x469e72u); return;
}

void fn_00469e72(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469e72 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469e72u; recomp_jump(c, 0x469e75u); return;
}

void fn_00469e75(X86 *RECOMP_CTX c) {
    {   /* 00469e75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469e75u; recomp_jump(c, 0x469e76u); return;
}

void fn_00469e76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469e76 MOV ECX,ESI */
    c->eip = 0x469e76u; recomp_jump(c, 0x469e78u); return;
}

void fn_00469e78(X86 *RECOMP_CTX c) {
    {   /* 00469e78 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469e7du);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469e78u; recomp_jump(c, 0x469e7du); return;
}

void fn_00469e7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469e7d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469e7du; recomp_jump(c, 0x469e80u); return;
}

void fn_00469e80(X86 *RECOMP_CTX c) {
    {   /* 00469e80 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469e86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469e80u; recomp_jump(c, 0x469e86u); return;
}

void fn_00469e86(X86 *RECOMP_CTX c) {
    {   /* 00469e86 PUSH 0x89f408 */
        uint32_t v_ = 0x89f408u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469e86u; recomp_jump(c, 0x469e8bu); return;
}

void fn_00469e8b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469e8b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469e8bu; recomp_jump(c, 0x469e8eu); return;
}

void fn_00469e8e(X86 *RECOMP_CTX c) {
    {   /* 00469e8e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469e94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469e8eu; recomp_jump(c, 0x469e94u); return;
}

void fn_00469e94(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1b6u);  /* 00469e94 LEA EAX,dword ptr [ESI + 0x1b6] */
    c->eip = 0x469e94u; recomp_jump(c, 0x469e9au); return;
}

void fn_00469e9a(X86 *RECOMP_CTX c) {
    {   /* 00469e9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469e9au; recomp_jump(c, 0x469e9bu); return;
}

void fn_00469e9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469e9b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469e9bu; recomp_jump(c, 0x469e9eu); return;
}

void fn_00469e9e(X86 *RECOMP_CTX c) {
    {   /* 00469e9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469e9eu; recomp_jump(c, 0x469e9fu); return;
}

void fn_00469e9f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469e9f MOV ECX,ESI */
    c->eip = 0x469e9fu; recomp_jump(c, 0x469ea1u); return;
}

void fn_00469ea1(X86 *RECOMP_CTX c) {
    {   /* 00469ea1 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469ea6u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469ea1u; recomp_jump(c, 0x469ea6u); return;
}

void fn_00469ea6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469ea6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469ea6u; recomp_jump(c, 0x469ea9u); return;
}

void fn_00469ea9(X86 *RECOMP_CTX c) {
    {   /* 00469ea9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469eafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469ea9u; recomp_jump(c, 0x469eafu); return;
}

void fn_00469eaf(X86 *RECOMP_CTX c) {
    {   /* 00469eaf PUSH 0x89f3f8 */
        uint32_t v_ = 0x89f3f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469eafu; recomp_jump(c, 0x469eb4u); return;
}

void fn_00469eb4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469eb4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469eb4u; recomp_jump(c, 0x469eb7u); return;
}

void fn_00469eb7(X86 *RECOMP_CTX c) {
    {   /* 00469eb7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469ebdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469eb7u; recomp_jump(c, 0x469ebdu); return;
}

void fn_00469ebd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1b7u);  /* 00469ebd LEA EAX,dword ptr [ESI + 0x1b7] */
    c->eip = 0x469ebdu; recomp_jump(c, 0x469ec3u); return;
}

void fn_00469ec3(X86 *RECOMP_CTX c) {
    {   /* 00469ec3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469ec3u; recomp_jump(c, 0x469ec4u); return;
}

void fn_00469ec4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469ec4 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469ec4u; recomp_jump(c, 0x469ec7u); return;
}

void fn_00469ec7(X86 *RECOMP_CTX c) {
    {   /* 00469ec7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469ec7u; recomp_jump(c, 0x469ec8u); return;
}

void fn_00469ec8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469ec8 MOV ECX,ESI */
    c->eip = 0x469ec8u; recomp_jump(c, 0x469ecau); return;
}

void fn_00469eca(X86 *RECOMP_CTX c) {
    {   /* 00469eca CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469ecfu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469ecau; recomp_jump(c, 0x469ecfu); return;
}

void fn_00469ecf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469ecf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469ecfu; recomp_jump(c, 0x469ed2u); return;
}

void fn_00469ed2(X86 *RECOMP_CTX c) {
    {   /* 00469ed2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469ed8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469ed2u; recomp_jump(c, 0x469ed8u); return;
}

void fn_00469ed8(X86 *RECOMP_CTX c) {
    {   /* 00469ed8 PUSH 0x89f3e0 */
        uint32_t v_ = 0x89f3e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469ed8u; recomp_jump(c, 0x469eddu); return;
}

void fn_00469edd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469edd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469eddu; recomp_jump(c, 0x469ee0u); return;
}

void fn_00469ee0(X86 *RECOMP_CTX c) {
    {   /* 00469ee0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469ee6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469ee0u; recomp_jump(c, 0x469ee6u); return;
}

void fn_00469ee6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1bcu);  /* 00469ee6 LEA EAX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x469ee6u; recomp_jump(c, 0x469eecu); return;
}

void fn_00469eec(X86 *RECOMP_CTX c) {
    {   /* 00469eec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469eecu; recomp_jump(c, 0x469eedu); return;
}

void fn_00469eed(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469eed LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469eedu; recomp_jump(c, 0x469ef0u); return;
}

void fn_00469ef0(X86 *RECOMP_CTX c) {
    {   /* 00469ef0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469ef0u; recomp_jump(c, 0x469ef1u); return;
}

void fn_00469ef1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469ef1 MOV ECX,ESI */
    c->eip = 0x469ef1u; recomp_jump(c, 0x469ef3u); return;
}

void fn_00469ef3(X86 *RECOMP_CTX c) {
    {   /* 00469ef3 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x469ef8u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x469ef3u; recomp_jump(c, 0x469ef8u); return;
}

void fn_00469ef8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469ef8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469ef8u; recomp_jump(c, 0x469efbu); return;
}

void fn_00469efb(X86 *RECOMP_CTX c) {
    {   /* 00469efb CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469f01u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469efbu; recomp_jump(c, 0x469f01u); return;
}

void fn_00469f01(X86 *RECOMP_CTX c) {
    {   /* 00469f01 PUSH 0x89f3d0 */
        uint32_t v_ = 0x89f3d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469f01u; recomp_jump(c, 0x469f06u); return;
}

void fn_00469f06(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469f06 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469f06u; recomp_jump(c, 0x469f09u); return;
}

void fn_00469f09(X86 *RECOMP_CTX c) {
    {   /* 00469f09 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469f0fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469f09u; recomp_jump(c, 0x469f0fu); return;
}

void fn_00469f0f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1b8u);  /* 00469f0f LEA EAX,dword ptr [ESI + 0x1b8] */
    c->eip = 0x469f0fu; recomp_jump(c, 0x469f15u); return;
}

void fn_00469f15(X86 *RECOMP_CTX c) {
    {   /* 00469f15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469f15u; recomp_jump(c, 0x469f16u); return;
}

void fn_00469f16(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469f16 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469f16u; recomp_jump(c, 0x469f19u); return;
}

void fn_00469f19(X86 *RECOMP_CTX c) {
    {   /* 00469f19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469f19u; recomp_jump(c, 0x469f1au); return;
}

void fn_00469f1a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469f1a MOV ECX,ESI */
    c->eip = 0x469f1au; recomp_jump(c, 0x469f1cu); return;
}

void fn_00469f1c(X86 *RECOMP_CTX c) {
    {   /* 00469f1c CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469f21u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469f1cu; recomp_jump(c, 0x469f21u); return;
}

void fn_00469f21(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469f21 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469f21u; recomp_jump(c, 0x469f24u); return;
}

void fn_00469f24(X86 *RECOMP_CTX c) {
    {   /* 00469f24 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469f2au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469f24u; recomp_jump(c, 0x469f2au); return;
}

void fn_00469f2a(X86 *RECOMP_CTX c) {
    {   /* 00469f2a PUSH 0x89f3bc */
        uint32_t v_ = 0x89f3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469f2au; recomp_jump(c, 0x469f2fu); return;
}

void fn_00469f2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469f2f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469f2fu; recomp_jump(c, 0x469f32u); return;
}

void fn_00469f32(X86 *RECOMP_CTX c) {
    {   /* 00469f32 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469f38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469f32u; recomp_jump(c, 0x469f38u); return;
}

void fn_00469f38(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1c0u);  /* 00469f38 LEA EAX,dword ptr [ESI + 0x1c0] */
    c->eip = 0x469f38u; recomp_jump(c, 0x469f3eu); return;
}

void fn_00469f3e(X86 *RECOMP_CTX c) {
    {   /* 00469f3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469f3eu; recomp_jump(c, 0x469f3fu); return;
}

void fn_00469f3f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469f3f LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469f3fu; recomp_jump(c, 0x469f42u); return;
}

void fn_00469f42(X86 *RECOMP_CTX c) {
    {   /* 00469f42 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469f42u; recomp_jump(c, 0x469f43u); return;
}

void fn_00469f43(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469f43 MOV ECX,ESI */
    c->eip = 0x469f43u; recomp_jump(c, 0x469f45u); return;
}

void fn_00469f45(X86 *RECOMP_CTX c) {
    {   /* 00469f45 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x469f4au);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x469f45u; recomp_jump(c, 0x469f4au); return;
}

void fn_00469f4a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469f4a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469f4au; recomp_jump(c, 0x469f4du); return;
}

void fn_00469f4d(X86 *RECOMP_CTX c) {
    {   /* 00469f4d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469f53u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469f4du; recomp_jump(c, 0x469f53u); return;
}

void fn_00469f53(X86 *RECOMP_CTX c) {
    {   /* 00469f53 PUSH 0x89f3ac */
        uint32_t v_ = 0x89f3acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469f53u; recomp_jump(c, 0x469f58u); return;
}

void fn_00469f58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469f58 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469f58u; recomp_jump(c, 0x469f5bu); return;
}

void fn_00469f5b(X86 *RECOMP_CTX c) {
    {   /* 00469f5b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469f61u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469f5bu; recomp_jump(c, 0x469f61u); return;
}

void fn_00469f61(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1c4u);  /* 00469f61 LEA EAX,dword ptr [ESI + 0x1c4] */
    c->eip = 0x469f61u; recomp_jump(c, 0x469f67u); return;
}

void fn_00469f67(X86 *RECOMP_CTX c) {
    {   /* 00469f67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469f67u; recomp_jump(c, 0x469f68u); return;
}

void fn_00469f68(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469f68 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469f68u; recomp_jump(c, 0x469f6bu); return;
}

void fn_00469f6b(X86 *RECOMP_CTX c) {
    {   /* 00469f6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469f6bu; recomp_jump(c, 0x469f6cu); return;
}

void fn_00469f6c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469f6c MOV ECX,ESI */
    c->eip = 0x469f6cu; recomp_jump(c, 0x469f6eu); return;
}

void fn_00469f6e(X86 *RECOMP_CTX c) {
    {   /* 00469f6e CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469f73u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469f6eu; recomp_jump(c, 0x469f73u); return;
}

void fn_00469f73(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469f73 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469f73u; recomp_jump(c, 0x469f76u); return;
}

void fn_00469f76(X86 *RECOMP_CTX c) {
    {   /* 00469f76 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469f7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469f76u; recomp_jump(c, 0x469f7cu); return;
}

void fn_00469f7c(X86 *RECOMP_CTX c) {
    {   /* 00469f7c PUSH 0x89f398 */
        uint32_t v_ = 0x89f398u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469f7cu; recomp_jump(c, 0x469f81u); return;
}

void fn_00469f81(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469f81 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469f81u; recomp_jump(c, 0x469f84u); return;
}

void fn_00469f84(X86 *RECOMP_CTX c) {
    {   /* 00469f84 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469f8au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469f84u; recomp_jump(c, 0x469f8au); return;
}

void fn_00469f8a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1c8u);  /* 00469f8a LEA EAX,dword ptr [ESI + 0x1c8] */
    c->eip = 0x469f8au; recomp_jump(c, 0x469f90u); return;
}

void fn_00469f90(X86 *RECOMP_CTX c) {
    {   /* 00469f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469f90u; recomp_jump(c, 0x469f91u); return;
}

void fn_00469f91(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469f91 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469f91u; recomp_jump(c, 0x469f94u); return;
}

void fn_00469f94(X86 *RECOMP_CTX c) {
    {   /* 00469f94 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469f94u; recomp_jump(c, 0x469f95u); return;
}

void fn_00469f95(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469f95 MOV ECX,ESI */
    c->eip = 0x469f95u; recomp_jump(c, 0x469f97u); return;
}

void fn_00469f97(X86 *RECOMP_CTX c) {
    {   /* 00469f97 CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x469f9cu);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x469f97u; recomp_jump(c, 0x469f9cu); return;
}

void fn_00469f9c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469f9c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469f9cu; recomp_jump(c, 0x469f9fu); return;
}

void fn_00469f9f(X86 *RECOMP_CTX c) {
    {   /* 00469f9f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469fa5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469f9fu; recomp_jump(c, 0x469fa5u); return;
}

void fn_00469fa5(X86 *RECOMP_CTX c) {
    {   /* 00469fa5 PUSH 0x89f384 */
        uint32_t v_ = 0x89f384u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469fa5u; recomp_jump(c, 0x469faau); return;
}

void fn_00469faa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469faa LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469faau; recomp_jump(c, 0x469fadu); return;
}

void fn_00469fad(X86 *RECOMP_CTX c) {
    {   /* 00469fad CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469fb3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469fadu; recomp_jump(c, 0x469fb3u); return;
}

void fn_00469fb3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1a8u);  /* 00469fb3 LEA EAX,dword ptr [ESI + 0x1a8] */
    c->eip = 0x469fb3u; recomp_jump(c, 0x469fb9u); return;
}

void fn_00469fb9(X86 *RECOMP_CTX c) {
    {   /* 00469fb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469fb9u; recomp_jump(c, 0x469fbau); return;
}

void fn_00469fba(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00469fba LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469fbau; recomp_jump(c, 0x469fbdu); return;
}

void fn_00469fbd(X86 *RECOMP_CTX c) {
    {   /* 00469fbd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469fbdu; recomp_jump(c, 0x469fbeu); return;
}

void fn_00469fbe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469fbe MOV ECX,ESI */
    c->eip = 0x469fbeu; recomp_jump(c, 0x469fc0u); return;
}

void fn_00469fc0(X86 *RECOMP_CTX c) {
    {   /* 00469fc0 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x469fc5u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x469fc0u; recomp_jump(c, 0x469fc5u); return;
}

void fn_00469fc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469fc5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469fc5u; recomp_jump(c, 0x469fc8u); return;
}

void fn_00469fc8(X86 *RECOMP_CTX c) {
    {   /* 00469fc8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469fceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469fc8u; recomp_jump(c, 0x469fceu); return;
}

void fn_00469fce(X86 *RECOMP_CTX c) {
    {   /* 00469fce PUSH 0x89f370 */
        uint32_t v_ = 0x89f370u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469fceu; recomp_jump(c, 0x469fd3u); return;
}

void fn_00469fd3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469fd3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469fd3u; recomp_jump(c, 0x469fd6u); return;
}

void fn_00469fd6(X86 *RECOMP_CTX c) {
    {   /* 00469fd6 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x469fdcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469fd6u; recomp_jump(c, 0x469fdcu); return;
}

void fn_00469fdc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1a0u);  /* 00469fdc LEA EAX,dword ptr [ESI + 0x1a0] */
    c->eip = 0x469fdcu; recomp_jump(c, 0x469fe2u); return;
}

void fn_00469fe2(X86 *RECOMP_CTX c) {
    {   /* 00469fe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469fe2u; recomp_jump(c, 0x469fe3u); return;
}

void fn_00469fe3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00469fe3 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469fe3u; recomp_jump(c, 0x469fe6u); return;
}

void fn_00469fe6(X86 *RECOMP_CTX c) {
    {   /* 00469fe6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469fe6u; recomp_jump(c, 0x469fe7u); return;
}

void fn_00469fe7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00469fe7 MOV ECX,ESI */
    c->eip = 0x469fe7u; recomp_jump(c, 0x469fe9u); return;
}

void fn_00469fe9(X86 *RECOMP_CTX c) {
    {   /* 00469fe9 CALL 0x4664e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x469feeu);
        recomp_call(c, 0x4664e0u);
    }
    c->eip = 0x469fe9u; recomp_jump(c, 0x469feeu); return;
}

void fn_00469fee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469fee LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469feeu; recomp_jump(c, 0x469ff1u); return;
}

void fn_00469ff1(X86 *RECOMP_CTX c) {
    {   /* 00469ff1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x469ff7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469ff1u; recomp_jump(c, 0x469ff7u); return;
}

void fn_00469ff7(X86 *RECOMP_CTX c) {
    {   /* 00469ff7 PUSH 0x89f35c */
        uint32_t v_ = 0x89f35cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x469ff7u; recomp_jump(c, 0x469ffcu); return;
}

void fn_00469ffc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00469ffc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x469ffcu; recomp_jump(c, 0x469fffu); return;
}

void fn_00469fff(X86 *RECOMP_CTX c) {
    {   /* 00469fff CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a005u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x469fffu; recomp_jump(c, 0x46a005u); return;
}

void fn_0046a005(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x2d7u);  /* 0046a005 LEA EAX,dword ptr [ESI + 0x2d7] */
    c->eip = 0x46a005u; recomp_jump(c, 0x46a00bu); return;
}

void fn_0046a00b(X86 *RECOMP_CTX c) {
    {   /* 0046a00b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a00bu; recomp_jump(c, 0x46a00cu); return;
}

void fn_0046a00c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a00c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a00cu; recomp_jump(c, 0x46a00fu); return;
}

void fn_0046a00f(X86 *RECOMP_CTX c) {
    {   /* 0046a00f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a00fu; recomp_jump(c, 0x46a010u); return;
}

void fn_0046a010(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a010 MOV ECX,ESI */
    c->eip = 0x46a010u; recomp_jump(c, 0x46a012u); return;
}

void fn_0046a012(X86 *RECOMP_CTX c) {
    {   /* 0046a012 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a017u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a012u; recomp_jump(c, 0x46a017u); return;
}

void fn_0046a017(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a017 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a017u; recomp_jump(c, 0x46a01au); return;
}

void fn_0046a01a(X86 *RECOMP_CTX c) {
    {   /* 0046a01a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a020u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a01au; recomp_jump(c, 0x46a020u); return;
}

void fn_0046a020(X86 *RECOMP_CTX c) {
    {   /* 0046a020 PUSH 0x89f350 */
        uint32_t v_ = 0x89f350u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a020u; recomp_jump(c, 0x46a025u); return;
}

void fn_0046a025(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a025 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a025u; recomp_jump(c, 0x46a028u); return;
}

void fn_0046a028(X86 *RECOMP_CTX c) {
    {   /* 0046a028 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a02eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a028u; recomp_jump(c, 0x46a02eu); return;
}

void fn_0046a02e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1ccu);  /* 0046a02e LEA EAX,dword ptr [ESI + 0x1cc] */
    c->eip = 0x46a02eu; recomp_jump(c, 0x46a034u); return;
}

void fn_0046a034(X86 *RECOMP_CTX c) {
    {   /* 0046a034 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a034u; recomp_jump(c, 0x46a035u); return;
}

void fn_0046a035(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a035 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a035u; recomp_jump(c, 0x46a038u); return;
}

void fn_0046a038(X86 *RECOMP_CTX c) {
    {   /* 0046a038 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a038u; recomp_jump(c, 0x46a039u); return;
}

void fn_0046a039(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a039 MOV ECX,ESI */
    c->eip = 0x46a039u; recomp_jump(c, 0x46a03bu); return;
}

void fn_0046a03b(X86 *RECOMP_CTX c) {
    {   /* 0046a03b CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a040u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a03bu; recomp_jump(c, 0x46a040u); return;
}

void fn_0046a040(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a040 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a040u; recomp_jump(c, 0x46a043u); return;
}

void fn_0046a043(X86 *RECOMP_CTX c) {
    {   /* 0046a043 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a049u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a043u; recomp_jump(c, 0x46a049u); return;
}

void fn_0046a049(X86 *RECOMP_CTX c) {
    {   /* 0046a049 PUSH 0x89f340 */
        uint32_t v_ = 0x89f340u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a049u; recomp_jump(c, 0x46a04eu); return;
}

void fn_0046a04e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a04e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a04eu; recomp_jump(c, 0x46a051u); return;
}

void fn_0046a051(X86 *RECOMP_CTX c) {
    {   /* 0046a051 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a057u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a051u; recomp_jump(c, 0x46a057u); return;
}

void fn_0046a057(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1cdu);  /* 0046a057 LEA EAX,dword ptr [ESI + 0x1cd] */
    c->eip = 0x46a057u; recomp_jump(c, 0x46a05du); return;
}

void fn_0046a05d(X86 *RECOMP_CTX c) {
    {   /* 0046a05d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a05du; recomp_jump(c, 0x46a05eu); return;
}

void fn_0046a05e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a05e LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a05eu; recomp_jump(c, 0x46a061u); return;
}

void fn_0046a061(X86 *RECOMP_CTX c) {
    {   /* 0046a061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a061u; recomp_jump(c, 0x46a062u); return;
}

void fn_0046a062(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a062 MOV ECX,ESI */
    c->eip = 0x46a062u; recomp_jump(c, 0x46a064u); return;
}

void fn_0046a064(X86 *RECOMP_CTX c) {
    {   /* 0046a064 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a069u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a064u; recomp_jump(c, 0x46a069u); return;
}

void fn_0046a069(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a069 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a069u; recomp_jump(c, 0x46a06cu); return;
}

void fn_0046a06c(X86 *RECOMP_CTX c) {
    {   /* 0046a06c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a072u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a06cu; recomp_jump(c, 0x46a072u); return;
}

void fn_0046a072(X86 *RECOMP_CTX c) {
    {   /* 0046a072 PUSH 0x89f338 */
        uint32_t v_ = 0x89f338u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a072u; recomp_jump(c, 0x46a077u); return;
}

void fn_0046a077(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a077 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a077u; recomp_jump(c, 0x46a07au); return;
}

void fn_0046a07a(X86 *RECOMP_CTX c) {
    {   /* 0046a07a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a080u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a07au; recomp_jump(c, 0x46a080u); return;
}

void fn_0046a080(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1ceu);  /* 0046a080 LEA EAX,dword ptr [ESI + 0x1ce] */
    c->eip = 0x46a080u; recomp_jump(c, 0x46a086u); return;
}

void fn_0046a086(X86 *RECOMP_CTX c) {
    {   /* 0046a086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a086u; recomp_jump(c, 0x46a087u); return;
}

void fn_0046a087(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a087 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a087u; recomp_jump(c, 0x46a08au); return;
}

void fn_0046a08a(X86 *RECOMP_CTX c) {
    {   /* 0046a08a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a08au; recomp_jump(c, 0x46a08bu); return;
}

void fn_0046a08b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a08b MOV ECX,ESI */
    c->eip = 0x46a08bu; recomp_jump(c, 0x46a08du); return;
}

void fn_0046a08d(X86 *RECOMP_CTX c) {
    {   /* 0046a08d CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a092u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a08du; recomp_jump(c, 0x46a092u); return;
}

void fn_0046a092(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a092 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a092u; recomp_jump(c, 0x46a095u); return;
}

void fn_0046a095(X86 *RECOMP_CTX c) {
    {   /* 0046a095 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a09bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a095u; recomp_jump(c, 0x46a09bu); return;
}

void fn_0046a09b(X86 *RECOMP_CTX c) {
    {   /* 0046a09b PUSH 0x89f32c */
        uint32_t v_ = 0x89f32cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a09bu; recomp_jump(c, 0x46a0a0u); return;
}

void fn_0046a0a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a0a0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a0a0u; recomp_jump(c, 0x46a0a3u); return;
}

void fn_0046a0a3(X86 *RECOMP_CTX c) {
    {   /* 0046a0a3 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a0a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a0a3u; recomp_jump(c, 0x46a0a9u); return;
}

void fn_0046a0a9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1d7u);  /* 0046a0a9 LEA EAX,dword ptr [ESI + 0x1d7] */
    c->eip = 0x46a0a9u; recomp_jump(c, 0x46a0afu); return;
}

void fn_0046a0af(X86 *RECOMP_CTX c) {
    {   /* 0046a0af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a0afu; recomp_jump(c, 0x46a0b0u); return;
}

void fn_0046a0b0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a0b0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a0b0u; recomp_jump(c, 0x46a0b3u); return;
}

void fn_0046a0b3(X86 *RECOMP_CTX c) {
    {   /* 0046a0b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a0b3u; recomp_jump(c, 0x46a0b4u); return;
}

void fn_0046a0b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a0b4 MOV ECX,ESI */
    c->eip = 0x46a0b4u; recomp_jump(c, 0x46a0b6u); return;
}

void fn_0046a0b6(X86 *RECOMP_CTX c) {
    {   /* 0046a0b6 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a0bbu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a0b6u; recomp_jump(c, 0x46a0bbu); return;
}

void fn_0046a0bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a0bb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a0bbu; recomp_jump(c, 0x46a0beu); return;
}

void fn_0046a0be(X86 *RECOMP_CTX c) {
    {   /* 0046a0be CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a0c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a0beu; recomp_jump(c, 0x46a0c4u); return;
}

void fn_0046a0c4(X86 *RECOMP_CTX c) {
    {   /* 0046a0c4 PUSH 0x89f320 */
        uint32_t v_ = 0x89f320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a0c4u; recomp_jump(c, 0x46a0c9u); return;
}

void fn_0046a0c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a0c9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a0c9u; recomp_jump(c, 0x46a0ccu); return;
}

void fn_0046a0cc(X86 *RECOMP_CTX c) {
    {   /* 0046a0cc CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a0d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a0ccu; recomp_jump(c, 0x46a0d2u); return;
}

void fn_0046a0d2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1d8u);  /* 0046a0d2 LEA EAX,dword ptr [ESI + 0x1d8] */
    c->eip = 0x46a0d2u; recomp_jump(c, 0x46a0d8u); return;
}

void fn_0046a0d8(X86 *RECOMP_CTX c) {
    {   /* 0046a0d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a0d8u; recomp_jump(c, 0x46a0d9u); return;
}

void fn_0046a0d9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a0d9 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a0d9u; recomp_jump(c, 0x46a0dcu); return;
}

void fn_0046a0dc(X86 *RECOMP_CTX c) {
    {   /* 0046a0dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a0dcu; recomp_jump(c, 0x46a0ddu); return;
}

void fn_0046a0dd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a0dd MOV ECX,ESI */
    c->eip = 0x46a0ddu; recomp_jump(c, 0x46a0dfu); return;
}

void fn_0046a0df(X86 *RECOMP_CTX c) {
    {   /* 0046a0df CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a0e4u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a0dfu; recomp_jump(c, 0x46a0e4u); return;
}

void fn_0046a0e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a0e4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a0e4u; recomp_jump(c, 0x46a0e7u); return;
}

void fn_0046a0e7(X86 *RECOMP_CTX c) {
    {   /* 0046a0e7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a0edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a0e7u; recomp_jump(c, 0x46a0edu); return;
}

void fn_0046a0ed(X86 *RECOMP_CTX c) {
    {   /* 0046a0ed PUSH 0x89f308 */
        uint32_t v_ = 0x89f308u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a0edu; recomp_jump(c, 0x46a0f2u); return;
}

void fn_0046a0f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a0f2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a0f2u; recomp_jump(c, 0x46a0f5u); return;
}

void fn_0046a0f5(X86 *RECOMP_CTX c) {
    {   /* 0046a0f5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a0fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a0f5u; recomp_jump(c, 0x46a0fbu); return;
}

void fn_0046a0fb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1dau);  /* 0046a0fb LEA EAX,dword ptr [ESI + 0x1da] */
    c->eip = 0x46a0fbu; recomp_jump(c, 0x46a101u); return;
}

void fn_0046a101(X86 *RECOMP_CTX c) {
    {   /* 0046a101 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a101u; recomp_jump(c, 0x46a102u); return;
}

void fn_0046a102(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a102 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a102u; recomp_jump(c, 0x46a105u); return;
}

void fn_0046a105(X86 *RECOMP_CTX c) {
    {   /* 0046a105 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a105u; recomp_jump(c, 0x46a106u); return;
}

void fn_0046a106(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a106 MOV ECX,ESI */
    c->eip = 0x46a106u; recomp_jump(c, 0x46a108u); return;
}

void fn_0046a108(X86 *RECOMP_CTX c) {
    {   /* 0046a108 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a10du);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a108u; recomp_jump(c, 0x46a10du); return;
}

void fn_0046a10d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a10d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a10du; recomp_jump(c, 0x46a110u); return;
}

void fn_0046a110(X86 *RECOMP_CTX c) {
    {   /* 0046a110 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a116u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a110u; recomp_jump(c, 0x46a116u); return;
}

void fn_0046a116(X86 *RECOMP_CTX c) {
    {   /* 0046a116 PUSH 0x89f2ec */
        uint32_t v_ = 0x89f2ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a116u; recomp_jump(c, 0x46a11bu); return;
}

void fn_0046a11b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a11b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a11bu; recomp_jump(c, 0x46a11eu); return;
}

void fn_0046a11e(X86 *RECOMP_CTX c) {
    {   /* 0046a11e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a124u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a11eu; recomp_jump(c, 0x46a124u); return;
}

void fn_0046a124(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1d9u);  /* 0046a124 LEA EAX,dword ptr [ESI + 0x1d9] */
    c->eip = 0x46a124u; recomp_jump(c, 0x46a12au); return;
}

void fn_0046a12a(X86 *RECOMP_CTX c) {
    {   /* 0046a12a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a12au; recomp_jump(c, 0x46a12bu); return;
}

void fn_0046a12b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a12b LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a12bu; recomp_jump(c, 0x46a12eu); return;
}

void fn_0046a12e(X86 *RECOMP_CTX c) {
    {   /* 0046a12e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a12eu; recomp_jump(c, 0x46a12fu); return;
}

void fn_0046a12f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a12f MOV ECX,ESI */
    c->eip = 0x46a12fu; recomp_jump(c, 0x46a131u); return;
}

void fn_0046a131(X86 *RECOMP_CTX c) {
    {   /* 0046a131 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a136u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a131u; recomp_jump(c, 0x46a136u); return;
}

void fn_0046a136(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a136 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a136u; recomp_jump(c, 0x46a139u); return;
}

void fn_0046a139(X86 *RECOMP_CTX c) {
    {   /* 0046a139 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a13fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a139u; recomp_jump(c, 0x46a13fu); return;
}

void fn_0046a13f(X86 *RECOMP_CTX c) {
    {   /* 0046a13f PUSH 0x89f2e0 */
        uint32_t v_ = 0x89f2e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a13fu; recomp_jump(c, 0x46a144u); return;
}

void fn_0046a144(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a144 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a144u; recomp_jump(c, 0x46a147u); return;
}

void fn_0046a147(X86 *RECOMP_CTX c) {
    {   /* 0046a147 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a14du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a147u; recomp_jump(c, 0x46a14du); return;
}

void fn_0046a14d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1d1u);  /* 0046a14d LEA EAX,dword ptr [ESI + 0x1d1] */
    c->eip = 0x46a14du; recomp_jump(c, 0x46a153u); return;
}

void fn_0046a153(X86 *RECOMP_CTX c) {
    {   /* 0046a153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a153u; recomp_jump(c, 0x46a154u); return;
}

void fn_0046a154(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a154 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a154u; recomp_jump(c, 0x46a157u); return;
}

void fn_0046a157(X86 *RECOMP_CTX c) {
    {   /* 0046a157 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a157u; recomp_jump(c, 0x46a158u); return;
}

void fn_0046a158(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a158 MOV ECX,ESI */
    c->eip = 0x46a158u; recomp_jump(c, 0x46a15au); return;
}

void fn_0046a15a(X86 *RECOMP_CTX c) {
    {   /* 0046a15a CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a15fu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a15au; recomp_jump(c, 0x46a15fu); return;
}

void fn_0046a15f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a15f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a15fu; recomp_jump(c, 0x46a162u); return;
}

void fn_0046a162(X86 *RECOMP_CTX c) {
    {   /* 0046a162 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a168u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a162u; recomp_jump(c, 0x46a168u); return;
}

void fn_0046a168(X86 *RECOMP_CTX c) {
    {   /* 0046a168 PUSH 0x89f2d0 */
        uint32_t v_ = 0x89f2d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a168u; recomp_jump(c, 0x46a16du); return;
}

void fn_0046a16d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a16d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a16du; recomp_jump(c, 0x46a170u); return;
}

void fn_0046a170(X86 *RECOMP_CTX c) {
    {   /* 0046a170 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a176u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a170u; recomp_jump(c, 0x46a176u); return;
}

void fn_0046a176(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1cfu);  /* 0046a176 LEA EAX,dword ptr [ESI + 0x1cf] */
    c->eip = 0x46a176u; recomp_jump(c, 0x46a17cu); return;
}

void fn_0046a17c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a17c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a17cu; recomp_jump(c, 0x46a17fu); return;
}

void fn_0046a17f(X86 *RECOMP_CTX c) {
    {   /* 0046a17f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a17fu; recomp_jump(c, 0x46a180u); return;
}

void fn_0046a180(X86 *RECOMP_CTX c) {
    {   /* 0046a180 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a180u; recomp_jump(c, 0x46a181u); return;
}

void fn_0046a181(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a181 MOV ECX,ESI */
    c->eip = 0x46a181u; recomp_jump(c, 0x46a183u); return;
}

void fn_0046a183(X86 *RECOMP_CTX c) {
    {   /* 0046a183 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a188u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a183u; recomp_jump(c, 0x46a188u); return;
}

void fn_0046a188(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a188 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a188u; recomp_jump(c, 0x46a18bu); return;
}

void fn_0046a18b(X86 *RECOMP_CTX c) {
    {   /* 0046a18b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a191u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a18bu; recomp_jump(c, 0x46a191u); return;
}

void fn_0046a191(X86 *RECOMP_CTX c) {
    {   /* 0046a191 PUSH 0x89f2b8 */
        uint32_t v_ = 0x89f2b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a191u; recomp_jump(c, 0x46a196u); return;
}

void fn_0046a196(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a196 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a196u; recomp_jump(c, 0x46a199u); return;
}

void fn_0046a199(X86 *RECOMP_CTX c) {
    {   /* 0046a199 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a19fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a199u; recomp_jump(c, 0x46a19fu); return;
}

void fn_0046a19f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1d0u);  /* 0046a19f LEA EAX,dword ptr [ESI + 0x1d0] */
    c->eip = 0x46a19fu; recomp_jump(c, 0x46a1a5u); return;
}

void fn_0046a1a5(X86 *RECOMP_CTX c) {
    {   /* 0046a1a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a1a5u; recomp_jump(c, 0x46a1a6u); return;
}

void fn_0046a1a6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a1a6 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a1a6u; recomp_jump(c, 0x46a1a9u); return;
}

void fn_0046a1a9(X86 *RECOMP_CTX c) {
    {   /* 0046a1a9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a1a9u; recomp_jump(c, 0x46a1aau); return;
}

void fn_0046a1aa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a1aa MOV ECX,ESI */
    c->eip = 0x46a1aau; recomp_jump(c, 0x46a1acu); return;
}

void fn_0046a1ac(X86 *RECOMP_CTX c) {
    {   /* 0046a1ac CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a1b1u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a1acu; recomp_jump(c, 0x46a1b1u); return;
}

void fn_0046a1b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a1b1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a1b1u; recomp_jump(c, 0x46a1b4u); return;
}

void fn_0046a1b4(X86 *RECOMP_CTX c) {
    {   /* 0046a1b4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a1bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a1b4u; recomp_jump(c, 0x46a1bau); return;
}

void fn_0046a1ba(X86 *RECOMP_CTX c) {
    {   /* 0046a1ba PUSH 0x89f2ac */
        uint32_t v_ = 0x89f2acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a1bau; recomp_jump(c, 0x46a1bfu); return;
}

void fn_0046a1bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a1bf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a1bfu; recomp_jump(c, 0x46a1c2u); return;
}

void fn_0046a1c2(X86 *RECOMP_CTX c) {
    {   /* 0046a1c2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a1c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a1c2u; recomp_jump(c, 0x46a1c8u); return;
}

void fn_0046a1c8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1e2u);  /* 0046a1c8 LEA EAX,dword ptr [ESI + 0x1e2] */
    c->eip = 0x46a1c8u; recomp_jump(c, 0x46a1ceu); return;
}

void fn_0046a1ce(X86 *RECOMP_CTX c) {
    {   /* 0046a1ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a1ceu; recomp_jump(c, 0x46a1cfu); return;
}

void fn_0046a1cf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a1cf LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a1cfu; recomp_jump(c, 0x46a1d2u); return;
}

void fn_0046a1d2(X86 *RECOMP_CTX c) {
    {   /* 0046a1d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a1d2u; recomp_jump(c, 0x46a1d3u); return;
}

void fn_0046a1d3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a1d3 MOV ECX,ESI */
    c->eip = 0x46a1d3u; recomp_jump(c, 0x46a1d5u); return;
}

void fn_0046a1d5(X86 *RECOMP_CTX c) {
    {   /* 0046a1d5 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a1dau);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a1d5u; recomp_jump(c, 0x46a1dau); return;
}

void fn_0046a1da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a1da LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a1dau; recomp_jump(c, 0x46a1ddu); return;
}

void fn_0046a1dd(X86 *RECOMP_CTX c) {
    {   /* 0046a1dd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a1e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a1ddu; recomp_jump(c, 0x46a1e3u); return;
}

void fn_0046a1e3(X86 *RECOMP_CTX c) {
    {   /* 0046a1e3 PUSH 0x89f298 */
        uint32_t v_ = 0x89f298u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a1e3u; recomp_jump(c, 0x46a1e8u); return;
}

void fn_0046a1e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a1e8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a1e8u; recomp_jump(c, 0x46a1ebu); return;
}

void fn_0046a1eb(X86 *RECOMP_CTX c) {
    {   /* 0046a1eb CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a1f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a1ebu; recomp_jump(c, 0x46a1f1u); return;
}

void fn_0046a1f1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1dbu);  /* 0046a1f1 LEA EAX,dword ptr [ESI + 0x1db] */
    c->eip = 0x46a1f1u; recomp_jump(c, 0x46a1f7u); return;
}

void fn_0046a1f7(X86 *RECOMP_CTX c) {
    {   /* 0046a1f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a1f7u; recomp_jump(c, 0x46a1f8u); return;
}

void fn_0046a1f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a1f8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a1f8u; recomp_jump(c, 0x46a1fbu); return;
}

void fn_0046a1fb(X86 *RECOMP_CTX c) {
    {   /* 0046a1fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a1fbu; recomp_jump(c, 0x46a1fcu); return;
}

void fn_0046a1fc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a1fc MOV ECX,ESI */
    c->eip = 0x46a1fcu; recomp_jump(c, 0x46a1feu); return;
}

void fn_0046a1fe(X86 *RECOMP_CTX c) {
    {   /* 0046a1fe CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a203u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a1feu; recomp_jump(c, 0x46a203u); return;
}

void fn_0046a203(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a203 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a203u; recomp_jump(c, 0x46a206u); return;
}

void fn_0046a206(X86 *RECOMP_CTX c) {
    {   /* 0046a206 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a20cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a206u; recomp_jump(c, 0x46a20cu); return;
}

void fn_0046a20c(X86 *RECOMP_CTX c) {
    {   /* 0046a20c PUSH 0x89f284 */
        uint32_t v_ = 0x89f284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a20cu; recomp_jump(c, 0x46a211u); return;
}

void fn_0046a211(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a211 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a211u; recomp_jump(c, 0x46a214u); return;
}

void fn_0046a214(X86 *RECOMP_CTX c) {
    {   /* 0046a214 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a21au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a214u; recomp_jump(c, 0x46a21au); return;
}

void fn_0046a21a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1e3u);  /* 0046a21a LEA EAX,dword ptr [ESI + 0x1e3] */
    c->eip = 0x46a21au; recomp_jump(c, 0x46a220u); return;
}

void fn_0046a220(X86 *RECOMP_CTX c) {
    {   /* 0046a220 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a220u; recomp_jump(c, 0x46a221u); return;
}

void fn_0046a221(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a221 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a221u; recomp_jump(c, 0x46a224u); return;
}

void fn_0046a224(X86 *RECOMP_CTX c) {
    {   /* 0046a224 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a224u; recomp_jump(c, 0x46a225u); return;
}

void fn_0046a225(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a225 MOV ECX,ESI */
    c->eip = 0x46a225u; recomp_jump(c, 0x46a227u); return;
}

void fn_0046a227(X86 *RECOMP_CTX c) {
    {   /* 0046a227 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a22cu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a227u; recomp_jump(c, 0x46a22cu); return;
}

void fn_0046a22c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a22c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a22cu; recomp_jump(c, 0x46a22fu); return;
}

void fn_0046a22f(X86 *RECOMP_CTX c) {
    {   /* 0046a22f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a235u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a22fu; recomp_jump(c, 0x46a235u); return;
}

void fn_0046a235(X86 *RECOMP_CTX c) {
    {   /* 0046a235 PUSH 0x89f270 */
        uint32_t v_ = 0x89f270u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a235u; recomp_jump(c, 0x46a23au); return;
}

void fn_0046a23a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a23a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a23au; recomp_jump(c, 0x46a23du); return;
}

void fn_0046a23d(X86 *RECOMP_CTX c) {
    {   /* 0046a23d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a243u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a23du; recomp_jump(c, 0x46a243u); return;
}

void fn_0046a243(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1e4u);  /* 0046a243 LEA EAX,dword ptr [ESI + 0x1e4] */
    c->eip = 0x46a243u; recomp_jump(c, 0x46a249u); return;
}

void fn_0046a249(X86 *RECOMP_CTX c) {
    {   /* 0046a249 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a249u; recomp_jump(c, 0x46a24au); return;
}

void fn_0046a24a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a24a LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a24au; recomp_jump(c, 0x46a24du); return;
}

void fn_0046a24d(X86 *RECOMP_CTX c) {
    {   /* 0046a24d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a24du; recomp_jump(c, 0x46a24eu); return;
}

void fn_0046a24e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a24e MOV ECX,ESI */
    c->eip = 0x46a24eu; recomp_jump(c, 0x46a250u); return;
}

void fn_0046a250(X86 *RECOMP_CTX c) {
    {   /* 0046a250 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a255u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a250u; recomp_jump(c, 0x46a255u); return;
}

void fn_0046a255(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a255 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a255u; recomp_jump(c, 0x46a258u); return;
}

void fn_0046a258(X86 *RECOMP_CTX c) {
    {   /* 0046a258 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a25eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a258u; recomp_jump(c, 0x46a25eu); return;
}

void fn_0046a25e(X86 *RECOMP_CTX c) {
    {   /* 0046a25e PUSH 0x89f260 */
        uint32_t v_ = 0x89f260u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a25eu; recomp_jump(c, 0x46a263u); return;
}

void fn_0046a263(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a263 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a263u; recomp_jump(c, 0x46a266u); return;
}

void fn_0046a266(X86 *RECOMP_CTX c) {
    {   /* 0046a266 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a26cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a266u; recomp_jump(c, 0x46a26cu); return;
}

void fn_0046a26c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1e5u);  /* 0046a26c LEA EAX,dword ptr [ESI + 0x1e5] */
    c->eip = 0x46a26cu; recomp_jump(c, 0x46a272u); return;
}

void fn_0046a272(X86 *RECOMP_CTX c) {
    {   /* 0046a272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a272u; recomp_jump(c, 0x46a273u); return;
}

void fn_0046a273(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a273 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a273u; recomp_jump(c, 0x46a276u); return;
}

void fn_0046a276(X86 *RECOMP_CTX c) {
    {   /* 0046a276 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a276u; recomp_jump(c, 0x46a277u); return;
}

void fn_0046a277(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a277 MOV ECX,ESI */
    c->eip = 0x46a277u; recomp_jump(c, 0x46a279u); return;
}

void fn_0046a279(X86 *RECOMP_CTX c) {
    {   /* 0046a279 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a27eu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a279u; recomp_jump(c, 0x46a27eu); return;
}

void fn_0046a27e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a27e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a27eu; recomp_jump(c, 0x46a281u); return;
}

void fn_0046a281(X86 *RECOMP_CTX c) {
    {   /* 0046a281 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a287u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a281u; recomp_jump(c, 0x46a287u); return;
}

void fn_0046a287(X86 *RECOMP_CTX c) {
    {   /* 0046a287 PUSH 0x89f250 */
        uint32_t v_ = 0x89f250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a287u; recomp_jump(c, 0x46a28cu); return;
}

void fn_0046a28c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a28c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a28cu; recomp_jump(c, 0x46a28fu); return;
}

void fn_0046a28f(X86 *RECOMP_CTX c) {
    {   /* 0046a28f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a295u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a28fu; recomp_jump(c, 0x46a295u); return;
}

void fn_0046a295(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1e6u);  /* 0046a295 LEA EAX,dword ptr [ESI + 0x1e6] */
    c->eip = 0x46a295u; recomp_jump(c, 0x46a29bu); return;
}

void fn_0046a29b(X86 *RECOMP_CTX c) {
    {   /* 0046a29b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a29bu; recomp_jump(c, 0x46a29cu); return;
}

void fn_0046a29c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a29c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a29cu; recomp_jump(c, 0x46a29fu); return;
}

void fn_0046a29f(X86 *RECOMP_CTX c) {
    {   /* 0046a29f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a29fu; recomp_jump(c, 0x46a2a0u); return;
}

void fn_0046a2a0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a2a0 MOV ECX,ESI */
    c->eip = 0x46a2a0u; recomp_jump(c, 0x46a2a2u); return;
}

void fn_0046a2a2(X86 *RECOMP_CTX c) {
    {   /* 0046a2a2 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a2a7u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a2a2u; recomp_jump(c, 0x46a2a7u); return;
}

void fn_0046a2a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a2a7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a2a7u; recomp_jump(c, 0x46a2aau); return;
}

void fn_0046a2aa(X86 *RECOMP_CTX c) {
    {   /* 0046a2aa CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a2b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a2aau; recomp_jump(c, 0x46a2b0u); return;
}

void fn_0046a2b0(X86 *RECOMP_CTX c) {
    {   /* 0046a2b0 PUSH 0x89f244 */
        uint32_t v_ = 0x89f244u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a2b0u; recomp_jump(c, 0x46a2b5u); return;
}

void fn_0046a2b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a2b5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a2b5u; recomp_jump(c, 0x46a2b8u); return;
}

void fn_0046a2b8(X86 *RECOMP_CTX c) {
    {   /* 0046a2b8 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a2beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a2b8u; recomp_jump(c, 0x46a2beu); return;
}

void fn_0046a2be(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1d2u);  /* 0046a2be LEA EAX,dword ptr [ESI + 0x1d2] */
    c->eip = 0x46a2beu; recomp_jump(c, 0x46a2c4u); return;
}

void fn_0046a2c4(X86 *RECOMP_CTX c) {
    {   /* 0046a2c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a2c4u; recomp_jump(c, 0x46a2c5u); return;
}

void fn_0046a2c5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a2c5 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a2c5u; recomp_jump(c, 0x46a2c8u); return;
}

void fn_0046a2c8(X86 *RECOMP_CTX c) {
    {   /* 0046a2c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a2c8u; recomp_jump(c, 0x46a2c9u); return;
}

void fn_0046a2c9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a2c9 MOV ECX,ESI */
    c->eip = 0x46a2c9u; recomp_jump(c, 0x46a2cbu); return;
}

void fn_0046a2cb(X86 *RECOMP_CTX c) {
    {   /* 0046a2cb CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a2d0u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a2cbu; recomp_jump(c, 0x46a2d0u); return;
}

void fn_0046a2d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a2d0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a2d0u; recomp_jump(c, 0x46a2d3u); return;
}

void fn_0046a2d3(X86 *RECOMP_CTX c) {
    {   /* 0046a2d3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a2d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a2d3u; recomp_jump(c, 0x46a2d9u); return;
}

void fn_0046a2d9(X86 *RECOMP_CTX c) {
    {   /* 0046a2d9 PUSH 0x89f234 */
        uint32_t v_ = 0x89f234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a2d9u; recomp_jump(c, 0x46a2deu); return;
}

void fn_0046a2de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a2de LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a2deu; recomp_jump(c, 0x46a2e1u); return;
}

void fn_0046a2e1(X86 *RECOMP_CTX c) {
    {   /* 0046a2e1 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a2e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a2e1u; recomp_jump(c, 0x46a2e7u); return;
}

void fn_0046a2e7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1d3u);  /* 0046a2e7 LEA EAX,dword ptr [ESI + 0x1d3] */
    c->eip = 0x46a2e7u; recomp_jump(c, 0x46a2edu); return;
}

void fn_0046a2ed(X86 *RECOMP_CTX c) {
    {   /* 0046a2ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a2edu; recomp_jump(c, 0x46a2eeu); return;
}

void fn_0046a2ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a2ee LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a2eeu; recomp_jump(c, 0x46a2f1u); return;
}

void fn_0046a2f1(X86 *RECOMP_CTX c) {
    {   /* 0046a2f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a2f1u; recomp_jump(c, 0x46a2f2u); return;
}

void fn_0046a2f2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a2f2 MOV ECX,ESI */
    c->eip = 0x46a2f2u; recomp_jump(c, 0x46a2f4u); return;
}

void fn_0046a2f4(X86 *RECOMP_CTX c) {
    {   /* 0046a2f4 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a2f9u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a2f4u; recomp_jump(c, 0x46a2f9u); return;
}

void fn_0046a2f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a2f9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a2f9u; recomp_jump(c, 0x46a2fcu); return;
}

void fn_0046a2fc(X86 *RECOMP_CTX c) {
    {   /* 0046a2fc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a302u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a2fcu; recomp_jump(c, 0x46a302u); return;
}

void fn_0046a302(X86 *RECOMP_CTX c) {
    {   /* 0046a302 PUSH 0x89f220 */
        uint32_t v_ = 0x89f220u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a302u; recomp_jump(c, 0x46a307u); return;
}

void fn_0046a307(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a307 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a307u; recomp_jump(c, 0x46a30au); return;
}

void fn_0046a30a(X86 *RECOMP_CTX c) {
    {   /* 0046a30a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a310u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a30au; recomp_jump(c, 0x46a310u); return;
}

void fn_0046a310(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1e7u);  /* 0046a310 LEA EAX,dword ptr [ESI + 0x1e7] */
    c->eip = 0x46a310u; recomp_jump(c, 0x46a316u); return;
}

void fn_0046a316(X86 *RECOMP_CTX c) {
    {   /* 0046a316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a316u; recomp_jump(c, 0x46a317u); return;
}

void fn_0046a317(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a317 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a317u; recomp_jump(c, 0x46a31au); return;
}

void fn_0046a31a(X86 *RECOMP_CTX c) {
    {   /* 0046a31a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a31au; recomp_jump(c, 0x46a31bu); return;
}

void fn_0046a31b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a31b MOV ECX,ESI */
    c->eip = 0x46a31bu; recomp_jump(c, 0x46a31du); return;
}

void fn_0046a31d(X86 *RECOMP_CTX c) {
    {   /* 0046a31d CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a322u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a31du; recomp_jump(c, 0x46a322u); return;
}

void fn_0046a322(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a322 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a322u; recomp_jump(c, 0x46a325u); return;
}

void fn_0046a325(X86 *RECOMP_CTX c) {
    {   /* 0046a325 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a32bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a325u; recomp_jump(c, 0x46a32bu); return;
}

void fn_0046a32b(X86 *RECOMP_CTX c) {
    {   /* 0046a32b PUSH 0x89f20c */
        uint32_t v_ = 0x89f20cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a32bu; recomp_jump(c, 0x46a330u); return;
}

void fn_0046a330(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a330 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a330u; recomp_jump(c, 0x46a333u); return;
}

void fn_0046a333(X86 *RECOMP_CTX c) {
    {   /* 0046a333 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a339u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a333u; recomp_jump(c, 0x46a339u); return;
}

void fn_0046a339(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1e8u);  /* 0046a339 LEA EAX,dword ptr [ESI + 0x1e8] */
    c->eip = 0x46a339u; recomp_jump(c, 0x46a33fu); return;
}

void fn_0046a33f(X86 *RECOMP_CTX c) {
    {   /* 0046a33f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a33fu; recomp_jump(c, 0x46a340u); return;
}

void fn_0046a340(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a340 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a340u; recomp_jump(c, 0x46a343u); return;
}

void fn_0046a343(X86 *RECOMP_CTX c) {
    {   /* 0046a343 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a343u; recomp_jump(c, 0x46a344u); return;
}

void fn_0046a344(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a344 MOV ECX,ESI */
    c->eip = 0x46a344u; recomp_jump(c, 0x46a346u); return;
}

void fn_0046a346(X86 *RECOMP_CTX c) {
    {   /* 0046a346 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a34bu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a346u; recomp_jump(c, 0x46a34bu); return;
}

void fn_0046a34b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a34b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a34bu; recomp_jump(c, 0x46a34eu); return;
}

void fn_0046a34e(X86 *RECOMP_CTX c) {
    {   /* 0046a34e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a354u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a34eu; recomp_jump(c, 0x46a354u); return;
}

void fn_0046a354(X86 *RECOMP_CTX c) {
    {   /* 0046a354 PUSH 0x89f1f0 */
        uint32_t v_ = 0x89f1f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a354u; recomp_jump(c, 0x46a359u); return;
}

void fn_0046a359(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a359 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a359u; recomp_jump(c, 0x46a35cu); return;
}

void fn_0046a35c(X86 *RECOMP_CTX c) {
    {   /* 0046a35c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a362u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a35cu; recomp_jump(c, 0x46a362u); return;
}

void fn_0046a362(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1e9u);  /* 0046a362 LEA EAX,dword ptr [ESI + 0x1e9] */
    c->eip = 0x46a362u; recomp_jump(c, 0x46a368u); return;
}

void fn_0046a368(X86 *RECOMP_CTX c) {
    {   /* 0046a368 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a368u; recomp_jump(c, 0x46a369u); return;
}

void fn_0046a369(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a369 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a369u; recomp_jump(c, 0x46a36cu); return;
}

void fn_0046a36c(X86 *RECOMP_CTX c) {
    {   /* 0046a36c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a36cu; recomp_jump(c, 0x46a36du); return;
}

void fn_0046a36d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a36d MOV ECX,ESI */
    c->eip = 0x46a36du; recomp_jump(c, 0x46a36fu); return;
}

void fn_0046a36f(X86 *RECOMP_CTX c) {
    {   /* 0046a36f CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a374u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a36fu; recomp_jump(c, 0x46a374u); return;
}

void fn_0046a374(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a374 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a374u; recomp_jump(c, 0x46a377u); return;
}

void fn_0046a377(X86 *RECOMP_CTX c) {
    {   /* 0046a377 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a37du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a377u; recomp_jump(c, 0x46a37du); return;
}

void fn_0046a37d(X86 *RECOMP_CTX c) {
    {   /* 0046a37d PUSH 0x89f1d4 */
        uint32_t v_ = 0x89f1d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a37du; recomp_jump(c, 0x46a382u); return;
}

void fn_0046a382(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a382 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a382u; recomp_jump(c, 0x46a385u); return;
}

void fn_0046a385(X86 *RECOMP_CTX c) {
    {   /* 0046a385 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a38bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a385u; recomp_jump(c, 0x46a38bu); return;
}

void fn_0046a38b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1eau);  /* 0046a38b LEA EAX,dword ptr [ESI + 0x1ea] */
    c->eip = 0x46a38bu; recomp_jump(c, 0x46a391u); return;
}

void fn_0046a391(X86 *RECOMP_CTX c) {
    {   /* 0046a391 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a391u; recomp_jump(c, 0x46a392u); return;
}

void fn_0046a392(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a392 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a392u; recomp_jump(c, 0x46a395u); return;
}

void fn_0046a395(X86 *RECOMP_CTX c) {
    {   /* 0046a395 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a395u; recomp_jump(c, 0x46a396u); return;
}

void fn_0046a396(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a396 MOV ECX,ESI */
    c->eip = 0x46a396u; recomp_jump(c, 0x46a398u); return;
}

void fn_0046a398(X86 *RECOMP_CTX c) {
    {   /* 0046a398 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a39du);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a398u; recomp_jump(c, 0x46a39du); return;
}

void fn_0046a39d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a39d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a39du; recomp_jump(c, 0x46a3a0u); return;
}

void fn_0046a3a0(X86 *RECOMP_CTX c) {
    {   /* 0046a3a0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a3a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a3a0u; recomp_jump(c, 0x46a3a6u); return;
}

void fn_0046a3a6(X86 *RECOMP_CTX c) {
    {   /* 0046a3a6 PUSH 0x89f1bc */
        uint32_t v_ = 0x89f1bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a3a6u; recomp_jump(c, 0x46a3abu); return;
}

void fn_0046a3ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a3ab LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a3abu; recomp_jump(c, 0x46a3aeu); return;
}

void fn_0046a3ae(X86 *RECOMP_CTX c) {
    {   /* 0046a3ae CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a3b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a3aeu; recomp_jump(c, 0x46a3b4u); return;
}

void fn_0046a3b4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1ebu);  /* 0046a3b4 LEA EAX,dword ptr [ESI + 0x1eb] */
    c->eip = 0x46a3b4u; recomp_jump(c, 0x46a3bau); return;
}

void fn_0046a3ba(X86 *RECOMP_CTX c) {
    {   /* 0046a3ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a3bau; recomp_jump(c, 0x46a3bbu); return;
}

void fn_0046a3bb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a3bb LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a3bbu; recomp_jump(c, 0x46a3beu); return;
}

void fn_0046a3be(X86 *RECOMP_CTX c) {
    {   /* 0046a3be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a3beu; recomp_jump(c, 0x46a3bfu); return;
}

void fn_0046a3bf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a3bf MOV ECX,ESI */
    c->eip = 0x46a3bfu; recomp_jump(c, 0x46a3c1u); return;
}

void fn_0046a3c1(X86 *RECOMP_CTX c) {
    {   /* 0046a3c1 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a3c6u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a3c1u; recomp_jump(c, 0x46a3c6u); return;
}

void fn_0046a3c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a3c6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a3c6u; recomp_jump(c, 0x46a3c9u); return;
}

void fn_0046a3c9(X86 *RECOMP_CTX c) {
    {   /* 0046a3c9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a3cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a3c9u; recomp_jump(c, 0x46a3cfu); return;
}

void fn_0046a3cf(X86 *RECOMP_CTX c) {
    {   /* 0046a3cf PUSH 0x89f1a4 */
        uint32_t v_ = 0x89f1a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a3cfu; recomp_jump(c, 0x46a3d4u); return;
}

void fn_0046a3d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a3d4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a3d4u; recomp_jump(c, 0x46a3d7u); return;
}

void fn_0046a3d7(X86 *RECOMP_CTX c) {
    {   /* 0046a3d7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a3ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a3d7u; recomp_jump(c, 0x46a3ddu); return;
}

void fn_0046a3dd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1ecu);  /* 0046a3dd LEA EAX,dword ptr [ESI + 0x1ec] */
    c->eip = 0x46a3ddu; recomp_jump(c, 0x46a3e3u); return;
}

void fn_0046a3e3(X86 *RECOMP_CTX c) {
    {   /* 0046a3e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a3e3u; recomp_jump(c, 0x46a3e4u); return;
}

void fn_0046a3e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a3e4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a3e4u; recomp_jump(c, 0x46a3e7u); return;
}

void fn_0046a3e7(X86 *RECOMP_CTX c) {
    {   /* 0046a3e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a3e7u; recomp_jump(c, 0x46a3e8u); return;
}

void fn_0046a3e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a3e8 MOV ECX,ESI */
    c->eip = 0x46a3e8u; recomp_jump(c, 0x46a3eau); return;
}

void fn_0046a3ea(X86 *RECOMP_CTX c) {
    {   /* 0046a3ea CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a3efu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a3eau; recomp_jump(c, 0x46a3efu); return;
}

void fn_0046a3ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a3ef LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a3efu; recomp_jump(c, 0x46a3f2u); return;
}

void fn_0046a3f2(X86 *RECOMP_CTX c) {
    {   /* 0046a3f2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a3f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a3f2u; recomp_jump(c, 0x46a3f8u); return;
}

void fn_0046a3f8(X86 *RECOMP_CTX c) {
    {   /* 0046a3f8 PUSH 0x89f194 */
        uint32_t v_ = 0x89f194u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a3f8u; recomp_jump(c, 0x46a3fdu); return;
}

void fn_0046a3fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a3fd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a3fdu; recomp_jump(c, 0x46a400u); return;
}

void fn_0046a400(X86 *RECOMP_CTX c) {
    {   /* 0046a400 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a406u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a400u; recomp_jump(c, 0x46a406u); return;
}

void fn_0046a406(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1d4u);  /* 0046a406 LEA EAX,dword ptr [ESI + 0x1d4] */
    c->eip = 0x46a406u; recomp_jump(c, 0x46a40cu); return;
}

void fn_0046a40c(X86 *RECOMP_CTX c) {
    {   /* 0046a40c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a40cu; recomp_jump(c, 0x46a40du); return;
}

void fn_0046a40d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a40d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a40du; recomp_jump(c, 0x46a410u); return;
}

void fn_0046a410(X86 *RECOMP_CTX c) {
    {   /* 0046a410 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a410u; recomp_jump(c, 0x46a411u); return;
}

void fn_0046a411(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a411 MOV ECX,ESI */
    c->eip = 0x46a411u; recomp_jump(c, 0x46a413u); return;
}

void fn_0046a413(X86 *RECOMP_CTX c) {
    {   /* 0046a413 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a418u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a413u; recomp_jump(c, 0x46a418u); return;
}

void fn_0046a418(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a418 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a418u; recomp_jump(c, 0x46a41bu); return;
}

void fn_0046a41b(X86 *RECOMP_CTX c) {
    {   /* 0046a41b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a421u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a41bu; recomp_jump(c, 0x46a421u); return;
}

void fn_0046a421(X86 *RECOMP_CTX c) {
    {   /* 0046a421 PUSH 0x89f184 */
        uint32_t v_ = 0x89f184u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a421u; recomp_jump(c, 0x46a426u); return;
}

void fn_0046a426(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a426 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a426u; recomp_jump(c, 0x46a429u); return;
}

void fn_0046a429(X86 *RECOMP_CTX c) {
    {   /* 0046a429 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a42fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a429u; recomp_jump(c, 0x46a42fu); return;
}

void fn_0046a42f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1d5u);  /* 0046a42f LEA EAX,dword ptr [ESI + 0x1d5] */
    c->eip = 0x46a42fu; recomp_jump(c, 0x46a435u); return;
}

void fn_0046a435(X86 *RECOMP_CTX c) {
    {   /* 0046a435 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a435u; recomp_jump(c, 0x46a436u); return;
}

void fn_0046a436(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a436 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a436u; recomp_jump(c, 0x46a439u); return;
}

void fn_0046a439(X86 *RECOMP_CTX c) {
    {   /* 0046a439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a439u; recomp_jump(c, 0x46a43au); return;
}

void fn_0046a43a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a43a MOV ECX,ESI */
    c->eip = 0x46a43au; recomp_jump(c, 0x46a43cu); return;
}

void fn_0046a43c(X86 *RECOMP_CTX c) {
    {   /* 0046a43c CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a441u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a43cu; recomp_jump(c, 0x46a441u); return;
}

void fn_0046a441(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a441 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a441u; recomp_jump(c, 0x46a444u); return;
}

void fn_0046a444(X86 *RECOMP_CTX c) {
    {   /* 0046a444 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a44au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a444u; recomp_jump(c, 0x46a44au); return;
}

void fn_0046a44a(X86 *RECOMP_CTX c) {
    {   /* 0046a44a PUSH 0x89f174 */
        uint32_t v_ = 0x89f174u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a44au; recomp_jump(c, 0x46a44fu); return;
}

void fn_0046a44f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a44f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a44fu; recomp_jump(c, 0x46a452u); return;
}

void fn_0046a452(X86 *RECOMP_CTX c) {
    {   /* 0046a452 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a458u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a452u; recomp_jump(c, 0x46a458u); return;
}

void fn_0046a458(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1d6u);  /* 0046a458 LEA EAX,dword ptr [ESI + 0x1d6] */
    c->eip = 0x46a458u; recomp_jump(c, 0x46a45eu); return;
}

void fn_0046a45e(X86 *RECOMP_CTX c) {
    {   /* 0046a45e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a45eu; recomp_jump(c, 0x46a45fu); return;
}

void fn_0046a45f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a45f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a45fu; recomp_jump(c, 0x46a462u); return;
}

void fn_0046a462(X86 *RECOMP_CTX c) {
    {   /* 0046a462 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a462u; recomp_jump(c, 0x46a463u); return;
}

void fn_0046a463(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a463 MOV ECX,ESI */
    c->eip = 0x46a463u; recomp_jump(c, 0x46a465u); return;
}

void fn_0046a465(X86 *RECOMP_CTX c) {
    {   /* 0046a465 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a46au);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a465u; recomp_jump(c, 0x46a46au); return;
}

void fn_0046a46a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a46a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a46au; recomp_jump(c, 0x46a46du); return;
}

void fn_0046a46d(X86 *RECOMP_CTX c) {
    {   /* 0046a46d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a473u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a46du; recomp_jump(c, 0x46a473u); return;
}

void fn_0046a473(X86 *RECOMP_CTX c) {
    {   /* 0046a473 PUSH 0x89f168 */
        uint32_t v_ = 0x89f168u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a473u; recomp_jump(c, 0x46a478u); return;
}

void fn_0046a478(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a478 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a478u; recomp_jump(c, 0x46a47bu); return;
}

void fn_0046a47b(X86 *RECOMP_CTX c) {
    {   /* 0046a47b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a481u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a47bu; recomp_jump(c, 0x46a481u); return;
}

void fn_0046a481(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1edu);  /* 0046a481 LEA EAX,dword ptr [ESI + 0x1ed] */
    c->eip = 0x46a481u; recomp_jump(c, 0x46a487u); return;
}

void fn_0046a487(X86 *RECOMP_CTX c) {
    {   /* 0046a487 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a487u; recomp_jump(c, 0x46a488u); return;
}

void fn_0046a488(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a488 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a488u; recomp_jump(c, 0x46a48bu); return;
}

void fn_0046a48b(X86 *RECOMP_CTX c) {
    {   /* 0046a48b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a48bu; recomp_jump(c, 0x46a48cu); return;
}

void fn_0046a48c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a48c MOV ECX,ESI */
    c->eip = 0x46a48cu; recomp_jump(c, 0x46a48eu); return;
}

void fn_0046a48e(X86 *RECOMP_CTX c) {
    {   /* 0046a48e CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a493u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a48eu; recomp_jump(c, 0x46a493u); return;
}

void fn_0046a493(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a493 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a493u; recomp_jump(c, 0x46a496u); return;
}

void fn_0046a496(X86 *RECOMP_CTX c) {
    {   /* 0046a496 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a49cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a496u; recomp_jump(c, 0x46a49cu); return;
}

void fn_0046a49c(X86 *RECOMP_CTX c) {
    {   /* 0046a49c PUSH 0x89f150 */
        uint32_t v_ = 0x89f150u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a49cu; recomp_jump(c, 0x46a4a1u); return;
}

void fn_0046a4a1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a4a1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a4a1u; recomp_jump(c, 0x46a4a4u); return;
}

void fn_0046a4a4(X86 *RECOMP_CTX c) {
    {   /* 0046a4a4 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a4aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a4a4u; recomp_jump(c, 0x46a4aau); return;
}

void fn_0046a4aa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1f0u);  /* 0046a4aa LEA EAX,dword ptr [ESI + 0x1f0] */
    c->eip = 0x46a4aau; recomp_jump(c, 0x46a4b0u); return;
}

void fn_0046a4b0(X86 *RECOMP_CTX c) {
    {   /* 0046a4b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a4b0u; recomp_jump(c, 0x46a4b1u); return;
}

void fn_0046a4b1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a4b1 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a4b1u; recomp_jump(c, 0x46a4b4u); return;
}

void fn_0046a4b4(X86 *RECOMP_CTX c) {
    {   /* 0046a4b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a4b4u; recomp_jump(c, 0x46a4b5u); return;
}

void fn_0046a4b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a4b5 MOV ECX,ESI */
    c->eip = 0x46a4b5u; recomp_jump(c, 0x46a4b7u); return;
}

void fn_0046a4b7(X86 *RECOMP_CTX c) {
    {   /* 0046a4b7 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a4bcu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a4b7u; recomp_jump(c, 0x46a4bcu); return;
}

void fn_0046a4bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a4bc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a4bcu; recomp_jump(c, 0x46a4bfu); return;
}

void fn_0046a4bf(X86 *RECOMP_CTX c) {
    {   /* 0046a4bf CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a4c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a4bfu; recomp_jump(c, 0x46a4c5u); return;
}

void fn_0046a4c5(X86 *RECOMP_CTX c) {
    {   /* 0046a4c5 PUSH 0x89f138 */
        uint32_t v_ = 0x89f138u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a4c5u; recomp_jump(c, 0x46a4cau); return;
}

void fn_0046a4ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a4ca LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a4cau; recomp_jump(c, 0x46a4cdu); return;
}

void fn_0046a4cd(X86 *RECOMP_CTX c) {
    {   /* 0046a4cd CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a4d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a4cdu; recomp_jump(c, 0x46a4d3u); return;
}

void fn_0046a4d3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1eeu);  /* 0046a4d3 LEA EAX,dword ptr [ESI + 0x1ee] */
    c->eip = 0x46a4d3u; recomp_jump(c, 0x46a4d9u); return;
}

void fn_0046a4d9(X86 *RECOMP_CTX c) {
    {   /* 0046a4d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a4d9u; recomp_jump(c, 0x46a4dau); return;
}

void fn_0046a4da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a4da LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a4dau; recomp_jump(c, 0x46a4ddu); return;
}

void fn_0046a4dd(X86 *RECOMP_CTX c) {
    {   /* 0046a4dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a4ddu; recomp_jump(c, 0x46a4deu); return;
}

void fn_0046a4de(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a4de MOV ECX,ESI */
    c->eip = 0x46a4deu; recomp_jump(c, 0x46a4e0u); return;
}

void fn_0046a4e0(X86 *RECOMP_CTX c) {
    {   /* 0046a4e0 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a4e5u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a4e0u; recomp_jump(c, 0x46a4e5u); return;
}

void fn_0046a4e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a4e5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a4e5u; recomp_jump(c, 0x46a4e8u); return;
}

void fn_0046a4e8(X86 *RECOMP_CTX c) {
    {   /* 0046a4e8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a4eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a4e8u; recomp_jump(c, 0x46a4eeu); return;
}

void fn_0046a4ee(X86 *RECOMP_CTX c) {
    {   /* 0046a4ee PUSH 0x89f124 */
        uint32_t v_ = 0x89f124u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a4eeu; recomp_jump(c, 0x46a4f3u); return;
}

void fn_0046a4f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a4f3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a4f3u; recomp_jump(c, 0x46a4f6u); return;
}

void fn_0046a4f6(X86 *RECOMP_CTX c) {
    {   /* 0046a4f6 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a4fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a4f6u; recomp_jump(c, 0x46a4fcu); return;
}

void fn_0046a4fc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1efu);  /* 0046a4fc LEA EAX,dword ptr [ESI + 0x1ef] */
    c->eip = 0x46a4fcu; recomp_jump(c, 0x46a502u); return;
}

void fn_0046a502(X86 *RECOMP_CTX c) {
    {   /* 0046a502 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a502u; recomp_jump(c, 0x46a503u); return;
}

void fn_0046a503(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a503 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a503u; recomp_jump(c, 0x46a506u); return;
}

void fn_0046a506(X86 *RECOMP_CTX c) {
    {   /* 0046a506 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a506u; recomp_jump(c, 0x46a507u); return;
}

void fn_0046a507(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a507 MOV ECX,ESI */
    c->eip = 0x46a507u; recomp_jump(c, 0x46a509u); return;
}

void fn_0046a509(X86 *RECOMP_CTX c) {
    {   /* 0046a509 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a50eu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a509u; recomp_jump(c, 0x46a50eu); return;
}

void fn_0046a50e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a50e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a50eu; recomp_jump(c, 0x46a511u); return;
}

void fn_0046a511(X86 *RECOMP_CTX c) {
    {   /* 0046a511 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a517u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a511u; recomp_jump(c, 0x46a517u); return;
}

void fn_0046a517(X86 *RECOMP_CTX c) {
    {   /* 0046a517 PUSH 0x89f10c */
        uint32_t v_ = 0x89f10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a517u; recomp_jump(c, 0x46a51cu); return;
}

void fn_0046a51c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a51c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a51cu; recomp_jump(c, 0x46a51fu); return;
}

void fn_0046a51f(X86 *RECOMP_CTX c) {
    {   /* 0046a51f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a525u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a51fu; recomp_jump(c, 0x46a525u); return;
}

void fn_0046a525(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1f4u);  /* 0046a525 LEA EAX,dword ptr [ESI + 0x1f4] */
    c->eip = 0x46a525u; recomp_jump(c, 0x46a52bu); return;
}

void fn_0046a52b(X86 *RECOMP_CTX c) {
    {   /* 0046a52b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a52bu; recomp_jump(c, 0x46a52cu); return;
}

void fn_0046a52c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a52c LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a52cu; recomp_jump(c, 0x46a52fu); return;
}

void fn_0046a52f(X86 *RECOMP_CTX c) {
    {   /* 0046a52f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a52fu; recomp_jump(c, 0x46a530u); return;
}

void fn_0046a530(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a530 MOV ECX,ESI */
    c->eip = 0x46a530u; recomp_jump(c, 0x46a532u); return;
}

void fn_0046a532(X86 *RECOMP_CTX c) {
    {   /* 0046a532 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a537u);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46a532u; recomp_jump(c, 0x46a537u); return;
}

void fn_0046a537(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a537 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a537u; recomp_jump(c, 0x46a53au); return;
}

void fn_0046a53a(X86 *RECOMP_CTX c) {
    {   /* 0046a53a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a540u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a53au; recomp_jump(c, 0x46a540u); return;
}

void fn_0046a540(X86 *RECOMP_CTX c) {
    {   /* 0046a540 PUSH 0x89f0f8 */
        uint32_t v_ = 0x89f0f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a540u; recomp_jump(c, 0x46a545u); return;
}

void fn_0046a545(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a545 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a545u; recomp_jump(c, 0x46a548u); return;
}

void fn_0046a548(X86 *RECOMP_CTX c) {
    {   /* 0046a548 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a54eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a548u; recomp_jump(c, 0x46a54eu); return;
}

void fn_0046a54e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1f8u);  /* 0046a54e LEA EAX,dword ptr [ESI + 0x1f8] */
    c->eip = 0x46a54eu; recomp_jump(c, 0x46a554u); return;
}

void fn_0046a554(X86 *RECOMP_CTX c) {
    {   /* 0046a554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a554u; recomp_jump(c, 0x46a555u); return;
}

void fn_0046a555(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a555 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a555u; recomp_jump(c, 0x46a558u); return;
}

void fn_0046a558(X86 *RECOMP_CTX c) {
    {   /* 0046a558 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a558u; recomp_jump(c, 0x46a559u); return;
}

void fn_0046a559(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a559 MOV ECX,ESI */
    c->eip = 0x46a559u; recomp_jump(c, 0x46a55bu); return;
}

void fn_0046a55b(X86 *RECOMP_CTX c) {
    {   /* 0046a55b CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a560u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x46a55bu; recomp_jump(c, 0x46a560u); return;
}

void fn_0046a560(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a560 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a560u; recomp_jump(c, 0x46a563u); return;
}

void fn_0046a563(X86 *RECOMP_CTX c) {
    {   /* 0046a563 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a569u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a563u; recomp_jump(c, 0x46a569u); return;
}

void fn_0046a569(X86 *RECOMP_CTX c) {
    {   /* 0046a569 PUSH 0x89f0e4 */
        uint32_t v_ = 0x89f0e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a569u; recomp_jump(c, 0x46a56eu); return;
}

void fn_0046a56e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a56e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a56eu; recomp_jump(c, 0x46a571u); return;
}

void fn_0046a571(X86 *RECOMP_CTX c) {
    {   /* 0046a571 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a577u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a571u; recomp_jump(c, 0x46a577u); return;
}

void fn_0046a577(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1fcu);  /* 0046a577 LEA EAX,dword ptr [ESI + 0x1fc] */
    c->eip = 0x46a577u; recomp_jump(c, 0x46a57du); return;
}

void fn_0046a57d(X86 *RECOMP_CTX c) {
    {   /* 0046a57d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a57du; recomp_jump(c, 0x46a57eu); return;
}

void fn_0046a57e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a57e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a57eu; recomp_jump(c, 0x46a581u); return;
}

void fn_0046a581(X86 *RECOMP_CTX c) {
    {   /* 0046a581 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a581u; recomp_jump(c, 0x46a582u); return;
}

void fn_0046a582(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a582 MOV ECX,ESI */
    c->eip = 0x46a582u; recomp_jump(c, 0x46a584u); return;
}

void fn_0046a584(X86 *RECOMP_CTX c) {
    {   /* 0046a584 CALL 0x466780 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a589u);
        recomp_call(c, 0x466780u);
    }
    c->eip = 0x46a584u; recomp_jump(c, 0x46a589u); return;
}

void fn_0046a589(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a589 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a589u; recomp_jump(c, 0x46a58cu); return;
}

void fn_0046a58c(X86 *RECOMP_CTX c) {
    {   /* 0046a58c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a592u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a58cu; recomp_jump(c, 0x46a592u); return;
}

void fn_0046a592(X86 *RECOMP_CTX c) {
    {   /* 0046a592 PUSH 0x89f0d0 */
        uint32_t v_ = 0x89f0d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a592u; recomp_jump(c, 0x46a597u); return;
}

void fn_0046a597(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a597 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a597u; recomp_jump(c, 0x46a59au); return;
}

void fn_0046a59a(X86 *RECOMP_CTX c) {
    {   /* 0046a59a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a5a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a59au; recomp_jump(c, 0x46a5a0u); return;
}

void fn_0046a5a0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1ddu);  /* 0046a5a0 LEA EAX,dword ptr [ESI + 0x1dd] */
    c->eip = 0x46a5a0u; recomp_jump(c, 0x46a5a6u); return;
}

void fn_0046a5a6(X86 *RECOMP_CTX c) {
    {   /* 0046a5a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a5a6u; recomp_jump(c, 0x46a5a7u); return;
}

void fn_0046a5a7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a5a7 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a5a7u; recomp_jump(c, 0x46a5aau); return;
}

void fn_0046a5aa(X86 *RECOMP_CTX c) {
    {   /* 0046a5aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a5aau; recomp_jump(c, 0x46a5abu); return;
}

void fn_0046a5ab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a5ab MOV ECX,ESI */
    c->eip = 0x46a5abu; recomp_jump(c, 0x46a5adu); return;
}

void fn_0046a5ad(X86 *RECOMP_CTX c) {
    {   /* 0046a5ad CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a5b2u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a5adu; recomp_jump(c, 0x46a5b2u); return;
}

void fn_0046a5b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a5b2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a5b2u; recomp_jump(c, 0x46a5b5u); return;
}

void fn_0046a5b5(X86 *RECOMP_CTX c) {
    {   /* 0046a5b5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a5bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a5b5u; recomp_jump(c, 0x46a5bbu); return;
}

void fn_0046a5bb(X86 *RECOMP_CTX c) {
    {   /* 0046a5bb PUSH 0x89f0c0 */
        uint32_t v_ = 0x89f0c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a5bbu; recomp_jump(c, 0x46a5c0u); return;
}

void fn_0046a5c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a5c0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a5c0u; recomp_jump(c, 0x46a5c3u); return;
}

void fn_0046a5c3(X86 *RECOMP_CTX c) {
    {   /* 0046a5c3 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a5c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a5c3u; recomp_jump(c, 0x46a5c9u); return;
}

void fn_0046a5c9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1deu);  /* 0046a5c9 LEA EAX,dword ptr [ESI + 0x1de] */
    c->eip = 0x46a5c9u; recomp_jump(c, 0x46a5cfu); return;
}

void fn_0046a5cf(X86 *RECOMP_CTX c) {
    {   /* 0046a5cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a5cfu; recomp_jump(c, 0x46a5d0u); return;
}

void fn_0046a5d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a5d0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a5d0u; recomp_jump(c, 0x46a5d3u); return;
}

void fn_0046a5d3(X86 *RECOMP_CTX c) {
    {   /* 0046a5d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a5d3u; recomp_jump(c, 0x46a5d4u); return;
}

void fn_0046a5d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a5d4 MOV ECX,ESI */
    c->eip = 0x46a5d4u; recomp_jump(c, 0x46a5d6u); return;
}

void fn_0046a5d6(X86 *RECOMP_CTX c) {
    {   /* 0046a5d6 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a5dbu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a5d6u; recomp_jump(c, 0x46a5dbu); return;
}

void fn_0046a5db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a5db LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a5dbu; recomp_jump(c, 0x46a5deu); return;
}

void fn_0046a5de(X86 *RECOMP_CTX c) {
    {   /* 0046a5de CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a5e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a5deu; recomp_jump(c, 0x46a5e4u); return;
}

void fn_0046a5e4(X86 *RECOMP_CTX c) {
    {   /* 0046a5e4 PUSH 0x89f0b0 */
        uint32_t v_ = 0x89f0b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a5e4u; recomp_jump(c, 0x46a5e9u); return;
}

void fn_0046a5e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a5e9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a5e9u; recomp_jump(c, 0x46a5ecu); return;
}

void fn_0046a5ec(X86 *RECOMP_CTX c) {
    {   /* 0046a5ec CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a5f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a5ecu; recomp_jump(c, 0x46a5f2u); return;
}

void fn_0046a5f2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1e0u);  /* 0046a5f2 LEA EAX,dword ptr [ESI + 0x1e0] */
    c->eip = 0x46a5f2u; recomp_jump(c, 0x46a5f8u); return;
}

void fn_0046a5f8(X86 *RECOMP_CTX c) {
    {   /* 0046a5f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a5f8u; recomp_jump(c, 0x46a5f9u); return;
}

void fn_0046a5f9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a5f9 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a5f9u; recomp_jump(c, 0x46a5fcu); return;
}

void fn_0046a5fc(X86 *RECOMP_CTX c) {
    {   /* 0046a5fc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a5fcu; recomp_jump(c, 0x46a5fdu); return;
}

void fn_0046a5fd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a5fd MOV ECX,ESI */
    c->eip = 0x46a5fdu; recomp_jump(c, 0x46a5ffu); return;
}

void fn_0046a5ff(X86 *RECOMP_CTX c) {
    {   /* 0046a5ff CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a604u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a5ffu; recomp_jump(c, 0x46a604u); return;
}

void fn_0046a604(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a604 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a604u; recomp_jump(c, 0x46a607u); return;
}

void fn_0046a607(X86 *RECOMP_CTX c) {
    {   /* 0046a607 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a60du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a607u; recomp_jump(c, 0x46a60du); return;
}

void fn_0046a60d(X86 *RECOMP_CTX c) {
    {   /* 0046a60d PUSH 0x89f0a0 */
        uint32_t v_ = 0x89f0a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a60du; recomp_jump(c, 0x46a612u); return;
}

void fn_0046a612(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a612 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a612u; recomp_jump(c, 0x46a615u); return;
}

void fn_0046a615(X86 *RECOMP_CTX c) {
    {   /* 0046a615 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a61bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a615u; recomp_jump(c, 0x46a61bu); return;
}

void fn_0046a61b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1dfu);  /* 0046a61b LEA EAX,dword ptr [ESI + 0x1df] */
    c->eip = 0x46a61bu; recomp_jump(c, 0x46a621u); return;
}

void fn_0046a621(X86 *RECOMP_CTX c) {
    {   /* 0046a621 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a621u; recomp_jump(c, 0x46a622u); return;
}

void fn_0046a622(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a622 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a622u; recomp_jump(c, 0x46a625u); return;
}

void fn_0046a625(X86 *RECOMP_CTX c) {
    {   /* 0046a625 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a625u; recomp_jump(c, 0x46a626u); return;
}

void fn_0046a626(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a626 MOV ECX,ESI */
    c->eip = 0x46a626u; recomp_jump(c, 0x46a628u); return;
}

void fn_0046a628(X86 *RECOMP_CTX c) {
    {   /* 0046a628 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a62du);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a628u; recomp_jump(c, 0x46a62du); return;
}

void fn_0046a62d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a62d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a62du; recomp_jump(c, 0x46a630u); return;
}

void fn_0046a630(X86 *RECOMP_CTX c) {
    {   /* 0046a630 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a636u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a630u; recomp_jump(c, 0x46a636u); return;
}

void fn_0046a636(X86 *RECOMP_CTX c) {
    {   /* 0046a636 PUSH 0x89f08c */
        uint32_t v_ = 0x89f08cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a636u; recomp_jump(c, 0x46a63bu); return;
}

void fn_0046a63b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a63b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a63bu; recomp_jump(c, 0x46a63eu); return;
}

void fn_0046a63e(X86 *RECOMP_CTX c) {
    {   /* 0046a63e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a644u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a63eu; recomp_jump(c, 0x46a644u); return;
}

void fn_0046a644(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1e1u);  /* 0046a644 LEA EAX,dword ptr [ESI + 0x1e1] */
    c->eip = 0x46a644u; recomp_jump(c, 0x46a64au); return;
}

void fn_0046a64a(X86 *RECOMP_CTX c) {
    {   /* 0046a64a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a64au; recomp_jump(c, 0x46a64bu); return;
}

void fn_0046a64b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a64b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a64bu; recomp_jump(c, 0x46a64eu); return;
}

void fn_0046a64e(X86 *RECOMP_CTX c) {
    {   /* 0046a64e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a64eu; recomp_jump(c, 0x46a64fu); return;
}

void fn_0046a64f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a64f MOV ECX,ESI */
    c->eip = 0x46a64fu; recomp_jump(c, 0x46a651u); return;
}

void fn_0046a651(X86 *RECOMP_CTX c) {
    {   /* 0046a651 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a656u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a651u; recomp_jump(c, 0x46a656u); return;
}

void fn_0046a656(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a656 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a656u; recomp_jump(c, 0x46a659u); return;
}

void fn_0046a659(X86 *RECOMP_CTX c) {
    {   /* 0046a659 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a65fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a659u; recomp_jump(c, 0x46a65fu); return;
}

void fn_0046a65f(X86 *RECOMP_CTX c) {
    {   /* 0046a65f PUSH 0x89f080 */
        uint32_t v_ = 0x89f080u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a65fu; recomp_jump(c, 0x46a664u); return;
}

void fn_0046a664(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a664 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a664u; recomp_jump(c, 0x46a667u); return;
}

void fn_0046a667(X86 *RECOMP_CTX c) {
    {   /* 0046a667 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a66du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a667u; recomp_jump(c, 0x46a66du); return;
}

void fn_0046a66d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x200u);  /* 0046a66d LEA EAX,dword ptr [ESI + 0x200] */
    c->eip = 0x46a66du; recomp_jump(c, 0x46a673u); return;
}

void fn_0046a673(X86 *RECOMP_CTX c) {
    {   /* 0046a673 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a673u; recomp_jump(c, 0x46a674u); return;
}

void fn_0046a674(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a674 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a674u; recomp_jump(c, 0x46a677u); return;
}

void fn_0046a677(X86 *RECOMP_CTX c) {
    {   /* 0046a677 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a677u; recomp_jump(c, 0x46a678u); return;
}

void fn_0046a678(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a678 MOV ECX,ESI */
    c->eip = 0x46a678u; recomp_jump(c, 0x46a67au); return;
}

void fn_0046a67a(X86 *RECOMP_CTX c) {
    {   /* 0046a67a CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a67fu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a67au; recomp_jump(c, 0x46a67fu); return;
}

void fn_0046a67f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a67f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a67fu; recomp_jump(c, 0x46a682u); return;
}

void fn_0046a682(X86 *RECOMP_CTX c) {
    {   /* 0046a682 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a688u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a682u; recomp_jump(c, 0x46a688u); return;
}

void fn_0046a688(X86 *RECOMP_CTX c) {
    {   /* 0046a688 PUSH 0x89f074 */
        uint32_t v_ = 0x89f074u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a688u; recomp_jump(c, 0x46a68du); return;
}

void fn_0046a68d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a68d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a68du; recomp_jump(c, 0x46a690u); return;
}

void fn_0046a690(X86 *RECOMP_CTX c) {
    {   /* 0046a690 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a696u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a690u; recomp_jump(c, 0x46a696u); return;
}

void fn_0046a696(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x201u);  /* 0046a696 LEA EAX,dword ptr [ESI + 0x201] */
    c->eip = 0x46a696u; recomp_jump(c, 0x46a69cu); return;
}

void fn_0046a69c(X86 *RECOMP_CTX c) {
    {   /* 0046a69c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a69cu; recomp_jump(c, 0x46a69du); return;
}

void fn_0046a69d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a69d LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a69du; recomp_jump(c, 0x46a6a0u); return;
}

void fn_0046a6a0(X86 *RECOMP_CTX c) {
    {   /* 0046a6a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a6a0u; recomp_jump(c, 0x46a6a1u); return;
}

void fn_0046a6a1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a6a1 MOV ECX,ESI */
    c->eip = 0x46a6a1u; recomp_jump(c, 0x46a6a3u); return;
}

void fn_0046a6a3(X86 *RECOMP_CTX c) {
    {   /* 0046a6a3 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a6a8u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a6a3u; recomp_jump(c, 0x46a6a8u); return;
}

void fn_0046a6a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a6a8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a6a8u; recomp_jump(c, 0x46a6abu); return;
}

void fn_0046a6ab(X86 *RECOMP_CTX c) {
    {   /* 0046a6ab CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a6b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a6abu; recomp_jump(c, 0x46a6b1u); return;
}

void fn_0046a6b1(X86 *RECOMP_CTX c) {
    {   /* 0046a6b1 PUSH 0x89f060 */
        uint32_t v_ = 0x89f060u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a6b1u; recomp_jump(c, 0x46a6b6u); return;
}

void fn_0046a6b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a6b6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a6b6u; recomp_jump(c, 0x46a6b9u); return;
}

void fn_0046a6b9(X86 *RECOMP_CTX c) {
    {   /* 0046a6b9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a6bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a6b9u; recomp_jump(c, 0x46a6bfu); return;
}

void fn_0046a6bf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1bau);  /* 0046a6bf LEA EAX,dword ptr [ESI + 0x1ba] */
    c->eip = 0x46a6bfu; recomp_jump(c, 0x46a6c5u); return;
}

void fn_0046a6c5(X86 *RECOMP_CTX c) {
    {   /* 0046a6c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a6c5u; recomp_jump(c, 0x46a6c6u); return;
}

void fn_0046a6c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a6c6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a6c6u; recomp_jump(c, 0x46a6c9u); return;
}

void fn_0046a6c9(X86 *RECOMP_CTX c) {
    {   /* 0046a6c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a6c9u; recomp_jump(c, 0x46a6cau); return;
}

void fn_0046a6ca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a6ca MOV ECX,ESI */
    c->eip = 0x46a6cau; recomp_jump(c, 0x46a6ccu); return;
}

void fn_0046a6cc(X86 *RECOMP_CTX c) {
    {   /* 0046a6cc CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a6d1u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a6ccu; recomp_jump(c, 0x46a6d1u); return;
}

void fn_0046a6d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a6d1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a6d1u; recomp_jump(c, 0x46a6d4u); return;
}

void fn_0046a6d4(X86 *RECOMP_CTX c) {
    {   /* 0046a6d4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a6dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a6d4u; recomp_jump(c, 0x46a6dau); return;
}

void fn_0046a6da(X86 *RECOMP_CTX c) {
    {   /* 0046a6da PUSH 0x89f04c */
        uint32_t v_ = 0x89f04cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a6dau; recomp_jump(c, 0x46a6dfu); return;
}

void fn_0046a6df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a6df LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a6dfu; recomp_jump(c, 0x46a6e2u); return;
}

void fn_0046a6e2(X86 *RECOMP_CTX c) {
    {   /* 0046a6e2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a6e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a6e2u; recomp_jump(c, 0x46a6e8u); return;
}

void fn_0046a6e8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1b9u);  /* 0046a6e8 LEA EAX,dword ptr [ESI + 0x1b9] */
    c->eip = 0x46a6e8u; recomp_jump(c, 0x46a6eeu); return;
}

void fn_0046a6ee(X86 *RECOMP_CTX c) {
    {   /* 0046a6ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a6eeu; recomp_jump(c, 0x46a6efu); return;
}

void fn_0046a6ef(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a6ef LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a6efu; recomp_jump(c, 0x46a6f2u); return;
}

void fn_0046a6f2(X86 *RECOMP_CTX c) {
    {   /* 0046a6f2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a6f2u; recomp_jump(c, 0x46a6f3u); return;
}

void fn_0046a6f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a6f3 MOV ECX,ESI */
    c->eip = 0x46a6f3u; recomp_jump(c, 0x46a6f5u); return;
}

void fn_0046a6f5(X86 *RECOMP_CTX c) {
    {   /* 0046a6f5 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a6fau);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a6f5u; recomp_jump(c, 0x46a6fau); return;
}

void fn_0046a6fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a6fa LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a6fau; recomp_jump(c, 0x46a6fdu); return;
}

void fn_0046a6fd(X86 *RECOMP_CTX c) {
    {   /* 0046a6fd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a703u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a6fdu; recomp_jump(c, 0x46a703u); return;
}

void fn_0046a703(X86 *RECOMP_CTX c) {
    {   /* 0046a703 PUSH 0x89f03c */
        uint32_t v_ = 0x89f03cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a703u; recomp_jump(c, 0x46a708u); return;
}

void fn_0046a708(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a708 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a708u; recomp_jump(c, 0x46a70bu); return;
}

void fn_0046a70b(X86 *RECOMP_CTX c) {
    {   /* 0046a70b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a711u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a70bu; recomp_jump(c, 0x46a711u); return;
}

void fn_0046a711(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x236u);  /* 0046a711 LEA EAX,dword ptr [ESI + 0x236] */
    c->eip = 0x46a711u; recomp_jump(c, 0x46a717u); return;
}

void fn_0046a717(X86 *RECOMP_CTX c) {
    {   /* 0046a717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a717u; recomp_jump(c, 0x46a718u); return;
}

void fn_0046a718(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a718 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a718u; recomp_jump(c, 0x46a71bu); return;
}

void fn_0046a71b(X86 *RECOMP_CTX c) {
    {   /* 0046a71b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a71bu; recomp_jump(c, 0x46a71cu); return;
}

void fn_0046a71c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a71c MOV ECX,ESI */
    c->eip = 0x46a71cu; recomp_jump(c, 0x46a71eu); return;
}

void fn_0046a71e(X86 *RECOMP_CTX c) {
    {   /* 0046a71e CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a723u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a71eu; recomp_jump(c, 0x46a723u); return;
}

void fn_0046a723(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a723 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a723u; recomp_jump(c, 0x46a726u); return;
}

void fn_0046a726(X86 *RECOMP_CTX c) {
    {   /* 0046a726 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a72cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a726u; recomp_jump(c, 0x46a72cu); return;
}

void fn_0046a72c(X86 *RECOMP_CTX c) {
    {   /* 0046a72c PUSH 0x89f02c */
        uint32_t v_ = 0x89f02cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a72cu; recomp_jump(c, 0x46a731u); return;
}

void fn_0046a731(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a731 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a731u; recomp_jump(c, 0x46a734u); return;
}

void fn_0046a734(X86 *RECOMP_CTX c) {
    {   /* 0046a734 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a73au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a734u; recomp_jump(c, 0x46a73au); return;
}

void fn_0046a73a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x237u);  /* 0046a73a LEA EAX,dword ptr [ESI + 0x237] */
    c->eip = 0x46a73au; recomp_jump(c, 0x46a740u); return;
}

void fn_0046a740(X86 *RECOMP_CTX c) {
    {   /* 0046a740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a740u; recomp_jump(c, 0x46a741u); return;
}

void fn_0046a741(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a741 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a741u; recomp_jump(c, 0x46a744u); return;
}

void fn_0046a744(X86 *RECOMP_CTX c) {
    {   /* 0046a744 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a744u; recomp_jump(c, 0x46a745u); return;
}

void fn_0046a745(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a745 MOV ECX,ESI */
    c->eip = 0x46a745u; recomp_jump(c, 0x46a747u); return;
}

void fn_0046a747(X86 *RECOMP_CTX c) {
    {   /* 0046a747 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a74cu);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a747u; recomp_jump(c, 0x46a74cu); return;
}

void fn_0046a74c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a74c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a74cu; recomp_jump(c, 0x46a74fu); return;
}

void fn_0046a74f(X86 *RECOMP_CTX c) {
    {   /* 0046a74f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a755u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a74fu; recomp_jump(c, 0x46a755u); return;
}

void fn_0046a755(X86 *RECOMP_CTX c) {
    {   /* 0046a755 PUSH 0x89f018 */
        uint32_t v_ = 0x89f018u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a755u; recomp_jump(c, 0x46a75au); return;
}

void fn_0046a75a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a75a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a75au; recomp_jump(c, 0x46a75du); return;
}

void fn_0046a75d(X86 *RECOMP_CTX c) {
    {   /* 0046a75d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a763u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a75du; recomp_jump(c, 0x46a763u); return;
}

void fn_0046a763(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1dcu);  /* 0046a763 LEA EAX,dword ptr [ESI + 0x1dc] */
    c->eip = 0x46a763u; recomp_jump(c, 0x46a769u); return;
}

void fn_0046a769(X86 *RECOMP_CTX c) {
    {   /* 0046a769 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a769u; recomp_jump(c, 0x46a76au); return;
}

void fn_0046a76a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0046a76a LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a76au; recomp_jump(c, 0x46a76du); return;
}

void fn_0046a76d(X86 *RECOMP_CTX c) {
    {   /* 0046a76d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a76du; recomp_jump(c, 0x46a76eu); return;
}

void fn_0046a76e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a76e MOV ECX,ESI */
    c->eip = 0x46a76eu; recomp_jump(c, 0x46a770u); return;
}

void fn_0046a770(X86 *RECOMP_CTX c) {
    {   /* 0046a770 CALL 0x466240 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a775u);
        recomp_call(c, 0x466240u);
    }
    c->eip = 0x46a770u; recomp_jump(c, 0x46a775u); return;
}

void fn_0046a775(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a775 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a775u; recomp_jump(c, 0x46a778u); return;
}

void fn_0046a778(X86 *RECOMP_CTX c) {
    {   /* 0046a778 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a77eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a778u; recomp_jump(c, 0x46a77eu); return;
}

void fn_0046a77e(X86 *RECOMP_CTX c) {
    {   /* 0046a77e PUSH 0x89f004 */
        uint32_t v_ = 0x89f004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a77eu; recomp_jump(c, 0x46a783u); return;
}

void fn_0046a783(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a783 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a783u; recomp_jump(c, 0x46a786u); return;
}

void fn_0046a786(X86 *RECOMP_CTX c) {
    {   /* 0046a786 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a78cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a786u; recomp_jump(c, 0x46a78cu); return;
}

void fn_0046a78c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x500u);  /* 0046a78c LEA EAX,dword ptr [ESI + 0x500] */
    c->eip = 0x46a78cu; recomp_jump(c, 0x46a792u); return;
}

void fn_0046a792(X86 *RECOMP_CTX c) {
    {   /* 0046a792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a792u; recomp_jump(c, 0x46a793u); return;
}

void fn_0046a793(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a793 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a793u; recomp_jump(c, 0x46a796u); return;
}

void fn_0046a796(X86 *RECOMP_CTX c) {
    {   /* 0046a796 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a796u; recomp_jump(c, 0x46a797u); return;
}

void fn_0046a797(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0046a797 MOV ECX,ESI */
    c->eip = 0x46a797u; recomp_jump(c, 0x46a799u); return;
}

void fn_0046a799(X86 *RECOMP_CTX c) {
    {   /* 0046a799 CALL 0x466630 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a79eu);
        recomp_call(c, 0x466630u);
    }
    c->eip = 0x46a799u; recomp_jump(c, 0x46a79eu); return;
}

void fn_0046a79e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a79e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a79eu; recomp_jump(c, 0x46a7a1u); return;
}

void fn_0046a7a1(X86 *RECOMP_CTX c) {
    {   /* 0046a7a1 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a7a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a7a1u; recomp_jump(c, 0x46a7a7u); return;
}

void fn_0046a7a7(X86 *RECOMP_CTX c) {
    {   /* 0046a7a7 PUSH 0x89efec */
        uint32_t v_ = 0x89efecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x46a7a7u; recomp_jump(c, 0x46a7acu); return;
}

void fn_0046a7ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a7ac LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x46a7acu; recomp_jump(c, 0x46a7afu); return;
}

void fn_0046a7af(X86 *RECOMP_CTX c) {
    {   /* 0046a7af CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x46a7b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x46a7afu; recomp_jump(c, 0x46a7b5u); return;
}
