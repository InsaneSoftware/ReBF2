#include "x86.h"
#include "intrinsics.h"
void fn_00c2bafd(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc75118u);  /* 00c2bafd MOV ESI,dword ptr [0xc75118] */
    {   /* 00c2bb03 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74ad8u;  /* 00c2bb07 MOV ECX,0xc74ad8 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2bb0c MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2bb0f CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bb14u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2bb0fu; recomp_jump(c, 0xc2bb14u); return;
}
void fn_00c2bb14(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2bb14 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2bb17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bb18 CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bb1du);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2bb18u; recomp_jump(c, 0xc2bb1du); return;
}
void fn_00c2bb1d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2bb1d MOV EDI,EAX */
    {   /* 00c2bb1f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2bb21u; recomp_jump(c, 0xc2bb6du); return; }  /* 00c2bb21 JNE 0xc2bb6d */
    c->eip = 0xc2bb21u; recomp_jump(c, 0xc2bb23u); return;
}
void fn_00c2bb23(X86 *RECOMP_CTX c) {
    {   /* 00c2bb23 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2bb25u; recomp_jump(c, 0xc2bb2bu); return; }  /* 00c2bb25 JE 0xc2bb2b */
    c->eip = 0xc2bb25u; recomp_jump(c, 0xc2bb27u); return;
}
void fn_00c2bb27(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2bb27 MOV EDI,ESI */
    c->eip = 0xc2bb29u; recomp_jump(c, 0xc2bb6du); return;  /* 00c2bb29 JMP 0xc2bb6d */
}
void fn_00c2bb2b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2bb2b LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2bb2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bb2f CALL 0xc0b2d3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bb34u);
        recomp_call(c, 0xc0b2d3u);
    }
    c->eip = 0xc2bb2fu; recomp_jump(c, 0xc2bb34u); return;
}
void fn_00c2bb34(X86 *RECOMP_CTX c) {
    {   /* 00c2bb34 CMP EAX,-0x1 */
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
    {   /* 00c2bb37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2bb38u; recomp_jump(c, 0xc2bb56u); return; }  /* 00c2bb38 JNE 0xc2bb56 */
    c->eip = 0xc2bb38u; recomp_jump(c, 0xc2bb3au); return;
}
void fn_00c2bb3a(X86 *RECOMP_CTX c) {
    {   /* 00c2bb3a PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2bb3f LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2bb42 CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2bb48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2bb42u; recomp_jump(c, 0xc2bb48u); return;
}
void fn_00c2bb48(X86 *RECOMP_CTX c) {
    {   /* 00c2bb48 PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2bb4d LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2bb50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bb51 CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bb56u);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2bb56u); return;
    }
}
void fn_00c2bb56(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2bb56 MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2bb59 MOV ECX,EDI */
    wr32(0xc75118u, (uint32_t)(c->r[7]));  /* 00c2bb5b MOV dword ptr [0xc75118],EDI */
    {   /* 00c2bb61 CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bb66u);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2bb61u; recomp_jump(c, 0xc2bb66u); return;
}
void fn_00c2bb66(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2bb66 MOV ECX,EDI */
    {   /* 00c2bb68 CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bb6du);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2bb68u; recomp_jump(c, 0xc2bb6du); return;
}
void fn_00c2bb6d(X86 *RECOMP_CTX c) {
    {   /* 00c2bb6d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2bb71 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2bb74 CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bb79u);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2bb74u; recomp_jump(c, 0xc2bb79u); return;
}
void fn_00c2bb79(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2bb79 MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2bb7c MOV EAX,EDI */
    {   /* 00c2bb7e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2bb7f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2bb80 MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2bb87 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2bb88 RET */
}
void fn_00c2bb89(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f8d7u;  /* 00c2bb89 MOV EAX,0xc2f8d7 */
    {   /* 00c2bb8e CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bb93u);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2bb8eu; recomp_jump(c, 0xc2bb93u); return;
}
void fn_00c2bb93(X86 *RECOMP_CTX c) {
    {   /* 00c2bb93 SUB ESP,0x14 */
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
    {   /* 00c2bb96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bb97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bb98 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2bb9a LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2bb9d CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bba2u);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2bb9du; recomp_jump(c, 0xc2bba2u); return;
}
void fn_00c2bba2(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc7511cu);  /* 00c2bba2 MOV ESI,dword ptr [0xc7511c] */
    {   /* 00c2bba8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74ab0u;  /* 00c2bbac MOV ECX,0xc74ab0 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2bbb1 MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2bbb4 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bbb9u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2bbb4u; recomp_jump(c, 0xc2bbb9u); return;
}
void fn_00c2bbb9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2bbb9 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2bbbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bbbd CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bbc2u);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2bbbdu; recomp_jump(c, 0xc2bbc2u); return;
}
void fn_00c2bbc2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2bbc2 MOV EDI,EAX */
    {   /* 00c2bbc4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2bbc6u; recomp_jump(c, 0xc2bc12u); return; }  /* 00c2bbc6 JNE 0xc2bc12 */
    c->eip = 0xc2bbc6u; recomp_jump(c, 0xc2bbc8u); return;
}
void fn_00c2bbc8(X86 *RECOMP_CTX c) {
    {   /* 00c2bbc8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2bbcau; recomp_jump(c, 0xc2bbd0u); return; }  /* 00c2bbca JE 0xc2bbd0 */
    c->eip = 0xc2bbcau; recomp_jump(c, 0xc2bbccu); return;
}
void fn_00c2bbcc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2bbcc MOV EDI,ESI */
    c->eip = 0xc2bbceu; recomp_jump(c, 0xc2bc12u); return;  /* 00c2bbce JMP 0xc2bc12 */
}
void fn_00c2bbd0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2bbd0 LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2bbd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bbd4 CALL 0xc0b720 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bbd9u);
        recomp_call(c, 0xc0b720u);
    }
    c->eip = 0xc2bbd4u; recomp_jump(c, 0xc2bbd9u); return;
}
void fn_00c2bbd9(X86 *RECOMP_CTX c) {
    {   /* 00c2bbd9 CMP EAX,-0x1 */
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
    {   /* 00c2bbdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2bbddu; recomp_jump(c, 0xc2bbfbu); return; }  /* 00c2bbdd JNE 0xc2bbfb */
    c->eip = 0xc2bbddu; recomp_jump(c, 0xc2bbdfu); return;
}
void fn_00c2bbdf(X86 *RECOMP_CTX c) {
    {   /* 00c2bbdf PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2bbe4 LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2bbe7 CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2bbedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2bbe7u; recomp_jump(c, 0xc2bbedu); return;
}
void fn_00c2bbed(X86 *RECOMP_CTX c) {
    {   /* 00c2bbed PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2bbf2 LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2bbf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bbf6 CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bbfbu);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2bbfbu); return;
    }
}
void fn_00c2bbfb(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2bbfb MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2bbfe MOV ECX,EDI */
    wr32(0xc7511cu, (uint32_t)(c->r[7]));  /* 00c2bc00 MOV dword ptr [0xc7511c],EDI */
    {   /* 00c2bc06 CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bc0bu);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2bc06u; recomp_jump(c, 0xc2bc0bu); return;
}
void fn_00c2bc0b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2bc0b MOV ECX,EDI */
    {   /* 00c2bc0d CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bc12u);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2bc0du; recomp_jump(c, 0xc2bc12u); return;
}
void fn_00c2bc12(X86 *RECOMP_CTX c) {
    {   /* 00c2bc12 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2bc16 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2bc19 CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bc1eu);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2bc19u; recomp_jump(c, 0xc2bc1eu); return;
}
void fn_00c2bc1e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2bc1e MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2bc21 MOV EAX,EDI */
    {   /* 00c2bc23 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2bc24 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2bc25 MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2bc2c LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2bc2d RET */
}
void fn_00c2bc2e(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f8d7u;  /* 00c2bc2e MOV EAX,0xc2f8d7 */
    {   /* 00c2bc33 CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bc38u);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2bc33u; recomp_jump(c, 0xc2bc38u); return;
}
void fn_00c2bc38(X86 *RECOMP_CTX c) {
    {   /* 00c2bc38 SUB ESP,0x14 */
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
    {   /* 00c2bc3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bc3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bc3d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2bc3f LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2bc42 CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bc47u);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2bc42u; recomp_jump(c, 0xc2bc47u); return;
}
void fn_00c2bc47(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc75120u);  /* 00c2bc47 MOV ESI,dword ptr [0xc75120] */
    {   /* 00c2bc4d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74a84u;  /* 00c2bc51 MOV ECX,0xc74a84 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2bc56 MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2bc59 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bc5eu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2bc59u; recomp_jump(c, 0xc2bc5eu); return;
}
void fn_00c2bc5e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2bc5e MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2bc61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bc62 CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bc67u);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2bc62u; recomp_jump(c, 0xc2bc67u); return;
}
void fn_00c2bc67(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2bc67 MOV EDI,EAX */
    {   /* 00c2bc69 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2bc6bu; recomp_jump(c, 0xc2bcb7u); return; }  /* 00c2bc6b JNE 0xc2bcb7 */
    c->eip = 0xc2bc6bu; recomp_jump(c, 0xc2bc6du); return;
}
void fn_00c2bc6d(X86 *RECOMP_CTX c) {
    {   /* 00c2bc6d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2bc6fu; recomp_jump(c, 0xc2bc75u); return; }  /* 00c2bc6f JE 0xc2bc75 */
    c->eip = 0xc2bc6fu; recomp_jump(c, 0xc2bc71u); return;
}
void fn_00c2bc71(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2bc71 MOV EDI,ESI */
    c->eip = 0xc2bc73u; recomp_jump(c, 0xc2bcb7u); return;  /* 00c2bc73 JMP 0xc2bcb7 */
}
void fn_00c2bc75(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2bc75 LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2bc78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bc79 CALL 0xc0b7e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bc7eu);
        recomp_call(c, 0xc0b7e4u);
    }
    c->eip = 0xc2bc79u; recomp_jump(c, 0xc2bc7eu); return;
}
void fn_00c2bc7e(X86 *RECOMP_CTX c) {
    {   /* 00c2bc7e CMP EAX,-0x1 */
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
    {   /* 00c2bc81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2bc82u; recomp_jump(c, 0xc2bca0u); return; }  /* 00c2bc82 JNE 0xc2bca0 */
    c->eip = 0xc2bc82u; recomp_jump(c, 0xc2bc84u); return;
}
void fn_00c2bc84(X86 *RECOMP_CTX c) {
    {   /* 00c2bc84 PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2bc89 LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2bc8c CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2bc92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2bc8cu; recomp_jump(c, 0xc2bc92u); return;
}
void fn_00c2bc92(X86 *RECOMP_CTX c) {
    {   /* 00c2bc92 PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2bc97 LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2bc9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bc9b CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bca0u);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2bca0u); return;
    }
}
void fn_00c2bca0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2bca0 MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2bca3 MOV ECX,EDI */
    wr32(0xc75120u, (uint32_t)(c->r[7]));  /* 00c2bca5 MOV dword ptr [0xc75120],EDI */
    {   /* 00c2bcab CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bcb0u);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2bcabu; recomp_jump(c, 0xc2bcb0u); return;
}
void fn_00c2bcb0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2bcb0 MOV ECX,EDI */
    {   /* 00c2bcb2 CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bcb7u);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2bcb2u; recomp_jump(c, 0xc2bcb7u); return;
}
void fn_00c2bcb7(X86 *RECOMP_CTX c) {
    {   /* 00c2bcb7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2bcbb LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2bcbe CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bcc3u);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2bcbeu; recomp_jump(c, 0xc2bcc3u); return;
}
void fn_00c2bcc3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2bcc3 MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2bcc6 MOV EAX,EDI */
    {   /* 00c2bcc8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2bcc9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2bcca MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2bcd1 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2bcd2 RET */
}
void fn_00c2bcd3(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f8d7u;  /* 00c2bcd3 MOV EAX,0xc2f8d7 */
    {   /* 00c2bcd8 CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bcddu);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2bcd8u; recomp_jump(c, 0xc2bcddu); return;
}
void fn_00c2bcdd(X86 *RECOMP_CTX c) {
    {   /* 00c2bcdd SUB ESP,0x14 */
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
    {   /* 00c2bce0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bce1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bce2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2bce4 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2bce7 CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bcecu);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2bce7u; recomp_jump(c, 0xc2bcecu); return;
}
void fn_00c2bcec(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc75124u);  /* 00c2bcec MOV ESI,dword ptr [0xc75124] */
    {   /* 00c2bcf2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74aacu;  /* 00c2bcf6 MOV ECX,0xc74aac */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2bcfb MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2bcfe CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bd03u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2bcfeu; recomp_jump(c, 0xc2bd03u); return;
}
void fn_00c2bd03(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2bd03 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2bd06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bd07 CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bd0cu);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2bd07u; recomp_jump(c, 0xc2bd0cu); return;
}
void fn_00c2bd0c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2bd0c MOV EDI,EAX */
    {   /* 00c2bd0e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2bd10u; recomp_jump(c, 0xc2bd5cu); return; }  /* 00c2bd10 JNE 0xc2bd5c */
    c->eip = 0xc2bd10u; recomp_jump(c, 0xc2bd12u); return;
}
void fn_00c2bd12(X86 *RECOMP_CTX c) {
    {   /* 00c2bd12 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2bd14u; recomp_jump(c, 0xc2bd1au); return; }  /* 00c2bd14 JE 0xc2bd1a */
    c->eip = 0xc2bd14u; recomp_jump(c, 0xc2bd16u); return;
}
void fn_00c2bd16(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2bd16 MOV EDI,ESI */
    c->eip = 0xc2bd18u; recomp_jump(c, 0xc2bd5cu); return;  /* 00c2bd18 JMP 0xc2bd5c */
}
void fn_00c2bd1a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2bd1a LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2bd1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bd1e CALL 0xc0bc88 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bd23u);
        recomp_call(c, 0xc0bc88u);
    }
    c->eip = 0xc2bd1eu; recomp_jump(c, 0xc2bd23u); return;
}
void fn_00c2bd23(X86 *RECOMP_CTX c) {
    {   /* 00c2bd23 CMP EAX,-0x1 */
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
    {   /* 00c2bd26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2bd27u; recomp_jump(c, 0xc2bd45u); return; }  /* 00c2bd27 JNE 0xc2bd45 */
    c->eip = 0xc2bd27u; recomp_jump(c, 0xc2bd29u); return;
}
void fn_00c2bd29(X86 *RECOMP_CTX c) {
    {   /* 00c2bd29 PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2bd2e LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2bd31 CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2bd37u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2bd31u; recomp_jump(c, 0xc2bd37u); return;
}
void fn_00c2bd37(X86 *RECOMP_CTX c) {
    {   /* 00c2bd37 PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2bd3c LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2bd3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bd40 CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bd45u);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2bd45u); return;
    }
}
void fn_00c2bd45(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2bd45 MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2bd48 MOV ECX,EDI */
    wr32(0xc75124u, (uint32_t)(c->r[7]));  /* 00c2bd4a MOV dword ptr [0xc75124],EDI */
    {   /* 00c2bd50 CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bd55u);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2bd50u; recomp_jump(c, 0xc2bd55u); return;
}
void fn_00c2bd55(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2bd55 MOV ECX,EDI */
    {   /* 00c2bd57 CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bd5cu);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2bd57u; recomp_jump(c, 0xc2bd5cu); return;
}
void fn_00c2bd5c(X86 *RECOMP_CTX c) {
    {   /* 00c2bd5c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2bd60 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2bd63 CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bd68u);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2bd63u; recomp_jump(c, 0xc2bd68u); return;
}
void fn_00c2bd68(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2bd68 MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2bd6b MOV EAX,EDI */
    {   /* 00c2bd6d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2bd6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2bd6f MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2bd76 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2bd77 RET */
}
void fn_00c2bd78(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f8d7u;  /* 00c2bd78 MOV EAX,0xc2f8d7 */
    {   /* 00c2bd7d CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bd82u);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2bd7du; recomp_jump(c, 0xc2bd82u); return;
}
void fn_00c2bd82(X86 *RECOMP_CTX c) {
    {   /* 00c2bd82 SUB ESP,0x14 */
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
    {   /* 00c2bd85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bd86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bd87 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2bd89 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2bd8c CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bd91u);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2bd8cu; recomp_jump(c, 0xc2bd91u); return;
}
void fn_00c2bd91(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc75128u);  /* 00c2bd91 MOV ESI,dword ptr [0xc75128] */
    {   /* 00c2bd97 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74a98u;  /* 00c2bd9b MOV ECX,0xc74a98 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2bda0 MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2bda3 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bda8u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2bda3u; recomp_jump(c, 0xc2bda8u); return;
}
void fn_00c2bda8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2bda8 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2bdab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bdac CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bdb1u);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2bdacu; recomp_jump(c, 0xc2bdb1u); return;
}
void fn_00c2bdb1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2bdb1 MOV EDI,EAX */
    {   /* 00c2bdb3 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2bdb5u; recomp_jump(c, 0xc2be01u); return; }  /* 00c2bdb5 JNE 0xc2be01 */
    c->eip = 0xc2bdb5u; recomp_jump(c, 0xc2bdb7u); return;
}
void fn_00c2bdb7(X86 *RECOMP_CTX c) {
    {   /* 00c2bdb7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2bdb9u; recomp_jump(c, 0xc2bdbfu); return; }  /* 00c2bdb9 JE 0xc2bdbf */
    c->eip = 0xc2bdb9u; recomp_jump(c, 0xc2bdbbu); return;
}
void fn_00c2bdbb(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2bdbb MOV EDI,ESI */
    c->eip = 0xc2bdbdu; recomp_jump(c, 0xc2be01u); return;  /* 00c2bdbd JMP 0xc2be01 */
}
void fn_00c2bdbf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2bdbf LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2bdc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bdc3 CALL 0xc0bfb5 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bdc8u);
        recomp_call(c, 0xc0bfb5u);
    }
    c->eip = 0xc2bdc3u; recomp_jump(c, 0xc2bdc8u); return;
}
void fn_00c2bdc8(X86 *RECOMP_CTX c) {
    {   /* 00c2bdc8 CMP EAX,-0x1 */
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
    {   /* 00c2bdcb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2bdccu; recomp_jump(c, 0xc2bdeau); return; }  /* 00c2bdcc JNE 0xc2bdea */
    c->eip = 0xc2bdccu; recomp_jump(c, 0xc2bdceu); return;
}
void fn_00c2bdce(X86 *RECOMP_CTX c) {
    {   /* 00c2bdce PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2bdd3 LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2bdd6 CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2bddcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2bdd6u; recomp_jump(c, 0xc2bddcu); return;
}
void fn_00c2bddc(X86 *RECOMP_CTX c) {
    {   /* 00c2bddc PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2bde1 LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2bde4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bde5 CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bdeau);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2bdeau); return;
    }
}
void fn_00c2bdea(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2bdea MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2bded MOV ECX,EDI */
    wr32(0xc75128u, (uint32_t)(c->r[7]));  /* 00c2bdef MOV dword ptr [0xc75128],EDI */
    {   /* 00c2bdf5 CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bdfau);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2bdf5u; recomp_jump(c, 0xc2bdfau); return;
}
void fn_00c2bdfa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2bdfa MOV ECX,EDI */
    {   /* 00c2bdfc CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2be01u);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2bdfcu; recomp_jump(c, 0xc2be01u); return;
}
void fn_00c2be01(X86 *RECOMP_CTX c) {
    {   /* 00c2be01 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2be05 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2be08 CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2be0du);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2be08u; recomp_jump(c, 0xc2be0du); return;
}
void fn_00c2be0d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2be0d MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2be10 MOV EAX,EDI */
    {   /* 00c2be12 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2be13 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2be14 MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2be1b LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2be1c RET */
}
void fn_00c2be1d(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f8d7u;  /* 00c2be1d MOV EAX,0xc2f8d7 */
    {   /* 00c2be22 CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2be27u);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2be22u; recomp_jump(c, 0xc2be27u); return;
}
void fn_00c2be27(X86 *RECOMP_CTX c) {
    {   /* 00c2be27 SUB ESP,0x14 */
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
    {   /* 00c2be2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2be2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2be2c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2be2e LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2be31 CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2be36u);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2be31u; recomp_jump(c, 0xc2be36u); return;
}
void fn_00c2be36(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc7512cu);  /* 00c2be36 MOV ESI,dword ptr [0xc7512c] */
    {   /* 00c2be3c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74ac4u;  /* 00c2be40 MOV ECX,0xc74ac4 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2be45 MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2be48 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2be4du);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2be48u; recomp_jump(c, 0xc2be4du); return;
}
void fn_00c2be4d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2be4d MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2be50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2be51 CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2be56u);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2be51u; recomp_jump(c, 0xc2be56u); return;
}
void fn_00c2be56(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2be56 MOV EDI,EAX */
    {   /* 00c2be58 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2be5au; recomp_jump(c, 0xc2bea6u); return; }  /* 00c2be5a JNE 0xc2bea6 */
    c->eip = 0xc2be5au; recomp_jump(c, 0xc2be5cu); return;
}
void fn_00c2be5c(X86 *RECOMP_CTX c) {
    {   /* 00c2be5c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2be5eu; recomp_jump(c, 0xc2be64u); return; }  /* 00c2be5e JE 0xc2be64 */
    c->eip = 0xc2be5eu; recomp_jump(c, 0xc2be60u); return;
}
void fn_00c2be60(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2be60 MOV EDI,ESI */
    c->eip = 0xc2be62u; recomp_jump(c, 0xc2bea6u); return;  /* 00c2be62 JMP 0xc2bea6 */
}
void fn_00c2be64(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2be64 LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2be67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2be68 CALL 0xc0b37d */
        c->r[4] -= 4; wr32(c->r[4], 0xc2be6du);
        recomp_call(c, 0xc0b37du);
    }
    c->eip = 0xc2be68u; recomp_jump(c, 0xc2be6du); return;
}
void fn_00c2be6d(X86 *RECOMP_CTX c) {
    {   /* 00c2be6d CMP EAX,-0x1 */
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
    {   /* 00c2be70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2be71u; recomp_jump(c, 0xc2be8fu); return; }  /* 00c2be71 JNE 0xc2be8f */
    c->eip = 0xc2be71u; recomp_jump(c, 0xc2be73u); return;
}
void fn_00c2be73(X86 *RECOMP_CTX c) {
    {   /* 00c2be73 PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2be78 LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2be7b CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2be81u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2be7bu; recomp_jump(c, 0xc2be81u); return;
}
void fn_00c2be81(X86 *RECOMP_CTX c) {
    {   /* 00c2be81 PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2be86 LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2be89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2be8a CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2be8fu);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2be8fu); return;
    }
}
void fn_00c2be8f(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2be8f MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2be92 MOV ECX,EDI */
    wr32(0xc7512cu, (uint32_t)(c->r[7]));  /* 00c2be94 MOV dword ptr [0xc7512c],EDI */
    {   /* 00c2be9a CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2be9fu);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2be9au; recomp_jump(c, 0xc2be9fu); return;
}
void fn_00c2be9f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2be9f MOV ECX,EDI */
    {   /* 00c2bea1 CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bea6u);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2bea1u; recomp_jump(c, 0xc2bea6u); return;
}
void fn_00c2bea6(X86 *RECOMP_CTX c) {
    {   /* 00c2bea6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2beaa LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2bead CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2beb2u);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2beadu; recomp_jump(c, 0xc2beb2u); return;
}
void fn_00c2beb2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2beb2 MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2beb5 MOV EAX,EDI */
    {   /* 00c2beb7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2beb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2beb9 MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2bec0 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2bec1 RET */
}
void fn_00c2bec2(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f8d7u;  /* 00c2bec2 MOV EAX,0xc2f8d7 */
    {   /* 00c2bec7 CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2beccu);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2bec7u; recomp_jump(c, 0xc2beccu); return;
}
void fn_00c2becc(X86 *RECOMP_CTX c) {
    {   /* 00c2becc SUB ESP,0x14 */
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
    {   /* 00c2becf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bed0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bed1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2bed3 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2bed6 CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bedbu);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2bed6u; recomp_jump(c, 0xc2bedbu); return;
}
void fn_00c2bedb(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc75130u);  /* 00c2bedb MOV ESI,dword ptr [0xc75130] */
    {   /* 00c2bee1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74a78u;  /* 00c2bee5 MOV ECX,0xc74a78 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2beea MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2beed CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bef2u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2beedu; recomp_jump(c, 0xc2bef2u); return;
}
void fn_00c2bef2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2bef2 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2bef5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bef6 CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2befbu);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2bef6u; recomp_jump(c, 0xc2befbu); return;
}
void fn_00c2befb(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2befb MOV EDI,EAX */
    {   /* 00c2befd TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2beffu; recomp_jump(c, 0xc2bf4bu); return; }  /* 00c2beff JNE 0xc2bf4b */
    c->eip = 0xc2beffu; recomp_jump(c, 0xc2bf01u); return;
}
void fn_00c2bf01(X86 *RECOMP_CTX c) {
    {   /* 00c2bf01 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2bf03u; recomp_jump(c, 0xc2bf09u); return; }  /* 00c2bf03 JE 0xc2bf09 */
    c->eip = 0xc2bf03u; recomp_jump(c, 0xc2bf05u); return;
}
void fn_00c2bf05(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2bf05 MOV EDI,ESI */
    c->eip = 0xc2bf07u; recomp_jump(c, 0xc2bf4bu); return;  /* 00c2bf07 JMP 0xc2bf4b */
}
void fn_00c2bf09(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2bf09 LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2bf0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bf0d CALL 0xc0ba02 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bf12u);
        recomp_call(c, 0xc0ba02u);
    }
    c->eip = 0xc2bf0du; recomp_jump(c, 0xc2bf12u); return;
}
void fn_00c2bf12(X86 *RECOMP_CTX c) {
    {   /* 00c2bf12 CMP EAX,-0x1 */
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
    {   /* 00c2bf15 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2bf16u; recomp_jump(c, 0xc2bf34u); return; }  /* 00c2bf16 JNE 0xc2bf34 */
    c->eip = 0xc2bf16u; recomp_jump(c, 0xc2bf18u); return;
}
void fn_00c2bf18(X86 *RECOMP_CTX c) {
    {   /* 00c2bf18 PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2bf1d LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2bf20 CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2bf26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2bf20u; recomp_jump(c, 0xc2bf26u); return;
}
void fn_00c2bf26(X86 *RECOMP_CTX c) {
    {   /* 00c2bf26 PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2bf2b LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2bf2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bf2f CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bf34u);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2bf34u); return;
    }
}
void fn_00c2bf34(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2bf34 MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2bf37 MOV ECX,EDI */
    wr32(0xc75130u, (uint32_t)(c->r[7]));  /* 00c2bf39 MOV dword ptr [0xc75130],EDI */
    {   /* 00c2bf3f CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bf44u);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2bf3fu; recomp_jump(c, 0xc2bf44u); return;
}
void fn_00c2bf44(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2bf44 MOV ECX,EDI */
    {   /* 00c2bf46 CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bf4bu);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2bf46u; recomp_jump(c, 0xc2bf4bu); return;
}
void fn_00c2bf4b(X86 *RECOMP_CTX c) {
    {   /* 00c2bf4b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2bf4f LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2bf52 CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bf57u);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2bf52u; recomp_jump(c, 0xc2bf57u); return;
}
void fn_00c2bf57(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2bf57 MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2bf5a MOV EAX,EDI */
    {   /* 00c2bf5c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2bf5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2bf5e MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2bf65 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2bf66 RET */
}
void fn_00c2bf67(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f8d7u;  /* 00c2bf67 MOV EAX,0xc2f8d7 */
    {   /* 00c2bf6c CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bf71u);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2bf6cu; recomp_jump(c, 0xc2bf71u); return;
}
void fn_00c2bf71(X86 *RECOMP_CTX c) {
    {   /* 00c2bf71 SUB ESP,0x14 */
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
    {   /* 00c2bf74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bf75 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bf76 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2bf78 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2bf7b CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bf80u);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2bf7bu; recomp_jump(c, 0xc2bf80u); return;
}
void fn_00c2bf80(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc75134u);  /* 00c2bf80 MOV ESI,dword ptr [0xc75134] */
    {   /* 00c2bf86 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74aa8u;  /* 00c2bf8a MOV ECX,0xc74aa8 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2bf8f MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2bf92 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bf97u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2bf92u; recomp_jump(c, 0xc2bf97u); return;
}
void fn_00c2bf97(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2bf97 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2bf9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bf9b CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bfa0u);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2bf9bu; recomp_jump(c, 0xc2bfa0u); return;
}
void fn_00c2bfa0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2bfa0 MOV EDI,EAX */
    {   /* 00c2bfa2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2bfa4u; recomp_jump(c, 0xc2bff0u); return; }  /* 00c2bfa4 JNE 0xc2bff0 */
    c->eip = 0xc2bfa4u; recomp_jump(c, 0xc2bfa6u); return;
}
void fn_00c2bfa6(X86 *RECOMP_CTX c) {
    {   /* 00c2bfa6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2bfa8u; recomp_jump(c, 0xc2bfaeu); return; }  /* 00c2bfa8 JE 0xc2bfae */
    c->eip = 0xc2bfa8u; recomp_jump(c, 0xc2bfaau); return;
}
void fn_00c2bfaa(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2bfaa MOV EDI,ESI */
    c->eip = 0xc2bfacu; recomp_jump(c, 0xc2bff0u); return;  /* 00c2bfac JMP 0xc2bff0 */
}
void fn_00c2bfae(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2bfae LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2bfb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bfb2 CALL 0xc0bac6 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bfb7u);
        recomp_call(c, 0xc0bac6u);
    }
    c->eip = 0xc2bfb2u; recomp_jump(c, 0xc2bfb7u); return;
}
void fn_00c2bfb7(X86 *RECOMP_CTX c) {
    {   /* 00c2bfb7 CMP EAX,-0x1 */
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
    {   /* 00c2bfba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2bfbbu; recomp_jump(c, 0xc2bfd9u); return; }  /* 00c2bfbb JNE 0xc2bfd9 */
    c->eip = 0xc2bfbbu; recomp_jump(c, 0xc2bfbdu); return;
}
void fn_00c2bfbd(X86 *RECOMP_CTX c) {
    {   /* 00c2bfbd PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2bfc2 LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2bfc5 CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2bfcbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2bfc5u; recomp_jump(c, 0xc2bfcbu); return;
}
void fn_00c2bfcb(X86 *RECOMP_CTX c) {
    {   /* 00c2bfcb PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2bfd0 LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2bfd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2bfd4 CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bfd9u);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2bfd9u); return;
    }
}
void fn_00c2bfd9(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2bfd9 MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2bfdc MOV ECX,EDI */
    wr32(0xc75134u, (uint32_t)(c->r[7]));  /* 00c2bfde MOV dword ptr [0xc75134],EDI */
    {   /* 00c2bfe4 CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bfe9u);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2bfe4u; recomp_jump(c, 0xc2bfe9u); return;
}
void fn_00c2bfe9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2bfe9 MOV ECX,EDI */
    {   /* 00c2bfeb CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bff0u);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2bfebu; recomp_jump(c, 0xc2bff0u); return;
}
void fn_00c2bff0(X86 *RECOMP_CTX c) {
    {   /* 00c2bff0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2bff4 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2bff7 CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2bffcu);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2bff7u; recomp_jump(c, 0xc2bffcu); return;
}
void fn_00c2bffc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2bffc MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2bfff MOV EAX,EDI */
    {   /* 00c2c001 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2c002 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2c003 MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2c00a LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2c00b RET */
}
void fn_00c2c00c(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f8d7u;  /* 00c2c00c MOV EAX,0xc2f8d7 */
    {   /* 00c2c011 CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c016u);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2c011u; recomp_jump(c, 0xc2c016u); return;
}
void fn_00c2c016(X86 *RECOMP_CTX c) {
    {   /* 00c2c016 SUB ESP,0x14 */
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
    {   /* 00c2c019 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c01a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c01b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2c01d LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2c020 CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c025u);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2c020u; recomp_jump(c, 0xc2c025u); return;
}
void fn_00c2c025(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc75138u);  /* 00c2c025 MOV ESI,dword ptr [0xc75138] */
    {   /* 00c2c02b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74aa4u;  /* 00c2c02f MOV ECX,0xc74aa4 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2c034 MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2c037 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c03cu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c037u; recomp_jump(c, 0xc2c03cu); return;
}
void fn_00c2c03c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2c03c MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2c03f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c040 CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c045u);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2c040u; recomp_jump(c, 0xc2c045u); return;
}
void fn_00c2c045(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2c045 MOV EDI,EAX */
    {   /* 00c2c047 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2c049u; recomp_jump(c, 0xc2c095u); return; }  /* 00c2c049 JNE 0xc2c095 */
    c->eip = 0xc2c049u; recomp_jump(c, 0xc2c04bu); return;
}
void fn_00c2c04b(X86 *RECOMP_CTX c) {
    {   /* 00c2c04b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2c04du; recomp_jump(c, 0xc2c053u); return; }  /* 00c2c04d JE 0xc2c053 */
    c->eip = 0xc2c04du; recomp_jump(c, 0xc2c04fu); return;
}
void fn_00c2c04f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2c04f MOV EDI,ESI */
    c->eip = 0xc2c051u; recomp_jump(c, 0xc2c095u); return;  /* 00c2c051 JMP 0xc2c095 */
}
void fn_00c2c053(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2c053 LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2c056 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c057 CALL 0xc0bd69 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c05cu);
        recomp_call(c, 0xc0bd69u);
    }
    c->eip = 0xc2c057u; recomp_jump(c, 0xc2c05cu); return;
}
void fn_00c2c05c(X86 *RECOMP_CTX c) {
    {   /* 00c2c05c CMP EAX,-0x1 */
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
    {   /* 00c2c05f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2c060u; recomp_jump(c, 0xc2c07eu); return; }  /* 00c2c060 JNE 0xc2c07e */
    c->eip = 0xc2c060u; recomp_jump(c, 0xc2c062u); return;
}
void fn_00c2c062(X86 *RECOMP_CTX c) {
    {   /* 00c2c062 PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2c067 LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2c06a CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2c070u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2c06au; recomp_jump(c, 0xc2c070u); return;
}
void fn_00c2c070(X86 *RECOMP_CTX c) {
    {   /* 00c2c070 PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2c075 LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2c078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c079 CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c07eu);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2c07eu); return;
    }
}
void fn_00c2c07e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2c07e MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2c081 MOV ECX,EDI */
    wr32(0xc75138u, (uint32_t)(c->r[7]));  /* 00c2c083 MOV dword ptr [0xc75138],EDI */
    {   /* 00c2c089 CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c08eu);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2c089u; recomp_jump(c, 0xc2c08eu); return;
}
void fn_00c2c08e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2c08e MOV ECX,EDI */
    {   /* 00c2c090 CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c095u);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2c090u; recomp_jump(c, 0xc2c095u); return;
}
void fn_00c2c095(X86 *RECOMP_CTX c) {
    {   /* 00c2c095 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2c099 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2c09c CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c0a1u);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2c09cu; recomp_jump(c, 0xc2c0a1u); return;
}
void fn_00c2c0a1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2c0a1 MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2c0a4 MOV EAX,EDI */
    {   /* 00c2c0a6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2c0a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2c0a8 MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2c0af LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2c0b0 RET */
}
void fn_00c2c0b1(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f8d7u;  /* 00c2c0b1 MOV EAX,0xc2f8d7 */
    {   /* 00c2c0b6 CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c0bbu);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2c0b6u; recomp_jump(c, 0xc2c0bbu); return;
}
void fn_00c2c0bb(X86 *RECOMP_CTX c) {
    {   /* 00c2c0bb SUB ESP,0x14 */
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
    {   /* 00c2c0be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c0bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c0c0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2c0c2 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2c0c5 CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c0cau);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2c0c5u; recomp_jump(c, 0xc2c0cau); return;
}
void fn_00c2c0ca(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc7513cu);  /* 00c2c0ca MOV ESI,dword ptr [0xc7513c] */
    {   /* 00c2c0d0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74ac8u;  /* 00c2c0d4 MOV ECX,0xc74ac8 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2c0d9 MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2c0dc CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c0e1u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c0dcu; recomp_jump(c, 0xc2c0e1u); return;
}
void fn_00c2c0e1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2c0e1 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2c0e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c0e5 CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c0eau);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2c0e5u; recomp_jump(c, 0xc2c0eau); return;
}
void fn_00c2c0ea(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2c0ea MOV EDI,EAX */
    {   /* 00c2c0ec TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2c0eeu; recomp_jump(c, 0xc2c13au); return; }  /* 00c2c0ee JNE 0xc2c13a */
    c->eip = 0xc2c0eeu; recomp_jump(c, 0xc2c0f0u); return;
}
void fn_00c2c0f0(X86 *RECOMP_CTX c) {
    {   /* 00c2c0f0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2c0f2u; recomp_jump(c, 0xc2c0f8u); return; }  /* 00c2c0f2 JE 0xc2c0f8 */
    c->eip = 0xc2c0f2u; recomp_jump(c, 0xc2c0f4u); return;
}
void fn_00c2c0f4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2c0f4 MOV EDI,ESI */
    c->eip = 0xc2c0f6u; recomp_jump(c, 0xc2c13au); return;  /* 00c2c0f6 JMP 0xc2c13a */
}
void fn_00c2c0f8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2c0f8 LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2c0fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c0fc CALL 0xc278a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c101u);
        recomp_call(c, 0xc278a6u);
    }
    c->eip = 0xc2c0fcu; recomp_jump(c, 0xc2c101u); return;
}
void fn_00c2c101(X86 *RECOMP_CTX c) {
    {   /* 00c2c101 CMP EAX,-0x1 */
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
    {   /* 00c2c104 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2c105u; recomp_jump(c, 0xc2c123u); return; }  /* 00c2c105 JNE 0xc2c123 */
    c->eip = 0xc2c105u; recomp_jump(c, 0xc2c107u); return;
}
void fn_00c2c107(X86 *RECOMP_CTX c) {
    {   /* 00c2c107 PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2c10c LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2c10f CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2c115u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2c10fu; recomp_jump(c, 0xc2c115u); return;
}
void fn_00c2c115(X86 *RECOMP_CTX c) {
    {   /* 00c2c115 PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2c11a LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2c11d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c11e CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c123u);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2c123u); return;
    }
}
void fn_00c2c123(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2c123 MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2c126 MOV ECX,EDI */
    wr32(0xc7513cu, (uint32_t)(c->r[7]));  /* 00c2c128 MOV dword ptr [0xc7513c],EDI */
    {   /* 00c2c12e CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c133u);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2c12eu; recomp_jump(c, 0xc2c133u); return;
}
void fn_00c2c133(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2c133 MOV ECX,EDI */
    {   /* 00c2c135 CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c13au);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2c135u; recomp_jump(c, 0xc2c13au); return;
}
void fn_00c2c13a(X86 *RECOMP_CTX c) {
    {   /* 00c2c13a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2c13e LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2c141 CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c146u);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2c141u; recomp_jump(c, 0xc2c146u); return;
}
void fn_00c2c146(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2c146 MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2c149 MOV EAX,EDI */
    {   /* 00c2c14b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2c14c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2c14d MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2c154 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2c155 RET */
}
void fn_00c2c156(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f8d7u;  /* 00c2c156 MOV EAX,0xc2f8d7 */
    {   /* 00c2c15b CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c160u);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2c15bu; recomp_jump(c, 0xc2c160u); return;
}
void fn_00c2c160(X86 *RECOMP_CTX c) {
    {   /* 00c2c160 SUB ESP,0x14 */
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
    {   /* 00c2c163 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c164 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c165 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2c167 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2c16a CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c16fu);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2c16au; recomp_jump(c, 0xc2c16fu); return;
}
void fn_00c2c16f(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc75140u);  /* 00c2c16f MOV ESI,dword ptr [0xc75140] */
    {   /* 00c2c175 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74a80u;  /* 00c2c179 MOV ECX,0xc74a80 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2c17e MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2c181 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c186u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c181u; recomp_jump(c, 0xc2c186u); return;
}
void fn_00c2c186(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2c186 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2c189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c18a CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c18fu);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2c18au; recomp_jump(c, 0xc2c18fu); return;
}
void fn_00c2c18f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2c18f MOV EDI,EAX */
    {   /* 00c2c191 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2c193u; recomp_jump(c, 0xc2c1dfu); return; }  /* 00c2c193 JNE 0xc2c1df */
    c->eip = 0xc2c193u; recomp_jump(c, 0xc2c195u); return;
}
void fn_00c2c195(X86 *RECOMP_CTX c) {
    {   /* 00c2c195 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2c197u; recomp_jump(c, 0xc2c19du); return; }  /* 00c2c197 JE 0xc2c19d */
    c->eip = 0xc2c197u; recomp_jump(c, 0xc2c199u); return;
}
void fn_00c2c199(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2c199 MOV EDI,ESI */
    c->eip = 0xc2c19bu; recomp_jump(c, 0xc2c1dfu); return;  /* 00c2c19b JMP 0xc2c1df */
}
void fn_00c2c19d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2c19d LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2c1a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c1a1 CALL 0xc27988 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c1a6u);
        recomp_call(c, 0xc27988u);
    }
    c->eip = 0xc2c1a1u; recomp_jump(c, 0xc2c1a6u); return;
}
void fn_00c2c1a6(X86 *RECOMP_CTX c) {
    {   /* 00c2c1a6 CMP EAX,-0x1 */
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
    {   /* 00c2c1a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2c1aau; recomp_jump(c, 0xc2c1c8u); return; }  /* 00c2c1aa JNE 0xc2c1c8 */
    c->eip = 0xc2c1aau; recomp_jump(c, 0xc2c1acu); return;
}
void fn_00c2c1ac(X86 *RECOMP_CTX c) {
    {   /* 00c2c1ac PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2c1b1 LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2c1b4 CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2c1bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2c1b4u; recomp_jump(c, 0xc2c1bau); return;
}
void fn_00c2c1ba(X86 *RECOMP_CTX c) {
    {   /* 00c2c1ba PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2c1bf LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2c1c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c1c3 CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c1c8u);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2c1c8u); return;
    }
}
void fn_00c2c1c8(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2c1c8 MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2c1cb MOV ECX,EDI */
    wr32(0xc75140u, (uint32_t)(c->r[7]));  /* 00c2c1cd MOV dword ptr [0xc75140],EDI */
    {   /* 00c2c1d3 CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c1d8u);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2c1d3u; recomp_jump(c, 0xc2c1d8u); return;
}
void fn_00c2c1d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2c1d8 MOV ECX,EDI */
    {   /* 00c2c1da CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c1dfu);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2c1dau; recomp_jump(c, 0xc2c1dfu); return;
}
void fn_00c2c1df(X86 *RECOMP_CTX c) {
    {   /* 00c2c1df OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2c1e3 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2c1e6 CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c1ebu);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2c1e6u; recomp_jump(c, 0xc2c1ebu); return;
}
void fn_00c2c1eb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2c1eb MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2c1ee MOV EAX,EDI */
    {   /* 00c2c1f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2c1f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2c1f2 MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2c1f9 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2c1fa RET */
}
void fn_00c2c1fb(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f909u;  /* 00c2c1fb MOV EAX,0xc2f909 */
    {   /* 00c2c200 CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c205u);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2c200u; recomp_jump(c, 0xc2c205u); return;
}
void fn_00c2c205(X86 *RECOMP_CTX c) {
    {   /* 00c2c205 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c206 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00c2c207 MOV EAX,dword ptr [EBP + 0xc] */
    {   /* 00c2c20a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c20b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c20c AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2c20f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00c2c211 MOV dword ptr [EBP + -0x10],EAX */
    {   /* 00c2c214 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c215u; recomp_jump(c, 0xc2c264u); return; }  /* 00c2c215 JE 0xc2c264 */
    c->eip = 0xc2c215u; recomp_jump(c, 0xc2c217u); return;
}
void fn_00c2c217(X86 *RECOMP_CTX c) {
    {   /* 00c2c217 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c21au; recomp_jump(c, 0xc2c247u); return; }  /* 00c2c21a JNE 0xc2c247 */
    c->eip = 0xc2c21au; recomp_jump(c, 0xc2c21cu); return;
}
void fn_00c2c21c(X86 *RECOMP_CTX c) {
    {   /* 00c2c21c PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c21e CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c223u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c21eu; recomp_jump(c, 0xc2c223u); return;
}
void fn_00c2c223(X86 *RECOMP_CTX c) {
    {   /* 00c2c223 CMP EAX,EBX */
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
    {   /* 00c2c225 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c226u; recomp_jump(c, 0xc2c237u); return; }  /* 00c2c226 JE 0xc2c237 */
    c->eip = 0xc2c226u; recomp_jump(c, 0xc2c228u); return;
}
void fn_00c2c228(X86 *RECOMP_CTX c) {
    {   /* 00c2c228 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c229 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c22c MOV ECX,EAX */
    {   /* 00c2c22e CALL 0xc0429c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c233u);
        recomp_call(c, 0xc0429cu);
    }
    c->eip = 0xc2c22eu; recomp_jump(c, 0xc2c233u); return;
}
void fn_00c2c233(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c233 MOV ESI,EAX */
    c->eip = 0xc2c235u; recomp_jump(c, 0xc2c239u); return;  /* 00c2c235 JMP 0xc2c239 */
}
void fn_00c2c237(X86 *RECOMP_CTX c) {
    {   /* 00c2c237 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c237u; recomp_jump(c, 0xc2c239u); return;
}
void fn_00c2c239(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc7330cu;  /* 00c2c239 MOV ECX,0xc7330c */
    {   /* 00c2c23e CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c243u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c23eu; recomp_jump(c, 0xc2c243u); return;
}
void fn_00c2c243(X86 *RECOMP_CTX c) {
    {   /* 00c2c243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c244 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c245u; recomp_jump(c, 0xc2c25cu); return;  /* 00c2c245 JMP 0xc2c25c */
}
void fn_00c2c247(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc7330cu;  /* 00c2c247 MOV ECX,0xc7330c */
    {   /* 00c2c24c CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c251u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c24cu; recomp_jump(c, 0xc2c251u); return;
}
void fn_00c2c251(X86 *RECOMP_CTX c) {
    {   /* 00c2c251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c252 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c255 CALL 0xc01daf */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c25au);
        recomp_call(c, 0xc01dafu);
    }
    c->eip = 0xc2c255u; recomp_jump(c, 0xc2c25au); return;
}
void fn_00c2c25a(X86 *RECOMP_CTX c) {
    {   /* 00c2c25a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c25b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c25bu; recomp_jump(c, 0xc2c25cu); return;
}
void fn_00c2c25c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c25c MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c25f CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c264u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c25fu; recomp_jump(c, 0xc2c264u); return;
}
void fn_00c2c264(X86 *RECOMP_CTX c) {
    {   /* 00c2c264 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00c2c265 MOV EDI,dword ptr [EBP + 0xc] */
    {   /* 00c2c268 AND EDI,0x8 */
        uint32_t r_ = (c->r[7] & 0x8u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2c26bu; recomp_jump(c, 0xc2c2bau); return; }  /* 00c2c26b JE 0xc2c2ba */
    c->eip = 0xc2c26bu; recomp_jump(c, 0xc2c26du); return;
}
void fn_00c2c26d(X86 *RECOMP_CTX c) {
    {   /* 00c2c26d CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c270u; recomp_jump(c, 0xc2c29du); return; }  /* 00c2c270 JNE 0xc2c29d */
    c->eip = 0xc2c270u; recomp_jump(c, 0xc2c272u); return;
}
void fn_00c2c272(X86 *RECOMP_CTX c) {
    {   /* 00c2c272 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c274 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c279u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c274u; recomp_jump(c, 0xc2c279u); return;
}
void fn_00c2c279(X86 *RECOMP_CTX c) {
    {   /* 00c2c279 CMP EAX,EBX */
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
    {   /* 00c2c27b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c27cu; recomp_jump(c, 0xc2c28du); return; }  /* 00c2c27c JE 0xc2c28d */
    c->eip = 0xc2c27cu; recomp_jump(c, 0xc2c27eu); return;
}
void fn_00c2c27e(X86 *RECOMP_CTX c) {
    {   /* 00c2c27e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c27f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c282 MOV ECX,EAX */
    {   /* 00c2c284 CALL 0xc07df0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c289u);
        recomp_call(c, 0xc07df0u);
    }
    c->eip = 0xc2c284u; recomp_jump(c, 0xc2c289u); return;
}
void fn_00c2c289(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c289 MOV ESI,EAX */
    c->eip = 0xc2c28bu; recomp_jump(c, 0xc2c28fu); return;  /* 00c2c28b JMP 0xc2c28f */
}
void fn_00c2c28d(X86 *RECOMP_CTX c) {
    {   /* 00c2c28d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c28du; recomp_jump(c, 0xc2c28fu); return;
}
void fn_00c2c28f(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ae4u;  /* 00c2c28f MOV ECX,0xc74ae4 */
    {   /* 00c2c294 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c299u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c294u; recomp_jump(c, 0xc2c299u); return;
}
void fn_00c2c299(X86 *RECOMP_CTX c) {
    {   /* 00c2c299 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c29a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c29bu; recomp_jump(c, 0xc2c2b2u); return;  /* 00c2c29b JMP 0xc2c2b2 */
}
void fn_00c2c29d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ae4u;  /* 00c2c29d MOV ECX,0xc74ae4 */
    {   /* 00c2c2a2 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c2a7u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c2a2u; recomp_jump(c, 0xc2c2a7u); return;
}
void fn_00c2c2a7(X86 *RECOMP_CTX c) {
    {   /* 00c2c2a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c2a8 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c2ab CALL 0xc0e247 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c2b0u);
        recomp_call(c, 0xc0e247u);
    }
    c->eip = 0xc2c2abu; recomp_jump(c, 0xc2c2b0u); return;
}
void fn_00c2c2b0(X86 *RECOMP_CTX c) {
    {   /* 00c2c2b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c2b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c2b1u; recomp_jump(c, 0xc2c2b2u); return;
}
void fn_00c2c2b2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c2b2 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c2b5 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c2bau);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c2b5u; recomp_jump(c, 0xc2c2bau); return;
}
void fn_00c2c2ba(X86 *RECOMP_CTX c) {
    {   /* 00c2c2ba CMP EDI,EBX */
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
    if (c->eflags_zf) { c->eip = 0xc2c2bcu; recomp_jump(c, 0xc2c36eu); return; }  /* 00c2c2bc JE 0xc2c36e */
    c->eip = 0xc2c2bcu; recomp_jump(c, 0xc2c2c2u); return;
}
void fn_00c2c2c2(X86 *RECOMP_CTX c) {
    {   /* 00c2c2c2 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c2c5u; recomp_jump(c, 0xc2c2f2u); return; }  /* 00c2c2c5 JNE 0xc2c2f2 */
    c->eip = 0xc2c2c5u; recomp_jump(c, 0xc2c2c7u); return;
}
void fn_00c2c2c7(X86 *RECOMP_CTX c) {
    {   /* 00c2c2c7 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c2c9 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c2ceu);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c2c9u; recomp_jump(c, 0xc2c2ceu); return;
}
void fn_00c2c2ce(X86 *RECOMP_CTX c) {
    {   /* 00c2c2ce CMP EAX,EBX */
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
    {   /* 00c2c2d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c2d1u; recomp_jump(c, 0xc2c2e2u); return; }  /* 00c2c2d1 JE 0xc2c2e2 */
    c->eip = 0xc2c2d1u; recomp_jump(c, 0xc2c2d3u); return;
}
void fn_00c2c2d3(X86 *RECOMP_CTX c) {
    {   /* 00c2c2d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c2d4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c2d7 MOV ECX,EAX */
    {   /* 00c2c2d9 CALL 0xc07ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c2deu);
        recomp_call(c, 0xc07ee0u);
    }
    c->eip = 0xc2c2d9u; recomp_jump(c, 0xc2c2deu); return;
}
void fn_00c2c2de(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c2de MOV ESI,EAX */
    c->eip = 0xc2c2e0u; recomp_jump(c, 0xc2c2e4u); return;  /* 00c2c2e0 JMP 0xc2c2e4 */
}
void fn_00c2c2e2(X86 *RECOMP_CTX c) {
    {   /* 00c2c2e2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c2e2u; recomp_jump(c, 0xc2c2e4u); return;
}
void fn_00c2c2e4(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a74u;  /* 00c2c2e4 MOV ECX,0xc74a74 */
    {   /* 00c2c2e9 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c2eeu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c2e9u; recomp_jump(c, 0xc2c2eeu); return;
}
void fn_00c2c2ee(X86 *RECOMP_CTX c) {
    {   /* 00c2c2ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c2ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c2f0u; recomp_jump(c, 0xc2c307u); return;  /* 00c2c2f0 JMP 0xc2c307 */
}
void fn_00c2c2f2(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a74u;  /* 00c2c2f2 MOV ECX,0xc74a74 */
    {   /* 00c2c2f7 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c2fcu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c2f7u; recomp_jump(c, 0xc2c2fcu); return;
}
void fn_00c2c2fc(X86 *RECOMP_CTX c) {
    {   /* 00c2c2fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c2fd PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c300 CALL 0xc0e058 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c305u);
        recomp_call(c, 0xc0e058u);
    }
    c->eip = 0xc2c300u; recomp_jump(c, 0xc2c305u); return;
}
void fn_00c2c305(X86 *RECOMP_CTX c) {
    {   /* 00c2c305 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c306 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c306u; recomp_jump(c, 0xc2c307u); return;
}
void fn_00c2c307(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c307 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c30a CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c30fu);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c30au; recomp_jump(c, 0xc2c30fu); return;
}
void fn_00c2c30f(X86 *RECOMP_CTX c) {
    {   /* 00c2c30f CMP EDI,EBX */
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
    if (c->eflags_zf) { c->eip = 0xc2c311u; recomp_jump(c, 0xc2c36eu); return; }  /* 00c2c311 JE 0xc2c36e */
    c->eip = 0xc2c311u; recomp_jump(c, 0xc2c313u); return;
}
void fn_00c2c313(X86 *RECOMP_CTX c) {
    {   /* 00c2c313 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c316u; recomp_jump(c, 0xc2c351u); return; }  /* 00c2c316 JNE 0xc2c351 */
    c->eip = 0xc2c316u; recomp_jump(c, 0xc2c318u); return;
}
void fn_00c2c318(X86 *RECOMP_CTX c) {
    {   /* 00c2c318 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c31a CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c31fu);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c31au; recomp_jump(c, 0xc2c31fu); return;
}
void fn_00c2c31f(X86 *RECOMP_CTX c) {
    {   /* 00c2c31f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->r[1] = c->r[0];  /* 00c2c320 MOV ECX,EAX */
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00c2c322 MOV dword ptr [EBP + -0x14],ECX */
    {   /* 00c2c325 CMP ECX,EBX */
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
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00c2c327 MOV dword ptr [EBP + -0x4],0x4 */
    if (c->eflags_zf) { c->eip = 0xc2c32eu; recomp_jump(c, 0xc2c33du); return; }  /* 00c2c32e JE 0xc2c33d */
    c->eip = 0xc2c32eu; recomp_jump(c, 0xc2c330u); return;
}
void fn_00c2c330(X86 *RECOMP_CTX c) {
    {   /* 00c2c330 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c331 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c334 CALL 0xc0f109 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c339u);
        recomp_call(c, 0xc0f109u);
    }
    c->eip = 0xc2c334u; recomp_jump(c, 0xc2c339u); return;
}
void fn_00c2c339(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c339 MOV ESI,EAX */
    c->eip = 0xc2c33bu; recomp_jump(c, 0xc2c33fu); return;  /* 00c2c33b JMP 0xc2c33f */
}
void fn_00c2c33d(X86 *RECOMP_CTX c) {
    {   /* 00c2c33d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c33du; recomp_jump(c, 0xc2c33fu); return;
}
void fn_00c2c33f(X86 *RECOMP_CTX c) {
    {   /* 00c2c33f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74aa0u;  /* 00c2c343 MOV ECX,0xc74aa0 */
    {   /* 00c2c348 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c34du);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c348u; recomp_jump(c, 0xc2c34du); return;
}
void fn_00c2c34d(X86 *RECOMP_CTX c) {
    {   /* 00c2c34d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c34e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c34fu; recomp_jump(c, 0xc2c366u); return;  /* 00c2c34f JMP 0xc2c366 */
}
void fn_00c2c351(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74aa0u;  /* 00c2c351 MOV ECX,0xc74aa0 */
    {   /* 00c2c356 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c35bu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c356u; recomp_jump(c, 0xc2c35bu); return;
}
void fn_00c2c35b(X86 *RECOMP_CTX c) {
    {   /* 00c2c35b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c35c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c35f CALL 0xc1312c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c364u);
        recomp_call(c, 0xc1312cu);
    }
    c->eip = 0xc2c35fu; recomp_jump(c, 0xc2c364u); return;
}
void fn_00c2c364(X86 *RECOMP_CTX c) {
    {   /* 00c2c364 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c365u; recomp_jump(c, 0xc2c366u); return;
}
void fn_00c2c366(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c366 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c369 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c36eu);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c369u; recomp_jump(c, 0xc2c36eu); return;
}
void fn_00c2c36e(X86 *RECOMP_CTX c) {
    {   /* 00c2c36e TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2c372u; recomp_jump(c, 0xc2c3c1u); return; }  /* 00c2c372 JE 0xc2c3c1 */
    c->eip = 0xc2c372u; recomp_jump(c, 0xc2c374u); return;
}
void fn_00c2c374(X86 *RECOMP_CTX c) {
    {   /* 00c2c374 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c377u; recomp_jump(c, 0xc2c3a4u); return; }  /* 00c2c377 JNE 0xc2c3a4 */
    c->eip = 0xc2c377u; recomp_jump(c, 0xc2c379u); return;
}
void fn_00c2c379(X86 *RECOMP_CTX c) {
    {   /* 00c2c379 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c37b CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c380u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c37bu; recomp_jump(c, 0xc2c380u); return;
}
void fn_00c2c380(X86 *RECOMP_CTX c) {
    {   /* 00c2c380 CMP EAX,EBX */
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
    {   /* 00c2c382 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c383u; recomp_jump(c, 0xc2c394u); return; }  /* 00c2c383 JE 0xc2c394 */
    c->eip = 0xc2c383u; recomp_jump(c, 0xc2c385u); return;
}
void fn_00c2c385(X86 *RECOMP_CTX c) {
    {   /* 00c2c385 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c386 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c389 MOV ECX,EAX */
    {   /* 00c2c38b CALL 0xc0bed0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c390u);
        recomp_call(c, 0xc0bed0u);
    }
    c->eip = 0xc2c38bu; recomp_jump(c, 0xc2c390u); return;
}
void fn_00c2c390(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c390 MOV ESI,EAX */
    c->eip = 0xc2c392u; recomp_jump(c, 0xc2c396u); return;  /* 00c2c392 JMP 0xc2c396 */
}
void fn_00c2c394(X86 *RECOMP_CTX c) {
    {   /* 00c2c394 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c394u; recomp_jump(c, 0xc2c396u); return;
}
void fn_00c2c396(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ae0u;  /* 00c2c396 MOV ECX,0xc74ae0 */
    {   /* 00c2c39b CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c3a0u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c39bu; recomp_jump(c, 0xc2c3a0u); return;
}
void fn_00c2c3a0(X86 *RECOMP_CTX c) {
    {   /* 00c2c3a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c3a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c3a2u; recomp_jump(c, 0xc2c3b9u); return;  /* 00c2c3a2 JMP 0xc2c3b9 */
}
void fn_00c2c3a4(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ae0u;  /* 00c2c3a4 MOV ECX,0xc74ae0 */
    {   /* 00c2c3a9 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c3aeu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c3a9u; recomp_jump(c, 0xc2c3aeu); return;
}
void fn_00c2c3ae(X86 *RECOMP_CTX c) {
    {   /* 00c2c3ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c3af PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c3b2 CALL 0xc2ba3f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c3b7u);
        recomp_call(c, 0xc2ba3fu);
    }
    c->eip = 0xc2c3b2u; recomp_jump(c, 0xc2c3b7u); return;
}
void fn_00c2c3b7(X86 *RECOMP_CTX c) {
    {   /* 00c2c3b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c3b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c3b8u; recomp_jump(c, 0xc2c3b9u); return;
}
void fn_00c2c3b9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c3b9 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c3bc CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c3c1u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c3bcu; recomp_jump(c, 0xc2c3c1u); return;
}
void fn_00c2c3c1(X86 *RECOMP_CTX c) {
    {   /* 00c2c3c1 TEST byte ptr [EBP + 0xc],0x20 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2c3c5u; recomp_jump(c, 0xc2c412u); return; }  /* 00c2c3c5 JE 0xc2c412 */
    c->eip = 0xc2c3c5u; recomp_jump(c, 0xc2c3c7u); return;
}
void fn_00c2c3c7(X86 *RECOMP_CTX c) {
    {   /* 00c2c3c7 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c3cau; recomp_jump(c, 0xc2c3f5u); return; }  /* 00c2c3ca JNE 0xc2c3f5 */
    c->eip = 0xc2c3cau; recomp_jump(c, 0xc2c3ccu); return;
}
void fn_00c2c3cc(X86 *RECOMP_CTX c) {
    {   /* 00c2c3cc PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c3ce CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c3d3u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c3ceu; recomp_jump(c, 0xc2c3d3u); return;
}
void fn_00c2c3d3(X86 *RECOMP_CTX c) {
    {   /* 00c2c3d3 CMP EAX,EBX */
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
    {   /* 00c2c3d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c3d6u; recomp_jump(c, 0xc2c3e5u); return; }  /* 00c2c3d6 JE 0xc2c3e5 */
    c->eip = 0xc2c3d6u; recomp_jump(c, 0xc2c3d8u); return;
}
void fn_00c2c3d8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 00c2c3d8 MOV dword ptr [EAX + 0x4],EBX */
    wr32(c->r[0], (uint32_t)(0xc30e14u));  /* 00c2c3db MOV dword ptr [EAX],0xc30e14 */
    c->r[6] = c->r[0];  /* 00c2c3e1 MOV ESI,EAX */
    c->eip = 0xc2c3e3u; recomp_jump(c, 0xc2c3e7u); return;  /* 00c2c3e3 JMP 0xc2c3e7 */
}
void fn_00c2c3e5(X86 *RECOMP_CTX c) {
    {   /* 00c2c3e5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c3e5u; recomp_jump(c, 0xc2c3e7u); return;
}
void fn_00c2c3e7(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ad8u;  /* 00c2c3e7 MOV ECX,0xc74ad8 */
    {   /* 00c2c3ec CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c3f1u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c3ecu; recomp_jump(c, 0xc2c3f1u); return;
}
void fn_00c2c3f1(X86 *RECOMP_CTX c) {
    {   /* 00c2c3f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c3f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c3f3u; recomp_jump(c, 0xc2c40au); return;  /* 00c2c3f3 JMP 0xc2c40a */
}
void fn_00c2c3f5(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ad8u;  /* 00c2c3f5 MOV ECX,0xc74ad8 */
    {   /* 00c2c3fa CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c3ffu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c3fau; recomp_jump(c, 0xc2c3ffu); return;
}
void fn_00c2c3ff(X86 *RECOMP_CTX c) {
    {   /* 00c2c3ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c400 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c403 CALL 0xc2bae4 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c408u);
        recomp_call(c, 0xc2bae4u);
    }
    c->eip = 0xc2c403u; recomp_jump(c, 0xc2c408u); return;
}
void fn_00c2c408(X86 *RECOMP_CTX c) {
    {   /* 00c2c408 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c409 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c409u; recomp_jump(c, 0xc2c40au); return;
}
void fn_00c2c40a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c40a MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c40d CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c412u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c40du; recomp_jump(c, 0xc2c412u); return;
}
void fn_00c2c412(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00c2c412 MOV EDI,dword ptr [EBP + 0xc] */
    {   /* 00c2c415 AND EDI,0x4 */
        uint32_t r_ = (c->r[7] & 0x4u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2c418u; recomp_jump(c, 0xc2c467u); return; }  /* 00c2c418 JE 0xc2c467 */
    c->eip = 0xc2c418u; recomp_jump(c, 0xc2c41au); return;
}
void fn_00c2c41a(X86 *RECOMP_CTX c) {
    {   /* 00c2c41a CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c41du; recomp_jump(c, 0xc2c44au); return; }  /* 00c2c41d JNE 0xc2c44a */
    c->eip = 0xc2c41du; recomp_jump(c, 0xc2c41fu); return;
}
void fn_00c2c41f(X86 *RECOMP_CTX c) {
    {   /* 00c2c41f PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c421 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c426u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c421u; recomp_jump(c, 0xc2c426u); return;
}
void fn_00c2c426(X86 *RECOMP_CTX c) {
    {   /* 00c2c426 CMP EAX,EBX */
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
    {   /* 00c2c428 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c429u; recomp_jump(c, 0xc2c43au); return; }  /* 00c2c429 JE 0xc2c43a */
    c->eip = 0xc2c429u; recomp_jump(c, 0xc2c42bu); return;
}
void fn_00c2c42b(X86 *RECOMP_CTX c) {
    {   /* 00c2c42b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c42c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c42f MOV ECX,EAX */
    {   /* 00c2c431 CALL 0xc0b6ff */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c436u);
        recomp_call(c, 0xc0b6ffu);
    }
    c->eip = 0xc2c431u; recomp_jump(c, 0xc2c436u); return;
}
void fn_00c2c436(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c436 MOV ESI,EAX */
    c->eip = 0xc2c438u; recomp_jump(c, 0xc2c43cu); return;  /* 00c2c438 JMP 0xc2c43c */
}
void fn_00c2c43a(X86 *RECOMP_CTX c) {
    {   /* 00c2c43a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c43au; recomp_jump(c, 0xc2c43cu); return;
}
void fn_00c2c43c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ab0u;  /* 00c2c43c MOV ECX,0xc74ab0 */
    {   /* 00c2c441 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c446u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c441u; recomp_jump(c, 0xc2c446u); return;
}
void fn_00c2c446(X86 *RECOMP_CTX c) {
    {   /* 00c2c446 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c447 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c448u; recomp_jump(c, 0xc2c45fu); return;  /* 00c2c448 JMP 0xc2c45f */
}
void fn_00c2c44a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ab0u;  /* 00c2c44a MOV ECX,0xc74ab0 */
    {   /* 00c2c44f CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c454u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c44fu; recomp_jump(c, 0xc2c454u); return;
}
void fn_00c2c454(X86 *RECOMP_CTX c) {
    {   /* 00c2c454 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c455 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c458 CALL 0xc2bb89 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c45du);
        recomp_call(c, 0xc2bb89u);
    }
    c->eip = 0xc2c458u; recomp_jump(c, 0xc2c45du); return;
}
void fn_00c2c45d(X86 *RECOMP_CTX c) {
    {   /* 00c2c45d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c45e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c45eu; recomp_jump(c, 0xc2c45fu); return;
}
void fn_00c2c45f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c45f MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c462 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c467u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c462u; recomp_jump(c, 0xc2c467u); return;
}
void fn_00c2c467(X86 *RECOMP_CTX c) {
    {   /* 00c2c467 CMP EDI,EBX */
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
    if (c->eflags_zf) { c->eip = 0xc2c469u; recomp_jump(c, 0xc2c57eu); return; }  /* 00c2c469 JE 0xc2c57e */
    c->eip = 0xc2c469u; recomp_jump(c, 0xc2c46fu); return;
}
void fn_00c2c46f(X86 *RECOMP_CTX c) {
    {   /* 00c2c46f CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c472u; recomp_jump(c, 0xc2c49fu); return; }  /* 00c2c472 JNE 0xc2c49f */
    c->eip = 0xc2c472u; recomp_jump(c, 0xc2c474u); return;
}
void fn_00c2c474(X86 *RECOMP_CTX c) {
    {   /* 00c2c474 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c476 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c47bu);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c476u; recomp_jump(c, 0xc2c47bu); return;
}
void fn_00c2c47b(X86 *RECOMP_CTX c) {
    {   /* 00c2c47b CMP EAX,EBX */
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
    {   /* 00c2c47d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c47eu; recomp_jump(c, 0xc2c48fu); return; }  /* 00c2c47e JE 0xc2c48f */
    c->eip = 0xc2c47eu; recomp_jump(c, 0xc2c480u); return;
}
void fn_00c2c480(X86 *RECOMP_CTX c) {
    {   /* 00c2c480 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c481 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c484 MOV ECX,EAX */
    {   /* 00c2c486 CALL 0xc0b7c3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c48bu);
        recomp_call(c, 0xc0b7c3u);
    }
    c->eip = 0xc2c486u; recomp_jump(c, 0xc2c48bu); return;
}
void fn_00c2c48b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c48b MOV ESI,EAX */
    c->eip = 0xc2c48du; recomp_jump(c, 0xc2c491u); return;  /* 00c2c48d JMP 0xc2c491 */
}
void fn_00c2c48f(X86 *RECOMP_CTX c) {
    {   /* 00c2c48f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c48fu; recomp_jump(c, 0xc2c491u); return;
}
void fn_00c2c491(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a84u;  /* 00c2c491 MOV ECX,0xc74a84 */
    {   /* 00c2c496 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c49bu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c496u; recomp_jump(c, 0xc2c49bu); return;
}
void fn_00c2c49b(X86 *RECOMP_CTX c) {
    {   /* 00c2c49b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c49c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c49du; recomp_jump(c, 0xc2c4b4u); return;  /* 00c2c49d JMP 0xc2c4b4 */
}
void fn_00c2c49f(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a84u;  /* 00c2c49f MOV ECX,0xc74a84 */
    {   /* 00c2c4a4 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c4a9u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c4a4u; recomp_jump(c, 0xc2c4a9u); return;
}
void fn_00c2c4a9(X86 *RECOMP_CTX c) {
    {   /* 00c2c4a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c4aa PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c4ad CALL 0xc2bc2e */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c4b2u);
        recomp_call(c, 0xc2bc2eu);
    }
    c->eip = 0xc2c4adu; recomp_jump(c, 0xc2c4b2u); return;
}
void fn_00c2c4b2(X86 *RECOMP_CTX c) {
    {   /* 00c2c4b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c4b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c4b3u; recomp_jump(c, 0xc2c4b4u); return;
}
void fn_00c2c4b4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c4b4 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c4b7 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c4bcu);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c4b7u; recomp_jump(c, 0xc2c4bcu); return;
}
void fn_00c2c4bc(X86 *RECOMP_CTX c) {
    {   /* 00c2c4bc CMP EDI,EBX */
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
    if (c->eflags_zf) { c->eip = 0xc2c4beu; recomp_jump(c, 0xc2c57eu); return; }  /* 00c2c4be JE 0xc2c57e */
    c->eip = 0xc2c4beu; recomp_jump(c, 0xc2c4c4u); return;
}
void fn_00c2c4c4(X86 *RECOMP_CTX c) {
    {   /* 00c2c4c4 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c4c7u; recomp_jump(c, 0xc2c502u); return; }  /* 00c2c4c7 JNE 0xc2c502 */
    c->eip = 0xc2c4c7u; recomp_jump(c, 0xc2c4c9u); return;
}
void fn_00c2c4c9(X86 *RECOMP_CTX c) {
    {   /* 00c2c4c9 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c4cb CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c4d0u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c4cbu; recomp_jump(c, 0xc2c4d0u); return;
}
void fn_00c2c4d0(X86 *RECOMP_CTX c) {
    {   /* 00c2c4d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->r[1] = c->r[0];  /* 00c2c4d1 MOV ECX,EAX */
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00c2c4d3 MOV dword ptr [EBP + -0x14],ECX */
    {   /* 00c2c4d6 CMP ECX,EBX */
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
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 00c2c4d8 MOV dword ptr [EBP + -0x4],0xa */
    if (c->eflags_zf) { c->eip = 0xc2c4dfu; recomp_jump(c, 0xc2c4eeu); return; }  /* 00c2c4df JE 0xc2c4ee */
    c->eip = 0xc2c4dfu; recomp_jump(c, 0xc2c4e1u); return;
}
void fn_00c2c4e1(X86 *RECOMP_CTX c) {
    {   /* 00c2c4e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c4e2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c4e5 CALL 0xc1228b */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c4eau);
        recomp_call(c, 0xc1228bu);
    }
    c->eip = 0xc2c4e5u; recomp_jump(c, 0xc2c4eau); return;
}
void fn_00c2c4ea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c4ea MOV ESI,EAX */
    c->eip = 0xc2c4ecu; recomp_jump(c, 0xc2c4f0u); return;  /* 00c2c4ec JMP 0xc2c4f0 */
}
void fn_00c2c4ee(X86 *RECOMP_CTX c) {
    {   /* 00c2c4ee XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c4eeu; recomp_jump(c, 0xc2c4f0u); return;
}
void fn_00c2c4f0(X86 *RECOMP_CTX c) {
    {   /* 00c2c4f0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74a9cu;  /* 00c2c4f4 MOV ECX,0xc74a9c */
    {   /* 00c2c4f9 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c4feu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c4f9u; recomp_jump(c, 0xc2c4feu); return;
}
void fn_00c2c4fe(X86 *RECOMP_CTX c) {
    {   /* 00c2c4fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c4ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c500u; recomp_jump(c, 0xc2c517u); return;  /* 00c2c500 JMP 0xc2c517 */
}
void fn_00c2c502(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a9cu;  /* 00c2c502 MOV ECX,0xc74a9c */
    {   /* 00c2c507 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c50cu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c507u; recomp_jump(c, 0xc2c50cu); return;
}
void fn_00c2c50c(X86 *RECOMP_CTX c) {
    {   /* 00c2c50c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c50d PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c510 CALL 0xc1331b */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c515u);
        recomp_call(c, 0xc1331bu);
    }
    c->eip = 0xc2c510u; recomp_jump(c, 0xc2c515u); return;
}
void fn_00c2c515(X86 *RECOMP_CTX c) {
    {   /* 00c2c515 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c516u; recomp_jump(c, 0xc2c517u); return;
}
void fn_00c2c517(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c517 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c51a CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c51fu);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c51au; recomp_jump(c, 0xc2c51fu); return;
}
void fn_00c2c51f(X86 *RECOMP_CTX c) {
    {   /* 00c2c51f CMP EDI,EBX */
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
    if (c->eflags_zf) { c->eip = 0xc2c521u; recomp_jump(c, 0xc2c57eu); return; }  /* 00c2c521 JE 0xc2c57e */
    c->eip = 0xc2c521u; recomp_jump(c, 0xc2c523u); return;
}
void fn_00c2c523(X86 *RECOMP_CTX c) {
    {   /* 00c2c523 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c526u; recomp_jump(c, 0xc2c561u); return; }  /* 00c2c526 JNE 0xc2c561 */
    c->eip = 0xc2c526u; recomp_jump(c, 0xc2c528u); return;
}
void fn_00c2c528(X86 *RECOMP_CTX c) {
    {   /* 00c2c528 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c52a CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c52fu);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c52au; recomp_jump(c, 0xc2c52fu); return;
}
void fn_00c2c52f(X86 *RECOMP_CTX c) {
    {   /* 00c2c52f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->r[1] = c->r[0];  /* 00c2c530 MOV ECX,EAX */
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00c2c532 MOV dword ptr [EBP + -0x14],ECX */
    {   /* 00c2c535 CMP ECX,EBX */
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
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 00c2c537 MOV dword ptr [EBP + -0x4],0xc */
    if (c->eflags_zf) { c->eip = 0xc2c53eu; recomp_jump(c, 0xc2c54du); return; }  /* 00c2c53e JE 0xc2c54d */
    c->eip = 0xc2c53eu; recomp_jump(c, 0xc2c540u); return;
}
void fn_00c2c540(X86 *RECOMP_CTX c) {
    {   /* 00c2c540 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c541 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c544 CALL 0xc1933d */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c549u);
        recomp_call(c, 0xc1933du);
    }
    c->eip = 0xc2c544u; recomp_jump(c, 0xc2c549u); return;
}
void fn_00c2c549(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c549 MOV ESI,EAX */
    c->eip = 0xc2c54bu; recomp_jump(c, 0xc2c54fu); return;  /* 00c2c54b JMP 0xc2c54f */
}
void fn_00c2c54d(X86 *RECOMP_CTX c) {
    {   /* 00c2c54d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c54du; recomp_jump(c, 0xc2c54fu); return;
}
void fn_00c2c54f(X86 *RECOMP_CTX c) {
    {   /* 00c2c54f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74a7cu;  /* 00c2c553 MOV ECX,0xc74a7c */
    {   /* 00c2c558 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c55du);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c558u; recomp_jump(c, 0xc2c55du); return;
}
void fn_00c2c55d(X86 *RECOMP_CTX c) {
    {   /* 00c2c55d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c55e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c55fu; recomp_jump(c, 0xc2c576u); return;  /* 00c2c55f JMP 0xc2c576 */
}
void fn_00c2c561(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a7cu;  /* 00c2c561 MOV ECX,0xc74a7c */
    {   /* 00c2c566 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c56bu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c566u; recomp_jump(c, 0xc2c56bu); return;
}
void fn_00c2c56b(X86 *RECOMP_CTX c) {
    {   /* 00c2c56b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c56c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c56f CALL 0xc1a60b */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c574u);
        recomp_call(c, 0xc1a60bu);
    }
    c->eip = 0xc2c56fu; recomp_jump(c, 0xc2c574u); return;
}
void fn_00c2c574(X86 *RECOMP_CTX c) {
    {   /* 00c2c574 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c575 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c575u; recomp_jump(c, 0xc2c576u); return;
}
void fn_00c2c576(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c576 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c579 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c57eu);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c579u; recomp_jump(c, 0xc2c57eu); return;
}
void fn_00c2c57e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00c2c57e MOV EDI,dword ptr [EBP + 0xc] */
    {   /* 00c2c581 AND EDI,0x10 */
        uint32_t r_ = (c->r[7] & 0x10u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2c584u; recomp_jump(c, 0xc2c5e1u); return; }  /* 00c2c584 JE 0xc2c5e1 */
    c->eip = 0xc2c584u; recomp_jump(c, 0xc2c586u); return;
}
void fn_00c2c586(X86 *RECOMP_CTX c) {
    {   /* 00c2c586 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c589u; recomp_jump(c, 0xc2c5c4u); return; }  /* 00c2c589 JNE 0xc2c5c4 */
    c->eip = 0xc2c589u; recomp_jump(c, 0xc2c58bu); return;
}
void fn_00c2c58b(X86 *RECOMP_CTX c) {
    {   /* 00c2c58b PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c58d CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c592u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c58du; recomp_jump(c, 0xc2c592u); return;
}
void fn_00c2c592(X86 *RECOMP_CTX c) {
    {   /* 00c2c592 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->r[1] = c->r[0];  /* 00c2c593 MOV ECX,EAX */
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00c2c595 MOV dword ptr [EBP + 0xc],ECX */
    {   /* 00c2c598 CMP ECX,EBX */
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
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00c2c59a MOV dword ptr [EBP + -0x4],0xe */
    if (c->eflags_zf) { c->eip = 0xc2c5a1u; recomp_jump(c, 0xc2c5b0u); return; }  /* 00c2c5a1 JE 0xc2c5b0 */
    c->eip = 0xc2c5a1u; recomp_jump(c, 0xc2c5a3u); return;
}
void fn_00c2c5a3(X86 *RECOMP_CTX c) {
    {   /* 00c2c5a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c5a4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c5a7 CALL 0xc2786c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c5acu);
        recomp_call(c, 0xc2786cu);
    }
    c->eip = 0xc2c5a7u; recomp_jump(c, 0xc2c5acu); return;
}
void fn_00c2c5ac(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c5ac MOV ESI,EAX */
    c->eip = 0xc2c5aeu; recomp_jump(c, 0xc2c5b2u); return;  /* 00c2c5ae JMP 0xc2c5b2 */
}
void fn_00c2c5b0(X86 *RECOMP_CTX c) {
    {   /* 00c2c5b0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c5b0u; recomp_jump(c, 0xc2c5b2u); return;
}
void fn_00c2c5b2(X86 *RECOMP_CTX c) {
    {   /* 00c2c5b2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74ac8u;  /* 00c2c5b6 MOV ECX,0xc74ac8 */
    {   /* 00c2c5bb CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c5c0u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c5bbu; recomp_jump(c, 0xc2c5c0u); return;
}
void fn_00c2c5c0(X86 *RECOMP_CTX c) {
    {   /* 00c2c5c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c5c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c5c2u; recomp_jump(c, 0xc2c5d9u); return;  /* 00c2c5c2 JMP 0xc2c5d9 */
}
void fn_00c2c5c4(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ac8u;  /* 00c2c5c4 MOV ECX,0xc74ac8 */
    {   /* 00c2c5c9 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c5ceu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c5c9u; recomp_jump(c, 0xc2c5ceu); return;
}
void fn_00c2c5ce(X86 *RECOMP_CTX c) {
    {   /* 00c2c5ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c5cf PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c5d2 CALL 0xc2c0b1 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c5d7u);
        recomp_call(c, 0xc2c0b1u);
    }
    c->eip = 0xc2c5d2u; recomp_jump(c, 0xc2c5d7u); return;
}
void fn_00c2c5d7(X86 *RECOMP_CTX c) {
    {   /* 00c2c5d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c5d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c5d8u; recomp_jump(c, 0xc2c5d9u); return;
}
void fn_00c2c5d9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c5d9 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c5dc CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c5e1u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c5dcu; recomp_jump(c, 0xc2c5e1u); return;
}
void fn_00c2c5e1(X86 *RECOMP_CTX c) {
    {   /* 00c2c5e1 CMP EDI,EBX */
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
    {   /* 00c2c5e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c5e4u; recomp_jump(c, 0xc2c633u); return; }  /* 00c2c5e4 JE 0xc2c633 */
    c->eip = 0xc2c5e4u; recomp_jump(c, 0xc2c5e6u); return;
}
void fn_00c2c5e6(X86 *RECOMP_CTX c) {
    {   /* 00c2c5e6 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c5e9u; recomp_jump(c, 0xc2c616u); return; }  /* 00c2c5e9 JNE 0xc2c616 */
    c->eip = 0xc2c5e9u; recomp_jump(c, 0xc2c5ebu); return;
}
void fn_00c2c5eb(X86 *RECOMP_CTX c) {
    {   /* 00c2c5eb PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c5ed CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c5f2u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c5edu; recomp_jump(c, 0xc2c5f2u); return;
}
void fn_00c2c5f2(X86 *RECOMP_CTX c) {
    {   /* 00c2c5f2 CMP EAX,EBX */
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
    {   /* 00c2c5f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c5f5u; recomp_jump(c, 0xc2c606u); return; }  /* 00c2c5f5 JE 0xc2c606 */
    c->eip = 0xc2c5f5u; recomp_jump(c, 0xc2c5f7u); return;
}
void fn_00c2c5f7(X86 *RECOMP_CTX c) {
    {   /* 00c2c5f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c5f8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c5fb MOV ECX,EAX */
    {   /* 00c2c5fd CALL 0xc0bc65 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c602u);
        recomp_call(c, 0xc0bc65u);
    }
    c->eip = 0xc2c5fdu; recomp_jump(c, 0xc2c602u); return;
}
void fn_00c2c602(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c602 MOV ESI,EAX */
    c->eip = 0xc2c604u; recomp_jump(c, 0xc2c608u); return;  /* 00c2c604 JMP 0xc2c608 */
}
void fn_00c2c606(X86 *RECOMP_CTX c) {
    {   /* 00c2c606 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c606u; recomp_jump(c, 0xc2c608u); return;
}
void fn_00c2c608(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74aacu;  /* 00c2c608 MOV ECX,0xc74aac */
    {   /* 00c2c60d CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c612u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c60du; recomp_jump(c, 0xc2c612u); return;
}
void fn_00c2c612(X86 *RECOMP_CTX c) {
    {   /* 00c2c612 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c613 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c614u; recomp_jump(c, 0xc2c62bu); return;  /* 00c2c614 JMP 0xc2c62b */
}
void fn_00c2c616(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74aacu;  /* 00c2c616 MOV ECX,0xc74aac */
    {   /* 00c2c61b CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c620u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c61bu; recomp_jump(c, 0xc2c620u); return;
}
void fn_00c2c620(X86 *RECOMP_CTX c) {
    {   /* 00c2c620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c621 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c624 CALL 0xc2bcd3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c629u);
        recomp_call(c, 0xc2bcd3u);
    }
    c->eip = 0xc2c624u; recomp_jump(c, 0xc2c629u); return;
}
void fn_00c2c629(X86 *RECOMP_CTX c) {
    {   /* 00c2c629 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c62a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c62au; recomp_jump(c, 0xc2c62bu); return;
}
void fn_00c2c62b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c62b MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c62e CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c633u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c62eu; recomp_jump(c, 0xc2c633u); return;
}
void fn_00c2c633(X86 *RECOMP_CTX c) {
    {   /* 00c2c633 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    if (c->eflags_zf) { c->eip = 0xc2c636u; recomp_jump(c, 0xc2c685u); return; }  /* 00c2c636 JE 0xc2c685 */
    c->eip = 0xc2c636u; recomp_jump(c, 0xc2c638u); return;
}
void fn_00c2c638(X86 *RECOMP_CTX c) {
    {   /* 00c2c638 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c63bu; recomp_jump(c, 0xc2c668u); return; }  /* 00c2c63b JNE 0xc2c668 */
    c->eip = 0xc2c63bu; recomp_jump(c, 0xc2c63du); return;
}
void fn_00c2c63d(X86 *RECOMP_CTX c) {
    {   /* 00c2c63d PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c63f CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c644u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c63fu; recomp_jump(c, 0xc2c644u); return;
}
void fn_00c2c644(X86 *RECOMP_CTX c) {
    {   /* 00c2c644 CMP EAX,EBX */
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
    {   /* 00c2c646 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c647u; recomp_jump(c, 0xc2c658u); return; }  /* 00c2c647 JE 0xc2c658 */
    c->eip = 0xc2c647u; recomp_jump(c, 0xc2c649u); return;
}
void fn_00c2c649(X86 *RECOMP_CTX c) {
    {   /* 00c2c649 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c64a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c64d MOV ECX,EAX */
    {   /* 00c2c64f CALL 0xc040dd */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c654u);
        recomp_call(c, 0xc040ddu);
    }
    c->eip = 0xc2c64fu; recomp_jump(c, 0xc2c654u); return;
}
void fn_00c2c654(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c654 MOV ESI,EAX */
    c->eip = 0xc2c656u; recomp_jump(c, 0xc2c65au); return;  /* 00c2c656 JMP 0xc2c65a */
}
void fn_00c2c658(X86 *RECOMP_CTX c) {
    {   /* 00c2c658 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c658u; recomp_jump(c, 0xc2c65au); return;
}
void fn_00c2c65a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc75050u;  /* 00c2c65a MOV ECX,0xc75050 */
    {   /* 00c2c65f CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c664u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c65fu; recomp_jump(c, 0xc2c664u); return;
}
void fn_00c2c664(X86 *RECOMP_CTX c) {
    {   /* 00c2c664 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c665 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c666u; recomp_jump(c, 0xc2c67du); return;  /* 00c2c666 JMP 0xc2c67d */
}
void fn_00c2c668(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc75050u;  /* 00c2c668 MOV ECX,0xc75050 */
    {   /* 00c2c66d CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c672u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c66du; recomp_jump(c, 0xc2c672u); return;
}
void fn_00c2c672(X86 *RECOMP_CTX c) {
    {   /* 00c2c672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c673 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c676 CALL 0xc0e391 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c67bu);
        recomp_call(c, 0xc0e391u);
    }
    c->eip = 0xc2c676u; recomp_jump(c, 0xc2c67bu); return;
}
void fn_00c2c67b(X86 *RECOMP_CTX c) {
    {   /* 00c2c67b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c67c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c67cu; recomp_jump(c, 0xc2c67du); return;
}
void fn_00c2c67d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c67d MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c680 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c685u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c680u; recomp_jump(c, 0xc2c685u); return;
}
void fn_00c2c685(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2c685 MOV ECX,dword ptr [EBP + -0xc] */
    {   /* 00c2c688 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 00c2c689 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2c68a MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2c691 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2c692 RET */
}
void fn_00c2c693(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f909u;  /* 00c2c693 MOV EAX,0xc2f909 */
    {   /* 00c2c698 CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c69du);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2c698u; recomp_jump(c, 0xc2c69du); return;
}
void fn_00c2c69d(X86 *RECOMP_CTX c) {
    {   /* 00c2c69d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c69e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00c2c69f MOV EAX,dword ptr [EBP + 0xc] */
    {   /* 00c2c6a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c6a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c6a4 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2c6a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00c2c6a9 MOV dword ptr [EBP + -0x10],EAX */
    {   /* 00c2c6ac POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c6adu; recomp_jump(c, 0xc2c6fcu); return; }  /* 00c2c6ad JE 0xc2c6fc */
    c->eip = 0xc2c6adu; recomp_jump(c, 0xc2c6afu); return;
}
void fn_00c2c6af(X86 *RECOMP_CTX c) {
    {   /* 00c2c6af CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c6b2u; recomp_jump(c, 0xc2c6dfu); return; }  /* 00c2c6b2 JNE 0xc2c6df */
    c->eip = 0xc2c6b2u; recomp_jump(c, 0xc2c6b4u); return;
}
void fn_00c2c6b4(X86 *RECOMP_CTX c) {
    {   /* 00c2c6b4 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c6b6 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c6bbu);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c6b6u; recomp_jump(c, 0xc2c6bbu); return;
}
void fn_00c2c6bb(X86 *RECOMP_CTX c) {
    {   /* 00c2c6bb CMP EAX,EBX */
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
    {   /* 00c2c6bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c6beu; recomp_jump(c, 0xc2c6cfu); return; }  /* 00c2c6be JE 0xc2c6cf */
    c->eip = 0xc2c6beu; recomp_jump(c, 0xc2c6c0u); return;
}
void fn_00c2c6c0(X86 *RECOMP_CTX c) {
    {   /* 00c2c6c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c6c1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c6c4 MOV ECX,EAX */
    {   /* 00c2c6c6 CALL 0xc04304 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c6cbu);
        recomp_call(c, 0xc04304u);
    }
    c->eip = 0xc2c6c6u; recomp_jump(c, 0xc2c6cbu); return;
}
void fn_00c2c6cb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c6cb MOV ESI,EAX */
    c->eip = 0xc2c6cdu; recomp_jump(c, 0xc2c6d1u); return;  /* 00c2c6cd JMP 0xc2c6d1 */
}
void fn_00c2c6cf(X86 *RECOMP_CTX c) {
    {   /* 00c2c6cf XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c6cfu; recomp_jump(c, 0xc2c6d1u); return;
}
void fn_00c2c6d1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc73308u;  /* 00c2c6d1 MOV ECX,0xc73308 */
    {   /* 00c2c6d6 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c6dbu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c6d6u; recomp_jump(c, 0xc2c6dbu); return;
}
void fn_00c2c6db(X86 *RECOMP_CTX c) {
    {   /* 00c2c6db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c6dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c6ddu; recomp_jump(c, 0xc2c6f4u); return;  /* 00c2c6dd JMP 0xc2c6f4 */
}
void fn_00c2c6df(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc73308u;  /* 00c2c6df MOV ECX,0xc73308 */
    {   /* 00c2c6e4 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c6e9u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c6e4u; recomp_jump(c, 0xc2c6e9u); return;
}
void fn_00c2c6e9(X86 *RECOMP_CTX c) {
    {   /* 00c2c6e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c6ea PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c6ed CALL 0xc01e13 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c6f2u);
        recomp_call(c, 0xc01e13u);
    }
    c->eip = 0xc2c6edu; recomp_jump(c, 0xc2c6f2u); return;
}
void fn_00c2c6f2(X86 *RECOMP_CTX c) {
    {   /* 00c2c6f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c6f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c6f3u; recomp_jump(c, 0xc2c6f4u); return;
}
void fn_00c2c6f4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c6f4 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c6f7 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c6fcu);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c6f7u; recomp_jump(c, 0xc2c6fcu); return;
}
void fn_00c2c6fc(X86 *RECOMP_CTX c) {
    {   /* 00c2c6fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00c2c6fd MOV EDI,dword ptr [EBP + 0xc] */
    {   /* 00c2c700 AND EDI,0x8 */
        uint32_t r_ = (c->r[7] & 0x8u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2c703u; recomp_jump(c, 0xc2c752u); return; }  /* 00c2c703 JE 0xc2c752 */
    c->eip = 0xc2c703u; recomp_jump(c, 0xc2c705u); return;
}
void fn_00c2c705(X86 *RECOMP_CTX c) {
    {   /* 00c2c705 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c708u; recomp_jump(c, 0xc2c735u); return; }  /* 00c2c708 JNE 0xc2c735 */
    c->eip = 0xc2c708u; recomp_jump(c, 0xc2c70au); return;
}
void fn_00c2c70a(X86 *RECOMP_CTX c) {
    {   /* 00c2c70a PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c70c CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c711u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c70cu; recomp_jump(c, 0xc2c711u); return;
}
void fn_00c2c711(X86 *RECOMP_CTX c) {
    {   /* 00c2c711 CMP EAX,EBX */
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
    {   /* 00c2c713 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c714u; recomp_jump(c, 0xc2c725u); return; }  /* 00c2c714 JE 0xc2c725 */
    c->eip = 0xc2c714u; recomp_jump(c, 0xc2c716u); return;
}
void fn_00c2c716(X86 *RECOMP_CTX c) {
    {   /* 00c2c716 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c717 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c71a MOV ECX,EAX */
    {   /* 00c2c71c CALL 0xc08039 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c721u);
        recomp_call(c, 0xc08039u);
    }
    c->eip = 0xc2c71cu; recomp_jump(c, 0xc2c721u); return;
}
void fn_00c2c721(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c721 MOV ESI,EAX */
    c->eip = 0xc2c723u; recomp_jump(c, 0xc2c727u); return;  /* 00c2c723 JMP 0xc2c727 */
}
void fn_00c2c725(X86 *RECOMP_CTX c) {
    {   /* 00c2c725 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c725u; recomp_jump(c, 0xc2c727u); return;
}
void fn_00c2c727(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ae8u;  /* 00c2c727 MOV ECX,0xc74ae8 */
    {   /* 00c2c72c CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c731u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c72cu; recomp_jump(c, 0xc2c731u); return;
}
void fn_00c2c731(X86 *RECOMP_CTX c) {
    {   /* 00c2c731 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c732 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c733u; recomp_jump(c, 0xc2c74au); return;  /* 00c2c733 JMP 0xc2c74a */
}
void fn_00c2c735(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ae8u;  /* 00c2c735 MOV ECX,0xc74ae8 */
    {   /* 00c2c73a CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c73fu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c73au; recomp_jump(c, 0xc2c73fu); return;
}
void fn_00c2c73f(X86 *RECOMP_CTX c) {
    {   /* 00c2c73f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c740 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c743 CALL 0xc0e2ec */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c748u);
        recomp_call(c, 0xc0e2ecu);
    }
    c->eip = 0xc2c743u; recomp_jump(c, 0xc2c748u); return;
}
void fn_00c2c748(X86 *RECOMP_CTX c) {
    {   /* 00c2c748 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c749u; recomp_jump(c, 0xc2c74au); return;
}
void fn_00c2c74a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c74a MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c74d CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c752u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c74du; recomp_jump(c, 0xc2c752u); return;
}
void fn_00c2c752(X86 *RECOMP_CTX c) {
    {   /* 00c2c752 CMP EDI,EBX */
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
    if (c->eflags_zf) { c->eip = 0xc2c754u; recomp_jump(c, 0xc2c806u); return; }  /* 00c2c754 JE 0xc2c806 */
    c->eip = 0xc2c754u; recomp_jump(c, 0xc2c75au); return;
}
void fn_00c2c75a(X86 *RECOMP_CTX c) {
    {   /* 00c2c75a CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c75du; recomp_jump(c, 0xc2c78au); return; }  /* 00c2c75d JNE 0xc2c78a */
    c->eip = 0xc2c75du; recomp_jump(c, 0xc2c75fu); return;
}
void fn_00c2c75f(X86 *RECOMP_CTX c) {
    {   /* 00c2c75f PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c761 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c766u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c761u; recomp_jump(c, 0xc2c766u); return;
}
void fn_00c2c766(X86 *RECOMP_CTX c) {
    {   /* 00c2c766 CMP EAX,EBX */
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
    {   /* 00c2c768 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c769u; recomp_jump(c, 0xc2c77au); return; }  /* 00c2c769 JE 0xc2c77a */
    c->eip = 0xc2c769u; recomp_jump(c, 0xc2c76bu); return;
}
void fn_00c2c76b(X86 *RECOMP_CTX c) {
    {   /* 00c2c76b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c76c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c76f MOV ECX,EAX */
    {   /* 00c2c771 CALL 0xc081ec */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c776u);
        recomp_call(c, 0xc081ecu);
    }
    c->eip = 0xc2c771u; recomp_jump(c, 0xc2c776u); return;
}
void fn_00c2c776(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c776 MOV ESI,EAX */
    c->eip = 0xc2c778u; recomp_jump(c, 0xc2c77cu); return;  /* 00c2c778 JMP 0xc2c77c */
}
void fn_00c2c77a(X86 *RECOMP_CTX c) {
    {   /* 00c2c77a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c77au; recomp_jump(c, 0xc2c77cu); return;
}
void fn_00c2c77c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a88u;  /* 00c2c77c MOV ECX,0xc74a88 */
    {   /* 00c2c781 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c786u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c781u; recomp_jump(c, 0xc2c786u); return;
}
void fn_00c2c786(X86 *RECOMP_CTX c) {
    {   /* 00c2c786 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c787 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c788u; recomp_jump(c, 0xc2c79fu); return;  /* 00c2c788 JMP 0xc2c79f */
}
void fn_00c2c78a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a88u;  /* 00c2c78a MOV ECX,0xc74a88 */
    {   /* 00c2c78f CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c794u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c78fu; recomp_jump(c, 0xc2c794u); return;
}
void fn_00c2c794(X86 *RECOMP_CTX c) {
    {   /* 00c2c794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c795 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c798 CALL 0xc0e0fd */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c79du);
        recomp_call(c, 0xc0e0fdu);
    }
    c->eip = 0xc2c798u; recomp_jump(c, 0xc2c79du); return;
}
void fn_00c2c79d(X86 *RECOMP_CTX c) {
    {   /* 00c2c79d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c79e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c79eu; recomp_jump(c, 0xc2c79fu); return;
}
void fn_00c2c79f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c79f MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c7a2 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c7a7u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c7a2u; recomp_jump(c, 0xc2c7a7u); return;
}
void fn_00c2c7a7(X86 *RECOMP_CTX c) {
    {   /* 00c2c7a7 CMP EDI,EBX */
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
    if (c->eflags_zf) { c->eip = 0xc2c7a9u; recomp_jump(c, 0xc2c806u); return; }  /* 00c2c7a9 JE 0xc2c806 */
    c->eip = 0xc2c7a9u; recomp_jump(c, 0xc2c7abu); return;
}
void fn_00c2c7ab(X86 *RECOMP_CTX c) {
    {   /* 00c2c7ab CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c7aeu; recomp_jump(c, 0xc2c7e9u); return; }  /* 00c2c7ae JNE 0xc2c7e9 */
    c->eip = 0xc2c7aeu; recomp_jump(c, 0xc2c7b0u); return;
}
void fn_00c2c7b0(X86 *RECOMP_CTX c) {
    {   /* 00c2c7b0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c7b2 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c7b7u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c7b2u; recomp_jump(c, 0xc2c7b7u); return;
}
void fn_00c2c7b7(X86 *RECOMP_CTX c) {
    {   /* 00c2c7b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->r[1] = c->r[0];  /* 00c2c7b8 MOV ECX,EAX */
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00c2c7ba MOV dword ptr [EBP + -0x14],ECX */
    {   /* 00c2c7bd CMP ECX,EBX */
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
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00c2c7bf MOV dword ptr [EBP + -0x4],0x4 */
    if (c->eflags_zf) { c->eip = 0xc2c7c6u; recomp_jump(c, 0xc2c7d5u); return; }  /* 00c2c7c6 JE 0xc2c7d5 */
    c->eip = 0xc2c7c6u; recomp_jump(c, 0xc2c7c8u); return;
}
void fn_00c2c7c8(X86 *RECOMP_CTX c) {
    {   /* 00c2c7c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c7c9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c7cc CALL 0xc0f1eb */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c7d1u);
        recomp_call(c, 0xc0f1ebu);
    }
    c->eip = 0xc2c7ccu; recomp_jump(c, 0xc2c7d1u); return;
}
void fn_00c2c7d1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c7d1 MOV ESI,EAX */
    c->eip = 0xc2c7d3u; recomp_jump(c, 0xc2c7d7u); return;  /* 00c2c7d3 JMP 0xc2c7d7 */
}
void fn_00c2c7d5(X86 *RECOMP_CTX c) {
    {   /* 00c2c7d5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c7d5u; recomp_jump(c, 0xc2c7d7u); return;
}
void fn_00c2c7d7(X86 *RECOMP_CTX c) {
    {   /* 00c2c7d7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74af0u;  /* 00c2c7db MOV ECX,0xc74af0 */
    {   /* 00c2c7e0 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c7e5u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c7e0u; recomp_jump(c, 0xc2c7e5u); return;
}
void fn_00c2c7e5(X86 *RECOMP_CTX c) {
    {   /* 00c2c7e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c7e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c7e7u; recomp_jump(c, 0xc2c7feu); return;  /* 00c2c7e7 JMP 0xc2c7fe */
}
void fn_00c2c7e9(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74af0u;  /* 00c2c7e9 MOV ECX,0xc74af0 */
    {   /* 00c2c7ee CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c7f3u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c7eeu; recomp_jump(c, 0xc2c7f3u); return;
}
void fn_00c2c7f3(X86 *RECOMP_CTX c) {
    {   /* 00c2c7f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c7f4 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c7f7 CALL 0xc131d1 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c7fcu);
        recomp_call(c, 0xc131d1u);
    }
    c->eip = 0xc2c7f7u; recomp_jump(c, 0xc2c7fcu); return;
}
void fn_00c2c7fc(X86 *RECOMP_CTX c) {
    {   /* 00c2c7fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c7fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c7fdu; recomp_jump(c, 0xc2c7feu); return;
}
void fn_00c2c7fe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c7fe MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c801 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c806u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c801u; recomp_jump(c, 0xc2c806u); return;
}
void fn_00c2c806(X86 *RECOMP_CTX c) {
    {   /* 00c2c806 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2c80au; recomp_jump(c, 0xc2c859u); return; }  /* 00c2c80a JE 0xc2c859 */
    c->eip = 0xc2c80au; recomp_jump(c, 0xc2c80cu); return;
}
void fn_00c2c80c(X86 *RECOMP_CTX c) {
    {   /* 00c2c80c CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c80fu; recomp_jump(c, 0xc2c83cu); return; }  /* 00c2c80f JNE 0xc2c83c */
    c->eip = 0xc2c80fu; recomp_jump(c, 0xc2c811u); return;
}
void fn_00c2c811(X86 *RECOMP_CTX c) {
    {   /* 00c2c811 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c813 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c818u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c813u; recomp_jump(c, 0xc2c818u); return;
}
void fn_00c2c818(X86 *RECOMP_CTX c) {
    {   /* 00c2c818 CMP EAX,EBX */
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
    {   /* 00c2c81a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c81bu; recomp_jump(c, 0xc2c82cu); return; }  /* 00c2c81b JE 0xc2c82c */
    c->eip = 0xc2c81bu; recomp_jump(c, 0xc2c81du); return;
}
void fn_00c2c81d(X86 *RECOMP_CTX c) {
    {   /* 00c2c81d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c81e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c821 MOV ECX,EAX */
    {   /* 00c2c823 CALL 0xc0bf94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c828u);
        recomp_call(c, 0xc0bf94u);
    }
    c->eip = 0xc2c823u; recomp_jump(c, 0xc2c828u); return;
}
void fn_00c2c828(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c828 MOV ESI,EAX */
    c->eip = 0xc2c82au; recomp_jump(c, 0xc2c82eu); return;  /* 00c2c82a JMP 0xc2c82e */
}
void fn_00c2c82c(X86 *RECOMP_CTX c) {
    {   /* 00c2c82c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c82cu; recomp_jump(c, 0xc2c82eu); return;
}
void fn_00c2c82e(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a98u;  /* 00c2c82e MOV ECX,0xc74a98 */
    {   /* 00c2c833 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c838u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c833u; recomp_jump(c, 0xc2c838u); return;
}
void fn_00c2c838(X86 *RECOMP_CTX c) {
    {   /* 00c2c838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c839 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c83au; recomp_jump(c, 0xc2c851u); return;  /* 00c2c83a JMP 0xc2c851 */
}
void fn_00c2c83c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a98u;  /* 00c2c83c MOV ECX,0xc74a98 */
    {   /* 00c2c841 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c846u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c841u; recomp_jump(c, 0xc2c846u); return;
}
void fn_00c2c846(X86 *RECOMP_CTX c) {
    {   /* 00c2c846 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c847 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c84a CALL 0xc2bd78 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c84fu);
        recomp_call(c, 0xc2bd78u);
    }
    c->eip = 0xc2c84au; recomp_jump(c, 0xc2c84fu); return;
}
void fn_00c2c84f(X86 *RECOMP_CTX c) {
    {   /* 00c2c84f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c850 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c850u; recomp_jump(c, 0xc2c851u); return;
}
void fn_00c2c851(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c851 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c854 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c859u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c854u; recomp_jump(c, 0xc2c859u); return;
}
void fn_00c2c859(X86 *RECOMP_CTX c) {
    {   /* 00c2c859 TEST byte ptr [EBP + 0xc],0x20 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2c85du; recomp_jump(c, 0xc2c8aau); return; }  /* 00c2c85d JE 0xc2c8aa */
    c->eip = 0xc2c85du; recomp_jump(c, 0xc2c85fu); return;
}
void fn_00c2c85f(X86 *RECOMP_CTX c) {
    {   /* 00c2c85f CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c862u; recomp_jump(c, 0xc2c88du); return; }  /* 00c2c862 JNE 0xc2c88d */
    c->eip = 0xc2c862u; recomp_jump(c, 0xc2c864u); return;
}
void fn_00c2c864(X86 *RECOMP_CTX c) {
    {   /* 00c2c864 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c866 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c86bu);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c866u; recomp_jump(c, 0xc2c86bu); return;
}
void fn_00c2c86b(X86 *RECOMP_CTX c) {
    {   /* 00c2c86b CMP EAX,EBX */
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
    {   /* 00c2c86d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c86eu; recomp_jump(c, 0xc2c87du); return; }  /* 00c2c86e JE 0xc2c87d */
    c->eip = 0xc2c86eu; recomp_jump(c, 0xc2c870u); return;
}
void fn_00c2c870(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 00c2c870 MOV dword ptr [EAX + 0x4],EBX */
    wr32(c->r[0], (uint32_t)(0xc30e3cu));  /* 00c2c873 MOV dword ptr [EAX],0xc30e3c */
    c->r[6] = c->r[0];  /* 00c2c879 MOV ESI,EAX */
    c->eip = 0xc2c87bu; recomp_jump(c, 0xc2c87fu); return;  /* 00c2c87b JMP 0xc2c87f */
}
void fn_00c2c87d(X86 *RECOMP_CTX c) {
    {   /* 00c2c87d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c87du; recomp_jump(c, 0xc2c87fu); return;
}
void fn_00c2c87f(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ac4u;  /* 00c2c87f MOV ECX,0xc74ac4 */
    {   /* 00c2c884 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c889u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c884u; recomp_jump(c, 0xc2c889u); return;
}
void fn_00c2c889(X86 *RECOMP_CTX c) {
    {   /* 00c2c889 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c88a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c88bu; recomp_jump(c, 0xc2c8a2u); return;  /* 00c2c88b JMP 0xc2c8a2 */
}
void fn_00c2c88d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ac4u;  /* 00c2c88d MOV ECX,0xc74ac4 */
    {   /* 00c2c892 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c897u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c892u; recomp_jump(c, 0xc2c897u); return;
}
void fn_00c2c897(X86 *RECOMP_CTX c) {
    {   /* 00c2c897 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c898 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c89b CALL 0xc2be1d */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c8a0u);
        recomp_call(c, 0xc2be1du);
    }
    c->eip = 0xc2c89bu; recomp_jump(c, 0xc2c8a0u); return;
}
void fn_00c2c8a0(X86 *RECOMP_CTX c) {
    {   /* 00c2c8a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c8a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c8a1u; recomp_jump(c, 0xc2c8a2u); return;
}
void fn_00c2c8a2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c8a2 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c8a5 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c8aau);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c8a5u; recomp_jump(c, 0xc2c8aau); return;
}
void fn_00c2c8aa(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00c2c8aa MOV EDI,dword ptr [EBP + 0xc] */
    {   /* 00c2c8ad AND EDI,0x4 */
        uint32_t r_ = (c->r[7] & 0x4u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2c8b0u; recomp_jump(c, 0xc2c8ffu); return; }  /* 00c2c8b0 JE 0xc2c8ff */
    c->eip = 0xc2c8b0u; recomp_jump(c, 0xc2c8b2u); return;
}
void fn_00c2c8b2(X86 *RECOMP_CTX c) {
    {   /* 00c2c8b2 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c8b5u; recomp_jump(c, 0xc2c8e2u); return; }  /* 00c2c8b5 JNE 0xc2c8e2 */
    c->eip = 0xc2c8b5u; recomp_jump(c, 0xc2c8b7u); return;
}
void fn_00c2c8b7(X86 *RECOMP_CTX c) {
    {   /* 00c2c8b7 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c8b9 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c8beu);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c8b9u; recomp_jump(c, 0xc2c8beu); return;
}
void fn_00c2c8be(X86 *RECOMP_CTX c) {
    {   /* 00c2c8be CMP EAX,EBX */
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
    {   /* 00c2c8c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c8c1u; recomp_jump(c, 0xc2c8d2u); return; }  /* 00c2c8c1 JE 0xc2c8d2 */
    c->eip = 0xc2c8c1u; recomp_jump(c, 0xc2c8c3u); return;
}
void fn_00c2c8c3(X86 *RECOMP_CTX c) {
    {   /* 00c2c8c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c8c4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c8c7 MOV ECX,EAX */
    {   /* 00c2c8c9 CALL 0xc0b9e1 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c8ceu);
        recomp_call(c, 0xc0b9e1u);
    }
    c->eip = 0xc2c8c9u; recomp_jump(c, 0xc2c8ceu); return;
}
void fn_00c2c8ce(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c8ce MOV ESI,EAX */
    c->eip = 0xc2c8d0u; recomp_jump(c, 0xc2c8d4u); return;  /* 00c2c8d0 JMP 0xc2c8d4 */
}
void fn_00c2c8d2(X86 *RECOMP_CTX c) {
    {   /* 00c2c8d2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c8d2u; recomp_jump(c, 0xc2c8d4u); return;
}
void fn_00c2c8d4(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a78u;  /* 00c2c8d4 MOV ECX,0xc74a78 */
    {   /* 00c2c8d9 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c8deu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c8d9u; recomp_jump(c, 0xc2c8deu); return;
}
void fn_00c2c8de(X86 *RECOMP_CTX c) {
    {   /* 00c2c8de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c8df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c8e0u; recomp_jump(c, 0xc2c8f7u); return;  /* 00c2c8e0 JMP 0xc2c8f7 */
}
void fn_00c2c8e2(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a78u;  /* 00c2c8e2 MOV ECX,0xc74a78 */
    {   /* 00c2c8e7 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c8ecu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c8e7u; recomp_jump(c, 0xc2c8ecu); return;
}
void fn_00c2c8ec(X86 *RECOMP_CTX c) {
    {   /* 00c2c8ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c8ed PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c8f0 CALL 0xc2bec2 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c8f5u);
        recomp_call(c, 0xc2bec2u);
    }
    c->eip = 0xc2c8f0u; recomp_jump(c, 0xc2c8f5u); return;
}
void fn_00c2c8f5(X86 *RECOMP_CTX c) {
    {   /* 00c2c8f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c8f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c8f6u; recomp_jump(c, 0xc2c8f7u); return;
}
void fn_00c2c8f7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c8f7 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c8fa CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c8ffu);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c8fau; recomp_jump(c, 0xc2c8ffu); return;
}
void fn_00c2c8ff(X86 *RECOMP_CTX c) {
    {   /* 00c2c8ff CMP EDI,EBX */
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
    if (c->eflags_zf) { c->eip = 0xc2c901u; recomp_jump(c, 0xc2ca16u); return; }  /* 00c2c901 JE 0xc2ca16 */
    c->eip = 0xc2c901u; recomp_jump(c, 0xc2c907u); return;
}
void fn_00c2c907(X86 *RECOMP_CTX c) {
    {   /* 00c2c907 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c90au; recomp_jump(c, 0xc2c937u); return; }  /* 00c2c90a JNE 0xc2c937 */
    c->eip = 0xc2c90au; recomp_jump(c, 0xc2c90cu); return;
}
void fn_00c2c90c(X86 *RECOMP_CTX c) {
    {   /* 00c2c90c PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c90e CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c913u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c90eu; recomp_jump(c, 0xc2c913u); return;
}
void fn_00c2c913(X86 *RECOMP_CTX c) {
    {   /* 00c2c913 CMP EAX,EBX */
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
    {   /* 00c2c915 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2c916u; recomp_jump(c, 0xc2c927u); return; }  /* 00c2c916 JE 0xc2c927 */
    c->eip = 0xc2c916u; recomp_jump(c, 0xc2c918u); return;
}
void fn_00c2c918(X86 *RECOMP_CTX c) {
    {   /* 00c2c918 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c919 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2c91c MOV ECX,EAX */
    {   /* 00c2c91e CALL 0xc0baa5 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c923u);
        recomp_call(c, 0xc0baa5u);
    }
    c->eip = 0xc2c91eu; recomp_jump(c, 0xc2c923u); return;
}
void fn_00c2c923(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c923 MOV ESI,EAX */
    c->eip = 0xc2c925u; recomp_jump(c, 0xc2c929u); return;  /* 00c2c925 JMP 0xc2c929 */
}
void fn_00c2c927(X86 *RECOMP_CTX c) {
    {   /* 00c2c927 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c927u; recomp_jump(c, 0xc2c929u); return;
}
void fn_00c2c929(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74aa8u;  /* 00c2c929 MOV ECX,0xc74aa8 */
    {   /* 00c2c92e CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c933u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c92eu; recomp_jump(c, 0xc2c933u); return;
}
void fn_00c2c933(X86 *RECOMP_CTX c) {
    {   /* 00c2c933 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c934 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c935u; recomp_jump(c, 0xc2c94cu); return;  /* 00c2c935 JMP 0xc2c94c */
}
void fn_00c2c937(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74aa8u;  /* 00c2c937 MOV ECX,0xc74aa8 */
    {   /* 00c2c93c CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c941u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c93cu; recomp_jump(c, 0xc2c941u); return;
}
void fn_00c2c941(X86 *RECOMP_CTX c) {
    {   /* 00c2c941 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c942 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c945 CALL 0xc2bf67 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c94au);
        recomp_call(c, 0xc2bf67u);
    }
    c->eip = 0xc2c945u; recomp_jump(c, 0xc2c94au); return;
}
void fn_00c2c94a(X86 *RECOMP_CTX c) {
    {   /* 00c2c94a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c94b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c94bu; recomp_jump(c, 0xc2c94cu); return;
}
void fn_00c2c94c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c94c MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c94f CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c954u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c94fu; recomp_jump(c, 0xc2c954u); return;
}
void fn_00c2c954(X86 *RECOMP_CTX c) {
    {   /* 00c2c954 CMP EDI,EBX */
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
    if (c->eflags_zf) { c->eip = 0xc2c956u; recomp_jump(c, 0xc2ca16u); return; }  /* 00c2c956 JE 0xc2ca16 */
    c->eip = 0xc2c956u; recomp_jump(c, 0xc2c95cu); return;
}
void fn_00c2c95c(X86 *RECOMP_CTX c) {
    {   /* 00c2c95c CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c95fu; recomp_jump(c, 0xc2c99au); return; }  /* 00c2c95f JNE 0xc2c99a */
    c->eip = 0xc2c95fu; recomp_jump(c, 0xc2c961u); return;
}
void fn_00c2c961(X86 *RECOMP_CTX c) {
    {   /* 00c2c961 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c963 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c968u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c963u; recomp_jump(c, 0xc2c968u); return;
}
void fn_00c2c968(X86 *RECOMP_CTX c) {
    {   /* 00c2c968 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->r[1] = c->r[0];  /* 00c2c969 MOV ECX,EAX */
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00c2c96b MOV dword ptr [EBP + -0x14],ECX */
    {   /* 00c2c96e CMP ECX,EBX */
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
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 00c2c970 MOV dword ptr [EBP + -0x4],0xa */
    if (c->eflags_zf) { c->eip = 0xc2c977u; recomp_jump(c, 0xc2c986u); return; }  /* 00c2c977 JE 0xc2c986 */
    c->eip = 0xc2c977u; recomp_jump(c, 0xc2c979u); return;
}
void fn_00c2c979(X86 *RECOMP_CTX c) {
    {   /* 00c2c979 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c97a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c97d CALL 0xc123db */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c982u);
        recomp_call(c, 0xc123dbu);
    }
    c->eip = 0xc2c97du; recomp_jump(c, 0xc2c982u); return;
}
void fn_00c2c982(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c982 MOV ESI,EAX */
    c->eip = 0xc2c984u; recomp_jump(c, 0xc2c988u); return;  /* 00c2c984 JMP 0xc2c988 */
}
void fn_00c2c986(X86 *RECOMP_CTX c) {
    {   /* 00c2c986 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c986u; recomp_jump(c, 0xc2c988u); return;
}
void fn_00c2c988(X86 *RECOMP_CTX c) {
    {   /* 00c2c988 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74af4u;  /* 00c2c98c MOV ECX,0xc74af4 */
    {   /* 00c2c991 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c996u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c991u; recomp_jump(c, 0xc2c996u); return;
}
void fn_00c2c996(X86 *RECOMP_CTX c) {
    {   /* 00c2c996 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c997 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c998u; recomp_jump(c, 0xc2c9afu); return;  /* 00c2c998 JMP 0xc2c9af */
}
void fn_00c2c99a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74af4u;  /* 00c2c99a MOV ECX,0xc74af4 */
    {   /* 00c2c99f CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c9a4u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c99fu; recomp_jump(c, 0xc2c9a4u); return;
}
void fn_00c2c9a4(X86 *RECOMP_CTX c) {
    {   /* 00c2c9a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c9a5 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c9a8 CALL 0xc133c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c9adu);
        recomp_call(c, 0xc133c0u);
    }
    c->eip = 0xc2c9a8u; recomp_jump(c, 0xc2c9adu); return;
}
void fn_00c2c9ad(X86 *RECOMP_CTX c) {
    {   /* 00c2c9ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2c9ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c9aeu; recomp_jump(c, 0xc2c9afu); return;
}
void fn_00c2c9af(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2c9af MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2c9b2 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c9b7u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2c9b2u; recomp_jump(c, 0xc2c9b7u); return;
}
void fn_00c2c9b7(X86 *RECOMP_CTX c) {
    {   /* 00c2c9b7 CMP EDI,EBX */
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
    if (c->eflags_zf) { c->eip = 0xc2c9b9u; recomp_jump(c, 0xc2ca16u); return; }  /* 00c2c9b9 JE 0xc2ca16 */
    c->eip = 0xc2c9b9u; recomp_jump(c, 0xc2c9bbu); return;
}
void fn_00c2c9bb(X86 *RECOMP_CTX c) {
    {   /* 00c2c9bb CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2c9beu; recomp_jump(c, 0xc2c9f9u); return; }  /* 00c2c9be JNE 0xc2c9f9 */
    c->eip = 0xc2c9beu; recomp_jump(c, 0xc2c9c0u); return;
}
void fn_00c2c9c0(X86 *RECOMP_CTX c) {
    {   /* 00c2c9c0 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c9c2 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c9c7u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2c9c2u; recomp_jump(c, 0xc2c9c7u); return;
}
void fn_00c2c9c7(X86 *RECOMP_CTX c) {
    {   /* 00c2c9c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->r[1] = c->r[0];  /* 00c2c9c8 MOV ECX,EAX */
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00c2c9ca MOV dword ptr [EBP + -0x14],ECX */
    {   /* 00c2c9cd CMP ECX,EBX */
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
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 00c2c9cf MOV dword ptr [EBP + -0x4],0xc */
    if (c->eflags_zf) { c->eip = 0xc2c9d6u; recomp_jump(c, 0xc2c9e5u); return; }  /* 00c2c9d6 JE 0xc2c9e5 */
    c->eip = 0xc2c9d6u; recomp_jump(c, 0xc2c9d8u); return;
}
void fn_00c2c9d8(X86 *RECOMP_CTX c) {
    {   /* 00c2c9d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c9d9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c9dc CALL 0xc193be */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c9e1u);
        recomp_call(c, 0xc193beu);
    }
    c->eip = 0xc2c9dcu; recomp_jump(c, 0xc2c9e1u); return;
}
void fn_00c2c9e1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2c9e1 MOV ESI,EAX */
    c->eip = 0xc2c9e3u; recomp_jump(c, 0xc2c9e7u); return;  /* 00c2c9e3 JMP 0xc2c9e7 */
}
void fn_00c2c9e5(X86 *RECOMP_CTX c) {
    {   /* 00c2c9e5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2c9e5u; recomp_jump(c, 0xc2c9e7u); return;
}
void fn_00c2c9e7(X86 *RECOMP_CTX c) {
    {   /* 00c2c9e7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74a90u;  /* 00c2c9eb MOV ECX,0xc74a90 */
    {   /* 00c2c9f0 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2c9f5u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c9f0u; recomp_jump(c, 0xc2c9f5u); return;
}
void fn_00c2c9f5(X86 *RECOMP_CTX c) {
    {   /* 00c2c9f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2c9f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2c9f7u; recomp_jump(c, 0xc2ca0eu); return;  /* 00c2c9f7 JMP 0xc2ca0e */
}
void fn_00c2c9f9(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a90u;  /* 00c2c9f9 MOV ECX,0xc74a90 */
    {   /* 00c2c9fe CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ca03u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2c9feu; recomp_jump(c, 0xc2ca03u); return;
}
void fn_00c2ca03(X86 *RECOMP_CTX c) {
    {   /* 00c2ca03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ca04 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ca07 CALL 0xc1a6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ca0cu);
        recomp_call(c, 0xc1a6b0u);
    }
    c->eip = 0xc2ca07u; recomp_jump(c, 0xc2ca0cu); return;
}
void fn_00c2ca0c(X86 *RECOMP_CTX c) {
    {   /* 00c2ca0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2ca0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2ca0du; recomp_jump(c, 0xc2ca0eu); return;
}
void fn_00c2ca0e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2ca0e MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2ca11 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ca16u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2ca11u; recomp_jump(c, 0xc2ca16u); return;
}
void fn_00c2ca16(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00c2ca16 MOV EDI,dword ptr [EBP + 0xc] */
    {   /* 00c2ca19 AND EDI,0x10 */
        uint32_t r_ = (c->r[7] & 0x10u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2ca1cu; recomp_jump(c, 0xc2ca79u); return; }  /* 00c2ca1c JE 0xc2ca79 */
    c->eip = 0xc2ca1cu; recomp_jump(c, 0xc2ca1eu); return;
}
void fn_00c2ca1e(X86 *RECOMP_CTX c) {
    {   /* 00c2ca1e CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2ca21u; recomp_jump(c, 0xc2ca5cu); return; }  /* 00c2ca21 JNE 0xc2ca5c */
    c->eip = 0xc2ca21u; recomp_jump(c, 0xc2ca23u); return;
}
void fn_00c2ca23(X86 *RECOMP_CTX c) {
    {   /* 00c2ca23 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ca25 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ca2au);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2ca25u; recomp_jump(c, 0xc2ca2au); return;
}
void fn_00c2ca2a(X86 *RECOMP_CTX c) {
    {   /* 00c2ca2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->r[1] = c->r[0];  /* 00c2ca2b MOV ECX,EAX */
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00c2ca2d MOV dword ptr [EBP + 0xc],ECX */
    {   /* 00c2ca30 CMP ECX,EBX */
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
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00c2ca32 MOV dword ptr [EBP + -0x4],0xe */
    if (c->eflags_zf) { c->eip = 0xc2ca39u; recomp_jump(c, 0xc2ca48u); return; }  /* 00c2ca39 JE 0xc2ca48 */
    c->eip = 0xc2ca39u; recomp_jump(c, 0xc2ca3bu); return;
}
void fn_00c2ca3b(X86 *RECOMP_CTX c) {
    {   /* 00c2ca3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ca3c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ca3f CALL 0xc2794e */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ca44u);
        recomp_call(c, 0xc2794eu);
    }
    c->eip = 0xc2ca3fu; recomp_jump(c, 0xc2ca44u); return;
}
void fn_00c2ca44(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2ca44 MOV ESI,EAX */
    c->eip = 0xc2ca46u; recomp_jump(c, 0xc2ca4au); return;  /* 00c2ca46 JMP 0xc2ca4a */
}
void fn_00c2ca48(X86 *RECOMP_CTX c) {
    {   /* 00c2ca48 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2ca48u; recomp_jump(c, 0xc2ca4au); return;
}
void fn_00c2ca4a(X86 *RECOMP_CTX c) {
    {   /* 00c2ca4a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74a80u;  /* 00c2ca4e MOV ECX,0xc74a80 */
    {   /* 00c2ca53 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ca58u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2ca53u; recomp_jump(c, 0xc2ca58u); return;
}
void fn_00c2ca58(X86 *RECOMP_CTX c) {
    {   /* 00c2ca58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ca59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2ca5au; recomp_jump(c, 0xc2ca71u); return;  /* 00c2ca5a JMP 0xc2ca71 */
}
void fn_00c2ca5c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a80u;  /* 00c2ca5c MOV ECX,0xc74a80 */
    {   /* 00c2ca61 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ca66u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2ca61u; recomp_jump(c, 0xc2ca66u); return;
}
void fn_00c2ca66(X86 *RECOMP_CTX c) {
    {   /* 00c2ca66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ca67 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ca6a CALL 0xc2c156 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ca6fu);
        recomp_call(c, 0xc2c156u);
    }
    c->eip = 0xc2ca6au; recomp_jump(c, 0xc2ca6fu); return;
}
void fn_00c2ca6f(X86 *RECOMP_CTX c) {
    {   /* 00c2ca6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2ca70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2ca70u; recomp_jump(c, 0xc2ca71u); return;
}
void fn_00c2ca71(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2ca71 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2ca74 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ca79u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2ca74u; recomp_jump(c, 0xc2ca79u); return;
}
void fn_00c2ca79(X86 *RECOMP_CTX c) {
    {   /* 00c2ca79 CMP EDI,EBX */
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
    {   /* 00c2ca7b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2ca7cu; recomp_jump(c, 0xc2cacbu); return; }  /* 00c2ca7c JE 0xc2cacb */
    c->eip = 0xc2ca7cu; recomp_jump(c, 0xc2ca7eu); return;
}
void fn_00c2ca7e(X86 *RECOMP_CTX c) {
    {   /* 00c2ca7e CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2ca81u; recomp_jump(c, 0xc2caaeu); return; }  /* 00c2ca81 JNE 0xc2caae */
    c->eip = 0xc2ca81u; recomp_jump(c, 0xc2ca83u); return;
}
void fn_00c2ca83(X86 *RECOMP_CTX c) {
    {   /* 00c2ca83 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ca85 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ca8au);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2ca85u; recomp_jump(c, 0xc2ca8au); return;
}
void fn_00c2ca8a(X86 *RECOMP_CTX c) {
    {   /* 00c2ca8a CMP EAX,EBX */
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
    {   /* 00c2ca8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2ca8du; recomp_jump(c, 0xc2ca9eu); return; }  /* 00c2ca8d JE 0xc2ca9e */
    c->eip = 0xc2ca8du; recomp_jump(c, 0xc2ca8fu); return;
}
void fn_00c2ca8f(X86 *RECOMP_CTX c) {
    {   /* 00c2ca8f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ca90 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2ca93 MOV ECX,EAX */
    {   /* 00c2ca95 CALL 0xc0bd46 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ca9au);
        recomp_call(c, 0xc0bd46u);
    }
    c->eip = 0xc2ca95u; recomp_jump(c, 0xc2ca9au); return;
}
void fn_00c2ca9a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2ca9a MOV ESI,EAX */
    c->eip = 0xc2ca9cu; recomp_jump(c, 0xc2caa0u); return;  /* 00c2ca9c JMP 0xc2caa0 */
}
void fn_00c2ca9e(X86 *RECOMP_CTX c) {
    {   /* 00c2ca9e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2ca9eu; recomp_jump(c, 0xc2caa0u); return;
}
void fn_00c2caa0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74aa4u;  /* 00c2caa0 MOV ECX,0xc74aa4 */
    {   /* 00c2caa5 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2caaau);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2caa5u; recomp_jump(c, 0xc2caaau); return;
}
void fn_00c2caaa(X86 *RECOMP_CTX c) {
    {   /* 00c2caaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2caab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2caacu; recomp_jump(c, 0xc2cac3u); return;  /* 00c2caac JMP 0xc2cac3 */
}
void fn_00c2caae(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74aa4u;  /* 00c2caae MOV ECX,0xc74aa4 */
    {   /* 00c2cab3 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cab8u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2cab3u; recomp_jump(c, 0xc2cab8u); return;
}
void fn_00c2cab8(X86 *RECOMP_CTX c) {
    {   /* 00c2cab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cab9 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cabc CALL 0xc2c00c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cac1u);
        recomp_call(c, 0xc2c00cu);
    }
    c->eip = 0xc2cabcu; recomp_jump(c, 0xc2cac1u); return;
}
void fn_00c2cac1(X86 *RECOMP_CTX c) {
    {   /* 00c2cac1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2cac2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2cac2u; recomp_jump(c, 0xc2cac3u); return;
}
void fn_00c2cac3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2cac3 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2cac6 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cacbu);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2cac6u; recomp_jump(c, 0xc2cacbu); return;
}
void fn_00c2cacb(X86 *RECOMP_CTX c) {
    {   /* 00c2cacb CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    if (c->eflags_zf) { c->eip = 0xc2caceu; recomp_jump(c, 0xc2cb1du); return; }  /* 00c2cace JE 0xc2cb1d */
    c->eip = 0xc2caceu; recomp_jump(c, 0xc2cad0u); return;
}
void fn_00c2cad0(X86 *RECOMP_CTX c) {
    {   /* 00c2cad0 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2cad3u; recomp_jump(c, 0xc2cb00u); return; }  /* 00c2cad3 JNE 0xc2cb00 */
    c->eip = 0xc2cad3u; recomp_jump(c, 0xc2cad5u); return;
}
void fn_00c2cad5(X86 *RECOMP_CTX c) {
    {   /* 00c2cad5 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cad7 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cadcu);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2cad7u; recomp_jump(c, 0xc2cadcu); return;
}
void fn_00c2cadc(X86 *RECOMP_CTX c) {
    {   /* 00c2cadc CMP EAX,EBX */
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
    {   /* 00c2cade POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2cadfu; recomp_jump(c, 0xc2caf0u); return; }  /* 00c2cadf JE 0xc2caf0 */
    c->eip = 0xc2cadfu; recomp_jump(c, 0xc2cae1u); return;
}
void fn_00c2cae1(X86 *RECOMP_CTX c) {
    {   /* 00c2cae1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cae2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2cae5 MOV ECX,EAX */
    {   /* 00c2cae7 CALL 0xc041a1 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2caecu);
        recomp_call(c, 0xc041a1u);
    }
    c->eip = 0xc2cae7u; recomp_jump(c, 0xc2caecu); return;
}
void fn_00c2caec(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2caec MOV ESI,EAX */
    c->eip = 0xc2caeeu; recomp_jump(c, 0xc2caf2u); return;  /* 00c2caee JMP 0xc2caf2 */
}
void fn_00c2caf0(X86 *RECOMP_CTX c) {
    {   /* 00c2caf0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2caf0u; recomp_jump(c, 0xc2caf2u); return;
}
void fn_00c2caf2(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc7504cu;  /* 00c2caf2 MOV ECX,0xc7504c */
    {   /* 00c2caf7 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cafcu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2caf7u; recomp_jump(c, 0xc2cafcu); return;
}
void fn_00c2cafc(X86 *RECOMP_CTX c) {
    {   /* 00c2cafc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cafd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2cafeu; recomp_jump(c, 0xc2cb15u); return;  /* 00c2cafe JMP 0xc2cb15 */
}
void fn_00c2cb00(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc7504cu;  /* 00c2cb00 MOV ECX,0xc7504c */
    {   /* 00c2cb05 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cb0au);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2cb05u; recomp_jump(c, 0xc2cb0au); return;
}
void fn_00c2cb0a(X86 *RECOMP_CTX c) {
    {   /* 00c2cb0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cb0b PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cb0e CALL 0xc0e436 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cb13u);
        recomp_call(c, 0xc0e436u);
    }
    c->eip = 0xc2cb0eu; recomp_jump(c, 0xc2cb13u); return;
}
void fn_00c2cb13(X86 *RECOMP_CTX c) {
    {   /* 00c2cb13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2cb14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2cb14u; recomp_jump(c, 0xc2cb15u); return;
}
void fn_00c2cb15(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2cb15 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2cb18 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cb1du);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2cb18u; recomp_jump(c, 0xc2cb1du); return;
}
void fn_00c2cb1d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2cb1d MOV ECX,dword ptr [EBP + -0xc] */
    {   /* 00c2cb20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 00c2cb21 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2cb22 MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2cb29 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2cb2a RET */
}
void fn_00c2cb2b(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f91bu;  /* 00c2cb2b MOV EAX,0xc2f91b */
    {   /* 00c2cb30 CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cb35u);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2cb30u; recomp_jump(c, 0xc2cb35u); return;
}
void fn_00c2cb35(X86 *RECOMP_CTX c) {
    {   /* 00c2cb35 SUB ESP,0x14 */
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
    {   /* 00c2cb38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cb39 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cb3a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2cb3c LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2cb3f CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cb44u);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2cb3fu; recomp_jump(c, 0xc2cb44u); return;
}
void fn_00c2cb44(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc75144u);  /* 00c2cb44 MOV ESI,dword ptr [0xc75144] */
    {   /* 00c2cb4a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74accu;  /* 00c2cb4e MOV ECX,0xc74acc */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2cb53 MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2cb56 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cb5bu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2cb56u; recomp_jump(c, 0xc2cb5bu); return;
}
void fn_00c2cb5b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2cb5b MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2cb5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cb5f CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cb64u);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2cb5fu; recomp_jump(c, 0xc2cb64u); return;
}
void fn_00c2cb64(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2cb64 MOV EDI,EAX */
    {   /* 00c2cb66 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2cb68u; recomp_jump(c, 0xc2cbb4u); return; }  /* 00c2cb68 JNE 0xc2cbb4 */
    c->eip = 0xc2cb68u; recomp_jump(c, 0xc2cb6au); return;
}
void fn_00c2cb6a(X86 *RECOMP_CTX c) {
    {   /* 00c2cb6a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2cb6cu; recomp_jump(c, 0xc2cb72u); return; }  /* 00c2cb6c JE 0xc2cb72 */
    c->eip = 0xc2cb6cu; recomp_jump(c, 0xc2cb6eu); return;
}
void fn_00c2cb6e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2cb6e MOV EDI,ESI */
    c->eip = 0xc2cb70u; recomp_jump(c, 0xc2cbb4u); return;  /* 00c2cb70 JMP 0xc2cbb4 */
}
void fn_00c2cb72(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2cb72 LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2cb75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cb76 CALL 0xc0be2d */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cb7bu);
        recomp_call(c, 0xc0be2du);
    }
    c->eip = 0xc2cb76u; recomp_jump(c, 0xc2cb7bu); return;
}
void fn_00c2cb7b(X86 *RECOMP_CTX c) {
    {   /* 00c2cb7b CMP EAX,-0x1 */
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
    {   /* 00c2cb7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2cb7fu; recomp_jump(c, 0xc2cb9du); return; }  /* 00c2cb7f JNE 0xc2cb9d */
    c->eip = 0xc2cb7fu; recomp_jump(c, 0xc2cb81u); return;
}
void fn_00c2cb81(X86 *RECOMP_CTX c) {
    {   /* 00c2cb81 PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2cb86 LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2cb89 CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2cb8fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2cb89u; recomp_jump(c, 0xc2cb8fu); return;
}
void fn_00c2cb8f(X86 *RECOMP_CTX c) {
    {   /* 00c2cb8f PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2cb94 LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2cb97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cb98 CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cb9du);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2cb9du); return;
    }
}
void fn_00c2cb9d(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2cb9d MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2cba0 MOV ECX,EDI */
    wr32(0xc75144u, (uint32_t)(c->r[7]));  /* 00c2cba2 MOV dword ptr [0xc75144],EDI */
    {   /* 00c2cba8 CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cbadu);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2cba8u; recomp_jump(c, 0xc2cbadu); return;
}
void fn_00c2cbad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2cbad MOV ECX,EDI */
    {   /* 00c2cbaf CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cbb4u);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2cbafu; recomp_jump(c, 0xc2cbb4u); return;
}
void fn_00c2cbb4(X86 *RECOMP_CTX c) {
    {   /* 00c2cbb4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2cbb8 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2cbbb CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cbc0u);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2cbbbu; recomp_jump(c, 0xc2cbc0u); return;
}
void fn_00c2cbc0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2cbc0 MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2cbc3 MOV EAX,EDI */
    {   /* 00c2cbc5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2cbc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2cbc7 MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2cbce LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2cbcf RET */
}
void fn_00c2cbd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f91bu;  /* 00c2cbd0 MOV EAX,0xc2f91b */
    {   /* 00c2cbd5 CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cbdau);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2cbd5u; recomp_jump(c, 0xc2cbdau); return;
}
void fn_00c2cbda(X86 *RECOMP_CTX c) {
    {   /* 00c2cbda SUB ESP,0x14 */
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
    {   /* 00c2cbdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cbde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cbdf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2cbe1 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2cbe4 CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cbe9u);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2cbe4u; recomp_jump(c, 0xc2cbe9u); return;
}
void fn_00c2cbe9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc75148u);  /* 00c2cbe9 MOV ESI,dword ptr [0xc75148] */
    {   /* 00c2cbef AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74ab4u;  /* 00c2cbf3 MOV ECX,0xc74ab4 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2cbf8 MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2cbfb CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cc00u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2cbfbu; recomp_jump(c, 0xc2cc00u); return;
}
void fn_00c2cc00(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2cc00 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2cc03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cc04 CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cc09u);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2cc04u; recomp_jump(c, 0xc2cc09u); return;
}
void fn_00c2cc09(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2cc09 MOV EDI,EAX */
    {   /* 00c2cc0b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2cc0du; recomp_jump(c, 0xc2cc59u); return; }  /* 00c2cc0d JNE 0xc2cc59 */
    c->eip = 0xc2cc0du; recomp_jump(c, 0xc2cc0fu); return;
}
void fn_00c2cc0f(X86 *RECOMP_CTX c) {
    {   /* 00c2cc0f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2cc11u; recomp_jump(c, 0xc2cc17u); return; }  /* 00c2cc11 JE 0xc2cc17 */
    c->eip = 0xc2cc11u; recomp_jump(c, 0xc2cc13u); return;
}
void fn_00c2cc13(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2cc13 MOV EDI,ESI */
    c->eip = 0xc2cc15u; recomp_jump(c, 0xc2cc59u); return;  /* 00c2cc15 JMP 0xc2cc59 */
}
void fn_00c2cc17(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2cc17 LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2cc1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cc1b CALL 0xc0b229 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cc20u);
        recomp_call(c, 0xc0b229u);
    }
    c->eip = 0xc2cc1bu; recomp_jump(c, 0xc2cc20u); return;
}
void fn_00c2cc20(X86 *RECOMP_CTX c) {
    {   /* 00c2cc20 CMP EAX,-0x1 */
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
    {   /* 00c2cc23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2cc24u; recomp_jump(c, 0xc2cc42u); return; }  /* 00c2cc24 JNE 0xc2cc42 */
    c->eip = 0xc2cc24u; recomp_jump(c, 0xc2cc26u); return;
}
void fn_00c2cc26(X86 *RECOMP_CTX c) {
    {   /* 00c2cc26 PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2cc2b LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2cc2e CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2cc34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2cc2eu; recomp_jump(c, 0xc2cc34u); return;
}
void fn_00c2cc34(X86 *RECOMP_CTX c) {
    {   /* 00c2cc34 PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2cc39 LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2cc3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cc3d CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cc42u);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2cc42u); return;
    }
}
void fn_00c2cc42(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2cc42 MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2cc45 MOV ECX,EDI */
    wr32(0xc75148u, (uint32_t)(c->r[7]));  /* 00c2cc47 MOV dword ptr [0xc75148],EDI */
    {   /* 00c2cc4d CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cc52u);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2cc4du; recomp_jump(c, 0xc2cc52u); return;
}
void fn_00c2cc52(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2cc52 MOV ECX,EDI */
    {   /* 00c2cc54 CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cc59u);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2cc54u; recomp_jump(c, 0xc2cc59u); return;
}
void fn_00c2cc59(X86 *RECOMP_CTX c) {
    {   /* 00c2cc59 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2cc5d LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2cc60 CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cc65u);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2cc60u; recomp_jump(c, 0xc2cc65u); return;
}
void fn_00c2cc65(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2cc65 MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2cc68 MOV EAX,EDI */
    {   /* 00c2cc6a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2cc6b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2cc6c MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2cc73 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2cc74 RET */
}
void fn_00c2cc75(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f91bu;  /* 00c2cc75 MOV EAX,0xc2f91b */
    {   /* 00c2cc7a CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cc7fu);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2cc7au; recomp_jump(c, 0xc2cc7fu); return;
}
void fn_00c2cc7f(X86 *RECOMP_CTX c) {
    {   /* 00c2cc7f SUB ESP,0x14 */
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
    {   /* 00c2cc82 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cc83 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cc84 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2cc86 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2cc89 CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cc8eu);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2cc89u; recomp_jump(c, 0xc2cc8eu); return;
}
void fn_00c2cc8e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc7514cu);  /* 00c2cc8e MOV ESI,dword ptr [0xc7514c] */
    {   /* 00c2cc94 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74a94u;  /* 00c2cc98 MOV ECX,0xc74a94 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2cc9d MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2cca0 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cca5u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2cca0u; recomp_jump(c, 0xc2cca5u); return;
}
void fn_00c2cca5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2cca5 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2cca8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cca9 CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ccaeu);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2cca9u; recomp_jump(c, 0xc2ccaeu); return;
}
void fn_00c2ccae(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2ccae MOV EDI,EAX */
    {   /* 00c2ccb0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2ccb2u; recomp_jump(c, 0xc2ccfeu); return; }  /* 00c2ccb2 JNE 0xc2ccfe */
    c->eip = 0xc2ccb2u; recomp_jump(c, 0xc2ccb4u); return;
}
void fn_00c2ccb4(X86 *RECOMP_CTX c) {
    {   /* 00c2ccb4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2ccb6u; recomp_jump(c, 0xc2ccbcu); return; }  /* 00c2ccb6 JE 0xc2ccbc */
    c->eip = 0xc2ccb6u; recomp_jump(c, 0xc2ccb8u); return;
}
void fn_00c2ccb8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2ccb8 MOV EDI,ESI */
    c->eip = 0xc2ccbau; recomp_jump(c, 0xc2ccfeu); return;  /* 00c2ccba JMP 0xc2ccfe */
}
void fn_00c2ccbc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2ccbc LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2ccbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ccc0 CALL 0xc0b582 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ccc5u);
        recomp_call(c, 0xc0b582u);
    }
    c->eip = 0xc2ccc0u; recomp_jump(c, 0xc2ccc5u); return;
}
void fn_00c2ccc5(X86 *RECOMP_CTX c) {
    {   /* 00c2ccc5 CMP EAX,-0x1 */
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
    {   /* 00c2ccc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2ccc9u; recomp_jump(c, 0xc2cce7u); return; }  /* 00c2ccc9 JNE 0xc2cce7 */
    c->eip = 0xc2ccc9u; recomp_jump(c, 0xc2cccbu); return;
}
void fn_00c2cccb(X86 *RECOMP_CTX c) {
    {   /* 00c2cccb PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2ccd0 LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2ccd3 CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2ccd9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2ccd3u; recomp_jump(c, 0xc2ccd9u); return;
}
void fn_00c2ccd9(X86 *RECOMP_CTX c) {
    {   /* 00c2ccd9 PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2ccde LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2cce1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cce2 CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cce7u);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2cce7u); return;
    }
}
void fn_00c2cce7(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2cce7 MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2ccea MOV ECX,EDI */
    wr32(0xc7514cu, (uint32_t)(c->r[7]));  /* 00c2ccec MOV dword ptr [0xc7514c],EDI */
    {   /* 00c2ccf2 CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ccf7u);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2ccf2u; recomp_jump(c, 0xc2ccf7u); return;
}
void fn_00c2ccf7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2ccf7 MOV ECX,EDI */
    {   /* 00c2ccf9 CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ccfeu);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2ccf9u; recomp_jump(c, 0xc2ccfeu); return;
}
void fn_00c2ccfe(X86 *RECOMP_CTX c) {
    {   /* 00c2ccfe OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2cd02 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2cd05 CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cd0au);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2cd05u; recomp_jump(c, 0xc2cd0au); return;
}
void fn_00c2cd0a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2cd0a MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2cd0d MOV EAX,EDI */
    {   /* 00c2cd0f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2cd10 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2cd11 MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2cd18 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2cd19 RET */
}
void fn_00c2cd1a(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f91bu;  /* 00c2cd1a MOV EAX,0xc2f91b */
    {   /* 00c2cd1f CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cd24u);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2cd1fu; recomp_jump(c, 0xc2cd24u); return;
}
void fn_00c2cd24(X86 *RECOMP_CTX c) {
    {   /* 00c2cd24 SUB ESP,0x14 */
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
    {   /* 00c2cd27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cd28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cd29 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2cd2b LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2cd2e CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cd33u);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2cd2eu; recomp_jump(c, 0xc2cd33u); return;
}
void fn_00c2cd33(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc75150u);  /* 00c2cd33 MOV ESI,dword ptr [0xc75150] */
    {   /* 00c2cd39 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74ad0u;  /* 00c2cd3d MOV ECX,0xc74ad0 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2cd42 MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2cd45 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cd4au);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2cd45u; recomp_jump(c, 0xc2cd4au); return;
}
void fn_00c2cd4a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2cd4a MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2cd4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cd4e CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cd53u);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2cd4eu; recomp_jump(c, 0xc2cd53u); return;
}
void fn_00c2cd53(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2cd53 MOV EDI,EAX */
    {   /* 00c2cd55 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2cd57u; recomp_jump(c, 0xc2cda3u); return; }  /* 00c2cd57 JNE 0xc2cda3 */
    c->eip = 0xc2cd57u; recomp_jump(c, 0xc2cd59u); return;
}
void fn_00c2cd59(X86 *RECOMP_CTX c) {
    {   /* 00c2cd59 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2cd5bu; recomp_jump(c, 0xc2cd61u); return; }  /* 00c2cd5b JE 0xc2cd61 */
    c->eip = 0xc2cd5bu; recomp_jump(c, 0xc2cd5du); return;
}
void fn_00c2cd5d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2cd5d MOV EDI,ESI */
    c->eip = 0xc2cd5fu; recomp_jump(c, 0xc2cda3u); return;  /* 00c2cd5f JMP 0xc2cda3 */
}
void fn_00c2cd61(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2cd61 LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2cd64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cd65 CALL 0xc0b646 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cd6au);
        recomp_call(c, 0xc0b646u);
    }
    c->eip = 0xc2cd65u; recomp_jump(c, 0xc2cd6au); return;
}
void fn_00c2cd6a(X86 *RECOMP_CTX c) {
    {   /* 00c2cd6a CMP EAX,-0x1 */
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
    {   /* 00c2cd6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2cd6eu; recomp_jump(c, 0xc2cd8cu); return; }  /* 00c2cd6e JNE 0xc2cd8c */
    c->eip = 0xc2cd6eu; recomp_jump(c, 0xc2cd70u); return;
}
void fn_00c2cd70(X86 *RECOMP_CTX c) {
    {   /* 00c2cd70 PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2cd75 LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2cd78 CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2cd7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2cd78u; recomp_jump(c, 0xc2cd7eu); return;
}
void fn_00c2cd7e(X86 *RECOMP_CTX c) {
    {   /* 00c2cd7e PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2cd83 LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2cd86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cd87 CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cd8cu);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2cd8cu); return;
    }
}
void fn_00c2cd8c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2cd8c MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2cd8f MOV ECX,EDI */
    wr32(0xc75150u, (uint32_t)(c->r[7]));  /* 00c2cd91 MOV dword ptr [0xc75150],EDI */
    {   /* 00c2cd97 CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cd9cu);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2cd97u; recomp_jump(c, 0xc2cd9cu); return;
}
void fn_00c2cd9c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2cd9c MOV ECX,EDI */
    {   /* 00c2cd9e CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cda3u);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2cd9eu; recomp_jump(c, 0xc2cda3u); return;
}
void fn_00c2cda3(X86 *RECOMP_CTX c) {
    {   /* 00c2cda3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2cda7 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2cdaa CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cdafu);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2cdaau; recomp_jump(c, 0xc2cdafu); return;
}
void fn_00c2cdaf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2cdaf MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2cdb2 MOV EAX,EDI */
    {   /* 00c2cdb4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2cdb5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2cdb6 MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2cdbd LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2cdbe RET */
}
void fn_00c2cdbf(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f91bu;  /* 00c2cdbf MOV EAX,0xc2f91b */
    {   /* 00c2cdc4 CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cdc9u);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2cdc4u; recomp_jump(c, 0xc2cdc9u); return;
}
void fn_00c2cdc9(X86 *RECOMP_CTX c) {
    {   /* 00c2cdc9 SUB ESP,0x14 */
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
    {   /* 00c2cdcc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cdcd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cdce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2cdd0 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2cdd3 CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cdd8u);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2cdd3u; recomp_jump(c, 0xc2cdd8u); return;
}
void fn_00c2cdd8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc75154u);  /* 00c2cdd8 MOV ESI,dword ptr [0xc75154] */
    {   /* 00c2cdde AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74a8cu;  /* 00c2cde2 MOV ECX,0xc74a8c */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2cde7 MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2cdea CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cdefu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2cdeau; recomp_jump(c, 0xc2cdefu); return;
}
void fn_00c2cdef(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2cdef MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2cdf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cdf3 CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cdf8u);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2cdf3u; recomp_jump(c, 0xc2cdf8u); return;
}
void fn_00c2cdf8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2cdf8 MOV EDI,EAX */
    {   /* 00c2cdfa TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2cdfcu; recomp_jump(c, 0xc2ce48u); return; }  /* 00c2cdfc JNE 0xc2ce48 */
    c->eip = 0xc2cdfcu; recomp_jump(c, 0xc2cdfeu); return;
}
void fn_00c2cdfe(X86 *RECOMP_CTX c) {
    {   /* 00c2cdfe TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2ce00u; recomp_jump(c, 0xc2ce06u); return; }  /* 00c2ce00 JE 0xc2ce06 */
    c->eip = 0xc2ce00u; recomp_jump(c, 0xc2ce02u); return;
}
void fn_00c2ce02(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2ce02 MOV EDI,ESI */
    c->eip = 0xc2ce04u; recomp_jump(c, 0xc2ce48u); return;  /* 00c2ce04 JMP 0xc2ce48 */
}
void fn_00c2ce06(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2ce06 LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2ce09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ce0a CALL 0xc0bba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ce0fu);
        recomp_call(c, 0xc0bba7u);
    }
    c->eip = 0xc2ce0au; recomp_jump(c, 0xc2ce0fu); return;
}
void fn_00c2ce0f(X86 *RECOMP_CTX c) {
    {   /* 00c2ce0f CMP EAX,-0x1 */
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
    {   /* 00c2ce12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2ce13u; recomp_jump(c, 0xc2ce31u); return; }  /* 00c2ce13 JNE 0xc2ce31 */
    c->eip = 0xc2ce13u; recomp_jump(c, 0xc2ce15u); return;
}
void fn_00c2ce15(X86 *RECOMP_CTX c) {
    {   /* 00c2ce15 PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2ce1a LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2ce1d CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2ce23u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2ce1du; recomp_jump(c, 0xc2ce23u); return;
}
void fn_00c2ce23(X86 *RECOMP_CTX c) {
    {   /* 00c2ce23 PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2ce28 LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2ce2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ce2c CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ce31u);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2ce31u); return;
    }
}
void fn_00c2ce31(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2ce31 MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2ce34 MOV ECX,EDI */
    wr32(0xc75154u, (uint32_t)(c->r[7]));  /* 00c2ce36 MOV dword ptr [0xc75154],EDI */
    {   /* 00c2ce3c CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ce41u);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2ce3cu; recomp_jump(c, 0xc2ce41u); return;
}
void fn_00c2ce41(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2ce41 MOV ECX,EDI */
    {   /* 00c2ce43 CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ce48u);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2ce43u; recomp_jump(c, 0xc2ce48u); return;
}
void fn_00c2ce48(X86 *RECOMP_CTX c) {
    {   /* 00c2ce48 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2ce4c LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2ce4f CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ce54u);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2ce4fu; recomp_jump(c, 0xc2ce54u); return;
}
void fn_00c2ce54(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2ce54 MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2ce57 MOV EAX,EDI */
    {   /* 00c2ce59 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2ce5a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2ce5b MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2ce62 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2ce63 RET */
}
void fn_00c2ce64(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f91bu;  /* 00c2ce64 MOV EAX,0xc2f91b */
    {   /* 00c2ce69 CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ce6eu);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2ce69u; recomp_jump(c, 0xc2ce6eu); return;
}
void fn_00c2ce6e(X86 *RECOMP_CTX c) {
    {   /* 00c2ce6e SUB ESP,0x14 */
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
    {   /* 00c2ce71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ce72 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ce73 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2ce75 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2ce78 CALL 0xc02c56 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ce7du);
        recomp_call(c, 0xc02c56u);
    }
    c->eip = 0xc2ce78u; recomp_jump(c, 0xc2ce7du); return;
}
void fn_00c2ce7d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0xc75158u);  /* 00c2ce7d MOV ESI,dword ptr [0xc75158] */
    {   /* 00c2ce83 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74ab8u;  /* 00c2ce87 MOV ECX,0xc74ab8 */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00c2ce8c MOV dword ptr [EBP + -0x10],ESI */
    {   /* 00c2ce8f CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ce94u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2ce8fu; recomp_jump(c, 0xc2ce94u); return;
}
void fn_00c2ce94(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2ce94 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2ce97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ce98 CALL 0xc2a505 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ce9du);
        recomp_call(c, 0xc2a505u);
    }
    c->eip = 0xc2ce98u; recomp_jump(c, 0xc2ce9du); return;
}
void fn_00c2ce9d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00c2ce9d MOV EDI,EAX */
    {   /* 00c2ce9f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2cea1u; recomp_jump(c, 0xc2ceedu); return; }  /* 00c2cea1 JNE 0xc2ceed */
    c->eip = 0xc2cea1u; recomp_jump(c, 0xc2cea3u); return;
}
void fn_00c2cea3(X86 *RECOMP_CTX c) {
    {   /* 00c2cea3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2cea5u; recomp_jump(c, 0xc2ceabu); return; }  /* 00c2cea5 JE 0xc2ceab */
    c->eip = 0xc2cea5u; recomp_jump(c, 0xc2cea7u); return;
}
void fn_00c2cea7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 00c2cea7 MOV EDI,ESI */
    c->eip = 0xc2cea9u; recomp_jump(c, 0xc2ceedu); return;  /* 00c2cea9 JMP 0xc2ceed */
}
void fn_00c2ceab(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2ceab LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2ceae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ceaf CALL 0xc277c4 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ceb4u);
        recomp_call(c, 0xc277c4u);
    }
    c->eip = 0xc2ceafu; recomp_jump(c, 0xc2ceb4u); return;
}
void fn_00c2ceb4(X86 *RECOMP_CTX c) {
    {   /* 00c2ceb4 CMP EAX,-0x1 */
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
    {   /* 00c2ceb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (!c->eflags_zf) { c->eip = 0xc2ceb8u; recomp_jump(c, 0xc2ced6u); return; }  /* 00c2ceb8 JNE 0xc2ced6 */
    c->eip = 0xc2ceb8u; recomp_jump(c, 0xc2cebau); return;
}
void fn_00c2ceba(X86 *RECOMP_CTX c) {
    {   /* 00c2ceba PUSH 0xc3070c */
        uint32_t v_ = 0xc3070cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2cebf LEA ECX,dword ptr [EBP + -0x20] */
    {   /* 00c2cec2 CALL dword ptr [0xc30128] */
        uint32_t t_ = rd32(0xc30128u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2cec8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2cec2u; recomp_jump(c, 0xc2cec8u); return;
}
void fn_00c2cec8(X86 *RECOMP_CTX c) {
    {   /* 00c2cec8 PUSH 0xc338b0 */
        uint32_t v_ = 0xc338b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00c2cecd LEA EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2ced0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2ced1 CALL 0xc2d86f */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ced6u);
        recomp_call(c, 0xc2d86fu);
        recomp_unknown_call(c, 0xc2ced6u); return;
    }
}
void fn_00c2ced6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2ced6 MOV EDI,dword ptr [EBP + -0x10] */
    c->r[1] = c->r[7];  /* 00c2ced9 MOV ECX,EDI */
    wr32(0xc75158u, (uint32_t)(c->r[7]));  /* 00c2cedb MOV dword ptr [0xc75158],EDI */
    {   /* 00c2cee1 CALL 0xc01b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cee6u);
        recomp_call(c, 0xc01b7cu);
    }
    c->eip = 0xc2cee1u; recomp_jump(c, 0xc2cee6u); return;
}
void fn_00c2cee6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00c2cee6 MOV ECX,EDI */
    {   /* 00c2cee8 CALL 0xc02af0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2ceedu);
        recomp_call(c, 0xc02af0u);
    }
    c->eip = 0xc2cee8u; recomp_jump(c, 0xc2ceedu); return;
}
void fn_00c2ceed(X86 *RECOMP_CTX c) {
    {   /* 00c2ceed OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2cef1 LEA ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2cef4 CALL 0xc02c77 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cef9u);
        recomp_call(c, 0xc02c77u);
    }
    c->eip = 0xc2cef4u; recomp_jump(c, 0xc2cef9u); return;
}
void fn_00c2cef9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2cef9 MOV ECX,dword ptr [EBP + -0xc] */
    c->r[0] = c->r[7];  /* 00c2cefc MOV EAX,EDI */
    {   /* 00c2cefe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2ceff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2cf00 MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2cf07 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2cf08 RET */
}
void fn_00c2cf09(X86 *RECOMP_CTX c) {
    c->r[0] = 0xc2f943u;  /* 00c2cf09 MOV EAX,0xc2f943 */
    {   /* 00c2cf0e CALL 0xc01888 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cf13u);
        recomp_call(c, 0xc01888u);
    }
    c->eip = 0xc2cf0eu; recomp_jump(c, 0xc2cf13u); return;
}
void fn_00c2cf13(X86 *RECOMP_CTX c) {
    {   /* 00c2cf13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cf14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00c2cf15 MOV EBX,dword ptr [EBP + 0xc] */
    {   /* 00c2cf18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cf19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cf1a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2cf1c TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2cf1fu; recomp_jump(c, 0xc2cf6eu); return; }  /* 00c2cf1f JE 0xc2cf6e */
    c->eip = 0xc2cf1fu; recomp_jump(c, 0xc2cf21u); return;
}
void fn_00c2cf21(X86 *RECOMP_CTX c) {
    {   /* 00c2cf21 CMP dword ptr [EBP + 0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2cf24u; recomp_jump(c, 0xc2cf51u); return; }  /* 00c2cf24 JNE 0xc2cf51 */
    c->eip = 0xc2cf24u; recomp_jump(c, 0xc2cf26u); return;
}
void fn_00c2cf26(X86 *RECOMP_CTX c) {
    {   /* 00c2cf26 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cf28 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cf2du);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2cf28u; recomp_jump(c, 0xc2cf2du); return;
}
void fn_00c2cf2d(X86 *RECOMP_CTX c) {
    {   /* 00c2cf2d CMP EAX,EDI */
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
    {   /* 00c2cf2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2cf30u; recomp_jump(c, 0xc2cf41u); return; }  /* 00c2cf30 JE 0xc2cf41 */
    c->eip = 0xc2cf30u; recomp_jump(c, 0xc2cf32u); return;
}
void fn_00c2cf32(X86 *RECOMP_CTX c) {
    {   /* 00c2cf32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cf33 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2cf36 MOV ECX,EAX */
    {   /* 00c2cf38 CALL 0xc0be0c */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cf3du);
        recomp_call(c, 0xc0be0cu);
    }
    c->eip = 0xc2cf38u; recomp_jump(c, 0xc2cf3du); return;
}
void fn_00c2cf3d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2cf3d MOV ESI,EAX */
    c->eip = 0xc2cf3fu; recomp_jump(c, 0xc2cf43u); return;  /* 00c2cf3f JMP 0xc2cf43 */
}
void fn_00c2cf41(X86 *RECOMP_CTX c) {
    {   /* 00c2cf41 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2cf41u; recomp_jump(c, 0xc2cf43u); return;
}
void fn_00c2cf43(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74accu;  /* 00c2cf43 MOV ECX,0xc74acc */
    {   /* 00c2cf48 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cf4du);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2cf48u; recomp_jump(c, 0xc2cf4du); return;
}
void fn_00c2cf4d(X86 *RECOMP_CTX c) {
    {   /* 00c2cf4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cf4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2cf4fu; recomp_jump(c, 0xc2cf66u); return;  /* 00c2cf4f JMP 0xc2cf66 */
}
void fn_00c2cf51(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74accu;  /* 00c2cf51 MOV ECX,0xc74acc */
    {   /* 00c2cf56 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cf5bu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2cf56u; recomp_jump(c, 0xc2cf5bu); return;
}
void fn_00c2cf5b(X86 *RECOMP_CTX c) {
    {   /* 00c2cf5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cf5c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cf5f CALL 0xc2cb2b */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cf64u);
        recomp_call(c, 0xc2cb2bu);
    }
    c->eip = 0xc2cf5fu; recomp_jump(c, 0xc2cf64u); return;
}
void fn_00c2cf64(X86 *RECOMP_CTX c) {
    {   /* 00c2cf64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2cf65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2cf65u; recomp_jump(c, 0xc2cf66u); return;
}
void fn_00c2cf66(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2cf66 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2cf69 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cf6eu);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2cf69u; recomp_jump(c, 0xc2cf6eu); return;
}
void fn_00c2cf6e(X86 *RECOMP_CTX c) {
    {   /* 00c2cf6e TEST BL,0x20 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2cf71u; recomp_jump(c, 0xc2cfbeu); return; }  /* 00c2cf71 JE 0xc2cfbe */
    c->eip = 0xc2cf71u; recomp_jump(c, 0xc2cf73u); return;
}
void fn_00c2cf73(X86 *RECOMP_CTX c) {
    {   /* 00c2cf73 CMP dword ptr [EBP + 0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2cf76u; recomp_jump(c, 0xc2cfa1u); return; }  /* 00c2cf76 JNE 0xc2cfa1 */
    c->eip = 0xc2cf76u; recomp_jump(c, 0xc2cf78u); return;
}
void fn_00c2cf78(X86 *RECOMP_CTX c) {
    {   /* 00c2cf78 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cf7a CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cf7fu);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2cf7au; recomp_jump(c, 0xc2cf7fu); return;
}
void fn_00c2cf7f(X86 *RECOMP_CTX c) {
    {   /* 00c2cf7f CMP EAX,EDI */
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
    {   /* 00c2cf81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2cf82u; recomp_jump(c, 0xc2cf91u); return; }  /* 00c2cf82 JE 0xc2cf91 */
    c->eip = 0xc2cf82u; recomp_jump(c, 0xc2cf84u); return;
}
void fn_00c2cf84(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00c2cf84 MOV dword ptr [EAX + 0x4],EDI */
    wr32(c->r[0], (uint32_t)(0xc30decu));  /* 00c2cf87 MOV dword ptr [EAX],0xc30dec */
    c->r[6] = c->r[0];  /* 00c2cf8d MOV ESI,EAX */
    c->eip = 0xc2cf8fu; recomp_jump(c, 0xc2cf93u); return;  /* 00c2cf8f JMP 0xc2cf93 */
}
void fn_00c2cf91(X86 *RECOMP_CTX c) {
    {   /* 00c2cf91 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2cf91u; recomp_jump(c, 0xc2cf93u); return;
}
void fn_00c2cf93(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ab4u;  /* 00c2cf93 MOV ECX,0xc74ab4 */
    {   /* 00c2cf98 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cf9du);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2cf98u; recomp_jump(c, 0xc2cf9du); return;
}
void fn_00c2cf9d(X86 *RECOMP_CTX c) {
    {   /* 00c2cf9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cf9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2cf9fu; recomp_jump(c, 0xc2cfb6u); return;  /* 00c2cf9f JMP 0xc2cfb6 */
}
void fn_00c2cfa1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ab4u;  /* 00c2cfa1 MOV ECX,0xc74ab4 */
    {   /* 00c2cfa6 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cfabu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2cfa6u; recomp_jump(c, 0xc2cfabu); return;
}
void fn_00c2cfab(X86 *RECOMP_CTX c) {
    {   /* 00c2cfab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cfac PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cfaf CALL 0xc2cbd0 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cfb4u);
        recomp_call(c, 0xc2cbd0u);
    }
    c->eip = 0xc2cfafu; recomp_jump(c, 0xc2cfb4u); return;
}
void fn_00c2cfb4(X86 *RECOMP_CTX c) {
    {   /* 00c2cfb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2cfb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2cfb5u; recomp_jump(c, 0xc2cfb6u); return;
}
void fn_00c2cfb6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2cfb6 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2cfb9 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cfbeu);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2cfb9u; recomp_jump(c, 0xc2cfbeu); return;
}
void fn_00c2cfbe(X86 *RECOMP_CTX c) {
    {   /* 00c2cfbe AND EBX,0x4 */
        uint32_t r_ = (c->r[3] & 0x4u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2cfc1u; recomp_jump(c, 0xc2d010u); return; }  /* 00c2cfc1 JE 0xc2d010 */
    c->eip = 0xc2cfc1u; recomp_jump(c, 0xc2cfc3u); return;
}
void fn_00c2cfc3(X86 *RECOMP_CTX c) {
    {   /* 00c2cfc3 CMP dword ptr [EBP + 0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2cfc6u; recomp_jump(c, 0xc2cff3u); return; }  /* 00c2cfc6 JNE 0xc2cff3 */
    c->eip = 0xc2cfc6u; recomp_jump(c, 0xc2cfc8u); return;
}
void fn_00c2cfc8(X86 *RECOMP_CTX c) {
    {   /* 00c2cfc8 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cfca CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cfcfu);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2cfcau; recomp_jump(c, 0xc2cfcfu); return;
}
void fn_00c2cfcf(X86 *RECOMP_CTX c) {
    {   /* 00c2cfcf CMP EAX,EDI */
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
    {   /* 00c2cfd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2cfd2u; recomp_jump(c, 0xc2cfe3u); return; }  /* 00c2cfd2 JE 0xc2cfe3 */
    c->eip = 0xc2cfd2u; recomp_jump(c, 0xc2cfd4u); return;
}
void fn_00c2cfd4(X86 *RECOMP_CTX c) {
    {   /* 00c2cfd4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cfd5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2cfd8 MOV ECX,EAX */
    {   /* 00c2cfda CALL 0xc0b561 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cfdfu);
        recomp_call(c, 0xc0b561u);
    }
    c->eip = 0xc2cfdau; recomp_jump(c, 0xc2cfdfu); return;
}
void fn_00c2cfdf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2cfdf MOV ESI,EAX */
    c->eip = 0xc2cfe1u; recomp_jump(c, 0xc2cfe5u); return;  /* 00c2cfe1 JMP 0xc2cfe5 */
}
void fn_00c2cfe3(X86 *RECOMP_CTX c) {
    {   /* 00c2cfe3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2cfe3u; recomp_jump(c, 0xc2cfe5u); return;
}
void fn_00c2cfe5(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a94u;  /* 00c2cfe5 MOV ECX,0xc74a94 */
    {   /* 00c2cfea CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cfefu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2cfeau; recomp_jump(c, 0xc2cfefu); return;
}
void fn_00c2cfef(X86 *RECOMP_CTX c) {
    {   /* 00c2cfef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cff0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2cff1u; recomp_jump(c, 0xc2d008u); return;  /* 00c2cff1 JMP 0xc2d008 */
}
void fn_00c2cff3(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a94u;  /* 00c2cff3 MOV ECX,0xc74a94 */
    {   /* 00c2cff8 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2cffdu);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2cff8u; recomp_jump(c, 0xc2cffdu); return;
}
void fn_00c2cffd(X86 *RECOMP_CTX c) {
    {   /* 00c2cffd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2cffe PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d001 CALL 0xc2cc75 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d006u);
        recomp_call(c, 0xc2cc75u);
    }
    c->eip = 0xc2d001u; recomp_jump(c, 0xc2d006u); return;
}
void fn_00c2d006(X86 *RECOMP_CTX c) {
    {   /* 00c2d006 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2d007 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2d007u; recomp_jump(c, 0xc2d008u); return;
}
void fn_00c2d008(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2d008 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2d00b CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d010u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2d00bu; recomp_jump(c, 0xc2d010u); return;
}
void fn_00c2d010(X86 *RECOMP_CTX c) {
    {   /* 00c2d010 CMP EBX,EDI */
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
    if (c->eflags_zf) { c->eip = 0xc2d012u; recomp_jump(c, 0xc2d127u); return; }  /* 00c2d012 JE 0xc2d127 */
    c->eip = 0xc2d012u; recomp_jump(c, 0xc2d018u); return;
}
void fn_00c2d018(X86 *RECOMP_CTX c) {
    {   /* 00c2d018 CMP dword ptr [EBP + 0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2d01bu; recomp_jump(c, 0xc2d048u); return; }  /* 00c2d01b JNE 0xc2d048 */
    c->eip = 0xc2d01bu; recomp_jump(c, 0xc2d01du); return;
}
void fn_00c2d01d(X86 *RECOMP_CTX c) {
    {   /* 00c2d01d PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d01f CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d024u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2d01fu; recomp_jump(c, 0xc2d024u); return;
}
void fn_00c2d024(X86 *RECOMP_CTX c) {
    {   /* 00c2d024 CMP EAX,EDI */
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
    {   /* 00c2d026 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2d027u; recomp_jump(c, 0xc2d038u); return; }  /* 00c2d027 JE 0xc2d038 */
    c->eip = 0xc2d027u; recomp_jump(c, 0xc2d029u); return;
}
void fn_00c2d029(X86 *RECOMP_CTX c) {
    {   /* 00c2d029 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d02a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2d02d MOV ECX,EAX */
    {   /* 00c2d02f CALL 0xc0b625 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d034u);
        recomp_call(c, 0xc0b625u);
    }
    c->eip = 0xc2d02fu; recomp_jump(c, 0xc2d034u); return;
}
void fn_00c2d034(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2d034 MOV ESI,EAX */
    c->eip = 0xc2d036u; recomp_jump(c, 0xc2d03au); return;  /* 00c2d036 JMP 0xc2d03a */
}
void fn_00c2d038(X86 *RECOMP_CTX c) {
    {   /* 00c2d038 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d038u; recomp_jump(c, 0xc2d03au); return;
}
void fn_00c2d03a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ad0u;  /* 00c2d03a MOV ECX,0xc74ad0 */
    {   /* 00c2d03f CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d044u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2d03fu; recomp_jump(c, 0xc2d044u); return;
}
void fn_00c2d044(X86 *RECOMP_CTX c) {
    {   /* 00c2d044 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d045 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2d046u; recomp_jump(c, 0xc2d05du); return;  /* 00c2d046 JMP 0xc2d05d */
}
void fn_00c2d048(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ad0u;  /* 00c2d048 MOV ECX,0xc74ad0 */
    {   /* 00c2d04d CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d052u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2d04du; recomp_jump(c, 0xc2d052u); return;
}
void fn_00c2d052(X86 *RECOMP_CTX c) {
    {   /* 00c2d052 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d053 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d056 CALL 0xc2cd1a */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d05bu);
        recomp_call(c, 0xc2cd1au);
    }
    c->eip = 0xc2d056u; recomp_jump(c, 0xc2d05bu); return;
}
void fn_00c2d05b(X86 *RECOMP_CTX c) {
    {   /* 00c2d05b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2d05c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2d05cu; recomp_jump(c, 0xc2d05du); return;
}
void fn_00c2d05d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2d05d MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2d060 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d065u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2d060u; recomp_jump(c, 0xc2d065u); return;
}
void fn_00c2d065(X86 *RECOMP_CTX c) {
    {   /* 00c2d065 CMP EBX,EDI */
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
    if (c->eflags_zf) { c->eip = 0xc2d067u; recomp_jump(c, 0xc2d127u); return; }  /* 00c2d067 JE 0xc2d127 */
    c->eip = 0xc2d067u; recomp_jump(c, 0xc2d06du); return;
}
void fn_00c2d06d(X86 *RECOMP_CTX c) {
    {   /* 00c2d06d CMP dword ptr [EBP + 0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2d070u; recomp_jump(c, 0xc2d0abu); return; }  /* 00c2d070 JNE 0xc2d0ab */
    c->eip = 0xc2d070u; recomp_jump(c, 0xc2d072u); return;
}
void fn_00c2d072(X86 *RECOMP_CTX c) {
    {   /* 00c2d072 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d074 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d079u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2d074u; recomp_jump(c, 0xc2d079u); return;
}
void fn_00c2d079(X86 *RECOMP_CTX c) {
    {   /* 00c2d079 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->r[1] = c->r[0];  /* 00c2d07a MOV ECX,EAX */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00c2d07c MOV dword ptr [EBP + -0x10],ECX */
    {   /* 00c2d07f CMP ECX,EDI */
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
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00c2d081 MOV dword ptr [EBP + -0x4],0x5 */
    if (c->eflags_zf) { c->eip = 0xc2d088u; recomp_jump(c, 0xc2d097u); return; }  /* 00c2d088 JE 0xc2d097 */
    c->eip = 0xc2d088u; recomp_jump(c, 0xc2d08au); return;
}
void fn_00c2d08a(X86 *RECOMP_CTX c) {
    {   /* 00c2d08a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d08b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d08e CALL 0xc120db */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d093u);
        recomp_call(c, 0xc120dbu);
    }
    c->eip = 0xc2d08eu; recomp_jump(c, 0xc2d093u); return;
}
void fn_00c2d093(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2d093 MOV ESI,EAX */
    c->eip = 0xc2d095u; recomp_jump(c, 0xc2d099u); return;  /* 00c2d095 JMP 0xc2d099 */
}
void fn_00c2d097(X86 *RECOMP_CTX c) {
    {   /* 00c2d097 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d097u; recomp_jump(c, 0xc2d099u); return;
}
void fn_00c2d099(X86 *RECOMP_CTX c) {
    {   /* 00c2d099 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74aecu;  /* 00c2d09d MOV ECX,0xc74aec */
    {   /* 00c2d0a2 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d0a7u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2d0a2u; recomp_jump(c, 0xc2d0a7u); return;
}
void fn_00c2d0a7(X86 *RECOMP_CTX c) {
    {   /* 00c2d0a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d0a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2d0a9u; recomp_jump(c, 0xc2d0c0u); return;  /* 00c2d0a9 JMP 0xc2d0c0 */
}
void fn_00c2d0ab(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74aecu;  /* 00c2d0ab MOV ECX,0xc74aec */
    {   /* 00c2d0b0 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d0b5u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2d0b0u; recomp_jump(c, 0xc2d0b5u); return;
}
void fn_00c2d0b5(X86 *RECOMP_CTX c) {
    {   /* 00c2d0b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d0b6 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d0b9 CALL 0xc13276 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d0beu);
        recomp_call(c, 0xc13276u);
    }
    c->eip = 0xc2d0b9u; recomp_jump(c, 0xc2d0beu); return;
}
void fn_00c2d0be(X86 *RECOMP_CTX c) {
    {   /* 00c2d0be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2d0bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2d0bfu; recomp_jump(c, 0xc2d0c0u); return;
}
void fn_00c2d0c0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2d0c0 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2d0c3 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d0c8u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2d0c3u; recomp_jump(c, 0xc2d0c8u); return;
}
void fn_00c2d0c8(X86 *RECOMP_CTX c) {
    {   /* 00c2d0c8 CMP EBX,EDI */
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
    if (c->eflags_zf) { c->eip = 0xc2d0cau; recomp_jump(c, 0xc2d127u); return; }  /* 00c2d0ca JE 0xc2d127 */
    c->eip = 0xc2d0cau; recomp_jump(c, 0xc2d0ccu); return;
}
void fn_00c2d0cc(X86 *RECOMP_CTX c) {
    {   /* 00c2d0cc CMP dword ptr [EBP + 0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2d0cfu; recomp_jump(c, 0xc2d10au); return; }  /* 00c2d0cf JNE 0xc2d10a */
    c->eip = 0xc2d0cfu; recomp_jump(c, 0xc2d0d1u); return;
}
void fn_00c2d0d1(X86 *RECOMP_CTX c) {
    {   /* 00c2d0d1 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d0d3 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d0d8u);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2d0d3u; recomp_jump(c, 0xc2d0d8u); return;
}
void fn_00c2d0d8(X86 *RECOMP_CTX c) {
    {   /* 00c2d0d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->r[1] = c->r[0];  /* 00c2d0d9 MOV ECX,EAX */
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00c2d0db MOV dword ptr [EBP + -0x10],ECX */
    {   /* 00c2d0de CMP ECX,EDI */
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
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 00c2d0e0 MOV dword ptr [EBP + -0x4],0x7 */
    if (c->eflags_zf) { c->eip = 0xc2d0e7u; recomp_jump(c, 0xc2d0f6u); return; }  /* 00c2d0e7 JE 0xc2d0f6 */
    c->eip = 0xc2d0e7u; recomp_jump(c, 0xc2d0e9u); return;
}
void fn_00c2d0e9(X86 *RECOMP_CTX c) {
    {   /* 00c2d0e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d0ea PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d0ed CALL 0xc192bc */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d0f2u);
        recomp_call(c, 0xc192bcu);
    }
    c->eip = 0xc2d0edu; recomp_jump(c, 0xc2d0f2u); return;
}
void fn_00c2d0f2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2d0f2 MOV ESI,EAX */
    c->eip = 0xc2d0f4u; recomp_jump(c, 0xc2d0f8u); return;  /* 00c2d0f4 JMP 0xc2d0f8 */
}
void fn_00c2d0f6(X86 *RECOMP_CTX c) {
    {   /* 00c2d0f6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d0f6u; recomp_jump(c, 0xc2d0f8u); return;
}
void fn_00c2d0f8(X86 *RECOMP_CTX c) {
    {   /* 00c2d0f8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74abcu;  /* 00c2d0fc MOV ECX,0xc74abc */
    {   /* 00c2d101 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d106u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2d101u; recomp_jump(c, 0xc2d106u); return;
}
void fn_00c2d106(X86 *RECOMP_CTX c) {
    {   /* 00c2d106 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d107 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2d108u; recomp_jump(c, 0xc2d11fu); return;  /* 00c2d108 JMP 0xc2d11f */
}
void fn_00c2d10a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74abcu;  /* 00c2d10a MOV ECX,0xc74abc */
    {   /* 00c2d10f CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d114u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2d10fu; recomp_jump(c, 0xc2d114u); return;
}
void fn_00c2d114(X86 *RECOMP_CTX c) {
    {   /* 00c2d114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d115 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d118 CALL 0xc1a566 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d11du);
        recomp_call(c, 0xc1a566u);
    }
    c->eip = 0xc2d118u; recomp_jump(c, 0xc2d11du); return;
}
void fn_00c2d11d(X86 *RECOMP_CTX c) {
    {   /* 00c2d11d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2d11e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2d11eu; recomp_jump(c, 0xc2d11fu); return;
}
void fn_00c2d11f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2d11f MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2d122 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d127u);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2d122u; recomp_jump(c, 0xc2d127u); return;
}
void fn_00c2d127(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00c2d127 MOV EBX,dword ptr [EBP + 0xc] */
    {   /* 00c2d12a AND EBX,0x10 */
        uint32_t r_ = (c->r[3] & 0x10u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2d12du; recomp_jump(c, 0xc2d18au); return; }  /* 00c2d12d JE 0xc2d18a */
    c->eip = 0xc2d12du; recomp_jump(c, 0xc2d12fu); return;
}
void fn_00c2d12f(X86 *RECOMP_CTX c) {
    {   /* 00c2d12f CMP dword ptr [EBP + 0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2d132u; recomp_jump(c, 0xc2d16du); return; }  /* 00c2d132 JNE 0xc2d16d */
    c->eip = 0xc2d132u; recomp_jump(c, 0xc2d134u); return;
}
void fn_00c2d134(X86 *RECOMP_CTX c) {
    {   /* 00c2d134 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d136 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d13bu);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2d136u; recomp_jump(c, 0xc2d13bu); return;
}
void fn_00c2d13b(X86 *RECOMP_CTX c) {
    {   /* 00c2d13b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->r[1] = c->r[0];  /* 00c2d13c MOV ECX,EAX */
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00c2d13e MOV dword ptr [EBP + 0xc],ECX */
    {   /* 00c2d141 CMP ECX,EDI */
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
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 00c2d143 MOV dword ptr [EBP + -0x4],0x9 */
    if (c->eflags_zf) { c->eip = 0xc2d14au; recomp_jump(c, 0xc2d159u); return; }  /* 00c2d14a JE 0xc2d159 */
    c->eip = 0xc2d14au; recomp_jump(c, 0xc2d14cu); return;
}
void fn_00c2d14c(X86 *RECOMP_CTX c) {
    {   /* 00c2d14c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d14d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d150 CALL 0xc2778a */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d155u);
        recomp_call(c, 0xc2778au);
    }
    c->eip = 0xc2d150u; recomp_jump(c, 0xc2d155u); return;
}
void fn_00c2d155(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2d155 MOV ESI,EAX */
    c->eip = 0xc2d157u; recomp_jump(c, 0xc2d15bu); return;  /* 00c2d157 JMP 0xc2d15b */
}
void fn_00c2d159(X86 *RECOMP_CTX c) {
    {   /* 00c2d159 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d159u; recomp_jump(c, 0xc2d15bu); return;
}
void fn_00c2d15b(X86 *RECOMP_CTX c) {
    {   /* 00c2d15b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = 0xc74ab8u;  /* 00c2d15f MOV ECX,0xc74ab8 */
    {   /* 00c2d164 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d169u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2d164u; recomp_jump(c, 0xc2d169u); return;
}
void fn_00c2d169(X86 *RECOMP_CTX c) {
    {   /* 00c2d169 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d16a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2d16bu; recomp_jump(c, 0xc2d182u); return;  /* 00c2d16b JMP 0xc2d182 */
}
void fn_00c2d16d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ab8u;  /* 00c2d16d MOV ECX,0xc74ab8 */
    {   /* 00c2d172 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d177u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2d172u; recomp_jump(c, 0xc2d177u); return;
}
void fn_00c2d177(X86 *RECOMP_CTX c) {
    {   /* 00c2d177 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d178 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d17b CALL 0xc2ce64 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d180u);
        recomp_call(c, 0xc2ce64u);
    }
    c->eip = 0xc2d17bu; recomp_jump(c, 0xc2d180u); return;
}
void fn_00c2d180(X86 *RECOMP_CTX c) {
    {   /* 00c2d180 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2d181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2d181u; recomp_jump(c, 0xc2d182u); return;
}
void fn_00c2d182(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2d182 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2d185 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d18au);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2d185u; recomp_jump(c, 0xc2d18au); return;
}
void fn_00c2d18a(X86 *RECOMP_CTX c) {
    {   /* 00c2d18a CMP EBX,EDI */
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
    if (c->eflags_zf) { c->eip = 0xc2d18cu; recomp_jump(c, 0xc2d1dbu); return; }  /* 00c2d18c JE 0xc2d1db */
    c->eip = 0xc2d18cu; recomp_jump(c, 0xc2d18eu); return;
}
void fn_00c2d18e(X86 *RECOMP_CTX c) {
    {   /* 00c2d18e CMP dword ptr [EBP + 0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    if (!c->eflags_zf) { c->eip = 0xc2d191u; recomp_jump(c, 0xc2d1beu); return; }  /* 00c2d191 JNE 0xc2d1be */
    c->eip = 0xc2d191u; recomp_jump(c, 0xc2d193u); return;
}
void fn_00c2d193(X86 *RECOMP_CTX c) {
    {   /* 00c2d193 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d195 CALL 0xc2ad38 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d19au);
        recomp_call(c, 0xc2ad38u);
    }
    c->eip = 0xc2d195u; recomp_jump(c, 0xc2d19au); return;
}
void fn_00c2d19a(X86 *RECOMP_CTX c) {
    {   /* 00c2d19a CMP EAX,EDI */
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
    {   /* 00c2d19c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if (c->eflags_zf) { c->eip = 0xc2d19du; recomp_jump(c, 0xc2d1aeu); return; }  /* 00c2d19d JE 0xc2d1ae */
    c->eip = 0xc2d19du; recomp_jump(c, 0xc2d19fu); return;
}
void fn_00c2d19f(X86 *RECOMP_CTX c) {
    {   /* 00c2d19f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d1a0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = c->r[0];  /* 00c2d1a3 MOV ECX,EAX */
    {   /* 00c2d1a5 CALL 0xc0bb84 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d1aau);
        recomp_call(c, 0xc0bb84u);
    }
    c->eip = 0xc2d1a5u; recomp_jump(c, 0xc2d1aau); return;
}
void fn_00c2d1aa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00c2d1aa MOV ESI,EAX */
    c->eip = 0xc2d1acu; recomp_jump(c, 0xc2d1b0u); return;  /* 00c2d1ac JMP 0xc2d1b0 */
}
void fn_00c2d1ae(X86 *RECOMP_CTX c) {
    {   /* 00c2d1ae XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d1aeu; recomp_jump(c, 0xc2d1b0u); return;
}
void fn_00c2d1b0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a8cu;  /* 00c2d1b0 MOV ECX,0xc74a8c */
    {   /* 00c2d1b5 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d1bau);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2d1b5u; recomp_jump(c, 0xc2d1bau); return;
}
void fn_00c2d1ba(X86 *RECOMP_CTX c) {
    {   /* 00c2d1ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d1bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2d1bcu; recomp_jump(c, 0xc2d1d3u); return;  /* 00c2d1bc JMP 0xc2d1d3 */
}
void fn_00c2d1be(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74a8cu;  /* 00c2d1be MOV ECX,0xc74a8c */
    {   /* 00c2d1c3 CALL 0xc034f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d1c8u);
        recomp_call(c, 0xc034f3u);
    }
    c->eip = 0xc2d1c3u; recomp_jump(c, 0xc2d1c8u); return;
}
void fn_00c2d1c8(X86 *RECOMP_CTX c) {
    {   /* 00c2d1c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d1c9 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d1cc CALL 0xc2cdbf */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d1d1u);
        recomp_call(c, 0xc2cdbfu);
    }
    c->eip = 0xc2d1ccu; recomp_jump(c, 0xc2d1d1u); return;
}
void fn_00c2d1d1(X86 *RECOMP_CTX c) {
    {   /* 00c2d1d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2d1d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0xc2d1d2u; recomp_jump(c, 0xc2d1d3u); return;
}
void fn_00c2d1d3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00c2d1d3 MOV ECX,dword ptr [EBP + 0x10] */
    {   /* 00c2d1d6 CALL 0xc27f94 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d1dbu);
        recomp_call(c, 0xc27f94u);
    }
    c->eip = 0xc2d1d6u; recomp_jump(c, 0xc2d1dbu); return;
}
void fn_00c2d1db(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2d1db MOV ECX,dword ptr [EBP + -0xc] */
    {   /* 00c2d1de POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2d1df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 00c2d1e0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00c2d1e1 MOV dword ptr FS:[0x0],ECX */
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2d1e8 LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d1e9 RET */
}
void fn_00c2d1ea(X86 *RECOMP_CTX c) {
    {   /* 00c2d1ea PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d1ee CALL dword ptr [0xc3019c] */
        uint32_t t_ = rd32(0xc3019cu);
        c->r[4] -= 4; wr32(c->r[4], 0xc2d1f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d1eeu; recomp_jump(c, 0xc2d1f4u); return;
}
void fn_00c2d1f4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d1f4 RET */
}
void fn_00c2d1f5(X86 *RECOMP_CTX c) {
    {   /* 00c2d1f5 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d1f9 CALL dword ptr [0xc30198] */
        uint32_t t_ = rd32(0xc30198u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2d1ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d1f9u; recomp_jump(c, 0xc2d1ffu); return;
}
void fn_00c2d1ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d1ff RET */
}
void fn_00c2d200(X86 *RECOMP_CTX c) {
    {   /* 00c2d200 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d204 CALL dword ptr [0xc30194] */
        uint32_t t_ = rd32(0xc30194u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2d20au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d204u; recomp_jump(c, 0xc2d20au); return;
}
void fn_00c2d20a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d20a RET */
}
void fn_00c2d20b(X86 *RECOMP_CTX c) {
    {   /* 00c2d20b PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d20f CALL dword ptr [0xc30190] */
        uint32_t t_ = rd32(0xc30190u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2d215u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d20fu; recomp_jump(c, 0xc2d215u); return;
}
void fn_00c2d215(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d215 RET */
}
void fn_00c2d216(X86 *RECOMP_CTX c) {
    {   /* 00c2d216 TEST byte ptr [ESP + 0x4],0x5 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2d21bu; recomp_jump(c, 0xc2d22au); return; }  /* 00c2d21b JE 0xc2d22a */
    c->eip = 0xc2d21bu; recomp_jump(c, 0xc2d21du); return;
}
void fn_00c2d21d(X86 *RECOMP_CTX c) {
    {   /* 00c2d21d CALL dword ptr [0xc3006c] */
        uint32_t t_ = rd32(0xc3006cu);
        c->r[4] -= 4; wr32(c->r[4], 0xc2d223u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d21du; recomp_jump(c, 0xc2d223u); return;
}
void fn_00c2d223(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x21u));  /* 00c2d223 MOV dword ptr [EAX],0x21 */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d229 RET */
}
void fn_00c2d22a(X86 *RECOMP_CTX c) {
    {   /* 00c2d22a TEST byte ptr [ESP + 0x4],0x18 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x18u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2d22fu; recomp_jump(c, 0xc2d23du); return; }  /* 00c2d22f JE 0xc2d23d */
    c->eip = 0xc2d22fu; recomp_jump(c, 0xc2d231u); return;
}
void fn_00c2d231(X86 *RECOMP_CTX c) {
    {   /* 00c2d231 CALL dword ptr [0xc3006c] */
        uint32_t t_ = rd32(0xc3006cu);
        c->r[4] -= 4; wr32(c->r[4], 0xc2d237u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d231u; recomp_jump(c, 0xc2d237u); return;
}
void fn_00c2d237(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x22u));  /* 00c2d237 MOV dword ptr [EAX],0x22 */
    c->eip = 0xc2d237u; recomp_jump(c, 0xc2d23du); return;
}
void fn_00c2d23d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d23d RET */
}
void fn_00c2d23e(X86 *RECOMP_CTX c) {
    c->eip = 0xc2d23eu; recomp_jump(c, 0xc2d25fu); return;  /* 00c2d23e JMP 0xc2d25f */
}
void fn_00c2d240(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00c2d240 MOV ECX,dword ptr [ESP + 0x10] */
    {   /* 00c2d244 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00c2d245 MOV EAX,dword ptr [ESP + 0xc] */
    fpush(c, rdf64(c->r[0]));  /* 00c2d249 FLD double ptr [EAX] */
    if (c->eflags_sf) { c->eip = 0xc2d24bu; recomp_jump(c, 0xc2d25eu); return; }  /* 00c2d24b JS 0xc2d25e */
    c->eip = 0xc2d24bu; recomp_jump(c, 0xc2d24du); return;
}
void fn_00c2d24d(X86 *RECOMP_CTX c) {
    {   /* 00c2d24d INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d24du; recomp_jump(c, 0xc2d24eu); return;
}
void fn_00c2d24e(X86 *RECOMP_CTX c) {
L_00c2d24e: ;
    fpush(c, rdf64((c->r[4] + 0x4u)));  /* 00c2d24e FLD double ptr [ESP + 0x4] */
    {   /* 00c2d252 ADD EAX,0x8 */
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
    {   /* 00c2d255 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 00c2d256 FMUL ST1 */
    {   /* 00c2d258 FADD double ptr [EAX] */
        double v_ = rdf64(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    {   /* 00c2d25a FSTP ST1 */
        fcopy(c, 1, 0);
        fdrop(c);
    }
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00c2d24e; }  /* 00c2d25c JNE 0xc2d24e */
    c->eip = 0xc2d25cu; recomp_jump(c, 0xc2d25eu); return;
}
void fn_00c2d25e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d25e RET */
}
void fn_00c2d25f(X86 *RECOMP_CTX c) {
    {   /* 00c2d25f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 00c2d260 MOV EBP,ESP */
    {   /* 00c2d262 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d263 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d264 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00c2d265 MOV ESI,dword ptr [EBP + 0x8] */
    {   /* 00c2d268 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[6] + 0x6u))) & 0xffffu);  /* 00c2d26a MOV CX,word ptr [ESI + 0x6] */
    {   /* 00c2d26e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = 0x7ffu;  /* 00c2d26f MOV EDI,0x7ff */
    c->r[0] = c->r[1];  /* 00c2d274 MOV EAX,ECX */
    c->r[0] = shr32_f(c, c->r[0], 0x4u);  /* 00c2d276 SHR EAX,0x4 */
    {   /* 00c2d279 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d27b CMP AX,DI */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d27eu; recomp_jump(c, 0xc2d2a6u); return; }  /* 00c2d27e JNE 0xc2d2a6 */
    c->eip = 0xc2d27eu; recomp_jump(c, 0xc2d280u); return;
}
void fn_00c2d280(X86 *RECOMP_CTX c) {
    {   /* 00c2d280 TEST CL,0xf */
        uint32_t r_ = ((uint8_t)c->r[1] & 0xfu) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d283u; recomp_jump(c, 0xc2d29eu); return; }  /* 00c2d283 JNE 0xc2d29e */
    c->eip = 0xc2d283u; recomp_jump(c, 0xc2d285u); return;
}
void fn_00c2d285(X86 *RECOMP_CTX c) {
    {   /* 00c2d285 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d287 CMP word ptr [ESI + 0x4],AX */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d28bu; recomp_jump(c, 0xc2d29eu); return; }  /* 00c2d28b JNE 0xc2d29e */
    c->eip = 0xc2d28bu; recomp_jump(c, 0xc2d28du); return;
}
void fn_00c2d28d(X86 *RECOMP_CTX c) {
    {   /* 00c2d28d CMP word ptr [ESI + 0x2],AX */
        uint32_t ad_ = (c->r[6] + 0x2u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d291u; recomp_jump(c, 0xc2d29eu); return; }  /* 00c2d291 JNE 0xc2d29e */
    c->eip = 0xc2d291u; recomp_jump(c, 0xc2d293u); return;
}
void fn_00c2d293(X86 *RECOMP_CTX c) {
    {   /* 00c2d293 CMP word ptr [ESI],AX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d296u; recomp_jump(c, 0xc2d29eu); return; }  /* 00c2d296 JNE 0xc2d29e */
    c->eip = 0xc2d296u; recomp_jump(c, 0xc2d298u); return;
}
void fn_00c2d298(X86 *RECOMP_CTX c) {
    {   /* 00c2d298 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d299u; recomp_jump(c, 0xc2d3fau); return;  /* 00c2d299 JMP 0xc2d3fa */
}
void fn_00c2d29e(X86 *RECOMP_CTX c) {
    {   /* 00c2d29e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d2a0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    c->eip = 0xc2d2a1u; recomp_jump(c, 0xc2d3fau); return;  /* 00c2d2a1 JMP 0xc2d3fa */
}
void fn_00c2d2a6(X86 *RECOMP_CTX c) {
    {   /* 00c2d2a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d2a7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d2a9 CMP AX,BX */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d2acu; recomp_jump(c, 0xc2d2c2u); return; }  /* 00c2d2ac JNE 0xc2d2c2 */
    c->eip = 0xc2d2acu; recomp_jump(c, 0xc2d2aeu); return;
}
void fn_00c2d2ae(X86 *RECOMP_CTX c) {
    {   /* 00c2d2ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d2af CALL 0xc2d511 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d2b4u);
        recomp_call(c, 0xc2d511u);
    }
    c->eip = 0xc2d2afu; recomp_jump(c, 0xc2d2b4u); return;
}
void fn_00c2d2b4(X86 *RECOMP_CTX c) {
    {   /* 00c2d2b4 CMP AX,BX */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d2b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0xc2d2b8u; recomp_jump(c, 0xc2d2c2u); return; }  /* 00c2d2b8 JLE 0xc2d2c2 */
    c->eip = 0xc2d2b8u; recomp_jump(c, 0xc2d2bau); return;
}
void fn_00c2d2ba(X86 *RECOMP_CTX c) {
    {   /* 00c2d2ba XOR AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] ^ (uint16_t)c->r[0]) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d2bdu; recomp_jump(c, 0xc2d3f9u); return;  /* 00c2d2bd JMP 0xc2d3f9 */
}
void fn_00c2d2c2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00c2d2c2 MOV ECX,dword ptr [EBP + 0xc] */
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00c2d2c5 MOVSX EAX,AX */
    {   /* 00c2d2c8 ADD ECX,EAX */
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
    {   /* 00c2d2ca CMP ECX,EDI */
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
    if (c->eflags_sf != c->eflags_of) { c->eip = 0xc2d2ccu; recomp_jump(c, 0xc2d2e7u); return; }  /* 00c2d2cc JL 0xc2d2e7 */
    c->eip = 0xc2d2ccu; recomp_jump(c, 0xc2d2ceu); return;
}
void fn_00c2d2ce(X86 *RECOMP_CTX c) {
    {   /* 00c2d2ce TEST byte ptr [ESI + 0x7],0x80 */
        uint32_t r_ = (rd8((c->r[6] + 0x7u)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    fpush(c, rdf64(0xc31b80u));  /* 00c2d2d2 FLD double ptr [0xc31b80] */
    if (c->eflags_zf) { c->eip = 0xc2d2d8u; recomp_jump(c, 0xc2d2dcu); return; }  /* 00c2d2d8 JE 0xc2d2dc */
    c->eip = 0xc2d2d8u; recomp_jump(c, 0xc2d2dau); return;
}
void fn_00c2d2da(X86 *RECOMP_CTX c) {
    fset(c, 0, -(ST(c, 0)));  /* 00c2d2da FCHS */
    c->eip = 0xc2d2dau; recomp_jump(c, 0xc2d2dcu); return;
}
void fn_00c2d2dc(X86 *RECOMP_CTX c) {
    {   /* 00c2d2dc FSTP double ptr [ESI] */
        wrf64(c->r[6], ST(c, 0));
        fdrop(c);
    }
    c->r[0] = (c->r[0] & 0xffff0000u) | ((0x1u) & 0xffffu);  /* 00c2d2de MOV AX,0x1 */
    c->eip = 0xc2d2e2u; recomp_jump(c, 0xc2d3f9u); return;  /* 00c2d2e2 JMP 0xc2d3f9 */
}
void fn_00c2d2e7(X86 *RECOMP_CTX c) {
    {   /* 00c2d2e7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d2e9 CMP ECX,EBX */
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
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x6u))) & 0xffffu);  /* 00c2d2eb MOV AX,word ptr [ESI + 0x6] */
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0xc2d2efu; recomp_jump(c, 0xc2d304u); return; }  /* 00c2d2ef JLE 0xc2d304 */
    c->eip = 0xc2d2efu; recomp_jump(c, 0xc2d2f1u); return;
}
void fn_00c2d2f1(X86 *RECOMP_CTX c) {
    {   /* 00c2d2f1 AND EAX,0xffff800f */
        uint32_t r_ = (c->r[0] & 0xffff800fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 00c2d2f6 SHL ECX,0x4 */
    {   /* 00c2d2f9 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16((c->r[6] + 0x6u), (uint16_t)((uint16_t)c->r[0]));  /* 00c2d2fb MOV word ptr [ESI + 0x6],AX */
    c->eip = 0xc2d2ffu; recomp_jump(c, 0xc2d3f5u); return;  /* 00c2d2ff JMP 0xc2d3f5 */
}
void fn_00c2d304(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 00c2d304 MOV EDX,EAX */
    {   /* 00c2d306 AND EAX,0xf */
        uint32_t r_ = (c->r[0] & 0xfu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d309 AND EDX,0x8000 */
        uint32_t r_ = (c->r[2] & 0x8000u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d30f OR EAX,0x10 */
        uint32_t r_ = (c->r[0] | 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d312 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d313 CMP ECX,-0x34 */
        uint32_t a_ = c->r[1], b_ = 0xffffffccu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00c2d316 MOV dword ptr [EBP + -0x4],EDX */
    wr16((c->r[6] + 0x6u), (uint16_t)((uint16_t)c->r[0]));  /* 00c2d319 MOV word ptr [ESI + 0x6],AX */
    if (c->eflags_sf == c->eflags_of) { c->eip = 0xc2d31du; recomp_jump(c, 0xc2d330u); return; }  /* 00c2d31d JGE 0xc2d330 */
    c->eip = 0xc2d31du; recomp_jump(c, 0xc2d31fu); return;
}
void fn_00c2d31f(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x6u), (uint16_t)((uint16_t)c->r[2]));  /* 00c2d31f MOV word ptr [ESI + 0x6],DX */
    wr16((c->r[6] + 0x4u), (uint16_t)((uint16_t)c->r[3]));  /* 00c2d323 MOV word ptr [ESI + 0x4],BX */
    wr16((c->r[6] + 0x2u), (uint16_t)((uint16_t)c->r[3]));  /* 00c2d327 MOV word ptr [ESI + 0x2],BX */
    wr16(c->r[6], (uint16_t)((uint16_t)c->r[3]));  /* 00c2d32b MOV word ptr [ESI],BX */
    c->eip = 0xc2d32eu; recomp_jump(c, 0xc2d2bau); return;  /* 00c2d32e JMP 0xc2d2ba */
}
void fn_00c2d330(X86 *RECOMP_CTX c) {
    {   /* 00c2d330 CMP CX,-0x10 */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0xfff0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[7] = c->r[1];  /* 00c2d334 MOV EDI,ECX */
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0xc2d336u; recomp_jump(c, 0xc2d381u); return; }  /* 00c2d336 JG 0xc2d381 */
    c->eip = 0xc2d336u; recomp_jump(c, 0xc2d338u); return;
}
void fn_00c2d338(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[6] + 0x4u))) & 0xffffu);  /* 00c2d338 MOV DX,word ptr [ESI + 0x4] */
    {   /* 00c2d33c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[7] = (c->r[7] & 0xffff0000u) | ((0xfff0u) & 0xffffu);  /* 00c2d33e MOV DI,0xfff0 */
    {   /* 00c2d342 SUB DI,CX */
        uint32_t a_ = (uint16_t)c->r[7], b_ = (uint16_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->r[7] = (c->r[7] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[7] = (c->r[7] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[7], 0x4u)) & 0xffffu);  /* 00c2d345 SHR DI,0x4 */
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00c2d349 MOV dword ptr [EBP + 0x8],EAX */
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x2u))) & 0xffffu);  /* 00c2d34c MOV AX,word ptr [ESI + 0x2] */
    {   /* 00c2d350 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[3] = (uint32_t)((uint16_t)c->r[7]);  /* 00c2d351 MOVZX EBX,DI */
    c->r[7] = c->r[3];  /* 00c2d354 MOV EDI,EBX */
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 00c2d356 SHL EDI,0x4 */
    {   /* 00c2d359 ADD EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    c->eip = 0xc2d359u; recomp_jump(c, 0xc2d35bu); return;
}
void fn_00c2d35b(X86 *RECOMP_CTX c) {
L_00c2d35b: ;
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00c2d35b MOV dword ptr [EBP + -0x8],EAX */
    c->r[0] = c->r[2];  /* 00c2d35e MOV EAX,EDX */
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00c2d360 MOV EDX,dword ptr [EBP + 0x8] */
    {   /* 00c2d363 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d367 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00c2d35b; }  /* 00c2d368 JNE 0xc2d35b */
    c->eip = 0xc2d368u; recomp_jump(c, 0xc2d36au); return;
}
void fn_00c2d36a(X86 *RECOMP_CTX c) {
    {   /* 00c2d36a AND word ptr [ESI + 0x6],0x0 */
        uint32_t ad_ = (c->r[6] + 0x6u);
        uint32_t r_ = (rd16(ad_) & 0x0u) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16((c->r[6] + 0x2u), (uint16_t)((uint16_t)c->r[0]));  /* 00c2d36f MOV word ptr [ESI + 0x2],AX */
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0xfffffff8u))) & 0xffffu);  /* 00c2d373 MOV AX,word ptr [EBP + -0x8] */
    wr16((c->r[6] + 0x4u), (uint16_t)((uint16_t)c->r[2]));  /* 00c2d377 MOV word ptr [ESI + 0x4],DX */
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00c2d37b MOV EDX,dword ptr [EBP + -0x4] */
    wr16(c->r[6], (uint16_t)((uint16_t)c->r[0]));  /* 00c2d37e MOV word ptr [ESI],AX */
    c->eip = 0xc2d37eu; recomp_jump(c, 0xc2d381u); return;
}
void fn_00c2d381(X86 *RECOMP_CTX c) {
    {   /* 00c2d381 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    {   /* 00c2d383 TEST DI,DI */
        uint32_t r_ = ((uint16_t)c->r[7] & (uint16_t)c->r[7]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2d386u; recomp_jump(c, 0xc2d3f1u); return; }  /* 00c2d386 JE 0xc2d3f1 */
    c->eip = 0xc2d386u; recomp_jump(c, 0xc2d388u); return;
}
void fn_00c2d388(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[7]);  /* 00c2d388 MOVSX EAX,DI */
    {   /* 00c2d38b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16(c->r[6])) & 0xffffu);  /* 00c2d38d MOV DX,word ptr [ESI] */
    wr32((c->r[5] + 0x8u), (uint32_t)(0x10u));  /* 00c2d390 MOV dword ptr [EBP + 0x8],0x10 */
    {   /* 00c2d397 SUB dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    {   /* 00c2d39a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x2u))) & 0xffffu);  /* 00c2d39c MOV AX,word ptr [ESI + 0x2] */
    c->r[1] = (c->r[1] & 0xffff0000u) | (((uint16_t)c->r[7]) & 0xffffu);  /* 00c2d3a0 MOV CX,DI */
    c->r[2] = (c->r[2] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[2], (uint32_t)(uint8_t)c->r[1])) & 0xffffu);  /* 00c2d3a3 SHR DX,CL */
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2d3a6 MOV ECX,dword ptr [EBP + 0x8] */
    c->r[3] = c->r[0];  /* 00c2d3a9 MOV EBX,EAX */
    c->r[3] = shl32_f(c, c->r[3], (uint32_t)(uint8_t)c->r[1]);  /* 00c2d3ab SHL EBX,CL */
    c->r[1] = (c->r[1] & 0xffff0000u) | (((uint16_t)c->r[7]) & 0xffffu);  /* 00c2d3ad MOV CX,DI */
    c->r[0] = (c->r[0] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[0], (uint32_t)(uint8_t)c->r[1])) & 0xffffu);  /* 00c2d3b0 SHR AX,CL */
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2d3b3 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2d3b6 OR EDX,EBX */
        uint32_t r_ = (c->r[2] | c->r[3]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16(c->r[6], (uint16_t)((uint16_t)c->r[2]));  /* 00c2d3b8 MOV word ptr [ESI],DX */
    {   /* 00c2d3bb XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[6] + 0x4u))) & 0xffffu);  /* 00c2d3bd MOV DX,word ptr [ESI + 0x4] */
    c->r[3] = c->r[2];  /* 00c2d3c1 MOV EBX,EDX */
    c->r[3] = shl32_f(c, c->r[3], (uint32_t)(uint8_t)c->r[1]);  /* 00c2d3c3 SHL EBX,CL */
    c->r[1] = (c->r[1] & 0xffff0000u) | (((uint16_t)c->r[7]) & 0xffffu);  /* 00c2d3c5 MOV CX,DI */
    c->r[2] = (c->r[2] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[2], (uint32_t)(uint8_t)c->r[1])) & 0xffffu);  /* 00c2d3c8 SHR DX,CL */
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2d3cb MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2d3ce OR EAX,EBX */
        uint32_t r_ = (c->r[0] | c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16((c->r[6] + 0x2u), (uint16_t)((uint16_t)c->r[0]));  /* 00c2d3d0 MOV word ptr [ESI + 0x2],AX */
    {   /* 00c2d3d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x6u))) & 0xffffu);  /* 00c2d3d6 MOV AX,word ptr [ESI + 0x6] */
    c->r[3] = c->r[0];  /* 00c2d3da MOV EBX,EAX */
    c->r[3] = shl32_f(c, c->r[3], (uint32_t)(uint8_t)c->r[1]);  /* 00c2d3dc SHL EBX,CL */
    c->r[1] = (c->r[1] & 0xffff0000u) | (((uint16_t)c->r[7]) & 0xffffu);  /* 00c2d3de MOV CX,DI */
    {   /* 00c2d3e1 OR EDX,EBX */
        uint32_t r_ = (c->r[2] | c->r[3]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = (c->r[0] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[0], (uint32_t)(uint8_t)c->r[1])) & 0xffffu);  /* 00c2d3e3 SHR AX,CL */
    wr16((c->r[6] + 0x4u), (uint16_t)((uint16_t)c->r[2]));  /* 00c2d3e6 MOV word ptr [ESI + 0x4],DX */
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00c2d3ea MOV EDX,dword ptr [EBP + -0x4] */
    wr16((c->r[6] + 0x6u), (uint16_t)((uint16_t)c->r[0]));  /* 00c2d3ed MOV word ptr [ESI + 0x6],AX */
    c->eip = 0xc2d3edu; recomp_jump(c, 0xc2d3f1u); return;
}
void fn_00c2d3f1(X86 *RECOMP_CTX c) {
    {   /* 00c2d3f1 OR word ptr [ESI + 0x6],DX */
        uint32_t ad_ = (c->r[6] + 0x6u);
        uint32_t r_ = (rd16(ad_) | (uint16_t)c->r[2]) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d3f1u; recomp_jump(c, 0xc2d3f5u); return;
}
void fn_00c2d3f5(X86 *RECOMP_CTX c) {
    {   /* 00c2d3f5 OR AX,0xffff */
        uint32_t r_ = ((uint16_t)c->r[0] | 0xffffu) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d3f5u; recomp_jump(c, 0xc2d3f9u); return;
}
void fn_00c2d3f9(X86 *RECOMP_CTX c) {
    {   /* 00c2d3f9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0xc2d3f9u; recomp_jump(c, 0xc2d3fau); return;
}
void fn_00c2d3fa(X86 *RECOMP_CTX c) {
    {   /* 00c2d3fa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2d3fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2d3fc LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d3fd RET */
}
void fn_00c2d3fe(X86 *RECOMP_CTX c) {
    {   /* 00c2d3fe PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 00c2d3ff MOV EBP,ESP */
    {   /* 00c2d401 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d402 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00c2d403 MOV ESI,dword ptr [EBP + 0x8] */
    {   /* 00c2d406 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[6] + 0x2u))) & 0xffffu);  /* 00c2d408 MOV CX,word ptr [ESI + 0x2] */
    {   /* 00c2d40c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = 0xffu;  /* 00c2d40d MOV EDI,0xff */
    c->r[0] = c->r[1];  /* 00c2d412 MOV EAX,ECX */
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 00c2d414 SHR EAX,0x7 */
    {   /* 00c2d417 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d419 CMP AX,DI */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d41cu; recomp_jump(c, 0xc2d439u); return; }  /* 00c2d41c JNE 0xc2d439 */
    c->eip = 0xc2d41cu; recomp_jump(c, 0xc2d41eu); return;
}
void fn_00c2d41e(X86 *RECOMP_CTX c) {
    {   /* 00c2d41e TEST CL,0x7f */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x7fu) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d421u; recomp_jump(c, 0xc2d431u); return; }  /* 00c2d421 JNE 0xc2d431 */
    c->eip = 0xc2d421u; recomp_jump(c, 0xc2d423u); return;
}
void fn_00c2d423(X86 *RECOMP_CTX c) {
    {   /* 00c2d423 CMP word ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d427u; recomp_jump(c, 0xc2d431u); return; }  /* 00c2d427 JNE 0xc2d431 */
    c->eip = 0xc2d427u; recomp_jump(c, 0xc2d429u); return;
}
void fn_00c2d429(X86 *RECOMP_CTX c) {
    {   /* 00c2d429 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d42b INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d42cu; recomp_jump(c, 0xc2d50du); return;  /* 00c2d42c JMP 0xc2d50d */
}
void fn_00c2d431(X86 *RECOMP_CTX c) {
    {   /* 00c2d431 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d433 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    c->eip = 0xc2d434u; recomp_jump(c, 0xc2d50du); return;  /* 00c2d434 JMP 0xc2d50d */
}
void fn_00c2d439(X86 *RECOMP_CTX c) {
    {   /* 00c2d439 TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d43cu; recomp_jump(c, 0xc2d452u); return; }  /* 00c2d43c JNE 0xc2d452 */
    c->eip = 0xc2d43cu; recomp_jump(c, 0xc2d43eu); return;
}
void fn_00c2d43e(X86 *RECOMP_CTX c) {
    {   /* 00c2d43e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d43f CALL 0xc2d632 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d444u);
        recomp_call(c, 0xc2d632u);
    }
    c->eip = 0xc2d43fu; recomp_jump(c, 0xc2d444u); return;
}
void fn_00c2d444(X86 *RECOMP_CTX c) {
    {   /* 00c2d444 TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d447 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0xc2d448u; recomp_jump(c, 0xc2d452u); return; }  /* 00c2d448 JLE 0xc2d452 */
    c->eip = 0xc2d448u; recomp_jump(c, 0xc2d44au); return;
}
void fn_00c2d44a(X86 *RECOMP_CTX c) {
    {   /* 00c2d44a XOR AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] ^ (uint16_t)c->r[0]) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d44du; recomp_jump(c, 0xc2d50du); return;  /* 00c2d44d JMP 0xc2d50d */
}
void fn_00c2d452(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00c2d452 MOV ECX,dword ptr [EBP + 0xc] */
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00c2d455 MOVSX EAX,AX */
    {   /* 00c2d458 ADD ECX,EAX */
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
    {   /* 00c2d45a CMP ECX,EDI */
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
    if (c->eflags_sf != c->eflags_of) { c->eip = 0xc2d45cu; recomp_jump(c, 0xc2d477u); return; }  /* 00c2d45c JL 0xc2d477 */
    c->eip = 0xc2d45cu; recomp_jump(c, 0xc2d45eu); return;
}
void fn_00c2d45e(X86 *RECOMP_CTX c) {
    {   /* 00c2d45e TEST byte ptr [ESI + 0x3],0x80 */
        uint32_t r_ = (rd8((c->r[6] + 0x3u)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    fpush(c, (double)rdf32(0xc31c50u));  /* 00c2d462 FLD float ptr [0xc31c50] */
    if (c->eflags_zf) { c->eip = 0xc2d468u; recomp_jump(c, 0xc2d46cu); return; }  /* 00c2d468 JE 0xc2d46c */
    c->eip = 0xc2d468u; recomp_jump(c, 0xc2d46au); return;
}
void fn_00c2d46a(X86 *RECOMP_CTX c) {
    fset(c, 0, -(ST(c, 0)));  /* 00c2d46a FCHS */
    c->eip = 0xc2d46au; recomp_jump(c, 0xc2d46cu); return;
}
void fn_00c2d46c(X86 *RECOMP_CTX c) {
    {   /* 00c2d46c FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->r[0] = (c->r[0] & 0xffff0000u) | ((0x1u) & 0xffffu);  /* 00c2d46e MOV AX,0x1 */
    c->eip = 0xc2d472u; recomp_jump(c, 0xc2d50du); return;  /* 00c2d472 JMP 0xc2d50d */
}
void fn_00c2d477(X86 *RECOMP_CTX c) {
    {   /* 00c2d477 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d479 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x2u))) & 0xffffu);  /* 00c2d47b MOV AX,word ptr [ESI + 0x2] */
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0xc2d47fu; recomp_jump(c, 0xc2d491u); return; }  /* 00c2d47f JLE 0xc2d491 */
    c->eip = 0xc2d47fu; recomp_jump(c, 0xc2d481u); return;
}
void fn_00c2d481(X86 *RECOMP_CTX c) {
    {   /* 00c2d481 AND EAX,0xffff807f */
        uint32_t r_ = (c->r[0] & 0xffff807fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = shl32_f(c, c->r[1], 0x7u);  /* 00c2d486 SHL ECX,0x7 */
    {   /* 00c2d489 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16((c->r[6] + 0x2u), (uint16_t)((uint16_t)c->r[0]));  /* 00c2d48b MOV word ptr [ESI + 0x2],AX */
    c->eip = 0xc2d48fu; recomp_jump(c, 0xc2d509u); return;  /* 00c2d48f JMP 0xc2d509 */
}
void fn_00c2d491(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 00c2d491 MOV EDX,EAX */
    {   /* 00c2d493 AND EAX,0x7f */
        uint32_t r_ = (c->r[0] & 0x7fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d496 OR AX,0x80 */
        uint32_t r_ = ((uint16_t)c->r[0] | 0x80u) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d49a AND EDX,0x8000 */
        uint32_t r_ = (c->r[2] & 0x8000u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d4a0 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d4a1 CMP ECX,-0x17 */
        uint32_t a_ = c->r[1], b_ = 0xffffffe9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16((c->r[6] + 0x2u), (uint16_t)((uint16_t)c->r[0]));  /* 00c2d4a4 MOV word ptr [ESI + 0x2],AX */
    if (c->eflags_sf == c->eflags_of) { c->eip = 0xc2d4a8u; recomp_jump(c, 0xc2d4b4u); return; }  /* 00c2d4a8 JGE 0xc2d4b4 */
    c->eip = 0xc2d4a8u; recomp_jump(c, 0xc2d4aau); return;
}
void fn_00c2d4aa(X86 *RECOMP_CTX c) {
    {   /* 00c2d4aa AND word ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd16(ad_) & 0x0u) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16((c->r[6] + 0x2u), (uint16_t)((uint16_t)c->r[2]));  /* 00c2d4ae MOV word ptr [ESI + 0x2],DX */
    c->eip = 0xc2d4b2u; recomp_jump(c, 0xc2d44au); return;  /* 00c2d4b2 JMP 0xc2d44a */
}
void fn_00c2d4b4(X86 *RECOMP_CTX c) {
    {   /* 00c2d4b4 CMP CX,-0x10 */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0xfff0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[7] = c->r[1];  /* 00c2d4b8 MOV EDI,ECX */
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0xc2d4bau; recomp_jump(c, 0xc2d4c7u); return; }  /* 00c2d4ba JG 0xc2d4c7 */
    c->eip = 0xc2d4bau; recomp_jump(c, 0xc2d4bcu); return;
}
void fn_00c2d4bc(X86 *RECOMP_CTX c) {
    {   /* 00c2d4bc AND word ptr [ESI + 0x2],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2u);
        uint32_t r_ = (rd16(ad_) & 0x0u) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16(c->r[6], (uint16_t)((uint16_t)c->r[0]));  /* 00c2d4c1 MOV word ptr [ESI],AX */
    c->r[7] = (c->r[1] + 0x10u);  /* 00c2d4c4 LEA EDI,dword ptr [ECX + 0x10] */
    c->eip = 0xc2d4c4u; recomp_jump(c, 0xc2d4c7u); return;
}
void fn_00c2d4c7(X86 *RECOMP_CTX c) {
    {   /* 00c2d4c7 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    {   /* 00c2d4c9 TEST DI,DI */
        uint32_t r_ = ((uint16_t)c->r[7] & (uint16_t)c->r[7]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00c2d4cc MOV dword ptr [EBP + -0x4],EDI */
    if (c->eflags_zf) { c->eip = 0xc2d4cfu; recomp_jump(c, 0xc2d505u); return; }  /* 00c2d4cf JE 0xc2d505 */
    c->eip = 0xc2d4cfu; recomp_jump(c, 0xc2d4d1u); return;
}
void fn_00c2d4d1(X86 *RECOMP_CTX c) {
    {   /* 00c2d4d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d4d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x2u))) & 0xffffu);  /* 00c2d4d4 MOV AX,word ptr [ESI + 0x2] */
    {   /* 00c2d4d8 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d4da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2d4db SUB ECX,EDI */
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
    c->r[3] = c->r[0];  /* 00c2d4dd MOV EBX,EAX */
    c->r[3] = shl32_f(c, c->r[3], (uint32_t)(uint8_t)c->r[1]);  /* 00c2d4df SHL EBX,CL */
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[6])) & 0xffffu);  /* 00c2d4e1 MOV CX,word ptr [ESI] */
    wr16((c->r[5] + 0xau), (uint16_t)((uint16_t)c->r[1]));  /* 00c2d4e4 MOV word ptr [EBP + 0xa],CX */
    c->r[1] = (c->r[1] & 0xffff0000u) | (((uint16_t)c->r[7]) & 0xffffu);  /* 00c2d4e8 MOV CX,DI */
    {   /* 00c2d4eb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16((c->r[5] + 0xau))) & 0xffffu);  /* 00c2d4ed MOV DI,word ptr [EBP + 0xa] */
    c->r[7] = (c->r[7] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[7], (uint32_t)(uint8_t)c->r[1])) & 0xffffu);  /* 00c2d4f1 SHR DI,CL */
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[5] + 0xfffffffcu))) & 0xffffu);  /* 00c2d4f4 MOV CX,word ptr [EBP + -0x4] */
    {   /* 00c2d4f8 OR EBX,EDI */
        uint32_t r_ = (c->r[3] | c->r[7]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = (c->r[0] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[0], (uint32_t)(uint8_t)c->r[1])) & 0xffffu);  /* 00c2d4fa SHR AX,CL */
    wr16(c->r[6], (uint16_t)((uint16_t)c->r[3]));  /* 00c2d4fd MOV word ptr [ESI],BX */
    {   /* 00c2d500 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    wr16((c->r[6] + 0x2u), (uint16_t)((uint16_t)c->r[0]));  /* 00c2d501 MOV word ptr [ESI + 0x2],AX */
    c->eip = 0xc2d501u; recomp_jump(c, 0xc2d505u); return;
}
void fn_00c2d505(X86 *RECOMP_CTX c) {
    {   /* 00c2d505 OR word ptr [ESI + 0x2],DX */
        uint32_t ad_ = (c->r[6] + 0x2u);
        uint32_t r_ = (rd16(ad_) | (uint16_t)c->r[2]) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d505u; recomp_jump(c, 0xc2d509u); return;
}
void fn_00c2d509(X86 *RECOMP_CTX c) {
    {   /* 00c2d509 OR AX,0xffff */
        uint32_t r_ = ((uint16_t)c->r[0] | 0xffffu) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d509u; recomp_jump(c, 0xc2d50du); return;
}
void fn_00c2d50d(X86 *RECOMP_CTX c) {
    {   /* 00c2d50d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2d50e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2d50f LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d510 RET */
}
void fn_00c2d511(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00c2d511 MOV ECX,dword ptr [ESP + 0x4] */
    {   /* 00c2d515 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0x6u))) & 0xffffu);  /* 00c2d517 MOV DX,word ptr [ECX + 0x6] */
    {   /* 00c2d51b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d51c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d51d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d51e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d520 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[7] = c->r[2];  /* 00c2d521 MOV EDI,EDX */
    {   /* 00c2d523 AND EDI,0x8000 */
        uint32_t r_ = (c->r[7] & 0x8000u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d529 AND EDX,0xf */
        uint32_t r_ = (c->r[2] & 0xfu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16((c->r[1] + 0x6u), (uint16_t)((uint16_t)c->r[2]));  /* 00c2d52c MOV word ptr [ECX + 0x6],DX */
    if (!c->eflags_zf) { c->eip = 0xc2d530u; recomp_jump(c, 0xc2d5c5u); return; }  /* 00c2d530 JNE 0xc2d5c5 */
    c->eip = 0xc2d530u; recomp_jump(c, 0xc2d536u); return;
}
void fn_00c2d536(X86 *RECOMP_CTX c) {
    {   /* 00c2d536 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d538 CMP word ptr [ECX + 0x4],SI */
        uint32_t ad_ = (c->r[1] + 0x4u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d53cu; recomp_jump(c, 0xc2d54du); return; }  /* 00c2d53c JNE 0xc2d54d */
    c->eip = 0xc2d53cu; recomp_jump(c, 0xc2d53eu); return;
}
void fn_00c2d53e(X86 *RECOMP_CTX c) {
    {   /* 00c2d53e CMP word ptr [ECX + 0x2],SI */
        uint32_t ad_ = (c->r[1] + 0x2u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d542u; recomp_jump(c, 0xc2d54du); return; }  /* 00c2d542 JNE 0xc2d54d */
    c->eip = 0xc2d542u; recomp_jump(c, 0xc2d544u); return;
}
void fn_00c2d544(X86 *RECOMP_CTX c) {
    {   /* 00c2d544 CMP word ptr [ECX],SI */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2d547u; recomp_jump(c, 0xc2d628u); return; }  /* 00c2d547 JE 0xc2d628 */
    c->eip = 0xc2d547u; recomp_jump(c, 0xc2d54du); return;
}
void fn_00c2d54d(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffff0000u) | ((rd16((c->r[1] + 0x6u))) & 0xffffu);  /* 00c2d54d MOV BX,word ptr [ECX + 0x6] */
    c->eip = 0xc2d54du; recomp_jump(c, 0xc2d551u); return;
}
void fn_00c2d551(X86 *RECOMP_CTX c) {
L_00c2d551: ;
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0x4u))) & 0xffffu);  /* 00c2d551 MOV DX,word ptr [ECX + 0x4] */
    c->r[3] = (c->r[3] & 0xffff0000u) | (((uint16_t)c->r[2]) & 0xffffu);  /* 00c2d555 MOV BX,DX */
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0x2u))) & 0xffffu);  /* 00c2d558 MOV DX,word ptr [ECX + 0x2] */
    wr16((c->r[1] + 0x4u), (uint16_t)((uint16_t)c->r[2]));  /* 00c2d55c MOV word ptr [ECX + 0x4],DX */
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 00c2d560 MOV DX,word ptr [ECX] */
    {   /* 00c2d563 SUB EAX,0x10 */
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
    {   /* 00c2d566 CMP BX,SI */
        uint32_t a_ = (uint16_t)c->r[3], b_ = (uint16_t)c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16((c->r[1] + 0x2u), (uint16_t)((uint16_t)c->r[2]));  /* 00c2d569 MOV word ptr [ECX + 0x2],DX */
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[6]));  /* 00c2d56d MOV word ptr [ECX],SI */
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00c2d551; }  /* 00c2d570 JE 0xc2d551 */
    c->eip = 0xc2d570u; recomp_jump(c, 0xc2d572u); return;
}
void fn_00c2d572(X86 *RECOMP_CTX c) {
    wr16((c->r[1] + 0x6u), (uint16_t)((uint16_t)c->r[3]));  /* 00c2d572 MOV word ptr [ECX + 0x6],BX */
    c->eip = 0xc2d576u; recomp_jump(c, 0xc2d5c5u); return;  /* 00c2d576 JMP 0xc2d5c5 */
}
void fn_00c2d578(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0x4u))) & 0xffffu);  /* 00c2d578 MOV DX,word ptr [ECX + 0x4] */
    {   /* 00c2d57c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[3] = (c->r[3] & 0xffff0000u) | ((rd16((c->r[1] + 0x6u))) & 0xffffu);  /* 00c2d57e MOV BX,word ptr [ECX + 0x6] */
    c->r[3] = (c->r[3] & 0xffff0000u) | ((shl16_f(c, (uint16_t)c->r[3], 0x1u)) & 0xffffu);  /* 00c2d582 SHL BX,0x1 */
    {   /* 00c2d585 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[6] = (c->r[6] & 0xffff0000u) | (((uint16_t)c->r[2]) & 0xffffu);  /* 00c2d587 MOV SI,DX */
    c->r[6] = (c->r[6] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[6], 0xfu)) & 0xffffu);  /* 00c2d58a SHR SI,0xf */
    {   /* 00c2d58e ADD EDX,EDX */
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
    {   /* 00c2d590 OR ESI,EBX */
        uint32_t r_ = (c->r[6] | c->r[3]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d592 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16((c->r[1] + 0x6u), (uint16_t)((uint16_t)c->r[6]));  /* 00c2d594 MOV word ptr [ECX + 0x6],SI */
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16((c->r[1] + 0x2u))) & 0xffffu);  /* 00c2d598 MOV SI,word ptr [ECX + 0x2] */
    c->r[3] = (c->r[3] & 0xffff0000u) | (((uint16_t)c->r[6]) & 0xffffu);  /* 00c2d59c MOV BX,SI */
    c->r[3] = (c->r[3] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[3], 0xfu)) & 0xffffu);  /* 00c2d59f SHR BX,0xf */
    {   /* 00c2d5a3 ADD ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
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
    {   /* 00c2d5a5 OR EBX,EDX */
        uint32_t r_ = (c->r[3] | c->r[2]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16((c->r[1] + 0x4u), (uint16_t)((uint16_t)c->r[3]));  /* 00c2d5a7 MOV word ptr [ECX + 0x4],BX */
    {   /* 00c2d5ab XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 00c2d5ad MOV DX,word ptr [ECX] */
    {   /* 00c2d5b0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[3] = (c->r[3] & 0xffff0000u) | (((uint16_t)c->r[2]) & 0xffffu);  /* 00c2d5b2 MOV BX,DX */
    c->r[3] = (c->r[3] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[3], 0xfu)) & 0xffffu);  /* 00c2d5b5 SHR BX,0xf */
    {   /* 00c2d5b9 ADD EDX,EDX */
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
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 00c2d5bb MOV word ptr [ECX],DX */
    {   /* 00c2d5be OR EBX,ESI */
        uint32_t r_ = (c->r[3] | c->r[6]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16((c->r[1] + 0x2u), (uint16_t)((uint16_t)c->r[3]));  /* 00c2d5c0 MOV word ptr [ECX + 0x2],BX */
    {   /* 00c2d5c4 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d5c4u; recomp_jump(c, 0xc2d5c5u); return;
}
void fn_00c2d5c5(X86 *RECOMP_CTX c) {
    {   /* 00c2d5c5 CMP word ptr [ECX + 0x6],0x10 */
        uint32_t ad_ = (c->r[1] + 0x6u);
        uint32_t a_ = rd16(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_cf) { c->eip = 0xc2d5cau; recomp_jump(c, 0xc2d578u); return; }  /* 00c2d5ca JB 0xc2d578 */
    c->eip = 0xc2d5cau; recomp_jump(c, 0xc2d5ccu); return;
}
void fn_00c2d5cc(X86 *RECOMP_CTX c) {
    c->eip = 0xc2d5ccu; recomp_jump(c, 0xc2d616u); return;  /* 00c2d5cc JMP 0xc2d616 */
}
void fn_00c2d5ce(X86 *RECOMP_CTX c) {
    {   /* 00c2d5ce XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0x2u))) & 0xffffu);  /* 00c2d5d0 MOV DX,word ptr [ECX + 0x2] */
    {   /* 00c2d5d4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[3] = (c->r[3] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 00c2d5d6 MOV BX,word ptr [ECX] */
    c->r[3] = (c->r[3] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[3], 0x1u)) & 0xffffu);  /* 00c2d5d9 SHR BX,0x1 */
    c->r[6] = c->r[2];  /* 00c2d5dc MOV ESI,EDX */
    c->r[6] = shl32_f(c, c->r[6], 0xfu);  /* 00c2d5de SHL ESI,0xf */
    c->r[2] = (c->r[2] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[2], 0x1u)) & 0xffffu);  /* 00c2d5e1 SHR DX,0x1 */
    {   /* 00c2d5e4 OR ESI,EBX */
        uint32_t r_ = (c->r[6] | c->r[3]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[6]));  /* 00c2d5e6 MOV word ptr [ECX],SI */
    {   /* 00c2d5e9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16((c->r[1] + 0x4u))) & 0xffffu);  /* 00c2d5eb MOV SI,word ptr [ECX + 0x4] */
    c->r[3] = c->r[6];  /* 00c2d5ef MOV EBX,ESI */
    c->r[3] = shl32_f(c, c->r[3], 0xfu);  /* 00c2d5f1 SHL EBX,0xf */
    {   /* 00c2d5f4 OR EDX,EBX */
        uint32_t r_ = (c->r[2] | c->r[3]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16((c->r[1] + 0x2u), (uint16_t)((uint16_t)c->r[2]));  /* 00c2d5f6 MOV word ptr [ECX + 0x2],DX */
    {   /* 00c2d5fa XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0x6u))) & 0xffffu);  /* 00c2d5fc MOV DX,word ptr [ECX + 0x6] */
    c->r[6] = (c->r[6] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[6], 0x1u)) & 0xffffu);  /* 00c2d600 SHR SI,0x1 */
    c->r[3] = c->r[2];  /* 00c2d603 MOV EBX,EDX */
    c->r[3] = shl32_f(c, c->r[3], 0xfu);  /* 00c2d605 SHL EBX,0xf */
    {   /* 00c2d608 OR ESI,EBX */
        uint32_t r_ = (c->r[6] | c->r[3]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[2] = (c->r[2] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[2], 0x1u)) & 0xffffu);  /* 00c2d60a SHR DX,0x1 */
    wr16((c->r[1] + 0x4u), (uint16_t)((uint16_t)c->r[6]));  /* 00c2d60d MOV word ptr [ECX + 0x4],SI */
    wr16((c->r[1] + 0x6u), (uint16_t)((uint16_t)c->r[2]));  /* 00c2d611 MOV word ptr [ECX + 0x6],DX */
    {   /* 00c2d615 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d615u; recomp_jump(c, 0xc2d616u); return;
}
void fn_00c2d616(X86 *RECOMP_CTX c) {
    {   /* 00c2d616 CMP word ptr [ECX + 0x6],0x20 */
        uint32_t ad_ = (c->r[1] + 0x6u);
        uint32_t a_ = rd16(ad_), b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_cf) { c->eip = 0xc2d61bu; recomp_jump(c, 0xc2d5ceu); return; }  /* 00c2d61b JAE 0xc2d5ce */
    c->eip = 0xc2d61bu; recomp_jump(c, 0xc2d61du); return;
}
void fn_00c2d61d(X86 *RECOMP_CTX c) {
    {   /* 00c2d61d AND word ptr [ECX + 0x6],0xf */
        uint32_t ad_ = (c->r[1] + 0x6u);
        uint32_t r_ = (rd16(ad_) & 0xfu) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d622 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0x6u))) & 0xffffu);  /* 00c2d624 MOV DX,word ptr [ECX + 0x6] */
    c->eip = 0xc2d624u; recomp_jump(c, 0xc2d628u); return;
}
void fn_00c2d628(X86 *RECOMP_CTX c) {
    {   /* 00c2d628 OR EDX,EDI */
        uint32_t r_ = (c->r[2] | c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d62a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 00c2d62b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    wr16((c->r[1] + 0x6u), (uint16_t)((uint16_t)c->r[2]));  /* 00c2d62c MOV word ptr [ECX + 0x6],DX */
    {   /* 00c2d630 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d631 RET */
}
void fn_00c2d632(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00c2d632 MOV ECX,dword ptr [ESP + 0x4] */
    {   /* 00c2d636 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0x2u))) & 0xffffu);  /* 00c2d638 MOV DX,word ptr [ECX + 0x2] */
    {   /* 00c2d63c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d63d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d63f INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d640 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[2];  /* 00c2d641 MOV ESI,EDX */
    {   /* 00c2d643 AND ESI,0x8000 */
        uint32_t r_ = (c->r[6] & 0x8000u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d649 AND EDX,0x7f */
        uint32_t r_ = (c->r[2] & 0x7fu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16((c->r[1] + 0x2u), (uint16_t)((uint16_t)c->r[2]));  /* 00c2d64c MOV word ptr [ECX + 0x2],DX */
    if (!c->eflags_zf) { c->eip = 0xc2d650u; recomp_jump(c, 0xc2d669u); return; }  /* 00c2d650 JNE 0xc2d669 */
    c->eip = 0xc2d650u; recomp_jump(c, 0xc2d652u); return;
}
void fn_00c2d652(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 00c2d652 MOV DI,word ptr [ECX] */
    {   /* 00c2d655 TEST DI,DI */
        uint32_t r_ = ((uint16_t)c->r[7] & (uint16_t)c->r[7]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2d658u; recomp_jump(c, 0xc2d6e3u); return; }  /* 00c2d658 JE 0xc2d6e3 */
    c->eip = 0xc2d658u; recomp_jump(c, 0xc2d65eu); return;
}
void fn_00c2d65e(X86 *RECOMP_CTX c) {
    {   /* 00c2d65e AND word ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd16(ad_) & 0x0u) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d662 PUSH -0xf */
        uint32_t v_ = 0xfffffff1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    wr16((c->r[1] + 0x2u), (uint16_t)((uint16_t)c->r[7]));  /* 00c2d664 MOV word ptr [ECX + 0x2],DI */
    {   /* 00c2d668 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    c->eip = 0xc2d668u; recomp_jump(c, 0xc2d669u); return;
}
void fn_00c2d669(X86 *RECOMP_CTX c) {
    {   /* 00c2d669 CMP word ptr [ECX + 0x2],0x80 */
        uint32_t ad_ = (c->r[1] + 0x2u);
        uint32_t a_ = rd16(ad_), b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d66f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d670 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    if (!c->eflags_cf) { c->eip = 0xc2d671u; recomp_jump(c, 0xc2d6a1u); return; }  /* 00c2d671 JAE 0xc2d6a1 */
    c->eip = 0xc2d671u; recomp_jump(c, 0xc2d673u); return;
}
void fn_00c2d673(X86 *RECOMP_CTX c) {
    c->r[5] = (c->r[5] & 0xffff0000u) | ((rd16((c->r[1] + 0x2u))) & 0xffffu);  /* 00c2d673 MOV BP,word ptr [ECX + 0x2] */
    c->eip = 0xc2d673u; recomp_jump(c, 0xc2d677u); return;
}
void fn_00c2d677(X86 *RECOMP_CTX c) {
L_00c2d677: ;
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 00c2d677 MOV DX,word ptr [ECX] */
    {   /* 00c2d67a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d67c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[7] = (c->r[7] & 0xffff0000u) | (((uint16_t)c->r[2]) & 0xffffu);  /* 00c2d67e MOV DI,DX */
    c->r[3] = (c->r[3] & 0xffff0000u) | (((uint16_t)c->r[5]) & 0xffffu);  /* 00c2d681 MOV BX,BP */
    c->r[7] = (c->r[7] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[7], 0xfu)) & 0xffffu);  /* 00c2d684 SHR DI,0xf */
    c->r[3] = (c->r[3] & 0xffff0000u) | ((shl16_f(c, (uint16_t)c->r[3], 0x1u)) & 0xffffu);  /* 00c2d688 SHL BX,0x1 */
    {   /* 00c2d68b ADD EDX,EDX */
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
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 00c2d68d MOV word ptr [ECX],DX */
    {   /* 00c2d690 OR EDI,EBX */
        uint32_t r_ = (c->r[7] | c->r[3]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[5] = (c->r[5] & 0xffff0000u) | (((uint16_t)c->r[7]) & 0xffffu);  /* 00c2d692 MOV BP,DI */
    {   /* 00c2d695 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d696 CMP BP,0x80 */
        uint32_t a_ = (uint16_t)c->r[5], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00c2d677; }  /* 00c2d69b JB 0xc2d677 */
    c->eip = 0xc2d69bu; recomp_jump(c, 0xc2d69du); return;
}
void fn_00c2d69d(X86 *RECOMP_CTX c) {
    wr16((c->r[1] + 0x2u), (uint16_t)((uint16_t)c->r[5]));  /* 00c2d69d MOV word ptr [ECX + 0x2],BP */
    c->eip = 0xc2d69du; recomp_jump(c, 0xc2d6a1u); return;
}
void fn_00c2d6a1(X86 *RECOMP_CTX c) {
    {   /* 00c2d6a1 CMP word ptr [ECX + 0x2],0x100 */
        uint32_t ad_ = (c->r[1] + 0x2u);
        uint32_t a_ = rd16(ad_), b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_cf) { c->eip = 0xc2d6a7u; recomp_jump(c, 0xc2d6d6u); return; }  /* 00c2d6a7 JB 0xc2d6d6 */
    c->eip = 0xc2d6a7u; recomp_jump(c, 0xc2d6a9u); return;
}
void fn_00c2d6a9(X86 *RECOMP_CTX c) {
    c->r[5] = (c->r[5] & 0xffff0000u) | ((rd16((c->r[1] + 0x2u))) & 0xffffu);  /* 00c2d6a9 MOV BP,word ptr [ECX + 0x2] */
    c->eip = 0xc2d6a9u; recomp_jump(c, 0xc2d6adu); return;
}
void fn_00c2d6ad(X86 *RECOMP_CTX c) {
L_00c2d6ad: ;
    {   /* 00c2d6ad XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d6af XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[3] = (c->r[3] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 00c2d6b1 MOV BX,word ptr [ECX] */
    c->r[2] = (c->r[2] & 0xffff0000u) | (((uint16_t)c->r[5]) & 0xffffu);  /* 00c2d6b4 MOV DX,BP */
    c->r[3] = (c->r[3] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[3], 0x1u)) & 0xffffu);  /* 00c2d6b7 SHR BX,0x1 */
    c->r[7] = c->r[2];  /* 00c2d6ba MOV EDI,EDX */
    c->r[7] = shl32_f(c, c->r[7], 0xfu);  /* 00c2d6bc SHL EDI,0xf */
    c->r[2] = (c->r[2] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[2], 0x1u)) & 0xffffu);  /* 00c2d6bf SHR DX,0x1 */
    {   /* 00c2d6c2 OR EDI,EBX */
        uint32_t r_ = (c->r[7] | c->r[3]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[5] = (c->r[5] & 0xffff0000u) | (((uint16_t)c->r[2]) & 0xffffu);  /* 00c2d6c4 MOV BP,DX */
    {   /* 00c2d6c7 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d6c8 CMP BP,0x100 */
        uint32_t a_ = (uint16_t)c->r[5], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[7]));  /* 00c2d6cd MOV word ptr [ECX],DI */
    if (!c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00c2d6ad; }  /* 00c2d6d0 JAE 0xc2d6ad */
    c->eip = 0xc2d6d0u; recomp_jump(c, 0xc2d6d2u); return;
}
void fn_00c2d6d2(X86 *RECOMP_CTX c) {
    wr16((c->r[1] + 0x2u), (uint16_t)((uint16_t)c->r[5]));  /* 00c2d6d2 MOV word ptr [ECX + 0x2],BP */
    c->eip = 0xc2d6d2u; recomp_jump(c, 0xc2d6d6u); return;
}
void fn_00c2d6d6(X86 *RECOMP_CTX c) {
    {   /* 00c2d6d6 AND word ptr [ECX + 0x2],0x7f */
        uint32_t ad_ = (c->r[1] + 0x2u);
        uint32_t r_ = (rd16(ad_) & 0x7fu) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d6db POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    {   /* 00c2d6dc XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0x2u))) & 0xffffu);  /* 00c2d6de MOV DX,word ptr [ECX + 0x2] */
    {   /* 00c2d6e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0xc2d6e2u; recomp_jump(c, 0xc2d6e3u); return;
}
void fn_00c2d6e3(X86 *RECOMP_CTX c) {
    {   /* 00c2d6e3 OR EDX,ESI */
        uint32_t r_ = (c->r[2] | c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d6e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    wr16((c->r[1] + 0x2u), (uint16_t)((uint16_t)c->r[2]));  /* 00c2d6e6 MOV word ptr [ECX + 0x2],DX */
    {   /* 00c2d6ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d6eb RET */
}
void fn_00c2d6ec(X86 *RECOMP_CTX c) {
L_00c2d6ec: ;
    {   /* 00c2d6ec JMP dword ptr [0xc30170] */
        uint32_t t_ = rd32(0xc30170u);
        if (t_ >= 0xc2d6ecu && t_ < 0xc2d6f2u) {
        switch (t_) {
        case 0xc2d6ecu: RECOMP_BACKEDGE(c); goto L_00c2d6ec;
        default: break;
        }
        }
        c->eip = 0xc2d6ecu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d6f2(X86 *RECOMP_CTX c) {
L_00c2d6f2: ;
    {   /* 00c2d6f2 JMP dword ptr [0xc30160] */
        uint32_t t_ = rd32(0xc30160u);
        if (t_ >= 0xc2d6f2u && t_ < 0xc2d6f8u) {
        switch (t_) {
        case 0xc2d6f2u: RECOMP_BACKEDGE(c); goto L_00c2d6f2;
        default: break;
        }
        }
        c->eip = 0xc2d6f2u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d6f8(X86 *RECOMP_CTX c) {
L_00c2d6f8: ;
    {   /* 00c2d6f8 JMP dword ptr [0xc3015c] */
        uint32_t t_ = rd32(0xc3015cu);
        if (t_ >= 0xc2d6f8u && t_ < 0xc2d6feu) {
        switch (t_) {
        case 0xc2d6f8u: RECOMP_BACKEDGE(c); goto L_00c2d6f8;
        default: break;
        }
        }
        c->eip = 0xc2d6f8u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d6fe(X86 *RECOMP_CTX c) {
L_00c2d6fe: ;
    {   /* 00c2d6fe JMP dword ptr [0xc30154] */
        uint32_t t_ = rd32(0xc30154u);
        if (t_ >= 0xc2d6feu && t_ < 0xc2d704u) {
        switch (t_) {
        case 0xc2d6feu: RECOMP_BACKEDGE(c); goto L_00c2d6fe;
        default: break;
        }
        }
        c->eip = 0xc2d6feu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d704(X86 *RECOMP_CTX c) {
L_00c2d704: ;
    {   /* 00c2d704 JMP dword ptr [0xc30148] */
        uint32_t t_ = rd32(0xc30148u);
        if (t_ >= 0xc2d704u && t_ < 0xc2d70au) {
        switch (t_) {
        case 0xc2d704u: RECOMP_BACKEDGE(c); goto L_00c2d704;
        default: break;
        }
        }
        c->eip = 0xc2d704u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d70a(X86 *RECOMP_CTX c) {
    {   /* 00c2d70a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[4] + 0x8u))) & 0xffu);  /* 00c2d70b MOV BL,byte ptr [ESP + 0x8] */
    {   /* 00c2d70f TEST BL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d712 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = c->r[1];  /* 00c2d713 MOV ESI,ECX */
    if (c->eflags_zf) { c->eip = 0xc2d715u; recomp_jump(c, 0xc2d73bu); return; }  /* 00c2d715 JE 0xc2d73b */
    c->eip = 0xc2d715u; recomp_jump(c, 0xc2d717u); return;
}
void fn_00c2d717(X86 *RECOMP_CTX c) {
    {   /* 00c2d717 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d718 PUSH 0xc2d93d */
        uint32_t v_ = 0xc2d93du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 00c2d71d LEA EDI,dword ptr [ESI + -0x4] */
    {   /* 00c2d720 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d722 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d724 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d725 CALL 0xc2d7be */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d72au);
        recomp_call(c, 0xc2d7beu);
    }
    c->eip = 0xc2d725u; recomp_jump(c, 0xc2d72au); return;
}
void fn_00c2d72a(X86 *RECOMP_CTX c) {
    {   /* 00c2d72a TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2d72du; recomp_jump(c, 0xc2d736u); return; }  /* 00c2d72d JE 0xc2d736 */
    c->eip = 0xc2d72du; recomp_jump(c, 0xc2d72fu); return;
}
void fn_00c2d72f(X86 *RECOMP_CTX c) {
    {   /* 00c2d72f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d730 CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d735u);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2d730u; recomp_jump(c, 0xc2d735u); return;
}
void fn_00c2d735(X86 *RECOMP_CTX c) {
    {   /* 00c2d735 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0xc2d735u; recomp_jump(c, 0xc2d736u); return;
}
void fn_00c2d736(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00c2d736 MOV EAX,EDI */
    {   /* 00c2d738 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0xc2d739u; recomp_jump(c, 0xc2d750u); return;  /* 00c2d739 JMP 0xc2d750 */
}
void fn_00c2d73b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00c2d73b MOV ECX,ESI */
    {   /* 00c2d73d CALL 0xc2d93d */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d742u);
        recomp_call(c, 0xc2d93du);
    }
    c->eip = 0xc2d73du; recomp_jump(c, 0xc2d742u); return;
}
void fn_00c2d742(X86 *RECOMP_CTX c) {
    {   /* 00c2d742 TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2d745u; recomp_jump(c, 0xc2d74eu); return; }  /* 00c2d745 JE 0xc2d74e */
    c->eip = 0xc2d745u; recomp_jump(c, 0xc2d747u); return;
}
void fn_00c2d747(X86 *RECOMP_CTX c) {
    {   /* 00c2d747 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d748 CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d74du);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2d748u; recomp_jump(c, 0xc2d74du); return;
}
void fn_00c2d74d(X86 *RECOMP_CTX c) {
    {   /* 00c2d74d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0xc2d74du; recomp_jump(c, 0xc2d74eu); return;
}
void fn_00c2d74e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00c2d74e MOV EAX,ESI */
    c->eip = 0xc2d74eu; recomp_jump(c, 0xc2d750u); return;
}
void fn_00c2d750(X86 *RECOMP_CTX c) {
    {   /* 00c2d750 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    {   /* 00c2d751 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00c2d752 RET 0x4 */
}
void fn_00c2d755(X86 *RECOMP_CTX c) {
L_00c2d755: ;
    {   /* 00c2d755 JMP dword ptr [0xc30144] */
        uint32_t t_ = rd32(0xc30144u);
        if (t_ >= 0xc2d755u && t_ < 0xc2d75bu) {
        switch (t_) {
        case 0xc2d755u: RECOMP_BACKEDGE(c); goto L_00c2d755;
        default: break;
        }
        }
        c->eip = 0xc2d755u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d75b(X86 *RECOMP_CTX c) {
L_00c2d75b: ;
    {   /* 00c2d75b JMP dword ptr [0xc30140] */
        uint32_t t_ = rd32(0xc30140u);
        if (t_ >= 0xc2d75bu && t_ < 0xc2d761u) {
        switch (t_) {
        case 0xc2d75bu: RECOMP_BACKEDGE(c); goto L_00c2d75b;
        default: break;
        }
        }
        c->eip = 0xc2d75bu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d761(X86 *RECOMP_CTX c) {
    {   /* 00c2d761 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d763 PUSH 0xc31cb8 */
        uint32_t v_ = 0xc31cb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d768 CALL 0xc018a7 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d76du);
        recomp_call(c, 0xc018a7u);
    }
    c->eip = 0xc2d768u; recomp_jump(c, 0xc2d76du); return;
}
void fn_00c2d76d(X86 *RECOMP_CTX c) {
    {   /* 00c2d76d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d76du; recomp_jump(c, 0xc2d771u); return;
}
void fn_00c2d771(X86 *RECOMP_CTX c) {
    {   /* 00c2d771 DEC dword ptr [EBP + 0x10] */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf) { c->eip = 0xc2d774u; recomp_jump(c, 0xc2d784u); return; }  /* 00c2d774 JS 0xc2d784 */
    c->eip = 0xc2d774u; recomp_jump(c, 0xc2d776u); return;
}
void fn_00c2d776(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2d776 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2d779 SUB ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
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
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00c2d77c MOV dword ptr [EBP + 0x8],ECX */
    {   /* 00c2d77f CALL dword ptr [EBP + 0x14] */
        uint32_t t_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0xc2d782u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d77fu; recomp_jump(c, 0xc2d782u); return;
}
void fn_00c2d782(X86 *RECOMP_CTX c) {
    c->eip = 0xc2d782u; recomp_jump(c, 0xc2d771u); return;  /* 00c2d782 JMP 0xc2d771 */
}
void fn_00c2d784(X86 *RECOMP_CTX c) {
    {   /* 00c2d784 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d788 CALL 0xc018e2 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d78du);
        recomp_call(c, 0xc018e2u);
    }
    c->eip = 0xc2d788u; recomp_jump(c, 0xc2d78du); return;
}
void fn_00c2d78d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00c2d78d RET 0x10 */
}
void fn_00c2d790(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00c2d790 MOV EAX,dword ptr [EBP + -0x14] */
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00c2d793 MOV dword ptr [EBP + -0x1c],EAX */
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00c2d796 MOV EAX,dword ptr [EBP + -0x1c] */
    c->r[0] = rd32(c->r[0]);  /* 00c2d799 MOV EAX,dword ptr [EAX] */
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00c2d79b MOV dword ptr [EBP + -0x20],EAX */
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00c2d79e MOV EAX,dword ptr [EBP + -0x20] */
    {   /* 00c2d7a1 CMP dword ptr [EAX],0xe06d7363 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = 0xe06d7363u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2d7a7u; recomp_jump(c, 0xc2d7b9u); return; }  /* 00c2d7a7 JE 0xc2d7b9 */
    c->eip = 0xc2d7a7u; recomp_jump(c, 0xc2d7a9u); return;
}
void fn_00c2d7a9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x0u));  /* 00c2d7a9 MOV dword ptr [EBP + -0x24],0x0 */
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00c2d7b0 MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d7b3 RET */
}
void fn_00c2d7b4(X86 *RECOMP_CTX c) {
    c->r[4] = rd32((c->r[5] + 0xffffffe8u));  /* 00c2d7b4 MOV ESP,dword ptr [EBP + -0x18] */
    c->eip = 0xc2d7b7u; recomp_jump(c, 0xc2d784u); return;  /* 00c2d7b7 JMP 0xc2d784 */
}
void fn_00c2d7b9(X86 *RECOMP_CTX c) {
    {   /* 00c2d7b9 CALL 0xc2d943 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d7beu);
        recomp_call(c, 0xc2d943u);
    }
    c->eip = 0xc2d7b9u; recomp_jump(c, 0xc2d7beu); return;
}
void fn_00c2d7be(X86 *RECOMP_CTX c) {
    {   /* 00c2d7be PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d7c0 PUSH 0xc31cc8 */
        uint32_t v_ = 0xc31cc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d7c5 CALL 0xc018a7 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d7cau);
        recomp_call(c, 0xc018a7u);
    }
    c->eip = 0xc2d7c5u; recomp_jump(c, 0xc2d7cau); return;
}
void fn_00c2d7ca(X86 *RECOMP_CTX c) {
    {   /* 00c2d7ca AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00c2d7ce MOV ESI,dword ptr [EBP + 0xc] */
    c->r[0] = c->r[6];  /* 00c2d7d1 MOV EAX,ESI */
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x10u)));  /* 00c2d7d3 IMUL EAX,dword ptr [EBP + 0x10] */
    {   /* 00c2d7d7 ADD dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    {   /* 00c2d7da AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xc2d7dau; recomp_jump(c, 0xc2d7deu); return;
}
void fn_00c2d7de(X86 *RECOMP_CTX c) {
    {   /* 00c2d7de DEC dword ptr [EBP + 0x10] */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_sf) { c->eip = 0xc2d7e1u; recomp_jump(c, 0xc2d7eeu); return; }  /* 00c2d7e1 JS 0xc2d7ee */
    c->eip = 0xc2d7e1u; recomp_jump(c, 0xc2d7e3u); return;
}
void fn_00c2d7e3(X86 *RECOMP_CTX c) {
    {   /* 00c2d7e3 SUB dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2d7e6 MOV ECX,dword ptr [EBP + 0x8] */
    {   /* 00c2d7e9 CALL dword ptr [EBP + 0x14] */
        uint32_t t_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0xc2d7ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d7e9u; recomp_jump(c, 0xc2d7ecu); return;
}
void fn_00c2d7ec(X86 *RECOMP_CTX c) {
    c->eip = 0xc2d7ecu; recomp_jump(c, 0xc2d7deu); return;  /* 00c2d7ec JMP 0xc2d7de */
}
void fn_00c2d7ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 00c2d7ee MOV dword ptr [EBP + -0x1c],0x1 */
    {   /* 00c2d7f5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d7f9 CALL 0xc2d806 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d7feu);
        recomp_call(c, 0xc2d806u);
    }
    c->eip = 0xc2d7f9u; recomp_jump(c, 0xc2d7feu); return;
}
void fn_00c2d7fe(X86 *RECOMP_CTX c) {
    {   /* 00c2d7fe CALL 0xc018e2 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d803u);
        recomp_call(c, 0xc018e2u);
    }
    c->eip = 0xc2d7feu; recomp_jump(c, 0xc2d803u); return;
}
void fn_00c2d803(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00c2d803 RET 0x10 */
}
void fn_00c2d806(X86 *RECOMP_CTX c) {
    {   /* 00c2d806 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    if (!c->eflags_zf) { c->eip = 0xc2d80au; recomp_jump(c, 0xc2d81du); return; }  /* 00c2d80a JNE 0xc2d81d */
    c->eip = 0xc2d80au; recomp_jump(c, 0xc2d80cu); return;
}
void fn_00c2d80c(X86 *RECOMP_CTX c) {
    {   /* 00c2d80c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d80f PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d812 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d815 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d818 CALL 0xc2d761 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d81du);
        recomp_call(c, 0xc2d761u);
    }
    c->eip = 0xc2d818u; recomp_jump(c, 0xc2d81du); return;
}
void fn_00c2d81d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d81d RET */
}
void fn_00c2d81e(X86 *RECOMP_CTX c) {
    {   /* 00c2d81e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d820 PUSH 0xc31cd8 */
        uint32_t v_ = 0xc31cd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d825 CALL 0xc018a7 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d82au);
        recomp_call(c, 0xc018a7u);
    }
    c->eip = 0xc2d825u; recomp_jump(c, 0xc2d82au); return;
}
void fn_00c2d82a(X86 *RECOMP_CTX c) {
    {   /* 00c2d82a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d82e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d830 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d832 CALL 0xc2d9af */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d837u);
        recomp_call(c, 0xc2d9afu);
    }
    c->eip = 0xc2d832u; recomp_jump(c, 0xc2d837u); return;
}
void fn_00c2d837(X86 *RECOMP_CTX c) {
    {   /* 00c2d837 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2d838 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0xc2d839u; recomp_jump(c, 0xc2d842u); return;  /* 00c2d839 JMP 0xc2d842 */
}
void fn_00c2d83b(X86 *RECOMP_CTX c) {
    {   /* 00c2d83b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d83d INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d83e RET */
}
void fn_00c2d83f(X86 *RECOMP_CTX c) {
    c->r[4] = rd32((c->r[5] + 0xffffffe8u));  /* 00c2d83f MOV ESP,dword ptr [EBP + -0x18] */
    c->eip = 0xc2d83fu; recomp_jump(c, 0xc2d842u); return;
}
void fn_00c2d842(X86 *RECOMP_CTX c) {
    {   /* 00c2d842 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d846 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d848 CALL dword ptr [0xc3018c] */
        uint32_t t_ = rd32(0xc3018cu);
        c->r[4] -= 4; wr32(c->r[4], 0xc2d84eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
        recomp_unknown_call(c, 0xc2d84eu); return;
    }
}
void fn_00c2d84e(X86 *RECOMP_CTX c) {
    {   /* 00c2d84e CMP ECX,dword ptr [0xc747b0] */
        uint32_t a_ = c->r[1], b_ = rd32(0xc747b0u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d854u; recomp_jump(c, 0xc2d81eu); return; }  /* 00c2d854 JNE 0xc2d81e */
    c->eip = 0xc2d854u; recomp_jump(c, 0xc2d856u); return;
}
void fn_00c2d856(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d856 RET */
}
void fn_00c2d85d(X86 *RECOMP_CTX c) {
L_00c2d85d: ;
    {   /* 00c2d85d JMP dword ptr [0xc30134] */
        uint32_t t_ = rd32(0xc30134u);
        if (t_ >= 0xc2d85du && t_ < 0xc2d863u) {
        switch (t_) {
        case 0xc2d85du: RECOMP_BACKEDGE(c); goto L_00c2d85d;
        default: break;
        }
        }
        c->eip = 0xc2d85du; recomp_jump(c, t_); return;
    }
}
void fn_00c2d863(X86 *RECOMP_CTX c) {
L_00c2d863: ;
    {   /* 00c2d863 JMP dword ptr [0xc30130] */
        uint32_t t_ = rd32(0xc30130u);
        if (t_ >= 0xc2d863u && t_ < 0xc2d869u) {
        switch (t_) {
        case 0xc2d863u: RECOMP_BACKEDGE(c); goto L_00c2d863;
        default: break;
        }
        }
        c->eip = 0xc2d863u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d869(X86 *RECOMP_CTX c) {
L_00c2d869: ;
    {   /* 00c2d869 JMP dword ptr [0xc3012c] */
        uint32_t t_ = rd32(0xc3012cu);
        if (t_ >= 0xc2d869u && t_ < 0xc2d86fu) {
        switch (t_) {
        case 0xc2d869u: RECOMP_BACKEDGE(c); goto L_00c2d869;
        default: break;
        }
        }
        c->eip = 0xc2d869u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d86f(X86 *RECOMP_CTX c) {
L_00c2d86f: ;
    {   /* 00c2d86f JMP dword ptr [0xc30094] */
        uint32_t t_ = rd32(0xc30094u);
        if (t_ >= 0xc2d86fu && t_ < 0xc2d875u) {
        switch (t_) {
        case 0xc2d86fu: RECOMP_BACKEDGE(c); goto L_00c2d86f;
        default: break;
        }
        }
        c->eip = 0xc2d86fu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d875(X86 *RECOMP_CTX c) {
L_00c2d875: ;
    {   /* 00c2d875 JMP dword ptr [0xc30018] */
        uint32_t t_ = rd32(0xc30018u);
        if (t_ >= 0xc2d875u && t_ < 0xc2d87bu) {
        switch (t_) {
        case 0xc2d875u: RECOMP_BACKEDGE(c); goto L_00c2d875;
        default: break;
        }
        }
        c->eip = 0xc2d875u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d87b(X86 *RECOMP_CTX c) {
L_00c2d87b: ;
    {   /* 00c2d87b JMP dword ptr [0xc3001c] */
        uint32_t t_ = rd32(0xc3001cu);
        if (t_ >= 0xc2d87bu && t_ < 0xc2d881u) {
        switch (t_) {
        case 0xc2d87bu: RECOMP_BACKEDGE(c); goto L_00c2d87b;
        default: break;
        }
        }
        c->eip = 0xc2d87bu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d881(X86 *RECOMP_CTX c) {
    {   /* 00c2d881 CMP dword ptr [0xc73314],-0x1 */
        uint32_t ad_ = 0xc73314u;
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d888u; recomp_jump(c, 0xc2d890u); return; }  /* 00c2d888 JNE 0xc2d890 */
    c->eip = 0xc2d888u; recomp_jump(c, 0xc2d88au); return;
}
void fn_00c2d88a(X86 *RECOMP_CTX c) {
L_00c2d88a: ;
    {   /* 00c2d88a JMP dword ptr [0xc30118] */
        uint32_t t_ = rd32(0xc30118u);
        if (t_ >= 0xc2d88au && t_ < 0xc2d890u) {
        switch (t_) {
        case 0xc2d88au: RECOMP_BACKEDGE(c); goto L_00c2d88a;
        default: break;
        }
        }
        c->eip = 0xc2d88au; recomp_jump(c, t_); return;
    }
}
void fn_00c2d890(X86 *RECOMP_CTX c) {
    {   /* 00c2d890 PUSH 0xc75164 */
        uint32_t v_ = 0xc75164u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d895 PUSH 0xc73314 */
        uint32_t v_ = 0xc73314u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d89a PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d89e CALL 0xc2d9b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d8a3u);
        recomp_call(c, 0xc2d9b5u);
    }
    c->eip = 0xc2d89eu; recomp_jump(c, 0xc2d8a3u); return;
}
void fn_00c2d8a3(X86 *RECOMP_CTX c) {
    {   /* 00c2d8a3 ADD ESP,0xc */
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
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d8a6 RET */
}
void fn_00c2d8a7(X86 *RECOMP_CTX c) {
    {   /* 00c2d8a7 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d8ab CALL 0xc2d881 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d8b0u);
        recomp_call(c, 0xc2d881u);
    }
    c->eip = 0xc2d8abu; recomp_jump(c, 0xc2d8b0u); return;
}
void fn_00c2d8b0(X86 *RECOMP_CTX c) {
    {   /* 00c2d8b0 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    {   /* 00c2d8b2 SBB EAX,EAX */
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
    {   /* 00c2d8b4 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    {   /* 00c2d8b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    {   /* 00c2d8b7 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d8b8 RET */
}
void fn_00c2d8b9(X86 *RECOMP_CTX c) {
L_00c2d8b9: ;
    {   /* 00c2d8b9 JMP dword ptr [0xc30038] */
        uint32_t t_ = rd32(0xc30038u);
        if (t_ >= 0xc2d8b9u && t_ < 0xc2d8bfu) {
        switch (t_) {
        case 0xc2d8b9u: RECOMP_BACKEDGE(c); goto L_00c2d8b9;
        default: break;
        }
        }
        c->eip = 0xc2d8b9u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d8bf(X86 *RECOMP_CTX c) {
L_00c2d8bf: ;
    {   /* 00c2d8bf JMP dword ptr [0xc3003c] */
        uint32_t t_ = rd32(0xc3003cu);
        if (t_ >= 0xc2d8bfu && t_ < 0xc2d8c5u) {
        switch (t_) {
        case 0xc2d8bfu: RECOMP_BACKEDGE(c); goto L_00c2d8bf;
        default: break;
        }
        }
        c->eip = 0xc2d8bfu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d8c5(X86 *RECOMP_CTX c) {
L_00c2d8c5: ;
    {   /* 00c2d8c5 JMP dword ptr [0xc30040] */
        uint32_t t_ = rd32(0xc30040u);
        if (t_ >= 0xc2d8c5u && t_ < 0xc2d8cbu) {
        switch (t_) {
        case 0xc2d8c5u: RECOMP_BACKEDGE(c); goto L_00c2d8c5;
        default: break;
        }
        }
        c->eip = 0xc2d8c5u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d8cb(X86 *RECOMP_CTX c) {
L_00c2d8cb: ;
    {   /* 00c2d8cb JMP dword ptr [0xc30048] */
        uint32_t t_ = rd32(0xc30048u);
        if (t_ >= 0xc2d8cbu && t_ < 0xc2d8d1u) {
        switch (t_) {
        case 0xc2d8cbu: RECOMP_BACKEDGE(c); goto L_00c2d8cb;
        default: break;
        }
        }
        c->eip = 0xc2d8cbu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d8d1(X86 *RECOMP_CTX c) {
L_00c2d8d1: ;
    {   /* 00c2d8d1 JMP dword ptr [0xc3004c] */
        uint32_t t_ = rd32(0xc3004cu);
        if (t_ >= 0xc2d8d1u && t_ < 0xc2d8d7u) {
        switch (t_) {
        case 0xc2d8d1u: RECOMP_BACKEDGE(c); goto L_00c2d8d1;
        default: break;
        }
        }
        c->eip = 0xc2d8d1u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d8d7(X86 *RECOMP_CTX c) {
L_00c2d8d7: ;
    {   /* 00c2d8d7 JMP dword ptr [0xc30050] */
        uint32_t t_ = rd32(0xc30050u);
        if (t_ >= 0xc2d8d7u && t_ < 0xc2d8ddu) {
        switch (t_) {
        case 0xc2d8d7u: RECOMP_BACKEDGE(c); goto L_00c2d8d7;
        default: break;
        }
        }
        c->eip = 0xc2d8d7u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d8dd(X86 *RECOMP_CTX c) {
L_00c2d8dd: ;
    {   /* 00c2d8dd JMP dword ptr [0xc30054] */
        uint32_t t_ = rd32(0xc30054u);
        if (t_ >= 0xc2d8ddu && t_ < 0xc2d8e3u) {
        switch (t_) {
        case 0xc2d8ddu: RECOMP_BACKEDGE(c); goto L_00c2d8dd;
        default: break;
        }
        }
        c->eip = 0xc2d8ddu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d8e3(X86 *RECOMP_CTX c) {
L_00c2d8e3: ;
    {   /* 00c2d8e3 JMP dword ptr [0xc30058] */
        uint32_t t_ = rd32(0xc30058u);
        if (t_ >= 0xc2d8e3u && t_ < 0xc2d8e9u) {
        switch (t_) {
        case 0xc2d8e3u: RECOMP_BACKEDGE(c); goto L_00c2d8e3;
        default: break;
        }
        }
        c->eip = 0xc2d8e3u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d8e9(X86 *RECOMP_CTX c) {
L_00c2d8e9: ;
    {   /* 00c2d8e9 JMP dword ptr [0xc30070] */
        uint32_t t_ = rd32(0xc30070u);
        if (t_ >= 0xc2d8e9u && t_ < 0xc2d8efu) {
        switch (t_) {
        case 0xc2d8e9u: RECOMP_BACKEDGE(c); goto L_00c2d8e9;
        default: break;
        }
        }
        c->eip = 0xc2d8e9u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d8ef(X86 *RECOMP_CTX c) {
L_00c2d8ef: ;
    {   /* 00c2d8ef JMP dword ptr [0xc300a0] */
        uint32_t t_ = rd32(0xc300a0u);
        if (t_ >= 0xc2d8efu && t_ < 0xc2d8f5u) {
        switch (t_) {
        case 0xc2d8efu: RECOMP_BACKEDGE(c); goto L_00c2d8ef;
        default: break;
        }
        }
        c->eip = 0xc2d8efu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d8f5(X86 *RECOMP_CTX c) {
L_00c2d8f5: ;
    {   /* 00c2d8f5 JMP dword ptr [0xc300a8] */
        uint32_t t_ = rd32(0xc300a8u);
        if (t_ >= 0xc2d8f5u && t_ < 0xc2d8fbu) {
        switch (t_) {
        case 0xc2d8f5u: RECOMP_BACKEDGE(c); goto L_00c2d8f5;
        default: break;
        }
        }
        c->eip = 0xc2d8f5u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d8fb(X86 *RECOMP_CTX c) {
L_00c2d8fb: ;
    {   /* 00c2d8fb JMP dword ptr [0xc300b8] */
        uint32_t t_ = rd32(0xc300b8u);
        if (t_ >= 0xc2d8fbu && t_ < 0xc2d901u) {
        switch (t_) {
        case 0xc2d8fbu: RECOMP_BACKEDGE(c); goto L_00c2d8fb;
        default: break;
        }
        }
        c->eip = 0xc2d8fbu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d901(X86 *RECOMP_CTX c) {
L_00c2d901: ;
    {   /* 00c2d901 JMP dword ptr [0xc300c8] */
        uint32_t t_ = rd32(0xc300c8u);
        if (t_ >= 0xc2d901u && t_ < 0xc2d907u) {
        switch (t_) {
        case 0xc2d901u: RECOMP_BACKEDGE(c); goto L_00c2d901;
        default: break;
        }
        }
        c->eip = 0xc2d901u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d907(X86 *RECOMP_CTX c) {
L_00c2d907: ;
    {   /* 00c2d907 JMP dword ptr [0xc300cc] */
        uint32_t t_ = rd32(0xc300ccu);
        if (t_ >= 0xc2d907u && t_ < 0xc2d90du) {
        switch (t_) {
        case 0xc2d907u: RECOMP_BACKEDGE(c); goto L_00c2d907;
        default: break;
        }
        }
        c->eip = 0xc2d907u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d913(X86 *RECOMP_CTX c) {
L_00c2d913: ;
    {   /* 00c2d913 JMP dword ptr [0xc300dc] */
        uint32_t t_ = rd32(0xc300dcu);
        if (t_ >= 0xc2d913u && t_ < 0xc2d919u) {
        switch (t_) {
        case 0xc2d913u: RECOMP_BACKEDGE(c); goto L_00c2d913;
        default: break;
        }
        }
        c->eip = 0xc2d913u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d919(X86 *RECOMP_CTX c) {
L_00c2d919: ;
    {   /* 00c2d919 JMP dword ptr [0xc300e0] */
        uint32_t t_ = rd32(0xc300e0u);
        if (t_ >= 0xc2d919u && t_ < 0xc2d91fu) {
        switch (t_) {
        case 0xc2d919u: RECOMP_BACKEDGE(c); goto L_00c2d919;
        default: break;
        }
        }
        c->eip = 0xc2d919u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d91f(X86 *RECOMP_CTX c) {
L_00c2d91f: ;
    {   /* 00c2d91f JMP dword ptr [0xc300e8] */
        uint32_t t_ = rd32(0xc300e8u);
        if (t_ >= 0xc2d91fu && t_ < 0xc2d925u) {
        switch (t_) {
        case 0xc2d91fu: RECOMP_BACKEDGE(c); goto L_00c2d91f;
        default: break;
        }
        }
        c->eip = 0xc2d91fu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d925(X86 *RECOMP_CTX c) {
L_00c2d925: ;
    {   /* 00c2d925 JMP dword ptr [0xc300f4] */
        uint32_t t_ = rd32(0xc300f4u);
        if (t_ >= 0xc2d925u && t_ < 0xc2d92bu) {
        switch (t_) {
        case 0xc2d925u: RECOMP_BACKEDGE(c); goto L_00c2d925;
        default: break;
        }
        }
        c->eip = 0xc2d925u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d92b(X86 *RECOMP_CTX c) {
L_00c2d92b: ;
    {   /* 00c2d92b JMP dword ptr [0xc300f8] */
        uint32_t t_ = rd32(0xc300f8u);
        if (t_ >= 0xc2d92bu && t_ < 0xc2d931u) {
        switch (t_) {
        case 0xc2d92bu: RECOMP_BACKEDGE(c); goto L_00c2d92b;
        default: break;
        }
        }
        c->eip = 0xc2d92bu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d931(X86 *RECOMP_CTX c) {
L_00c2d931: ;
    {   /* 00c2d931 JMP dword ptr [0xc300fc] */
        uint32_t t_ = rd32(0xc300fcu);
        if (t_ >= 0xc2d931u && t_ < 0xc2d937u) {
        switch (t_) {
        case 0xc2d931u: RECOMP_BACKEDGE(c); goto L_00c2d931;
        default: break;
        }
        }
        c->eip = 0xc2d931u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d937(X86 *RECOMP_CTX c) {
L_00c2d937: ;
    {   /* 00c2d937 JMP dword ptr [0xc30100] */
        uint32_t t_ = rd32(0xc30100u);
        if (t_ >= 0xc2d937u && t_ < 0xc2d93du) {
        switch (t_) {
        case 0xc2d937u: RECOMP_BACKEDGE(c); goto L_00c2d937;
        default: break;
        }
        }
        c->eip = 0xc2d937u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d93d(X86 *RECOMP_CTX c) {
L_00c2d93d: ;
    {   /* 00c2d93d JMP dword ptr [0xc30108] */
        uint32_t t_ = rd32(0xc30108u);
        if (t_ >= 0xc2d93du && t_ < 0xc2d943u) {
        switch (t_) {
        case 0xc2d93du: RECOMP_BACKEDGE(c); goto L_00c2d93d;
        default: break;
        }
        }
        c->eip = 0xc2d93du; recomp_jump(c, t_); return;
    }
}
void fn_00c2d943(X86 *RECOMP_CTX c) {
L_00c2d943: ;
    {   /* 00c2d943 JMP dword ptr [0xc3010c] */
        uint32_t t_ = rd32(0xc3010cu);
        if (t_ >= 0xc2d943u && t_ < 0xc2d949u) {
        switch (t_) {
        case 0xc2d943u: RECOMP_BACKEDGE(c); goto L_00c2d943;
        default: break;
        }
        }
        c->eip = 0xc2d943u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d949(X86 *RECOMP_CTX c) {
    {   /* 00c2d949 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[5] = c->r[4];  /* 00c2d94a MOV EBP,ESP */
    {   /* 00c2d94c SUB ESP,0x10 */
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
    c->r[0] = rd32(0xc747b0u);  /* 00c2d94f MOV EAX,dword ptr [0xc747b0] */
    {   /* 00c2d954 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2d956u; recomp_jump(c, 0xc2d95fu); return; }  /* 00c2d956 JE 0xc2d95f */
    c->eip = 0xc2d956u; recomp_jump(c, 0xc2d958u); return;
}
void fn_00c2d958(X86 *RECOMP_CTX c) {
    {   /* 00c2d958 CMP EAX,0xbb40e64e */
        uint32_t a_ = c->r[0], b_ = 0xbb40e64eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (!c->eflags_zf) { c->eip = 0xc2d95du; recomp_jump(c, 0xc2d9adu); return; }  /* 00c2d95d JNE 0xc2d9ad */
    c->eip = 0xc2d95du; recomp_jump(c, 0xc2d95fu); return;
}
void fn_00c2d95f(X86 *RECOMP_CTX c) {
    {   /* 00c2d95f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00c2d960 LEA EAX,dword ptr [EBP + -0x8] */
    {   /* 00c2d963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d964 CALL dword ptr [0xc30178] */
        uint32_t t_ = rd32(0xc30178u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2d96au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d964u; recomp_jump(c, 0xc2d96au); return;
}
void fn_00c2d96a(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 00c2d96a MOV ESI,dword ptr [EBP + -0x4] */
    {   /* 00c2d96d XOR ESI,dword ptr [EBP + -0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[5] + 0xfffffff8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d970 CALL dword ptr [0xc3017c] */
        uint32_t t_ = rd32(0xc3017cu);
        c->r[4] -= 4; wr32(c->r[4], 0xc2d976u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d970u; recomp_jump(c, 0xc2d976u); return;
}
void fn_00c2d976(X86 *RECOMP_CTX c) {
    {   /* 00c2d976 XOR ESI,EAX */
        uint32_t r_ = (c->r[6] ^ c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d978 CALL dword ptr [0xc30180] */
        uint32_t t_ = rd32(0xc30180u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2d97eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d978u; recomp_jump(c, 0xc2d97eu); return;
}
void fn_00c2d97e(X86 *RECOMP_CTX c) {
    {   /* 00c2d97e XOR ESI,EAX */
        uint32_t r_ = (c->r[6] ^ c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d980 CALL dword ptr [0xc30184] */
        uint32_t t_ = rd32(0xc30184u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2d986u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d980u; recomp_jump(c, 0xc2d986u); return;
}
void fn_00c2d986(X86 *RECOMP_CTX c) {
    {   /* 00c2d986 XOR ESI,EAX */
        uint32_t r_ = (c->r[6] ^ c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00c2d988 LEA EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2d98b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d98c CALL dword ptr [0xc30188] */
        uint32_t t_ = rd32(0xc30188u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2d992u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d98cu; recomp_jump(c, 0xc2d992u); return;
}
void fn_00c2d992(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 00c2d992 MOV EAX,dword ptr [EBP + -0xc] */
    {   /* 00c2d995 XOR EAX,dword ptr [EBP + -0x10] */
        uint32_t r_ = (c->r[0] ^ rd32((c->r[5] + 0xfffffff0u))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d998 XOR ESI,EAX */
        uint32_t r_ = (c->r[6] ^ c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    wr32(0xc747b0u, (uint32_t)(c->r[6]));  /* 00c2d99a MOV dword ptr [0xc747b0],ESI */
    if (!c->eflags_zf) { c->eip = 0xc2d9a0u; recomp_jump(c, 0xc2d9acu); return; }  /* 00c2d9a0 JNE 0xc2d9ac */
    c->eip = 0xc2d9a0u; recomp_jump(c, 0xc2d9a2u); return;
}
void fn_00c2d9a2(X86 *RECOMP_CTX c) {
    wr32(0xc747b0u, (uint32_t)(0xbb40e64eu));  /* 00c2d9a2 MOV dword ptr [0xc747b0],0xbb40e64e */
    c->eip = 0xc2d9a2u; recomp_jump(c, 0xc2d9acu); return;
}
void fn_00c2d9ac(X86 *RECOMP_CTX c) {
    {   /* 00c2d9ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0xc2d9acu; recomp_jump(c, 0xc2d9adu); return;
}
void fn_00c2d9ad(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00c2d9ad LEAVE */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d9ae RET */
}
void fn_00c2d9af(X86 *RECOMP_CTX c) {
L_00c2d9af: ;
    {   /* 00c2d9af JMP dword ptr [0xc30110] */
        uint32_t t_ = rd32(0xc30110u);
        if (t_ >= 0xc2d9afu && t_ < 0xc2d9b5u) {
        switch (t_) {
        case 0xc2d9afu: RECOMP_BACKEDGE(c); goto L_00c2d9af;
        default: break;
        }
        }
        c->eip = 0xc2d9afu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d9b5(X86 *RECOMP_CTX c) {
L_00c2d9b5: ;
    {   /* 00c2d9b5 JMP dword ptr [0xc30114] */
        uint32_t t_ = rd32(0xc30114u);
        if (t_ >= 0xc2d9b5u && t_ < 0xc2d9bbu) {
        switch (t_) {
        case 0xc2d9b5u: RECOMP_BACKEDGE(c); goto L_00c2d9b5;
        default: break;
        }
        }
        c->eip = 0xc2d9b5u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d9bb(X86 *RECOMP_CTX c) {
L_00c2d9bb: ;
    {   /* 00c2d9bb JMP dword ptr [0xc3011c] */
        uint32_t t_ = rd32(0xc3011cu);
        if (t_ >= 0xc2d9bbu && t_ < 0xc2d9c1u) {
        switch (t_) {
        case 0xc2d9bbu: RECOMP_BACKEDGE(c); goto L_00c2d9bb;
        default: break;
        }
        }
        c->eip = 0xc2d9bbu; recomp_jump(c, t_); return;
    }
}
void fn_00c2d9c1(X86 *RECOMP_CTX c) {
L_00c2d9c1: ;
    {   /* 00c2d9c1 JMP dword ptr [0xc30124] */
        uint32_t t_ = rd32(0xc30124u);
        if (t_ >= 0xc2d9c1u && t_ < 0xc2d9c7u) {
        switch (t_) {
        case 0xc2d9c1u: RECOMP_BACKEDGE(c); goto L_00c2d9c1;
        default: break;
        }
        }
        c->eip = 0xc2d9c1u; recomp_jump(c, t_); return;
    }
}
void fn_00c2d9c7(X86 *RECOMP_CTX c) {
    {   /* 00c2d9c7 CMP dword ptr [ESP + 0x8],0x1 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    if (!c->eflags_zf) { c->eip = 0xc2d9ccu; recomp_jump(c, 0xc2d9e1u); return; }  /* 00c2d9cc JNE 0xc2d9e1 */
    c->eip = 0xc2d9ccu; recomp_jump(c, 0xc2d9ceu); return;
}
void fn_00c2d9ce(X86 *RECOMP_CTX c) {
    {   /* 00c2d9ce CMP dword ptr [0xc75160],0x0 */
        uint32_t ad_ = 0xc75160u;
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
    if (!c->eflags_zf) { c->eip = 0xc2d9d5u; recomp_jump(c, 0xc2d9e1u); return; }  /* 00c2d9d5 JNE 0xc2d9e1 */
    c->eip = 0xc2d9d5u; recomp_jump(c, 0xc2d9d7u); return;
}
void fn_00c2d9d7(X86 *RECOMP_CTX c) {
    {   /* 00c2d9d7 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d9db CALL dword ptr [0xc301b4] */
        uint32_t t_ = rd32(0xc301b4u);
        c->r[4] -= 4; wr32(c->r[4], 0xc2d9e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0xc2d9dbu; recomp_jump(c, 0xc2d9e1u); return;
}
void fn_00c2d9e1(X86 *RECOMP_CTX c) {
    {   /* 00c2d9e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 00c2d9e3 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00c2d9e4 RET 0xc */
}
void fn_00c2d9e7(X86 *RECOMP_CTX c) {
    {   /* 00c2d9e7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2d9ea CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2d9efu);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2d9eau; recomp_jump(c, 0xc2d9efu); return;
}
void fn_00c2d9ef(X86 *RECOMP_CTX c) {
    {   /* 00c2d9ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2d9f0 RET */
}
void fn_00c2d9fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2d9fb MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2d9feu; recomp_jump(c, 0xc0786du); return;  /* 00c2d9fe JMP 0xc0786d */
}
void fn_00c2da0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2da0d LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0xc2da10u; recomp_jump(c, 0xc02c77u); return;  /* 00c2da10 JMP 0xc02c77 */
}
void fn_00c2da29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 00c2da29 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0xc2da2cu; recomp_jump(c, 0xc0353au); return;  /* 00c2da2c JMP 0xc0353a */
}
void fn_00c2da3b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2da3b MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2da3e ADD ECX,0x4 */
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
    c->eip = 0xc2da41u; recomp_jump(c, 0xc02ce1u); return;  /* 00c2da41 JMP 0xc02ce1 */
}
void fn_00c2da50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 00c2da50 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0xc2da53u; recomp_jump(c, 0xc0353au); return;  /* 00c2da53 JMP 0xc0353a */
}
void fn_00c2da62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 00c2da62 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0xc2da65u; recomp_jump(c, 0xc0353au); return;  /* 00c2da65 JMP 0xc0353a */
}
void fn_00c2da74(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2da74 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2da77u; recomp_jump(c, 0xc049dbu); return;  /* 00c2da77 JMP 0xc049db */
}
void fn_00c2da86(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00c2da86 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2da89u; recomp_jump(c, 0xc0353au); return;  /* 00c2da89 JMP 0xc0353a */
}
void fn_00c2da98(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2da98 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2da9bu; recomp_jump(c, 0xc049dbu); return;  /* 00c2da9b JMP 0xc049db */
}
void fn_00c2daa0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00c2daa0 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0xc2daa3u; recomp_jump(c, 0xc0353au); return;  /* 00c2daa3 JMP 0xc0353a */
}
void fn_00c2dab2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2dab2 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2dab5u; recomp_jump(c, 0xc049dbu); return;  /* 00c2dab5 JMP 0xc049db */
}
void fn_00c2daba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00c2daba LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0xc2dabdu; recomp_jump(c, 0xc0353au); return;  /* 00c2dabd JMP 0xc0353a */
}
void fn_00c2dacc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2dacc LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2dacfu; recomp_jump(c, 0xc049dbu); return;  /* 00c2dacf JMP 0xc049db */
}
void fn_00c2dad4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00c2dad4 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0xc2dad7u; recomp_jump(c, 0xc0353au); return;  /* 00c2dad7 JMP 0xc0353a */
}
void fn_00c2dae6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2dae6 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2dae9 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2daecu; recomp_jump(c, 0xc2dafdu); return; }  /* 00c2daec JE 0xc2dafd */
    c->eip = 0xc2daecu; recomp_jump(c, 0xc2daeeu); return;
}
void fn_00c2daee(X86 *RECOMP_CTX c) {
    {   /* 00c2daee AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2daf2 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2daf5 ADD ECX,0x4 */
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
    c->eip = 0xc2daf8u; recomp_jump(c, 0xc03f5fu); return;  /* 00c2daf8 JMP 0xc03f5f */
}
void fn_00c2dafd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2dafd RET */
}
void fn_00c2db08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2db08 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2db0bu; recomp_jump(c, 0xc0208au); return;  /* 00c2db0b JMP 0xc0208a */
}
void fn_00c2db1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2db1a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2db1du; recomp_jump(c, 0xc0208au); return;  /* 00c2db1d JMP 0xc0208a */
}
void fn_00c2db2c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2db2c LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2db2fu; recomp_jump(c, 0xc01e8du); return;  /* 00c2db2f JMP 0xc01e8d */
}
void fn_00c2db3e(X86 *RECOMP_CTX c) {
    {   /* 00c2db3e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2db41 CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2db46u);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2db41u; recomp_jump(c, 0xc2db46u); return;
}
void fn_00c2db46(X86 *RECOMP_CTX c) {
    {   /* 00c2db46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2db47 RET */
}
void fn_00c2db48(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2db48 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0xc2db4bu; recomp_jump(c, 0xc0786du); return;  /* 00c2db4b JMP 0xc0786d */
}
void fn_00c2db5a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2db5a MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2db5du; recomp_jump(c, 0xc01ce8u); return;  /* 00c2db5d JMP 0xc01ce8 */
}
void fn_00c2db6c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2db6c MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2db6f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2db72u; recomp_jump(c, 0xc2db83u); return; }  /* 00c2db72 JE 0xc2db83 */
    c->eip = 0xc2db72u; recomp_jump(c, 0xc2db74u); return;
}
void fn_00c2db74(X86 *RECOMP_CTX c) {
    {   /* 00c2db74 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2db78 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2db7b ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2db7eu; recomp_jump(c, 0xc03f5fu); return;  /* 00c2db7e JMP 0xc03f5f */
}
void fn_00c2db83(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2db83 RET */
}
void fn_00c2db8e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00c2db8e LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2db91u; recomp_jump(c, 0xc0353au); return;  /* 00c2db91 JMP 0xc0353a */
}
void fn_00c2dba0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2dba0 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2dba3u; recomp_jump(c, 0xc0786du); return;  /* 00c2dba3 JMP 0xc0786d */
}
void fn_00c2dbb2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2dbb2 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2dbb5 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2dbb8u; recomp_jump(c, 0xc2dbc9u); return; }  /* 00c2dbb8 JE 0xc2dbc9 */
    c->eip = 0xc2dbb8u; recomp_jump(c, 0xc2dbbau); return;
}
void fn_00c2dbba(X86 *RECOMP_CTX c) {
    {   /* 00c2dbba AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2dbbe MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2dbc1 ADD ECX,0x4 */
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
    c->eip = 0xc2dbc4u; recomp_jump(c, 0xc03f5fu); return;  /* 00c2dbc4 JMP 0xc03f5f */
}
void fn_00c2dbc9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2dbc9 RET */
}
void fn_00c2dbd4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2dbd4 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2dbd7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2dbdau; recomp_jump(c, 0xc2dbebu); return; }  /* 00c2dbda JE 0xc2dbeb */
    c->eip = 0xc2dbdau; recomp_jump(c, 0xc2dbdcu); return;
}
void fn_00c2dbdc(X86 *RECOMP_CTX c) {
    {   /* 00c2dbdc AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2dbe0 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2dbe3 ADD ECX,0x4 */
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
    c->eip = 0xc2dbe6u; recomp_jump(c, 0xc0833fu); return;  /* 00c2dbe6 JMP 0xc0833f */
}
void fn_00c2dbeb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2dbeb RET */
}
void fn_00c2dbf6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2dbf6 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2dbf9 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2dbfcu; recomp_jump(c, 0xc2dc0du); return; }  /* 00c2dbfc JE 0xc2dc0d */
    c->eip = 0xc2dbfcu; recomp_jump(c, 0xc2dbfeu); return;
}
void fn_00c2dbfe(X86 *RECOMP_CTX c) {
    {   /* 00c2dbfe AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2dc02 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2dc05 ADD ECX,0x4 */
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
    c->eip = 0xc2dc08u; recomp_jump(c, 0xc083cbu); return;  /* 00c2dc08 JMP 0xc083cb */
}
void fn_00c2dc0d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2dc0d RET */
}
void fn_00c2dc18(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2dc18 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2dc1b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2dc1eu; recomp_jump(c, 0xc2dc2fu); return; }  /* 00c2dc1e JE 0xc2dc2f */
    c->eip = 0xc2dc1eu; recomp_jump(c, 0xc2dc20u); return;
}
void fn_00c2dc20(X86 *RECOMP_CTX c) {
    {   /* 00c2dc20 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2dc24 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2dc27 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2dc2au; recomp_jump(c, 0xc03f5fu); return;  /* 00c2dc2a JMP 0xc03f5f */
}
void fn_00c2dc2f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2dc2f RET */
}
void fn_00c2dc3a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2dc3a MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2dc3d ADD ECX,0x4 */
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
    c->eip = 0xc2dc40u; recomp_jump(c, 0xc02ce1u); return;  /* 00c2dc40 JMP 0xc02ce1 */
}
void fn_00c2dc77(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2dc77 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2dc7au; recomp_jump(c, 0xc0786du); return;  /* 00c2dc7a JMP 0xc0786d */
}
void fn_00c2dc7f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2dc7f MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2dc82 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2dc85u; recomp_jump(c, 0xc03476u); return;  /* 00c2dc85 JMP 0xc03476 */
}
void fn_00c2dc94(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2dc94 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2dc97u; recomp_jump(c, 0xc0208au); return;  /* 00c2dc97 JMP 0xc0208a */
}
void fn_00c2dca6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2dca6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2dca9u; recomp_jump(c, 0xc0208au); return;  /* 00c2dca9 JMP 0xc0208a */
}
void fn_00c2dcb8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dcb8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2dcbbu; recomp_jump(c, 0xc0208au); return;  /* 00c2dcbb JMP 0xc0208a */
}
void fn_00c2dcca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dcca LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2dccdu; recomp_jump(c, 0xc0208au); return;  /* 00c2dccd JMP 0xc0208a */
}
void fn_00c2dcdc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2dcdc LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2dcdfu; recomp_jump(c, 0xc0208au); return;  /* 00c2dcdf JMP 0xc0208a */
}
void fn_00c2dcee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2dcee LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2dcf1u; recomp_jump(c, 0xc0208au); return;  /* 00c2dcf1 JMP 0xc0208a */
}
void fn_00c2dd00(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2dd00 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0xc2dd03u; recomp_jump(c, 0xc02c77u); return;  /* 00c2dd03 JMP 0xc02c77 */
}
void fn_00c2dd1c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2dd1c LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2dd1fu; recomp_jump(c, 0xc0208au); return;  /* 00c2dd1f JMP 0xc0208a */
}
void fn_00c2dd24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dd24 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2dd27u; recomp_jump(c, 0xc0353au); return;  /* 00c2dd27 JMP 0xc0353a */
}
void fn_00c2dd36(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2dd36 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2dd39u; recomp_jump(c, 0xc0208au); return;  /* 00c2dd39 JMP 0xc0208a */
}
void fn_00c2dd3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dd3e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2dd41u; recomp_jump(c, 0xc0353au); return;  /* 00c2dd41 JMP 0xc0353a */
}
void fn_00c2dd50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2dd50 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2dd53u; recomp_jump(c, 0xc0208au); return;  /* 00c2dd53 JMP 0xc0208a */
}
void fn_00c2dd58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dd58 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2dd5bu; recomp_jump(c, 0xc0353au); return;  /* 00c2dd5b JMP 0xc0353a */
}
void fn_00c2dd6a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2dd6a LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2dd6du; recomp_jump(c, 0xc0208au); return;  /* 00c2dd6d JMP 0xc0208a */
}
void fn_00c2dd72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dd72 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2dd75u; recomp_jump(c, 0xc0353au); return;  /* 00c2dd75 JMP 0xc0353a */
}
void fn_00c2dd84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2dd84 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2dd87u; recomp_jump(c, 0xc0208au); return;  /* 00c2dd87 JMP 0xc0208a */
}
void fn_00c2dd8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dd8c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2dd8fu; recomp_jump(c, 0xc0353au); return;  /* 00c2dd8f JMP 0xc0353a */
}
void fn_00c2dd9e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2dd9e LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2dda1u; recomp_jump(c, 0xc0208au); return;  /* 00c2dda1 JMP 0xc0208a */
}
void fn_00c2dda6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dda6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2dda9u; recomp_jump(c, 0xc0353au); return;  /* 00c2dda9 JMP 0xc0353a */
}
void fn_00c2ddb8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2ddb8 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2ddbbu; recomp_jump(c, 0xc0208au); return;  /* 00c2ddbb JMP 0xc0208a */
}
void fn_00c2ddc0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2ddc0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2ddc3u; recomp_jump(c, 0xc0353au); return;  /* 00c2ddc3 JMP 0xc0353a */
}
void fn_00c2ddd2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2ddd2 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2ddd5u; recomp_jump(c, 0xc0208au); return;  /* 00c2ddd5 JMP 0xc0208a */
}
void fn_00c2ddda(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2ddda LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2ddddu; recomp_jump(c, 0xc0353au); return;  /* 00c2dddd JMP 0xc0353a */
}
void fn_00c2ddec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2ddec LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2ddefu; recomp_jump(c, 0xc0208au); return;  /* 00c2ddef JMP 0xc0208a */
}
void fn_00c2ddf4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2ddf4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2ddf7u; recomp_jump(c, 0xc0353au); return;  /* 00c2ddf7 JMP 0xc0353a */
}
void fn_00c2de06(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2de06 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2de09u; recomp_jump(c, 0xc0208au); return;  /* 00c2de09 JMP 0xc0208a */
}
void fn_00c2de0e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2de0e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2de11u; recomp_jump(c, 0xc0353au); return;  /* 00c2de11 JMP 0xc0353a */
}
void fn_00c2de20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2de20 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2de23u; recomp_jump(c, 0xc0208au); return;  /* 00c2de23 JMP 0xc0208a */
}
void fn_00c2de28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2de28 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2de2bu; recomp_jump(c, 0xc0353au); return;  /* 00c2de2b JMP 0xc0353a */
}
void fn_00c2de3a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2de3a LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2de3du; recomp_jump(c, 0xc0208au); return;  /* 00c2de3d JMP 0xc0208a */
}
void fn_00c2de4c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2de4c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2de4fu; recomp_jump(c, 0xc0208au); return;  /* 00c2de4f JMP 0xc0208a */
}
void fn_00c2de5e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2de5e LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2de61u; recomp_jump(c, 0xc0208au); return;  /* 00c2de61 JMP 0xc0208a */
}
void fn_00c2de66(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2de66 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2de69u; recomp_jump(c, 0xc0353au); return;  /* 00c2de69 JMP 0xc0353a */
}
void fn_00c2de78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2de78 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2de7bu; recomp_jump(c, 0xc0208au); return;  /* 00c2de7b JMP 0xc0208a */
}
void fn_00c2de80(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2de80 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2de83u; recomp_jump(c, 0xc0353au); return;  /* 00c2de83 JMP 0xc0353a */
}
void fn_00c2de92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00c2de92 LEA ECX,dword ptr [EBP + -0x30] */
    c->eip = 0xc2de95u; recomp_jump(c, 0xc0208au); return;  /* 00c2de95 JMP 0xc0208a */
}
void fn_00c2de9a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2de9a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2de9du; recomp_jump(c, 0xc0353au); return;  /* 00c2de9d JMP 0xc0353a */
}
void fn_00c2deac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2deac LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2deafu; recomp_jump(c, 0xc0208au); return;  /* 00c2deaf JMP 0xc0208a */
}
void fn_00c2deb4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2deb4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2deb7u; recomp_jump(c, 0xc0353au); return;  /* 00c2deb7 JMP 0xc0353a */
}
void fn_00c2dec6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2dec6 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2dec9u; recomp_jump(c, 0xc0208au); return;  /* 00c2dec9 JMP 0xc0208a */
}
void fn_00c2dece(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dece LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2ded1u; recomp_jump(c, 0xc0353au); return;  /* 00c2ded1 JMP 0xc0353a */
}
void fn_00c2dee0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2dee0 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2dee3u; recomp_jump(c, 0xc0208au); return;  /* 00c2dee3 JMP 0xc0208a */
}
void fn_00c2dee8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dee8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2deebu; recomp_jump(c, 0xc0353au); return;  /* 00c2deeb JMP 0xc0353a */
}
void fn_00c2defa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2defa LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2defdu; recomp_jump(c, 0xc0208au); return;  /* 00c2defd JMP 0xc0208a */
}
void fn_00c2df02(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2df02 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2df05u; recomp_jump(c, 0xc0353au); return;  /* 00c2df05 JMP 0xc0353a */
}
void fn_00c2df14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2df14 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2df17u; recomp_jump(c, 0xc0208au); return;  /* 00c2df17 JMP 0xc0208a */
}
void fn_00c2df1c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2df1c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2df1fu; recomp_jump(c, 0xc0353au); return;  /* 00c2df1f JMP 0xc0353a */
}
void fn_00c2df2e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2df2e LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2df31u; recomp_jump(c, 0xc0208au); return;  /* 00c2df31 JMP 0xc0208a */
}
void fn_00c2df36(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2df36 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2df39u; recomp_jump(c, 0xc0353au); return;  /* 00c2df39 JMP 0xc0353a */
}
void fn_00c2df48(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2df48 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2df4bu; recomp_jump(c, 0xc0208au); return;  /* 00c2df4b JMP 0xc0208a */
}
void fn_00c2df50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2df50 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2df53u; recomp_jump(c, 0xc0353au); return;  /* 00c2df53 JMP 0xc0353a */
}
void fn_00c2df62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2df62 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2df65u; recomp_jump(c, 0xc0208au); return;  /* 00c2df65 JMP 0xc0208a */
}
void fn_00c2df6a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2df6a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2df6du; recomp_jump(c, 0xc0353au); return;  /* 00c2df6d JMP 0xc0353a */
}
void fn_00c2df7c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2df7c LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2df7fu; recomp_jump(c, 0xc0208au); return;  /* 00c2df7f JMP 0xc0208a */
}
void fn_00c2df8e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2df8e LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2df91u; recomp_jump(c, 0xc0208au); return;  /* 00c2df91 JMP 0xc0208a */
}
void fn_00c2df96(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2df96 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2df99u; recomp_jump(c, 0xc0353au); return;  /* 00c2df99 JMP 0xc0353a */
}
void fn_00c2dfa8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2dfa8 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2dfabu; recomp_jump(c, 0xc0208au); return;  /* 00c2dfab JMP 0xc0208a */
}
void fn_00c2dfb0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dfb0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2dfb3u; recomp_jump(c, 0xc0353au); return;  /* 00c2dfb3 JMP 0xc0353a */
}
void fn_00c2dfc2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00c2dfc2 LEA ECX,dword ptr [EBP + -0x30] */
    c->eip = 0xc2dfc5u; recomp_jump(c, 0xc0208au); return;  /* 00c2dfc5 JMP 0xc0208a */
}
void fn_00c2dfca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dfca LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2dfcdu; recomp_jump(c, 0xc0353au); return;  /* 00c2dfcd JMP 0xc0353a */
}
void fn_00c2dfdc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2dfdc LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2dfdfu; recomp_jump(c, 0xc0208au); return;  /* 00c2dfdf JMP 0xc0208a */
}
void fn_00c2dfe4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dfe4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2dfe7u; recomp_jump(c, 0xc0353au); return;  /* 00c2dfe7 JMP 0xc0353a */
}
void fn_00c2dff6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2dff6 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2dff9u; recomp_jump(c, 0xc0208au); return;  /* 00c2dff9 JMP 0xc0208a */
}
void fn_00c2dffe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2dffe LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e001u; recomp_jump(c, 0xc0353au); return;  /* 00c2e001 JMP 0xc0353a */
}
void fn_00c2e010(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e010 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e013u; recomp_jump(c, 0xc0208au); return;  /* 00c2e013 JMP 0xc0208a */
}
void fn_00c2e018(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e018 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e01bu; recomp_jump(c, 0xc0353au); return;  /* 00c2e01b JMP 0xc0353a */
}
void fn_00c2e02a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e02a LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e02du; recomp_jump(c, 0xc0208au); return;  /* 00c2e02d JMP 0xc0208a */
}
void fn_00c2e032(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e032 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e035u; recomp_jump(c, 0xc0353au); return;  /* 00c2e035 JMP 0xc0353a */
}
void fn_00c2e044(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e044 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e047u; recomp_jump(c, 0xc0208au); return;  /* 00c2e047 JMP 0xc0208a */
}
void fn_00c2e04c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e04c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e04fu; recomp_jump(c, 0xc0353au); return;  /* 00c2e04f JMP 0xc0353a */
}
void fn_00c2e05e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e05e LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e061u; recomp_jump(c, 0xc0208au); return;  /* 00c2e061 JMP 0xc0208a */
}
void fn_00c2e066(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e066 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e069u; recomp_jump(c, 0xc0353au); return;  /* 00c2e069 JMP 0xc0353a */
}
void fn_00c2e078(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e078 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e07bu; recomp_jump(c, 0xc0208au); return;  /* 00c2e07b JMP 0xc0208a */
}
void fn_00c2e080(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e080 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e083u; recomp_jump(c, 0xc0353au); return;  /* 00c2e083 JMP 0xc0353a */
}
void fn_00c2e092(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e092 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e095u; recomp_jump(c, 0xc0208au); return;  /* 00c2e095 JMP 0xc0208a */
}
void fn_00c2e09a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e09a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e09du; recomp_jump(c, 0xc0353au); return;  /* 00c2e09d JMP 0xc0353a */
}
void fn_00c2e0ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e0ac MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2e0af AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2e0b2u; recomp_jump(c, 0xc2e0c3u); return; }  /* 00c2e0b2 JE 0xc2e0c3 */
    c->eip = 0xc2e0b2u; recomp_jump(c, 0xc2e0b4u); return;
}
void fn_00c2e0b4(X86 *RECOMP_CTX c) {
    {   /* 00c2e0b4 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e0b8 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e0bb ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2e0beu; recomp_jump(c, 0xc0833fu); return;  /* 00c2e0be JMP 0xc0833f */
}
void fn_00c2e0c3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2e0c3 RET */
}
void fn_00c2e0ce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e0ce MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2e0d1 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2e0d4u; recomp_jump(c, 0xc2e0e5u); return; }  /* 00c2e0d4 JE 0xc2e0e5 */
    c->eip = 0xc2e0d4u; recomp_jump(c, 0xc2e0d6u); return;
}
void fn_00c2e0d6(X86 *RECOMP_CTX c) {
    {   /* 00c2e0d6 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e0da MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e0dd ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2e0e0u; recomp_jump(c, 0xc083cbu); return;  /* 00c2e0e0 JMP 0xc083cb */
}
void fn_00c2e0e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2e0e5 RET */
}
void fn_00c2e0f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e0f0 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2e0f3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2e0f6u; recomp_jump(c, 0xc2e107u); return; }  /* 00c2e0f6 JE 0xc2e107 */
    c->eip = 0xc2e0f6u; recomp_jump(c, 0xc2e0f8u); return;
}
void fn_00c2e0f8(X86 *RECOMP_CTX c) {
    {   /* 00c2e0f8 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e0fc MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e0ff ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2e102u; recomp_jump(c, 0xc03f5fu); return;  /* 00c2e102 JMP 0xc03f5f */
}
void fn_00c2e107(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2e107 RET */
}
void fn_00c2e108(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e108 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e10b ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2e10eu; recomp_jump(c, 0xc06ffau); return;  /* 00c2e10e JMP 0xc06ffa */
}
void fn_00c2e11d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e11d MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2e120 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2e123u; recomp_jump(c, 0xc2e134u); return; }  /* 00c2e123 JE 0xc2e134 */
    c->eip = 0xc2e123u; recomp_jump(c, 0xc2e125u); return;
}
void fn_00c2e125(X86 *RECOMP_CTX c) {
    {   /* 00c2e125 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e129 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e12c ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2e12fu; recomp_jump(c, 0xc0833fu); return;  /* 00c2e12f JMP 0xc0833f */
}
void fn_00c2e134(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2e134 RET */
}
void fn_00c2e135(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e135 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e138 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2e13bu; recomp_jump(c, 0xc08635u); return;  /* 00c2e13b JMP 0xc08635 */
}
void fn_00c2e14a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e14a MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2e14d AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2e150u; recomp_jump(c, 0xc2e161u); return; }  /* 00c2e150 JE 0xc2e161 */
    c->eip = 0xc2e150u; recomp_jump(c, 0xc2e152u); return;
}
void fn_00c2e152(X86 *RECOMP_CTX c) {
    {   /* 00c2e152 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e156 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e159 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2e15cu; recomp_jump(c, 0xc083cbu); return;  /* 00c2e15c JMP 0xc083cb */
}
void fn_00c2e161(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2e161 RET */
}
void fn_00c2e162(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e162 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e165 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2e168u; recomp_jump(c, 0xc086a0u); return;  /* 00c2e168 JMP 0xc086a0 */
}
void fn_00c2e177(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e177 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2e17a SUB ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    c->eip = 0xc2e17du; recomp_jump(c, 0xc06ffau); return;  /* 00c2e17d JMP 0xc06ffa */
}
void fn_00c2e18c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e18c MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2e18f SUB ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    c->eip = 0xc2e192u; recomp_jump(c, 0xc08635u); return;  /* 00c2e192 JMP 0xc08635 */
}
void fn_00c2e1a1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e1a1 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2e1a4 SUB ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    c->eip = 0xc2e1a7u; recomp_jump(c, 0xc086a0u); return;  /* 00c2e1a7 JMP 0xc086a0 */
}
void fn_00c2e1b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e1b6 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2e1b9 SUB ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    c->eip = 0xc2e1bcu; recomp_jump(c, 0xc03f50u); return;  /* 00c2e1bc JMP 0xc03f50 */
}
void fn_00c2e1cb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e1cb MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2e1ce SUB ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    c->eip = 0xc2e1d1u; recomp_jump(c, 0xc084c2u); return;  /* 00c2e1d1 JMP 0xc084c2 */
}
void fn_00c2e1e0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e1e0 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2e1e3 SUB ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    c->eip = 0xc2e1e6u; recomp_jump(c, 0xc0852du); return;  /* 00c2e1e6 JMP 0xc0852d */
}
void fn_00c2e1f5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e1f5 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2e1f8 SUB ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    c->eip = 0xc2e1fbu; recomp_jump(c, 0xc086b4u); return;  /* 00c2e1fb JMP 0xc086b4 */
}
void fn_00c2e20a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e20a MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2e20d SUB ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    c->eip = 0xc2e210u; recomp_jump(c, 0xc086edu); return;  /* 00c2e210 JMP 0xc086ed */
}
void fn_00c2e21f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e21f MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2e222 SUB ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    c->eip = 0xc2e225u; recomp_jump(c, 0xc08726u); return;  /* 00c2e225 JMP 0xc08726 */
}
void fn_00c2e234(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e234 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e237u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e237 JMP 0xc049db */
}
void fn_00c2e23c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00c2e23c LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0xc2e23fu; recomp_jump(c, 0xc0353au); return;  /* 00c2e23f JMP 0xc0353a */
}
void fn_00c2e24e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e24e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e251u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e251 JMP 0xc049db */
}
void fn_00c2e260(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2e260 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2e263u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e263 JMP 0xc049db */
}
void fn_00c2e268(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e268 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e26bu; recomp_jump(c, 0xc0353au); return;  /* 00c2e26b JMP 0xc0353a */
}
void fn_00c2e27a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e27a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e27du; recomp_jump(c, 0xc049dbu); return;  /* 00c2e27d JMP 0xc049db */
}
void fn_00c2e28c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2e28c LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2e28fu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e28f JMP 0xc049db */
}
void fn_00c2e294(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e294 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e297u; recomp_jump(c, 0xc0353au); return;  /* 00c2e297 JMP 0xc0353a */
}
void fn_00c2e2a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e2a6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e2a9u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e2a9 JMP 0xc049db */
}
void fn_00c2e2b8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e2b8 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2e2bbu; recomp_jump(c, 0xc02c8eu); return;  /* 00c2e2bb JMP 0xc02c8e */
}
void fn_00c2e2ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e2ca LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e2cdu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e2cd JMP 0xc049db */
}
void fn_00c2e2d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e2d2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e2d5u; recomp_jump(c, 0xc0353au); return;  /* 00c2e2d5 JMP 0xc0353a */
}
void fn_00c2e2e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e2e4 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e2e7u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e2e7 JMP 0xc049db */
}
void fn_00c2e2ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e2ec LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e2efu; recomp_jump(c, 0xc0353au); return;  /* 00c2e2ef JMP 0xc0353a */
}
void fn_00c2e2fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e2fe LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e301u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e301 JMP 0xc049db */
}
void fn_00c2e306(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e306 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e309u; recomp_jump(c, 0xc0353au); return;  /* 00c2e309 JMP 0xc0353a */
}
void fn_00c2e318(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e318 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e31bu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e31b JMP 0xc049db */
}
void fn_00c2e320(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e320 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e323u; recomp_jump(c, 0xc0353au); return;  /* 00c2e323 JMP 0xc0353a */
}
void fn_00c2e332(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e332 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e335u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e335 JMP 0xc049db */
}
void fn_00c2e33a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e33a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e33du; recomp_jump(c, 0xc0353au); return;  /* 00c2e33d JMP 0xc0353a */
}
void fn_00c2e34c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e34c LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e34fu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e34f JMP 0xc049db */
}
void fn_00c2e354(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e354 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e357u; recomp_jump(c, 0xc0353au); return;  /* 00c2e357 JMP 0xc0353a */
}
void fn_00c2e366(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e366 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e369u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e369 JMP 0xc049db */
}
void fn_00c2e36e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e36e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e371u; recomp_jump(c, 0xc0353au); return;  /* 00c2e371 JMP 0xc0353a */
}
void fn_00c2e380(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e380 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e383u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e383 JMP 0xc049db */
}
void fn_00c2e388(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e388 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e38bu; recomp_jump(c, 0xc0353au); return;  /* 00c2e38b JMP 0xc0353a */
}
void fn_00c2e39a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e39a LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e39du; recomp_jump(c, 0xc049dbu); return;  /* 00c2e39d JMP 0xc049db */
}
void fn_00c2e3a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e3a2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e3a5u; recomp_jump(c, 0xc0353au); return;  /* 00c2e3a5 JMP 0xc0353a */
}
void fn_00c2e3b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e3b4 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e3b7u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e3b7 JMP 0xc049db */
}
void fn_00c2e3bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e3bc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e3bfu; recomp_jump(c, 0xc0353au); return;  /* 00c2e3bf JMP 0xc0353a */
}
void fn_00c2e3ce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e3ce LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e3d1u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e3d1 JMP 0xc049db */
}
void fn_00c2e3d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e3d6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e3d9u; recomp_jump(c, 0xc0353au); return;  /* 00c2e3d9 JMP 0xc0353a */
}
void fn_00c2e3e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e3e8 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e3ebu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e3eb JMP 0xc049db */
}
void fn_00c2e3f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e3f0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e3f3u; recomp_jump(c, 0xc0353au); return;  /* 00c2e3f3 JMP 0xc0353a */
}
void fn_00c2e402(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e402 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e405u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e405 JMP 0xc049db */
}
void fn_00c2e40a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e40a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e40du; recomp_jump(c, 0xc0353au); return;  /* 00c2e40d JMP 0xc0353a */
}
void fn_00c2e41c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2e41c LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2e41fu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e41f JMP 0xc049db */
}
void fn_00c2e42e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2e42e LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2e431u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e431 JMP 0xc049db */
}
void fn_00c2e440(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e440 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e443u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e443 JMP 0xc049db */
}
void fn_00c2e452(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e452 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e455u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e455 JMP 0xc049db */
}
void fn_00c2e464(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e464 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e467u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e467 JMP 0xc049db */
}
void fn_00c2e476(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e476 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e479u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e479 JMP 0xc049db */
}
void fn_00c2e488(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e488 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e48bu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e48b JMP 0xc049db */
}
void fn_00c2e49a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2e49a LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2e49du; recomp_jump(c, 0xc049dbu); return;  /* 00c2e49d JMP 0xc049db */
}
void fn_00c2e4ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e4ac LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e4afu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e4af JMP 0xc049db */
}
void fn_00c2e4be(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e4be LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e4c1u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e4c1 JMP 0xc049db */
}
void fn_00c2e4d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e4d0 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e4d3u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e4d3 JMP 0xc049db */
}
void fn_00c2e4d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e4d8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e4dbu; recomp_jump(c, 0xc0353au); return;  /* 00c2e4db JMP 0xc0353a */
}
void fn_00c2e4ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e4ea LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e4edu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e4ed JMP 0xc049db */
}
void fn_00c2e4f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e4f2 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e4f5u; recomp_jump(c, 0xc0353au); return;  /* 00c2e4f5 JMP 0xc0353a */
}
void fn_00c2e504(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e504 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e507u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e507 JMP 0xc049db */
}
void fn_00c2e50c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e50c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e50fu; recomp_jump(c, 0xc0353au); return;  /* 00c2e50f JMP 0xc0353a */
}
void fn_00c2e51e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e51e LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e521u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e521 JMP 0xc049db */
}
void fn_00c2e526(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e526 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e529u; recomp_jump(c, 0xc0353au); return;  /* 00c2e529 JMP 0xc0353a */
}
void fn_00c2e538(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e538 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e53bu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e53b JMP 0xc049db */
}
void fn_00c2e540(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e540 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e543u; recomp_jump(c, 0xc0353au); return;  /* 00c2e543 JMP 0xc0353a */
}
void fn_00c2e552(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e552 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e555u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e555 JMP 0xc049db */
}
void fn_00c2e55a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e55a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e55du; recomp_jump(c, 0xc0353au); return;  /* 00c2e55d JMP 0xc0353a */
}
void fn_00c2e56c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e56c LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e56fu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e56f JMP 0xc049db */
}
void fn_00c2e574(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e574 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e577u; recomp_jump(c, 0xc0353au); return;  /* 00c2e577 JMP 0xc0353a */
}
void fn_00c2e586(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e586 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e589u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e589 JMP 0xc049db */
}
void fn_00c2e58e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e58e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e591u; recomp_jump(c, 0xc0353au); return;  /* 00c2e591 JMP 0xc0353a */
}
void fn_00c2e5a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e5a0 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e5a3u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e5a3 JMP 0xc049db */
}
void fn_00c2e5a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e5a8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e5abu; recomp_jump(c, 0xc0353au); return;  /* 00c2e5ab JMP 0xc0353a */
}
void fn_00c2e5ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e5ba LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e5bdu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e5bd JMP 0xc049db */
}
void fn_00c2e5c2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e5c2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e5c5u; recomp_jump(c, 0xc0353au); return;  /* 00c2e5c5 JMP 0xc0353a */
}
void fn_00c2e5d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e5d4 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e5d7u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e5d7 JMP 0xc049db */
}
void fn_00c2e5dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e5dc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e5dfu; recomp_jump(c, 0xc0353au); return;  /* 00c2e5df JMP 0xc0353a */
}
void fn_00c2e5ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e5ee LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e5f1u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e5f1 JMP 0xc049db */
}
void fn_00c2e5f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e5f6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e5f9u; recomp_jump(c, 0xc0353au); return;  /* 00c2e5f9 JMP 0xc0353a */
}
void fn_00c2e608(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e608 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e60bu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e60b JMP 0xc049db */
}
void fn_00c2e610(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e610 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e613u; recomp_jump(c, 0xc0353au); return;  /* 00c2e613 JMP 0xc0353a */
}
void fn_00c2e622(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2e622 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2e625u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e625 JMP 0xc049db */
}
void fn_00c2e634(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2e634 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2e637u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e637 JMP 0xc049db */
}
void fn_00c2e646(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e646 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e649u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e649 JMP 0xc049db */
}
void fn_00c2e658(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e658 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e65bu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e65b JMP 0xc049db */
}
void fn_00c2e66a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e66a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e66du; recomp_jump(c, 0xc049dbu); return;  /* 00c2e66d JMP 0xc049db */
}
void fn_00c2e67c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e67c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e67fu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e67f JMP 0xc049db */
}
void fn_00c2e68e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e68e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e691u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e691 JMP 0xc049db */
}
void fn_00c2e6a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2e6a0 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2e6a3u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e6a3 JMP 0xc049db */
}
void fn_00c2e6b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e6b2 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e6b5u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e6b5 JMP 0xc049db */
}
void fn_00c2e6c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e6c4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e6c7u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e6c7 JMP 0xc049db */
}
void fn_00c2e6d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e6d6 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e6d9u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e6d9 JMP 0xc049db */
}
void fn_00c2e6de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e6de LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e6e1u; recomp_jump(c, 0xc0353au); return;  /* 00c2e6e1 JMP 0xc0353a */
}
void fn_00c2e6f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e6f0 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e6f3u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e6f3 JMP 0xc049db */
}
void fn_00c2e6f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e6f8 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e6fbu; recomp_jump(c, 0xc0353au); return;  /* 00c2e6fb JMP 0xc0353a */
}
void fn_00c2e70a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e70a LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e70du; recomp_jump(c, 0xc049dbu); return;  /* 00c2e70d JMP 0xc049db */
}
void fn_00c2e712(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e712 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e715u; recomp_jump(c, 0xc0353au); return;  /* 00c2e715 JMP 0xc0353a */
}
void fn_00c2e724(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e724 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e727u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e727 JMP 0xc049db */
}
void fn_00c2e72c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e72c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e72fu; recomp_jump(c, 0xc0353au); return;  /* 00c2e72f JMP 0xc0353a */
}
void fn_00c2e73e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e73e LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e741u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e741 JMP 0xc049db */
}
void fn_00c2e746(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e746 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e749u; recomp_jump(c, 0xc0353au); return;  /* 00c2e749 JMP 0xc0353a */
}
void fn_00c2e758(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e758 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e75bu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e75b JMP 0xc049db */
}
void fn_00c2e760(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e760 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e763u; recomp_jump(c, 0xc0353au); return;  /* 00c2e763 JMP 0xc0353a */
}
void fn_00c2e772(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e772 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e775u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e775 JMP 0xc049db */
}
void fn_00c2e77a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e77a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e77du; recomp_jump(c, 0xc0353au); return;  /* 00c2e77d JMP 0xc0353a */
}
void fn_00c2e78c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e78c LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e78fu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e78f JMP 0xc049db */
}
void fn_00c2e794(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e794 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e797u; recomp_jump(c, 0xc0353au); return;  /* 00c2e797 JMP 0xc0353a */
}
void fn_00c2e7a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e7a6 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e7a9u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e7a9 JMP 0xc049db */
}
void fn_00c2e7ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e7ae LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e7b1u; recomp_jump(c, 0xc0353au); return;  /* 00c2e7b1 JMP 0xc0353a */
}
void fn_00c2e7c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e7c0 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e7c3u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e7c3 JMP 0xc049db */
}
void fn_00c2e7c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e7c8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e7cbu; recomp_jump(c, 0xc0353au); return;  /* 00c2e7cb JMP 0xc0353a */
}
void fn_00c2e7da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e7da LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e7ddu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e7dd JMP 0xc049db */
}
void fn_00c2e7e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e7e2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e7e5u; recomp_jump(c, 0xc0353au); return;  /* 00c2e7e5 JMP 0xc0353a */
}
void fn_00c2e7f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e7f4 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e7f7u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e7f7 JMP 0xc049db */
}
void fn_00c2e7fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e7fc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e7ffu; recomp_jump(c, 0xc0353au); return;  /* 00c2e7ff JMP 0xc0353a */
}
void fn_00c2e80e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2e80e LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2e811u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e811 JMP 0xc049db */
}
void fn_00c2e816(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2e816 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2e819u; recomp_jump(c, 0xc0353au); return;  /* 00c2e819 JMP 0xc0353a */
}
void fn_00c2e828(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2e828 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2e82bu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e82b JMP 0xc049db */
}
void fn_00c2e83a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2e83a LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2e83du; recomp_jump(c, 0xc049dbu); return;  /* 00c2e83d JMP 0xc049db */
}
void fn_00c2e84c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e84c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e84fu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e84f JMP 0xc049db */
}
void fn_00c2e85e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e85e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e861u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e861 JMP 0xc049db */
}
void fn_00c2e870(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e870 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e873u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e873 JMP 0xc049db */
}
void fn_00c2e882(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e882 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e885u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e885 JMP 0xc049db */
}
void fn_00c2e894(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e894 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e897u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e897 JMP 0xc049db */
}
void fn_00c2e8a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2e8a6 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0xc2e8a9u; recomp_jump(c, 0xc049dbu); return;  /* 00c2e8a9 JMP 0xc049db */
}
void fn_00c2e8b8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00c2e8b8 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0xc2e8bbu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e8bb JMP 0xc049db */
}
void fn_00c2e8ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e8ca LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e8cdu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e8cd JMP 0xc049db */
}
void fn_00c2e8dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2e8dc LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2e8dfu; recomp_jump(c, 0xc049dbu); return;  /* 00c2e8df JMP 0xc049db */
}
void fn_00c2e8ee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e8ee MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2e8f1u; recomp_jump(c, 0xc01ce8u); return;  /* 00c2e8f1 JMP 0xc01ce8 */
}
void fn_00c2e900(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e900 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2e903 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2e906u; recomp_jump(c, 0xc2e917u); return; }  /* 00c2e906 JE 0xc2e917 */
    c->eip = 0xc2e906u; recomp_jump(c, 0xc2e908u); return;
}
void fn_00c2e908(X86 *RECOMP_CTX c) {
    {   /* 00c2e908 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e90c MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e90f ADD ECX,0x50 */
        uint32_t a_ = c->r[1], b_ = 0x50u;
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
    c->eip = 0xc2e912u; recomp_jump(c, 0xc03f5fu); return;  /* 00c2e912 JMP 0xc03f5f */
}
void fn_00c2e917(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2e917 RET */
}
void fn_00c2e918(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e918 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e91b ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2e91eu; recomp_jump(c, 0xc06ffau); return;  /* 00c2e91e JMP 0xc06ffa */
}
void fn_00c2e92d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e92d MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2e930 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2e933u; recomp_jump(c, 0xc2e944u); return; }  /* 00c2e933 JE 0xc2e944 */
    c->eip = 0xc2e933u; recomp_jump(c, 0xc2e935u); return;
}
void fn_00c2e935(X86 *RECOMP_CTX c) {
    {   /* 00c2e935 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e939 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e93c ADD ECX,0x50 */
        uint32_t a_ = c->r[1], b_ = 0x50u;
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
    c->eip = 0xc2e93fu; recomp_jump(c, 0xc0833fu); return;  /* 00c2e93f JMP 0xc0833f */
}
void fn_00c2e944(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2e944 RET */
}
void fn_00c2e945(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e945 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e948 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2e94bu; recomp_jump(c, 0xc08635u); return;  /* 00c2e94b JMP 0xc08635 */
}
void fn_00c2e95a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e95a MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2e95d AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2e960u; recomp_jump(c, 0xc2e971u); return; }  /* 00c2e960 JE 0xc2e971 */
    c->eip = 0xc2e960u; recomp_jump(c, 0xc2e962u); return;
}
void fn_00c2e962(X86 *RECOMP_CTX c) {
    {   /* 00c2e962 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e966 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e969 ADD ECX,0x50 */
        uint32_t a_ = c->r[1], b_ = 0x50u;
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
    c->eip = 0xc2e96cu; recomp_jump(c, 0xc083cbu); return;  /* 00c2e96c JMP 0xc083cb */
}
void fn_00c2e971(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2e971 RET */
}
void fn_00c2e972(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e972 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e975 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2e978u; recomp_jump(c, 0xc086a0u); return;  /* 00c2e978 JMP 0xc086a0 */
}
void fn_00c2e987(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e987 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2e98a AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2e98du; recomp_jump(c, 0xc2e99eu); return; }  /* 00c2e98d JE 0xc2e99e */
    c->eip = 0xc2e98du; recomp_jump(c, 0xc2e98fu); return;
}
void fn_00c2e98f(X86 *RECOMP_CTX c) {
    {   /* 00c2e98f AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e993 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e996 ADD ECX,0x4c */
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
    c->eip = 0xc2e999u; recomp_jump(c, 0xc03f5fu); return;  /* 00c2e999 JMP 0xc03f5f */
}
void fn_00c2e99e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2e99e RET */
}
void fn_00c2e99f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e99f MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e9a2 ADD ECX,0x4 */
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
    c->eip = 0xc2e9a5u; recomp_jump(c, 0xc03f50u); return;  /* 00c2e9a5 JMP 0xc03f50 */
}
void fn_00c2e9b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e9b4 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2e9b7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2e9bau; recomp_jump(c, 0xc2e9cbu); return; }  /* 00c2e9ba JE 0xc2e9cb */
    c->eip = 0xc2e9bau; recomp_jump(c, 0xc2e9bcu); return;
}
void fn_00c2e9bc(X86 *RECOMP_CTX c) {
    {   /* 00c2e9bc AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e9c0 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e9c3 ADD ECX,0x4c */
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
    c->eip = 0xc2e9c6u; recomp_jump(c, 0xc0833fu); return;  /* 00c2e9c6 JMP 0xc0833f */
}
void fn_00c2e9cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2e9cb RET */
}
void fn_00c2e9cc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e9cc MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e9cf ADD ECX,0x4 */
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
    c->eip = 0xc2e9d2u; recomp_jump(c, 0xc084c2u); return;  /* 00c2e9d2 JMP 0xc084c2 */
}
void fn_00c2e9e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2e9e1 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2e9e4 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2e9e7u; recomp_jump(c, 0xc2e9f8u); return; }  /* 00c2e9e7 JE 0xc2e9f8 */
    c->eip = 0xc2e9e7u; recomp_jump(c, 0xc2e9e9u); return;
}
void fn_00c2e9e9(X86 *RECOMP_CTX c) {
    {   /* 00c2e9e9 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e9ed MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e9f0 ADD ECX,0x4c */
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
    c->eip = 0xc2e9f3u; recomp_jump(c, 0xc083cbu); return;  /* 00c2e9f3 JMP 0xc083cb */
}
void fn_00c2e9f8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2e9f8 RET */
}
void fn_00c2e9f9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2e9f9 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2e9fc ADD ECX,0x4 */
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
    c->eip = 0xc2e9ffu; recomp_jump(c, 0xc0852du); return;  /* 00c2e9ff JMP 0xc0852d */
}
void fn_00c2ea0e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2ea0e MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2ea11 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2ea14u; recomp_jump(c, 0xc2ea25u); return; }  /* 00c2ea14 JE 0xc2ea25 */
    c->eip = 0xc2ea14u; recomp_jump(c, 0xc2ea16u); return;
}
void fn_00c2ea16(X86 *RECOMP_CTX c) {
    {   /* 00c2ea16 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2ea1a MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2ea1d ADD ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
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
    c->eip = 0xc2ea20u; recomp_jump(c, 0xc03f5fu); return;  /* 00c2ea20 JMP 0xc03f5f */
}
void fn_00c2ea25(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2ea25 RET */
}
void fn_00c2ea26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2ea26 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2ea29 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2ea2cu; recomp_jump(c, 0xc086b4u); return;  /* 00c2ea2c JMP 0xc086b4 */
}
void fn_00c2ea3b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2ea3b MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2ea3e AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2ea41u; recomp_jump(c, 0xc2ea52u); return; }  /* 00c2ea41 JE 0xc2ea52 */
    c->eip = 0xc2ea41u; recomp_jump(c, 0xc2ea43u); return;
}
void fn_00c2ea43(X86 *RECOMP_CTX c) {
    {   /* 00c2ea43 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2ea47 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2ea4a ADD ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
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
    c->eip = 0xc2ea4du; recomp_jump(c, 0xc0833fu); return;  /* 00c2ea4d JMP 0xc0833f */
}
void fn_00c2ea52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2ea52 RET */
}
void fn_00c2ea53(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2ea53 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2ea56 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2ea59u; recomp_jump(c, 0xc086edu); return;  /* 00c2ea59 JMP 0xc086ed */
}
void fn_00c2ea68(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2ea68 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2ea6b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2ea6eu; recomp_jump(c, 0xc2ea7fu); return; }  /* 00c2ea6e JE 0xc2ea7f */
    c->eip = 0xc2ea6eu; recomp_jump(c, 0xc2ea70u); return;
}
void fn_00c2ea70(X86 *RECOMP_CTX c) {
    {   /* 00c2ea70 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2ea74 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2ea77 ADD ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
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
    c->eip = 0xc2ea7au; recomp_jump(c, 0xc083cbu); return;  /* 00c2ea7a JMP 0xc083cb */
}
void fn_00c2ea7f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2ea7f RET */
}
void fn_00c2ea80(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2ea80 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2ea83 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2ea86u; recomp_jump(c, 0xc08726u); return;  /* 00c2ea86 JMP 0xc08726 */
}
void fn_00c2ea95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 00c2ea95 LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0xc2ea98u; recomp_jump(c, 0xc0353au); return;  /* 00c2ea98 JMP 0xc0353a */
}
void fn_00c2eaa7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00c2eaa7 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0xc2eaaau; recomp_jump(c, 0xc01e8du); return;  /* 00c2eaaa JMP 0xc01e8d */
}
void fn_00c2eab9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2eab9 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2eabcu; recomp_jump(c, 0xc049dbu); return;  /* 00c2eabc JMP 0xc049db */
}
void fn_00c2eac1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00c2eac1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0xc2eac4u; recomp_jump(c, 0xc0353au); return;  /* 00c2eac4 JMP 0xc0353a */
}
void fn_00c2ead3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2ead3 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ead6u; recomp_jump(c, 0xc049dbu); return;  /* 00c2ead6 JMP 0xc049db */
}
void fn_00c2eadb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2eadb LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2eadeu; recomp_jump(c, 0xc0353au); return;  /* 00c2eade JMP 0xc0353a */
}
void fn_00c2eaed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2eaed LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2eaf0u; recomp_jump(c, 0xc049dbu); return;  /* 00c2eaf0 JMP 0xc049db */
}
void fn_00c2eaf5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2eaf5 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2eaf8u; recomp_jump(c, 0xc0353au); return;  /* 00c2eaf8 JMP 0xc0353a */
}
void fn_00c2eb07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x14u);  /* 00c2eb07 LEA ECX,dword ptr [EBP + 0x14] */
    c->eip = 0xc2eb0au; recomp_jump(c, 0xc0353au); return;  /* 00c2eb0a JMP 0xc0353a */
}
void fn_00c2eb0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2eb0f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2eb12u; recomp_jump(c, 0xc01e8du); return;  /* 00c2eb12 JMP 0xc01e8d */
}
void fn_00c2eb17(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00c2eb17 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0xc2eb1au; recomp_jump(c, 0xc01e8du); return;  /* 00c2eb1a JMP 0xc01e8d */
}
void fn_00c2eb1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00c2eb1f LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0xc2eb22u; recomp_jump(c, 0xc01e8du); return;  /* 00c2eb22 JMP 0xc01e8d */
}
void fn_00c2eb31(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00c2eb31 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0xc2eb34u; recomp_jump(c, 0xc0353au); return;  /* 00c2eb34 JMP 0xc0353a */
}
void fn_00c2eb39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2eb39 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2eb3cu; recomp_jump(c, 0xc01e8du); return;  /* 00c2eb3c JMP 0xc01e8d */
}
void fn_00c2eb4b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2eb4b LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2eb4eu; recomp_jump(c, 0xc01e8du); return;  /* 00c2eb4e JMP 0xc01e8d */
}
void fn_00c2eb53(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2eb53 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2eb56u; recomp_jump(c, 0xc01e8du); return;  /* 00c2eb56 JMP 0xc01e8d */
}
void fn_00c2eb65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00c2eb65 LEA ECX,dword ptr [EBP + -0x68] */
    c->eip = 0xc2eb68u; recomp_jump(c, 0xc0353au); return;  /* 00c2eb68 JMP 0xc0353a */
}
void fn_00c2eb6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2eb6d LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2eb70u; recomp_jump(c, 0xc01e8du); return;  /* 00c2eb70 JMP 0xc01e8d */
}
void fn_00c2eb75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2eb75 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2eb78u; recomp_jump(c, 0xc01e8du); return;  /* 00c2eb78 JMP 0xc01e8d */
}
void fn_00c2eb87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x14u);  /* 00c2eb87 LEA ECX,dword ptr [EBP + 0x14] */
    c->eip = 0xc2eb8au; recomp_jump(c, 0xc0353au); return;  /* 00c2eb8a JMP 0xc0353a */
}
void fn_00c2eb8f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2eb8f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2eb92u; recomp_jump(c, 0xc025d9u); return;  /* 00c2eb92 JMP 0xc025d9 */
}
void fn_00c2eb97(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00c2eb97 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0xc2eb9au; recomp_jump(c, 0xc025d9u); return;  /* 00c2eb9a JMP 0xc025d9 */
}
void fn_00c2eb9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00c2eb9f LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0xc2eba2u; recomp_jump(c, 0xc025d9u); return;  /* 00c2eba2 JMP 0xc025d9 */
}
void fn_00c2ebb1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2ebb1 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ebb4u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ebb4 JMP 0xc01e8d */
}
void fn_00c2ebb9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2ebb9 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ebbcu; recomp_jump(c, 0xc01e8du); return;  /* 00c2ebbc JMP 0xc01e8d */
}
void fn_00c2ebc1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2ebc1 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2ebc4u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ebc4 JMP 0xc01e8d */
}
void fn_00c2ebd3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2ebd3 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ebd6u; recomp_jump(c, 0xc025d9u); return;  /* 00c2ebd6 JMP 0xc025d9 */
}
void fn_00c2ebdb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2ebdb LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ebdeu; recomp_jump(c, 0xc025d9u); return;  /* 00c2ebde JMP 0xc025d9 */
}
void fn_00c2ebe3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2ebe3 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2ebe6u; recomp_jump(c, 0xc025d9u); return;  /* 00c2ebe6 JMP 0xc025d9 */
}
void fn_00c2ebf5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2ebf5 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2ebf8u; recomp_jump(c, 0xc049dbu); return;  /* 00c2ebf8 JMP 0xc049db */
}
void fn_00c2ec07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2ec07 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2ec0au; recomp_jump(c, 0xc049dbu); return;  /* 00c2ec0a JMP 0xc049db */
}
void fn_00c2ec19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00c2ec19 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0xc2ec1cu; recomp_jump(c, 0xc049dbu); return;  /* 00c2ec1c JMP 0xc049db */
}
void fn_00c2ec2b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 00c2ec2b LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0xc2ec2eu; recomp_jump(c, 0xc0353au); return;  /* 00c2ec2e JMP 0xc0353a */
}
void fn_00c2ec33(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00c2ec33 LEA ECX,dword ptr [EBP + -0xbc] */
    c->eip = 0xc2ec39u; recomp_jump(c, 0xc13597u); return;  /* 00c2ec39 JMP 0xc13597 */
}
void fn_00c2ec3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00c2ec3e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0xc2ec41u; recomp_jump(c, 0xc0353au); return;  /* 00c2ec41 JMP 0xc0353a */
}
void fn_00c2ec46(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2ec46 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ec49u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ec49 JMP 0xc01e8d */
}
void fn_00c2ec58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 00c2ec58 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0xc2ec5bu; recomp_jump(c, 0xc0353au); return;  /* 00c2ec5b JMP 0xc0353a */
}
void fn_00c2ec60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00c2ec60 LEA ECX,dword ptr [EBP + -0xb8] */
    c->eip = 0xc2ec66u; recomp_jump(c, 0xc135aau); return;  /* 00c2ec66 JMP 0xc135aa */
}
void fn_00c2ec6b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00c2ec6b LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0xc2ec6eu; recomp_jump(c, 0xc0353au); return;  /* 00c2ec6e JMP 0xc0353a */
}
void fn_00c2ec73(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2ec73 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ec76u; recomp_jump(c, 0xc025d9u); return;  /* 00c2ec76 JMP 0xc025d9 */
}
void fn_00c2ec85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 00c2ec85 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0xc2ec88u; recomp_jump(c, 0xc0353au); return;  /* 00c2ec88 JMP 0xc0353a */
}
void fn_00c2ec8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00c2ec8d LEA ECX,dword ptr [EBP + -0xb8] */
    c->eip = 0xc2ec93u; recomp_jump(c, 0xc135bdu); return;  /* 00c2ec93 JMP 0xc135bd */
}
void fn_00c2ec98(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00c2ec98 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0xc2ec9bu; recomp_jump(c, 0xc0353au); return;  /* 00c2ec9b JMP 0xc0353a */
}
void fn_00c2eca0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2eca0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2eca3u; recomp_jump(c, 0xc025d9u); return;  /* 00c2eca3 JMP 0xc025d9 */
}
void fn_00c2ecb2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 00c2ecb2 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0xc2ecb5u; recomp_jump(c, 0xc0353au); return;  /* 00c2ecb5 JMP 0xc0353a */
}
void fn_00c2ecba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00c2ecba LEA ECX,dword ptr [EBP + -0xc4] */
    c->eip = 0xc2ecc0u; recomp_jump(c, 0xc13597u); return;  /* 00c2ecc0 JMP 0xc13597 */
}
void fn_00c2ecc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00c2ecc5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0xc2ecc8u; recomp_jump(c, 0xc0353au); return;  /* 00c2ecc8 JMP 0xc0353a */
}
void fn_00c2eccd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2eccd LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ecd0u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ecd0 JMP 0xc01e8d */
}
void fn_00c2ecdf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 00c2ecdf LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0xc2ece2u; recomp_jump(c, 0xc0353au); return;  /* 00c2ece2 JMP 0xc0353a */
}
void fn_00c2ece7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00c2ece7 LEA ECX,dword ptr [EBP + -0xc0] */
    c->eip = 0xc2ecedu; recomp_jump(c, 0xc135aau); return;  /* 00c2eced JMP 0xc135aa */
}
void fn_00c2ecf2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00c2ecf2 LEA ECX,dword ptr [EBP + -0x30] */
    c->eip = 0xc2ecf5u; recomp_jump(c, 0xc0353au); return;  /* 00c2ecf5 JMP 0xc0353a */
}
void fn_00c2ecfa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2ecfa LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ecfdu; recomp_jump(c, 0xc025d9u); return;  /* 00c2ecfd JMP 0xc025d9 */
}
void fn_00c2ed0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 00c2ed0c LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0xc2ed0fu; recomp_jump(c, 0xc0353au); return;  /* 00c2ed0f JMP 0xc0353a */
}
void fn_00c2ed14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00c2ed14 LEA ECX,dword ptr [EBP + -0xc0] */
    c->eip = 0xc2ed1au; recomp_jump(c, 0xc135bdu); return;  /* 00c2ed1a JMP 0xc135bd */
}
void fn_00c2ed1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00c2ed1f LEA ECX,dword ptr [EBP + -0x30] */
    c->eip = 0xc2ed22u; recomp_jump(c, 0xc0353au); return;  /* 00c2ed22 JMP 0xc0353a */
}
void fn_00c2ed27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2ed27 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ed2au; recomp_jump(c, 0xc025d9u); return;  /* 00c2ed2a JMP 0xc025d9 */
}
void fn_00c2ed39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x1cu);  /* 00c2ed39 LEA ECX,dword ptr [EBP + 0x1c] */
    c->eip = 0xc2ed3cu; recomp_jump(c, 0xc0353au); return;  /* 00c2ed3c JMP 0xc0353a */
}
void fn_00c2ed41(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2ed41 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ed44u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ed44 JMP 0xc01e8d */
}
void fn_00c2ed49(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2ed49 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2ed4cu; recomp_jump(c, 0xc01e8du); return;  /* 00c2ed4c JMP 0xc01e8d */
}
void fn_00c2ed51(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2ed51 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2ed54u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ed54 JMP 0xc01e8d */
}
void fn_00c2ed59(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00c2ed59 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0xc2ed5cu; recomp_jump(c, 0xc0353au); return;  /* 00c2ed5c JMP 0xc0353a */
}
void fn_00c2ed6b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x1cu);  /* 00c2ed6b LEA ECX,dword ptr [EBP + 0x1c] */
    c->eip = 0xc2ed6eu; recomp_jump(c, 0xc0353au); return;  /* 00c2ed6e JMP 0xc0353a */
}
void fn_00c2ed73(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2ed73 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ed76u; recomp_jump(c, 0xc025d9u); return;  /* 00c2ed76 JMP 0xc025d9 */
}
void fn_00c2ed7b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2ed7b LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2ed7eu; recomp_jump(c, 0xc025d9u); return;  /* 00c2ed7e JMP 0xc025d9 */
}
void fn_00c2ed83(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2ed83 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2ed86u; recomp_jump(c, 0xc025d9u); return;  /* 00c2ed86 JMP 0xc025d9 */
}
void fn_00c2ed8b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00c2ed8b LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0xc2ed8eu; recomp_jump(c, 0xc0353au); return;  /* 00c2ed8e JMP 0xc0353a */
}
void fn_00c2ed9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x1cu);  /* 00c2ed9d LEA ECX,dword ptr [EBP + 0x1c] */
    c->eip = 0xc2eda0u; recomp_jump(c, 0xc0353au); return;  /* 00c2eda0 JMP 0xc0353a */
}
void fn_00c2edaf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00c2edaf LEA ECX,dword ptr [EBP + -0xb4] */
    c->eip = 0xc2edb5u; recomp_jump(c, 0xc0353au); return;  /* 00c2edb5 JMP 0xc0353a */
}
void fn_00c2edba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00c2edba LEA ECX,dword ptr [EBP + -0xb4] */
    c->eip = 0xc2edc0u; recomp_jump(c, 0xc0353au); return;  /* 00c2edc0 JMP 0xc0353a */
}
void fn_00c2edc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2edc5 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2edc8u; recomp_jump(c, 0xc01e8du); return;  /* 00c2edc8 JMP 0xc01e8d */
}
void fn_00c2edcd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00c2edcd LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0xc2edd0u; recomp_jump(c, 0xc01e8du); return;  /* 00c2edd0 JMP 0xc01e8d */
}
void fn_00c2edd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00c2edd5 LEA ECX,dword ptr [EBP + -0x9c] */
    c->eip = 0xc2eddbu; recomp_jump(c, 0xc01e8du); return;  /* 00c2eddb JMP 0xc01e8d */
}
void fn_00c2ede0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2ede0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ede3u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ede3 JMP 0xc01e8d */
}
void fn_00c2ede8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff60u));  /* 00c2ede8 MOV EAX,dword ptr [EBP + -0xa0] */
    {   /* 00c2edee AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2edf1u; recomp_jump(c, 0xc2ee05u); return; }  /* 00c2edf1 JE 0xc2ee05 */
    c->eip = 0xc2edf1u; recomp_jump(c, 0xc2edf3u); return;
}
void fn_00c2edf3(X86 *RECOMP_CTX c) {
    {   /* 00c2edf3 AND dword ptr [EBP + -0xa0],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffff60u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00c2edfa LEA ECX,dword ptr [EBP + -0x124] */
    c->eip = 0xc2ee00u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ee00 JMP 0xc01e8d */
}
void fn_00c2ee05(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2ee05 RET */
}
void fn_00c2ee06(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff60u));  /* 00c2ee06 MOV EAX,dword ptr [EBP + -0xa0] */
    {   /* 00c2ee0c AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2ee0fu; recomp_jump(c, 0xc2ee23u); return; }  /* 00c2ee0f JE 0xc2ee23 */
    c->eip = 0xc2ee0fu; recomp_jump(c, 0xc2ee11u); return;
}
void fn_00c2ee11(X86 *RECOMP_CTX c) {
    {   /* 00c2ee11 AND dword ptr [EBP + -0xa0],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xffffff60u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00c2ee18 LEA ECX,dword ptr [EBP + -0x15c] */
    c->eip = 0xc2ee1eu; recomp_jump(c, 0xc01e8du); return;  /* 00c2ee1e JMP 0xc01e8d */
}
void fn_00c2ee23(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2ee23 RET */
}
void fn_00c2ee24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00c2ee24 LEA ECX,dword ptr [EBP + -0xec] */
    c->eip = 0xc2ee2au; recomp_jump(c, 0xc01e8du); return;  /* 00c2ee2a JMP 0xc01e8d */
}
void fn_00c2ee2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff60u));  /* 00c2ee2f MOV EAX,dword ptr [EBP + -0xa0] */
    {   /* 00c2ee35 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2ee38u; recomp_jump(c, 0xc2ee4cu); return; }  /* 00c2ee38 JE 0xc2ee4c */
    c->eip = 0xc2ee38u; recomp_jump(c, 0xc2ee3au); return;
}
void fn_00c2ee3a(X86 *RECOMP_CTX c) {
    {   /* 00c2ee3a AND dword ptr [EBP + -0xa0],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xffffff60u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00c2ee41 LEA ECX,dword ptr [EBP + -0x140] */
    c->eip = 0xc2ee47u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ee47 JMP 0xc01e8d */
}
void fn_00c2ee4c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2ee4c RET */
}
void fn_00c2ee4d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff60u));  /* 00c2ee4d MOV EAX,dword ptr [EBP + -0xa0] */
    {   /* 00c2ee53 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2ee56u; recomp_jump(c, 0xc2ee6au); return; }  /* 00c2ee56 JE 0xc2ee6a */
    c->eip = 0xc2ee56u; recomp_jump(c, 0xc2ee58u); return;
}
void fn_00c2ee58(X86 *RECOMP_CTX c) {
    {   /* 00c2ee58 AND dword ptr [EBP + -0xa0],0xfffffff7 */
        uint32_t ad_ = (c->r[5] + 0xffffff60u);
        uint32_t r_ = (rd32(ad_) & 0xfffffff7u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00c2ee5f LEA ECX,dword ptr [EBP + -0x108] */
    c->eip = 0xc2ee65u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ee65 JMP 0xc01e8d */
}
void fn_00c2ee6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2ee6a RET */
}
void fn_00c2ee6b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00c2ee6b LEA ECX,dword ptr [EBP + -0x178] */
    c->eip = 0xc2ee71u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ee71 JMP 0xc01e8d */
}
void fn_00c2ee76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00c2ee76 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0xc2ee79u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ee79 JMP 0xc01e8d */
}
void fn_00c2ee7e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00c2ee7e LEA ECX,dword ptr [EBP + -0xc0] */
    c->eip = 0xc2ee84u; recomp_jump(c, 0xc0353au); return;  /* 00c2ee84 JMP 0xc0353a */
}
void fn_00c2ee93(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x24u);  /* 00c2ee93 LEA ECX,dword ptr [EBP + 0x24] */
    c->eip = 0xc2ee96u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ee96 JMP 0xc01e8d */
}
void fn_00c2ee9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00c2ee9b LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0xc2ee9eu; recomp_jump(c, 0xc0353au); return;  /* 00c2ee9e JMP 0xc0353a */
}
void fn_00c2eea3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00c2eea3 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0xc2eea6u; recomp_jump(c, 0xc0353au); return;  /* 00c2eea6 JMP 0xc0353a */
}
void fn_00c2eeab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2eeab LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2eeaeu; recomp_jump(c, 0xc01e8du); return;  /* 00c2eeae JMP 0xc01e8d */
}
void fn_00c2eeb3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2eeb3 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2eeb6u; recomp_jump(c, 0xc01e8du); return;  /* 00c2eeb6 JMP 0xc01e8d */
}
void fn_00c2eebb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00c2eebb LEA ECX,dword ptr [EBP + -0xa0] */
    c->eip = 0xc2eec1u; recomp_jump(c, 0xc01e8du); return;  /* 00c2eec1 JMP 0xc01e8d */
}
void fn_00c2eec6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00c2eec6 LEA ECX,dword ptr [EBP + -0xa0] */
    c->eip = 0xc2eeccu; recomp_jump(c, 0xc01e8du); return;  /* 00c2eecc JMP 0xc01e8d */
}
void fn_00c2eed1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00c2eed1 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0xc2eed4u; recomp_jump(c, 0xc01e8du); return;  /* 00c2eed4 JMP 0xc01e8d */
}
void fn_00c2eed9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00c2eed9 LEA ECX,dword ptr [EBP + -0xa0] */
    c->eip = 0xc2eedfu; recomp_jump(c, 0xc01e8du); return;  /* 00c2eedf JMP 0xc01e8d */
}
void fn_00c2eeee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00c2eeee LEA ECX,dword ptr [EBP + -0xb4] */
    c->eip = 0xc2eef4u; recomp_jump(c, 0xc0353au); return;  /* 00c2eef4 JMP 0xc0353a */
}
void fn_00c2eef9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00c2eef9 LEA ECX,dword ptr [EBP + -0xb4] */
    c->eip = 0xc2eeffu; recomp_jump(c, 0xc0353au); return;  /* 00c2eeff JMP 0xc0353a */
}
void fn_00c2ef04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2ef04 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2ef07u; recomp_jump(c, 0xc025d9u); return;  /* 00c2ef07 JMP 0xc025d9 */
}
void fn_00c2ef0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00c2ef0c LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0xc2ef0fu; recomp_jump(c, 0xc025d9u); return;  /* 00c2ef0f JMP 0xc025d9 */
}
void fn_00c2ef14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00c2ef14 LEA ECX,dword ptr [EBP + -0x9c] */
    c->eip = 0xc2ef1au; recomp_jump(c, 0xc01e8du); return;  /* 00c2ef1a JMP 0xc01e8d */
}
void fn_00c2ef1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2ef1f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2ef22u; recomp_jump(c, 0xc01e8du); return;  /* 00c2ef22 JMP 0xc01e8d */
}
void fn_00c2ef27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff60u));  /* 00c2ef27 MOV EAX,dword ptr [EBP + -0xa0] */
    {   /* 00c2ef2d AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2ef30u; recomp_jump(c, 0xc2ef44u); return; }  /* 00c2ef30 JE 0xc2ef44 */
    c->eip = 0xc2ef30u; recomp_jump(c, 0xc2ef32u); return;
}
void fn_00c2ef32(X86 *RECOMP_CTX c) {
    {   /* 00c2ef32 AND dword ptr [EBP + -0xa0],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffff60u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00c2ef39 LEA ECX,dword ptr [EBP + -0x120] */
    c->eip = 0xc2ef3fu; recomp_jump(c, 0xc025d9u); return;  /* 00c2ef3f JMP 0xc025d9 */
}
void fn_00c2ef44(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2ef44 RET */
}
void fn_00c2ef45(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff60u));  /* 00c2ef45 MOV EAX,dword ptr [EBP + -0xa0] */
    {   /* 00c2ef4b AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2ef4eu; recomp_jump(c, 0xc2ef62u); return; }  /* 00c2ef4e JE 0xc2ef62 */
    c->eip = 0xc2ef4eu; recomp_jump(c, 0xc2ef50u); return;
}
void fn_00c2ef50(X86 *RECOMP_CTX c) {
    {   /* 00c2ef50 AND dword ptr [EBP + -0xa0],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xffffff60u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00c2ef57 LEA ECX,dword ptr [EBP + -0x158] */
    c->eip = 0xc2ef5du; recomp_jump(c, 0xc025d9u); return;  /* 00c2ef5d JMP 0xc025d9 */
}
void fn_00c2ef62(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2ef62 RET */
}
void fn_00c2ef63(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00c2ef63 LEA ECX,dword ptr [EBP + -0xe8] */
    c->eip = 0xc2ef69u; recomp_jump(c, 0xc025d9u); return;  /* 00c2ef69 JMP 0xc025d9 */
}
void fn_00c2ef6e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff60u));  /* 00c2ef6e MOV EAX,dword ptr [EBP + -0xa0] */
    {   /* 00c2ef74 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2ef77u; recomp_jump(c, 0xc2ef8bu); return; }  /* 00c2ef77 JE 0xc2ef8b */
    c->eip = 0xc2ef77u; recomp_jump(c, 0xc2ef79u); return;
}
void fn_00c2ef79(X86 *RECOMP_CTX c) {
    {   /* 00c2ef79 AND dword ptr [EBP + -0xa0],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xffffff60u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00c2ef80 LEA ECX,dword ptr [EBP + -0x13c] */
    c->eip = 0xc2ef86u; recomp_jump(c, 0xc025d9u); return;  /* 00c2ef86 JMP 0xc025d9 */
}
void fn_00c2ef8b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2ef8b RET */
}
void fn_00c2ef8c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff60u));  /* 00c2ef8c MOV EAX,dword ptr [EBP + -0xa0] */
    {   /* 00c2ef92 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2ef95u; recomp_jump(c, 0xc2efa9u); return; }  /* 00c2ef95 JE 0xc2efa9 */
    c->eip = 0xc2ef95u; recomp_jump(c, 0xc2ef97u); return;
}
void fn_00c2ef97(X86 *RECOMP_CTX c) {
    {   /* 00c2ef97 AND dword ptr [EBP + -0xa0],0xfffffff7 */
        uint32_t ad_ = (c->r[5] + 0xffffff60u);
        uint32_t r_ = (rd32(ad_) & 0xfffffff7u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00c2ef9e LEA ECX,dword ptr [EBP + -0x104] */
    c->eip = 0xc2efa4u; recomp_jump(c, 0xc025d9u); return;  /* 00c2efa4 JMP 0xc025d9 */
}
void fn_00c2efa9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2efa9 RET */
}
void fn_00c2efaa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00c2efaa LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0xc2efb0u; recomp_jump(c, 0xc025d9u); return;  /* 00c2efb0 JMP 0xc025d9 */
}
void fn_00c2efb5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00c2efb5 LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0xc2efb8u; recomp_jump(c, 0xc025d9u); return;  /* 00c2efb8 JMP 0xc025d9 */
}
void fn_00c2efbd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00c2efbd LEA ECX,dword ptr [EBP + -0xc0] */
    c->eip = 0xc2efc3u; recomp_jump(c, 0xc0353au); return;  /* 00c2efc3 JMP 0xc0353a */
}
void fn_00c2efd2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x24u);  /* 00c2efd2 LEA ECX,dword ptr [EBP + 0x24] */
    c->eip = 0xc2efd5u; recomp_jump(c, 0xc025d9u); return;  /* 00c2efd5 JMP 0xc025d9 */
}
void fn_00c2efda(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00c2efda LEA ECX,dword ptr [EBP + -0x70] */
    c->eip = 0xc2efddu; recomp_jump(c, 0xc0353au); return;  /* 00c2efdd JMP 0xc0353a */
}
void fn_00c2efe2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00c2efe2 LEA ECX,dword ptr [EBP + -0x70] */
    c->eip = 0xc2efe5u; recomp_jump(c, 0xc0353au); return;  /* 00c2efe5 JMP 0xc0353a */
}
void fn_00c2efea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2efea LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2efedu; recomp_jump(c, 0xc01e8du); return;  /* 00c2efed JMP 0xc01e8d */
}
void fn_00c2eff2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2eff2 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2eff5u; recomp_jump(c, 0xc025d9u); return;  /* 00c2eff5 JMP 0xc025d9 */
}
void fn_00c2effa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00c2effa LEA ECX,dword ptr [EBP + -0xa4] */
    c->eip = 0xc2f000u; recomp_jump(c, 0xc025d9u); return;  /* 00c2f000 JMP 0xc025d9 */
}
void fn_00c2f005(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00c2f005 LEA ECX,dword ptr [EBP + -0xa4] */
    c->eip = 0xc2f00bu; recomp_jump(c, 0xc025d9u); return;  /* 00c2f00b JMP 0xc025d9 */
}
void fn_00c2f010(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00c2f010 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0xc2f013u; recomp_jump(c, 0xc025d9u); return;  /* 00c2f013 JMP 0xc025d9 */
}
void fn_00c2f018(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00c2f018 LEA ECX,dword ptr [EBP + -0xa4] */
    c->eip = 0xc2f01eu; recomp_jump(c, 0xc025d9u); return;  /* 00c2f01e JMP 0xc025d9 */
}
void fn_00c2f041(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2f041 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2f044u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f044 JMP 0xc01e8d */
}
void fn_00c2f053(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2f053 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2f056u; recomp_jump(c, 0xc025d9u); return;  /* 00c2f056 JMP 0xc025d9 */
}
void fn_00c2f065(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f065 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2f068u; recomp_jump(c, 0xc0247bu); return;  /* 00c2f068 JMP 0xc0247b */
}
void fn_00c2f077(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f077 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2f07au; recomp_jump(c, 0xc024cau); return;  /* 00c2f07a JMP 0xc024ca */
}
void fn_00c2f089(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f089 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f08c AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f08fu; recomp_jump(c, 0xc2f0a0u); return; }  /* 00c2f08f JE 0xc2f0a0 */
    c->eip = 0xc2f08fu; recomp_jump(c, 0xc2f091u); return;
}
void fn_00c2f091(X86 *RECOMP_CTX c) {
    {   /* 00c2f091 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f095 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f098 ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    c->eip = 0xc2f09bu; recomp_jump(c, 0xc03f5fu); return;  /* 00c2f09b JMP 0xc03f5f */
}
void fn_00c2f0a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f0a0 RET */
}
void fn_00c2f0a1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f0a1 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f0a4 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2f0a7u; recomp_jump(c, 0xc06ffau); return;  /* 00c2f0a7 JMP 0xc06ffa */
}
void fn_00c2f0b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f0b6 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f0b9 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f0bcu; recomp_jump(c, 0xc2f0cdu); return; }  /* 00c2f0bc JE 0xc2f0cd */
    c->eip = 0xc2f0bcu; recomp_jump(c, 0xc2f0beu); return;
}
void fn_00c2f0be(X86 *RECOMP_CTX c) {
    {   /* 00c2f0be AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f0c2 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f0c5 ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    c->eip = 0xc2f0c8u; recomp_jump(c, 0xc03f5fu); return;  /* 00c2f0c8 JMP 0xc03f5f */
}
void fn_00c2f0cd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f0cd RET */
}
void fn_00c2f0ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f0ce MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f0d1 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2f0d4u; recomp_jump(c, 0xc06ffau); return;  /* 00c2f0d4 JMP 0xc06ffa */
}
void fn_00c2f0d9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f0d9 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f0dc ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2f0dfu; recomp_jump(c, 0xc0237du); return;  /* 00c2f0df JMP 0xc0237d */
}
void fn_00c2f0ee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f0ee MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f0f1 SUB ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    c->eip = 0xc2f0f4u; recomp_jump(c, 0xc06ffau); return;  /* 00c2f0f4 JMP 0xc06ffa */
}
void fn_00c2f103(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f103 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f106 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f109u; recomp_jump(c, 0xc2f11au); return; }  /* 00c2f109 JE 0xc2f11a */
    c->eip = 0xc2f109u; recomp_jump(c, 0xc2f10bu); return;
}
void fn_00c2f10b(X86 *RECOMP_CTX c) {
    {   /* 00c2f10b AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f10f MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f112 ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    c->eip = 0xc2f115u; recomp_jump(c, 0xc0833fu); return;  /* 00c2f115 JMP 0xc0833f */
}
void fn_00c2f11a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f11a RET */
}
void fn_00c2f11b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f11b MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f11e ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2f121u; recomp_jump(c, 0xc08635u); return;  /* 00c2f121 JMP 0xc08635 */
}
void fn_00c2f126(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f126 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f129 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2f12cu; recomp_jump(c, 0xc02843u); return;  /* 00c2f12c JMP 0xc02843 */
}
void fn_00c2f13b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f13b MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f13e AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f141u; recomp_jump(c, 0xc2f152u); return; }  /* 00c2f141 JE 0xc2f152 */
    c->eip = 0xc2f141u; recomp_jump(c, 0xc2f143u); return;
}
void fn_00c2f143(X86 *RECOMP_CTX c) {
    {   /* 00c2f143 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f147 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f14a ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    c->eip = 0xc2f14du; recomp_jump(c, 0xc0833fu); return;  /* 00c2f14d JMP 0xc0833f */
}
void fn_00c2f152(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f152 RET */
}
void fn_00c2f153(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f153 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f156 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2f159u; recomp_jump(c, 0xc08635u); return;  /* 00c2f159 JMP 0xc08635 */
}
void fn_00c2f168(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f168 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f16b SUB ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    c->eip = 0xc2f16eu; recomp_jump(c, 0xc08635u); return;  /* 00c2f16e JMP 0xc08635 */
}
void fn_00c2f17d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f17d MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f180 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f183u; recomp_jump(c, 0xc2f194u); return; }  /* 00c2f183 JE 0xc2f194 */
    c->eip = 0xc2f183u; recomp_jump(c, 0xc2f185u); return;
}
void fn_00c2f185(X86 *RECOMP_CTX c) {
    {   /* 00c2f185 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f189 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f18c ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    c->eip = 0xc2f18fu; recomp_jump(c, 0xc083cbu); return;  /* 00c2f18f JMP 0xc083cb */
}
void fn_00c2f194(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f194 RET */
}
void fn_00c2f195(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f195 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f198 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2f19bu; recomp_jump(c, 0xc086a0u); return;  /* 00c2f19b JMP 0xc086a0 */
}
void fn_00c2f1a0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f1a0 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f1a3 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2f1a6u; recomp_jump(c, 0xc02887u); return;  /* 00c2f1a6 JMP 0xc02887 */
}
void fn_00c2f1b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f1b5 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f1b8 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f1bbu; recomp_jump(c, 0xc2f1ccu); return; }  /* 00c2f1bb JE 0xc2f1cc */
    c->eip = 0xc2f1bbu; recomp_jump(c, 0xc2f1bdu); return;
}
void fn_00c2f1bd(X86 *RECOMP_CTX c) {
    {   /* 00c2f1bd AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f1c1 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f1c4 ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    c->eip = 0xc2f1c7u; recomp_jump(c, 0xc083cbu); return;  /* 00c2f1c7 JMP 0xc083cb */
}
void fn_00c2f1cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f1cc RET */
}
void fn_00c2f1cd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f1cd MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f1d0 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0xc2f1d3u; recomp_jump(c, 0xc086a0u); return;  /* 00c2f1d3 JMP 0xc086a0 */
}
void fn_00c2f1e2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f1e2 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f1e5 SUB ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    c->eip = 0xc2f1e8u; recomp_jump(c, 0xc086a0u); return;  /* 00c2f1e8 JMP 0xc086a0 */
}
void fn_00c2f1f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f1f7 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f1fa AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f1fdu; recomp_jump(c, 0xc2f20eu); return; }  /* 00c2f1fd JE 0xc2f20e */
    c->eip = 0xc2f1fdu; recomp_jump(c, 0xc2f1ffu); return;
}
void fn_00c2f1ff(X86 *RECOMP_CTX c) {
    {   /* 00c2f1ff AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f203 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f206 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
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
    c->eip = 0xc2f209u; recomp_jump(c, 0xc03f5fu); return;  /* 00c2f209 JMP 0xc03f5f */
}
void fn_00c2f20e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f20e RET */
}
void fn_00c2f20f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f20f MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f212 ADD ECX,0x4 */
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
    c->eip = 0xc2f215u; recomp_jump(c, 0xc03f50u); return;  /* 00c2f215 JMP 0xc03f50 */
}
void fn_00c2f21a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f21a MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f21d ADD ECX,0x4 */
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
    c->eip = 0xc2f220u; recomp_jump(c, 0xc0237du); return;  /* 00c2f220 JMP 0xc0237d */
}
void fn_00c2f22f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f22f MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f232 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f235u; recomp_jump(c, 0xc2f246u); return; }  /* 00c2f235 JE 0xc2f246 */
    c->eip = 0xc2f235u; recomp_jump(c, 0xc2f237u); return;
}
void fn_00c2f237(X86 *RECOMP_CTX c) {
    {   /* 00c2f237 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f23b MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f23e ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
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
    c->eip = 0xc2f241u; recomp_jump(c, 0xc03f5fu); return;  /* 00c2f241 JMP 0xc03f5f */
}
void fn_00c2f246(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f246 RET */
}
void fn_00c2f247(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f247 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f24a ADD ECX,0x4 */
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
    c->eip = 0xc2f24du; recomp_jump(c, 0xc03f50u); return;  /* 00c2f24d JMP 0xc03f50 */
}
void fn_00c2f25c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f25c MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f25f SUB ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    c->eip = 0xc2f262u; recomp_jump(c, 0xc03f50u); return;  /* 00c2f262 JMP 0xc03f50 */
}
void fn_00c2f271(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f271 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f274 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f277u; recomp_jump(c, 0xc2f288u); return; }  /* 00c2f277 JE 0xc2f288 */
    c->eip = 0xc2f277u; recomp_jump(c, 0xc2f279u); return;
}
void fn_00c2f279(X86 *RECOMP_CTX c) {
    {   /* 00c2f279 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f27d MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f280 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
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
    c->eip = 0xc2f283u; recomp_jump(c, 0xc0833fu); return;  /* 00c2f283 JMP 0xc0833f */
}
void fn_00c2f288(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f288 RET */
}
void fn_00c2f289(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f289 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f28c ADD ECX,0x4 */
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
    c->eip = 0xc2f28fu; recomp_jump(c, 0xc084c2u); return;  /* 00c2f28f JMP 0xc084c2 */
}
void fn_00c2f294(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f294 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f297 ADD ECX,0x4 */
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
    c->eip = 0xc2f29au; recomp_jump(c, 0xc02843u); return;  /* 00c2f29a JMP 0xc02843 */
}
void fn_00c2f2a9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f2a9 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f2ac AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f2afu; recomp_jump(c, 0xc2f2c0u); return; }  /* 00c2f2af JE 0xc2f2c0 */
    c->eip = 0xc2f2afu; recomp_jump(c, 0xc2f2b1u); return;
}
void fn_00c2f2b1(X86 *RECOMP_CTX c) {
    {   /* 00c2f2b1 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f2b5 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f2b8 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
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
    c->eip = 0xc2f2bbu; recomp_jump(c, 0xc0833fu); return;  /* 00c2f2bb JMP 0xc0833f */
}
void fn_00c2f2c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f2c0 RET */
}
void fn_00c2f2c1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f2c1 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f2c4 ADD ECX,0x4 */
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
    c->eip = 0xc2f2c7u; recomp_jump(c, 0xc084c2u); return;  /* 00c2f2c7 JMP 0xc084c2 */
}
void fn_00c2f2d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f2d6 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f2d9 SUB ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    c->eip = 0xc2f2dcu; recomp_jump(c, 0xc084c2u); return;  /* 00c2f2dc JMP 0xc084c2 */
}
void fn_00c2f2eb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f2eb MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f2ee AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f2f1u; recomp_jump(c, 0xc2f302u); return; }  /* 00c2f2f1 JE 0xc2f302 */
    c->eip = 0xc2f2f1u; recomp_jump(c, 0xc2f2f3u); return;
}
void fn_00c2f2f3(X86 *RECOMP_CTX c) {
    {   /* 00c2f2f3 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f2f7 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f2fa ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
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
    c->eip = 0xc2f2fdu; recomp_jump(c, 0xc083cbu); return;  /* 00c2f2fd JMP 0xc083cb */
}
void fn_00c2f302(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f302 RET */
}
void fn_00c2f303(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f303 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f306 ADD ECX,0x4 */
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
    c->eip = 0xc2f309u; recomp_jump(c, 0xc0852du); return;  /* 00c2f309 JMP 0xc0852d */
}
void fn_00c2f318(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f318 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f31b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f31eu; recomp_jump(c, 0xc2f32fu); return; }  /* 00c2f31e JE 0xc2f32f */
    c->eip = 0xc2f31eu; recomp_jump(c, 0xc2f320u); return;
}
void fn_00c2f320(X86 *RECOMP_CTX c) {
    {   /* 00c2f320 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f324 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f327 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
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
    c->eip = 0xc2f32au; recomp_jump(c, 0xc083cbu); return;  /* 00c2f32a JMP 0xc083cb */
}
void fn_00c2f32f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f32f RET */
}
void fn_00c2f330(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f330 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f333 ADD ECX,0x4 */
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
    c->eip = 0xc2f336u; recomp_jump(c, 0xc0852du); return;  /* 00c2f336 JMP 0xc0852d */
}
void fn_00c2f33b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f33b MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f33e ADD ECX,0x4 */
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
    c->eip = 0xc2f341u; recomp_jump(c, 0xc02887u); return;  /* 00c2f341 JMP 0xc02887 */
}
void fn_00c2f350(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f350 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f353 SUB ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    c->eip = 0xc2f356u; recomp_jump(c, 0xc0852du); return;  /* 00c2f356 JMP 0xc0852d */
}
void fn_00c2f365(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f365 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f368 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f36bu; recomp_jump(c, 0xc2f37cu); return; }  /* 00c2f36b JE 0xc2f37c */
    c->eip = 0xc2f36bu; recomp_jump(c, 0xc2f36du); return;
}
void fn_00c2f36d(X86 *RECOMP_CTX c) {
    {   /* 00c2f36d AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f371 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f374 ADD ECX,0x68 */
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
    c->eip = 0xc2f377u; recomp_jump(c, 0xc03f5fu); return;  /* 00c2f377 JMP 0xc03f5f */
}
void fn_00c2f37c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f37c RET */
}
void fn_00c2f37d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f37d MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f380 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2f383u; recomp_jump(c, 0xc086b4u); return;  /* 00c2f383 JMP 0xc086b4 */
}
void fn_00c2f392(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f392 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f395 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f398u; recomp_jump(c, 0xc2f3a9u); return; }  /* 00c2f398 JE 0xc2f3a9 */
    c->eip = 0xc2f398u; recomp_jump(c, 0xc2f39au); return;
}
void fn_00c2f39a(X86 *RECOMP_CTX c) {
    {   /* 00c2f39a AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f39e MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f3a1 ADD ECX,0x68 */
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
    c->eip = 0xc2f3a4u; recomp_jump(c, 0xc03f5fu); return;  /* 00c2f3a4 JMP 0xc03f5f */
}
void fn_00c2f3a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f3a9 RET */
}
void fn_00c2f3aa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f3aa MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f3ad ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2f3b0u; recomp_jump(c, 0xc086b4u); return;  /* 00c2f3b0 JMP 0xc086b4 */
}
void fn_00c2f3b5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f3b5 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f3b8 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2f3bbu; recomp_jump(c, 0xc0237du); return;  /* 00c2f3bb JMP 0xc0237d */
}
void fn_00c2f3ca(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f3ca MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f3cd SUB ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    c->eip = 0xc2f3d0u; recomp_jump(c, 0xc086b4u); return;  /* 00c2f3d0 JMP 0xc086b4 */
}
void fn_00c2f3df(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f3df MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f3e2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f3e5u; recomp_jump(c, 0xc2f3f6u); return; }  /* 00c2f3e5 JE 0xc2f3f6 */
    c->eip = 0xc2f3e5u; recomp_jump(c, 0xc2f3e7u); return;
}
void fn_00c2f3e7(X86 *RECOMP_CTX c) {
    {   /* 00c2f3e7 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f3eb MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f3ee ADD ECX,0x68 */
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
    c->eip = 0xc2f3f1u; recomp_jump(c, 0xc0833fu); return;  /* 00c2f3f1 JMP 0xc0833f */
}
void fn_00c2f3f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f3f6 RET */
}
void fn_00c2f3f7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f3f7 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f3fa ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2f3fdu; recomp_jump(c, 0xc086edu); return;  /* 00c2f3fd JMP 0xc086ed */
}
void fn_00c2f40c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f40c MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f40f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f412u; recomp_jump(c, 0xc2f423u); return; }  /* 00c2f412 JE 0xc2f423 */
    c->eip = 0xc2f412u; recomp_jump(c, 0xc2f414u); return;
}
void fn_00c2f414(X86 *RECOMP_CTX c) {
    {   /* 00c2f414 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f418 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f41b ADD ECX,0x68 */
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
    c->eip = 0xc2f41eu; recomp_jump(c, 0xc0833fu); return;  /* 00c2f41e JMP 0xc0833f */
}
void fn_00c2f423(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f423 RET */
}
void fn_00c2f424(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f424 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f427 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2f42au; recomp_jump(c, 0xc086edu); return;  /* 00c2f42a JMP 0xc086ed */
}
void fn_00c2f42f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f42f MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f432 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2f435u; recomp_jump(c, 0xc02843u); return;  /* 00c2f435 JMP 0xc02843 */
}
void fn_00c2f444(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f444 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f447 SUB ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    c->eip = 0xc2f44au; recomp_jump(c, 0xc086edu); return;  /* 00c2f44a JMP 0xc086ed */
}
void fn_00c2f459(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f459 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f45c AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f45fu; recomp_jump(c, 0xc2f470u); return; }  /* 00c2f45f JE 0xc2f470 */
    c->eip = 0xc2f45fu; recomp_jump(c, 0xc2f461u); return;
}
void fn_00c2f461(X86 *RECOMP_CTX c) {
    {   /* 00c2f461 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f465 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f468 ADD ECX,0x68 */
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
    c->eip = 0xc2f46bu; recomp_jump(c, 0xc083cbu); return;  /* 00c2f46b JMP 0xc083cb */
}
void fn_00c2f470(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f470 RET */
}
void fn_00c2f471(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f471 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f474 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2f477u; recomp_jump(c, 0xc08726u); return;  /* 00c2f477 JMP 0xc08726 */
}
void fn_00c2f486(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f486 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f489 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f48cu; recomp_jump(c, 0xc2f49du); return; }  /* 00c2f48c JE 0xc2f49d */
    c->eip = 0xc2f48cu; recomp_jump(c, 0xc2f48eu); return;
}
void fn_00c2f48e(X86 *RECOMP_CTX c) {
    {   /* 00c2f48e AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f492 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f495 ADD ECX,0x68 */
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
    c->eip = 0xc2f498u; recomp_jump(c, 0xc083cbu); return;  /* 00c2f498 JMP 0xc083cb */
}
void fn_00c2f49d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f49d RET */
}
void fn_00c2f49e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f49e MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f4a1 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2f4a4u; recomp_jump(c, 0xc08726u); return;  /* 00c2f4a4 JMP 0xc08726 */
}
void fn_00c2f4a9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f4a9 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f4ac ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2f4afu; recomp_jump(c, 0xc02887u); return;  /* 00c2f4af JMP 0xc02887 */
}
void fn_00c2f4be(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f4be MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f4c1 SUB ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    c->eip = 0xc2f4c4u; recomp_jump(c, 0xc08726u); return;  /* 00c2f4c4 JMP 0xc08726 */
}
void fn_00c2f4d3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2f4d3 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2f4d6u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f4d6 JMP 0xc01e8d */
}
void fn_00c2f4db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2f4db LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2f4deu; recomp_jump(c, 0xc01e8du); return;  /* 00c2f4de JMP 0xc01e8d */
}
void fn_00c2f4ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2f4ed LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2f4f0u; recomp_jump(c, 0xc025d9u); return;  /* 00c2f4f0 JMP 0xc025d9 */
}
void fn_00c2f4f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2f4f5 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2f4f8u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f4f8 JMP 0xc01e8d */
}
void fn_00c2f507(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f507 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2f50au; recomp_jump(c, 0xc0786du); return;  /* 00c2f50a JMP 0xc0786d */
}
void fn_00c2f50f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00c2f50f LEA ECX,dword ptr [EBP + -0x84] */
    c->eip = 0xc2f515u; recomp_jump(c, 0xc02b74u); return;  /* 00c2f515 JMP 0xc02b74 */
}
void fn_00c2f524(X86 *RECOMP_CTX c) {
    {   /* 00c2f524 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f527 CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f52cu);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f527u; recomp_jump(c, 0xc2f52cu); return;
}
void fn_00c2f52c(X86 *RECOMP_CTX c) {
    {   /* 00c2f52c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f52d RET */
}
void fn_00c2f538(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00c2f538 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2f53bu; recomp_jump(c, 0xc02c77u); return;  /* 00c2f53b JMP 0xc02c77 */
}
void fn_00c2f54a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00c2f54a LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2f54du; recomp_jump(c, 0xc0353au); return;  /* 00c2f54d JMP 0xc0353a */
}
void fn_00c2f552(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00c2f552 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0xc2f555u; recomp_jump(c, 0xc02c77u); return;  /* 00c2f555 JMP 0xc02c77 */
}
void fn_00c2f55a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f55a MOV EAX,dword ptr [EBP + -0x14] */
    {   /* 00c2f55d AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f560u; recomp_jump(c, 0xc2f56eu); return; }  /* 00c2f560 JE 0xc2f56e */
    c->eip = 0xc2f560u; recomp_jump(c, 0xc2f562u); return;
}
void fn_00c2f562(X86 *RECOMP_CTX c) {
    {   /* 00c2f562 AND dword ptr [EBP + -0x14],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00c2f566 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0xc2f569u; recomp_jump(c, 0xc0353au); return;  /* 00c2f569 JMP 0xc0353a */
}
void fn_00c2f56e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f56e RET */
}
void fn_00c2f579(X86 *RECOMP_CTX c) {
L_00c2f579: ;
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f579 MOV ECX,dword ptr [EBP + -0x10] */
L_00c2f57c: ;
    {   /* 00c2f57c JMP dword ptr [0xc3016c] */
        uint32_t t_ = rd32(0xc3016cu);
        if (t_ >= 0xc2f579u && t_ < 0xc2f582u) {
        switch (t_) {
        case 0xc2f579u: RECOMP_BACKEDGE(c); goto L_00c2f579;
        case 0xc2f57cu: RECOMP_BACKEDGE(c); goto L_00c2f57c;
        default: break;
        }
        }
        c->eip = 0xc2f57cu; recomp_jump(c, t_); return;
    }
}
void fn_00c2f58c(X86 *RECOMP_CTX c) {
    {   /* 00c2f58c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f58f CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f594u);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f58fu; recomp_jump(c, 0xc2f594u); return;
}
void fn_00c2f594(X86 *RECOMP_CTX c) {
    {   /* 00c2f594 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f595 RET */
}
void fn_00c2f596(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2f596 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2f599u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f599 JMP 0xc01e8d */
}
void fn_00c2f5a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f5a8 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2f5abu; recomp_jump(c, 0xc0786du); return;  /* 00c2f5ab JMP 0xc0786d */
}
void fn_00c2f5b0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f5b0 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f5b3 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    c->eip = 0xc2f5b6u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f5b6 JMP 0xc01e8d */
}
void fn_00c2f5bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00c2f5bb LEA ECX,dword ptr [EBP + -0x84] */
    c->eip = 0xc2f5c1u; recomp_jump(c, 0xc02b74u); return;  /* 00c2f5c1 JMP 0xc02b74 */
}
void fn_00c2f5c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 00c2f5c6 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0xc2f5c9u; recomp_jump(c, 0xc02c77u); return;  /* 00c2f5c9 JMP 0xc02c77 */
}
void fn_00c2f5d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f5d8 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2f5dbu; recomp_jump(c, 0xc02c77u); return;  /* 00c2f5db JMP 0xc02c77 */
}
void fn_00c2f5e0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f5e0 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f5e3 ADD ECX,0x4 */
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
    c->eip = 0xc2f5e6u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f5e6 JMP 0xc01e8d */
}
void fn_00c2f5eb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f5eb MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f5ee ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    c->eip = 0xc2f5f1u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f5f1 JMP 0xc01e8d */
}
void fn_00c2f5f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f5f6 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f5f9 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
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
    c->eip = 0xc2f5fcu; recomp_jump(c, 0xc01e8du); return;  /* 00c2f5fc JMP 0xc01e8d */
}
void fn_00c2f601(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f601 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f604 ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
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
    c->eip = 0xc2f607u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f607 JMP 0xc01e8d */
}
void fn_00c2f616(X86 *RECOMP_CTX c) {
    {   /* 00c2f616 PUSH dword ptr [EBP + -0x90] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff70u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f61c CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f621u);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f61cu; recomp_jump(c, 0xc2f621u); return;
}
void fn_00c2f621(X86 *RECOMP_CTX c) {
    {   /* 00c2f621 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f622 RET */
}
void fn_00c2f623(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00c2f623 LEA ECX,dword ptr [EBP + -0x88] */
    c->eip = 0xc2f629u; recomp_jump(c, 0xc02b74u); return;  /* 00c2f629 JMP 0xc02b74 */
}
void fn_00c2f638(X86 *RECOMP_CTX c) {
    {   /* 00c2f638 PUSH dword ptr [EBP + -0x90] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff70u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f63e CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f643u);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f63eu; recomp_jump(c, 0xc2f643u); return;
}
void fn_00c2f643(X86 *RECOMP_CTX c) {
    {   /* 00c2f643 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f644 RET */
}
void fn_00c2f645(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00c2f645 LEA ECX,dword ptr [EBP + -0x88] */
    c->eip = 0xc2f64bu; recomp_jump(c, 0xc02b74u); return;  /* 00c2f64b JMP 0xc02b74 */
}
void fn_00c2f650(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00c2f650 LEA ECX,dword ptr [EBP + -0xac] */
    c->eip = 0xc2f656u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f656 JMP 0xc01e8d */
}
void fn_00c2f65b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00c2f65b LEA ECX,dword ptr [EBP + -0xac] */
    c->eip = 0xc2f661u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f661 JMP 0xc01e8d */
}
void fn_00c2f670(X86 *RECOMP_CTX c) {
    {   /* 00c2f670 PUSH dword ptr [EBP + -0x94] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f676 CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f67bu);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f676u; recomp_jump(c, 0xc2f67bu); return;
}
void fn_00c2f67b(X86 *RECOMP_CTX c) {
    {   /* 00c2f67b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f67c RET */
}
void fn_00c2f67d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00c2f67d LEA ECX,dword ptr [EBP + -0x88] */
    c->eip = 0xc2f683u; recomp_jump(c, 0xc02b74u); return;  /* 00c2f683 JMP 0xc02b74 */
}
void fn_00c2f688(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00c2f688 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0xc2f68eu; recomp_jump(c, 0xc01e8du); return;  /* 00c2f68e JMP 0xc01e8d */
}
void fn_00c2f693(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff70u));  /* 00c2f693 MOV EAX,dword ptr [EBP + -0x90] */
    {   /* 00c2f699 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f69cu; recomp_jump(c, 0xc2f6b0u); return; }  /* 00c2f69c JE 0xc2f6b0 */
    c->eip = 0xc2f69cu; recomp_jump(c, 0xc2f69eu); return;
}
void fn_00c2f69e(X86 *RECOMP_CTX c) {
    {   /* 00c2f69e AND dword ptr [EBP + -0x90],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffff70u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00c2f6a5 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0xc2f6abu; recomp_jump(c, 0xc01e8du); return;  /* 00c2f6ab JMP 0xc01e8d */
}
void fn_00c2f6b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f6b0 RET */
}
void fn_00c2f6b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00c2f6b1 LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0xc2f6b7u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f6b7 JMP 0xc01e8d */
}
void fn_00c2f6c6(X86 *RECOMP_CTX c) {
    {   /* 00c2f6c6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f6c9 CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f6ceu);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f6c9u; recomp_jump(c, 0xc2f6ceu); return;
}
void fn_00c2f6ce(X86 *RECOMP_CTX c) {
    {   /* 00c2f6ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f6cf RET */
}
void fn_00c2f6da(X86 *RECOMP_CTX c) {
L_00c2f6da: ;
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f6da MOV ECX,dword ptr [EBP + -0x10] */
L_00c2f6dd: ;
    {   /* 00c2f6dd JMP dword ptr [0xc3016c] */
        uint32_t t_ = rd32(0xc3016cu);
        if (t_ >= 0xc2f6dau && t_ < 0xc2f6e3u) {
        switch (t_) {
        case 0xc2f6dau: RECOMP_BACKEDGE(c); goto L_00c2f6da;
        case 0xc2f6ddu: RECOMP_BACKEDGE(c); goto L_00c2f6dd;
        default: break;
        }
        }
        c->eip = 0xc2f6ddu; recomp_jump(c, t_); return;
    }
}
void fn_00c2f6ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00c2f6ed LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0xc2f6f0u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f6f0 JMP 0xc01e8d */
}
void fn_00c2f6ff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f6ff MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2f702u; recomp_jump(c, 0xc01ce8u); return;  /* 00c2f702 JMP 0xc01ce8 */
}
void fn_00c2f711(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f711 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f714 SUB ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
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
    c->eip = 0xc2f717u; recomp_jump(c, 0xc06ffau); return;  /* 00c2f717 JMP 0xc06ffa */
}
void fn_00c2f726(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f726 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f729 SUB ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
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
    c->eip = 0xc2f72cu; recomp_jump(c, 0xc03f50u); return;  /* 00c2f72c JMP 0xc03f50 */
}
void fn_00c2f73b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f73b MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f73e SUB ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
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
    c->eip = 0xc2f741u; recomp_jump(c, 0xc086b4u); return;  /* 00c2f741 JMP 0xc086b4 */
}
void fn_00c2f750(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f750 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f753 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f756u; recomp_jump(c, 0xc2f767u); return; }  /* 00c2f756 JE 0xc2f767 */
    c->eip = 0xc2f756u; recomp_jump(c, 0xc2f758u); return;
}
void fn_00c2f758(X86 *RECOMP_CTX c) {
    {   /* 00c2f758 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f75c MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f75f ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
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
    c->eip = 0xc2f762u; recomp_jump(c, 0xc03f5fu); return;  /* 00c2f762 JMP 0xc03f5f */
}
void fn_00c2f767(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f767 RET */
}
void fn_00c2f768(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f768 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f76b ADD ECX,0x4 */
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
    c->eip = 0xc2f76eu; recomp_jump(c, 0xc03f50u); return;  /* 00c2f76e JMP 0xc03f50 */
}
void fn_00c2f77d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f77d MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f780 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f783u; recomp_jump(c, 0xc2f794u); return; }  /* 00c2f783 JE 0xc2f794 */
    c->eip = 0xc2f783u; recomp_jump(c, 0xc2f785u); return;
}
void fn_00c2f785(X86 *RECOMP_CTX c) {
    {   /* 00c2f785 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f789 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f78c ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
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
    c->eip = 0xc2f78fu; recomp_jump(c, 0xc03f5fu); return;  /* 00c2f78f JMP 0xc03f5f */
}
void fn_00c2f794(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f794 RET */
}
void fn_00c2f795(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f795 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f798 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0xc2f79bu; recomp_jump(c, 0xc086b4u); return;  /* 00c2f79b JMP 0xc086b4 */
}
void fn_00c2f7aa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f7aa MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0xc2f7adu; recomp_jump(c, 0xc0786du); return;  /* 00c2f7ad JMP 0xc0786d */
}
void fn_00c2f7b2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00c2f7b2 MOV ECX,dword ptr [EBP + -0x14] */
    {   /* 00c2f7b5 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    c->eip = 0xc2f7b8u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f7b8 JMP 0xc01e8d */
}
void fn_00c2f7bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00c2f7bd LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2f7c0u; recomp_jump(c, 0xc02c77u); return;  /* 00c2f7c0 JMP 0xc02c77 */
}
void fn_00c2f7cf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f7cf MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f7d2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f7d5u; recomp_jump(c, 0xc2f7e3u); return; }  /* 00c2f7d5 JE 0xc2f7e3 */
    c->eip = 0xc2f7d5u; recomp_jump(c, 0xc2f7d7u); return;
}
void fn_00c2f7d7(X86 *RECOMP_CTX c) {
    {   /* 00c2f7d7 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00c2f7db LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0xc2f7deu; recomp_jump(c, 0xc01e8du); return;  /* 00c2f7de JMP 0xc01e8d */
}
void fn_00c2f7e3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f7e3 RET */
}
void fn_00c2f7e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f7e4 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f7e7 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f7eau; recomp_jump(c, 0xc2f7f8u); return; }  /* 00c2f7ea JE 0xc2f7f8 */
    c->eip = 0xc2f7eau; recomp_jump(c, 0xc2f7ecu); return;
}
void fn_00c2f7ec(X86 *RECOMP_CTX c) {
    {   /* 00c2f7ec AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00c2f7f0 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0xc2f7f3u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f7f3 JMP 0xc01e8d */
}
void fn_00c2f7f8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f7f8 RET */
}
void fn_00c2f7f9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f7f9 MOV EAX,dword ptr [EBP + -0x10] */
    {   /* 00c2f7fc AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    if (c->eflags_zf) { c->eip = 0xc2f7ffu; recomp_jump(c, 0xc2f80du); return; }  /* 00c2f7ff JE 0xc2f80d */
    c->eip = 0xc2f7ffu; recomp_jump(c, 0xc2f801u); return;
}
void fn_00c2f801(X86 *RECOMP_CTX c) {
    {   /* 00c2f801 AND dword ptr [EBP + -0x10],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00c2f805 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0xc2f808u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f808 JMP 0xc01e8d */
}
void fn_00c2f80d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f80d RET */
}
void fn_00c2f818(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f818 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2f81bu; recomp_jump(c, 0xc0786du); return;  /* 00c2f81b JMP 0xc0786d */
}
void fn_00c2f82a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f82a MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2f82du; recomp_jump(c, 0xc02c77u); return;  /* 00c2f82d JMP 0xc02c77 */
}
void fn_00c2f832(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f832 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f835 ADD ECX,0x4 */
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
    c->eip = 0xc2f838u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f838 JMP 0xc01e8d */
}
void fn_00c2f83d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f83d MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f840 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    c->eip = 0xc2f843u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f843 JMP 0xc01e8d */
}
void fn_00c2f848(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f848 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f84b ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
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
    c->eip = 0xc2f84eu; recomp_jump(c, 0xc01e8du); return;  /* 00c2f84e JMP 0xc01e8d */
}
void fn_00c2f853(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00c2f853 MOV ECX,dword ptr [EBP + -0x10] */
    {   /* 00c2f856 ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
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
    c->eip = 0xc2f859u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f859 JMP 0xc01e8d */
}
void fn_00c2f868(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00c2f868 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2f86bu; recomp_jump(c, 0xc02c77u); return;  /* 00c2f86b JMP 0xc02c77 */
}
void fn_00c2f870(X86 *RECOMP_CTX c) {
    {   /* 00c2f870 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f873 CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f878u);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f873u; recomp_jump(c, 0xc2f878u); return;
}
void fn_00c2f878(X86 *RECOMP_CTX c) {
    {   /* 00c2f878 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f879 RET */
}
void fn_00c2f884(X86 *RECOMP_CTX c) {
    {   /* 00c2f884 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f887 CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f88cu);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f887u; recomp_jump(c, 0xc2f88cu); return;
}
void fn_00c2f88c(X86 *RECOMP_CTX c) {
    {   /* 00c2f88c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f88d RET */
}
void fn_00c2f898(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00c2f898 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0xc2f89bu; recomp_jump(c, 0xc0353au); return;  /* 00c2f89b JMP 0xc0353a */
}
void fn_00c2f8aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00c2f8aa LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0xc2f8adu; recomp_jump(c, 0xc01e8du); return;  /* 00c2f8ad JMP 0xc01e8d */
}
void fn_00c2f8b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00c2f8b2 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0xc2f8b5u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f8b5 JMP 0xc01e8d */
}
void fn_00c2f8ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00c2f8ba LEA ECX,dword ptr [EBP + -0x94] */
    c->eip = 0xc2f8c0u; recomp_jump(c, 0xc01e8du); return;  /* 00c2f8c0 JMP 0xc01e8d */
}
void fn_00c2f8cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2f8cf LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0xc2f8d2u; recomp_jump(c, 0xc02c77u); return;  /* 00c2f8d2 JMP 0xc02c77 */
}
void fn_00c2f8e1(X86 *RECOMP_CTX c) {
    {   /* 00c2f8e1 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f8e4 CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f8e9u);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f8e4u; recomp_jump(c, 0xc2f8e9u); return;
}
void fn_00c2f8e9(X86 *RECOMP_CTX c) {
    {   /* 00c2f8e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f8ea RET */
}
void fn_00c2f8eb(X86 *RECOMP_CTX c) {
    {   /* 00c2f8eb PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f8ee CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f8f3u);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f8eeu; recomp_jump(c, 0xc2f8f3u); return;
}
void fn_00c2f8f3(X86 *RECOMP_CTX c) {
    {   /* 00c2f8f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f8f4 RET */
}
void fn_00c2f8f5(X86 *RECOMP_CTX c) {
    {   /* 00c2f8f5 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f8f8 CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f8fdu);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f8f8u; recomp_jump(c, 0xc2f8fdu); return;
}
void fn_00c2f8fd(X86 *RECOMP_CTX c) {
    {   /* 00c2f8fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f8fe RET */
}
void fn_00c2f8ff(X86 *RECOMP_CTX c) {
    {   /* 00c2f8ff PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f902 CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f907u);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f902u; recomp_jump(c, 0xc2f907u); return;
}
void fn_00c2f907(X86 *RECOMP_CTX c) {
    {   /* 00c2f907 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f908 RET */
}
void fn_00c2f913(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00c2f913 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0xc2f916u; recomp_jump(c, 0xc02c77u); return;  /* 00c2f916 JMP 0xc02c77 */
}
void fn_00c2f925(X86 *RECOMP_CTX c) {
    {   /* 00c2f925 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f928 CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f92du);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f928u; recomp_jump(c, 0xc2f92du); return;
}
void fn_00c2f92d(X86 *RECOMP_CTX c) {
    {   /* 00c2f92d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f92e RET */
}
void fn_00c2f92f(X86 *RECOMP_CTX c) {
    {   /* 00c2f92f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f932 CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f937u);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f932u; recomp_jump(c, 0xc2f937u); return;
}
void fn_00c2f937(X86 *RECOMP_CTX c) {
    {   /* 00c2f937 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f938 RET */
}
void fn_00c2f939(X86 *RECOMP_CTX c) {
    {   /* 00c2f939 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 00c2f93c CALL 0xc2d755 */
        c->r[4] -= 4; wr32(c->r[4], 0xc2f941u);
        recomp_call(c, 0xc2d755u);
    }
    c->eip = 0xc2f93cu; recomp_jump(c, 0xc2f941u); return;
}
void fn_00c2f941(X86 *RECOMP_CTX c) {
    {   /* 00c2f941 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00c2f942 RET */
}
void fn_00c2f94d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc7481du;  /* 00c2f94d MOV ECX,0xc7481d */
    c->eip = 0xc2f952u; recomp_jump(c, 0xc043f5u); return;  /* 00c2f952 JMP 0xc043f5 */
}
void fn_00c2f957(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc748bdu;  /* 00c2f957 MOV ECX,0xc748bd */
    c->eip = 0xc2f95cu; recomp_jump(c, 0xc0701eu); return;  /* 00c2f95c JMP 0xc0701e */
}
void fn_00c2f961(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc7495du;  /* 00c2f961 MOV ECX,0xc7495d */
    c->eip = 0xc2f966u; recomp_jump(c, 0xc070aau); return;  /* 00c2f966 JMP 0xc070aa */
}
void fn_00c2f96b(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc749f5u;  /* 00c2f96b MOV ECX,0xc749f5 */
    c->eip = 0xc2f970u; recomp_jump(c, 0xc070ccu); return;  /* 00c2f970 JMP 0xc070cc */
}
void fn_00c2f975(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74bb5u;  /* 00c2f975 MOV ECX,0xc74bb5 */
    c->eip = 0xc2f97au; recomp_jump(c, 0xc29691u); return;  /* 00c2f97a JMP 0xc29691 */
}
void fn_00c2f97f(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74c4du;  /* 00c2f97f MOV ECX,0xc74c4d */
    c->eip = 0xc2f984u; recomp_jump(c, 0xc296c5u); return;  /* 00c2f984 JMP 0xc296c5 */
}
void fn_00c2f989(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ce5u;  /* 00c2f989 MOV ECX,0xc74ce5 */
    c->eip = 0xc2f98eu; recomp_jump(c, 0xc2971au); return;  /* 00c2f98e JMP 0xc2971a */
}
void fn_00c2f993(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74d85u;  /* 00c2f993 MOV ECX,0xc74d85 */
    c->eip = 0xc2f998u; recomp_jump(c, 0xc2973cu); return;  /* 00c2f998 JMP 0xc2973c */
}
void fn_00c2f99d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74e2du;  /* 00c2f99d MOV ECX,0xc74e2d */
    c->eip = 0xc2f9a2u; recomp_jump(c, 0xc297b6u); return;  /* 00c2f9a2 JMP 0xc297b6 */
}
void fn_00c2f9a7(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ec5u;  /* 00c2f9a7 MOV ECX,0xc74ec5 */
    c->eip = 0xc2f9acu; recomp_jump(c, 0xc297eau); return;  /* 00c2f9ac JMP 0xc297ea */
}
void fn_00c2f9b1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74f65u;  /* 00c2f9b1 MOV ECX,0xc74f65 */
    c->eip = 0xc2f9b6u; recomp_jump(c, 0xc2980cu); return;  /* 00c2f9b6 JMP 0xc2980c */
}
void fn_00c2f9bb(X86 *RECOMP_CTX c) {
    c->r[1] = 0xc74ffdu;  /* 00c2f9bb MOV ECX,0xc74ffd */
    c->eip = 0xc2f9c0u; recomp_jump(c, 0xc2982eu); return;  /* 00c2f9c0 JMP 0xc2982e */
}
using Block = void(*)(X86*);
Block lookup_00c2bafd(unsigned pc) {switch(pc){
case 0xc2bafd: return fn_00c2bafd;
case 0xc2bb14: return fn_00c2bb14;
case 0xc2bb1d: return fn_00c2bb1d;
case 0xc2bb23: return fn_00c2bb23;
case 0xc2bb27: return fn_00c2bb27;
case 0xc2bb2b: return fn_00c2bb2b;
case 0xc2bb34: return fn_00c2bb34;
case 0xc2bb3a: return fn_00c2bb3a;
case 0xc2bb48: return fn_00c2bb48;
case 0xc2bb56: return fn_00c2bb56;
case 0xc2bb66: return fn_00c2bb66;
case 0xc2bb6d: return fn_00c2bb6d;
case 0xc2bb79: return fn_00c2bb79;
case 0xc2bb89: return fn_00c2bb89;
case 0xc2bb93: return fn_00c2bb93;
case 0xc2bba2: return fn_00c2bba2;
case 0xc2bbb9: return fn_00c2bbb9;
case 0xc2bbc2: return fn_00c2bbc2;
case 0xc2bbc8: return fn_00c2bbc8;
case 0xc2bbcc: return fn_00c2bbcc;
case 0xc2bbd0: return fn_00c2bbd0;
case 0xc2bbd9: return fn_00c2bbd9;
case 0xc2bbdf: return fn_00c2bbdf;
case 0xc2bbed: return fn_00c2bbed;
case 0xc2bbfb: return fn_00c2bbfb;
case 0xc2bc0b: return fn_00c2bc0b;
case 0xc2bc12: return fn_00c2bc12;
case 0xc2bc1e: return fn_00c2bc1e;
case 0xc2bc2e: return fn_00c2bc2e;
case 0xc2bc38: return fn_00c2bc38;
case 0xc2bc47: return fn_00c2bc47;
case 0xc2bc5e: return fn_00c2bc5e;
case 0xc2bc67: return fn_00c2bc67;
case 0xc2bc6d: return fn_00c2bc6d;
case 0xc2bc71: return fn_00c2bc71;
case 0xc2bc75: return fn_00c2bc75;
case 0xc2bc7e: return fn_00c2bc7e;
case 0xc2bc84: return fn_00c2bc84;
case 0xc2bc92: return fn_00c2bc92;
case 0xc2bca0: return fn_00c2bca0;
case 0xc2bcb0: return fn_00c2bcb0;
case 0xc2bcb7: return fn_00c2bcb7;
case 0xc2bcc3: return fn_00c2bcc3;
case 0xc2bcd3: return fn_00c2bcd3;
case 0xc2bcdd: return fn_00c2bcdd;
case 0xc2bcec: return fn_00c2bcec;
case 0xc2bd03: return fn_00c2bd03;
case 0xc2bd0c: return fn_00c2bd0c;
case 0xc2bd12: return fn_00c2bd12;
case 0xc2bd16: return fn_00c2bd16;
case 0xc2bd1a: return fn_00c2bd1a;
case 0xc2bd23: return fn_00c2bd23;
case 0xc2bd29: return fn_00c2bd29;
case 0xc2bd37: return fn_00c2bd37;
case 0xc2bd45: return fn_00c2bd45;
case 0xc2bd55: return fn_00c2bd55;
case 0xc2bd5c: return fn_00c2bd5c;
case 0xc2bd68: return fn_00c2bd68;
case 0xc2bd78: return fn_00c2bd78;
case 0xc2bd82: return fn_00c2bd82;
case 0xc2bd91: return fn_00c2bd91;
case 0xc2bda8: return fn_00c2bda8;
case 0xc2bdb1: return fn_00c2bdb1;
case 0xc2bdb7: return fn_00c2bdb7;
case 0xc2bdbb: return fn_00c2bdbb;
case 0xc2bdbf: return fn_00c2bdbf;
case 0xc2bdc8: return fn_00c2bdc8;
case 0xc2bdce: return fn_00c2bdce;
case 0xc2bddc: return fn_00c2bddc;
case 0xc2bdea: return fn_00c2bdea;
case 0xc2bdfa: return fn_00c2bdfa;
case 0xc2be01: return fn_00c2be01;
case 0xc2be0d: return fn_00c2be0d;
case 0xc2be1d: return fn_00c2be1d;
case 0xc2be27: return fn_00c2be27;
case 0xc2be36: return fn_00c2be36;
case 0xc2be4d: return fn_00c2be4d;
case 0xc2be56: return fn_00c2be56;
case 0xc2be5c: return fn_00c2be5c;
case 0xc2be60: return fn_00c2be60;
case 0xc2be64: return fn_00c2be64;
case 0xc2be6d: return fn_00c2be6d;
case 0xc2be73: return fn_00c2be73;
case 0xc2be81: return fn_00c2be81;
case 0xc2be8f: return fn_00c2be8f;
case 0xc2be9f: return fn_00c2be9f;
case 0xc2bea6: return fn_00c2bea6;
case 0xc2beb2: return fn_00c2beb2;
case 0xc2bec2: return fn_00c2bec2;
case 0xc2becc: return fn_00c2becc;
case 0xc2bedb: return fn_00c2bedb;
case 0xc2bef2: return fn_00c2bef2;
case 0xc2befb: return fn_00c2befb;
case 0xc2bf01: return fn_00c2bf01;
case 0xc2bf05: return fn_00c2bf05;
case 0xc2bf09: return fn_00c2bf09;
case 0xc2bf12: return fn_00c2bf12;
case 0xc2bf18: return fn_00c2bf18;
case 0xc2bf26: return fn_00c2bf26;
case 0xc2bf34: return fn_00c2bf34;
case 0xc2bf44: return fn_00c2bf44;
case 0xc2bf4b: return fn_00c2bf4b;
case 0xc2bf57: return fn_00c2bf57;
case 0xc2bf67: return fn_00c2bf67;
case 0xc2bf71: return fn_00c2bf71;
case 0xc2bf80: return fn_00c2bf80;
case 0xc2bf97: return fn_00c2bf97;
case 0xc2bfa0: return fn_00c2bfa0;
case 0xc2bfa6: return fn_00c2bfa6;
case 0xc2bfaa: return fn_00c2bfaa;
case 0xc2bfae: return fn_00c2bfae;
case 0xc2bfb7: return fn_00c2bfb7;
case 0xc2bfbd: return fn_00c2bfbd;
case 0xc2bfcb: return fn_00c2bfcb;
case 0xc2bfd9: return fn_00c2bfd9;
case 0xc2bfe9: return fn_00c2bfe9;
case 0xc2bff0: return fn_00c2bff0;
case 0xc2bffc: return fn_00c2bffc;
case 0xc2c00c: return fn_00c2c00c;
case 0xc2c016: return fn_00c2c016;
case 0xc2c025: return fn_00c2c025;
case 0xc2c03c: return fn_00c2c03c;
case 0xc2c045: return fn_00c2c045;
case 0xc2c04b: return fn_00c2c04b;
case 0xc2c04f: return fn_00c2c04f;
case 0xc2c053: return fn_00c2c053;
case 0xc2c05c: return fn_00c2c05c;
case 0xc2c062: return fn_00c2c062;
case 0xc2c070: return fn_00c2c070;
case 0xc2c07e: return fn_00c2c07e;
case 0xc2c08e: return fn_00c2c08e;
case 0xc2c095: return fn_00c2c095;
case 0xc2c0a1: return fn_00c2c0a1;
case 0xc2c0b1: return fn_00c2c0b1;
case 0xc2c0bb: return fn_00c2c0bb;
case 0xc2c0ca: return fn_00c2c0ca;
case 0xc2c0e1: return fn_00c2c0e1;
case 0xc2c0ea: return fn_00c2c0ea;
case 0xc2c0f0: return fn_00c2c0f0;
case 0xc2c0f4: return fn_00c2c0f4;
case 0xc2c0f8: return fn_00c2c0f8;
case 0xc2c101: return fn_00c2c101;
case 0xc2c107: return fn_00c2c107;
case 0xc2c115: return fn_00c2c115;
case 0xc2c123: return fn_00c2c123;
case 0xc2c133: return fn_00c2c133;
case 0xc2c13a: return fn_00c2c13a;
case 0xc2c146: return fn_00c2c146;
case 0xc2c156: return fn_00c2c156;
case 0xc2c160: return fn_00c2c160;
case 0xc2c16f: return fn_00c2c16f;
case 0xc2c186: return fn_00c2c186;
case 0xc2c18f: return fn_00c2c18f;
case 0xc2c195: return fn_00c2c195;
case 0xc2c199: return fn_00c2c199;
case 0xc2c19d: return fn_00c2c19d;
case 0xc2c1a6: return fn_00c2c1a6;
case 0xc2c1ac: return fn_00c2c1ac;
case 0xc2c1ba: return fn_00c2c1ba;
case 0xc2c1c8: return fn_00c2c1c8;
case 0xc2c1d8: return fn_00c2c1d8;
case 0xc2c1df: return fn_00c2c1df;
case 0xc2c1eb: return fn_00c2c1eb;
case 0xc2c1fb: return fn_00c2c1fb;
case 0xc2c205: return fn_00c2c205;
case 0xc2c217: return fn_00c2c217;
case 0xc2c21c: return fn_00c2c21c;
case 0xc2c223: return fn_00c2c223;
case 0xc2c228: return fn_00c2c228;
case 0xc2c233: return fn_00c2c233;
case 0xc2c237: return fn_00c2c237;
case 0xc2c239: return fn_00c2c239;
case 0xc2c243: return fn_00c2c243;
case 0xc2c247: return fn_00c2c247;
case 0xc2c251: return fn_00c2c251;
case 0xc2c25a: return fn_00c2c25a;
case 0xc2c25c: return fn_00c2c25c;
case 0xc2c264: return fn_00c2c264;
case 0xc2c26d: return fn_00c2c26d;
case 0xc2c272: return fn_00c2c272;
case 0xc2c279: return fn_00c2c279;
case 0xc2c27e: return fn_00c2c27e;
case 0xc2c289: return fn_00c2c289;
case 0xc2c28d: return fn_00c2c28d;
case 0xc2c28f: return fn_00c2c28f;
case 0xc2c299: return fn_00c2c299;
case 0xc2c29d: return fn_00c2c29d;
case 0xc2c2a7: return fn_00c2c2a7;
case 0xc2c2b0: return fn_00c2c2b0;
case 0xc2c2b2: return fn_00c2c2b2;
case 0xc2c2ba: return fn_00c2c2ba;
case 0xc2c2c2: return fn_00c2c2c2;
case 0xc2c2c7: return fn_00c2c2c7;
case 0xc2c2ce: return fn_00c2c2ce;
case 0xc2c2d3: return fn_00c2c2d3;
case 0xc2c2de: return fn_00c2c2de;
case 0xc2c2e2: return fn_00c2c2e2;
case 0xc2c2e4: return fn_00c2c2e4;
case 0xc2c2ee: return fn_00c2c2ee;
case 0xc2c2f2: return fn_00c2c2f2;
case 0xc2c2fc: return fn_00c2c2fc;
case 0xc2c305: return fn_00c2c305;
case 0xc2c307: return fn_00c2c307;
case 0xc2c30f: return fn_00c2c30f;
case 0xc2c313: return fn_00c2c313;
case 0xc2c318: return fn_00c2c318;
case 0xc2c31f: return fn_00c2c31f;
case 0xc2c330: return fn_00c2c330;
case 0xc2c339: return fn_00c2c339;
case 0xc2c33d: return fn_00c2c33d;
case 0xc2c33f: return fn_00c2c33f;
case 0xc2c34d: return fn_00c2c34d;
case 0xc2c351: return fn_00c2c351;
case 0xc2c35b: return fn_00c2c35b;
case 0xc2c364: return fn_00c2c364;
case 0xc2c366: return fn_00c2c366;
case 0xc2c36e: return fn_00c2c36e;
case 0xc2c374: return fn_00c2c374;
case 0xc2c379: return fn_00c2c379;
case 0xc2c380: return fn_00c2c380;
case 0xc2c385: return fn_00c2c385;
case 0xc2c390: return fn_00c2c390;
case 0xc2c394: return fn_00c2c394;
case 0xc2c396: return fn_00c2c396;
case 0xc2c3a0: return fn_00c2c3a0;
case 0xc2c3a4: return fn_00c2c3a4;
case 0xc2c3ae: return fn_00c2c3ae;
case 0xc2c3b7: return fn_00c2c3b7;
case 0xc2c3b9: return fn_00c2c3b9;
case 0xc2c3c1: return fn_00c2c3c1;
case 0xc2c3c7: return fn_00c2c3c7;
case 0xc2c3cc: return fn_00c2c3cc;
case 0xc2c3d3: return fn_00c2c3d3;
case 0xc2c3d8: return fn_00c2c3d8;
case 0xc2c3e5: return fn_00c2c3e5;
case 0xc2c3e7: return fn_00c2c3e7;
case 0xc2c3f1: return fn_00c2c3f1;
case 0xc2c3f5: return fn_00c2c3f5;
case 0xc2c3ff: return fn_00c2c3ff;
case 0xc2c408: return fn_00c2c408;
case 0xc2c40a: return fn_00c2c40a;
case 0xc2c412: return fn_00c2c412;
case 0xc2c41a: return fn_00c2c41a;
case 0xc2c41f: return fn_00c2c41f;
case 0xc2c426: return fn_00c2c426;
case 0xc2c42b: return fn_00c2c42b;
case 0xc2c436: return fn_00c2c436;
case 0xc2c43a: return fn_00c2c43a;
case 0xc2c43c: return fn_00c2c43c;
case 0xc2c446: return fn_00c2c446;
case 0xc2c44a: return fn_00c2c44a;
case 0xc2c454: return fn_00c2c454;
case 0xc2c45d: return fn_00c2c45d;
case 0xc2c45f: return fn_00c2c45f;
case 0xc2c467: return fn_00c2c467;
case 0xc2c46f: return fn_00c2c46f;
case 0xc2c474: return fn_00c2c474;
case 0xc2c47b: return fn_00c2c47b;
case 0xc2c480: return fn_00c2c480;
case 0xc2c48b: return fn_00c2c48b;
case 0xc2c48f: return fn_00c2c48f;
case 0xc2c491: return fn_00c2c491;
case 0xc2c49b: return fn_00c2c49b;
case 0xc2c49f: return fn_00c2c49f;
case 0xc2c4a9: return fn_00c2c4a9;
case 0xc2c4b2: return fn_00c2c4b2;
case 0xc2c4b4: return fn_00c2c4b4;
case 0xc2c4bc: return fn_00c2c4bc;
case 0xc2c4c4: return fn_00c2c4c4;
case 0xc2c4c9: return fn_00c2c4c9;
case 0xc2c4d0: return fn_00c2c4d0;
case 0xc2c4e1: return fn_00c2c4e1;
case 0xc2c4ea: return fn_00c2c4ea;
case 0xc2c4ee: return fn_00c2c4ee;
case 0xc2c4f0: return fn_00c2c4f0;
case 0xc2c4fe: return fn_00c2c4fe;
case 0xc2c502: return fn_00c2c502;
case 0xc2c50c: return fn_00c2c50c;
case 0xc2c515: return fn_00c2c515;
case 0xc2c517: return fn_00c2c517;
case 0xc2c51f: return fn_00c2c51f;
case 0xc2c523: return fn_00c2c523;
case 0xc2c528: return fn_00c2c528;
case 0xc2c52f: return fn_00c2c52f;
case 0xc2c540: return fn_00c2c540;
case 0xc2c549: return fn_00c2c549;
case 0xc2c54d: return fn_00c2c54d;
case 0xc2c54f: return fn_00c2c54f;
case 0xc2c55d: return fn_00c2c55d;
case 0xc2c561: return fn_00c2c561;
case 0xc2c56b: return fn_00c2c56b;
case 0xc2c574: return fn_00c2c574;
case 0xc2c576: return fn_00c2c576;
case 0xc2c57e: return fn_00c2c57e;
case 0xc2c586: return fn_00c2c586;
case 0xc2c58b: return fn_00c2c58b;
case 0xc2c592: return fn_00c2c592;
case 0xc2c5a3: return fn_00c2c5a3;
case 0xc2c5ac: return fn_00c2c5ac;
case 0xc2c5b0: return fn_00c2c5b0;
case 0xc2c5b2: return fn_00c2c5b2;
case 0xc2c5c0: return fn_00c2c5c0;
case 0xc2c5c4: return fn_00c2c5c4;
case 0xc2c5ce: return fn_00c2c5ce;
case 0xc2c5d7: return fn_00c2c5d7;
case 0xc2c5d9: return fn_00c2c5d9;
case 0xc2c5e1: return fn_00c2c5e1;
case 0xc2c5e6: return fn_00c2c5e6;
case 0xc2c5eb: return fn_00c2c5eb;
case 0xc2c5f2: return fn_00c2c5f2;
case 0xc2c5f7: return fn_00c2c5f7;
case 0xc2c602: return fn_00c2c602;
case 0xc2c606: return fn_00c2c606;
case 0xc2c608: return fn_00c2c608;
case 0xc2c612: return fn_00c2c612;
case 0xc2c616: return fn_00c2c616;
case 0xc2c620: return fn_00c2c620;
case 0xc2c629: return fn_00c2c629;
case 0xc2c62b: return fn_00c2c62b;
case 0xc2c633: return fn_00c2c633;
case 0xc2c638: return fn_00c2c638;
case 0xc2c63d: return fn_00c2c63d;
case 0xc2c644: return fn_00c2c644;
case 0xc2c649: return fn_00c2c649;
case 0xc2c654: return fn_00c2c654;
case 0xc2c658: return fn_00c2c658;
case 0xc2c65a: return fn_00c2c65a;
case 0xc2c664: return fn_00c2c664;
case 0xc2c668: return fn_00c2c668;
case 0xc2c672: return fn_00c2c672;
case 0xc2c67b: return fn_00c2c67b;
case 0xc2c67d: return fn_00c2c67d;
case 0xc2c685: return fn_00c2c685;
case 0xc2c693: return fn_00c2c693;
case 0xc2c69d: return fn_00c2c69d;
case 0xc2c6af: return fn_00c2c6af;
case 0xc2c6b4: return fn_00c2c6b4;
case 0xc2c6bb: return fn_00c2c6bb;
case 0xc2c6c0: return fn_00c2c6c0;
case 0xc2c6cb: return fn_00c2c6cb;
case 0xc2c6cf: return fn_00c2c6cf;
case 0xc2c6d1: return fn_00c2c6d1;
case 0xc2c6db: return fn_00c2c6db;
case 0xc2c6df: return fn_00c2c6df;
case 0xc2c6e9: return fn_00c2c6e9;
case 0xc2c6f2: return fn_00c2c6f2;
case 0xc2c6f4: return fn_00c2c6f4;
case 0xc2c6fc: return fn_00c2c6fc;
case 0xc2c705: return fn_00c2c705;
case 0xc2c70a: return fn_00c2c70a;
case 0xc2c711: return fn_00c2c711;
case 0xc2c716: return fn_00c2c716;
case 0xc2c721: return fn_00c2c721;
case 0xc2c725: return fn_00c2c725;
case 0xc2c727: return fn_00c2c727;
case 0xc2c731: return fn_00c2c731;
case 0xc2c735: return fn_00c2c735;
case 0xc2c73f: return fn_00c2c73f;
case 0xc2c748: return fn_00c2c748;
case 0xc2c74a: return fn_00c2c74a;
case 0xc2c752: return fn_00c2c752;
case 0xc2c75a: return fn_00c2c75a;
case 0xc2c75f: return fn_00c2c75f;
case 0xc2c766: return fn_00c2c766;
case 0xc2c76b: return fn_00c2c76b;
case 0xc2c776: return fn_00c2c776;
case 0xc2c77a: return fn_00c2c77a;
case 0xc2c77c: return fn_00c2c77c;
case 0xc2c786: return fn_00c2c786;
case 0xc2c78a: return fn_00c2c78a;
case 0xc2c794: return fn_00c2c794;
case 0xc2c79d: return fn_00c2c79d;
case 0xc2c79f: return fn_00c2c79f;
case 0xc2c7a7: return fn_00c2c7a7;
case 0xc2c7ab: return fn_00c2c7ab;
case 0xc2c7b0: return fn_00c2c7b0;
case 0xc2c7b7: return fn_00c2c7b7;
case 0xc2c7c8: return fn_00c2c7c8;
case 0xc2c7d1: return fn_00c2c7d1;
case 0xc2c7d5: return fn_00c2c7d5;
case 0xc2c7d7: return fn_00c2c7d7;
case 0xc2c7e5: return fn_00c2c7e5;
case 0xc2c7e9: return fn_00c2c7e9;
case 0xc2c7f3: return fn_00c2c7f3;
case 0xc2c7fc: return fn_00c2c7fc;
case 0xc2c7fe: return fn_00c2c7fe;
case 0xc2c806: return fn_00c2c806;
case 0xc2c80c: return fn_00c2c80c;
case 0xc2c811: return fn_00c2c811;
case 0xc2c818: return fn_00c2c818;
case 0xc2c81d: return fn_00c2c81d;
case 0xc2c828: return fn_00c2c828;
case 0xc2c82c: return fn_00c2c82c;
case 0xc2c82e: return fn_00c2c82e;
case 0xc2c838: return fn_00c2c838;
case 0xc2c83c: return fn_00c2c83c;
case 0xc2c846: return fn_00c2c846;
case 0xc2c84f: return fn_00c2c84f;
case 0xc2c851: return fn_00c2c851;
case 0xc2c859: return fn_00c2c859;
case 0xc2c85f: return fn_00c2c85f;
case 0xc2c864: return fn_00c2c864;
case 0xc2c86b: return fn_00c2c86b;
case 0xc2c870: return fn_00c2c870;
case 0xc2c87d: return fn_00c2c87d;
case 0xc2c87f: return fn_00c2c87f;
case 0xc2c889: return fn_00c2c889;
case 0xc2c88d: return fn_00c2c88d;
case 0xc2c897: return fn_00c2c897;
case 0xc2c8a0: return fn_00c2c8a0;
case 0xc2c8a2: return fn_00c2c8a2;
case 0xc2c8aa: return fn_00c2c8aa;
case 0xc2c8b2: return fn_00c2c8b2;
case 0xc2c8b7: return fn_00c2c8b7;
case 0xc2c8be: return fn_00c2c8be;
case 0xc2c8c3: return fn_00c2c8c3;
case 0xc2c8ce: return fn_00c2c8ce;
case 0xc2c8d2: return fn_00c2c8d2;
case 0xc2c8d4: return fn_00c2c8d4;
case 0xc2c8de: return fn_00c2c8de;
case 0xc2c8e2: return fn_00c2c8e2;
case 0xc2c8ec: return fn_00c2c8ec;
case 0xc2c8f5: return fn_00c2c8f5;
case 0xc2c8f7: return fn_00c2c8f7;
case 0xc2c8ff: return fn_00c2c8ff;
case 0xc2c907: return fn_00c2c907;
case 0xc2c90c: return fn_00c2c90c;
case 0xc2c913: return fn_00c2c913;
case 0xc2c918: return fn_00c2c918;
case 0xc2c923: return fn_00c2c923;
case 0xc2c927: return fn_00c2c927;
case 0xc2c929: return fn_00c2c929;
case 0xc2c933: return fn_00c2c933;
case 0xc2c937: return fn_00c2c937;
case 0xc2c941: return fn_00c2c941;
case 0xc2c94a: return fn_00c2c94a;
case 0xc2c94c: return fn_00c2c94c;
case 0xc2c954: return fn_00c2c954;
case 0xc2c95c: return fn_00c2c95c;
case 0xc2c961: return fn_00c2c961;
case 0xc2c968: return fn_00c2c968;
case 0xc2c979: return fn_00c2c979;
case 0xc2c982: return fn_00c2c982;
case 0xc2c986: return fn_00c2c986;
case 0xc2c988: return fn_00c2c988;
case 0xc2c996: return fn_00c2c996;
case 0xc2c99a: return fn_00c2c99a;
case 0xc2c9a4: return fn_00c2c9a4;
case 0xc2c9ad: return fn_00c2c9ad;
case 0xc2c9af: return fn_00c2c9af;
case 0xc2c9b7: return fn_00c2c9b7;
case 0xc2c9bb: return fn_00c2c9bb;
case 0xc2c9c0: return fn_00c2c9c0;
case 0xc2c9c7: return fn_00c2c9c7;
case 0xc2c9d8: return fn_00c2c9d8;
case 0xc2c9e1: return fn_00c2c9e1;
case 0xc2c9e5: return fn_00c2c9e5;
case 0xc2c9e7: return fn_00c2c9e7;
case 0xc2c9f5: return fn_00c2c9f5;
case 0xc2c9f9: return fn_00c2c9f9;
case 0xc2ca03: return fn_00c2ca03;
case 0xc2ca0c: return fn_00c2ca0c;
case 0xc2ca0e: return fn_00c2ca0e;
case 0xc2ca16: return fn_00c2ca16;
case 0xc2ca1e: return fn_00c2ca1e;
case 0xc2ca23: return fn_00c2ca23;
case 0xc2ca2a: return fn_00c2ca2a;
case 0xc2ca3b: return fn_00c2ca3b;
case 0xc2ca44: return fn_00c2ca44;
case 0xc2ca48: return fn_00c2ca48;
case 0xc2ca4a: return fn_00c2ca4a;
case 0xc2ca58: return fn_00c2ca58;
case 0xc2ca5c: return fn_00c2ca5c;
case 0xc2ca66: return fn_00c2ca66;
case 0xc2ca6f: return fn_00c2ca6f;
case 0xc2ca71: return fn_00c2ca71;
case 0xc2ca79: return fn_00c2ca79;
case 0xc2ca7e: return fn_00c2ca7e;
case 0xc2ca83: return fn_00c2ca83;
case 0xc2ca8a: return fn_00c2ca8a;
case 0xc2ca8f: return fn_00c2ca8f;
case 0xc2ca9a: return fn_00c2ca9a;
case 0xc2ca9e: return fn_00c2ca9e;
case 0xc2caa0: return fn_00c2caa0;
case 0xc2caaa: return fn_00c2caaa;
case 0xc2caae: return fn_00c2caae;
case 0xc2cab8: return fn_00c2cab8;
case 0xc2cac1: return fn_00c2cac1;
case 0xc2cac3: return fn_00c2cac3;
case 0xc2cacb: return fn_00c2cacb;
case 0xc2cad0: return fn_00c2cad0;
case 0xc2cad5: return fn_00c2cad5;
case 0xc2cadc: return fn_00c2cadc;
case 0xc2cae1: return fn_00c2cae1;
case 0xc2caec: return fn_00c2caec;
case 0xc2caf0: return fn_00c2caf0;
case 0xc2caf2: return fn_00c2caf2;
case 0xc2cafc: return fn_00c2cafc;
case 0xc2cb00: return fn_00c2cb00;
case 0xc2cb0a: return fn_00c2cb0a;
case 0xc2cb13: return fn_00c2cb13;
case 0xc2cb15: return fn_00c2cb15;
case 0xc2cb1d: return fn_00c2cb1d;
case 0xc2cb2b: return fn_00c2cb2b;
case 0xc2cb35: return fn_00c2cb35;
case 0xc2cb44: return fn_00c2cb44;
case 0xc2cb5b: return fn_00c2cb5b;
case 0xc2cb64: return fn_00c2cb64;
case 0xc2cb6a: return fn_00c2cb6a;
case 0xc2cb6e: return fn_00c2cb6e;
case 0xc2cb72: return fn_00c2cb72;
case 0xc2cb7b: return fn_00c2cb7b;
case 0xc2cb81: return fn_00c2cb81;
case 0xc2cb8f: return fn_00c2cb8f;
case 0xc2cb9d: return fn_00c2cb9d;
case 0xc2cbad: return fn_00c2cbad;
case 0xc2cbb4: return fn_00c2cbb4;
case 0xc2cbc0: return fn_00c2cbc0;
case 0xc2cbd0: return fn_00c2cbd0;
case 0xc2cbda: return fn_00c2cbda;
case 0xc2cbe9: return fn_00c2cbe9;
case 0xc2cc00: return fn_00c2cc00;
case 0xc2cc09: return fn_00c2cc09;
case 0xc2cc0f: return fn_00c2cc0f;
case 0xc2cc13: return fn_00c2cc13;
case 0xc2cc17: return fn_00c2cc17;
case 0xc2cc20: return fn_00c2cc20;
case 0xc2cc26: return fn_00c2cc26;
case 0xc2cc34: return fn_00c2cc34;
case 0xc2cc42: return fn_00c2cc42;
case 0xc2cc52: return fn_00c2cc52;
case 0xc2cc59: return fn_00c2cc59;
case 0xc2cc65: return fn_00c2cc65;
case 0xc2cc75: return fn_00c2cc75;
case 0xc2cc7f: return fn_00c2cc7f;
case 0xc2cc8e: return fn_00c2cc8e;
case 0xc2cca5: return fn_00c2cca5;
case 0xc2ccae: return fn_00c2ccae;
case 0xc2ccb4: return fn_00c2ccb4;
case 0xc2ccb8: return fn_00c2ccb8;
case 0xc2ccbc: return fn_00c2ccbc;
case 0xc2ccc5: return fn_00c2ccc5;
case 0xc2cccb: return fn_00c2cccb;
case 0xc2ccd9: return fn_00c2ccd9;
case 0xc2cce7: return fn_00c2cce7;
case 0xc2ccf7: return fn_00c2ccf7;
case 0xc2ccfe: return fn_00c2ccfe;
case 0xc2cd0a: return fn_00c2cd0a;
case 0xc2cd1a: return fn_00c2cd1a;
case 0xc2cd24: return fn_00c2cd24;
case 0xc2cd33: return fn_00c2cd33;
case 0xc2cd4a: return fn_00c2cd4a;
case 0xc2cd53: return fn_00c2cd53;
case 0xc2cd59: return fn_00c2cd59;
case 0xc2cd5d: return fn_00c2cd5d;
case 0xc2cd61: return fn_00c2cd61;
case 0xc2cd6a: return fn_00c2cd6a;
case 0xc2cd70: return fn_00c2cd70;
case 0xc2cd7e: return fn_00c2cd7e;
case 0xc2cd8c: return fn_00c2cd8c;
case 0xc2cd9c: return fn_00c2cd9c;
case 0xc2cda3: return fn_00c2cda3;
case 0xc2cdaf: return fn_00c2cdaf;
case 0xc2cdbf: return fn_00c2cdbf;
case 0xc2cdc9: return fn_00c2cdc9;
case 0xc2cdd8: return fn_00c2cdd8;
case 0xc2cdef: return fn_00c2cdef;
case 0xc2cdf8: return fn_00c2cdf8;
case 0xc2cdfe: return fn_00c2cdfe;
case 0xc2ce02: return fn_00c2ce02;
case 0xc2ce06: return fn_00c2ce06;
case 0xc2ce0f: return fn_00c2ce0f;
case 0xc2ce15: return fn_00c2ce15;
case 0xc2ce23: return fn_00c2ce23;
case 0xc2ce31: return fn_00c2ce31;
case 0xc2ce41: return fn_00c2ce41;
case 0xc2ce48: return fn_00c2ce48;
case 0xc2ce54: return fn_00c2ce54;
case 0xc2ce64: return fn_00c2ce64;
case 0xc2ce6e: return fn_00c2ce6e;
case 0xc2ce7d: return fn_00c2ce7d;
case 0xc2ce94: return fn_00c2ce94;
case 0xc2ce9d: return fn_00c2ce9d;
case 0xc2cea3: return fn_00c2cea3;
case 0xc2cea7: return fn_00c2cea7;
case 0xc2ceab: return fn_00c2ceab;
case 0xc2ceb4: return fn_00c2ceb4;
case 0xc2ceba: return fn_00c2ceba;
case 0xc2cec8: return fn_00c2cec8;
case 0xc2ced6: return fn_00c2ced6;
case 0xc2cee6: return fn_00c2cee6;
case 0xc2ceed: return fn_00c2ceed;
case 0xc2cef9: return fn_00c2cef9;
case 0xc2cf09: return fn_00c2cf09;
case 0xc2cf13: return fn_00c2cf13;
case 0xc2cf21: return fn_00c2cf21;
case 0xc2cf26: return fn_00c2cf26;
case 0xc2cf2d: return fn_00c2cf2d;
case 0xc2cf32: return fn_00c2cf32;
case 0xc2cf3d: return fn_00c2cf3d;
case 0xc2cf41: return fn_00c2cf41;
case 0xc2cf43: return fn_00c2cf43;
case 0xc2cf4d: return fn_00c2cf4d;
case 0xc2cf51: return fn_00c2cf51;
case 0xc2cf5b: return fn_00c2cf5b;
case 0xc2cf64: return fn_00c2cf64;
case 0xc2cf66: return fn_00c2cf66;
case 0xc2cf6e: return fn_00c2cf6e;
case 0xc2cf73: return fn_00c2cf73;
case 0xc2cf78: return fn_00c2cf78;
case 0xc2cf7f: return fn_00c2cf7f;
case 0xc2cf84: return fn_00c2cf84;
case 0xc2cf91: return fn_00c2cf91;
case 0xc2cf93: return fn_00c2cf93;
case 0xc2cf9d: return fn_00c2cf9d;
case 0xc2cfa1: return fn_00c2cfa1;
case 0xc2cfab: return fn_00c2cfab;
case 0xc2cfb4: return fn_00c2cfb4;
case 0xc2cfb6: return fn_00c2cfb6;
case 0xc2cfbe: return fn_00c2cfbe;
case 0xc2cfc3: return fn_00c2cfc3;
case 0xc2cfc8: return fn_00c2cfc8;
case 0xc2cfcf: return fn_00c2cfcf;
case 0xc2cfd4: return fn_00c2cfd4;
case 0xc2cfdf: return fn_00c2cfdf;
case 0xc2cfe3: return fn_00c2cfe3;
case 0xc2cfe5: return fn_00c2cfe5;
case 0xc2cfef: return fn_00c2cfef;
case 0xc2cff3: return fn_00c2cff3;
case 0xc2cffd: return fn_00c2cffd;
case 0xc2d006: return fn_00c2d006;
case 0xc2d008: return fn_00c2d008;
case 0xc2d010: return fn_00c2d010;
case 0xc2d018: return fn_00c2d018;
case 0xc2d01d: return fn_00c2d01d;
case 0xc2d024: return fn_00c2d024;
case 0xc2d029: return fn_00c2d029;
case 0xc2d034: return fn_00c2d034;
case 0xc2d038: return fn_00c2d038;
case 0xc2d03a: return fn_00c2d03a;
case 0xc2d044: return fn_00c2d044;
case 0xc2d048: return fn_00c2d048;
case 0xc2d052: return fn_00c2d052;
case 0xc2d05b: return fn_00c2d05b;
case 0xc2d05d: return fn_00c2d05d;
case 0xc2d065: return fn_00c2d065;
case 0xc2d06d: return fn_00c2d06d;
case 0xc2d072: return fn_00c2d072;
case 0xc2d079: return fn_00c2d079;
case 0xc2d08a: return fn_00c2d08a;
case 0xc2d093: return fn_00c2d093;
case 0xc2d097: return fn_00c2d097;
case 0xc2d099: return fn_00c2d099;
case 0xc2d0a7: return fn_00c2d0a7;
case 0xc2d0ab: return fn_00c2d0ab;
case 0xc2d0b5: return fn_00c2d0b5;
case 0xc2d0be: return fn_00c2d0be;
case 0xc2d0c0: return fn_00c2d0c0;
case 0xc2d0c8: return fn_00c2d0c8;
case 0xc2d0cc: return fn_00c2d0cc;
case 0xc2d0d1: return fn_00c2d0d1;
case 0xc2d0d8: return fn_00c2d0d8;
case 0xc2d0e9: return fn_00c2d0e9;
case 0xc2d0f2: return fn_00c2d0f2;
case 0xc2d0f6: return fn_00c2d0f6;
case 0xc2d0f8: return fn_00c2d0f8;
case 0xc2d106: return fn_00c2d106;
case 0xc2d10a: return fn_00c2d10a;
case 0xc2d114: return fn_00c2d114;
case 0xc2d11d: return fn_00c2d11d;
case 0xc2d11f: return fn_00c2d11f;
case 0xc2d127: return fn_00c2d127;
case 0xc2d12f: return fn_00c2d12f;
case 0xc2d134: return fn_00c2d134;
case 0xc2d13b: return fn_00c2d13b;
case 0xc2d14c: return fn_00c2d14c;
case 0xc2d155: return fn_00c2d155;
case 0xc2d159: return fn_00c2d159;
case 0xc2d15b: return fn_00c2d15b;
case 0xc2d169: return fn_00c2d169;
case 0xc2d16d: return fn_00c2d16d;
case 0xc2d177: return fn_00c2d177;
case 0xc2d180: return fn_00c2d180;
case 0xc2d182: return fn_00c2d182;
case 0xc2d18a: return fn_00c2d18a;
case 0xc2d18e: return fn_00c2d18e;
case 0xc2d193: return fn_00c2d193;
case 0xc2d19a: return fn_00c2d19a;
case 0xc2d19f: return fn_00c2d19f;
case 0xc2d1aa: return fn_00c2d1aa;
case 0xc2d1ae: return fn_00c2d1ae;
case 0xc2d1b0: return fn_00c2d1b0;
case 0xc2d1ba: return fn_00c2d1ba;
case 0xc2d1be: return fn_00c2d1be;
case 0xc2d1c8: return fn_00c2d1c8;
case 0xc2d1d1: return fn_00c2d1d1;
case 0xc2d1d3: return fn_00c2d1d3;
case 0xc2d1db: return fn_00c2d1db;
case 0xc2d1ea: return fn_00c2d1ea;
case 0xc2d1f4: return fn_00c2d1f4;
case 0xc2d1f5: return fn_00c2d1f5;
case 0xc2d1ff: return fn_00c2d1ff;
case 0xc2d200: return fn_00c2d200;
case 0xc2d20a: return fn_00c2d20a;
case 0xc2d20b: return fn_00c2d20b;
case 0xc2d215: return fn_00c2d215;
case 0xc2d216: return fn_00c2d216;
case 0xc2d21d: return fn_00c2d21d;
case 0xc2d223: return fn_00c2d223;
case 0xc2d22a: return fn_00c2d22a;
case 0xc2d231: return fn_00c2d231;
case 0xc2d237: return fn_00c2d237;
case 0xc2d23d: return fn_00c2d23d;
case 0xc2d23e: return fn_00c2d23e;
case 0xc2d240: return fn_00c2d240;
case 0xc2d24d: return fn_00c2d24d;
case 0xc2d24e: return fn_00c2d24e;
case 0xc2d25e: return fn_00c2d25e;
case 0xc2d25f: return fn_00c2d25f;
case 0xc2d280: return fn_00c2d280;
case 0xc2d285: return fn_00c2d285;
case 0xc2d28d: return fn_00c2d28d;
case 0xc2d293: return fn_00c2d293;
case 0xc2d298: return fn_00c2d298;
case 0xc2d29e: return fn_00c2d29e;
case 0xc2d2a6: return fn_00c2d2a6;
case 0xc2d2ae: return fn_00c2d2ae;
case 0xc2d2b4: return fn_00c2d2b4;
case 0xc2d2ba: return fn_00c2d2ba;
case 0xc2d2c2: return fn_00c2d2c2;
case 0xc2d2ce: return fn_00c2d2ce;
case 0xc2d2da: return fn_00c2d2da;
case 0xc2d2dc: return fn_00c2d2dc;
case 0xc2d2e7: return fn_00c2d2e7;
case 0xc2d2f1: return fn_00c2d2f1;
case 0xc2d304: return fn_00c2d304;
case 0xc2d31f: return fn_00c2d31f;
case 0xc2d330: return fn_00c2d330;
case 0xc2d338: return fn_00c2d338;
case 0xc2d35b: return fn_00c2d35b;
case 0xc2d36a: return fn_00c2d36a;
case 0xc2d381: return fn_00c2d381;
case 0xc2d388: return fn_00c2d388;
case 0xc2d3f1: return fn_00c2d3f1;
case 0xc2d3f5: return fn_00c2d3f5;
case 0xc2d3f9: return fn_00c2d3f9;
case 0xc2d3fa: return fn_00c2d3fa;
case 0xc2d3fe: return fn_00c2d3fe;
case 0xc2d41e: return fn_00c2d41e;
case 0xc2d423: return fn_00c2d423;
case 0xc2d429: return fn_00c2d429;
case 0xc2d431: return fn_00c2d431;
case 0xc2d439: return fn_00c2d439;
case 0xc2d43e: return fn_00c2d43e;
case 0xc2d444: return fn_00c2d444;
case 0xc2d44a: return fn_00c2d44a;
case 0xc2d452: return fn_00c2d452;
case 0xc2d45e: return fn_00c2d45e;
case 0xc2d46a: return fn_00c2d46a;
case 0xc2d46c: return fn_00c2d46c;
case 0xc2d477: return fn_00c2d477;
case 0xc2d481: return fn_00c2d481;
case 0xc2d491: return fn_00c2d491;
case 0xc2d4aa: return fn_00c2d4aa;
case 0xc2d4b4: return fn_00c2d4b4;
case 0xc2d4bc: return fn_00c2d4bc;
case 0xc2d4c7: return fn_00c2d4c7;
case 0xc2d4d1: return fn_00c2d4d1;
case 0xc2d505: return fn_00c2d505;
case 0xc2d509: return fn_00c2d509;
case 0xc2d50d: return fn_00c2d50d;
case 0xc2d511: return fn_00c2d511;
case 0xc2d536: return fn_00c2d536;
case 0xc2d53e: return fn_00c2d53e;
case 0xc2d544: return fn_00c2d544;
case 0xc2d54d: return fn_00c2d54d;
case 0xc2d551: return fn_00c2d551;
case 0xc2d572: return fn_00c2d572;
case 0xc2d578: return fn_00c2d578;
case 0xc2d5c5: return fn_00c2d5c5;
case 0xc2d5cc: return fn_00c2d5cc;
case 0xc2d5ce: return fn_00c2d5ce;
case 0xc2d616: return fn_00c2d616;
case 0xc2d61d: return fn_00c2d61d;
case 0xc2d628: return fn_00c2d628;
case 0xc2d632: return fn_00c2d632;
case 0xc2d652: return fn_00c2d652;
case 0xc2d65e: return fn_00c2d65e;
case 0xc2d669: return fn_00c2d669;
case 0xc2d673: return fn_00c2d673;
case 0xc2d677: return fn_00c2d677;
case 0xc2d69d: return fn_00c2d69d;
case 0xc2d6a1: return fn_00c2d6a1;
case 0xc2d6a9: return fn_00c2d6a9;
case 0xc2d6ad: return fn_00c2d6ad;
case 0xc2d6d2: return fn_00c2d6d2;
case 0xc2d6d6: return fn_00c2d6d6;
case 0xc2d6e3: return fn_00c2d6e3;
case 0xc2d6ec: return fn_00c2d6ec;
case 0xc2d6f2: return fn_00c2d6f2;
case 0xc2d6f8: return fn_00c2d6f8;
case 0xc2d6fe: return fn_00c2d6fe;
case 0xc2d704: return fn_00c2d704;
case 0xc2d70a: return fn_00c2d70a;
case 0xc2d717: return fn_00c2d717;
case 0xc2d72a: return fn_00c2d72a;
case 0xc2d72f: return fn_00c2d72f;
case 0xc2d735: return fn_00c2d735;
case 0xc2d736: return fn_00c2d736;
case 0xc2d73b: return fn_00c2d73b;
case 0xc2d742: return fn_00c2d742;
case 0xc2d747: return fn_00c2d747;
case 0xc2d74d: return fn_00c2d74d;
case 0xc2d74e: return fn_00c2d74e;
case 0xc2d750: return fn_00c2d750;
case 0xc2d755: return fn_00c2d755;
case 0xc2d75b: return fn_00c2d75b;
case 0xc2d761: return fn_00c2d761;
case 0xc2d76d: return fn_00c2d76d;
case 0xc2d771: return fn_00c2d771;
case 0xc2d776: return fn_00c2d776;
case 0xc2d782: return fn_00c2d782;
case 0xc2d784: return fn_00c2d784;
case 0xc2d78d: return fn_00c2d78d;
case 0xc2d790: return fn_00c2d790;
case 0xc2d7a9: return fn_00c2d7a9;
case 0xc2d7b4: return fn_00c2d7b4;
case 0xc2d7b9: return fn_00c2d7b9;
case 0xc2d7be: return fn_00c2d7be;
case 0xc2d7ca: return fn_00c2d7ca;
case 0xc2d7de: return fn_00c2d7de;
case 0xc2d7e3: return fn_00c2d7e3;
case 0xc2d7ec: return fn_00c2d7ec;
case 0xc2d7ee: return fn_00c2d7ee;
case 0xc2d7fe: return fn_00c2d7fe;
case 0xc2d803: return fn_00c2d803;
case 0xc2d806: return fn_00c2d806;
case 0xc2d80c: return fn_00c2d80c;
case 0xc2d81d: return fn_00c2d81d;
case 0xc2d81e: return fn_00c2d81e;
case 0xc2d82a: return fn_00c2d82a;
case 0xc2d837: return fn_00c2d837;
case 0xc2d83b: return fn_00c2d83b;
case 0xc2d83f: return fn_00c2d83f;
case 0xc2d842: return fn_00c2d842;
case 0xc2d84e: return fn_00c2d84e;
case 0xc2d856: return fn_00c2d856;
case 0xc2d85d: return fn_00c2d85d;
case 0xc2d863: return fn_00c2d863;
case 0xc2d869: return fn_00c2d869;
case 0xc2d86f: return fn_00c2d86f;
case 0xc2d875: return fn_00c2d875;
case 0xc2d87b: return fn_00c2d87b;
case 0xc2d881: return fn_00c2d881;
case 0xc2d88a: return fn_00c2d88a;
case 0xc2d890: return fn_00c2d890;
case 0xc2d8a3: return fn_00c2d8a3;
case 0xc2d8a7: return fn_00c2d8a7;
case 0xc2d8b0: return fn_00c2d8b0;
case 0xc2d8b9: return fn_00c2d8b9;
case 0xc2d8bf: return fn_00c2d8bf;
case 0xc2d8c5: return fn_00c2d8c5;
case 0xc2d8cb: return fn_00c2d8cb;
case 0xc2d8d1: return fn_00c2d8d1;
case 0xc2d8d7: return fn_00c2d8d7;
case 0xc2d8dd: return fn_00c2d8dd;
case 0xc2d8e3: return fn_00c2d8e3;
case 0xc2d8e9: return fn_00c2d8e9;
case 0xc2d8ef: return fn_00c2d8ef;
case 0xc2d8f5: return fn_00c2d8f5;
case 0xc2d8fb: return fn_00c2d8fb;
case 0xc2d901: return fn_00c2d901;
case 0xc2d907: return fn_00c2d907;
case 0xc2d913: return fn_00c2d913;
case 0xc2d919: return fn_00c2d919;
case 0xc2d91f: return fn_00c2d91f;
case 0xc2d925: return fn_00c2d925;
case 0xc2d92b: return fn_00c2d92b;
case 0xc2d931: return fn_00c2d931;
case 0xc2d937: return fn_00c2d937;
case 0xc2d93d: return fn_00c2d93d;
case 0xc2d943: return fn_00c2d943;
case 0xc2d949: return fn_00c2d949;
case 0xc2d958: return fn_00c2d958;
case 0xc2d95f: return fn_00c2d95f;
case 0xc2d96a: return fn_00c2d96a;
case 0xc2d976: return fn_00c2d976;
case 0xc2d97e: return fn_00c2d97e;
case 0xc2d986: return fn_00c2d986;
case 0xc2d992: return fn_00c2d992;
case 0xc2d9a2: return fn_00c2d9a2;
case 0xc2d9ac: return fn_00c2d9ac;
case 0xc2d9ad: return fn_00c2d9ad;
case 0xc2d9af: return fn_00c2d9af;
case 0xc2d9b5: return fn_00c2d9b5;
case 0xc2d9bb: return fn_00c2d9bb;
case 0xc2d9c1: return fn_00c2d9c1;
case 0xc2d9c7: return fn_00c2d9c7;
case 0xc2d9ce: return fn_00c2d9ce;
case 0xc2d9d7: return fn_00c2d9d7;
case 0xc2d9e1: return fn_00c2d9e1;
case 0xc2d9e7: return fn_00c2d9e7;
case 0xc2d9ef: return fn_00c2d9ef;
case 0xc2d9fb: return fn_00c2d9fb;
case 0xc2da0d: return fn_00c2da0d;
case 0xc2da29: return fn_00c2da29;
case 0xc2da3b: return fn_00c2da3b;
case 0xc2da50: return fn_00c2da50;
case 0xc2da62: return fn_00c2da62;
case 0xc2da74: return fn_00c2da74;
case 0xc2da86: return fn_00c2da86;
case 0xc2da98: return fn_00c2da98;
case 0xc2daa0: return fn_00c2daa0;
case 0xc2dab2: return fn_00c2dab2;
case 0xc2daba: return fn_00c2daba;
case 0xc2dacc: return fn_00c2dacc;
case 0xc2dad4: return fn_00c2dad4;
case 0xc2dae6: return fn_00c2dae6;
case 0xc2daee: return fn_00c2daee;
case 0xc2dafd: return fn_00c2dafd;
case 0xc2db08: return fn_00c2db08;
case 0xc2db1a: return fn_00c2db1a;
case 0xc2db2c: return fn_00c2db2c;
case 0xc2db3e: return fn_00c2db3e;
case 0xc2db46: return fn_00c2db46;
case 0xc2db48: return fn_00c2db48;
case 0xc2db5a: return fn_00c2db5a;
case 0xc2db6c: return fn_00c2db6c;
case 0xc2db74: return fn_00c2db74;
case 0xc2db83: return fn_00c2db83;
case 0xc2db8e: return fn_00c2db8e;
case 0xc2dba0: return fn_00c2dba0;
case 0xc2dbb2: return fn_00c2dbb2;
case 0xc2dbba: return fn_00c2dbba;
case 0xc2dbc9: return fn_00c2dbc9;
case 0xc2dbd4: return fn_00c2dbd4;
case 0xc2dbdc: return fn_00c2dbdc;
case 0xc2dbeb: return fn_00c2dbeb;
case 0xc2dbf6: return fn_00c2dbf6;
case 0xc2dbfe: return fn_00c2dbfe;
case 0xc2dc0d: return fn_00c2dc0d;
case 0xc2dc18: return fn_00c2dc18;
case 0xc2dc20: return fn_00c2dc20;
case 0xc2dc2f: return fn_00c2dc2f;
case 0xc2dc3a: return fn_00c2dc3a;
case 0xc2dc77: return fn_00c2dc77;
case 0xc2dc7f: return fn_00c2dc7f;
case 0xc2dc94: return fn_00c2dc94;
case 0xc2dca6: return fn_00c2dca6;
case 0xc2dcb8: return fn_00c2dcb8;
case 0xc2dcca: return fn_00c2dcca;
case 0xc2dcdc: return fn_00c2dcdc;
case 0xc2dcee: return fn_00c2dcee;
case 0xc2dd00: return fn_00c2dd00;
case 0xc2dd1c: return fn_00c2dd1c;
case 0xc2dd24: return fn_00c2dd24;
case 0xc2dd36: return fn_00c2dd36;
case 0xc2dd3e: return fn_00c2dd3e;
case 0xc2dd50: return fn_00c2dd50;
case 0xc2dd58: return fn_00c2dd58;
case 0xc2dd6a: return fn_00c2dd6a;
case 0xc2dd72: return fn_00c2dd72;
case 0xc2dd84: return fn_00c2dd84;
case 0xc2dd8c: return fn_00c2dd8c;
case 0xc2dd9e: return fn_00c2dd9e;
case 0xc2dda6: return fn_00c2dda6;
case 0xc2ddb8: return fn_00c2ddb8;
case 0xc2ddc0: return fn_00c2ddc0;
case 0xc2ddd2: return fn_00c2ddd2;
case 0xc2ddda: return fn_00c2ddda;
case 0xc2ddec: return fn_00c2ddec;
case 0xc2ddf4: return fn_00c2ddf4;
case 0xc2de06: return fn_00c2de06;
case 0xc2de0e: return fn_00c2de0e;
case 0xc2de20: return fn_00c2de20;
case 0xc2de28: return fn_00c2de28;
case 0xc2de3a: return fn_00c2de3a;
case 0xc2de4c: return fn_00c2de4c;
case 0xc2de5e: return fn_00c2de5e;
case 0xc2de66: return fn_00c2de66;
case 0xc2de78: return fn_00c2de78;
case 0xc2de80: return fn_00c2de80;
case 0xc2de92: return fn_00c2de92;
case 0xc2de9a: return fn_00c2de9a;
case 0xc2deac: return fn_00c2deac;
case 0xc2deb4: return fn_00c2deb4;
case 0xc2dec6: return fn_00c2dec6;
case 0xc2dece: return fn_00c2dece;
case 0xc2dee0: return fn_00c2dee0;
case 0xc2dee8: return fn_00c2dee8;
case 0xc2defa: return fn_00c2defa;
case 0xc2df02: return fn_00c2df02;
case 0xc2df14: return fn_00c2df14;
case 0xc2df1c: return fn_00c2df1c;
case 0xc2df2e: return fn_00c2df2e;
case 0xc2df36: return fn_00c2df36;
case 0xc2df48: return fn_00c2df48;
case 0xc2df50: return fn_00c2df50;
case 0xc2df62: return fn_00c2df62;
case 0xc2df6a: return fn_00c2df6a;
case 0xc2df7c: return fn_00c2df7c;
case 0xc2df8e: return fn_00c2df8e;
case 0xc2df96: return fn_00c2df96;
case 0xc2dfa8: return fn_00c2dfa8;
case 0xc2dfb0: return fn_00c2dfb0;
case 0xc2dfc2: return fn_00c2dfc2;
case 0xc2dfca: return fn_00c2dfca;
case 0xc2dfdc: return fn_00c2dfdc;
case 0xc2dfe4: return fn_00c2dfe4;
case 0xc2dff6: return fn_00c2dff6;
case 0xc2dffe: return fn_00c2dffe;
case 0xc2e010: return fn_00c2e010;
case 0xc2e018: return fn_00c2e018;
case 0xc2e02a: return fn_00c2e02a;
case 0xc2e032: return fn_00c2e032;
case 0xc2e044: return fn_00c2e044;
case 0xc2e04c: return fn_00c2e04c;
case 0xc2e05e: return fn_00c2e05e;
case 0xc2e066: return fn_00c2e066;
case 0xc2e078: return fn_00c2e078;
case 0xc2e080: return fn_00c2e080;
case 0xc2e092: return fn_00c2e092;
case 0xc2e09a: return fn_00c2e09a;
case 0xc2e0ac: return fn_00c2e0ac;
case 0xc2e0b4: return fn_00c2e0b4;
case 0xc2e0c3: return fn_00c2e0c3;
case 0xc2e0ce: return fn_00c2e0ce;
case 0xc2e0d6: return fn_00c2e0d6;
case 0xc2e0e5: return fn_00c2e0e5;
case 0xc2e0f0: return fn_00c2e0f0;
case 0xc2e0f8: return fn_00c2e0f8;
case 0xc2e107: return fn_00c2e107;
case 0xc2e108: return fn_00c2e108;
case 0xc2e11d: return fn_00c2e11d;
case 0xc2e125: return fn_00c2e125;
case 0xc2e134: return fn_00c2e134;
case 0xc2e135: return fn_00c2e135;
case 0xc2e14a: return fn_00c2e14a;
case 0xc2e152: return fn_00c2e152;
case 0xc2e161: return fn_00c2e161;
case 0xc2e162: return fn_00c2e162;
case 0xc2e177: return fn_00c2e177;
case 0xc2e18c: return fn_00c2e18c;
case 0xc2e1a1: return fn_00c2e1a1;
case 0xc2e1b6: return fn_00c2e1b6;
case 0xc2e1cb: return fn_00c2e1cb;
case 0xc2e1e0: return fn_00c2e1e0;
case 0xc2e1f5: return fn_00c2e1f5;
case 0xc2e20a: return fn_00c2e20a;
case 0xc2e21f: return fn_00c2e21f;
case 0xc2e234: return fn_00c2e234;
case 0xc2e23c: return fn_00c2e23c;
case 0xc2e24e: return fn_00c2e24e;
case 0xc2e260: return fn_00c2e260;
case 0xc2e268: return fn_00c2e268;
case 0xc2e27a: return fn_00c2e27a;
case 0xc2e28c: return fn_00c2e28c;
case 0xc2e294: return fn_00c2e294;
case 0xc2e2a6: return fn_00c2e2a6;
case 0xc2e2b8: return fn_00c2e2b8;
case 0xc2e2ca: return fn_00c2e2ca;
case 0xc2e2d2: return fn_00c2e2d2;
case 0xc2e2e4: return fn_00c2e2e4;
case 0xc2e2ec: return fn_00c2e2ec;
case 0xc2e2fe: return fn_00c2e2fe;
case 0xc2e306: return fn_00c2e306;
case 0xc2e318: return fn_00c2e318;
case 0xc2e320: return fn_00c2e320;
case 0xc2e332: return fn_00c2e332;
case 0xc2e33a: return fn_00c2e33a;
case 0xc2e34c: return fn_00c2e34c;
case 0xc2e354: return fn_00c2e354;
case 0xc2e366: return fn_00c2e366;
case 0xc2e36e: return fn_00c2e36e;
case 0xc2e380: return fn_00c2e380;
case 0xc2e388: return fn_00c2e388;
case 0xc2e39a: return fn_00c2e39a;
case 0xc2e3a2: return fn_00c2e3a2;
case 0xc2e3b4: return fn_00c2e3b4;
case 0xc2e3bc: return fn_00c2e3bc;
case 0xc2e3ce: return fn_00c2e3ce;
case 0xc2e3d6: return fn_00c2e3d6;
case 0xc2e3e8: return fn_00c2e3e8;
case 0xc2e3f0: return fn_00c2e3f0;
case 0xc2e402: return fn_00c2e402;
case 0xc2e40a: return fn_00c2e40a;
case 0xc2e41c: return fn_00c2e41c;
case 0xc2e42e: return fn_00c2e42e;
case 0xc2e440: return fn_00c2e440;
case 0xc2e452: return fn_00c2e452;
case 0xc2e464: return fn_00c2e464;
case 0xc2e476: return fn_00c2e476;
case 0xc2e488: return fn_00c2e488;
case 0xc2e49a: return fn_00c2e49a;
case 0xc2e4ac: return fn_00c2e4ac;
case 0xc2e4be: return fn_00c2e4be;
case 0xc2e4d0: return fn_00c2e4d0;
case 0xc2e4d8: return fn_00c2e4d8;
case 0xc2e4ea: return fn_00c2e4ea;
case 0xc2e4f2: return fn_00c2e4f2;
case 0xc2e504: return fn_00c2e504;
case 0xc2e50c: return fn_00c2e50c;
case 0xc2e51e: return fn_00c2e51e;
case 0xc2e526: return fn_00c2e526;
case 0xc2e538: return fn_00c2e538;
case 0xc2e540: return fn_00c2e540;
case 0xc2e552: return fn_00c2e552;
case 0xc2e55a: return fn_00c2e55a;
case 0xc2e56c: return fn_00c2e56c;
case 0xc2e574: return fn_00c2e574;
case 0xc2e586: return fn_00c2e586;
case 0xc2e58e: return fn_00c2e58e;
case 0xc2e5a0: return fn_00c2e5a0;
case 0xc2e5a8: return fn_00c2e5a8;
case 0xc2e5ba: return fn_00c2e5ba;
case 0xc2e5c2: return fn_00c2e5c2;
case 0xc2e5d4: return fn_00c2e5d4;
case 0xc2e5dc: return fn_00c2e5dc;
case 0xc2e5ee: return fn_00c2e5ee;
case 0xc2e5f6: return fn_00c2e5f6;
case 0xc2e608: return fn_00c2e608;
case 0xc2e610: return fn_00c2e610;
case 0xc2e622: return fn_00c2e622;
case 0xc2e634: return fn_00c2e634;
case 0xc2e646: return fn_00c2e646;
case 0xc2e658: return fn_00c2e658;
case 0xc2e66a: return fn_00c2e66a;
case 0xc2e67c: return fn_00c2e67c;
case 0xc2e68e: return fn_00c2e68e;
case 0xc2e6a0: return fn_00c2e6a0;
case 0xc2e6b2: return fn_00c2e6b2;
case 0xc2e6c4: return fn_00c2e6c4;
case 0xc2e6d6: return fn_00c2e6d6;
case 0xc2e6de: return fn_00c2e6de;
case 0xc2e6f0: return fn_00c2e6f0;
case 0xc2e6f8: return fn_00c2e6f8;
case 0xc2e70a: return fn_00c2e70a;
case 0xc2e712: return fn_00c2e712;
case 0xc2e724: return fn_00c2e724;
case 0xc2e72c: return fn_00c2e72c;
case 0xc2e73e: return fn_00c2e73e;
case 0xc2e746: return fn_00c2e746;
case 0xc2e758: return fn_00c2e758;
case 0xc2e760: return fn_00c2e760;
case 0xc2e772: return fn_00c2e772;
case 0xc2e77a: return fn_00c2e77a;
case 0xc2e78c: return fn_00c2e78c;
case 0xc2e794: return fn_00c2e794;
case 0xc2e7a6: return fn_00c2e7a6;
case 0xc2e7ae: return fn_00c2e7ae;
case 0xc2e7c0: return fn_00c2e7c0;
case 0xc2e7c8: return fn_00c2e7c8;
case 0xc2e7da: return fn_00c2e7da;
case 0xc2e7e2: return fn_00c2e7e2;
case 0xc2e7f4: return fn_00c2e7f4;
case 0xc2e7fc: return fn_00c2e7fc;
case 0xc2e80e: return fn_00c2e80e;
case 0xc2e816: return fn_00c2e816;
case 0xc2e828: return fn_00c2e828;
case 0xc2e83a: return fn_00c2e83a;
case 0xc2e84c: return fn_00c2e84c;
case 0xc2e85e: return fn_00c2e85e;
case 0xc2e870: return fn_00c2e870;
case 0xc2e882: return fn_00c2e882;
case 0xc2e894: return fn_00c2e894;
case 0xc2e8a6: return fn_00c2e8a6;
case 0xc2e8b8: return fn_00c2e8b8;
case 0xc2e8ca: return fn_00c2e8ca;
case 0xc2e8dc: return fn_00c2e8dc;
case 0xc2e8ee: return fn_00c2e8ee;
case 0xc2e900: return fn_00c2e900;
case 0xc2e908: return fn_00c2e908;
case 0xc2e917: return fn_00c2e917;
case 0xc2e918: return fn_00c2e918;
case 0xc2e92d: return fn_00c2e92d;
case 0xc2e935: return fn_00c2e935;
case 0xc2e944: return fn_00c2e944;
case 0xc2e945: return fn_00c2e945;
case 0xc2e95a: return fn_00c2e95a;
case 0xc2e962: return fn_00c2e962;
case 0xc2e971: return fn_00c2e971;
case 0xc2e972: return fn_00c2e972;
case 0xc2e987: return fn_00c2e987;
case 0xc2e98f: return fn_00c2e98f;
case 0xc2e99e: return fn_00c2e99e;
case 0xc2e99f: return fn_00c2e99f;
case 0xc2e9b4: return fn_00c2e9b4;
case 0xc2e9bc: return fn_00c2e9bc;
case 0xc2e9cb: return fn_00c2e9cb;
case 0xc2e9cc: return fn_00c2e9cc;
case 0xc2e9e1: return fn_00c2e9e1;
case 0xc2e9e9: return fn_00c2e9e9;
case 0xc2e9f8: return fn_00c2e9f8;
case 0xc2e9f9: return fn_00c2e9f9;
case 0xc2ea0e: return fn_00c2ea0e;
case 0xc2ea16: return fn_00c2ea16;
case 0xc2ea25: return fn_00c2ea25;
case 0xc2ea26: return fn_00c2ea26;
case 0xc2ea3b: return fn_00c2ea3b;
case 0xc2ea43: return fn_00c2ea43;
case 0xc2ea52: return fn_00c2ea52;
case 0xc2ea53: return fn_00c2ea53;
case 0xc2ea68: return fn_00c2ea68;
case 0xc2ea70: return fn_00c2ea70;
case 0xc2ea7f: return fn_00c2ea7f;
case 0xc2ea80: return fn_00c2ea80;
case 0xc2ea95: return fn_00c2ea95;
case 0xc2eaa7: return fn_00c2eaa7;
case 0xc2eab9: return fn_00c2eab9;
case 0xc2eac1: return fn_00c2eac1;
case 0xc2ead3: return fn_00c2ead3;
case 0xc2eadb: return fn_00c2eadb;
case 0xc2eaed: return fn_00c2eaed;
case 0xc2eaf5: return fn_00c2eaf5;
case 0xc2eb07: return fn_00c2eb07;
case 0xc2eb0f: return fn_00c2eb0f;
case 0xc2eb17: return fn_00c2eb17;
case 0xc2eb1f: return fn_00c2eb1f;
case 0xc2eb31: return fn_00c2eb31;
case 0xc2eb39: return fn_00c2eb39;
case 0xc2eb4b: return fn_00c2eb4b;
case 0xc2eb53: return fn_00c2eb53;
case 0xc2eb65: return fn_00c2eb65;
case 0xc2eb6d: return fn_00c2eb6d;
case 0xc2eb75: return fn_00c2eb75;
case 0xc2eb87: return fn_00c2eb87;
case 0xc2eb8f: return fn_00c2eb8f;
case 0xc2eb97: return fn_00c2eb97;
case 0xc2eb9f: return fn_00c2eb9f;
case 0xc2ebb1: return fn_00c2ebb1;
case 0xc2ebb9: return fn_00c2ebb9;
case 0xc2ebc1: return fn_00c2ebc1;
case 0xc2ebd3: return fn_00c2ebd3;
case 0xc2ebdb: return fn_00c2ebdb;
case 0xc2ebe3: return fn_00c2ebe3;
case 0xc2ebf5: return fn_00c2ebf5;
case 0xc2ec07: return fn_00c2ec07;
case 0xc2ec19: return fn_00c2ec19;
case 0xc2ec2b: return fn_00c2ec2b;
case 0xc2ec33: return fn_00c2ec33;
case 0xc2ec3e: return fn_00c2ec3e;
case 0xc2ec46: return fn_00c2ec46;
case 0xc2ec58: return fn_00c2ec58;
case 0xc2ec60: return fn_00c2ec60;
case 0xc2ec6b: return fn_00c2ec6b;
case 0xc2ec73: return fn_00c2ec73;
case 0xc2ec85: return fn_00c2ec85;
case 0xc2ec8d: return fn_00c2ec8d;
case 0xc2ec98: return fn_00c2ec98;
case 0xc2eca0: return fn_00c2eca0;
case 0xc2ecb2: return fn_00c2ecb2;
case 0xc2ecba: return fn_00c2ecba;
case 0xc2ecc5: return fn_00c2ecc5;
case 0xc2eccd: return fn_00c2eccd;
case 0xc2ecdf: return fn_00c2ecdf;
case 0xc2ece7: return fn_00c2ece7;
case 0xc2ecf2: return fn_00c2ecf2;
case 0xc2ecfa: return fn_00c2ecfa;
case 0xc2ed0c: return fn_00c2ed0c;
case 0xc2ed14: return fn_00c2ed14;
case 0xc2ed1f: return fn_00c2ed1f;
case 0xc2ed27: return fn_00c2ed27;
case 0xc2ed39: return fn_00c2ed39;
case 0xc2ed41: return fn_00c2ed41;
case 0xc2ed49: return fn_00c2ed49;
case 0xc2ed51: return fn_00c2ed51;
case 0xc2ed59: return fn_00c2ed59;
case 0xc2ed6b: return fn_00c2ed6b;
case 0xc2ed73: return fn_00c2ed73;
case 0xc2ed7b: return fn_00c2ed7b;
case 0xc2ed83: return fn_00c2ed83;
case 0xc2ed8b: return fn_00c2ed8b;
case 0xc2ed9d: return fn_00c2ed9d;
case 0xc2edaf: return fn_00c2edaf;
case 0xc2edba: return fn_00c2edba;
case 0xc2edc5: return fn_00c2edc5;
case 0xc2edcd: return fn_00c2edcd;
case 0xc2edd5: return fn_00c2edd5;
case 0xc2ede0: return fn_00c2ede0;
case 0xc2ede8: return fn_00c2ede8;
case 0xc2edf3: return fn_00c2edf3;
case 0xc2ee05: return fn_00c2ee05;
case 0xc2ee06: return fn_00c2ee06;
case 0xc2ee11: return fn_00c2ee11;
case 0xc2ee23: return fn_00c2ee23;
case 0xc2ee24: return fn_00c2ee24;
case 0xc2ee2f: return fn_00c2ee2f;
case 0xc2ee3a: return fn_00c2ee3a;
case 0xc2ee4c: return fn_00c2ee4c;
case 0xc2ee4d: return fn_00c2ee4d;
case 0xc2ee58: return fn_00c2ee58;
case 0xc2ee6a: return fn_00c2ee6a;
case 0xc2ee6b: return fn_00c2ee6b;
case 0xc2ee76: return fn_00c2ee76;
case 0xc2ee7e: return fn_00c2ee7e;
case 0xc2ee93: return fn_00c2ee93;
case 0xc2ee9b: return fn_00c2ee9b;
case 0xc2eea3: return fn_00c2eea3;
case 0xc2eeab: return fn_00c2eeab;
case 0xc2eeb3: return fn_00c2eeb3;
case 0xc2eebb: return fn_00c2eebb;
case 0xc2eec6: return fn_00c2eec6;
case 0xc2eed1: return fn_00c2eed1;
case 0xc2eed9: return fn_00c2eed9;
case 0xc2eeee: return fn_00c2eeee;
case 0xc2eef9: return fn_00c2eef9;
case 0xc2ef04: return fn_00c2ef04;
case 0xc2ef0c: return fn_00c2ef0c;
case 0xc2ef14: return fn_00c2ef14;
case 0xc2ef1f: return fn_00c2ef1f;
case 0xc2ef27: return fn_00c2ef27;
case 0xc2ef32: return fn_00c2ef32;
case 0xc2ef44: return fn_00c2ef44;
case 0xc2ef45: return fn_00c2ef45;
case 0xc2ef50: return fn_00c2ef50;
case 0xc2ef62: return fn_00c2ef62;
case 0xc2ef63: return fn_00c2ef63;
case 0xc2ef6e: return fn_00c2ef6e;
case 0xc2ef79: return fn_00c2ef79;
case 0xc2ef8b: return fn_00c2ef8b;
case 0xc2ef8c: return fn_00c2ef8c;
case 0xc2ef97: return fn_00c2ef97;
case 0xc2efa9: return fn_00c2efa9;
case 0xc2efaa: return fn_00c2efaa;
case 0xc2efb5: return fn_00c2efb5;
case 0xc2efbd: return fn_00c2efbd;
case 0xc2efd2: return fn_00c2efd2;
case 0xc2efda: return fn_00c2efda;
case 0xc2efe2: return fn_00c2efe2;
case 0xc2efea: return fn_00c2efea;
case 0xc2eff2: return fn_00c2eff2;
case 0xc2effa: return fn_00c2effa;
case 0xc2f005: return fn_00c2f005;
case 0xc2f010: return fn_00c2f010;
case 0xc2f018: return fn_00c2f018;
case 0xc2f041: return fn_00c2f041;
case 0xc2f053: return fn_00c2f053;
case 0xc2f065: return fn_00c2f065;
case 0xc2f077: return fn_00c2f077;
case 0xc2f089: return fn_00c2f089;
case 0xc2f091: return fn_00c2f091;
case 0xc2f0a0: return fn_00c2f0a0;
case 0xc2f0a1: return fn_00c2f0a1;
case 0xc2f0b6: return fn_00c2f0b6;
case 0xc2f0be: return fn_00c2f0be;
case 0xc2f0cd: return fn_00c2f0cd;
case 0xc2f0ce: return fn_00c2f0ce;
case 0xc2f0d9: return fn_00c2f0d9;
case 0xc2f0ee: return fn_00c2f0ee;
case 0xc2f103: return fn_00c2f103;
case 0xc2f10b: return fn_00c2f10b;
case 0xc2f11a: return fn_00c2f11a;
case 0xc2f11b: return fn_00c2f11b;
case 0xc2f126: return fn_00c2f126;
case 0xc2f13b: return fn_00c2f13b;
case 0xc2f143: return fn_00c2f143;
case 0xc2f152: return fn_00c2f152;
case 0xc2f153: return fn_00c2f153;
case 0xc2f168: return fn_00c2f168;
case 0xc2f17d: return fn_00c2f17d;
case 0xc2f185: return fn_00c2f185;
case 0xc2f194: return fn_00c2f194;
case 0xc2f195: return fn_00c2f195;
case 0xc2f1a0: return fn_00c2f1a0;
case 0xc2f1b5: return fn_00c2f1b5;
case 0xc2f1bd: return fn_00c2f1bd;
case 0xc2f1cc: return fn_00c2f1cc;
case 0xc2f1cd: return fn_00c2f1cd;
case 0xc2f1e2: return fn_00c2f1e2;
case 0xc2f1f7: return fn_00c2f1f7;
case 0xc2f1ff: return fn_00c2f1ff;
case 0xc2f20e: return fn_00c2f20e;
case 0xc2f20f: return fn_00c2f20f;
case 0xc2f21a: return fn_00c2f21a;
case 0xc2f22f: return fn_00c2f22f;
case 0xc2f237: return fn_00c2f237;
case 0xc2f246: return fn_00c2f246;
case 0xc2f247: return fn_00c2f247;
case 0xc2f25c: return fn_00c2f25c;
case 0xc2f271: return fn_00c2f271;
case 0xc2f279: return fn_00c2f279;
case 0xc2f288: return fn_00c2f288;
case 0xc2f289: return fn_00c2f289;
case 0xc2f294: return fn_00c2f294;
case 0xc2f2a9: return fn_00c2f2a9;
case 0xc2f2b1: return fn_00c2f2b1;
case 0xc2f2c0: return fn_00c2f2c0;
case 0xc2f2c1: return fn_00c2f2c1;
case 0xc2f2d6: return fn_00c2f2d6;
case 0xc2f2eb: return fn_00c2f2eb;
case 0xc2f2f3: return fn_00c2f2f3;
case 0xc2f302: return fn_00c2f302;
case 0xc2f303: return fn_00c2f303;
case 0xc2f318: return fn_00c2f318;
case 0xc2f320: return fn_00c2f320;
case 0xc2f32f: return fn_00c2f32f;
case 0xc2f330: return fn_00c2f330;
case 0xc2f33b: return fn_00c2f33b;
case 0xc2f350: return fn_00c2f350;
case 0xc2f365: return fn_00c2f365;
case 0xc2f36d: return fn_00c2f36d;
case 0xc2f37c: return fn_00c2f37c;
case 0xc2f37d: return fn_00c2f37d;
case 0xc2f392: return fn_00c2f392;
case 0xc2f39a: return fn_00c2f39a;
case 0xc2f3a9: return fn_00c2f3a9;
case 0xc2f3aa: return fn_00c2f3aa;
case 0xc2f3b5: return fn_00c2f3b5;
case 0xc2f3ca: return fn_00c2f3ca;
case 0xc2f3df: return fn_00c2f3df;
case 0xc2f3e7: return fn_00c2f3e7;
case 0xc2f3f6: return fn_00c2f3f6;
case 0xc2f3f7: return fn_00c2f3f7;
case 0xc2f40c: return fn_00c2f40c;
case 0xc2f414: return fn_00c2f414;
case 0xc2f423: return fn_00c2f423;
case 0xc2f424: return fn_00c2f424;
case 0xc2f42f: return fn_00c2f42f;
case 0xc2f444: return fn_00c2f444;
case 0xc2f459: return fn_00c2f459;
case 0xc2f461: return fn_00c2f461;
case 0xc2f470: return fn_00c2f470;
case 0xc2f471: return fn_00c2f471;
case 0xc2f486: return fn_00c2f486;
case 0xc2f48e: return fn_00c2f48e;
case 0xc2f49d: return fn_00c2f49d;
case 0xc2f49e: return fn_00c2f49e;
case 0xc2f4a9: return fn_00c2f4a9;
case 0xc2f4be: return fn_00c2f4be;
case 0xc2f4d3: return fn_00c2f4d3;
case 0xc2f4db: return fn_00c2f4db;
case 0xc2f4ed: return fn_00c2f4ed;
case 0xc2f4f5: return fn_00c2f4f5;
case 0xc2f507: return fn_00c2f507;
case 0xc2f50f: return fn_00c2f50f;
case 0xc2f524: return fn_00c2f524;
case 0xc2f52c: return fn_00c2f52c;
case 0xc2f538: return fn_00c2f538;
case 0xc2f54a: return fn_00c2f54a;
case 0xc2f552: return fn_00c2f552;
case 0xc2f55a: return fn_00c2f55a;
case 0xc2f562: return fn_00c2f562;
case 0xc2f56e: return fn_00c2f56e;
case 0xc2f579: return fn_00c2f579;
case 0xc2f58c: return fn_00c2f58c;
case 0xc2f594: return fn_00c2f594;
case 0xc2f596: return fn_00c2f596;
case 0xc2f5a8: return fn_00c2f5a8;
case 0xc2f5b0: return fn_00c2f5b0;
case 0xc2f5bb: return fn_00c2f5bb;
case 0xc2f5c6: return fn_00c2f5c6;
case 0xc2f5d8: return fn_00c2f5d8;
case 0xc2f5e0: return fn_00c2f5e0;
case 0xc2f5eb: return fn_00c2f5eb;
case 0xc2f5f6: return fn_00c2f5f6;
case 0xc2f601: return fn_00c2f601;
case 0xc2f616: return fn_00c2f616;
case 0xc2f621: return fn_00c2f621;
case 0xc2f623: return fn_00c2f623;
case 0xc2f638: return fn_00c2f638;
case 0xc2f643: return fn_00c2f643;
case 0xc2f645: return fn_00c2f645;
case 0xc2f650: return fn_00c2f650;
case 0xc2f65b: return fn_00c2f65b;
case 0xc2f670: return fn_00c2f670;
case 0xc2f67b: return fn_00c2f67b;
case 0xc2f67d: return fn_00c2f67d;
case 0xc2f688: return fn_00c2f688;
case 0xc2f693: return fn_00c2f693;
case 0xc2f69e: return fn_00c2f69e;
case 0xc2f6b0: return fn_00c2f6b0;
case 0xc2f6b1: return fn_00c2f6b1;
case 0xc2f6c6: return fn_00c2f6c6;
case 0xc2f6ce: return fn_00c2f6ce;
case 0xc2f6da: return fn_00c2f6da;
case 0xc2f6ed: return fn_00c2f6ed;
case 0xc2f6ff: return fn_00c2f6ff;
case 0xc2f711: return fn_00c2f711;
case 0xc2f726: return fn_00c2f726;
case 0xc2f73b: return fn_00c2f73b;
case 0xc2f750: return fn_00c2f750;
case 0xc2f758: return fn_00c2f758;
case 0xc2f767: return fn_00c2f767;
case 0xc2f768: return fn_00c2f768;
case 0xc2f77d: return fn_00c2f77d;
case 0xc2f785: return fn_00c2f785;
case 0xc2f794: return fn_00c2f794;
case 0xc2f795: return fn_00c2f795;
case 0xc2f7aa: return fn_00c2f7aa;
case 0xc2f7b2: return fn_00c2f7b2;
case 0xc2f7bd: return fn_00c2f7bd;
case 0xc2f7cf: return fn_00c2f7cf;
case 0xc2f7d7: return fn_00c2f7d7;
case 0xc2f7e3: return fn_00c2f7e3;
case 0xc2f7e4: return fn_00c2f7e4;
case 0xc2f7ec: return fn_00c2f7ec;
case 0xc2f7f8: return fn_00c2f7f8;
case 0xc2f7f9: return fn_00c2f7f9;
case 0xc2f801: return fn_00c2f801;
case 0xc2f80d: return fn_00c2f80d;
case 0xc2f818: return fn_00c2f818;
case 0xc2f82a: return fn_00c2f82a;
case 0xc2f832: return fn_00c2f832;
case 0xc2f83d: return fn_00c2f83d;
case 0xc2f848: return fn_00c2f848;
case 0xc2f853: return fn_00c2f853;
case 0xc2f868: return fn_00c2f868;
case 0xc2f870: return fn_00c2f870;
case 0xc2f878: return fn_00c2f878;
case 0xc2f884: return fn_00c2f884;
case 0xc2f88c: return fn_00c2f88c;
case 0xc2f898: return fn_00c2f898;
case 0xc2f8aa: return fn_00c2f8aa;
case 0xc2f8b2: return fn_00c2f8b2;
case 0xc2f8ba: return fn_00c2f8ba;
case 0xc2f8cf: return fn_00c2f8cf;
case 0xc2f8e1: return fn_00c2f8e1;
case 0xc2f8e9: return fn_00c2f8e9;
case 0xc2f8eb: return fn_00c2f8eb;
case 0xc2f8f3: return fn_00c2f8f3;
case 0xc2f8f5: return fn_00c2f8f5;
case 0xc2f8fd: return fn_00c2f8fd;
case 0xc2f8ff: return fn_00c2f8ff;
case 0xc2f907: return fn_00c2f907;
case 0xc2f913: return fn_00c2f913;
case 0xc2f925: return fn_00c2f925;
case 0xc2f92d: return fn_00c2f92d;
case 0xc2f92f: return fn_00c2f92f;
case 0xc2f937: return fn_00c2f937;
case 0xc2f939: return fn_00c2f939;
case 0xc2f941: return fn_00c2f941;
case 0xc2f94d: return fn_00c2f94d;
case 0xc2f957: return fn_00c2f957;
case 0xc2f961: return fn_00c2f961;
case 0xc2f96b: return fn_00c2f96b;
case 0xc2f975: return fn_00c2f975;
case 0xc2f97f: return fn_00c2f97f;
case 0xc2f989: return fn_00c2f989;
case 0xc2f993: return fn_00c2f993;
case 0xc2f99d: return fn_00c2f99d;
case 0xc2f9a7: return fn_00c2f9a7;
case 0xc2f9b1: return fn_00c2f9b1;
case 0xc2f9bb: return fn_00c2f9bb;
default: return nullptr;}}
