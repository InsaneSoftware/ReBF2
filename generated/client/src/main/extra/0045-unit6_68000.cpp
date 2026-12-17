#include "x86.h"
#include "intrinsics.h"
void fn_06056899(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 06056899 LEA EAX,dword ptr [EBP + -0x54] */
    c->eip = 0x6056899u; recomp_jump(c, 0x605689cu); return;
}

void fn_0605689c(X86 *RECOMP_CTX c) {
    {   /* 0605689c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605689cu; recomp_jump(c, 0x605689du); return;
}

void fn_0605689d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0605689d MOV ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x605689du; recomp_jump(c, 0x60568a0u); return;
}

void fn_060568a0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[1] + c->r[3]);  /* 060568a0 LEA EDX,dword ptr [ECX + EBX*0x1] */
    c->eip = 0x60568a0u; recomp_jump(c, 0x60568a3u); return;
}

void fn_060568a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060568a3 MOV ECX,EBX */
    c->eip = 0x60568a3u; recomp_jump(c, 0x60568a5u); return;
}

void fn_060568a5(X86 *RECOMP_CTX c) {
    {   /* 060568a5 CALL 0x6051380 */
        c->r[4] -= 4; wr32(c->r[4], 0x60568aau);
        recomp_call(c, 0x6051380u);
    }
    c->eip = 0x60568a5u; recomp_jump(c, 0x60568aau); return;
}

void fn_060568aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 060568aa LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x60568aau; recomp_jump(c, 0x60568adu); return;
}

void fn_060568ad(X86 *RECOMP_CTX c) {
    {   /* 060568ad CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60568b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60568adu; recomp_jump(c, 0x60568b3u); return;
}

void fn_060568b3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 060568b3 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60568b3u; recomp_jump(c, 0x60568b6u); return;
}

void fn_060568b6(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 060568b6 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x60568b6u; recomp_jump(c, 0x60568bdu); return;
}

void fn_060568bd(X86 *RECOMP_CTX c) {
    {   /* 060568bd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60568bdu; recomp_jump(c, 0x60568beu); return;
}

void fn_060568be(X86 *RECOMP_CTX c) {
    {   /* 060568be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60568beu; recomp_jump(c, 0x60568bfu); return;
}

void fn_060568bf(X86 *RECOMP_CTX c) {
    {   /* 060568bf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60568bfu; recomp_jump(c, 0x60568c0u); return;
}

void fn_060568c0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060568c0 MOV ESP,EBP */
    c->eip = 0x60568c0u; recomp_jump(c, 0x60568c2u); return;
}

void fn_060568c2(X86 *RECOMP_CTX c) {
    {   /* 060568c2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60568c2u; recomp_jump(c, 0x60568c3u); return;
}

void fn_060568c3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060568c3 RET 0xc */
}

void fn_060568d0(X86 *RECOMP_CTX c) {
    {   /* 060568d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60568d0u; recomp_jump(c, 0x60568d1u); return;
}

void fn_060568d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060568d1 MOV EBP,ESP */
    c->eip = 0x60568d1u; recomp_jump(c, 0x60568d3u); return;
}

void fn_060568d3(X86 *RECOMP_CTX c) {
    {   /* 060568d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60568d3u; recomp_jump(c, 0x60568d4u); return;
}

void fn_060568d4(X86 *RECOMP_CTX c) {
    {   /* 060568d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60568d4u; recomp_jump(c, 0x60568d5u); return;
}

void fn_060568d5(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 060568d5 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x60568d5u; recomp_jump(c, 0x60568d8u); return;
}

void fn_060568d8(X86 *RECOMP_CTX c) {
    {   /* 060568d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60568d8u; recomp_jump(c, 0x60568d9u); return;
}

void fn_060568d9(X86 *RECOMP_CTX c) {
    {   /* 060568d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60568d9u; recomp_jump(c, 0x60568dau); return;
}

void fn_060568da(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060568da MOV EDI,ECX */
    c->eip = 0x60568dau; recomp_jump(c, 0x60568dcu); return;
}

void fn_060568dc(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 060568dc MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x60568dcu; recomp_jump(c, 0x60568dfu); return;
}

void fn_060568df(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060568df MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60568dfu; recomp_jump(c, 0x60568e2u); return;
}

void fn_060568e2(X86 *RECOMP_CTX c) {
    {   /* 060568e2 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x60568e2u; recomp_jump(c, 0x60568e6u); return;
}

void fn_060568e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 060568e6 MOV CL,0x1 */
    c->eip = 0x60568e6u; recomp_jump(c, 0x60568e8u); return;
}

void fn_060568e8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 060568e8 MOV byte ptr [EBP + -0x4],CL */
    c->eip = 0x60568e8u; recomp_jump(c, 0x60568ebu); return;
}

void fn_060568eb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60568ebu; recomp_jump(c, 0x605690cu); return; }  /* 060568eb JNE 0x605690c */
    c->eip = 0x60568ebu; recomp_jump(c, 0x60568edu); return;
}

void fn_060568ed(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060568ed MOV EDX,dword ptr [EBX] */
    c->eip = 0x60568edu; recomp_jump(c, 0x60568efu); return;
}

void fn_060568ef(X86 *RECOMP_CTX c) {
    ;  /* 060568ef NOP */
    c->eip = 0x60568efu; recomp_jump(c, 0x60568f0u); return;
}

void fn_060568f0(X86 *RECOMP_CTX c) {
    {   /* 060568f0 CMP EDX,dword ptr [EAX + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60568f0u; recomp_jump(c, 0x60568f3u); return;
}

void fn_060568f3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060568f3 MOV ESI,EAX */
    c->eip = 0x60568f3u; recomp_jump(c, 0x60568f5u); return;
}

void fn_060568f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 060568f5 SETL CL */
    c->eip = 0x60568f5u; recomp_jump(c, 0x60568f8u); return;
}

void fn_060568f8(X86 *RECOMP_CTX c) {
    {   /* 060568f8 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60568f8u; recomp_jump(c, 0x60568fau); return;
}

void fn_060568fa(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 060568fa MOV byte ptr [EBP + -0x4],CL */
    c->eip = 0x60568fau; recomp_jump(c, 0x60568fdu); return;
}

void fn_060568fd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60568fdu; recomp_jump(c, 0x6056903u); return; }  /* 060568fd JE 0x6056903 */
    c->eip = 0x60568fdu; recomp_jump(c, 0x60568ffu); return;
}

void fn_060568ff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060568ff MOV EAX,dword ptr [EAX] */
    c->eip = 0x60568ffu; recomp_jump(c, 0x6056901u); return;
}

void fn_06056901(X86 *RECOMP_CTX c) {
    c->eip = 0x6056901u; recomp_jump(c, 0x6056906u); return;  /* 06056901 JMP 0x6056906 */
}

void fn_06056903(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 06056903 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x6056903u; recomp_jump(c, 0x6056906u); return;
}

void fn_06056906(X86 *RECOMP_CTX c) {
    {   /* 06056906 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6056906u; recomp_jump(c, 0x605690au); return;
}

void fn_0605690a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605690au; recomp_jump(c, 0x60568f0u); return; }  /* 0605690a JE 0x60568f0 */
    c->eip = 0x605690au; recomp_jump(c, 0x605690cu); return;
}

void fn_0605690c(X86 *RECOMP_CTX c) {
    {   /* 0605690c TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605690cu; recomp_jump(c, 0x605690eu); return;
}

void fn_0605690e(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 0605690e MOV EDX,ESI */
    c->eip = 0x605690eu; recomp_jump(c, 0x6056910u); return;
}

void fn_06056910(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 06056910 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x6056910u; recomp_jump(c, 0x6056913u); return;
}

void fn_06056913(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056913u; recomp_jump(c, 0x6056947u); return; }  /* 06056913 JE 0x6056947 */
    c->eip = 0x6056913u; recomp_jump(c, 0x6056915u); return;
}

void fn_06056915(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06056915 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6056915u; recomp_jump(c, 0x6056918u); return;
}

void fn_06056918(X86 *RECOMP_CTX c) {
    {   /* 06056918 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x6056918u; recomp_jump(c, 0x605691au); return;
}

void fn_0605691a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 0605691a LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x605691au; recomp_jump(c, 0x605691du); return;
}

void fn_0605691d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605691du; recomp_jump(c, 0x605693fu); return; }  /* 0605691d JNE 0x605693f */
    c->eip = 0x605691du; recomp_jump(c, 0x605691fu); return;
}

void fn_0605691f(X86 *RECOMP_CTX c) {
    {   /* 0605691f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605691fu; recomp_jump(c, 0x6056920u); return;
}

void fn_06056920(X86 *RECOMP_CTX c) {
    {   /* 06056920 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056920u; recomp_jump(c, 0x6056921u); return;
}

void fn_06056921(X86 *RECOMP_CTX c) {
    {   /* 06056921 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056921u; recomp_jump(c, 0x6056923u); return;
}

void fn_06056923(X86 *RECOMP_CTX c) {
    {   /* 06056923 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056923u; recomp_jump(c, 0x6056924u); return;
}

void fn_06056924(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06056924 MOV ECX,EDI */
    c->eip = 0x6056924u; recomp_jump(c, 0x6056926u); return;
}

void fn_06056926(X86 *RECOMP_CTX c) {
    {   /* 06056926 CALL 0x60561a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605692bu);
        recomp_call(c, 0x60561a0u);
    }
    c->eip = 0x6056926u; recomp_jump(c, 0x605692bu); return;
}

void fn_0605692b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0605692b MOV EDX,dword ptr [EAX] */
    c->eip = 0x605692bu; recomp_jump(c, 0x605692du); return;
}

void fn_0605692d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0605692d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x605692du; recomp_jump(c, 0x6056930u); return;
}

void fn_06056930(X86 *RECOMP_CTX c) {
    {   /* 06056930 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056930u; recomp_jump(c, 0x6056931u); return;
}

void fn_06056931(X86 *RECOMP_CTX c) {
    {   /* 06056931 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056931u; recomp_jump(c, 0x6056932u); return;
}

void fn_06056932(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 06056932 MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x6056932u; recomp_jump(c, 0x6056936u); return;
}

void fn_06056936(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 06056936 MOV dword ptr [EAX],EDX */
    c->eip = 0x6056936u; recomp_jump(c, 0x6056938u); return;
}

void fn_06056938(X86 *RECOMP_CTX c) {
    {   /* 06056938 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056938u; recomp_jump(c, 0x6056939u); return;
}

void fn_06056939(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06056939 MOV ESP,EBP */
    c->eip = 0x6056939u; recomp_jump(c, 0x605693bu); return;
}

void fn_0605693b(X86 *RECOMP_CTX c) {
    {   /* 0605693b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605693bu; recomp_jump(c, 0x605693cu); return;
}

void fn_0605693c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0605693c RET 0x8 */
}

void fn_0605693f(X86 *RECOMP_CTX c) {
    {   /* 0605693f CALL 0x60512e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056944u);
        recomp_call(c, 0x60512e0u);
    }
    c->eip = 0x605693fu; recomp_jump(c, 0x6056944u); return;
}

void fn_06056944(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 06056944 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x6056944u; recomp_jump(c, 0x6056947u); return;
}

void fn_06056947(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 06056947 MOV EAX,dword ptr [EDX + 0xc] */
    c->eip = 0x6056947u; recomp_jump(c, 0x605694au); return;
}

void fn_0605694a(X86 *RECOMP_CTX c) {
    {   /* 0605694a CMP EAX,dword ptr [EBX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605694au; recomp_jump(c, 0x605694cu); return;
}

void fn_0605694c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x605694cu; recomp_jump(c, 0x6056973u); return; }  /* 0605694c JGE 0x6056973 */
    c->eip = 0x605694cu; recomp_jump(c, 0x605694eu); return;
}

void fn_0605694e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0605694e MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x605694eu; recomp_jump(c, 0x6056951u); return;
}

void fn_06056951(X86 *RECOMP_CTX c) {
    {   /* 06056951 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056951u; recomp_jump(c, 0x6056952u); return;
}

void fn_06056952(X86 *RECOMP_CTX c) {
    {   /* 06056952 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056952u; recomp_jump(c, 0x6056953u); return;
}

void fn_06056953(X86 *RECOMP_CTX c) {
    {   /* 06056953 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056953u; recomp_jump(c, 0x6056954u); return;
}

void fn_06056954(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xcu);  /* 06056954 LEA EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x6056954u; recomp_jump(c, 0x6056957u); return;
}

void fn_06056957(X86 *RECOMP_CTX c) {
    {   /* 06056957 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056957u; recomp_jump(c, 0x6056958u); return;
}

void fn_06056958(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06056958 MOV ECX,EDI */
    c->eip = 0x6056958u; recomp_jump(c, 0x605695au); return;
}

void fn_0605695a(X86 *RECOMP_CTX c) {
    {   /* 0605695a CALL 0x60561a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605695fu);
        recomp_call(c, 0x60561a0u);
    }
    c->eip = 0x605695au; recomp_jump(c, 0x605695fu); return;
}

void fn_0605695f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0605695f MOV ECX,dword ptr [EAX] */
    c->eip = 0x605695fu; recomp_jump(c, 0x6056961u); return;
}

void fn_06056961(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06056961 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6056961u; recomp_jump(c, 0x6056964u); return;
}

void fn_06056964(X86 *RECOMP_CTX c) {
    {   /* 06056964 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056964u; recomp_jump(c, 0x6056965u); return;
}

void fn_06056965(X86 *RECOMP_CTX c) {
    {   /* 06056965 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056965u; recomp_jump(c, 0x6056966u); return;
}

void fn_06056966(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 06056966 MOV dword ptr [EAX],ECX */
    c->eip = 0x6056966u; recomp_jump(c, 0x6056968u); return;
}

void fn_06056968(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 06056968 MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x6056968u; recomp_jump(c, 0x605696cu); return;
}

void fn_0605696c(X86 *RECOMP_CTX c) {
    {   /* 0605696c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605696cu; recomp_jump(c, 0x605696du); return;
}

void fn_0605696d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605696d MOV ESP,EBP */
    c->eip = 0x605696du; recomp_jump(c, 0x605696fu); return;
}

void fn_0605696f(X86 *RECOMP_CTX c) {
    {   /* 0605696f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605696fu; recomp_jump(c, 0x6056970u); return;
}

void fn_06056970(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 06056970 RET 0x8 */
}

void fn_06056973(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06056973 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6056973u; recomp_jump(c, 0x6056976u); return;
}

void fn_06056976(X86 *RECOMP_CTX c) {
    {   /* 06056976 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056976u; recomp_jump(c, 0x6056977u); return;
}

void fn_06056977(X86 *RECOMP_CTX c) {
    {   /* 06056977 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056977u; recomp_jump(c, 0x6056978u); return;
}

void fn_06056978(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x0u));  /* 06056978 MOV byte ptr [EAX + 0x4],0x0 */
    c->eip = 0x6056978u; recomp_jump(c, 0x605697cu); return;
}

void fn_0605697c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0605697c MOV dword ptr [EAX],EDX */
    c->eip = 0x605697cu; recomp_jump(c, 0x605697eu); return;
}

void fn_0605697e(X86 *RECOMP_CTX c) {
    {   /* 0605697e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605697eu; recomp_jump(c, 0x605697fu); return;
}

void fn_0605697f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605697f MOV ESP,EBP */
    c->eip = 0x605697fu; recomp_jump(c, 0x6056981u); return;
}

void fn_06056981(X86 *RECOMP_CTX c) {
    {   /* 06056981 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056981u; recomp_jump(c, 0x6056982u); return;
}

void fn_06056982(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 06056982 RET 0x8 */
}

void fn_06056990(X86 *RECOMP_CTX c) {
    {   /* 06056990 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056990u; recomp_jump(c, 0x6056991u); return;
}

void fn_06056991(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06056991 MOV EBP,ESP */
    c->eip = 0x6056991u; recomp_jump(c, 0x6056993u); return;
}

void fn_06056993(X86 *RECOMP_CTX c) {
    {   /* 06056993 SUB ESP,0x50 */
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
    c->eip = 0x6056993u; recomp_jump(c, 0x6056996u); return;
}

void fn_06056996(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 06056996 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x6056996u; recomp_jump(c, 0x6056999u); return;
}

void fn_06056999(X86 *RECOMP_CTX c) {
    {   /* 06056999 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6056999u; recomp_jump(c, 0x605699du); return;
}

void fn_0605699d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0605699d MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x605699du; recomp_jump(c, 0x60569a0u); return;
}

void fn_060569a0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60569a0u; recomp_jump(c, 0x60569e2u); return; }  /* 060569a0 JE 0x60569e2 */
    c->eip = 0x60569a0u; recomp_jump(c, 0x60569a2u); return;
}

void fn_060569a2(X86 *RECOMP_CTX c) {
    {   /* 060569a2 PUSH 0x60d8c68 */
        uint32_t v_ = 0x60d8c68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60569a2u; recomp_jump(c, 0x60569a7u); return;
}

void fn_060569a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060569a7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60569a7u; recomp_jump(c, 0x60569aau); return;
}

void fn_060569aa(X86 *RECOMP_CTX c) {
    {   /* 060569aa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60569b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60569aau; recomp_jump(c, 0x60569b0u); return;
}

void fn_060569b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060569b0 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60569b0u; recomp_jump(c, 0x60569b3u); return;
}

void fn_060569b3(X86 *RECOMP_CTX c) {
    {   /* 060569b3 CALL dword ptr [0x60d72f0] */
        uint32_t t_ = rd32(0x60d72f0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60569b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60569b3u; recomp_jump(c, 0x60569b9u); return;
}

void fn_060569b9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 060569b9 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x60569b9u; recomp_jump(c, 0x60569bcu); return;
}

void fn_060569bc(X86 *RECOMP_CTX c) {
    {   /* 060569bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60569bcu; recomp_jump(c, 0x60569bdu); return;
}

void fn_060569bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 060569bd LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x60569bdu; recomp_jump(c, 0x60569c0u); return;
}

void fn_060569c0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x60d7724u));  /* 060569c0 MOV dword ptr [EBP + -0x50],0x60d7724 */
    c->eip = 0x60569c0u; recomp_jump(c, 0x60569c7u); return;
}

void fn_060569c7(X86 *RECOMP_CTX c) {
    {   /* 060569c7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60569cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60569c7u; recomp_jump(c, 0x60569cdu); return;
}

void fn_060569cd(X86 *RECOMP_CTX c) {
    {   /* 060569cd PUSH 0x60e8840 */
        uint32_t v_ = 0x60e8840u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60569cdu; recomp_jump(c, 0x60569d2u); return;
}

void fn_060569d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060569d2 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60569d2u; recomp_jump(c, 0x60569d5u); return;
}

void fn_060569d5(X86 *RECOMP_CTX c) {
    {   /* 060569d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60569d5u; recomp_jump(c, 0x60569d6u); return;
}

void fn_060569d6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x60d8b70u));  /* 060569d6 MOV dword ptr [EBP + -0x50],0x60d8b70 */
    c->eip = 0x60569d6u; recomp_jump(c, 0x60569ddu); return;
}

void fn_060569dd(X86 *RECOMP_CTX c) {
    {   /* 060569dd CALL 0x60d02f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x60569e2u);
        recomp_call(c, 0x60d02f6u);
        recomp_unknown_call(c, 0x60569e2u); return;
    }
}

void fn_060569e2(X86 *RECOMP_CTX c) {
    {   /* 060569e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60569e2u; recomp_jump(c, 0x60569e3u); return;
}

void fn_060569e3(X86 *RECOMP_CTX c) {
    {   /* 060569e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60569e3u; recomp_jump(c, 0x60569e4u); return;
}

void fn_060569e4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060569e4 MOV EBX,EAX */
    c->eip = 0x60569e4u; recomp_jump(c, 0x60569e6u); return;
}

void fn_060569e6(X86 *RECOMP_CTX c) {
    {   /* 060569e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60569e6u; recomp_jump(c, 0x60569e7u); return;
}

void fn_060569e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 060569e7 LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x60569e7u; recomp_jump(c, 0x60569eau); return;
}

void fn_060569ea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 060569ea MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x60569eau; recomp_jump(c, 0x60569edu); return;
}

void fn_060569ed(X86 *RECOMP_CTX c) {
    {   /* 060569ed CALL 0x6051fc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60569f2u);
        recomp_call(c, 0x6051fc0u);
    }
    c->eip = 0x60569edu; recomp_jump(c, 0x60569f2u); return;
}

void fn_060569f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 060569f2 MOV EAX,dword ptr [EBX] */
    c->eip = 0x60569f2u; recomp_jump(c, 0x60569f4u); return;
}

void fn_060569f4(X86 *RECOMP_CTX c) {
    {   /* 060569f4 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x60569f4u; recomp_jump(c, 0x60569f8u); return;
}

void fn_060569f8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60569f8u; recomp_jump(c, 0x60569ffu); return; }  /* 060569f8 JE 0x60569ff */
    c->eip = 0x60569f8u; recomp_jump(c, 0x60569fau); return;
}

void fn_060569fa(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 060569fa MOV EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x60569fau; recomp_jump(c, 0x60569fdu); return;
}

void fn_060569fd(X86 *RECOMP_CTX c) {
    c->eip = 0x60569fdu; recomp_jump(c, 0x6056a16u); return;  /* 060569fd JMP 0x6056a16 */
}

void fn_060569ff(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 060569ff MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x60569ffu; recomp_jump(c, 0x6056a02u); return;
}

void fn_06056a02(X86 *RECOMP_CTX c) {
    {   /* 06056a02 CMP byte ptr [EDX + 0x2d],0x0 */
        uint32_t ad_ = (c->r[2] + 0x2du);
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
    c->eip = 0x6056a02u; recomp_jump(c, 0x6056a06u); return;
}

void fn_06056a06(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056a06u; recomp_jump(c, 0x6056a0cu); return; }  /* 06056a06 JE 0x6056a0c */
    c->eip = 0x6056a06u; recomp_jump(c, 0x6056a08u); return;
}

void fn_06056a08(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06056a08 MOV EDI,EAX */
    c->eip = 0x6056a08u; recomp_jump(c, 0x6056a0au); return;
}

void fn_06056a0a(X86 *RECOMP_CTX c) {
    c->eip = 0x6056a0au; recomp_jump(c, 0x6056a16u); return;  /* 06056a0a JMP 0x6056a16 */
}

void fn_06056a0c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 06056a0c MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x6056a0cu; recomp_jump(c, 0x6056a0fu); return;
}

void fn_06056a0f(X86 *RECOMP_CTX c) {
    {   /* 06056a0f CMP ECX,EBX */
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
    c->eip = 0x6056a0fu; recomp_jump(c, 0x6056a11u); return;
}

void fn_06056a11(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[1] + 0x8u));  /* 06056a11 MOV EDI,dword ptr [ECX + 0x8] */
    c->eip = 0x6056a11u; recomp_jump(c, 0x6056a14u); return;
}

void fn_06056a14(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056a14u; recomp_jump(c, 0x6056a84u); return; }  /* 06056a14 JNE 0x6056a84 */
    c->eip = 0x6056a14u; recomp_jump(c, 0x6056a16u); return;
}

void fn_06056a16(X86 *RECOMP_CTX c) {
    {   /* 06056a16 CMP byte ptr [EDI + 0x2d],0x0 */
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
    c->eip = 0x6056a16u; recomp_jump(c, 0x6056a1au); return;
}

void fn_06056a1a(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[3] + 0x4u));  /* 06056a1a MOV ESI,dword ptr [EBX + 0x4] */
    c->eip = 0x6056a1au; recomp_jump(c, 0x6056a1du); return;
}

void fn_06056a1d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056a1du; recomp_jump(c, 0x6056a22u); return; }  /* 06056a1d JNE 0x6056a22 */
    c->eip = 0x6056a1du; recomp_jump(c, 0x6056a1fu); return;
}

void fn_06056a1f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 06056a1f MOV dword ptr [EDI + 0x4],ESI */
    c->eip = 0x6056a1fu; recomp_jump(c, 0x6056a22u); return;
}

void fn_06056a22(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06056a22 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6056a22u; recomp_jump(c, 0x6056a25u); return;
}

void fn_06056a25(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 06056a25 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x6056a25u; recomp_jump(c, 0x6056a28u); return;
}

void fn_06056a28(X86 *RECOMP_CTX c) {
    {   /* 06056a28 CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    c->eip = 0x6056a28u; recomp_jump(c, 0x6056a2bu); return;
}

void fn_06056a2b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056a2bu; recomp_jump(c, 0x6056a32u); return; }  /* 06056a2b JNE 0x6056a32 */
    c->eip = 0x6056a2bu; recomp_jump(c, 0x6056a2du); return;
}

void fn_06056a2d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 06056a2d MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x6056a2du; recomp_jump(c, 0x6056a30u); return;
}

void fn_06056a30(X86 *RECOMP_CTX c) {
    c->eip = 0x6056a30u; recomp_jump(c, 0x6056a3du); return;  /* 06056a30 JMP 0x6056a3d */
}

void fn_06056a32(X86 *RECOMP_CTX c) {
    {   /* 06056a32 CMP dword ptr [ESI],EBX */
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
    c->eip = 0x6056a32u; recomp_jump(c, 0x6056a34u); return;
}

void fn_06056a34(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056a34u; recomp_jump(c, 0x6056a3au); return; }  /* 06056a34 JNE 0x6056a3a */
    c->eip = 0x6056a34u; recomp_jump(c, 0x6056a36u); return;
}

void fn_06056a36(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 06056a36 MOV dword ptr [ESI],EDI */
    c->eip = 0x6056a36u; recomp_jump(c, 0x6056a38u); return;
}

void fn_06056a38(X86 *RECOMP_CTX c) {
    c->eip = 0x6056a38u; recomp_jump(c, 0x6056a3du); return;  /* 06056a38 JMP 0x6056a3d */
}

void fn_06056a3a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 06056a3a MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x6056a3au; recomp_jump(c, 0x6056a3du); return;
}

void fn_06056a3d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 06056a3d MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x6056a3du; recomp_jump(c, 0x6056a40u); return;
}

void fn_06056a40(X86 *RECOMP_CTX c) {
    {   /* 06056a40 CMP dword ptr [EAX],EBX */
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
    c->eip = 0x6056a40u; recomp_jump(c, 0x6056a42u); return;
}

void fn_06056a42(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056a42u; recomp_jump(c, 0x6056a5du); return; }  /* 06056a42 JNE 0x6056a5d */
    c->eip = 0x6056a42u; recomp_jump(c, 0x6056a44u); return;
}

void fn_06056a44(X86 *RECOMP_CTX c) {
    {   /* 06056a44 CMP byte ptr [EDI + 0x2d],0x0 */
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
    c->eip = 0x6056a44u; recomp_jump(c, 0x6056a48u); return;
}

void fn_06056a48(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056a48u; recomp_jump(c, 0x6056a4eu); return; }  /* 06056a48 JE 0x6056a4e */
    c->eip = 0x6056a48u; recomp_jump(c, 0x6056a4au); return;
}

void fn_06056a4a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06056a4a MOV EAX,ESI */
    c->eip = 0x6056a4au; recomp_jump(c, 0x6056a4cu); return;
}

void fn_06056a4c(X86 *RECOMP_CTX c) {
    c->eip = 0x6056a4cu; recomp_jump(c, 0x6056a58u); return;  /* 06056a4c JMP 0x6056a58 */
}

void fn_06056a4e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06056a4e MOV ECX,EDI */
    c->eip = 0x6056a4eu; recomp_jump(c, 0x6056a50u); return;
}

void fn_06056a50(X86 *RECOMP_CTX c) {
    {   /* 06056a50 CALL 0x60510e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056a55u);
        recomp_call(c, 0x60510e0u);
    }
    c->eip = 0x6056a50u; recomp_jump(c, 0x6056a55u); return;
}

void fn_06056a55(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06056a55 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6056a55u; recomp_jump(c, 0x6056a58u); return;
}

void fn_06056a58(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06056a58 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6056a58u; recomp_jump(c, 0x6056a5bu); return;
}

void fn_06056a5b(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 06056a5b MOV dword ptr [EDX],EAX */
    c->eip = 0x6056a5bu; recomp_jump(c, 0x6056a5du); return;
}

void fn_06056a5d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 06056a5d MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x6056a5du; recomp_jump(c, 0x6056a60u); return;
}

void fn_06056a60(X86 *RECOMP_CTX c) {
    {   /* 06056a60 CMP dword ptr [ECX + 0x8],EBX */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    c->eip = 0x6056a60u; recomp_jump(c, 0x6056a63u); return;
}

void fn_06056a63(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 06056a63 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x6056a63u; recomp_jump(c, 0x6056a66u); return;
}

void fn_06056a66(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056a66u; recomp_jump(c, 0x6056adeu); return; }  /* 06056a66 JNE 0x6056ade */
    c->eip = 0x6056a66u; recomp_jump(c, 0x6056a68u); return;
}

void fn_06056a68(X86 *RECOMP_CTX c) {
    {   /* 06056a68 CMP byte ptr [EDI + 0x2d],0x0 */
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
    c->eip = 0x6056a68u; recomp_jump(c, 0x6056a6cu); return;
}

void fn_06056a6c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056a6cu; recomp_jump(c, 0x6056a75u); return; }  /* 06056a6c JE 0x6056a75 */
    c->eip = 0x6056a6cu; recomp_jump(c, 0x6056a6eu); return;
}

void fn_06056a6e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06056a6e MOV EAX,ESI */
    c->eip = 0x6056a6eu; recomp_jump(c, 0x6056a70u); return;
}

void fn_06056a70(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 06056a70 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x6056a70u; recomp_jump(c, 0x6056a73u); return;
}

void fn_06056a73(X86 *RECOMP_CTX c) {
    c->eip = 0x6056a73u; recomp_jump(c, 0x6056adeu); return;  /* 06056a73 JMP 0x6056ade */
}

void fn_06056a75(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06056a75 MOV ECX,EDI */
    c->eip = 0x6056a75u; recomp_jump(c, 0x6056a77u); return;
}

void fn_06056a77(X86 *RECOMP_CTX c) {
    {   /* 06056a77 CALL 0x60511c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056a7cu);
        recomp_call(c, 0x60511c0u);
    }
    c->eip = 0x6056a77u; recomp_jump(c, 0x6056a7cu); return;
}

void fn_06056a7c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06056a7c MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6056a7cu; recomp_jump(c, 0x6056a7fu); return;
}

void fn_06056a7f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 06056a7f MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x6056a7fu; recomp_jump(c, 0x6056a82u); return;
}

void fn_06056a82(X86 *RECOMP_CTX c) {
    c->eip = 0x6056a82u; recomp_jump(c, 0x6056adeu); return;  /* 06056a82 JMP 0x6056ade */
}

void fn_06056a84(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 06056a84 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x6056a84u; recomp_jump(c, 0x6056a87u); return;
}

void fn_06056a87(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 06056a87 MOV EAX,dword ptr [EBX] */
    c->eip = 0x6056a87u; recomp_jump(c, 0x6056a89u); return;
}

void fn_06056a89(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 06056a89 MOV dword ptr [ECX],EAX */
    c->eip = 0x6056a89u; recomp_jump(c, 0x6056a8bu); return;
}

void fn_06056a8b(X86 *RECOMP_CTX c) {
    {   /* 06056a8b CMP ECX,dword ptr [EBX + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056a8bu; recomp_jump(c, 0x6056a8eu); return;
}

void fn_06056a8e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056a8eu; recomp_jump(c, 0x6056a94u); return; }  /* 06056a8e JNE 0x6056a94 */
    c->eip = 0x6056a8eu; recomp_jump(c, 0x6056a90u); return;
}

void fn_06056a90(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06056a90 MOV ESI,ECX */
    c->eip = 0x6056a90u; recomp_jump(c, 0x6056a92u); return;
}

void fn_06056a92(X86 *RECOMP_CTX c) {
    c->eip = 0x6056a92u; recomp_jump(c, 0x6056aaeu); return;  /* 06056a92 JMP 0x6056aae */
}

void fn_06056a94(X86 *RECOMP_CTX c) {
    {   /* 06056a94 CMP byte ptr [EDI + 0x2d],0x0 */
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
    c->eip = 0x6056a94u; recomp_jump(c, 0x6056a98u); return;
}

void fn_06056a98(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 06056a98 MOV ESI,dword ptr [ECX + 0x4] */
    c->eip = 0x6056a98u; recomp_jump(c, 0x6056a9bu); return;
}

void fn_06056a9b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056a9bu; recomp_jump(c, 0x6056aa0u); return; }  /* 06056a9b JNE 0x6056aa0 */
    c->eip = 0x6056a9bu; recomp_jump(c, 0x6056a9du); return;
}

void fn_06056a9d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 06056a9d MOV dword ptr [EDI + 0x4],ESI */
    c->eip = 0x6056a9du; recomp_jump(c, 0x6056aa0u); return;
}

void fn_06056aa0(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 06056aa0 MOV dword ptr [ESI],EDI */
    c->eip = 0x6056aa0u; recomp_jump(c, 0x6056aa2u); return;
}

void fn_06056aa2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 06056aa2 MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x6056aa2u; recomp_jump(c, 0x6056aa5u); return;
}

void fn_06056aa5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 06056aa5 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x6056aa5u; recomp_jump(c, 0x6056aa8u); return;
}

void fn_06056aa8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 06056aa8 MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x6056aa8u; recomp_jump(c, 0x6056aabu); return;
}

void fn_06056aab(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 06056aab MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x6056aabu; recomp_jump(c, 0x6056aaeu); return;
}

void fn_06056aae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 06056aae MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x6056aaeu; recomp_jump(c, 0x6056ab1u); return;
}

void fn_06056ab1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 06056ab1 MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x6056ab1u; recomp_jump(c, 0x6056ab4u); return;
}

void fn_06056ab4(X86 *RECOMP_CTX c) {
    {   /* 06056ab4 CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    c->eip = 0x6056ab4u; recomp_jump(c, 0x6056ab7u); return;
}

void fn_06056ab7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056ab7u; recomp_jump(c, 0x6056abeu); return; }  /* 06056ab7 JNE 0x6056abe */
    c->eip = 0x6056ab7u; recomp_jump(c, 0x6056ab9u); return;
}

void fn_06056ab9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 06056ab9 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x6056ab9u; recomp_jump(c, 0x6056abcu); return;
}

void fn_06056abc(X86 *RECOMP_CTX c) {
    c->eip = 0x6056abcu; recomp_jump(c, 0x6056accu); return;  /* 06056abc JMP 0x6056acc */
}

void fn_06056abe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 06056abe MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x6056abeu; recomp_jump(c, 0x6056ac1u); return;
}

void fn_06056ac1(X86 *RECOMP_CTX c) {
    {   /* 06056ac1 CMP dword ptr [EAX],EBX */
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
    c->eip = 0x6056ac1u; recomp_jump(c, 0x6056ac3u); return;
}

void fn_06056ac3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056ac3u; recomp_jump(c, 0x6056ac9u); return; }  /* 06056ac3 JNE 0x6056ac9 */
    c->eip = 0x6056ac3u; recomp_jump(c, 0x6056ac5u); return;
}

void fn_06056ac5(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 06056ac5 MOV dword ptr [EAX],ECX */
    c->eip = 0x6056ac5u; recomp_jump(c, 0x6056ac7u); return;
}

void fn_06056ac7(X86 *RECOMP_CTX c) {
    c->eip = 0x6056ac7u; recomp_jump(c, 0x6056accu); return;  /* 06056ac7 JMP 0x6056acc */
}

void fn_06056ac9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 06056ac9 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x6056ac9u; recomp_jump(c, 0x6056accu); return;
}

void fn_06056acc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 06056acc MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x6056accu; recomp_jump(c, 0x6056acfu); return;
}

void fn_06056acf(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 06056acf MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x6056acfu; recomp_jump(c, 0x6056ad2u); return;
}

void fn_06056ad2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[3] + 0x2cu))) & 0xffu);  /* 06056ad2 MOV DL,byte ptr [EBX + 0x2c] */
    c->eip = 0x6056ad2u; recomp_jump(c, 0x6056ad5u); return;
}

void fn_06056ad5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + 0x2cu))) & 0xffu);  /* 06056ad5 MOV AL,byte ptr [ECX + 0x2c] */
    c->eip = 0x6056ad5u; recomp_jump(c, 0x6056ad8u); return;
}

void fn_06056ad8(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x2cu), (uint8_t)((uint8_t)c->r[2]));  /* 06056ad8 MOV byte ptr [ECX + 0x2c],DL */
    c->eip = 0x6056ad8u; recomp_jump(c, 0x6056adbu); return;
}

void fn_06056adb(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x2cu), (uint8_t)((uint8_t)c->r[0]));  /* 06056adb MOV byte ptr [EBX + 0x2c],AL */
    c->eip = 0x6056adbu; recomp_jump(c, 0x6056adeu); return;
}

void fn_06056ade(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 06056ade MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x6056adeu; recomp_jump(c, 0x6056ae1u); return;
}

void fn_06056ae1(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 06056ae1 MOV BL,0x1 */
    c->eip = 0x6056ae1u; recomp_jump(c, 0x6056ae3u); return;
}

void fn_06056ae3(X86 *RECOMP_CTX c) {
    {   /* 06056ae3 CMP byte ptr [EAX + 0x2c],BL */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    c->eip = 0x6056ae3u; recomp_jump(c, 0x6056ae6u); return;
}

void fn_06056ae6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056ae6u; recomp_jump(c, 0x6056bebu); return; }  /* 06056ae6 JNE 0x6056beb */
    c->eip = 0x6056ae6u; recomp_jump(c, 0x6056aecu); return;
}

void fn_06056aec(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06056aec MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6056aecu; recomp_jump(c, 0x6056aefu); return;
}

void fn_06056aef(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06056aef MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6056aefu; recomp_jump(c, 0x6056af2u); return;
}

void fn_06056af2(X86 *RECOMP_CTX c) {
    {   /* 06056af2 CMP EDI,dword ptr [EDX + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[2] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056af2u; recomp_jump(c, 0x6056af5u); return;
}

void fn_06056af5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056af5u; recomp_jump(c, 0x6056be8u); return; }  /* 06056af5 JE 0x6056be8 */
    c->eip = 0x6056af5u; recomp_jump(c, 0x6056afbu); return;
}

void fn_06056afb(X86 *RECOMP_CTX c) {
    c->eip = 0x6056afbu; recomp_jump(c, 0x6056b00u); return;  /* 06056afb JMP 0x6056b00 */
}

void fn_06056b00(X86 *RECOMP_CTX c) {
    {   /* 06056b00 CMP byte ptr [EDI + 0x2c],BL */
        uint32_t ad_ = (c->r[7] + 0x2cu);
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
    c->eip = 0x6056b00u; recomp_jump(c, 0x6056b03u); return;
}

void fn_06056b03(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056b03u; recomp_jump(c, 0x6056be8u); return; }  /* 06056b03 JNE 0x6056be8 */
    c->eip = 0x6056b03u; recomp_jump(c, 0x6056b09u); return;
}

void fn_06056b09(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06056b09 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6056b09u; recomp_jump(c, 0x6056b0bu); return;
}

void fn_06056b0b(X86 *RECOMP_CTX c) {
    {   /* 06056b0b CMP EDI,EAX */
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
    c->eip = 0x6056b0bu; recomp_jump(c, 0x6056b0du); return;
}

void fn_06056b0d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056b0du; recomp_jump(c, 0x6056b74u); return; }  /* 06056b0d JNE 0x6056b74 */
    c->eip = 0x6056b0du; recomp_jump(c, 0x6056b0fu); return;
}

void fn_06056b0f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 06056b0f MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6056b0fu; recomp_jump(c, 0x6056b12u); return;
}

void fn_06056b12(X86 *RECOMP_CTX c) {
    {   /* 06056b12 CMP byte ptr [EAX + 0x2c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    c->eip = 0x6056b12u; recomp_jump(c, 0x6056b16u); return;
}

void fn_06056b16(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056b16u; recomp_jump(c, 0x6056b2bu); return; }  /* 06056b16 JNE 0x6056b2b */
    c->eip = 0x6056b16u; recomp_jump(c, 0x6056b18u); return;
}

void fn_06056b18(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 06056b18 MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x6056b18u; recomp_jump(c, 0x6056b1bu); return;
}

void fn_06056b1b(X86 *RECOMP_CTX c) {
    {   /* 06056b1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056b1bu; recomp_jump(c, 0x6056b1cu); return;
}

void fn_06056b1c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cu), (uint8_t)(0x0u));  /* 06056b1c MOV byte ptr [ESI + 0x2c],0x0 */
    c->eip = 0x6056b1cu; recomp_jump(c, 0x6056b20u); return;
}

void fn_06056b20(X86 *RECOMP_CTX c) {
    {   /* 06056b20 CALL 0x60520e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056b25u);
        recomp_call(c, 0x60520e0u);
    }
    c->eip = 0x6056b20u; recomp_jump(c, 0x6056b25u); return;
}

void fn_06056b25(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 06056b25 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6056b25u; recomp_jump(c, 0x6056b28u); return;
}

void fn_06056b28(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06056b28 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6056b28u; recomp_jump(c, 0x6056b2bu); return;
}

void fn_06056b2b(X86 *RECOMP_CTX c) {
    {   /* 06056b2b CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6056b2bu; recomp_jump(c, 0x6056b2fu); return;
}

void fn_06056b2f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056b2fu; recomp_jump(c, 0x6056ba5u); return; }  /* 06056b2f JNE 0x6056ba5 */
    c->eip = 0x6056b2fu; recomp_jump(c, 0x6056b31u); return;
}

void fn_06056b31(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06056b31 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6056b31u; recomp_jump(c, 0x6056b33u); return;
}

void fn_06056b33(X86 *RECOMP_CTX c) {
    {   /* 06056b33 CMP byte ptr [EDX + 0x2c],BL */
        uint32_t ad_ = (c->r[2] + 0x2cu);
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
    c->eip = 0x6056b33u; recomp_jump(c, 0x6056b36u); return;
}

void fn_06056b36(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056b36u; recomp_jump(c, 0x6056b40u); return; }  /* 06056b36 JNE 0x6056b40 */
    c->eip = 0x6056b36u; recomp_jump(c, 0x6056b38u); return;
}

void fn_06056b38(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 06056b38 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x6056b38u; recomp_jump(c, 0x6056b3bu); return;
}

void fn_06056b3b(X86 *RECOMP_CTX c) {
    {   /* 06056b3b CMP byte ptr [EDX + 0x2c],BL */
        uint32_t ad_ = (c->r[2] + 0x2cu);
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
    c->eip = 0x6056b3bu; recomp_jump(c, 0x6056b3eu); return;
}

void fn_06056b3e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056b3eu; recomp_jump(c, 0x6056ba1u); return; }  /* 06056b3e JE 0x6056ba1 */
    c->eip = 0x6056b3eu; recomp_jump(c, 0x6056b40u); return;
}

void fn_06056b40(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 06056b40 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x6056b40u; recomp_jump(c, 0x6056b43u); return;
}

void fn_06056b43(X86 *RECOMP_CTX c) {
    {   /* 06056b43 CMP byte ptr [EDX + 0x2c],BL */
        uint32_t ad_ = (c->r[2] + 0x2cu);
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
    c->eip = 0x6056b43u; recomp_jump(c, 0x6056b46u); return;
}

void fn_06056b46(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056b46u; recomp_jump(c, 0x6056b5du); return; }  /* 06056b46 JNE 0x6056b5d */
    c->eip = 0x6056b46u; recomp_jump(c, 0x6056b48u); return;
}

void fn_06056b48(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06056b48 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6056b48u; recomp_jump(c, 0x6056b4au); return;
}

void fn_06056b4a(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 06056b4a MOV byte ptr [EDX + 0x2c],BL */
    c->eip = 0x6056b4au; recomp_jump(c, 0x6056b4du); return;
}

void fn_06056b4d(X86 *RECOMP_CTX c) {
    {   /* 06056b4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056b4du; recomp_jump(c, 0x6056b4eu); return;
}

void fn_06056b4e(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)(0x0u));  /* 06056b4e MOV byte ptr [EAX + 0x2c],0x0 */
    c->eip = 0x6056b4eu; recomp_jump(c, 0x6056b52u); return;
}

void fn_06056b52(X86 *RECOMP_CTX c) {
    {   /* 06056b52 CALL 0x6051200 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056b57u);
        recomp_call(c, 0x6051200u);
    }
    c->eip = 0x6056b52u; recomp_jump(c, 0x6056b57u); return;
}

void fn_06056b57(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 06056b57 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6056b57u; recomp_jump(c, 0x6056b5au); return;
}

void fn_06056b5a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06056b5a MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6056b5au; recomp_jump(c, 0x6056b5du); return;
}

void fn_06056b5d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0x2cu))) & 0xffu);  /* 06056b5d MOV DL,byte ptr [ESI + 0x2c] */
    c->eip = 0x6056b5du; recomp_jump(c, 0x6056b60u); return;
}

void fn_06056b60(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[2]));  /* 06056b60 MOV byte ptr [EAX + 0x2c],DL */
    c->eip = 0x6056b60u; recomp_jump(c, 0x6056b63u); return;
}

void fn_06056b63(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 06056b63 MOV byte ptr [ESI + 0x2c],BL */
    c->eip = 0x6056b63u; recomp_jump(c, 0x6056b66u); return;
}

void fn_06056b66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 06056b66 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x6056b66u; recomp_jump(c, 0x6056b69u); return;
}

void fn_06056b69(X86 *RECOMP_CTX c) {
    {   /* 06056b69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056b69u; recomp_jump(c, 0x6056b6au); return;
}

void fn_06056b6a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 06056b6a MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x6056b6au; recomp_jump(c, 0x6056b6du); return;
}

void fn_06056b6d(X86 *RECOMP_CTX c) {
    {   /* 06056b6d CALL 0x60520e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056b72u);
        recomp_call(c, 0x60520e0u);
    }
    c->eip = 0x6056b6du; recomp_jump(c, 0x6056b72u); return;
}

void fn_06056b72(X86 *RECOMP_CTX c) {
    c->eip = 0x6056b72u; recomp_jump(c, 0x6056be8u); return;  /* 06056b72 JMP 0x6056be8 */
}

void fn_06056b74(X86 *RECOMP_CTX c) {
    {   /* 06056b74 CMP byte ptr [EAX + 0x2c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    c->eip = 0x6056b74u; recomp_jump(c, 0x6056b78u); return;
}

void fn_06056b78(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056b78u; recomp_jump(c, 0x6056b8cu); return; }  /* 06056b78 JNE 0x6056b8c */
    c->eip = 0x6056b78u; recomp_jump(c, 0x6056b7au); return;
}

void fn_06056b7a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 06056b7a MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x6056b7au; recomp_jump(c, 0x6056b7du); return;
}

void fn_06056b7d(X86 *RECOMP_CTX c) {
    {   /* 06056b7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056b7du; recomp_jump(c, 0x6056b7eu); return;
}

void fn_06056b7e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cu), (uint8_t)(0x0u));  /* 06056b7e MOV byte ptr [ESI + 0x2c],0x0 */
    c->eip = 0x6056b7eu; recomp_jump(c, 0x6056b82u); return;
}

void fn_06056b82(X86 *RECOMP_CTX c) {
    {   /* 06056b82 CALL 0x6051200 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056b87u);
        recomp_call(c, 0x6051200u);
    }
    c->eip = 0x6056b82u; recomp_jump(c, 0x6056b87u); return;
}

void fn_06056b87(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06056b87 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6056b87u; recomp_jump(c, 0x6056b89u); return;
}

void fn_06056b89(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06056b89 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6056b89u; recomp_jump(c, 0x6056b8cu); return;
}

void fn_06056b8c(X86 *RECOMP_CTX c) {
    {   /* 06056b8c CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6056b8cu; recomp_jump(c, 0x6056b90u); return;
}

void fn_06056b90(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056b90u; recomp_jump(c, 0x6056ba5u); return; }  /* 06056b90 JNE 0x6056ba5 */
    c->eip = 0x6056b90u; recomp_jump(c, 0x6056b92u); return;
}

void fn_06056b92(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 06056b92 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x6056b92u; recomp_jump(c, 0x6056b95u); return;
}

void fn_06056b95(X86 *RECOMP_CTX c) {
    {   /* 06056b95 CMP byte ptr [EDX + 0x2c],BL */
        uint32_t ad_ = (c->r[2] + 0x2cu);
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
    c->eip = 0x6056b95u; recomp_jump(c, 0x6056b98u); return;
}

void fn_06056b98(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056b98u; recomp_jump(c, 0x6056bb8u); return; }  /* 06056b98 JNE 0x6056bb8 */
    c->eip = 0x6056b98u; recomp_jump(c, 0x6056b9au); return;
}

void fn_06056b9a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06056b9a MOV EDX,dword ptr [EAX] */
    c->eip = 0x6056b9au; recomp_jump(c, 0x6056b9cu); return;
}

void fn_06056b9c(X86 *RECOMP_CTX c) {
    {   /* 06056b9c CMP byte ptr [EDX + 0x2c],BL */
        uint32_t ad_ = (c->r[2] + 0x2cu);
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
    c->eip = 0x6056b9cu; recomp_jump(c, 0x6056b9fu); return;
}

void fn_06056b9f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056b9fu; recomp_jump(c, 0x6056bb8u); return; }  /* 06056b9f JNE 0x6056bb8 */
    c->eip = 0x6056b9fu; recomp_jump(c, 0x6056ba1u); return;
}

void fn_06056ba1(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)(0x0u));  /* 06056ba1 MOV byte ptr [EAX + 0x2c],0x0 */
    c->eip = 0x6056ba1u; recomp_jump(c, 0x6056ba5u); return;
}

void fn_06056ba5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 06056ba5 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x6056ba5u; recomp_jump(c, 0x6056ba8u); return;
}

void fn_06056ba8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 06056ba8 MOV EDI,ESI */
    c->eip = 0x6056ba8u; recomp_jump(c, 0x6056baau); return;
}

void fn_06056baa(X86 *RECOMP_CTX c) {
    {   /* 06056baa CMP EDI,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056baau; recomp_jump(c, 0x6056badu); return;
}

void fn_06056bad(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 06056bad MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x6056badu; recomp_jump(c, 0x6056bb0u); return;
}

void fn_06056bb0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056bb0u; recomp_jump(c, 0x6056b00u); return; }  /* 06056bb0 JNE 0x6056b00 */
    c->eip = 0x6056bb0u; recomp_jump(c, 0x6056bb6u); return;
}

void fn_06056bb6(X86 *RECOMP_CTX c) {
    c->eip = 0x6056bb6u; recomp_jump(c, 0x6056be8u); return;  /* 06056bb6 JMP 0x6056be8 */
}

void fn_06056bb8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06056bb8 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6056bb8u; recomp_jump(c, 0x6056bbau); return;
}

void fn_06056bba(X86 *RECOMP_CTX c) {
    {   /* 06056bba CMP byte ptr [EDX + 0x2c],BL */
        uint32_t ad_ = (c->r[2] + 0x2cu);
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
    c->eip = 0x6056bbau; recomp_jump(c, 0x6056bbdu); return;
}

void fn_06056bbd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056bbdu; recomp_jump(c, 0x6056bd4u); return; }  /* 06056bbd JNE 0x6056bd4 */
    c->eip = 0x6056bbdu; recomp_jump(c, 0x6056bbfu); return;
}

void fn_06056bbf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 06056bbf MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x6056bbfu; recomp_jump(c, 0x6056bc2u); return;
}

void fn_06056bc2(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 06056bc2 MOV byte ptr [EDX + 0x2c],BL */
    c->eip = 0x6056bc2u; recomp_jump(c, 0x6056bc5u); return;
}

void fn_06056bc5(X86 *RECOMP_CTX c) {
    {   /* 06056bc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056bc5u; recomp_jump(c, 0x6056bc6u); return;
}

void fn_06056bc6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)(0x0u));  /* 06056bc6 MOV byte ptr [EAX + 0x2c],0x0 */
    c->eip = 0x6056bc6u; recomp_jump(c, 0x6056bcau); return;
}

void fn_06056bca(X86 *RECOMP_CTX c) {
    {   /* 06056bca CALL 0x60520e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056bcfu);
        recomp_call(c, 0x60520e0u);
    }
    c->eip = 0x6056bcau; recomp_jump(c, 0x6056bcfu); return;
}

void fn_06056bcf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06056bcf MOV EAX,dword ptr [ESI] */
    c->eip = 0x6056bcfu; recomp_jump(c, 0x6056bd1u); return;
}

void fn_06056bd1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06056bd1 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6056bd1u; recomp_jump(c, 0x6056bd4u); return;
}

void fn_06056bd4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0x2cu))) & 0xffu);  /* 06056bd4 MOV DL,byte ptr [ESI + 0x2c] */
    c->eip = 0x6056bd4u; recomp_jump(c, 0x6056bd7u); return;
}

void fn_06056bd7(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[2]));  /* 06056bd7 MOV byte ptr [EAX + 0x2c],DL */
    c->eip = 0x6056bd7u; recomp_jump(c, 0x6056bdau); return;
}

void fn_06056bda(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 06056bda MOV byte ptr [ESI + 0x2c],BL */
    c->eip = 0x6056bdau; recomp_jump(c, 0x6056bddu); return;
}

void fn_06056bdd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06056bdd MOV EAX,dword ptr [EAX] */
    c->eip = 0x6056bddu; recomp_jump(c, 0x6056bdfu); return;
}

void fn_06056bdf(X86 *RECOMP_CTX c) {
    {   /* 06056bdf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056bdfu; recomp_jump(c, 0x6056be0u); return;
}

void fn_06056be0(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 06056be0 MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x6056be0u; recomp_jump(c, 0x6056be3u); return;
}

void fn_06056be3(X86 *RECOMP_CTX c) {
    {   /* 06056be3 CALL 0x6051200 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056be8u);
        recomp_call(c, 0x6051200u);
    }
    c->eip = 0x6056be3u; recomp_jump(c, 0x6056be8u); return;
}

void fn_06056be8(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 06056be8 MOV byte ptr [EDI + 0x2c],BL */
    c->eip = 0x6056be8u; recomp_jump(c, 0x6056bebu); return;
}

void fn_06056beb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 06056beb MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6056bebu; recomp_jump(c, 0x6056beeu); return;
}

void fn_06056bee(X86 *RECOMP_CTX c) {
    {   /* 06056bee ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    c->eip = 0x6056beeu; recomp_jump(c, 0x6056bf1u); return;
}

void fn_06056bf1(X86 *RECOMP_CTX c) {
    {   /* 06056bf1 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6056bf7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6056bf1u; recomp_jump(c, 0x6056bf7u); return;
}

void fn_06056bf7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 06056bf7 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6056bf7u; recomp_jump(c, 0x6056bfau); return;
}

void fn_06056bfa(X86 *RECOMP_CTX c) {
    {   /* 06056bfa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056bfau; recomp_jump(c, 0x6056bfbu); return;
}

void fn_06056bfb(X86 *RECOMP_CTX c) {
    {   /* 06056bfb CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056c00u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6056bfbu; recomp_jump(c, 0x6056c00u); return;
}

void fn_06056c00(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06056c00 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6056c00u; recomp_jump(c, 0x6056c03u); return;
}

void fn_06056c03(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 06056c03 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x6056c03u; recomp_jump(c, 0x6056c06u); return;
}

void fn_06056c06(X86 *RECOMP_CTX c) {
    {   /* 06056c06 ADD ESP,0x4 */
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
    c->eip = 0x6056c06u; recomp_jump(c, 0x6056c09u); return;
}

void fn_06056c09(X86 *RECOMP_CTX c) {
    {   /* 06056c09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056c09u; recomp_jump(c, 0x6056c0bu); return;
}

void fn_06056c0b(X86 *RECOMP_CTX c) {
    {   /* 06056c0b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056c0bu; recomp_jump(c, 0x6056c0cu); return;
}

void fn_06056c0c(X86 *RECOMP_CTX c) {
    {   /* 06056c0c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056c0cu; recomp_jump(c, 0x6056c0du); return;
}

void fn_06056c0d(X86 *RECOMP_CTX c) {
    {   /* 06056c0d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056c0du; recomp_jump(c, 0x6056c0eu); return;
}

void fn_06056c0e(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x6056c0eu; recomp_jump(c, 0x6056c16u); return; }  /* 06056c0e JBE 0x6056c16 */
    c->eip = 0x6056c0eu; recomp_jump(c, 0x6056c10u); return;
}

void fn_06056c10(X86 *RECOMP_CTX c) {
    {   /* 06056c10 ADD EAX,-0x1 */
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
    c->eip = 0x6056c10u; recomp_jump(c, 0x6056c13u); return;
}

void fn_06056c13(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 06056c13 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x6056c13u; recomp_jump(c, 0x6056c16u); return;
}

void fn_06056c16(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06056c16 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6056c16u; recomp_jump(c, 0x6056c19u); return;
}

void fn_06056c19(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 06056c19 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x6056c19u; recomp_jump(c, 0x6056c1cu); return;
}

void fn_06056c1c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 06056c1c MOV dword ptr [EAX],EDX */
    c->eip = 0x6056c1cu; recomp_jump(c, 0x6056c1eu); return;
}

void fn_06056c1e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06056c1e MOV ESP,EBP */
    c->eip = 0x6056c1eu; recomp_jump(c, 0x6056c20u); return;
}

void fn_06056c20(X86 *RECOMP_CTX c) {
    {   /* 06056c20 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056c20u; recomp_jump(c, 0x6056c21u); return;
}

void fn_06056c21(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 06056c21 RET 0x8 */
}

void fn_06056c30(X86 *RECOMP_CTX c) {
    {   /* 06056c30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056c30u; recomp_jump(c, 0x6056c31u); return;
}

void fn_06056c31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06056c31 MOV EBP,ESP */
    c->eip = 0x6056c31u; recomp_jump(c, 0x6056c33u); return;
}

void fn_06056c33(X86 *RECOMP_CTX c) {
    {   /* 06056c33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056c33u; recomp_jump(c, 0x6056c34u); return;
}

void fn_06056c34(X86 *RECOMP_CTX c) {
    {   /* 06056c34 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056c34u; recomp_jump(c, 0x6056c35u); return;
}

void fn_06056c35(X86 *RECOMP_CTX c) {
    {   /* 06056c35 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056c35u; recomp_jump(c, 0x6056c36u); return;
}

void fn_06056c36(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06056c36 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6056c36u; recomp_jump(c, 0x6056c39u); return;
}

void fn_06056c39(X86 *RECOMP_CTX c) {
    {   /* 06056c39 CMP byte ptr [EDI + 0x2d],0x0 */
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
    c->eip = 0x6056c39u; recomp_jump(c, 0x6056c3du); return;
}

void fn_06056c3d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06056c3d MOV EBX,ECX */
    c->eip = 0x6056c3du; recomp_jump(c, 0x6056c3fu); return;
}

void fn_06056c3f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[7];  /* 06056c3f MOV ESI,EDI */
    c->eip = 0x6056c3fu; recomp_jump(c, 0x6056c41u); return;
}

void fn_06056c41(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056c41u; recomp_jump(c, 0x6056c6au); return; }  /* 06056c41 JNE 0x6056c6a */
    c->eip = 0x6056c41u; recomp_jump(c, 0x6056c43u); return;
}

void fn_06056c43(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 06056c43 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6056c43u; recomp_jump(c, 0x6056c46u); return;
}

void fn_06056c46(X86 *RECOMP_CTX c) {
    {   /* 06056c46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056c46u; recomp_jump(c, 0x6056c47u); return;
}

void fn_06056c47(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06056c47 MOV ECX,EBX */
    c->eip = 0x6056c47u; recomp_jump(c, 0x6056c49u); return;
}

void fn_06056c49(X86 *RECOMP_CTX c) {
    {   /* 06056c49 CALL 0x6056c30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056c4eu);
        recomp_call(c, 0x6056c30u);
    }
    c->eip = 0x6056c49u; recomp_jump(c, 0x6056c4eu); return;
}

void fn_06056c4e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 06056c4e MOV ESI,dword ptr [ESI] */
    c->eip = 0x6056c4eu; recomp_jump(c, 0x6056c50u); return;
}

void fn_06056c50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x10u);  /* 06056c50 LEA ECX,dword ptr [EDI + 0x10] */
    c->eip = 0x6056c50u; recomp_jump(c, 0x6056c53u); return;
}

void fn_06056c53(X86 *RECOMP_CTX c) {
    {   /* 06056c53 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6056c59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6056c53u; recomp_jump(c, 0x6056c59u); return;
}

void fn_06056c59(X86 *RECOMP_CTX c) {
    {   /* 06056c59 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056c59u; recomp_jump(c, 0x6056c5au); return;
}

void fn_06056c5a(X86 *RECOMP_CTX c) {
    {   /* 06056c5a CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056c5fu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6056c5au; recomp_jump(c, 0x6056c5fu); return;
}

void fn_06056c5f(X86 *RECOMP_CTX c) {
    {   /* 06056c5f ADD ESP,0x4 */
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
    c->eip = 0x6056c5fu; recomp_jump(c, 0x6056c62u); return;
}

void fn_06056c62(X86 *RECOMP_CTX c) {
    {   /* 06056c62 CMP byte ptr [ESI + 0x2d],0x0 */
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
    c->eip = 0x6056c62u; recomp_jump(c, 0x6056c66u); return;
}

void fn_06056c66(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 06056c66 MOV EDI,ESI */
    c->eip = 0x6056c66u; recomp_jump(c, 0x6056c68u); return;
}

void fn_06056c68(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056c68u; recomp_jump(c, 0x6056c43u); return; }  /* 06056c68 JE 0x6056c43 */
    c->eip = 0x6056c68u; recomp_jump(c, 0x6056c6au); return;
}

void fn_06056c6a(X86 *RECOMP_CTX c) {
    {   /* 06056c6a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056c6au; recomp_jump(c, 0x6056c6bu); return;
}

void fn_06056c6b(X86 *RECOMP_CTX c) {
    {   /* 06056c6b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056c6bu; recomp_jump(c, 0x6056c6cu); return;
}

void fn_06056c6c(X86 *RECOMP_CTX c) {
    {   /* 06056c6c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056c6cu; recomp_jump(c, 0x6056c6du); return;
}

void fn_06056c6d(X86 *RECOMP_CTX c) {
    {   /* 06056c6d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056c6du; recomp_jump(c, 0x6056c6eu); return;
}

void fn_06056c6e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06056c6e RET 0x4 */
}

void fn_06056c80(X86 *RECOMP_CTX c) {
    {   /* 06056c80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056c80u; recomp_jump(c, 0x6056c81u); return;
}

void fn_06056c81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06056c81 MOV EBP,ESP */
    c->eip = 0x6056c81u; recomp_jump(c, 0x6056c83u); return;
}

void fn_06056c83(X86 *RECOMP_CTX c) {
    {   /* 06056c83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056c83u; recomp_jump(c, 0x6056c84u); return;
}

void fn_06056c84(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 06056c84 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x6056c84u; recomp_jump(c, 0x6056c87u); return;
}

void fn_06056c87(X86 *RECOMP_CTX c) {
    {   /* 06056c87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056c87u; recomp_jump(c, 0x6056c88u); return;
}

void fn_06056c88(X86 *RECOMP_CTX c) {
    {   /* 06056c88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056c88u; recomp_jump(c, 0x6056c89u); return;
}

void fn_06056c89(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06056c89 MOV EDI,ECX */
    c->eip = 0x6056c89u; recomp_jump(c, 0x6056c8bu); return;
}

void fn_06056c8b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 06056c8b MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x6056c8bu; recomp_jump(c, 0x6056c8eu); return;
}

void fn_06056c8e(X86 *RECOMP_CTX c) {
    {   /* 06056c8e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056c8eu; recomp_jump(c, 0x6056c90u); return;
}

void fn_06056c90(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056c90u; recomp_jump(c, 0x6056cafu); return; }  /* 06056c90 JE 0x6056caf */
    c->eip = 0x6056c90u; recomp_jump(c, 0x6056c92u); return;
}

void fn_06056c92(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 06056c92 MOV ECX,dword ptr [EDI + 0x8] */
    c->eip = 0x6056c92u; recomp_jump(c, 0x6056c95u); return;
}

void fn_06056c95(X86 *RECOMP_CTX c) {
    {   /* 06056c95 SUB ECX,ESI */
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
    c->eip = 0x6056c95u; recomp_jump(c, 0x6056c97u); return;
}

void fn_06056c97(X86 *RECOMP_CTX c) {
    c->r[0] = 0x92492493u;  /* 06056c97 MOV EAX,0x92492493 */
    c->eip = 0x6056c97u; recomp_jump(c, 0x6056c9cu); return;
}

void fn_06056c9c(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 06056c9c IMUL ECX */
    c->eip = 0x6056c9cu; recomp_jump(c, 0x6056c9eu); return;
}

void fn_06056c9e(X86 *RECOMP_CTX c) {
    {   /* 06056c9e ADD EDX,ECX */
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
    c->eip = 0x6056c9eu; recomp_jump(c, 0x6056ca0u); return;
}

void fn_06056ca0(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x4u);  /* 06056ca0 SAR EDX,0x4 */
    c->eip = 0x6056ca0u; recomp_jump(c, 0x6056ca3u); return;
}

void fn_06056ca3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 06056ca3 MOV EAX,EDX */
    c->eip = 0x6056ca3u; recomp_jump(c, 0x6056ca5u); return;
}

void fn_06056ca5(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 06056ca5 SHR EAX,0x1f */
    c->eip = 0x6056ca5u; recomp_jump(c, 0x6056ca8u); return;
}

void fn_06056ca8(X86 *RECOMP_CTX c) {
    {   /* 06056ca8 ADD EAX,EDX */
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
    c->eip = 0x6056ca8u; recomp_jump(c, 0x6056caau); return;
}

void fn_06056caa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 06056caa MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x6056caau; recomp_jump(c, 0x6056cadu); return;
}

void fn_06056cad(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056cadu; recomp_jump(c, 0x6056cb3u); return; }  /* 06056cad JNE 0x6056cb3 */
    c->eip = 0x6056cadu; recomp_jump(c, 0x6056cafu); return;
}

void fn_06056caf(X86 *RECOMP_CTX c) {
    {   /* 06056caf XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056cafu; recomp_jump(c, 0x6056cb1u); return;
}

void fn_06056cb1(X86 *RECOMP_CTX c) {
    c->eip = 0x6056cb1u; recomp_jump(c, 0x6056ccau); return;  /* 06056cb1 JMP 0x6056cca */
}

void fn_06056cb3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06056cb3 MOV ECX,EBX */
    c->eip = 0x6056cb3u; recomp_jump(c, 0x6056cb5u); return;
}

void fn_06056cb5(X86 *RECOMP_CTX c) {
    {   /* 06056cb5 SUB ECX,ESI */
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
    c->eip = 0x6056cb5u; recomp_jump(c, 0x6056cb7u); return;
}

void fn_06056cb7(X86 *RECOMP_CTX c) {
    c->r[0] = 0x92492493u;  /* 06056cb7 MOV EAX,0x92492493 */
    c->eip = 0x6056cb7u; recomp_jump(c, 0x6056cbcu); return;
}

void fn_06056cbc(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 06056cbc IMUL ECX */
    c->eip = 0x6056cbcu; recomp_jump(c, 0x6056cbeu); return;
}

void fn_06056cbe(X86 *RECOMP_CTX c) {
    {   /* 06056cbe ADD EDX,ECX */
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
    c->eip = 0x6056cbeu; recomp_jump(c, 0x6056cc0u); return;
}

void fn_06056cc0(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x4u);  /* 06056cc0 SAR EDX,0x4 */
    c->eip = 0x6056cc0u; recomp_jump(c, 0x6056cc3u); return;
}

void fn_06056cc3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 06056cc3 MOV ESI,EDX */
    c->eip = 0x6056cc3u; recomp_jump(c, 0x6056cc5u); return;
}

void fn_06056cc5(X86 *RECOMP_CTX c) {
    c->r[6] = shr32_f(c, c->r[6], 0x1fu);  /* 06056cc5 SHR ESI,0x1f */
    c->eip = 0x6056cc5u; recomp_jump(c, 0x6056cc8u); return;
}

void fn_06056cc8(X86 *RECOMP_CTX c) {
    {   /* 06056cc8 ADD ESI,EDX */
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
    c->eip = 0x6056cc8u; recomp_jump(c, 0x6056ccau); return;
}

void fn_06056cca(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06056cca MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6056ccau; recomp_jump(c, 0x6056ccdu); return;
}

void fn_06056ccd(X86 *RECOMP_CTX c) {
    {   /* 06056ccd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056ccdu; recomp_jump(c, 0x6056cceu); return;
}

void fn_06056cce(X86 *RECOMP_CTX c) {
    {   /* 06056cce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056cceu; recomp_jump(c, 0x6056cd0u); return;
}

void fn_06056cd0(X86 *RECOMP_CTX c) {
    {   /* 06056cd0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056cd0u; recomp_jump(c, 0x6056cd1u); return;
}

void fn_06056cd1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06056cd1 MOV ECX,EDI */
    c->eip = 0x6056cd1u; recomp_jump(c, 0x6056cd3u); return;
}

void fn_06056cd3(X86 *RECOMP_CTX c) {
    {   /* 06056cd3 CALL 0x60565c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056cd8u);
        recomp_call(c, 0x60565c0u);
    }
    c->eip = 0x6056cd3u; recomp_jump(c, 0x6056cd8u); return;
}

void fn_06056cd8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06056cd8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6056cd8u; recomp_jump(c, 0x6056cdbu); return;
}

void fn_06056cdb(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6] * 8u;  /* 06056cdb LEA EDX,dword ptr [ESI*0x8] */
    c->eip = 0x6056cdbu; recomp_jump(c, 0x6056ce2u); return;
}

void fn_06056ce2(X86 *RECOMP_CTX c) {
    {   /* 06056ce2 SUB EDX,ESI */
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
    c->eip = 0x6056ce2u; recomp_jump(c, 0x6056ce4u); return;
}

void fn_06056ce4(X86 *RECOMP_CTX c) {
    {   /* 06056ce4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056ce4u; recomp_jump(c, 0x6056ce5u); return;
}

void fn_06056ce5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[2] * 4u);  /* 06056ce5 LEA ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x6056ce5u; recomp_jump(c, 0x6056ce8u); return;
}

void fn_06056ce8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06056ce8 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6056ce8u; recomp_jump(c, 0x6056cebu); return;
}

void fn_06056ceb(X86 *RECOMP_CTX c) {
    {   /* 06056ceb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056cebu; recomp_jump(c, 0x6056cecu); return;
}

void fn_06056cec(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 06056cec MOV dword ptr [EAX],ECX */
    c->eip = 0x6056cecu; recomp_jump(c, 0x6056ceeu); return;
}

void fn_06056cee(X86 *RECOMP_CTX c) {
    {   /* 06056cee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056ceeu; recomp_jump(c, 0x6056cefu); return;
}

void fn_06056cef(X86 *RECOMP_CTX c) {
    {   /* 06056cef POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056cefu; recomp_jump(c, 0x6056cf0u); return;
}

void fn_06056cf0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06056cf0 RET 0xc */
}

void fn_06056d00(X86 *RECOMP_CTX c) {
    {   /* 06056d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d00u; recomp_jump(c, 0x6056d01u); return;
}

void fn_06056d01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06056d01 MOV EBP,ESP */
    c->eip = 0x6056d01u; recomp_jump(c, 0x6056d03u); return;
}

void fn_06056d03(X86 *RECOMP_CTX c) {
    {   /* 06056d03 SUB ESP,0x8 */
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
    c->eip = 0x6056d03u; recomp_jump(c, 0x6056d06u); return;
}

void fn_06056d06(X86 *RECOMP_CTX c) {
    {   /* 06056d06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d06u; recomp_jump(c, 0x6056d07u); return;
}

void fn_06056d07(X86 *RECOMP_CTX c) {
    {   /* 06056d07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d07u; recomp_jump(c, 0x6056d08u); return;
}

void fn_06056d08(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06056d08 MOV EDI,ECX */
    c->eip = 0x6056d08u; recomp_jump(c, 0x6056d0au); return;
}

void fn_06056d0a(X86 *RECOMP_CTX c) {
    {   /* 06056d0a CMP dword ptr [EDI + 0x8],0x0 */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    c->eip = 0x6056d0au; recomp_jump(c, 0x6056d0eu); return;
}

void fn_06056d0e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056d0eu; recomp_jump(c, 0x6056d2fu); return; }  /* 06056d0e JNE 0x6056d2f */
    c->eip = 0x6056d0eu; recomp_jump(c, 0x6056d10u); return;
}

void fn_06056d10(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06056d10 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6056d10u; recomp_jump(c, 0x6056d13u); return;
}

void fn_06056d13(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 06056d13 MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x6056d13u; recomp_jump(c, 0x6056d16u); return;
}

void fn_06056d16(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06056d16 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6056d16u; recomp_jump(c, 0x6056d19u); return;
}

void fn_06056d19(X86 *RECOMP_CTX c) {
    {   /* 06056d19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d19u; recomp_jump(c, 0x6056d1au); return;
}

void fn_06056d1a(X86 *RECOMP_CTX c) {
    {   /* 06056d1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d1au; recomp_jump(c, 0x6056d1bu); return;
}

void fn_06056d1b(X86 *RECOMP_CTX c) {
    {   /* 06056d1b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d1bu; recomp_jump(c, 0x6056d1du); return;
}

void fn_06056d1d(X86 *RECOMP_CTX c) {
    {   /* 06056d1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d1du; recomp_jump(c, 0x6056d1eu); return;
}

void fn_06056d1e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06056d1e MOV ECX,EDI */
    c->eip = 0x6056d1eu; recomp_jump(c, 0x6056d20u); return;
}

void fn_06056d20(X86 *RECOMP_CTX c) {
    {   /* 06056d20 CALL 0x60561a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056d25u);
        recomp_call(c, 0x60561a0u);
    }
    c->eip = 0x6056d20u; recomp_jump(c, 0x6056d25u); return;
}

void fn_06056d25(X86 *RECOMP_CTX c) {
    {   /* 06056d25 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056d25u; recomp_jump(c, 0x6056d26u); return;
}

void fn_06056d26(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06056d26 MOV EAX,ESI */
    c->eip = 0x6056d26u; recomp_jump(c, 0x6056d28u); return;
}

void fn_06056d28(X86 *RECOMP_CTX c) {
    {   /* 06056d28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056d28u; recomp_jump(c, 0x6056d29u); return;
}

void fn_06056d29(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06056d29 MOV ESP,EBP */
    c->eip = 0x6056d29u; recomp_jump(c, 0x6056d2bu); return;
}

void fn_06056d2b(X86 *RECOMP_CTX c) {
    {   /* 06056d2b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056d2bu; recomp_jump(c, 0x6056d2cu); return;
}

void fn_06056d2c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06056d2c RET 0xc */
}

void fn_06056d2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06056d2f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6056d2fu; recomp_jump(c, 0x6056d32u); return;
}

void fn_06056d32(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 06056d32 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x6056d32u; recomp_jump(c, 0x6056d35u); return;
}

void fn_06056d35(X86 *RECOMP_CTX c) {
    {   /* 06056d35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d35u; recomp_jump(c, 0x6056d36u); return;
}

void fn_06056d36(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 06056d36 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x6056d36u; recomp_jump(c, 0x6056d39u); return;
}

void fn_06056d39(X86 *RECOMP_CTX c) {
    {   /* 06056d39 CMP EBX,dword ptr [EAX] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056d39u; recomp_jump(c, 0x6056d3bu); return;
}

void fn_06056d3b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056d3bu; recomp_jump(c, 0x6056d62u); return; }  /* 06056d3b JNE 0x6056d62 */
    c->eip = 0x6056d3bu; recomp_jump(c, 0x6056d3du); return;
}

void fn_06056d3d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06056d3d MOV EDX,dword ptr [ESI] */
    c->eip = 0x6056d3du; recomp_jump(c, 0x6056d3fu); return;
}

void fn_06056d3f(X86 *RECOMP_CTX c) {
    {   /* 06056d3f CMP EDX,dword ptr [EBX + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056d3fu; recomp_jump(c, 0x6056d42u); return;
}

void fn_06056d42(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6056d42u; recomp_jump(c, 0x6056e39u); return; }  /* 06056d42 JGE 0x6056e39 */
    c->eip = 0x6056d42u; recomp_jump(c, 0x6056d48u); return;
}

void fn_06056d48(X86 *RECOMP_CTX c) {
    {   /* 06056d48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d48u; recomp_jump(c, 0x6056d49u); return;
}

void fn_06056d49(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06056d49 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6056d49u; recomp_jump(c, 0x6056d4cu); return;
}

void fn_06056d4c(X86 *RECOMP_CTX c) {
    {   /* 06056d4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d4cu; recomp_jump(c, 0x6056d4du); return;
}

void fn_06056d4d(X86 *RECOMP_CTX c) {
    {   /* 06056d4d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d4du; recomp_jump(c, 0x6056d4fu); return;
}

void fn_06056d4f(X86 *RECOMP_CTX c) {
    {   /* 06056d4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d4fu; recomp_jump(c, 0x6056d50u); return;
}

void fn_06056d50(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06056d50 MOV ECX,EDI */
    c->eip = 0x6056d50u; recomp_jump(c, 0x6056d52u); return;
}

void fn_06056d52(X86 *RECOMP_CTX c) {
    {   /* 06056d52 CALL 0x60561a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056d57u);
        recomp_call(c, 0x60561a0u);
    }
    c->eip = 0x6056d52u; recomp_jump(c, 0x6056d57u); return;
}

void fn_06056d57(X86 *RECOMP_CTX c) {
    {   /* 06056d57 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056d57u; recomp_jump(c, 0x6056d58u); return;
}

void fn_06056d58(X86 *RECOMP_CTX c) {
    {   /* 06056d58 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056d58u; recomp_jump(c, 0x6056d59u); return;
}

void fn_06056d59(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06056d59 MOV EAX,ESI */
    c->eip = 0x6056d59u; recomp_jump(c, 0x6056d5bu); return;
}

void fn_06056d5b(X86 *RECOMP_CTX c) {
    {   /* 06056d5b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056d5bu; recomp_jump(c, 0x6056d5cu); return;
}

void fn_06056d5c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06056d5c MOV ESP,EBP */
    c->eip = 0x6056d5cu; recomp_jump(c, 0x6056d5eu); return;
}

void fn_06056d5e(X86 *RECOMP_CTX c) {
    {   /* 06056d5e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056d5eu; recomp_jump(c, 0x6056d5fu); return;
}

void fn_06056d5f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06056d5f RET 0xc */
}

void fn_06056d62(X86 *RECOMP_CTX c) {
    {   /* 06056d62 CMP EBX,EAX */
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
    c->eip = 0x6056d62u; recomp_jump(c, 0x6056d64u); return;
}

void fn_06056d64(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056d64u; recomp_jump(c, 0x6056d8eu); return; }  /* 06056d64 JNE 0x6056d8e */
    c->eip = 0x6056d64u; recomp_jump(c, 0x6056d66u); return;
}

void fn_06056d66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 06056d66 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x6056d66u; recomp_jump(c, 0x6056d69u); return;
}

void fn_06056d69(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 06056d69 MOV ECX,dword ptr [EAX + 0xc] */
    c->eip = 0x6056d69u; recomp_jump(c, 0x6056d6cu); return;
}

void fn_06056d6c(X86 *RECOMP_CTX c) {
    {   /* 06056d6c CMP ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056d6cu; recomp_jump(c, 0x6056d6eu); return;
}

void fn_06056d6e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6056d6eu; recomp_jump(c, 0x6056e39u); return; }  /* 06056d6e JGE 0x6056e39 */
    c->eip = 0x6056d6eu; recomp_jump(c, 0x6056d74u); return;
}

void fn_06056d74(X86 *RECOMP_CTX c) {
    {   /* 06056d74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d74u; recomp_jump(c, 0x6056d75u); return;
}

void fn_06056d75(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06056d75 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6056d75u; recomp_jump(c, 0x6056d78u); return;
}

void fn_06056d78(X86 *RECOMP_CTX c) {
    {   /* 06056d78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d78u; recomp_jump(c, 0x6056d79u); return;
}

void fn_06056d79(X86 *RECOMP_CTX c) {
    {   /* 06056d79 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d79u; recomp_jump(c, 0x6056d7bu); return;
}

void fn_06056d7b(X86 *RECOMP_CTX c) {
    {   /* 06056d7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056d7bu; recomp_jump(c, 0x6056d7cu); return;
}

void fn_06056d7c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06056d7c MOV ECX,EDI */
    c->eip = 0x6056d7cu; recomp_jump(c, 0x6056d7eu); return;
}

void fn_06056d7e(X86 *RECOMP_CTX c) {
    {   /* 06056d7e CALL 0x60561a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056d83u);
        recomp_call(c, 0x60561a0u);
    }
    c->eip = 0x6056d7eu; recomp_jump(c, 0x6056d83u); return;
}

void fn_06056d83(X86 *RECOMP_CTX c) {
    {   /* 06056d83 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056d83u; recomp_jump(c, 0x6056d84u); return;
}

void fn_06056d84(X86 *RECOMP_CTX c) {
    {   /* 06056d84 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056d84u; recomp_jump(c, 0x6056d85u); return;
}

void fn_06056d85(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06056d85 MOV EAX,ESI */
    c->eip = 0x6056d85u; recomp_jump(c, 0x6056d87u); return;
}

void fn_06056d87(X86 *RECOMP_CTX c) {
    {   /* 06056d87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056d87u; recomp_jump(c, 0x6056d88u); return;
}

void fn_06056d88(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06056d88 MOV ESP,EBP */
    c->eip = 0x6056d88u; recomp_jump(c, 0x6056d8au); return;
}

void fn_06056d8a(X86 *RECOMP_CTX c) {
    {   /* 06056d8a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056d8au; recomp_jump(c, 0x6056d8bu); return;
}

void fn_06056d8b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06056d8b RET 0xc */
}

void fn_06056d8e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06056d8e MOV EAX,dword ptr [ESI] */
    c->eip = 0x6056d8eu; recomp_jump(c, 0x6056d90u); return;
}

void fn_06056d90(X86 *RECOMP_CTX c) {
    {   /* 06056d90 CMP EAX,dword ptr [EBX + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056d90u; recomp_jump(c, 0x6056d93u); return;
}

void fn_06056d93(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6056d93u; recomp_jump(c, 0x6056de1u); return; }  /* 06056d93 JGE 0x6056de1 */
    c->eip = 0x6056d93u; recomp_jump(c, 0x6056d95u); return;
}

void fn_06056d95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 06056d95 LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6056d95u; recomp_jump(c, 0x6056d98u); return;
}

void fn_06056d98(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 06056d98 MOV dword ptr [EBP + 0x10],EBX */
    c->eip = 0x6056d98u; recomp_jump(c, 0x6056d9bu); return;
}

void fn_06056d9b(X86 *RECOMP_CTX c) {
    {   /* 06056d9b CALL 0x60512e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056da0u);
        recomp_call(c, 0x60512e0u);
    }
    c->eip = 0x6056d9bu; recomp_jump(c, 0x6056da0u); return;
}

void fn_06056da0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06056da0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6056da0u; recomp_jump(c, 0x6056da3u); return;
}

void fn_06056da3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 06056da3 MOV ECX,dword ptr [ESI] */
    c->eip = 0x6056da3u; recomp_jump(c, 0x6056da5u); return;
}

void fn_06056da5(X86 *RECOMP_CTX c) {
    {   /* 06056da5 CMP dword ptr [EAX + 0xc],ECX */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    c->eip = 0x6056da5u; recomp_jump(c, 0x6056da8u); return;
}

void fn_06056da8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6056da8u; recomp_jump(c, 0x6056de1u); return; }  /* 06056da8 JGE 0x6056de1 */
    c->eip = 0x6056da8u; recomp_jump(c, 0x6056daau); return;
}

void fn_06056daa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 06056daa MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x6056daau; recomp_jump(c, 0x6056dadu); return;
}

void fn_06056dad(X86 *RECOMP_CTX c) {
    {   /* 06056dad CMP byte ptr [EDX + 0x2d],0x0 */
        uint32_t ad_ = (c->r[2] + 0x2du);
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
    c->eip = 0x6056dadu; recomp_jump(c, 0x6056db1u); return;
}

void fn_06056db1(X86 *RECOMP_CTX c) {
    {   /* 06056db1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056db1u; recomp_jump(c, 0x6056db2u); return;
}

void fn_06056db2(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06056db2 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6056db2u; recomp_jump(c, 0x6056db5u); return;
}

void fn_06056db5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06056db5 MOV ECX,EDI */
    c->eip = 0x6056db5u; recomp_jump(c, 0x6056db7u); return;
}

void fn_06056db7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056db7u; recomp_jump(c, 0x6056dcdu); return; }  /* 06056db7 JE 0x6056dcd */
    c->eip = 0x6056db7u; recomp_jump(c, 0x6056db9u); return;
}

void fn_06056db9(X86 *RECOMP_CTX c) {
    {   /* 06056db9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056db9u; recomp_jump(c, 0x6056dbau); return;
}

void fn_06056dba(X86 *RECOMP_CTX c) {
    {   /* 06056dba PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056dbau; recomp_jump(c, 0x6056dbcu); return;
}

void fn_06056dbc(X86 *RECOMP_CTX c) {
    {   /* 06056dbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056dbcu; recomp_jump(c, 0x6056dbdu); return;
}

void fn_06056dbd(X86 *RECOMP_CTX c) {
    {   /* 06056dbd CALL 0x60561a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056dc2u);
        recomp_call(c, 0x60561a0u);
    }
    c->eip = 0x6056dbdu; recomp_jump(c, 0x6056dc2u); return;
}

void fn_06056dc2(X86 *RECOMP_CTX c) {
    {   /* 06056dc2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056dc2u; recomp_jump(c, 0x6056dc3u); return;
}

void fn_06056dc3(X86 *RECOMP_CTX c) {
    {   /* 06056dc3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056dc3u; recomp_jump(c, 0x6056dc4u); return;
}

void fn_06056dc4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06056dc4 MOV EAX,ESI */
    c->eip = 0x6056dc4u; recomp_jump(c, 0x6056dc6u); return;
}

void fn_06056dc6(X86 *RECOMP_CTX c) {
    {   /* 06056dc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056dc6u; recomp_jump(c, 0x6056dc7u); return;
}

void fn_06056dc7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06056dc7 MOV ESP,EBP */
    c->eip = 0x6056dc7u; recomp_jump(c, 0x6056dc9u); return;
}

void fn_06056dc9(X86 *RECOMP_CTX c) {
    {   /* 06056dc9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056dc9u; recomp_jump(c, 0x6056dcau); return;
}

void fn_06056dca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06056dca RET 0xc */
}

void fn_06056dcd(X86 *RECOMP_CTX c) {
    {   /* 06056dcd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056dcdu; recomp_jump(c, 0x6056dceu); return;
}

void fn_06056dce(X86 *RECOMP_CTX c) {
    {   /* 06056dce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056dceu; recomp_jump(c, 0x6056dd0u); return;
}

void fn_06056dd0(X86 *RECOMP_CTX c) {
    {   /* 06056dd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056dd0u; recomp_jump(c, 0x6056dd1u); return;
}

void fn_06056dd1(X86 *RECOMP_CTX c) {
    {   /* 06056dd1 CALL 0x60561a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056dd6u);
        recomp_call(c, 0x60561a0u);
    }
    c->eip = 0x6056dd1u; recomp_jump(c, 0x6056dd6u); return;
}

void fn_06056dd6(X86 *RECOMP_CTX c) {
    {   /* 06056dd6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056dd6u; recomp_jump(c, 0x6056dd7u); return;
}

void fn_06056dd7(X86 *RECOMP_CTX c) {
    {   /* 06056dd7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056dd7u; recomp_jump(c, 0x6056dd8u); return;
}

void fn_06056dd8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06056dd8 MOV EAX,ESI */
    c->eip = 0x6056dd8u; recomp_jump(c, 0x6056ddau); return;
}

void fn_06056dda(X86 *RECOMP_CTX c) {
    {   /* 06056dda POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056ddau; recomp_jump(c, 0x6056ddbu); return;
}

void fn_06056ddb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06056ddb MOV ESP,EBP */
    c->eip = 0x6056ddbu; recomp_jump(c, 0x6056dddu); return;
}

void fn_06056ddd(X86 *RECOMP_CTX c) {
    {   /* 06056ddd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056dddu; recomp_jump(c, 0x6056ddeu); return;
}

void fn_06056dde(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06056dde RET 0xc */
}

void fn_06056de1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06056de1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6056de1u; recomp_jump(c, 0x6056de3u); return;
}

void fn_06056de3(X86 *RECOMP_CTX c) {
    {   /* 06056de3 CMP dword ptr [EBX + 0xc],EAX */
        uint32_t ad_ = (c->r[3] + 0xcu);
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
    c->eip = 0x6056de3u; recomp_jump(c, 0x6056de6u); return;
}

void fn_06056de6(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6056de6u; recomp_jump(c, 0x6056e39u); return; }  /* 06056de6 JGE 0x6056e39 */
    c->eip = 0x6056de6u; recomp_jump(c, 0x6056de8u); return;
}

void fn_06056de8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 06056de8 LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6056de8u; recomp_jump(c, 0x6056debu); return;
}

void fn_06056deb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 06056deb MOV dword ptr [EBP + 0x10],EBX */
    c->eip = 0x6056debu; recomp_jump(c, 0x6056deeu); return;
}

void fn_06056dee(X86 *RECOMP_CTX c) {
    {   /* 06056dee CALL 0x6051fc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056df3u);
        recomp_call(c, 0x6051fc0u);
    }
    c->eip = 0x6056deeu; recomp_jump(c, 0x6056df3u); return;
}

void fn_06056df3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06056df3 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6056df3u; recomp_jump(c, 0x6056df6u); return;
}

void fn_06056df6(X86 *RECOMP_CTX c) {
    {   /* 06056df6 CMP EAX,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056df6u; recomp_jump(c, 0x6056df9u); return;
}

void fn_06056df9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056df9u; recomp_jump(c, 0x6056e02u); return; }  /* 06056df9 JE 0x6056e02 */
    c->eip = 0x6056df9u; recomp_jump(c, 0x6056dfbu); return;
}

void fn_06056dfb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 06056dfb MOV ECX,dword ptr [ESI] */
    c->eip = 0x6056dfbu; recomp_jump(c, 0x6056dfdu); return;
}

void fn_06056dfd(X86 *RECOMP_CTX c) {
    {   /* 06056dfd CMP ECX,dword ptr [EAX + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056dfdu; recomp_jump(c, 0x6056e00u); return;
}

void fn_06056e00(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6056e00u; recomp_jump(c, 0x6056e39u); return; }  /* 06056e00 JGE 0x6056e39 */
    c->eip = 0x6056e00u; recomp_jump(c, 0x6056e02u); return;
}

void fn_06056e02(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 06056e02 MOV ECX,dword ptr [EBX + 0x8] */
    c->eip = 0x6056e02u; recomp_jump(c, 0x6056e05u); return;
}

void fn_06056e05(X86 *RECOMP_CTX c) {
    {   /* 06056e05 CMP byte ptr [ECX + 0x2d],0x0 */
        uint32_t ad_ = (c->r[1] + 0x2du);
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
    c->eip = 0x6056e05u; recomp_jump(c, 0x6056e09u); return;
}

void fn_06056e09(X86 *RECOMP_CTX c) {
    {   /* 06056e09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056e09u; recomp_jump(c, 0x6056e0au); return;
}

void fn_06056e0a(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06056e0a MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6056e0au; recomp_jump(c, 0x6056e0du); return;
}

void fn_06056e0d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06056e0d MOV ECX,EDI */
    c->eip = 0x6056e0du; recomp_jump(c, 0x6056e0fu); return;
}

void fn_06056e0f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056e0fu; recomp_jump(c, 0x6056e25u); return; }  /* 06056e0f JE 0x6056e25 */
    c->eip = 0x6056e0fu; recomp_jump(c, 0x6056e11u); return;
}

void fn_06056e11(X86 *RECOMP_CTX c) {
    {   /* 06056e11 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056e11u; recomp_jump(c, 0x6056e12u); return;
}

void fn_06056e12(X86 *RECOMP_CTX c) {
    {   /* 06056e12 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056e12u; recomp_jump(c, 0x6056e14u); return;
}

void fn_06056e14(X86 *RECOMP_CTX c) {
    {   /* 06056e14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056e14u; recomp_jump(c, 0x6056e15u); return;
}

void fn_06056e15(X86 *RECOMP_CTX c) {
    {   /* 06056e15 CALL 0x60561a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056e1au);
        recomp_call(c, 0x60561a0u);
    }
    c->eip = 0x6056e15u; recomp_jump(c, 0x6056e1au); return;
}

void fn_06056e1a(X86 *RECOMP_CTX c) {
    {   /* 06056e1a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056e1au; recomp_jump(c, 0x6056e1bu); return;
}

void fn_06056e1b(X86 *RECOMP_CTX c) {
    {   /* 06056e1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056e1bu; recomp_jump(c, 0x6056e1cu); return;
}

void fn_06056e1c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06056e1c MOV EAX,ESI */
    c->eip = 0x6056e1cu; recomp_jump(c, 0x6056e1eu); return;
}

void fn_06056e1e(X86 *RECOMP_CTX c) {
    {   /* 06056e1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056e1eu; recomp_jump(c, 0x6056e1fu); return;
}

void fn_06056e1f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06056e1f MOV ESP,EBP */
    c->eip = 0x6056e1fu; recomp_jump(c, 0x6056e21u); return;
}

void fn_06056e21(X86 *RECOMP_CTX c) {
    {   /* 06056e21 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056e21u; recomp_jump(c, 0x6056e22u); return;
}

void fn_06056e22(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06056e22 RET 0xc */
}

void fn_06056e25(X86 *RECOMP_CTX c) {
    {   /* 06056e25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056e25u; recomp_jump(c, 0x6056e26u); return;
}

void fn_06056e26(X86 *RECOMP_CTX c) {
    {   /* 06056e26 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056e26u; recomp_jump(c, 0x6056e28u); return;
}

void fn_06056e28(X86 *RECOMP_CTX c) {
    {   /* 06056e28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056e28u; recomp_jump(c, 0x6056e29u); return;
}

void fn_06056e29(X86 *RECOMP_CTX c) {
    {   /* 06056e29 CALL 0x60561a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056e2eu);
        recomp_call(c, 0x60561a0u);
    }
    c->eip = 0x6056e29u; recomp_jump(c, 0x6056e2eu); return;
}

void fn_06056e2e(X86 *RECOMP_CTX c) {
    {   /* 06056e2e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056e2eu; recomp_jump(c, 0x6056e2fu); return;
}

void fn_06056e2f(X86 *RECOMP_CTX c) {
    {   /* 06056e2f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056e2fu; recomp_jump(c, 0x6056e30u); return;
}

void fn_06056e30(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06056e30 MOV EAX,ESI */
    c->eip = 0x6056e30u; recomp_jump(c, 0x6056e32u); return;
}

void fn_06056e32(X86 *RECOMP_CTX c) {
    {   /* 06056e32 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056e32u; recomp_jump(c, 0x6056e33u); return;
}

void fn_06056e33(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06056e33 MOV ESP,EBP */
    c->eip = 0x6056e33u; recomp_jump(c, 0x6056e35u); return;
}

void fn_06056e35(X86 *RECOMP_CTX c) {
    {   /* 06056e35 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056e35u; recomp_jump(c, 0x6056e36u); return;
}

void fn_06056e36(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06056e36 RET 0xc */
}

void fn_06056e39(X86 *RECOMP_CTX c) {
    {   /* 06056e39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056e39u; recomp_jump(c, 0x6056e3au); return;
}

void fn_06056e3a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 06056e3a LEA EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x6056e3au; recomp_jump(c, 0x6056e3du); return;
}

void fn_06056e3d(X86 *RECOMP_CTX c) {
    {   /* 06056e3d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056e3du; recomp_jump(c, 0x6056e3eu); return;
}

void fn_06056e3e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06056e3e MOV ECX,EDI */
    c->eip = 0x6056e3eu; recomp_jump(c, 0x6056e40u); return;
}

void fn_06056e40(X86 *RECOMP_CTX c) {
    {   /* 06056e40 CALL 0x60568d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056e45u);
        recomp_call(c, 0x60568d0u);
    }
    c->eip = 0x6056e40u; recomp_jump(c, 0x6056e45u); return;
}

void fn_06056e45(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 06056e45 MOV ECX,dword ptr [EAX] */
    c->eip = 0x6056e45u; recomp_jump(c, 0x6056e47u); return;
}

void fn_06056e47(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06056e47 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6056e47u; recomp_jump(c, 0x6056e4au); return;
}

void fn_06056e4a(X86 *RECOMP_CTX c) {
    {   /* 06056e4a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056e4au; recomp_jump(c, 0x6056e4bu); return;
}

void fn_06056e4b(X86 *RECOMP_CTX c) {
    {   /* 06056e4b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056e4bu; recomp_jump(c, 0x6056e4cu); return;
}

void fn_06056e4c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 06056e4c MOV dword ptr [EAX],ECX */
    c->eip = 0x6056e4cu; recomp_jump(c, 0x6056e4eu); return;
}

void fn_06056e4e(X86 *RECOMP_CTX c) {
    {   /* 06056e4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056e4eu; recomp_jump(c, 0x6056e4fu); return;
}

void fn_06056e4f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06056e4f MOV ESP,EBP */
    c->eip = 0x6056e4fu; recomp_jump(c, 0x6056e51u); return;
}

void fn_06056e51(X86 *RECOMP_CTX c) {
    {   /* 06056e51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056e51u; recomp_jump(c, 0x6056e52u); return;
}

void fn_06056e52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06056e52 RET 0xc */
}

void fn_06056e90(X86 *RECOMP_CTX c) {
    {   /* 06056e90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056e90u; recomp_jump(c, 0x6056e91u); return;
}

void fn_06056e91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06056e91 MOV EBP,ESP */
    c->eip = 0x6056e91u; recomp_jump(c, 0x6056e93u); return;
}

void fn_06056e93(X86 *RECOMP_CTX c) {
    {   /* 06056e93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056e93u; recomp_jump(c, 0x6056e94u); return;
}

void fn_06056e94(X86 *RECOMP_CTX c) {
    {   /* 06056e94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056e94u; recomp_jump(c, 0x6056e95u); return;
}

void fn_06056e95(X86 *RECOMP_CTX c) {
    {   /* 06056e95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056e95u; recomp_jump(c, 0x6056e96u); return;
}

void fn_06056e96(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06056e96 MOV EDI,ECX */
    c->eip = 0x6056e96u; recomp_jump(c, 0x6056e98u); return;
}

void fn_06056e98(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x4u));  /* 06056e98 MOV EBX,dword ptr [EDI + 0x4] */
    c->eip = 0x6056e98u; recomp_jump(c, 0x6056e9bu); return;
}

void fn_06056e9b(X86 *RECOMP_CTX c) {
    {   /* 06056e9b TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056e9bu; recomp_jump(c, 0x6056e9du); return;
}

void fn_06056e9d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056e9du; recomp_jump(c, 0x6056ea3u); return; }  /* 06056e9d JNE 0x6056ea3 */
    c->eip = 0x6056e9du; recomp_jump(c, 0x6056e9fu); return;
}

void fn_06056e9f(X86 *RECOMP_CTX c) {
    {   /* 06056e9f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056e9fu; recomp_jump(c, 0x6056ea1u); return;
}

void fn_06056ea1(X86 *RECOMP_CTX c) {
    c->eip = 0x6056ea1u; recomp_jump(c, 0x6056ebbu); return;  /* 06056ea1 JMP 0x6056ebb */
}

void fn_06056ea3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 06056ea3 MOV ECX,dword ptr [EDI + 0x8] */
    c->eip = 0x6056ea3u; recomp_jump(c, 0x6056ea6u); return;
}

void fn_06056ea6(X86 *RECOMP_CTX c) {
    {   /* 06056ea6 SUB ECX,EBX */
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
    c->eip = 0x6056ea6u; recomp_jump(c, 0x6056ea8u); return;
}

void fn_06056ea8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x92492493u;  /* 06056ea8 MOV EAX,0x92492493 */
    c->eip = 0x6056ea8u; recomp_jump(c, 0x6056eadu); return;
}

void fn_06056ead(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 06056ead IMUL ECX */
    c->eip = 0x6056eadu; recomp_jump(c, 0x6056eafu); return;
}

void fn_06056eaf(X86 *RECOMP_CTX c) {
    {   /* 06056eaf ADD EDX,ECX */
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
    c->eip = 0x6056eafu; recomp_jump(c, 0x6056eb1u); return;
}

void fn_06056eb1(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x4u);  /* 06056eb1 SAR EDX,0x4 */
    c->eip = 0x6056eb1u; recomp_jump(c, 0x6056eb4u); return;
}

void fn_06056eb4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 06056eb4 MOV ESI,EDX */
    c->eip = 0x6056eb4u; recomp_jump(c, 0x6056eb6u); return;
}

void fn_06056eb6(X86 *RECOMP_CTX c) {
    c->r[6] = shr32_f(c, c->r[6], 0x1fu);  /* 06056eb6 SHR ESI,0x1f */
    c->eip = 0x6056eb6u; recomp_jump(c, 0x6056eb9u); return;
}

void fn_06056eb9(X86 *RECOMP_CTX c) {
    {   /* 06056eb9 ADD ESI,EDX */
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
    c->eip = 0x6056eb9u; recomp_jump(c, 0x6056ebbu); return;
}

void fn_06056ebb(X86 *RECOMP_CTX c) {
    {   /* 06056ebb TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056ebbu; recomp_jump(c, 0x6056ebdu); return;
}

void fn_06056ebd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056ebdu; recomp_jump(c, 0x6056f00u); return; }  /* 06056ebd JE 0x6056f00 */
    c->eip = 0x6056ebdu; recomp_jump(c, 0x6056ebfu); return;
}

void fn_06056ebf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 06056ebf MOV ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x6056ebfu; recomp_jump(c, 0x6056ec2u); return;
}

void fn_06056ec2(X86 *RECOMP_CTX c) {
    {   /* 06056ec2 SUB ECX,EBX */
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
    c->eip = 0x6056ec2u; recomp_jump(c, 0x6056ec4u); return;
}

void fn_06056ec4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x92492493u;  /* 06056ec4 MOV EAX,0x92492493 */
    c->eip = 0x6056ec4u; recomp_jump(c, 0x6056ec9u); return;
}

void fn_06056ec9(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 06056ec9 IMUL ECX */
    c->eip = 0x6056ec9u; recomp_jump(c, 0x6056ecbu); return;
}

void fn_06056ecb(X86 *RECOMP_CTX c) {
    {   /* 06056ecb ADD EDX,ECX */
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
    c->eip = 0x6056ecbu; recomp_jump(c, 0x6056ecdu); return;
}

void fn_06056ecd(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x4u);  /* 06056ecd SAR EDX,0x4 */
    c->eip = 0x6056ecdu; recomp_jump(c, 0x6056ed0u); return;
}

void fn_06056ed0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 06056ed0 MOV EAX,EDX */
    c->eip = 0x6056ed0u; recomp_jump(c, 0x6056ed2u); return;
}

void fn_06056ed2(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 06056ed2 SHR EAX,0x1f */
    c->eip = 0x6056ed2u; recomp_jump(c, 0x6056ed5u); return;
}

void fn_06056ed5(X86 *RECOMP_CTX c) {
    {   /* 06056ed5 ADD EAX,EDX */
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
    c->eip = 0x6056ed5u; recomp_jump(c, 0x6056ed7u); return;
}

void fn_06056ed7(X86 *RECOMP_CTX c) {
    {   /* 06056ed7 CMP ESI,EAX */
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
    c->eip = 0x6056ed7u; recomp_jump(c, 0x6056ed9u); return;
}

void fn_06056ed9(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6056ed9u; recomp_jump(c, 0x6056f00u); return; }  /* 06056ed9 JAE 0x6056f00 */
    c->eip = 0x6056ed9u; recomp_jump(c, 0x6056edbu); return;
}

void fn_06056edb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06056edb MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6056edbu; recomp_jump(c, 0x6056edeu); return;
}

void fn_06056ede(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06056ede MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6056edeu; recomp_jump(c, 0x6056ee1u); return;
}

void fn_06056ee1(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 06056ee1 MOV ESI,dword ptr [EDI + 0x8] */
    c->eip = 0x6056ee1u; recomp_jump(c, 0x6056ee4u); return;
}

void fn_06056ee4(X86 *RECOMP_CTX c) {
    {   /* 06056ee4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056ee4u; recomp_jump(c, 0x6056ee5u); return;
}

void fn_06056ee5(X86 *RECOMP_CTX c) {
    {   /* 06056ee5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056ee5u; recomp_jump(c, 0x6056ee6u); return;
}

void fn_06056ee6(X86 *RECOMP_CTX c) {
    {   /* 06056ee6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056ee6u; recomp_jump(c, 0x6056ee7u); return;
}

void fn_06056ee7(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 06056ee7 MOV EDX,0x1 */
    c->eip = 0x6056ee7u; recomp_jump(c, 0x6056eecu); return;
}

void fn_06056eec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06056eec MOV ECX,ESI */
    c->eip = 0x6056eecu; recomp_jump(c, 0x6056eeeu); return;
}

void fn_06056eee(X86 *RECOMP_CTX c) {
    {   /* 06056eee CALL 0x60552a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056ef3u);
        recomp_call(c, 0x60552a0u);
    }
    c->eip = 0x6056eeeu; recomp_jump(c, 0x6056ef3u); return;
}

void fn_06056ef3(X86 *RECOMP_CTX c) {
    {   /* 06056ef3 ADD ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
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
    c->eip = 0x6056ef3u; recomp_jump(c, 0x6056ef6u); return;
}

void fn_06056ef6(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[6]));  /* 06056ef6 MOV dword ptr [EDI + 0x8],ESI */
    c->eip = 0x6056ef6u; recomp_jump(c, 0x6056ef9u); return;
}

void fn_06056ef9(X86 *RECOMP_CTX c) {
    {   /* 06056ef9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056ef9u; recomp_jump(c, 0x6056efau); return;
}

void fn_06056efa(X86 *RECOMP_CTX c) {
    {   /* 06056efa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056efau; recomp_jump(c, 0x6056efbu); return;
}

void fn_06056efb(X86 *RECOMP_CTX c) {
    {   /* 06056efb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056efbu; recomp_jump(c, 0x6056efcu); return;
}

void fn_06056efc(X86 *RECOMP_CTX c) {
    {   /* 06056efc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056efcu; recomp_jump(c, 0x6056efdu); return;
}

void fn_06056efd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06056efd RET 0x4 */
}

void fn_06056f00(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06056f00 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6056f00u; recomp_jump(c, 0x6056f03u); return;
}

void fn_06056f03(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 06056f03 MOV EAX,dword ptr [EDI + 0x8] */
    c->eip = 0x6056f03u; recomp_jump(c, 0x6056f06u); return;
}

void fn_06056f06(X86 *RECOMP_CTX c) {
    {   /* 06056f06 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056f06u; recomp_jump(c, 0x6056f07u); return;
}

void fn_06056f07(X86 *RECOMP_CTX c) {
    {   /* 06056f07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056f07u; recomp_jump(c, 0x6056f08u); return;
}

void fn_06056f08(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x8u);  /* 06056f08 LEA EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6056f08u; recomp_jump(c, 0x6056f0bu); return;
}

void fn_06056f0b(X86 *RECOMP_CTX c) {
    {   /* 06056f0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056f0bu; recomp_jump(c, 0x6056f0cu); return;
}

void fn_06056f0c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06056f0c MOV ECX,EDI */
    c->eip = 0x6056f0cu; recomp_jump(c, 0x6056f0eu); return;
}

void fn_06056f0e(X86 *RECOMP_CTX c) {
    {   /* 06056f0e CALL 0x6056c80 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056f13u);
        recomp_call(c, 0x6056c80u);
    }
    c->eip = 0x6056f0eu; recomp_jump(c, 0x6056f13u); return;
}

void fn_06056f13(X86 *RECOMP_CTX c) {
    {   /* 06056f13 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056f13u; recomp_jump(c, 0x6056f14u); return;
}

void fn_06056f14(X86 *RECOMP_CTX c) {
    {   /* 06056f14 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056f14u; recomp_jump(c, 0x6056f15u); return;
}

void fn_06056f15(X86 *RECOMP_CTX c) {
    {   /* 06056f15 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056f15u; recomp_jump(c, 0x6056f16u); return;
}

void fn_06056f16(X86 *RECOMP_CTX c) {
    {   /* 06056f16 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056f16u; recomp_jump(c, 0x6056f17u); return;
}

void fn_06056f17(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06056f17 RET 0x4 */
}

void fn_06056f20(X86 *RECOMP_CTX c) {
    {   /* 06056f20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056f20u; recomp_jump(c, 0x6056f21u); return;
}

void fn_06056f21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06056f21 MOV EBP,ESP */
    c->eip = 0x6056f21u; recomp_jump(c, 0x6056f23u); return;
}

void fn_06056f23(X86 *RECOMP_CTX c) {
    {   /* 06056f23 SUB ESP,0x3c */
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
    c->eip = 0x6056f23u; recomp_jump(c, 0x6056f26u); return;
}

void fn_06056f26(X86 *RECOMP_CTX c) {
    {   /* 06056f26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056f26u; recomp_jump(c, 0x6056f27u); return;
}

void fn_06056f27(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 06056f27 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x6056f27u; recomp_jump(c, 0x6056f2au); return;
}

void fn_06056f2a(X86 *RECOMP_CTX c) {
    {   /* 06056f2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056f2au; recomp_jump(c, 0x6056f2bu); return;
}

void fn_06056f2b(X86 *RECOMP_CTX c) {
    {   /* 06056f2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056f2bu; recomp_jump(c, 0x6056f2cu); return;
}

void fn_06056f2c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06056f2c MOV EDI,ECX */
    c->eip = 0x6056f2cu; recomp_jump(c, 0x6056f2eu); return;
}

void fn_06056f2e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 06056f2e MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x6056f2eu; recomp_jump(c, 0x6056f31u); return;
}

void fn_06056f31(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 06056f31 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x6056f31u; recomp_jump(c, 0x6056f34u); return;
}

void fn_06056f34(X86 *RECOMP_CTX c) {
    {   /* 06056f34 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6056f34u; recomp_jump(c, 0x6056f38u); return;
}

void fn_06056f38(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06056f38 MOV ESI,ECX */
    c->eip = 0x6056f38u; recomp_jump(c, 0x6056f3au); return;
}

void fn_06056f3a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056f3au; recomp_jump(c, 0x6056f54u); return; }  /* 06056f3a JNE 0x6056f54 */
    c->eip = 0x6056f3au; recomp_jump(c, 0x6056f3cu); return;
}

void fn_06056f3c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[3]);  /* 06056f3c MOV ECX,dword ptr [EBX] */
    c->eip = 0x6056f3cu; recomp_jump(c, 0x6056f3eu); return;
}

void fn_06056f3e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 06056f3e MOV EDI,EDI */
    c->eip = 0x6056f3eu; recomp_jump(c, 0x6056f40u); return;
}

void fn_06056f40(X86 *RECOMP_CTX c) {
    {   /* 06056f40 CMP dword ptr [EAX + 0xc],ECX */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    c->eip = 0x6056f40u; recomp_jump(c, 0x6056f43u); return;
}

void fn_06056f43(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6056f43u; recomp_jump(c, 0x6056f4au); return; }  /* 06056f43 JGE 0x6056f4a */
    c->eip = 0x6056f43u; recomp_jump(c, 0x6056f45u); return;
}

void fn_06056f45(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 06056f45 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x6056f45u; recomp_jump(c, 0x6056f48u); return;
}

void fn_06056f48(X86 *RECOMP_CTX c) {
    c->eip = 0x6056f48u; recomp_jump(c, 0x6056f4eu); return;  /* 06056f48 JMP 0x6056f4e */
}

void fn_06056f4a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06056f4a MOV ESI,EAX */
    c->eip = 0x6056f4au; recomp_jump(c, 0x6056f4cu); return;
}

void fn_06056f4c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06056f4c MOV EAX,dword ptr [EAX] */
    c->eip = 0x6056f4cu; recomp_jump(c, 0x6056f4eu); return;
}

void fn_06056f4e(X86 *RECOMP_CTX c) {
    {   /* 06056f4e CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6056f4eu; recomp_jump(c, 0x6056f52u); return;
}

void fn_06056f52(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056f52u; recomp_jump(c, 0x6056f40u); return; }  /* 06056f52 JE 0x6056f40 */
    c->eip = 0x6056f52u; recomp_jump(c, 0x6056f54u); return;
}

void fn_06056f54(X86 *RECOMP_CTX c) {
    {   /* 06056f54 CMP ESI,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056f54u; recomp_jump(c, 0x6056f57u); return;
}

void fn_06056f57(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056f57u; recomp_jump(c, 0x6056f60u); return; }  /* 06056f57 JE 0x6056f60 */
    c->eip = 0x6056f57u; recomp_jump(c, 0x6056f59u); return;
}

void fn_06056f59(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 06056f59 MOV EAX,dword ptr [EBX] */
    c->eip = 0x6056f59u; recomp_jump(c, 0x6056f5bu); return;
}

void fn_06056f5b(X86 *RECOMP_CTX c) {
    {   /* 06056f5b CMP EAX,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6056f5bu; recomp_jump(c, 0x6056f5eu); return;
}

void fn_06056f5e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6056f5eu; recomp_jump(c, 0x6056f9cu); return; }  /* 06056f5e JGE 0x6056f9c */
    c->eip = 0x6056f5eu; recomp_jump(c, 0x6056f60u); return;
}

void fn_06056f60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06056f60 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6056f60u; recomp_jump(c, 0x6056f63u); return;
}

void fn_06056f63(X86 *RECOMP_CTX c) {
    {   /* 06056f63 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6056f69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6056f63u; recomp_jump(c, 0x6056f69u); return;
}

void fn_06056f69(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[3]);  /* 06056f69 MOV ECX,dword ptr [EBX] */
    c->eip = 0x6056f69u; recomp_jump(c, 0x6056f6bu); return;
}

void fn_06056f6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 06056f6b MOV dword ptr [EBP + -0x3c],ECX */
    c->eip = 0x6056f6bu; recomp_jump(c, 0x6056f6eu); return;
}

void fn_06056f6e(X86 *RECOMP_CTX c) {
    {   /* 06056f6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056f6eu; recomp_jump(c, 0x6056f6fu); return;
}

void fn_06056f6f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06056f6f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6056f6fu; recomp_jump(c, 0x6056f72u); return;
}

void fn_06056f72(X86 *RECOMP_CTX c) {
    {   /* 06056f72 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x6056f78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6056f72u; recomp_jump(c, 0x6056f78u); return;
}

void fn_06056f78(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 06056f78 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6056f78u; recomp_jump(c, 0x6056f7bu); return;
}

void fn_06056f7b(X86 *RECOMP_CTX c) {
    {   /* 06056f7b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056f7bu; recomp_jump(c, 0x6056f7cu); return;
}

void fn_06056f7c(X86 *RECOMP_CTX c) {
    {   /* 06056f7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056f7cu; recomp_jump(c, 0x6056f7du); return;
}

void fn_06056f7d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x8u);  /* 06056f7d LEA EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6056f7du; recomp_jump(c, 0x6056f80u); return;
}

void fn_06056f80(X86 *RECOMP_CTX c) {
    {   /* 06056f80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056f80u; recomp_jump(c, 0x6056f81u); return;
}

void fn_06056f81(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06056f81 MOV ECX,EDI */
    c->eip = 0x6056f81u; recomp_jump(c, 0x6056f83u); return;
}

void fn_06056f83(X86 *RECOMP_CTX c) {
    {   /* 06056f83 CALL 0x6056d00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056f88u);
        recomp_call(c, 0x6056d00u);
    }
    c->eip = 0x6056f83u; recomp_jump(c, 0x6056f88u); return;
}

void fn_06056f88(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[0]);  /* 06056f88 MOV ESI,dword ptr [EAX] */
    c->eip = 0x6056f88u; recomp_jump(c, 0x6056f8au); return;
}

void fn_06056f8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06056f8a LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6056f8au; recomp_jump(c, 0x6056f8du); return;
}

void fn_06056f8d(X86 *RECOMP_CTX c) {
    {   /* 06056f8d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6056f93u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6056f8du; recomp_jump(c, 0x6056f93u); return;
}

void fn_06056f93(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06056f93 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6056f93u; recomp_jump(c, 0x6056f96u); return;
}

void fn_06056f96(X86 *RECOMP_CTX c) {
    {   /* 06056f96 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6056f9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6056f96u; recomp_jump(c, 0x6056f9cu); return;
}

void fn_06056f9c(X86 *RECOMP_CTX c) {
    {   /* 06056f9c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056f9cu; recomp_jump(c, 0x6056f9du); return;
}

void fn_06056f9d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x10u);  /* 06056f9d LEA EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x6056f9du; recomp_jump(c, 0x6056fa0u); return;
}

void fn_06056fa0(X86 *RECOMP_CTX c) {
    {   /* 06056fa0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056fa0u; recomp_jump(c, 0x6056fa1u); return;
}

void fn_06056fa1(X86 *RECOMP_CTX c) {
    {   /* 06056fa1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056fa1u; recomp_jump(c, 0x6056fa2u); return;
}

void fn_06056fa2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06056fa2 MOV ESP,EBP */
    c->eip = 0x6056fa2u; recomp_jump(c, 0x6056fa4u); return;
}

void fn_06056fa4(X86 *RECOMP_CTX c) {
    {   /* 06056fa4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056fa4u; recomp_jump(c, 0x6056fa5u); return;
}

void fn_06056fa5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06056fa5 RET 0x4 */
}

void fn_06056fb0(X86 *RECOMP_CTX c) {
    {   /* 06056fb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056fb0u; recomp_jump(c, 0x6056fb1u); return;
}

void fn_06056fb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06056fb1 MOV EBP,ESP */
    c->eip = 0x6056fb1u; recomp_jump(c, 0x6056fb3u); return;
}

void fn_06056fb3(X86 *RECOMP_CTX c) {
    {   /* 06056fb3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056fb3u; recomp_jump(c, 0x6056fb4u); return;
}

void fn_06056fb4(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 06056fb4 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x6056fb4u; recomp_jump(c, 0x6056fb7u); return;
}

void fn_06056fb7(X86 *RECOMP_CTX c) {
    {   /* 06056fb7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056fb7u; recomp_jump(c, 0x6056fb8u); return;
}

void fn_06056fb8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 06056fb8 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x6056fb8u; recomp_jump(c, 0x6056fbbu); return;
}

void fn_06056fbb(X86 *RECOMP_CTX c) {
    {   /* 06056fbb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056fbbu; recomp_jump(c, 0x6056fbcu); return;
}

void fn_06056fbc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06056fbc MOV EDI,ECX */
    c->eip = 0x6056fbcu; recomp_jump(c, 0x6056fbeu); return;
}

void fn_06056fbe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06056fbe MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6056fbeu; recomp_jump(c, 0x6056fc1u); return;
}

void fn_06056fc1(X86 *RECOMP_CTX c) {
    {   /* 06056fc1 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x6056fc1u; recomp_jump(c, 0x6056fc3u); return;
}

void fn_06056fc3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056fc3u; recomp_jump(c, 0x6056ffbu); return; }  /* 06056fc3 JNE 0x6056ffb */
    c->eip = 0x6056fc3u; recomp_jump(c, 0x6056fc5u); return;
}

void fn_06056fc5(X86 *RECOMP_CTX c) {
    {   /* 06056fc5 CMP EBX,EAX */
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
    c->eip = 0x6056fc5u; recomp_jump(c, 0x6056fc7u); return;
}

void fn_06056fc7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6056fc7u; recomp_jump(c, 0x6056ffbu); return; }  /* 06056fc7 JNE 0x6056ffb */
    c->eip = 0x6056fc7u; recomp_jump(c, 0x6056fc9u); return;
}

void fn_06056fc9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06056fc9 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6056fc9u; recomp_jump(c, 0x6056fccu); return;
}

void fn_06056fcc(X86 *RECOMP_CTX c) {
    {   /* 06056fcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6056fccu; recomp_jump(c, 0x6056fcdu); return;
}

void fn_06056fcd(X86 *RECOMP_CTX c) {
    {   /* 06056fcd CALL 0x6056c30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6056fd2u);
        recomp_call(c, 0x6056c30u);
    }
    c->eip = 0x6056fcdu; recomp_jump(c, 0x6056fd2u); return;
}

void fn_06056fd2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06056fd2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6056fd2u; recomp_jump(c, 0x6056fd5u); return;
}

void fn_06056fd5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 06056fd5 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6056fd5u; recomp_jump(c, 0x6056fd8u); return;
}

void fn_06056fd8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06056fd8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6056fd8u; recomp_jump(c, 0x6056fdbu); return;
}

void fn_06056fdb(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 06056fdb MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x6056fdbu; recomp_jump(c, 0x6056fe2u); return;
}

void fn_06056fe2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 06056fe2 MOV dword ptr [EAX],EAX */
    c->eip = 0x6056fe2u; recomp_jump(c, 0x6056fe4u); return;
}

void fn_06056fe4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06056fe4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6056fe4u; recomp_jump(c, 0x6056fe7u); return;
}

void fn_06056fe7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 06056fe7 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6056fe7u; recomp_jump(c, 0x6056feau); return;
}

void fn_06056fea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 06056fea MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x6056feau; recomp_jump(c, 0x6056fedu); return;
}

void fn_06056fed(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06056fed MOV EDX,dword ptr [ECX] */
    c->eip = 0x6056fedu; recomp_jump(c, 0x6056fefu); return;
}

void fn_06056fef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06056fef MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6056fefu; recomp_jump(c, 0x6056ff2u); return;
}

void fn_06056ff2(X86 *RECOMP_CTX c) {
    {   /* 06056ff2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6056ff2u; recomp_jump(c, 0x6056ff3u); return;
}

void fn_06056ff3(X86 *RECOMP_CTX c) {
    {   /* 06056ff3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6056ff3u; recomp_jump(c, 0x6056ff4u); return;
}

void fn_06056ff4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 06056ff4 MOV dword ptr [EAX],EDX */
    c->eip = 0x6056ff4u; recomp_jump(c, 0x6056ff6u); return;
}

void fn_06056ff6(X86 *RECOMP_CTX c) {
    {   /* 06056ff6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6056ff6u; recomp_jump(c, 0x6056ff7u); return;
}

void fn_06056ff7(X86 *RECOMP_CTX c) {
    {   /* 06056ff7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6056ff7u; recomp_jump(c, 0x6056ff8u); return;
}

void fn_06056ff8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06056ff8 RET 0xc */
}

void fn_06056ffb(X86 *RECOMP_CTX c) {
    {   /* 06056ffb CMP ESI,EBX */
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
    c->eip = 0x6056ffbu; recomp_jump(c, 0x6056ffdu); return;
}

void fn_06056ffd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6056ffdu; recomp_jump(c, 0x6057057u); return; }  /* 06056ffd JE 0x6057057 */
    c->eip = 0x6056ffdu; recomp_jump(c, 0x6056fffu); return;
}

void fn_06056fff(X86 *RECOMP_CTX c) {
    ;  /* 06056fff NOP */
    c->eip = 0x6056fffu; recomp_jump(c, 0x6057000u); return;
}

void fn_06057000(X86 *RECOMP_CTX c) {
    {   /* 06057000 CMP byte ptr [ESI + 0x2d],0x0 */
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
    c->eip = 0x6057000u; recomp_jump(c, 0x6057004u); return;
}

void fn_06057004(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06057004 MOV ECX,ESI */
    c->eip = 0x6057004u; recomp_jump(c, 0x6057006u); return;
}

void fn_06057006(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6057006u; recomp_jump(c, 0x6057047u); return; }  /* 06057006 JNE 0x6057047 */
    c->eip = 0x6057006u; recomp_jump(c, 0x6057008u); return;
}

void fn_06057008(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 06057008 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6057008u; recomp_jump(c, 0x605700bu); return;
}

void fn_0605700b(X86 *RECOMP_CTX c) {
    {   /* 0605700b CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x605700bu; recomp_jump(c, 0x605700fu); return;
}

void fn_0605700f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605700fu; recomp_jump(c, 0x605702cu); return; }  /* 0605700f JNE 0x605702c */
    c->eip = 0x605700fu; recomp_jump(c, 0x6057011u); return;
}

void fn_06057011(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06057011 MOV ESI,EAX */
    c->eip = 0x6057011u; recomp_jump(c, 0x6057013u); return;
}

void fn_06057013(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06057013 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6057013u; recomp_jump(c, 0x6057015u); return;
}

void fn_06057015(X86 *RECOMP_CTX c) {
    {   /* 06057015 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6057015u; recomp_jump(c, 0x6057019u); return;
}

void fn_06057019(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6057019u; recomp_jump(c, 0x6057047u); return; }  /* 06057019 JNE 0x6057047 */
    c->eip = 0x6057019u; recomp_jump(c, 0x605701bu); return;
}

void fn_0605701b(X86 *RECOMP_CTX c) {
    c->eip = 0x605701bu; recomp_jump(c, 0x6057020u); return;  /* 0605701b JMP 0x6057020 */
}

void fn_06057020(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06057020 MOV ESI,EAX */
    c->eip = 0x6057020u; recomp_jump(c, 0x6057022u); return;
}

void fn_06057022(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06057022 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6057022u; recomp_jump(c, 0x6057024u); return;
}

void fn_06057024(X86 *RECOMP_CTX c) {
    {   /* 06057024 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6057024u; recomp_jump(c, 0x6057028u); return;
}

void fn_06057028(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6057028u; recomp_jump(c, 0x6057020u); return; }  /* 06057028 JE 0x6057020 */
    c->eip = 0x6057028u; recomp_jump(c, 0x605702au); return;
}

void fn_0605702a(X86 *RECOMP_CTX c) {
    c->eip = 0x605702au; recomp_jump(c, 0x6057047u); return;  /* 0605702a JMP 0x6057047 */
}

void fn_0605702c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0605702c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x605702cu; recomp_jump(c, 0x605702fu); return;
}

void fn_0605702f(X86 *RECOMP_CTX c) {
    {   /* 0605702f CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x605702fu; recomp_jump(c, 0x6057033u); return;
}

void fn_06057033(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6057033u; recomp_jump(c, 0x6057045u); return; }  /* 06057033 JNE 0x6057045 */
    c->eip = 0x6057033u; recomp_jump(c, 0x6057035u); return;
}

void fn_06057035(X86 *RECOMP_CTX c) {
    {   /* 06057035 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x6057035u; recomp_jump(c, 0x6057038u); return;
}

void fn_06057038(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6057038u; recomp_jump(c, 0x6057045u); return; }  /* 06057038 JNE 0x6057045 */
    c->eip = 0x6057038u; recomp_jump(c, 0x605703au); return;
}

void fn_0605703a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605703a MOV ESI,EAX */
    c->eip = 0x605703au; recomp_jump(c, 0x605703cu); return;
}

void fn_0605703c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0605703c MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x605703cu; recomp_jump(c, 0x605703fu); return;
}

void fn_0605703f(X86 *RECOMP_CTX c) {
    {   /* 0605703f CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x605703fu; recomp_jump(c, 0x6057043u); return;
}

void fn_06057043(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6057043u; recomp_jump(c, 0x6057035u); return; }  /* 06057043 JE 0x6057035 */
    c->eip = 0x6057043u; recomp_jump(c, 0x6057045u); return;
}

void fn_06057045(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06057045 MOV ESI,EAX */
    c->eip = 0x6057045u; recomp_jump(c, 0x6057047u); return;
}

void fn_06057047(X86 *RECOMP_CTX c) {
    {   /* 06057047 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057047u; recomp_jump(c, 0x6057048u); return;
}

void fn_06057048(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 06057048 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x6057048u; recomp_jump(c, 0x605704bu); return;
}

void fn_0605704b(X86 *RECOMP_CTX c) {
    {   /* 0605704b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605704bu; recomp_jump(c, 0x605704cu); return;
}

void fn_0605704c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605704c MOV ECX,EDI */
    c->eip = 0x605704cu; recomp_jump(c, 0x605704eu); return;
}

void fn_0605704e(X86 *RECOMP_CTX c) {
    {   /* 0605704e CALL 0x6056990 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057053u);
        recomp_call(c, 0x6056990u);
    }
    c->eip = 0x605704eu; recomp_jump(c, 0x6057053u); return;
}

void fn_06057053(X86 *RECOMP_CTX c) {
    {   /* 06057053 CMP ESI,EBX */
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
    c->eip = 0x6057053u; recomp_jump(c, 0x6057055u); return;
}

void fn_06057055(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6057055u; recomp_jump(c, 0x6057000u); return; }  /* 06057055 JNE 0x6057000 */
    c->eip = 0x6057055u; recomp_jump(c, 0x6057057u); return;
}

void fn_06057057(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06057057 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6057057u; recomp_jump(c, 0x605705au); return;
}

void fn_0605705a(X86 *RECOMP_CTX c) {
    {   /* 0605705a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605705au; recomp_jump(c, 0x605705bu); return;
}

void fn_0605705b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0605705b MOV dword ptr [EAX],ESI */
    c->eip = 0x605705bu; recomp_jump(c, 0x605705du); return;
}

void fn_0605705d(X86 *RECOMP_CTX c) {
    {   /* 0605705d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605705du; recomp_jump(c, 0x605705eu); return;
}

void fn_0605705e(X86 *RECOMP_CTX c) {
    {   /* 0605705e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605705eu; recomp_jump(c, 0x605705fu); return;
}

void fn_0605705f(X86 *RECOMP_CTX c) {
    {   /* 0605705f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605705fu; recomp_jump(c, 0x6057060u); return;
}

void fn_06057060(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06057060 RET 0xc */
}

void fn_06057120(X86 *RECOMP_CTX c) {
    {   /* 06057120 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057120u; recomp_jump(c, 0x6057121u); return;
}

void fn_06057121(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06057121 MOV EBP,ESP */
    c->eip = 0x6057121u; recomp_jump(c, 0x6057123u); return;
}

void fn_06057123(X86 *RECOMP_CTX c) {
    {   /* 06057123 SUB ESP,0x8 */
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
    c->eip = 0x6057123u; recomp_jump(c, 0x6057126u); return;
}

void fn_06057126(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06057126 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6057126u; recomp_jump(c, 0x6057129u); return;
}

void fn_06057129(X86 *RECOMP_CTX c) {
    {   /* 06057129 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057129u; recomp_jump(c, 0x605712au); return;
}

void fn_0605712a(X86 *RECOMP_CTX c) {
    {   /* 0605712a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605712au; recomp_jump(c, 0x605712bu); return;
}

void fn_0605712b(X86 *RECOMP_CTX c) {
    {   /* 0605712b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605712bu; recomp_jump(c, 0x605712cu); return;
}

void fn_0605712c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0605712c MOV ESI,ECX */
    c->eip = 0x605712cu; recomp_jump(c, 0x605712eu); return;
}

void fn_0605712e(X86 *RECOMP_CTX c) {
    {   /* 0605712e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605712eu; recomp_jump(c, 0x605712fu); return;
}

void fn_0605712f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0605712f LEA ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x605712fu; recomp_jump(c, 0x6057132u); return;
}

void fn_06057132(X86 *RECOMP_CTX c) {
    {   /* 06057132 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057132u; recomp_jump(c, 0x6057133u); return;
}

void fn_06057133(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06057133 MOV ECX,ESI */
    c->eip = 0x6057133u; recomp_jump(c, 0x6057135u); return;
}

void fn_06057135(X86 *RECOMP_CTX c) {
    {   /* 06057135 CALL 0x6056110 */
        c->r[4] -= 4; wr32(c->r[4], 0x605713au);
        recomp_call(c, 0x6056110u);
    }
    c->eip = 0x6057135u; recomp_jump(c, 0x605713au); return;
}

void fn_0605713a(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 0605713a MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x605713au; recomp_jump(c, 0x605713du); return;
}

void fn_0605713d(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0605713d MOV EBX,dword ptr [EBP + -0x8] */
    c->eip = 0x605713du; recomp_jump(c, 0x6057140u); return;
}

void fn_06057140(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x0u));  /* 06057140 MOV dword ptr [EBP + 0x8],0x0 */
    c->eip = 0x6057140u; recomp_jump(c, 0x6057147u); return;
}

void fn_06057147(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06057147 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6057147u; recomp_jump(c, 0x605714au); return;
}

void fn_0605714a(X86 *RECOMP_CTX c) {
    {   /* 0605714a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605714au; recomp_jump(c, 0x605714bu); return;
}

void fn_0605714b(X86 *RECOMP_CTX c) {
    {   /* 0605714b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605714bu; recomp_jump(c, 0x605714cu); return;
}

void fn_0605714c(X86 *RECOMP_CTX c) {
    {   /* 0605714c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605714cu; recomp_jump(c, 0x605714du); return;
}

void fn_0605714d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 0605714d LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605714du; recomp_jump(c, 0x6057150u); return;
}

void fn_06057150(X86 *RECOMP_CTX c) {
    {   /* 06057150 CALL 0x6055240 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057155u);
        recomp_call(c, 0x6055240u);
    }
    c->eip = 0x6057150u; recomp_jump(c, 0x6057155u); return;
}

void fn_06057155(X86 *RECOMP_CTX c) {
    {   /* 06057155 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057155u; recomp_jump(c, 0x6057156u); return;
}

void fn_06057156(X86 *RECOMP_CTX c) {
    {   /* 06057156 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057156u; recomp_jump(c, 0x6057157u); return;
}

void fn_06057157(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 06057157 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6057157u; recomp_jump(c, 0x605715au); return;
}

void fn_0605715a(X86 *RECOMP_CTX c) {
    {   /* 0605715a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605715au; recomp_jump(c, 0x605715bu); return;
}

void fn_0605715b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605715b MOV ECX,ESI */
    c->eip = 0x605715bu; recomp_jump(c, 0x605715du); return;
}

void fn_0605715d(X86 *RECOMP_CTX c) {
    {   /* 0605715d CALL 0x6056fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057162u);
        recomp_call(c, 0x6056fb0u);
    }
    c->eip = 0x605715du; recomp_jump(c, 0x6057162u); return;
}

void fn_06057162(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06057162 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6057162u; recomp_jump(c, 0x6057165u); return;
}

void fn_06057165(X86 *RECOMP_CTX c) {
    {   /* 06057165 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6057165u; recomp_jump(c, 0x6057166u); return;
}

void fn_06057166(X86 *RECOMP_CTX c) {
    {   /* 06057166 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6057166u; recomp_jump(c, 0x6057167u); return;
}

void fn_06057167(X86 *RECOMP_CTX c) {
    {   /* 06057167 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6057167u; recomp_jump(c, 0x6057168u); return;
}

void fn_06057168(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06057168 MOV ESP,EBP */
    c->eip = 0x6057168u; recomp_jump(c, 0x605716au); return;
}

void fn_0605716a(X86 *RECOMP_CTX c) {
    {   /* 0605716a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605716au; recomp_jump(c, 0x605716bu); return;
}

void fn_0605716b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0605716b RET 0x4 */
}

void fn_060571b0(X86 *RECOMP_CTX c) {
    {   /* 060571b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60571b0u; recomp_jump(c, 0x60571b1u); return;
}

void fn_060571b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060571b1 MOV EBP,ESP */
    c->eip = 0x60571b1u; recomp_jump(c, 0x60571b3u); return;
}

void fn_060571b3(X86 *RECOMP_CTX c) {
    {   /* 060571b3 SUB ESP,0x38 */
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
    c->eip = 0x60571b3u; recomp_jump(c, 0x60571b6u); return;
}

void fn_060571b6(X86 *RECOMP_CTX c) {
    {   /* 060571b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60571b6u; recomp_jump(c, 0x60571b7u); return;
}

void fn_060571b7(X86 *RECOMP_CTX c) {
    {   /* 060571b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60571b7u; recomp_jump(c, 0x60571b8u); return;
}

void fn_060571b8(X86 *RECOMP_CTX c) {
    {   /* 060571b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60571b8u; recomp_jump(c, 0x60571b9u); return;
}

void fn_060571b9(X86 *RECOMP_CTX c) {
    {   /* 060571b9 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60571b9u; recomp_jump(c, 0x60571beu); return;
}

void fn_060571be(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060571be LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x60571beu; recomp_jump(c, 0x60571c1u); return;
}

void fn_060571c1(X86 *RECOMP_CTX c) {
    {   /* 060571c1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60571c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60571c1u; recomp_jump(c, 0x60571c7u); return;
}

void fn_060571c7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060571c7 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60571c7u; recomp_jump(c, 0x60571cdu); return;
}

void fn_060571cd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060571cd MOV EAX,dword ptr [ECX] */
    c->eip = 0x60571cdu; recomp_jump(c, 0x60571cfu); return;
}

void fn_060571cf(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060571cf LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x60571cfu; recomp_jump(c, 0x60571d2u); return;
}

void fn_060571d2(X86 *RECOMP_CTX c) {
    {   /* 060571d2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60571d2u; recomp_jump(c, 0x60571d3u); return;
}

void fn_060571d3(X86 *RECOMP_CTX c) {
    {   /* 060571d3 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60571d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60571d3u; recomp_jump(c, 0x60571d6u); return;
}

void fn_060571d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060571d6 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x60571d6u; recomp_jump(c, 0x60571d9u); return;
}

void fn_060571d9(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060571d9 MOV EBX,EAX */
    c->eip = 0x60571d9u; recomp_jump(c, 0x60571dbu); return;
}

void fn_060571db(X86 *RECOMP_CTX c) {
    {   /* 060571db CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60571e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60571dbu; recomp_jump(c, 0x60571e1u); return;
}

void fn_060571e1(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 060571e1 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x60571e1u; recomp_jump(c, 0x60571e4u); return;
}

void fn_060571e4(X86 *RECOMP_CTX c) {
    {   /* 060571e4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60571e4u; recomp_jump(c, 0x60571e6u); return;
}

void fn_060571e6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060571e6 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60571e6u; recomp_jump(c, 0x60571e9u); return;
}

void fn_060571e9(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60571e9u; recomp_jump(c, 0x60571f0u); return; }  /* 060571e9 JL 0x60571f0 */
    c->eip = 0x60571e9u; recomp_jump(c, 0x60571ebu); return;
}

void fn_060571eb(X86 *RECOMP_CTX c) {
    {   /* 060571eb CMP ESI,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60571ebu; recomp_jump(c, 0x60571eeu); return;
}

void fn_060571ee(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60571eeu; recomp_jump(c, 0x60571f1u); return; }  /* 060571ee JL 0x60571f1 */
    c->eip = 0x60571eeu; recomp_jump(c, 0x60571f0u); return;
}

void fn_060571f0(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060571f0 INT3 */
}

void fn_060571f1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060571f1 MOV ECX,ESI */
    c->eip = 0x60571f1u; recomp_jump(c, 0x60571f3u); return;
}

void fn_060571f3(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 060571f3 SHL ECX,0x5 */
    c->eip = 0x60571f3u; recomp_jump(c, 0x60571f6u); return;
}

void fn_060571f6(X86 *RECOMP_CTX c) {
    {   /* 060571f6 ADD ECX,dword ptr [EDI] */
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
    c->eip = 0x60571f6u; recomp_jump(c, 0x60571f8u); return;
}

void fn_060571f8(X86 *RECOMP_CTX c) {
    {   /* 060571f8 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60571fdu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60571f8u; recomp_jump(c, 0x60571fdu); return;
}

void fn_060571fd(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 060571fd FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x60571fdu; recomp_jump(c, 0x6057200u); return;
}

void fn_06057200(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06057200 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6057200u; recomp_jump(c, 0x6057204u); return;
}

void fn_06057204(X86 *RECOMP_CTX c) {
    {   /* 06057204 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057204u; recomp_jump(c, 0x6057207u); return;
}

void fn_06057207(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06057207 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6057207u; recomp_jump(c, 0x605720au); return;
}

void fn_0605720a(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605720a FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605720au; recomp_jump(c, 0x605720du); return;
}

void fn_0605720d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 0605720d LEA EAX,dword ptr [ESI + -0x1] */
    c->eip = 0x605720du; recomp_jump(c, 0x6057210u); return;
}

void fn_06057210(X86 *RECOMP_CTX c) {
    {   /* 06057210 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057210u; recomp_jump(c, 0x6057212u); return;
}

void fn_06057212(X86 *RECOMP_CTX c) {
    {   /* 06057212 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6057212u; recomp_jump(c, 0x6057215u); return;
}

void fn_06057215(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06057215 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6057215u; recomp_jump(c, 0x6057218u); return;
}

void fn_06057218(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6057218u; recomp_jump(c, 0x605721fu); return; }  /* 06057218 JL 0x605721f */
    c->eip = 0x6057218u; recomp_jump(c, 0x605721au); return;
}

void fn_0605721a(X86 *RECOMP_CTX c) {
    {   /* 0605721a CMP EAX,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605721au; recomp_jump(c, 0x605721du); return;
}

void fn_0605721d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605721du; recomp_jump(c, 0x6057220u); return; }  /* 0605721d JL 0x6057220 */
    c->eip = 0x605721du; recomp_jump(c, 0x605721fu); return;
}

void fn_0605721f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605721f INT3 */
}

void fn_06057220(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06057220 SHL EAX,0x5 */
    c->eip = 0x6057220u; recomp_jump(c, 0x6057223u); return;
}

void fn_06057223(X86 *RECOMP_CTX c) {
    {   /* 06057223 ADD EAX,dword ptr [EDI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[7]);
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
    c->eip = 0x6057223u; recomp_jump(c, 0x6057225u); return;
}

void fn_06057225(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06057225 MOV ECX,EAX */
    c->eip = 0x6057225u; recomp_jump(c, 0x6057227u); return;
}

void fn_06057227(X86 *RECOMP_CTX c) {
    {   /* 06057227 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605722cu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6057227u; recomp_jump(c, 0x605722cu); return;
}

void fn_0605722c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 0605722c MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x605722cu; recomp_jump(c, 0x605722fu); return;
}

void fn_0605722f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xfffffffeu);  /* 0605722f LEA EAX,dword ptr [ESI + -0x2] */
    c->eip = 0x605722fu; recomp_jump(c, 0x6057232u); return;
}

void fn_06057232(X86 *RECOMP_CTX c) {
    {   /* 06057232 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057232u; recomp_jump(c, 0x6057234u); return;
}

void fn_06057234(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6057234u; recomp_jump(c, 0x605723bu); return; }  /* 06057234 JL 0x605723b */
    c->eip = 0x6057234u; recomp_jump(c, 0x6057236u); return;
}

void fn_06057236(X86 *RECOMP_CTX c) {
    {   /* 06057236 CMP EAX,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057236u; recomp_jump(c, 0x6057239u); return;
}

void fn_06057239(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6057239u; recomp_jump(c, 0x605723cu); return; }  /* 06057239 JL 0x605723c */
    c->eip = 0x6057239u; recomp_jump(c, 0x605723bu); return;
}

void fn_0605723b(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605723b INT3 */
}

void fn_0605723c(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605723c SHL EAX,0x5 */
    c->eip = 0x605723cu; recomp_jump(c, 0x605723fu); return;
}

void fn_0605723f(X86 *RECOMP_CTX c) {
    {   /* 0605723f ADD EAX,dword ptr [EDI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[7]);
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
    c->eip = 0x605723fu; recomp_jump(c, 0x6057241u); return;
}

void fn_06057241(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06057241 MOV ECX,EAX */
    c->eip = 0x6057241u; recomp_jump(c, 0x6057243u); return;
}

void fn_06057243(X86 *RECOMP_CTX c) {
    {   /* 06057243 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057248u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6057243u; recomp_jump(c, 0x6057248u); return;
}

void fn_06057248(X86 *RECOMP_CTX c) {
    {   /* 06057248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057248u; recomp_jump(c, 0x6057249u); return;
}

void fn_06057249(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06057249 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6057249u; recomp_jump(c, 0x605724cu); return;
}

void fn_0605724c(X86 *RECOMP_CTX c) {
    {   /* 0605724c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6057252u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605724cu; recomp_jump(c, 0x6057252u); return;
}

void fn_06057252(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60d7168u);  /* 06057252 MOV ESI,dword ptr [0x60d7168] */
    c->eip = 0x6057252u; recomp_jump(c, 0x6057258u); return;
}

void fn_06057258(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06057258 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6057258u; recomp_jump(c, 0x605725bu); return;
}

void fn_0605725b(X86 *RECOMP_CTX c) {
    {   /* 0605725b PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605725bu; recomp_jump(c, 0x6057260u); return;
}

void fn_06057260(X86 *RECOMP_CTX c) {
    {   /* 06057260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057260u; recomp_jump(c, 0x6057261u); return;
}

void fn_06057261(X86 *RECOMP_CTX c) {
    {   /* 06057261 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6057263u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057261u; recomp_jump(c, 0x6057263u); return;
}

void fn_06057263(X86 *RECOMP_CTX c) {
    {   /* 06057263 ADD ESP,0x8 */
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
    c->eip = 0x6057263u; recomp_jump(c, 0x6057266u); return;
}

void fn_06057266(X86 *RECOMP_CTX c) {
    {   /* 06057266 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057266u; recomp_jump(c, 0x6057268u); return;
}

void fn_06057268(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6057268u; recomp_jump(c, 0x60572bdu); return; }  /* 06057268 JNE 0x60572bd */
    c->eip = 0x6057268u; recomp_jump(c, 0x605726au); return;
}

void fn_0605726a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605726a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605726au; recomp_jump(c, 0x605726du); return;
}

void fn_0605726d(X86 *RECOMP_CTX c) {
    {   /* 0605726d PUSH 0x60dd43c */
        uint32_t v_ = 0x60dd43cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605726du; recomp_jump(c, 0x6057272u); return;
}

void fn_06057272(X86 *RECOMP_CTX c) {
    {   /* 06057272 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057272u; recomp_jump(c, 0x6057273u); return;
}

void fn_06057273(X86 *RECOMP_CTX c) {
    {   /* 06057273 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6057275u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057273u; recomp_jump(c, 0x6057275u); return;
}

void fn_06057275(X86 *RECOMP_CTX c) {
    {   /* 06057275 ADD ESP,0x8 */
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
    c->eip = 0x6057275u; recomp_jump(c, 0x6057278u); return;
}

void fn_06057278(X86 *RECOMP_CTX c) {
    {   /* 06057278 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057278u; recomp_jump(c, 0x605727au); return;
}

void fn_0605727a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605727au; recomp_jump(c, 0x60572bdu); return; }  /* 0605727a JNE 0x60572bd */
    c->eip = 0x605727au; recomp_jump(c, 0x605727cu); return;
}

void fn_0605727c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0605727c MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x605727cu; recomp_jump(c, 0x605727fu); return;
}

void fn_0605727f(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0605727f MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x605727fu; recomp_jump(c, 0x6057282u); return;
}

void fn_06057282(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06057282 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6057282u; recomp_jump(c, 0x6057284u); return;
}

void fn_06057284(X86 *RECOMP_CTX c) {
    {   /* 06057284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057284u; recomp_jump(c, 0x6057285u); return;
}

void fn_06057285(X86 *RECOMP_CTX c) {
    {   /* 06057285 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057285u; recomp_jump(c, 0x6057286u); return;
}

void fn_06057286(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06057286 MOV ECX,EBX */
    c->eip = 0x6057286u; recomp_jump(c, 0x6057288u); return;
}

void fn_06057288(X86 *RECOMP_CTX c) {
    {   /* 06057288 CALL dword ptr [EDX + 0x110] */
        uint32_t t_ = rd32((c->r[2] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x605728eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057288u; recomp_jump(c, 0x605728eu); return;
}

void fn_0605728e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605728e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605728eu; recomp_jump(c, 0x6057291u); return;
}

void fn_06057291(X86 *RECOMP_CTX c) {
    {   /* 06057291 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057291u; recomp_jump(c, 0x6057292u); return;
}

void fn_06057292(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0x10u);  /* 06057292 LEA EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x6057292u; recomp_jump(c, 0x6057295u); return;
}

void fn_06057295(X86 *RECOMP_CTX c) {
    {   /* 06057295 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057295u; recomp_jump(c, 0x6057296u); return;
}

void fn_06057296(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f882cu;  /* 06057296 MOV ECX,0x60f882c */
    c->eip = 0x6057296u; recomp_jump(c, 0x605729bu); return;
}

void fn_0605729b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[6]));  /* 0605729b MOV dword ptr [EBP + 0x10],ESI */
    c->eip = 0x605729bu; recomp_jump(c, 0x605729eu); return;
}

void fn_0605729e(X86 *RECOMP_CTX c) {
    {   /* 0605729e CALL 0x6056f20 */
        c->r[4] -= 4; wr32(c->r[4], 0x60572a3u);
        recomp_call(c, 0x6056f20u);
    }
    c->eip = 0x605729eu; recomp_jump(c, 0x60572a3u); return;
}

void fn_060572a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060572a3 MOV ECX,EAX */
    c->eip = 0x60572a3u; recomp_jump(c, 0x60572a5u); return;
}

void fn_060572a5(X86 *RECOMP_CTX c) {
    {   /* 060572a5 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60572abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60572a5u; recomp_jump(c, 0x60572abu); return;
}

void fn_060572ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060572ab LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60572abu; recomp_jump(c, 0x60572aeu); return;
}

void fn_060572ae(X86 *RECOMP_CTX c) {
    {   /* 060572ae CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60572b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60572aeu; recomp_jump(c, 0x60572b4u); return;
}

void fn_060572b4(X86 *RECOMP_CTX c) {
    {   /* 060572b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60572b4u; recomp_jump(c, 0x60572b5u); return;
}

void fn_060572b5(X86 *RECOMP_CTX c) {
    {   /* 060572b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60572b5u; recomp_jump(c, 0x60572b6u); return;
}

void fn_060572b6(X86 *RECOMP_CTX c) {
    {   /* 060572b6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60572b6u; recomp_jump(c, 0x60572b7u); return;
}

void fn_060572b7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060572b7 MOV ESP,EBP */
    c->eip = 0x60572b7u; recomp_jump(c, 0x60572b9u); return;
}

void fn_060572b9(X86 *RECOMP_CTX c) {
    {   /* 060572b9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60572b9u; recomp_jump(c, 0x60572bau); return;
}

void fn_060572ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060572ba RET 0xc */
}

void fn_060572bd(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 060572bd MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x60572bdu; recomp_jump(c, 0x60572c0u); return;
}

void fn_060572c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 060572c0 MOV EAX,dword ptr [EBX] */
    c->eip = 0x60572c0u; recomp_jump(c, 0x60572c2u); return;
}

void fn_060572c2(X86 *RECOMP_CTX c) {
    {   /* 060572c2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60572c2u; recomp_jump(c, 0x60572c4u); return;
}

void fn_060572c4(X86 *RECOMP_CTX c) {
    {   /* 060572c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60572c4u; recomp_jump(c, 0x60572c5u); return;
}

void fn_060572c5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060572c5 MOV ECX,EBX */
    c->eip = 0x60572c5u; recomp_jump(c, 0x60572c7u); return;
}

void fn_060572c7(X86 *RECOMP_CTX c) {
    {   /* 060572c7 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x60572cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60572c7u; recomp_jump(c, 0x60572cdu); return;
}

void fn_060572cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 060572cd LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60572cdu; recomp_jump(c, 0x60572d0u); return;
}

void fn_060572d0(X86 *RECOMP_CTX c) {
    {   /* 060572d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60572d0u; recomp_jump(c, 0x60572d1u); return;
}

void fn_060572d1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0x8u);  /* 060572d1 LEA EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60572d1u; recomp_jump(c, 0x60572d4u); return;
}

void fn_060572d4(X86 *RECOMP_CTX c) {
    {   /* 060572d4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60572d4u; recomp_jump(c, 0x60572d5u); return;
}

void fn_060572d5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f882cu;  /* 060572d5 MOV ECX,0x60f882c */
    c->eip = 0x60572d5u; recomp_jump(c, 0x60572dau); return;
}

void fn_060572da(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[6]));  /* 060572da MOV dword ptr [EBP + 0x10],ESI */
    c->eip = 0x60572dau; recomp_jump(c, 0x60572ddu); return;
}

void fn_060572dd(X86 *RECOMP_CTX c) {
    {   /* 060572dd CALL 0x60560a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60572e2u);
        recomp_call(c, 0x60560a0u);
    }
    c->eip = 0x60572ddu; recomp_jump(c, 0x60572e2u); return;
}

void fn_060572e2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060572e2 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60572e2u; recomp_jump(c, 0x60572e4u); return;
}

void fn_060572e4(X86 *RECOMP_CTX c) {
    {   /* 060572e4 CMP EAX,dword ptr [0x60f8830] */
        uint32_t a_ = c->r[0], b_ = rd32(0x60f8830u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60572e4u; recomp_jump(c, 0x60572eau); return;
}

void fn_060572ea(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60572eau; recomp_jump(c, 0x60572fdu); return; }  /* 060572ea JE 0x60572fd */
    c->eip = 0x60572eau; recomp_jump(c, 0x60572ecu); return;
}

void fn_060572ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 060572ec LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60572ecu; recomp_jump(c, 0x60572efu); return;
}

void fn_060572ef(X86 *RECOMP_CTX c) {
    {   /* 060572ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60572efu; recomp_jump(c, 0x60572f0u); return;
}

void fn_060572f0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f882cu;  /* 060572f0 MOV ECX,0x60f882c */
    c->eip = 0x60572f0u; recomp_jump(c, 0x60572f5u); return;
}

void fn_060572f5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[6]));  /* 060572f5 MOV dword ptr [EBP + 0x10],ESI */
    c->eip = 0x60572f5u; recomp_jump(c, 0x60572f8u); return;
}

void fn_060572f8(X86 *RECOMP_CTX c) {
    {   /* 060572f8 CALL 0x6057120 */
        c->r[4] -= 4; wr32(c->r[4], 0x60572fdu);
        recomp_call(c, 0x6057120u);
    }
    c->eip = 0x60572f8u; recomp_jump(c, 0x60572fdu); return;
}

void fn_060572fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060572fd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60572fdu; recomp_jump(c, 0x6057300u); return;
}

void fn_06057300(X86 *RECOMP_CTX c) {
    {   /* 06057300 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6057306u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057300u; recomp_jump(c, 0x6057306u); return;
}

void fn_06057306(X86 *RECOMP_CTX c) {
    {   /* 06057306 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6057306u; recomp_jump(c, 0x6057307u); return;
}

void fn_06057307(X86 *RECOMP_CTX c) {
    {   /* 06057307 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6057307u; recomp_jump(c, 0x6057308u); return;
}

void fn_06057308(X86 *RECOMP_CTX c) {
    {   /* 06057308 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6057308u; recomp_jump(c, 0x6057309u); return;
}

void fn_06057309(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06057309 MOV ESP,EBP */
    c->eip = 0x6057309u; recomp_jump(c, 0x605730bu); return;
}

void fn_0605730b(X86 *RECOMP_CTX c) {
    {   /* 0605730b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605730bu; recomp_jump(c, 0x605730cu); return;
}

void fn_0605730c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605730c RET 0xc */
}

void fn_06057310(X86 *RECOMP_CTX c) {
    {   /* 06057310 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057310u; recomp_jump(c, 0x6057311u); return;
}

void fn_06057311(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06057311 MOV EBP,ESP */
    c->eip = 0x6057311u; recomp_jump(c, 0x6057313u); return;
}

void fn_06057313(X86 *RECOMP_CTX c) {
    {   /* 06057313 SUB ESP,0x34 */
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
    c->eip = 0x6057313u; recomp_jump(c, 0x6057316u); return;
}

void fn_06057316(X86 *RECOMP_CTX c) {
    {   /* 06057316 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057316u; recomp_jump(c, 0x6057317u); return;
}

void fn_06057317(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 06057317 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6057317u; recomp_jump(c, 0x605731au); return;
}

void fn_0605731a(X86 *RECOMP_CTX c) {
    {   /* 0605731a CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x605731fu);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x605731au; recomp_jump(c, 0x605731fu); return;
}

void fn_0605731f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605731f MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605731fu; recomp_jump(c, 0x6057325u); return;
}

void fn_06057325(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06057325 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6057325u; recomp_jump(c, 0x6057327u); return;
}

void fn_06057327(X86 *RECOMP_CTX c) {
    {   /* 06057327 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605732au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057327u; recomp_jump(c, 0x605732au); return;
}

void fn_0605732a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605732a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605732au; recomp_jump(c, 0x605732du); return;
}

void fn_0605732d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605732d MOV ESI,EAX */
    c->eip = 0x605732du; recomp_jump(c, 0x605732fu); return;
}

void fn_0605732f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0605732f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x605732fu; recomp_jump(c, 0x6057332u); return;
}

void fn_06057332(X86 *RECOMP_CTX c) {
    {   /* 06057332 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057332u; recomp_jump(c, 0x6057334u); return;
}

void fn_06057334(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6057334u; recomp_jump(c, 0x605733bu); return; }  /* 06057334 JL 0x605733b */
    c->eip = 0x6057334u; recomp_jump(c, 0x6057336u); return;
}

void fn_06057336(X86 *RECOMP_CTX c) {
    {   /* 06057336 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6057336u; recomp_jump(c, 0x6057339u); return;
}

void fn_06057339(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6057339u; recomp_jump(c, 0x605733cu); return; }  /* 06057339 JL 0x605733c */
    c->eip = 0x6057339u; recomp_jump(c, 0x605733bu); return;
}

void fn_0605733b(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605733b INT3 */
}

void fn_0605733c(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605733c SHL EAX,0x5 */
    c->eip = 0x605733cu; recomp_jump(c, 0x605733fu); return;
}

void fn_0605733f(X86 *RECOMP_CTX c) {
    {   /* 0605733f ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x605733fu; recomp_jump(c, 0x6057341u); return;
}

void fn_06057341(X86 *RECOMP_CTX c) {
    {   /* 06057341 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057341u; recomp_jump(c, 0x6057342u); return;
}

void fn_06057342(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06057342 MOV ECX,EAX */
    c->eip = 0x6057342u; recomp_jump(c, 0x6057344u); return;
}

void fn_06057344(X86 *RECOMP_CTX c) {
    {   /* 06057344 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057349u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6057344u; recomp_jump(c, 0x6057349u); return;
}

void fn_06057349(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06057349 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6057349u; recomp_jump(c, 0x605734cu); return;
}

void fn_0605734c(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0605734c MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x605734cu; recomp_jump(c, 0x6057350u); return;
}

void fn_06057350(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06057350 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6057350u; recomp_jump(c, 0x6057352u); return;
}

void fn_06057352(X86 *RECOMP_CTX c) {
    {   /* 06057352 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057352u; recomp_jump(c, 0x6057355u); return;
}

void fn_06057355(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06057355 MOV ECX,ESI */
    c->eip = 0x6057355u; recomp_jump(c, 0x6057357u); return;
}

void fn_06057357(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06057357 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6057357u; recomp_jump(c, 0x605735au); return;
}

void fn_0605735a(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605735a FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605735au; recomp_jump(c, 0x605735du); return;
}

void fn_0605735d(X86 *RECOMP_CTX c) {
    {   /* 0605735d FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x605735du; recomp_jump(c, 0x6057360u); return;
}

void fn_06057360(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06057360 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6057360u; recomp_jump(c, 0x6057363u); return;
}

void fn_06057363(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06057363 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6057363u; recomp_jump(c, 0x6057366u); return;
}

void fn_06057366(X86 *RECOMP_CTX c) {
    {   /* 06057366 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6057369u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057366u; recomp_jump(c, 0x6057369u); return;
}

void fn_06057369(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06057369 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6057369u; recomp_jump(c, 0x605736bu); return;
}

void fn_0605736b(X86 *RECOMP_CTX c) {
    {   /* 0605736b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605736bu; recomp_jump(c, 0x605736cu); return;
}

void fn_0605736c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605736c MOV ECX,EAX */
    c->eip = 0x605736cu; recomp_jump(c, 0x605736eu); return;
}

void fn_0605736e(X86 *RECOMP_CTX c) {
    {   /* 0605736e CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6057371u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605736eu; recomp_jump(c, 0x6057371u); return;
}

void fn_06057371(X86 *RECOMP_CTX c) {
    {   /* 06057371 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057371u; recomp_jump(c, 0x6057373u); return;
}

void fn_06057373(X86 *RECOMP_CTX c) {
    {   /* 06057373 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6057373u; recomp_jump(c, 0x6057374u); return;
}

void fn_06057374(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6057374u; recomp_jump(c, 0x60573a2u); return; }  /* 06057374 JNE 0x60573a2 */
    c->eip = 0x6057374u; recomp_jump(c, 0x6057376u); return;
}

void fn_06057376(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06057376 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6057376u; recomp_jump(c, 0x6057379u); return;
}

void fn_06057379(X86 *RECOMP_CTX c) {
    {   /* 06057379 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057379u; recomp_jump(c, 0x605737bu); return;
}

void fn_0605737b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605737bu; recomp_jump(c, 0x6057414u); return; }  /* 0605737b JE 0x6057414 */
    c->eip = 0x605737bu; recomp_jump(c, 0x6057381u); return;
}

void fn_06057381(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06057381 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6057381u; recomp_jump(c, 0x6057383u); return;
}

void fn_06057383(X86 *RECOMP_CTX c) {
    {   /* 06057383 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057383u; recomp_jump(c, 0x6057385u); return;
}

void fn_06057385(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06057385 MOV ECX,ESI */
    c->eip = 0x6057385u; recomp_jump(c, 0x6057387u); return;
}

void fn_06057387(X86 *RECOMP_CTX c) {
    {   /* 06057387 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605738au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057387u; recomp_jump(c, 0x605738au); return;
}

void fn_0605738a(X86 *RECOMP_CTX c) {
    {   /* 0605738a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605738au; recomp_jump(c, 0x605738bu); return;
}

void fn_0605738b(X86 *RECOMP_CTX c) {
    {   /* 0605738b CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6057391u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605738bu; recomp_jump(c, 0x6057391u); return;
}

void fn_06057391(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06057391 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6057391u; recomp_jump(c, 0x6057393u); return;
}

void fn_06057393(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06057393 MOV ECX,ESI */
    c->eip = 0x6057393u; recomp_jump(c, 0x6057395u); return;
}

void fn_06057395(X86 *RECOMP_CTX c) {
    {   /* 06057395 CALL dword ptr [EDX + 0x2b4] */
        uint32_t t_ = rd32((c->r[2] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x605739bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057395u; recomp_jump(c, 0x605739bu); return;
}

void fn_0605739b(X86 *RECOMP_CTX c) {
    {   /* 0605739b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605739bu; recomp_jump(c, 0x605739cu); return;
}

void fn_0605739c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605739c MOV ESP,EBP */
    c->eip = 0x605739cu; recomp_jump(c, 0x605739eu); return;
}

void fn_0605739e(X86 *RECOMP_CTX c) {
    {   /* 0605739e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605739eu; recomp_jump(c, 0x605739fu); return;
}

void fn_0605739f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605739f RET 0xc */
}

void fn_060573a2(X86 *RECOMP_CTX c) {
    {   /* 060573a2 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    c->eip = 0x60573a2u; recomp_jump(c, 0x60573a5u); return;
}

void fn_060573a5(X86 *RECOMP_CTX c) {
    {   /* 060573a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60573a5u; recomp_jump(c, 0x60573a6u); return;
}

void fn_060573a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060573a6 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60573a6u; recomp_jump(c, 0x60573a9u); return;
}

void fn_060573a9(X86 *RECOMP_CTX c) {
    {   /* 060573a9 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60573afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60573a9u; recomp_jump(c, 0x60573afu); return;
}

void fn_060573af(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 060573af LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x60573afu; recomp_jump(c, 0x60573b2u); return;
}

void fn_060573b2(X86 *RECOMP_CTX c) {
    {   /* 060573b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60573b2u; recomp_jump(c, 0x60573b3u); return;
}

void fn_060573b3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060573b3 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60573b3u; recomp_jump(c, 0x60573b6u); return;
}

void fn_060573b6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xcu));  /* 060573b6 MOV dword ptr [EBP + -0x18],0xc */
    c->eip = 0x60573b6u; recomp_jump(c, 0x60573bdu); return;
}

void fn_060573bd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 060573bd MOV dword ptr [EBP + -0x10],0x0 */
    c->eip = 0x60573bdu; recomp_jump(c, 0x60573c4u); return;
}

void fn_060573c4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 060573c4 MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x60573c4u; recomp_jump(c, 0x60573cbu); return;
}

void fn_060573cb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 060573cb MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x60573cbu; recomp_jump(c, 0x60573d2u); return;
}

void fn_060573d2(X86 *RECOMP_CTX c) {
    {   /* 060573d2 CALL 0x6056e90 */
        c->r[4] -= 4; wr32(c->r[4], 0x60573d7u);
        recomp_call(c, 0x6056e90u);
    }
    c->eip = 0x60573d2u; recomp_jump(c, 0x60573d7u); return;
}

void fn_060573d7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060573d7 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60573d7u; recomp_jump(c, 0x60573d9u); return;
}

void fn_060573d9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060573d9 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60573d9u; recomp_jump(c, 0x60573dcu); return;
}

void fn_060573dc(X86 *RECOMP_CTX c) {
    {   /* 060573dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60573dcu; recomp_jump(c, 0x60573ddu); return;
}

void fn_060573dd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060573dd MOV ECX,ESI */
    c->eip = 0x60573ddu; recomp_jump(c, 0x60573dfu); return;
}

void fn_060573df(X86 *RECOMP_CTX c) {
    {   /* 060573df CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60573e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60573dfu; recomp_jump(c, 0x60573e2u); return;
}

void fn_060573e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 060573e2 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x60573e2u; recomp_jump(c, 0x60573e5u); return;
}

void fn_060573e5(X86 *RECOMP_CTX c) {
    {   /* 060573e5 CALL 0x604ddf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60573eau);
        recomp_call(c, 0x604ddf0u);
    }
    c->eip = 0x60573e5u; recomp_jump(c, 0x60573eau); return;
}

void fn_060573ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060573ea LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60573eau; recomp_jump(c, 0x60573edu); return;
}

void fn_060573ed(X86 *RECOMP_CTX c) {
    {   /* 060573ed CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60573f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60573edu; recomp_jump(c, 0x60573f3u); return;
}

void fn_060573f3(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 060573f3 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x60573f3u; recomp_jump(c, 0x60573f6u); return;
}

void fn_060573f6(X86 *RECOMP_CTX c) {
    {   /* 060573f6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60573f6u; recomp_jump(c, 0x60573f8u); return;
}

void fn_060573f8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60573f8u; recomp_jump(c, 0x6057414u); return; }  /* 060573f8 JE 0x6057414 */
    c->eip = 0x60573f8u; recomp_jump(c, 0x60573fau); return;
}

void fn_060573fa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060573fa MOV EDX,dword ptr [ESI] */
    c->eip = 0x60573fau; recomp_jump(c, 0x60573fcu); return;
}

void fn_060573fc(X86 *RECOMP_CTX c) {
    {   /* 060573fc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60573fcu; recomp_jump(c, 0x60573feu); return;
}

void fn_060573fe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060573fe MOV ECX,ESI */
    c->eip = 0x60573feu; recomp_jump(c, 0x6057400u); return;
}

void fn_06057400(X86 *RECOMP_CTX c) {
    {   /* 06057400 CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6057403u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057400u; recomp_jump(c, 0x6057403u); return;
}

void fn_06057403(X86 *RECOMP_CTX c) {
    {   /* 06057403 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057403u; recomp_jump(c, 0x6057404u); return;
}

void fn_06057404(X86 *RECOMP_CTX c) {
    {   /* 06057404 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x605740au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057404u; recomp_jump(c, 0x605740au); return;
}

void fn_0605740a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0605740a MOV EAX,dword ptr [ESI] */
    c->eip = 0x605740au; recomp_jump(c, 0x605740cu); return;
}

void fn_0605740c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605740c MOV ECX,ESI */
    c->eip = 0x605740cu; recomp_jump(c, 0x605740eu); return;
}

void fn_0605740e(X86 *RECOMP_CTX c) {
    {   /* 0605740e CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6057414u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605740eu; recomp_jump(c, 0x6057414u); return;
}

void fn_06057414(X86 *RECOMP_CTX c) {
    {   /* 06057414 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6057414u; recomp_jump(c, 0x6057415u); return;
}

void fn_06057415(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06057415 MOV ESP,EBP */
    c->eip = 0x6057415u; recomp_jump(c, 0x6057417u); return;
}

void fn_06057417(X86 *RECOMP_CTX c) {
    {   /* 06057417 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6057417u; recomp_jump(c, 0x6057418u); return;
}

void fn_06057418(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06057418 RET 0xc */
}

void fn_06057450(X86 *RECOMP_CTX c) {
    {   /* 06057450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057450u; recomp_jump(c, 0x6057451u); return;
}

void fn_06057451(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06057451 MOV EBP,ESP */
    c->eip = 0x6057451u; recomp_jump(c, 0x6057453u); return;
}

void fn_06057453(X86 *RECOMP_CTX c) {
    {   /* 06057453 SUB ESP,0x34 */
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
    c->eip = 0x6057453u; recomp_jump(c, 0x6057456u); return;
}

void fn_06057456(X86 *RECOMP_CTX c) {
    {   /* 06057456 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057456u; recomp_jump(c, 0x6057457u); return;
}

void fn_06057457(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06057457 MOV EBX,ECX */
    c->eip = 0x6057457u; recomp_jump(c, 0x6057459u); return;
}

void fn_06057459(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06057459 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6057459u; recomp_jump(c, 0x605745fu); return;
}

void fn_0605745f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605745f MOV EAX,dword ptr [ECX] */
    c->eip = 0x605745fu; recomp_jump(c, 0x6057461u); return;
}

void fn_06057461(X86 *RECOMP_CTX c) {
    {   /* 06057461 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057461u; recomp_jump(c, 0x6057462u); return;
}

void fn_06057462(X86 *RECOMP_CTX c) {
    {   /* 06057462 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057462u; recomp_jump(c, 0x6057463u); return;
}

void fn_06057463(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 06057463 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x6057463u; recomp_jump(c, 0x6057466u); return;
}

void fn_06057466(X86 *RECOMP_CTX c) {
    {   /* 06057466 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6057469u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057466u; recomp_jump(c, 0x6057469u); return;
}

void fn_06057469(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06057469 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6057469u; recomp_jump(c, 0x605746cu); return;
}

void fn_0605746c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605746c MOV ESI,EAX */
    c->eip = 0x605746cu; recomp_jump(c, 0x605746eu); return;
}

void fn_0605746e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0605746e MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x605746eu; recomp_jump(c, 0x6057471u); return;
}

void fn_06057471(X86 *RECOMP_CTX c) {
    {   /* 06057471 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057471u; recomp_jump(c, 0x6057473u); return;
}

void fn_06057473(X86 *RECOMP_CTX c) {
    {   /* 06057473 CMP EAX,EDI */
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
    c->eip = 0x6057473u; recomp_jump(c, 0x6057475u); return;
}

void fn_06057475(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6057475u; recomp_jump(c, 0x605747cu); return; }  /* 06057475 JL 0x605747c */
    c->eip = 0x6057475u; recomp_jump(c, 0x6057477u); return;
}

void fn_06057477(X86 *RECOMP_CTX c) {
    {   /* 06057477 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6057477u; recomp_jump(c, 0x605747au); return;
}

void fn_0605747a(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605747au; recomp_jump(c, 0x605747du); return; }  /* 0605747a JL 0x605747d */
    c->eip = 0x605747au; recomp_jump(c, 0x605747cu); return;
}

void fn_0605747c(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605747c INT3 */
}

void fn_0605747d(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605747d SHL EAX,0x5 */
    c->eip = 0x605747du; recomp_jump(c, 0x6057480u); return;
}

void fn_06057480(X86 *RECOMP_CTX c) {
    {   /* 06057480 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6057480u; recomp_jump(c, 0x6057482u); return;
}

void fn_06057482(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06057482 MOV ECX,EAX */
    c->eip = 0x6057482u; recomp_jump(c, 0x6057484u); return;
}

void fn_06057484(X86 *RECOMP_CTX c) {
    {   /* 06057484 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057489u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6057484u; recomp_jump(c, 0x6057489u); return;
}

void fn_06057489(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06057489 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6057489u; recomp_jump(c, 0x605748cu); return;
}

void fn_0605748c(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0605748c MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x605748cu; recomp_jump(c, 0x6057490u); return;
}

void fn_06057490(X86 *RECOMP_CTX c) {
    {   /* 06057490 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057490u; recomp_jump(c, 0x6057493u); return;
}

void fn_06057493(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 06057493 MOV dword ptr [EBP + -0x10],EDI */
    c->eip = 0x6057493u; recomp_jump(c, 0x6057496u); return;
}

void fn_06057496(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 06057496 MOV dword ptr [EBP + -0xc],EDI */
    c->eip = 0x6057496u; recomp_jump(c, 0x6057499u); return;
}

void fn_06057499(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 06057499 MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x6057499u; recomp_jump(c, 0x605749cu); return;
}

void fn_0605749c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605749c MOV EDX,dword ptr [ESI] */
    c->eip = 0x605749cu; recomp_jump(c, 0x605749eu); return;
}

void fn_0605749e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605749e MOV ECX,ESI */
    c->eip = 0x605749eu; recomp_jump(c, 0x60574a0u); return;
}

void fn_060574a0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060574a0 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60574a0u; recomp_jump(c, 0x60574a3u); return;
}

void fn_060574a3(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 060574a3 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x60574a3u; recomp_jump(c, 0x60574a6u); return;
}

void fn_060574a6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 060574a6 LEA EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x60574a6u; recomp_jump(c, 0x60574a9u); return;
}

void fn_060574a9(X86 *RECOMP_CTX c) {
    {   /* 060574a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60574a9u; recomp_jump(c, 0x60574aau); return;
}

void fn_060574aa(X86 *RECOMP_CTX c) {
    {   /* 060574aa FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60574aau; recomp_jump(c, 0x60574adu); return;
}

void fn_060574ad(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 060574ad FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x60574adu; recomp_jump(c, 0x60574b0u); return;
}

void fn_060574b0(X86 *RECOMP_CTX c) {
    {   /* 060574b0 CALL dword ptr [EDX + 0xfc] */
        uint32_t t_ = rd32((c->r[2] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60574b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60574b0u; recomp_jump(c, 0x60574b6u); return;
}

void fn_060574b6(X86 *RECOMP_CTX c) {
    {   /* 060574b6 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60574b6u; recomp_jump(c, 0x60574b8u); return;
}

void fn_060574b8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60574b8u; recomp_jump(c, 0x6057523u); return; }  /* 060574b8 JNE 0x6057523 */
    c->eip = 0x60574b8u; recomp_jump(c, 0x60574bau); return;
}

void fn_060574ba(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060574ba FLD double ptr [0x60d79c8] */
    c->eip = 0x60574bau; recomp_jump(c, 0x60574c0u); return;
}

void fn_060574c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060574c0 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60574c0u; recomp_jump(c, 0x60574c3u); return;
}

void fn_060574c3(X86 *RECOMP_CTX c) {
    {   /* 060574c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60574c3u; recomp_jump(c, 0x60574c4u); return;
}

void fn_060574c4(X86 *RECOMP_CTX c) {
    {   /* 060574c4 FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60574c4u; recomp_jump(c, 0x60574c7u); return;
}

void fn_060574c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060574c7 MOV ECX,EBX */
    c->eip = 0x60574c7u; recomp_jump(c, 0x60574c9u); return;
}

void fn_060574c9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x2u));  /* 060574c9 MOV dword ptr [EBP + -0x34],0x2 */
    c->eip = 0x60574c9u; recomp_jump(c, 0x60574d0u); return;
}

void fn_060574d0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd4u), (uint8_t)(0x1u));  /* 060574d0 MOV byte ptr [EBP + -0x2c],0x1 */
    c->eip = 0x60574d0u; recomp_jump(c, 0x60574d4u); return;
}

void fn_060574d4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd5u), (uint8_t)((uint8_t)c->r[0]));  /* 060574d4 MOV byte ptr [EBP + -0x2b],AL */
    c->eip = 0x60574d4u; recomp_jump(c, 0x60574d7u); return;
}

void fn_060574d7(X86 *RECOMP_CTX c) {
    {   /* 060574d7 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60574dcu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60574d7u; recomp_jump(c, 0x60574dcu); return;
}

void fn_060574dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060574dc LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60574dcu; recomp_jump(c, 0x60574dfu); return;
}

void fn_060574df(X86 *RECOMP_CTX c) {
    {   /* 060574df CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60574e4u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60574dfu; recomp_jump(c, 0x60574e4u); return;
}

void fn_060574e4(X86 *RECOMP_CTX c) {
    {   /* 060574e4 CMP byte ptr [EBP + -0x2c],0xff */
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
    c->eip = 0x60574e4u; recomp_jump(c, 0x60574e8u); return;
}

void fn_060574e8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60574e8u; recomp_jump(c, 0x60574f6u); return; }  /* 060574e8 JNE 0x60574f6 */
    c->eip = 0x60574e8u; recomp_jump(c, 0x60574eau); return;
}

void fn_060574ea(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 060574ea MOV EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60574eau; recomp_jump(c, 0x60574edu); return;
}

void fn_060574ed(X86 *RECOMP_CTX c) {
    {   /* 060574ed PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60574edu; recomp_jump(c, 0x60574eeu); return;
}

void fn_060574ee(X86 *RECOMP_CTX c) {
    {   /* 060574ee CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60574f3u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60574eeu; recomp_jump(c, 0x60574f3u); return;
}

void fn_060574f3(X86 *RECOMP_CTX c) {
    {   /* 060574f3 ADD ESP,0x4 */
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
    c->eip = 0x60574f3u; recomp_jump(c, 0x60574f6u); return;
}

void fn_060574f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 060574f6 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x60574f6u; recomp_jump(c, 0x60574f9u); return;
}

void fn_060574f9(X86 *RECOMP_CTX c) {
    {   /* 060574f9 CMP EAX,EDI */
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
    c->eip = 0x60574f9u; recomp_jump(c, 0x60574fbu); return;
}

void fn_060574fb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60574fbu; recomp_jump(c, 0x6057657u); return; }  /* 060574fb JE 0x6057657 */
    c->eip = 0x60574fbu; recomp_jump(c, 0x6057501u); return;
}

void fn_06057501(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06057501 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6057501u; recomp_jump(c, 0x6057504u); return;
}

void fn_06057504(X86 *RECOMP_CTX c) {
    {   /* 06057504 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057504u; recomp_jump(c, 0x6057505u); return;
}

void fn_06057505(X86 *RECOMP_CTX c) {
    {   /* 06057505 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057505u; recomp_jump(c, 0x6057506u); return;
}

void fn_06057506(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06057506 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6057506u; recomp_jump(c, 0x6057509u); return;
}

void fn_06057509(X86 *RECOMP_CTX c) {
    {   /* 06057509 CALL 0x601ebb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605750eu);
        recomp_call(c, 0x601ebb0u);
    }
    c->eip = 0x6057509u; recomp_jump(c, 0x605750eu); return;
}

void fn_0605750e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0605750e MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x605750eu; recomp_jump(c, 0x6057511u); return;
}

void fn_06057511(X86 *RECOMP_CTX c) {
    {   /* 06057511 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057511u; recomp_jump(c, 0x6057512u); return;
}

void fn_06057512(X86 *RECOMP_CTX c) {
    {   /* 06057512 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057517u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6057512u; recomp_jump(c, 0x6057517u); return;
}

void fn_06057517(X86 *RECOMP_CTX c) {
    {   /* 06057517 ADD ESP,0x4 */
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
    c->eip = 0x6057517u; recomp_jump(c, 0x605751au); return;
}

void fn_0605751a(X86 *RECOMP_CTX c) {
    {   /* 0605751a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605751au; recomp_jump(c, 0x605751bu); return;
}

void fn_0605751b(X86 *RECOMP_CTX c) {
    {   /* 0605751b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605751bu; recomp_jump(c, 0x605751cu); return;
}

void fn_0605751c(X86 *RECOMP_CTX c) {
    {   /* 0605751c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605751cu; recomp_jump(c, 0x605751du); return;
}

void fn_0605751d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605751d MOV ESP,EBP */
    c->eip = 0x605751du; recomp_jump(c, 0x605751fu); return;
}

void fn_0605751f(X86 *RECOMP_CTX c) {
    {   /* 0605751f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605751fu; recomp_jump(c, 0x6057520u); return;
}

void fn_06057520(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06057520 RET 0xc */
}

void fn_06057523(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 06057523 MOV EDI,dword ptr [EBP + -0x10] */
    c->eip = 0x6057523u; recomp_jump(c, 0x6057526u); return;
}

void fn_06057526(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 06057526 MOV EBX,dword ptr [EBP + -0xc] */
    c->eip = 0x6057526u; recomp_jump(c, 0x6057529u); return;
}

void fn_06057529(X86 *RECOMP_CTX c) {
    {   /* 06057529 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057529u; recomp_jump(c, 0x605752bu); return;
}

void fn_0605752b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 0605752b MOV dword ptr [EBP + 0x10],EDI */
    c->eip = 0x605752bu; recomp_jump(c, 0x605752eu); return;
}

void fn_0605752e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 0605752e MOV EDI,EDI */
    c->eip = 0x605752eu; recomp_jump(c, 0x6057530u); return;
}

void fn_06057530(X86 *RECOMP_CTX c) {
    {   /* 06057530 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057530u; recomp_jump(c, 0x6057532u); return;
}

void fn_06057532(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6057532u; recomp_jump(c, 0x60575e2u); return; }  /* 06057532 JE 0x60575e2 */
    c->eip = 0x6057532u; recomp_jump(c, 0x6057538u); return;
}

void fn_06057538(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06057538 MOV ECX,EBX */
    c->eip = 0x6057538u; recomp_jump(c, 0x605753au); return;
}

void fn_0605753a(X86 *RECOMP_CTX c) {
    {   /* 0605753a SUB ECX,EDI */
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
    c->eip = 0x605753au; recomp_jump(c, 0x605753cu); return;
}

void fn_0605753c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 0605753c MOV EAX,0x88888889 */
    c->eip = 0x605753cu; recomp_jump(c, 0x6057541u); return;
}

void fn_06057541(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 06057541 IMUL ECX */
    c->eip = 0x6057541u; recomp_jump(c, 0x6057543u); return;
}

void fn_06057543(X86 *RECOMP_CTX c) {
    {   /* 06057543 ADD EDX,ECX */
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
    c->eip = 0x6057543u; recomp_jump(c, 0x6057545u); return;
}

void fn_06057545(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 06057545 SAR EDX,0x5 */
    c->eip = 0x6057545u; recomp_jump(c, 0x6057548u); return;
}

void fn_06057548(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 06057548 MOV EAX,EDX */
    c->eip = 0x6057548u; recomp_jump(c, 0x605754au); return;
}

void fn_0605754a(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0605754a SHR EAX,0x1f */
    c->eip = 0x605754au; recomp_jump(c, 0x605754du); return;
}

void fn_0605754d(X86 *RECOMP_CTX c) {
    {   /* 0605754d ADD EAX,EDX */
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
    c->eip = 0x605754du; recomp_jump(c, 0x605754fu); return;
}

void fn_0605754f(X86 *RECOMP_CTX c) {
    {   /* 0605754f CMP ESI,EAX */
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
    c->eip = 0x605754fu; recomp_jump(c, 0x6057551u); return;
}

void fn_06057551(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6057551u; recomp_jump(c, 0x60575e2u); return; }  /* 06057551 JAE 0x60575e2 */
    c->eip = 0x6057551u; recomp_jump(c, 0x6057557u); return;
}

void fn_06057557(X86 *RECOMP_CTX c) {
    {   /* 06057557 CMP ESI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057557u; recomp_jump(c, 0x605755au); return;
}

void fn_0605755a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605755au; recomp_jump(c, 0x6057565u); return; }  /* 0605755a JE 0x6057565 */
    c->eip = 0x605755au; recomp_jump(c, 0x605755cu); return;
}

void fn_0605755c(X86 *RECOMP_CTX c) {
    {   /* 0605755c ADD ESI,0x1 */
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
    c->eip = 0x605755cu; recomp_jump(c, 0x605755fu); return;
}

void fn_0605755f(X86 *RECOMP_CTX c) {
    {   /* 0605755f ADD dword ptr [EBP + 0x10],0x3c */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x3cu;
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
    c->eip = 0x605755fu; recomp_jump(c, 0x6057563u); return;
}

void fn_06057563(X86 *RECOMP_CTX c) {
    c->eip = 0x6057563u; recomp_jump(c, 0x6057530u); return;  /* 06057563 JMP 0x6057530 */
}

void fn_06057565(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06057565 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6057565u; recomp_jump(c, 0x6057568u); return;
}

void fn_06057568(X86 *RECOMP_CTX c) {
    {   /* 06057568 CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x6057568u; recomp_jump(c, 0x605756cu); return;
}

void fn_0605756c(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x605756cu; recomp_jump(c, 0x6057573u); return; }  /* 0605756c JB 0x6057573 */
    c->eip = 0x605756cu; recomp_jump(c, 0x605756eu); return;
}

void fn_0605756e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0605756e MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x605756eu; recomp_jump(c, 0x6057571u); return;
}

void fn_06057571(X86 *RECOMP_CTX c) {
    c->eip = 0x6057571u; recomp_jump(c, 0x6057576u); return;  /* 06057571 JMP 0x6057576 */
}

void fn_06057573(X86 *RECOMP_CTX c) {
    {   /* 06057573 ADD EAX,0x4 */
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
    c->eip = 0x6057573u; recomp_jump(c, 0x6057576u); return;
}

void fn_06057576(X86 *RECOMP_CTX c) {
    {   /* 06057576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057576u; recomp_jump(c, 0x6057577u); return;
}

void fn_06057577(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06057577 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6057577u; recomp_jump(c, 0x605757au); return;
}

void fn_0605757a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x1u));  /* 0605757a MOV dword ptr [EBP + -0x34],0x1 */
    c->eip = 0x605757au; recomp_jump(c, 0x6057581u); return;
}

void fn_06057581(X86 *RECOMP_CTX c) {
    {   /* 06057581 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057586u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6057581u; recomp_jump(c, 0x6057586u); return;
}

void fn_06057586(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06057586 FLD double ptr [0x60d79c8] */
    c->eip = 0x6057586u; recomp_jump(c, 0x605758cu); return;
}

void fn_0605758c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0605758c MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x605758cu; recomp_jump(c, 0x605758fu); return;
}

void fn_0605758f(X86 *RECOMP_CTX c) {
    {   /* 0605758f FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605758fu; recomp_jump(c, 0x6057592u); return;
}

void fn_06057592(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 06057592 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x6057592u; recomp_jump(c, 0x6057595u); return;
}

void fn_06057595(X86 *RECOMP_CTX c) {
    {   /* 06057595 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057595u; recomp_jump(c, 0x6057596u); return;
}

void fn_06057596(X86 *RECOMP_CTX c) {
    {   /* 06057596 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605759bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6057596u; recomp_jump(c, 0x605759bu); return;
}

void fn_0605759b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0605759b LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x605759bu; recomp_jump(c, 0x605759eu); return;
}

void fn_0605759e(X86 *RECOMP_CTX c) {
    {   /* 0605759e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60575a3u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605759eu; recomp_jump(c, 0x60575a3u); return;
}

void fn_060575a3(X86 *RECOMP_CTX c) {
    {   /* 060575a3 CMP byte ptr [EBP + -0x2c],0xff */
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
    c->eip = 0x60575a3u; recomp_jump(c, 0x60575a7u); return;
}

void fn_060575a7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60575a7u; recomp_jump(c, 0x60575b5u); return; }  /* 060575a7 JNE 0x60575b5 */
    c->eip = 0x60575a7u; recomp_jump(c, 0x60575a9u); return;
}

void fn_060575a9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 060575a9 MOV ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60575a9u; recomp_jump(c, 0x60575acu); return;
}

void fn_060575ac(X86 *RECOMP_CTX c) {
    {   /* 060575ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60575acu; recomp_jump(c, 0x60575adu); return;
}

void fn_060575ad(X86 *RECOMP_CTX c) {
    {   /* 060575ad CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60575b2u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60575adu; recomp_jump(c, 0x60575b2u); return;
}

void fn_060575b2(X86 *RECOMP_CTX c) {
    {   /* 060575b2 ADD ESP,0x4 */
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
    c->eip = 0x60575b2u; recomp_jump(c, 0x60575b5u); return;
}

void fn_060575b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 060575b5 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x60575b5u; recomp_jump(c, 0x60575b8u); return;
}

void fn_060575b8(X86 *RECOMP_CTX c) {
    {   /* 060575b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60575b8u; recomp_jump(c, 0x60575bau); return;
}

void fn_060575ba(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60575bau; recomp_jump(c, 0x6057657u); return; }  /* 060575ba JE 0x6057657 */
    c->eip = 0x60575bau; recomp_jump(c, 0x60575c0u); return;
}

void fn_060575c0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 060575c0 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x60575c0u; recomp_jump(c, 0x60575c3u); return;
}

void fn_060575c3(X86 *RECOMP_CTX c) {
    {   /* 060575c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60575c3u; recomp_jump(c, 0x60575c4u); return;
}

void fn_060575c4(X86 *RECOMP_CTX c) {
    {   /* 060575c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60575c4u; recomp_jump(c, 0x60575c5u); return;
}

void fn_060575c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060575c5 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60575c5u; recomp_jump(c, 0x60575c8u); return;
}

void fn_060575c8(X86 *RECOMP_CTX c) {
    {   /* 060575c8 CALL 0x601ebb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60575cdu);
        recomp_call(c, 0x601ebb0u);
    }
    c->eip = 0x60575c8u; recomp_jump(c, 0x60575cdu); return;
}

void fn_060575cd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 060575cd MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x60575cdu; recomp_jump(c, 0x60575d0u); return;
}

void fn_060575d0(X86 *RECOMP_CTX c) {
    {   /* 060575d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60575d0u; recomp_jump(c, 0x60575d1u); return;
}

void fn_060575d1(X86 *RECOMP_CTX c) {
    {   /* 060575d1 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60575d6u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60575d1u; recomp_jump(c, 0x60575d6u); return;
}

void fn_060575d6(X86 *RECOMP_CTX c) {
    {   /* 060575d6 ADD ESP,0x4 */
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
    c->eip = 0x60575d6u; recomp_jump(c, 0x60575d9u); return;
}

void fn_060575d9(X86 *RECOMP_CTX c) {
    {   /* 060575d9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60575d9u; recomp_jump(c, 0x60575dau); return;
}

void fn_060575da(X86 *RECOMP_CTX c) {
    {   /* 060575da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60575dau; recomp_jump(c, 0x60575dbu); return;
}

void fn_060575db(X86 *RECOMP_CTX c) {
    {   /* 060575db POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60575dbu; recomp_jump(c, 0x60575dcu); return;
}

void fn_060575dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060575dc MOV ESP,EBP */
    c->eip = 0x60575dcu; recomp_jump(c, 0x60575deu); return;
}

void fn_060575de(X86 *RECOMP_CTX c) {
    {   /* 060575de POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60575deu; recomp_jump(c, 0x60575dfu); return;
}

void fn_060575df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060575df RET 0xc */
}

void fn_060575e2(X86 *RECOMP_CTX c) {
    {   /* 060575e2 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60575e2u; recomp_jump(c, 0x60575e7u); return;
}

void fn_060575e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060575e7 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60575e7u; recomp_jump(c, 0x60575eau); return;
}

void fn_060575ea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x1u));  /* 060575ea MOV dword ptr [EBP + -0x34],0x1 */
    c->eip = 0x60575eau; recomp_jump(c, 0x60575f1u); return;
}

void fn_060575f1(X86 *RECOMP_CTX c) {
    {   /* 060575f1 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60575f6u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60575f1u; recomp_jump(c, 0x60575f6u); return;
}

void fn_060575f6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060575f6 FLD double ptr [0x60d79c8] */
    c->eip = 0x60575f6u; recomp_jump(c, 0x60575fcu); return;
}

void fn_060575fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060575fc LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60575fcu; recomp_jump(c, 0x60575ffu); return;
}

void fn_060575ff(X86 *RECOMP_CTX c) {
    {   /* 060575ff FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60575ffu; recomp_jump(c, 0x6057602u); return;
}

void fn_06057602(X86 *RECOMP_CTX c) {
    {   /* 06057602 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057602u; recomp_jump(c, 0x6057603u); return;
}

void fn_06057603(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06057603 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6057603u; recomp_jump(c, 0x6057606u); return;
}

void fn_06057606(X86 *RECOMP_CTX c) {
    {   /* 06057606 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605760bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6057606u; recomp_jump(c, 0x605760bu); return;
}

void fn_0605760b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0605760b LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x605760bu; recomp_jump(c, 0x605760eu); return;
}

void fn_0605760e(X86 *RECOMP_CTX c) {
    {   /* 0605760e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057613u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605760eu; recomp_jump(c, 0x6057613u); return;
}

void fn_06057613(X86 *RECOMP_CTX c) {
    {   /* 06057613 CMP byte ptr [EBP + -0x2c],0xff */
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
    c->eip = 0x6057613u; recomp_jump(c, 0x6057617u); return;
}

void fn_06057617(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6057617u; recomp_jump(c, 0x6057625u); return; }  /* 06057617 JNE 0x6057625 */
    c->eip = 0x6057617u; recomp_jump(c, 0x6057619u); return;
}

void fn_06057619(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 06057619 MOV EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6057619u; recomp_jump(c, 0x605761cu); return;
}

void fn_0605761c(X86 *RECOMP_CTX c) {
    {   /* 0605761c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605761cu; recomp_jump(c, 0x605761du); return;
}

void fn_0605761d(X86 *RECOMP_CTX c) {
    {   /* 0605761d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057622u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605761du; recomp_jump(c, 0x6057622u); return;
}

void fn_06057622(X86 *RECOMP_CTX c) {
    {   /* 06057622 ADD ESP,0x4 */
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
    c->eip = 0x6057622u; recomp_jump(c, 0x6057625u); return;
}

void fn_06057625(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 06057625 MOV ESI,dword ptr [EBP + -0x10] */
    c->eip = 0x6057625u; recomp_jump(c, 0x6057628u); return;
}

void fn_06057628(X86 *RECOMP_CTX c) {
    {   /* 06057628 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057628u; recomp_jump(c, 0x605762au); return;
}

void fn_0605762a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605762au; recomp_jump(c, 0x6057657u); return; }  /* 0605762a JE 0x6057657 */
    c->eip = 0x605762au; recomp_jump(c, 0x605762cu); return;
}

void fn_0605762c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff4u));  /* 0605762c MOV EDI,dword ptr [EBP + -0xc] */
    c->eip = 0x605762cu; recomp_jump(c, 0x605762fu); return;
}

void fn_0605762f(X86 *RECOMP_CTX c) {
    {   /* 0605762f CMP ESI,EDI */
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
    c->eip = 0x605762fu; recomp_jump(c, 0x6057631u); return;
}

void fn_06057631(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6057631u; recomp_jump(c, 0x605764eu); return; }  /* 06057631 JE 0x605764e */
    c->eip = 0x6057631u; recomp_jump(c, 0x6057633u); return;
}

void fn_06057633(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 06057633 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x6057633u; recomp_jump(c, 0x6057636u); return;
}

void fn_06057636(X86 *RECOMP_CTX c) {
    {   /* 06057636 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605763cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057636u; recomp_jump(c, 0x605763cu); return;
}

void fn_0605763c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605763c MOV ECX,ESI */
    c->eip = 0x605763cu; recomp_jump(c, 0x605763eu); return;
}

void fn_0605763e(X86 *RECOMP_CTX c) {
    {   /* 0605763e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6057644u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605763eu; recomp_jump(c, 0x6057644u); return;
}

void fn_06057644(X86 *RECOMP_CTX c) {
    {   /* 06057644 ADD ESI,0x3c */
        uint32_t a_ = c->r[6], b_ = 0x3cu;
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
    c->eip = 0x6057644u; recomp_jump(c, 0x6057647u); return;
}

void fn_06057647(X86 *RECOMP_CTX c) {
    {   /* 06057647 CMP ESI,EDI */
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
    c->eip = 0x6057647u; recomp_jump(c, 0x6057649u); return;
}

void fn_06057649(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6057649u; recomp_jump(c, 0x6057633u); return; }  /* 06057649 JNE 0x6057633 */
    c->eip = 0x6057649u; recomp_jump(c, 0x605764bu); return;
}

void fn_0605764b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0605764b MOV ESI,dword ptr [EBP + -0x10] */
    c->eip = 0x605764bu; recomp_jump(c, 0x605764eu); return;
}

void fn_0605764e(X86 *RECOMP_CTX c) {
    {   /* 0605764e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605764eu; recomp_jump(c, 0x605764fu); return;
}

void fn_0605764f(X86 *RECOMP_CTX c) {
    {   /* 0605764f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057654u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x605764fu; recomp_jump(c, 0x6057654u); return;
}

void fn_06057654(X86 *RECOMP_CTX c) {
    {   /* 06057654 ADD ESP,0x4 */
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
    c->eip = 0x6057654u; recomp_jump(c, 0x6057657u); return;
}

void fn_06057657(X86 *RECOMP_CTX c) {
    {   /* 06057657 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6057657u; recomp_jump(c, 0x6057658u); return;
}

void fn_06057658(X86 *RECOMP_CTX c) {
    {   /* 06057658 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6057658u; recomp_jump(c, 0x6057659u); return;
}

void fn_06057659(X86 *RECOMP_CTX c) {
    {   /* 06057659 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6057659u; recomp_jump(c, 0x605765au); return;
}

void fn_0605765a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605765a MOV ESP,EBP */
    c->eip = 0x605765au; recomp_jump(c, 0x605765cu); return;
}

void fn_0605765c(X86 *RECOMP_CTX c) {
    {   /* 0605765c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605765cu; recomp_jump(c, 0x605765du); return;
}

void fn_0605765d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605765d RET 0xc */
}

void fn_06057660(X86 *RECOMP_CTX c) {
    {   /* 06057660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057660u; recomp_jump(c, 0x6057661u); return;
}

void fn_06057661(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06057661 MOV EBP,ESP */
    c->eip = 0x6057661u; recomp_jump(c, 0x6057663u); return;
}

void fn_06057663(X86 *RECOMP_CTX c) {
    {   /* 06057663 SUB ESP,0x288 */
        uint32_t a_ = c->r[4], b_ = 0x288u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057663u; recomp_jump(c, 0x6057669u); return;
}

void fn_06057669(X86 *RECOMP_CTX c) {
    {   /* 06057669 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057669u; recomp_jump(c, 0x605766au); return;
}

void fn_0605766a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0605766a MOV EBX,ECX */
    c->eip = 0x605766au; recomp_jump(c, 0x605766cu); return;
}

void fn_0605766c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605766c MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605766cu; recomp_jump(c, 0x6057672u); return;
}

void fn_06057672(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06057672 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6057672u; recomp_jump(c, 0x6057674u); return;
}

void fn_06057674(X86 *RECOMP_CTX c) {
    {   /* 06057674 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057674u; recomp_jump(c, 0x6057675u); return;
}

void fn_06057675(X86 *RECOMP_CTX c) {
    {   /* 06057675 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057675u; recomp_jump(c, 0x6057676u); return;
}

void fn_06057676(X86 *RECOMP_CTX c) {
    {   /* 06057676 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6057679u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057676u; recomp_jump(c, 0x6057679u); return;
}

void fn_06057679(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06057679 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6057679u; recomp_jump(c, 0x605767cu); return;
}

void fn_0605767c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605767c MOV ESI,EAX */
    c->eip = 0x605767cu; recomp_jump(c, 0x605767eu); return;
}

void fn_0605767e(X86 *RECOMP_CTX c) {
    {   /* 0605767e CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6057684u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605767eu; recomp_jump(c, 0x6057684u); return;
}

void fn_06057684(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06057684 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6057684u; recomp_jump(c, 0x6057686u); return;
}

void fn_06057686(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 06057686 LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x6057686u; recomp_jump(c, 0x6057689u); return;
}

void fn_06057689(X86 *RECOMP_CTX c) {
    {   /* 06057689 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057689u; recomp_jump(c, 0x605768au); return;
}

void fn_0605768a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0605768a LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x605768au; recomp_jump(c, 0x605768du); return;
}

void fn_0605768d(X86 *RECOMP_CTX c) {
    {   /* 0605768d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605768du; recomp_jump(c, 0x605768eu); return;
}

void fn_0605768e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0605768e LEA EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x605768eu; recomp_jump(c, 0x6057691u); return;
}

void fn_06057691(X86 *RECOMP_CTX c) {
    {   /* 06057691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057691u; recomp_jump(c, 0x6057692u); return;
}

void fn_06057692(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06057692 MOV ECX,ESI */
    c->eip = 0x6057692u; recomp_jump(c, 0x6057694u); return;
}

void fn_06057694(X86 *RECOMP_CTX c) {
    {   /* 06057694 CALL dword ptr [EDX + 0x110] */
        uint32_t t_ = rd32((c->r[2] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x605769au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057694u; recomp_jump(c, 0x605769au); return;
}

void fn_0605769a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd7cu);  /* 0605769a LEA ECX,dword ptr [EBP + -0x284] */
    c->eip = 0x605769au; recomp_jump(c, 0x60576a0u); return;
}

void fn_060576a0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffd78u), (uint32_t)(0x0u));  /* 060576a0 MOV dword ptr [EBP + -0x288],0x0 */
    c->eip = 0x60576a0u; recomp_jump(c, 0x60576aau); return;
}

void fn_060576aa(X86 *RECOMP_CTX c) {
    {   /* 060576aa CALL 0x6013120 */
        c->r[4] -= 4; wr32(c->r[4], 0x60576afu);
        recomp_call(c, 0x6013120u);
    }
    c->eip = 0x60576aau; recomp_jump(c, 0x60576afu); return;
}

void fn_060576af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 060576af LEA ECX,dword ptr [EBP + -0x16c] */
    c->eip = 0x60576afu; recomp_jump(c, 0x60576b5u); return;
}

void fn_060576b5(X86 *RECOMP_CTX c) {
    {   /* 060576b5 CALL 0x601f860 */
        c->r[4] -= 4; wr32(c->r[4], 0x60576bau);
        recomp_call(c, 0x601f860u);
    }
    c->eip = 0x60576b5u; recomp_jump(c, 0x60576bau); return;
}

void fn_060576ba(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 060576ba MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x60576bau; recomp_jump(c, 0x60576bdu); return;
}

void fn_060576bd(X86 *RECOMP_CTX c) {
    {   /* 060576bd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60576bdu; recomp_jump(c, 0x60576bfu); return;
}

void fn_060576bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 060576bf LEA ECX,dword ptr [EBP + -0x288] */
    c->eip = 0x60576bfu; recomp_jump(c, 0x60576c5u); return;
}

void fn_060576c5(X86 *RECOMP_CTX c) {
    {   /* 060576c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60576c5u; recomp_jump(c, 0x60576c6u); return;
}

void fn_060576c6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 060576c6 LEA EDX,dword ptr [EBP + -0x44] */
    c->eip = 0x60576c6u; recomp_jump(c, 0x60576c9u); return;
}

void fn_060576c9(X86 *RECOMP_CTX c) {
    {   /* 060576c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60576c9u; recomp_jump(c, 0x60576cau); return;
}

void fn_060576ca(X86 *RECOMP_CTX c) {
    {   /* 060576ca CALL 0x60509a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60576cfu);
        recomp_call(c, 0x60509a0u);
    }
    c->eip = 0x60576cau; recomp_jump(c, 0x60576cfu); return;
}

void fn_060576cf(X86 *RECOMP_CTX c) {
    {   /* 060576cf CMP dword ptr [EBP + -0xb4],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffff4cu);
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
    c->eip = 0x60576cfu; recomp_jump(c, 0x60576d6u); return;
}

void fn_060576d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff38u));  /* 060576d6 MOV EAX,dword ptr [EBP + -0xc8] */
    c->eip = 0x60576d6u; recomp_jump(c, 0x60576dcu); return;
}

void fn_060576dc(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x60576dcu; recomp_jump(c, 0x60576e4u); return; }  /* 060576dc JAE 0x60576e4 */
    c->eip = 0x60576dcu; recomp_jump(c, 0x60576deu); return;
}

void fn_060576de(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 060576de LEA EAX,dword ptr [EBP + -0xc8] */
    c->eip = 0x60576deu; recomp_jump(c, 0x60576e4u); return;
}

void fn_060576e4(X86 *RECOMP_CTX c) {
    {   /* 060576e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60576e4u; recomp_jump(c, 0x60576e5u); return;
}

void fn_060576e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060576e5 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60576e5u; recomp_jump(c, 0x60576e8u); return;
}

void fn_060576e8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 060576e8 MOV dword ptr [EBP + -0x28],0x1 */
    c->eip = 0x60576e8u; recomp_jump(c, 0x60576efu); return;
}

void fn_060576ef(X86 *RECOMP_CTX c) {
    {   /* 060576ef CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60576f4u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60576efu; recomp_jump(c, 0x60576f4u); return;
}

void fn_060576f4(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060576f4 FLD double ptr [0x60d79c8] */
    c->eip = 0x60576f4u; recomp_jump(c, 0x60576fau); return;
}

void fn_060576fa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 060576fa LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x60576fau; recomp_jump(c, 0x60576fdu); return;
}

void fn_060576fd(X86 *RECOMP_CTX c) {
    {   /* 060576fd FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60576fdu; recomp_jump(c, 0x6057700u); return;
}

void fn_06057700(X86 *RECOMP_CTX c) {
    {   /* 06057700 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057700u; recomp_jump(c, 0x6057701u); return;
}

void fn_06057701(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06057701 MOV ECX,EBX */
    c->eip = 0x6057701u; recomp_jump(c, 0x6057703u); return;
}

void fn_06057703(X86 *RECOMP_CTX c) {
    {   /* 06057703 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057708u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6057703u; recomp_jump(c, 0x6057708u); return;
}

void fn_06057708(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06057708 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6057708u; recomp_jump(c, 0x605770bu); return;
}

void fn_0605770b(X86 *RECOMP_CTX c) {
    {   /* 0605770b CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057710u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605770bu; recomp_jump(c, 0x6057710u); return;
}

void fn_06057710(X86 *RECOMP_CTX c) {
    {   /* 06057710 CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x6057710u; recomp_jump(c, 0x6057714u); return;
}

void fn_06057714(X86 *RECOMP_CTX c) {
    {   /* 06057714 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6057714u; recomp_jump(c, 0x6057715u); return;
}

void fn_06057715(X86 *RECOMP_CTX c) {
    {   /* 06057715 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6057715u; recomp_jump(c, 0x6057716u); return;
}

void fn_06057716(X86 *RECOMP_CTX c) {
    {   /* 06057716 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6057716u; recomp_jump(c, 0x6057717u); return;
}

void fn_06057717(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6057717u; recomp_jump(c, 0x6057725u); return; }  /* 06057717 JNE 0x6057725 */
    c->eip = 0x6057717u; recomp_jump(c, 0x6057719u); return;
}

void fn_06057719(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 06057719 MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6057719u; recomp_jump(c, 0x605771cu); return;
}

void fn_0605771c(X86 *RECOMP_CTX c) {
    {   /* 0605771c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605771cu; recomp_jump(c, 0x605771du); return;
}

void fn_0605771d(X86 *RECOMP_CTX c) {
    {   /* 0605771d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057722u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605771du; recomp_jump(c, 0x6057722u); return;
}

void fn_06057722(X86 *RECOMP_CTX c) {
    {   /* 06057722 ADD ESP,0x4 */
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
    c->eip = 0x6057722u; recomp_jump(c, 0x6057725u); return;
}

void fn_06057725(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 06057725 LEA ECX,dword ptr [EBP + -0x16c] */
    c->eip = 0x6057725u; recomp_jump(c, 0x605772bu); return;
}

void fn_0605772b(X86 *RECOMP_CTX c) {
    {   /* 0605772b CALL 0x601f920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057730u);
        recomp_call(c, 0x601f920u);
    }
    c->eip = 0x605772bu; recomp_jump(c, 0x6057730u); return;
}

void fn_06057730(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd7cu);  /* 06057730 LEA ECX,dword ptr [EBP + -0x284] */
    c->eip = 0x6057730u; recomp_jump(c, 0x6057736u); return;
}

void fn_06057736(X86 *RECOMP_CTX c) {
    {   /* 06057736 CALL 0x60131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605773bu);
        recomp_call(c, 0x60131e0u);
    }
    c->eip = 0x6057736u; recomp_jump(c, 0x605773bu); return;
}

void fn_0605773b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0605773b LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x605773bu; recomp_jump(c, 0x605773eu); return;
}

void fn_0605773e(X86 *RECOMP_CTX c) {
    {   /* 0605773e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6057744u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605773eu; recomp_jump(c, 0x6057744u); return;
}

void fn_06057744(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06057744 MOV ESP,EBP */
    c->eip = 0x6057744u; recomp_jump(c, 0x6057746u); return;
}

void fn_06057746(X86 *RECOMP_CTX c) {
    {   /* 06057746 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6057746u; recomp_jump(c, 0x6057747u); return;
}

void fn_06057747(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06057747 RET 0xc */
}

void fn_06057750(X86 *RECOMP_CTX c) {
    {   /* 06057750 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057750u; recomp_jump(c, 0x6057751u); return;
}

void fn_06057751(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06057751 MOV EBP,ESP */
    c->eip = 0x6057751u; recomp_jump(c, 0x6057753u); return;
}

void fn_06057753(X86 *RECOMP_CTX c) {
    {   /* 06057753 SUB ESP,0x288 */
        uint32_t a_ = c->r[4], b_ = 0x288u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6057753u; recomp_jump(c, 0x6057759u); return;
}

void fn_06057759(X86 *RECOMP_CTX c) {
    {   /* 06057759 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057759u; recomp_jump(c, 0x605775au); return;
}

void fn_0605775a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0605775a MOV EBX,ECX */
    c->eip = 0x605775au; recomp_jump(c, 0x605775cu); return;
}

void fn_0605775c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605775c MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605775cu; recomp_jump(c, 0x6057762u); return;
}

void fn_06057762(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06057762 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6057762u; recomp_jump(c, 0x6057764u); return;
}

void fn_06057764(X86 *RECOMP_CTX c) {
    {   /* 06057764 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057764u; recomp_jump(c, 0x6057765u); return;
}

void fn_06057765(X86 *RECOMP_CTX c) {
    {   /* 06057765 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057765u; recomp_jump(c, 0x6057766u); return;
}

void fn_06057766(X86 *RECOMP_CTX c) {
    {   /* 06057766 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6057769u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057766u; recomp_jump(c, 0x6057769u); return;
}

void fn_06057769(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06057769 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6057769u; recomp_jump(c, 0x605776cu); return;
}

void fn_0605776c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605776c MOV ESI,EAX */
    c->eip = 0x605776cu; recomp_jump(c, 0x605776eu); return;
}

void fn_0605776e(X86 *RECOMP_CTX c) {
    {   /* 0605776e CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6057774u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605776eu; recomp_jump(c, 0x6057774u); return;
}

void fn_06057774(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06057774 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6057774u; recomp_jump(c, 0x6057776u); return;
}

void fn_06057776(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 06057776 LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x6057776u; recomp_jump(c, 0x6057779u); return;
}

void fn_06057779(X86 *RECOMP_CTX c) {
    {   /* 06057779 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057779u; recomp_jump(c, 0x605777au); return;
}

void fn_0605777a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0605777a LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x605777au; recomp_jump(c, 0x605777du); return;
}

void fn_0605777d(X86 *RECOMP_CTX c) {
    {   /* 0605777d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605777du; recomp_jump(c, 0x605777eu); return;
}

void fn_0605777e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0605777e LEA EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x605777eu; recomp_jump(c, 0x6057781u); return;
}

void fn_06057781(X86 *RECOMP_CTX c) {
    {   /* 06057781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6057781u; recomp_jump(c, 0x6057782u); return;
}

void fn_06057782(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06057782 MOV ECX,ESI */
    c->eip = 0x6057782u; recomp_jump(c, 0x6057784u); return;
}

void fn_06057784(X86 *RECOMP_CTX c) {
    {   /* 06057784 CALL dword ptr [EDX + 0x110] */
        uint32_t t_ = rd32((c->r[2] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x605778au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6057784u; recomp_jump(c, 0x605778au); return;
}

void fn_0605778a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd7cu);  /* 0605778a LEA ECX,dword ptr [EBP + -0x284] */
    c->eip = 0x605778au; recomp_jump(c, 0x6057790u); return;
}

void fn_06057790(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffd78u), (uint32_t)(0x0u));  /* 06057790 MOV dword ptr [EBP + -0x288],0x0 */
    c->eip = 0x6057790u; recomp_jump(c, 0x605779au); return;
}

void fn_0605779a(X86 *RECOMP_CTX c) {
    {   /* 0605779a CALL 0x6013120 */
        c->r[4] -= 4; wr32(c->r[4], 0x605779fu);
        recomp_call(c, 0x6013120u);
    }
    c->eip = 0x605779au; recomp_jump(c, 0x605779fu); return;
}

void fn_0605779f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 0605779f LEA ECX,dword ptr [EBP + -0x16c] */
    c->eip = 0x605779fu; recomp_jump(c, 0x60577a5u); return;
}

void fn_060577a5(X86 *RECOMP_CTX c) {
    {   /* 060577a5 CALL 0x601f860 */
        c->r[4] -= 4; wr32(c->r[4], 0x60577aau);
        recomp_call(c, 0x601f860u);
    }
    c->eip = 0x60577a5u; recomp_jump(c, 0x60577aau); return;
}

void fn_060577aa(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 060577aa MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x60577aau; recomp_jump(c, 0x60577adu); return;
}

void fn_060577ad(X86 *RECOMP_CTX c) {
    {   /* 060577ad PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60577adu; recomp_jump(c, 0x60577afu); return;
}

void fn_060577af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 060577af LEA ECX,dword ptr [EBP + -0x288] */
    c->eip = 0x60577afu; recomp_jump(c, 0x60577b5u); return;
}

void fn_060577b5(X86 *RECOMP_CTX c) {
    {   /* 060577b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60577b5u; recomp_jump(c, 0x60577b6u); return;
}

void fn_060577b6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 060577b6 LEA EDX,dword ptr [EBP + -0x44] */
    c->eip = 0x60577b6u; recomp_jump(c, 0x60577b9u); return;
}

void fn_060577b9(X86 *RECOMP_CTX c) {
    {   /* 060577b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60577b9u; recomp_jump(c, 0x60577bau); return;
}

void fn_060577ba(X86 *RECOMP_CTX c) {
    {   /* 060577ba CALL 0x60509a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60577bfu);
        recomp_call(c, 0x60509a0u);
    }
    c->eip = 0x60577bau; recomp_jump(c, 0x60577bfu); return;
}

void fn_060577bf(X86 *RECOMP_CTX c) {
    {   /* 060577bf CMP dword ptr [EBP + -0x98],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffff68u);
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
    c->eip = 0x60577bfu; recomp_jump(c, 0x60577c6u); return;
}

void fn_060577c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff54u));  /* 060577c6 MOV EAX,dword ptr [EBP + -0xac] */
    c->eip = 0x60577c6u; recomp_jump(c, 0x60577ccu); return;
}

void fn_060577cc(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x60577ccu; recomp_jump(c, 0x60577d4u); return; }  /* 060577cc JAE 0x60577d4 */
    c->eip = 0x60577ccu; recomp_jump(c, 0x60577ceu); return;
}

void fn_060577ce(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 060577ce LEA EAX,dword ptr [EBP + -0xac] */
    c->eip = 0x60577ceu; recomp_jump(c, 0x60577d4u); return;
}

void fn_060577d4(X86 *RECOMP_CTX c) {
    {   /* 060577d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60577d4u; recomp_jump(c, 0x60577d5u); return;
}

void fn_060577d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060577d5 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60577d5u; recomp_jump(c, 0x60577d8u); return;
}

void fn_060577d8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 060577d8 MOV dword ptr [EBP + -0x28],0x1 */
    c->eip = 0x60577d8u; recomp_jump(c, 0x60577dfu); return;
}

void fn_060577df(X86 *RECOMP_CTX c) {
    {   /* 060577df CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60577e4u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60577dfu; recomp_jump(c, 0x60577e4u); return;
}

void fn_060577e4(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060577e4 FLD double ptr [0x60d79c8] */
    c->eip = 0x60577e4u; recomp_jump(c, 0x60577eau); return;
}

void fn_060577ea(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 060577ea LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x60577eau; recomp_jump(c, 0x60577edu); return;
}

void fn_060577ed(X86 *RECOMP_CTX c) {
    {   /* 060577ed FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60577edu; recomp_jump(c, 0x60577f0u); return;
}

void fn_060577f0(X86 *RECOMP_CTX c) {
    {   /* 060577f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60577f0u; recomp_jump(c, 0x60577f1u); return;
}

void fn_060577f1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060577f1 MOV ECX,EBX */
    c->eip = 0x60577f1u; recomp_jump(c, 0x60577f3u); return;
}

void fn_060577f3(X86 *RECOMP_CTX c) {
    {   /* 060577f3 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60577f8u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60577f3u; recomp_jump(c, 0x60577f8u); return;
}

void fn_060577f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060577f8 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60577f8u; recomp_jump(c, 0x60577fbu); return;
}

void fn_060577fb(X86 *RECOMP_CTX c) {
    {   /* 060577fb CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057800u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60577fbu; recomp_jump(c, 0x6057800u); return;
}

void fn_06057800(X86 *RECOMP_CTX c) {
    {   /* 06057800 CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x6057800u; recomp_jump(c, 0x6057804u); return;
}

void fn_06057804(X86 *RECOMP_CTX c) {
    {   /* 06057804 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6057804u; recomp_jump(c, 0x6057805u); return;
}

void fn_06057805(X86 *RECOMP_CTX c) {
    {   /* 06057805 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6057805u; recomp_jump(c, 0x6057806u); return;
}

void fn_06057806(X86 *RECOMP_CTX c) {
    {   /* 06057806 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6057806u; recomp_jump(c, 0x6057807u); return;
}

void fn_06057807(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6057807u; recomp_jump(c, 0x6057815u); return; }  /* 06057807 JNE 0x6057815 */
    c->eip = 0x6057807u; recomp_jump(c, 0x6057809u); return;
}

void fn_06057809(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 06057809 MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6057809u; recomp_jump(c, 0x605780cu); return;
}

void fn_0605780c(X86 *RECOMP_CTX c) {
    {   /* 0605780c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605780cu; recomp_jump(c, 0x605780du); return;
}

void fn_0605780d(X86 *RECOMP_CTX c) {
    {   /* 0605780d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057812u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605780du; recomp_jump(c, 0x6057812u); return;
}

void fn_06057812(X86 *RECOMP_CTX c) {
    {   /* 06057812 ADD ESP,0x4 */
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
    c->eip = 0x6057812u; recomp_jump(c, 0x6057815u); return;
}

void fn_06057815(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 06057815 LEA ECX,dword ptr [EBP + -0x16c] */
    c->eip = 0x6057815u; recomp_jump(c, 0x605781bu); return;
}

void fn_0605781b(X86 *RECOMP_CTX c) {
    {   /* 0605781b CALL 0x601f920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6057820u);
        recomp_call(c, 0x601f920u);
    }
    c->eip = 0x605781bu; recomp_jump(c, 0x6057820u); return;
}

void fn_06057820(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd7cu);  /* 06057820 LEA ECX,dword ptr [EBP + -0x284] */
    c->eip = 0x6057820u; recomp_jump(c, 0x6057826u); return;
}

void fn_06057826(X86 *RECOMP_CTX c) {
    {   /* 06057826 CALL 0x60131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605782bu);
        recomp_call(c, 0x60131e0u);
    }
    c->eip = 0x6057826u; recomp_jump(c, 0x605782bu); return;
}

void fn_0605782b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0605782b LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x605782bu; recomp_jump(c, 0x605782eu); return;
}

void fn_0605782e(X86 *RECOMP_CTX c) {
    {   /* 0605782e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6057834u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605782eu; recomp_jump(c, 0x6057834u); return;
}

void fn_06057834(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06057834 MOV ESP,EBP */
    c->eip = 0x6057834u; recomp_jump(c, 0x6057836u); return;
}

void fn_06057836(X86 *RECOMP_CTX c) {
    {   /* 06057836 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6057836u; recomp_jump(c, 0x6057837u); return;
}

void fn_06057837(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06057837 RET 0xc */
}

void fn_060598e0(X86 *RECOMP_CTX c) {
    {   /* 060598e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60598e0u; recomp_jump(c, 0x60598e1u); return;
}

void fn_060598e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060598e1 MOV EBP,ESP */
    c->eip = 0x60598e1u; recomp_jump(c, 0x60598e3u); return;
}

void fn_060598e3(X86 *RECOMP_CTX c) {
    {   /* 060598e3 SUB ESP,0x1c */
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
    c->eip = 0x60598e3u; recomp_jump(c, 0x60598e6u); return;
}

void fn_060598e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060598e6 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60598e6u; recomp_jump(c, 0x60598ecu); return;
}

void fn_060598ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060598ec MOV EAX,dword ptr [ECX] */
    c->eip = 0x60598ecu; recomp_jump(c, 0x60598eeu); return;
}

void fn_060598ee(X86 *RECOMP_CTX c) {
    {   /* 060598ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60598eeu; recomp_jump(c, 0x60598efu); return;
}

void fn_060598ef(X86 *RECOMP_CTX c) {
    {   /* 060598ef CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60598f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60598efu; recomp_jump(c, 0x60598f2u); return;
}

void fn_060598f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060598f2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60598f2u; recomp_jump(c, 0x60598f5u); return;
}

void fn_060598f5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060598f5 MOV ESI,EAX */
    c->eip = 0x60598f5u; recomp_jump(c, 0x60598f7u); return;
}

void fn_060598f7(X86 *RECOMP_CTX c) {
    {   /* 060598f7 CALL dword ptr [0x60d7148] */
        uint32_t t_ = rd32(0x60d7148u);
        c->r[4] -= 4; wr32(c->r[4], 0x60598fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60598f7u; recomp_jump(c, 0x60598fdu); return;
}

void fn_060598fd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060598fd MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60598fdu; recomp_jump(c, 0x6059900u); return;
}

void fn_06059900(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06059900 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6059900u; recomp_jump(c, 0x6059902u); return;
}

void fn_06059902(X86 *RECOMP_CTX c) {
    {   /* 06059902 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059902u; recomp_jump(c, 0x6059903u); return;
}

void fn_06059903(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06059903 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6059903u; recomp_jump(c, 0x6059906u); return;
}

void fn_06059906(X86 *RECOMP_CTX c) {
    {   /* 06059906 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059906u; recomp_jump(c, 0x6059907u); return;
}

void fn_06059907(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06059907 MOV ECX,ESI */
    c->eip = 0x6059907u; recomp_jump(c, 0x6059909u); return;
}

void fn_06059909(X86 *RECOMP_CTX c) {
    {   /* 06059909 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x605990fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059909u; recomp_jump(c, 0x605990fu); return;
}

void fn_0605990f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0605990f LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605990fu; recomp_jump(c, 0x6059912u); return;
}

void fn_06059912(X86 *RECOMP_CTX c) {
    {   /* 06059912 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059912u; recomp_jump(c, 0x6059913u); return;
}

void fn_06059913(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06059913 MOV ECX,EDI */
    c->eip = 0x6059913u; recomp_jump(c, 0x6059915u); return;
}

void fn_06059915(X86 *RECOMP_CTX c) {
    {   /* 06059915 CALL dword ptr [0x60d708c] */
        uint32_t t_ = rd32(0x60d708cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605991bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059915u; recomp_jump(c, 0x605991bu); return;
}

void fn_0605991b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605991b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605991bu; recomp_jump(c, 0x605991eu); return;
}

void fn_0605991e(X86 *RECOMP_CTX c) {
    {   /* 0605991e CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059924u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605991eu; recomp_jump(c, 0x6059924u); return;
}

void fn_06059924(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 06059924 MOV EAX,EDI */
    c->eip = 0x6059924u; recomp_jump(c, 0x6059926u); return;
}

void fn_06059926(X86 *RECOMP_CTX c) {
    {   /* 06059926 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6059926u; recomp_jump(c, 0x6059927u); return;
}

void fn_06059927(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06059927 MOV ESP,EBP */
    c->eip = 0x6059927u; recomp_jump(c, 0x6059929u); return;
}

void fn_06059929(X86 *RECOMP_CTX c) {
    {   /* 06059929 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6059929u; recomp_jump(c, 0x605992au); return;
}

void fn_0605992a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0605992a RET 0x4 */
}

void fn_060599b0(X86 *RECOMP_CTX c) {
    {   /* 060599b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60599b0u; recomp_jump(c, 0x60599b1u); return;
}

void fn_060599b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060599b1 MOV EBP,ESP */
    c->eip = 0x60599b1u; recomp_jump(c, 0x60599b3u); return;
}

void fn_060599b3(X86 *RECOMP_CTX c) {
    {   /* 060599b3 SUB ESP,0x20 */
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
    c->eip = 0x60599b3u; recomp_jump(c, 0x60599b6u); return;
}

void fn_060599b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060599b6 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60599b6u; recomp_jump(c, 0x60599bcu); return;
}

void fn_060599bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060599bc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60599bcu; recomp_jump(c, 0x60599beu); return;
}

void fn_060599be(X86 *RECOMP_CTX c) {
    {   /* 060599be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60599beu; recomp_jump(c, 0x60599bfu); return;
}

void fn_060599bf(X86 *RECOMP_CTX c) {
    {   /* 060599bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60599bfu; recomp_jump(c, 0x60599c0u); return;
}

void fn_060599c0(X86 *RECOMP_CTX c) {
    {   /* 060599c0 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60599c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60599c0u; recomp_jump(c, 0x60599c3u); return;
}

void fn_060599c3(X86 *RECOMP_CTX c) {
    {   /* 060599c3 PUSH 0x60d79d0 */
        uint32_t v_ = 0x60d79d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60599c3u; recomp_jump(c, 0x60599c8u); return;
}

void fn_060599c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060599c8 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60599c8u; recomp_jump(c, 0x60599cbu); return;
}

void fn_060599cb(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060599cb MOV EDI,EAX */
    c->eip = 0x60599cbu; recomp_jump(c, 0x60599cdu); return;
}

void fn_060599cd(X86 *RECOMP_CTX c) {
    {   /* 060599cd CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60599d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60599cdu; recomp_jump(c, 0x60599d3u); return;
}

void fn_060599d3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060599d3 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60599d3u; recomp_jump(c, 0x60599d9u); return;
}

void fn_060599d9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060599d9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60599d9u; recomp_jump(c, 0x60599dbu); return;
}

void fn_060599db(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 060599db LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x60599dbu; recomp_jump(c, 0x60599deu); return;
}

void fn_060599de(X86 *RECOMP_CTX c) {
    {   /* 060599de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60599deu; recomp_jump(c, 0x60599dfu); return;
}

void fn_060599df(X86 *RECOMP_CTX c) {
    {   /* 060599df CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60599e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60599dfu; recomp_jump(c, 0x60599e2u); return;
}

void fn_060599e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060599e2 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60599e2u; recomp_jump(c, 0x60599e5u); return;
}

void fn_060599e5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060599e5 MOV ESI,EAX */
    c->eip = 0x60599e5u; recomp_jump(c, 0x60599e7u); return;
}

void fn_060599e7(X86 *RECOMP_CTX c) {
    {   /* 060599e7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60599edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60599e7u; recomp_jump(c, 0x60599edu); return;
}

void fn_060599ed(X86 *RECOMP_CTX c) {
    {   /* 060599ed TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60599edu; recomp_jump(c, 0x60599efu); return;
}

void fn_060599ef(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 060599ef MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x60599efu; recomp_jump(c, 0x60599f6u); return;
}

void fn_060599f6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60599f6u; recomp_jump(c, 0x6059a03u); return; }  /* 060599f6 JE 0x6059a03 */
    c->eip = 0x60599f6u; recomp_jump(c, 0x60599f8u); return;
}

void fn_060599f8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060599f8 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60599f8u; recomp_jump(c, 0x60599fau); return;
}

void fn_060599fa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 060599fa LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60599fau; recomp_jump(c, 0x60599fdu); return;
}

void fn_060599fd(X86 *RECOMP_CTX c) {
    {   /* 060599fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60599fdu; recomp_jump(c, 0x60599feu); return;
}

void fn_060599fe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060599fe MOV ECX,ESI */
    c->eip = 0x60599feu; recomp_jump(c, 0x6059a00u); return;
}

void fn_06059a00(X86 *RECOMP_CTX c) {
    {   /* 06059a00 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059a03u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059a00u; recomp_jump(c, 0x6059a03u); return;
}

void fn_06059a03(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 06059a03 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6059a03u; recomp_jump(c, 0x6059a06u); return;
}

void fn_06059a06(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06059a06 MOV EDX,dword ptr [EDI] */
    c->eip = 0x6059a06u; recomp_jump(c, 0x6059a08u); return;
}

void fn_06059a08(X86 *RECOMP_CTX c) {
    {   /* 06059a08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059a08u; recomp_jump(c, 0x6059a09u); return;
}

void fn_06059a09(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06059a09 MOV ECX,EDI */
    c->eip = 0x6059a09u; recomp_jump(c, 0x6059a0bu); return;
}

void fn_06059a0b(X86 *RECOMP_CTX c) {
    {   /* 06059a0b CALL dword ptr [EDX + 0x288] */
        uint32_t t_ = rd32((c->r[2] + 0x288u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059a11u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059a0bu; recomp_jump(c, 0x6059a11u); return;
}

void fn_06059a11(X86 *RECOMP_CTX c) {
    {   /* 06059a11 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6059a11u; recomp_jump(c, 0x6059a12u); return;
}

void fn_06059a12(X86 *RECOMP_CTX c) {
    {   /* 06059a12 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6059a12u; recomp_jump(c, 0x6059a13u); return;
}

void fn_06059a13(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06059a13 MOV ESP,EBP */
    c->eip = 0x6059a13u; recomp_jump(c, 0x6059a15u); return;
}

void fn_06059a15(X86 *RECOMP_CTX c) {
    {   /* 06059a15 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6059a15u; recomp_jump(c, 0x6059a16u); return;
}

void fn_06059a16(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06059a16 RET 0xc */
}

void fn_06059a20(X86 *RECOMP_CTX c) {
    {   /* 06059a20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059a20u; recomp_jump(c, 0x6059a21u); return;
}

void fn_06059a21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06059a21 MOV EBP,ESP */
    c->eip = 0x6059a21u; recomp_jump(c, 0x6059a23u); return;
}

void fn_06059a23(X86 *RECOMP_CTX c) {
    {   /* 06059a23 SUB ESP,0x1c */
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
    c->eip = 0x6059a23u; recomp_jump(c, 0x6059a26u); return;
}

void fn_06059a26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06059a26 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6059a26u; recomp_jump(c, 0x6059a2cu); return;
}

void fn_06059a2c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06059a2c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6059a2cu; recomp_jump(c, 0x6059a2eu); return;
}

void fn_06059a2e(X86 *RECOMP_CTX c) {
    {   /* 06059a2e CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6059a31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059a2eu; recomp_jump(c, 0x6059a31u); return;
}

void fn_06059a31(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06059a31 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6059a31u; recomp_jump(c, 0x6059a34u); return;
}

void fn_06059a34(X86 *RECOMP_CTX c) {
    {   /* 06059a34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059a34u; recomp_jump(c, 0x6059a36u); return;
}

void fn_06059a36(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06059a36 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6059a36u; recomp_jump(c, 0x6059a39u); return;
}

void fn_06059a39(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6059a39u; recomp_jump(c, 0x6059a40u); return; }  /* 06059a39 JL 0x6059a40 */
    c->eip = 0x6059a39u; recomp_jump(c, 0x6059a3bu); return;
}

void fn_06059a3b(X86 *RECOMP_CTX c) {
    {   /* 06059a3b CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6059a3bu; recomp_jump(c, 0x6059a3eu); return;
}

void fn_06059a3e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6059a3eu; recomp_jump(c, 0x6059a41u); return; }  /* 06059a3e JL 0x6059a41 */
    c->eip = 0x6059a3eu; recomp_jump(c, 0x6059a40u); return;
}

void fn_06059a40(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06059a40 INT3 */
}

void fn_06059a41(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06059a41 SHL EAX,0x5 */
    c->eip = 0x6059a41u; recomp_jump(c, 0x6059a44u); return;
}

void fn_06059a44(X86 *RECOMP_CTX c) {
    {   /* 06059a44 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6059a44u; recomp_jump(c, 0x6059a46u); return;
}

void fn_06059a46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06059a46 MOV ECX,EAX */
    c->eip = 0x6059a46u; recomp_jump(c, 0x6059a48u); return;
}

void fn_06059a48(X86 *RECOMP_CTX c) {
    {   /* 06059a48 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059a4du);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6059a48u; recomp_jump(c, 0x6059a4du); return;
}

void fn_06059a4d(X86 *RECOMP_CTX c) {
    {   /* 06059a4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059a4du; recomp_jump(c, 0x6059a4eu); return;
}

void fn_06059a4e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06059a4e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6059a4eu; recomp_jump(c, 0x6059a51u); return;
}

void fn_06059a51(X86 *RECOMP_CTX c) {
    {   /* 06059a51 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059a57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059a51u; recomp_jump(c, 0x6059a57u); return;
}

void fn_06059a57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06059a57 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6059a57u; recomp_jump(c, 0x6059a5au); return;
}

void fn_06059a5a(X86 *RECOMP_CTX c) {
    {   /* 06059a5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059a5au; recomp_jump(c, 0x6059a5bu); return;
}

void fn_06059a5b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8838u;  /* 06059a5b MOV ECX,0x60f8838 */
    c->eip = 0x6059a5bu; recomp_jump(c, 0x6059a60u); return;
}

void fn_06059a60(X86 *RECOMP_CTX c) {
    {   /* 06059a60 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6059a66u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059a60u; recomp_jump(c, 0x6059a66u); return;
}

void fn_06059a66(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06059a66 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6059a66u; recomp_jump(c, 0x6059a69u); return;
}

void fn_06059a69(X86 *RECOMP_CTX c) {
    {   /* 06059a69 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059a6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059a69u; recomp_jump(c, 0x6059a6fu); return;
}

void fn_06059a6f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06059a6f MOV ESP,EBP */
    c->eip = 0x6059a6fu; recomp_jump(c, 0x6059a71u); return;
}

void fn_06059a71(X86 *RECOMP_CTX c) {
    {   /* 06059a71 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6059a71u; recomp_jump(c, 0x6059a72u); return;
}

void fn_06059a72(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06059a72 RET 0xc */
}

void fn_06059a80(X86 *RECOMP_CTX c) {
    {   /* 06059a80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059a80u; recomp_jump(c, 0x6059a81u); return;
}

void fn_06059a81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06059a81 MOV EBP,ESP */
    c->eip = 0x6059a81u; recomp_jump(c, 0x6059a83u); return;
}

void fn_06059a83(X86 *RECOMP_CTX c) {
    {   /* 06059a83 SUB ESP,0x3c */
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
    c->eip = 0x6059a83u; recomp_jump(c, 0x6059a86u); return;
}

void fn_06059a86(X86 *RECOMP_CTX c) {
    {   /* 06059a86 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059a86u; recomp_jump(c, 0x6059a87u); return;
}

void fn_06059a87(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 06059a87 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x6059a87u; recomp_jump(c, 0x6059a8au); return;
}

void fn_06059a8a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06059a8a MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6059a8au; recomp_jump(c, 0x6059a90u); return;
}

void fn_06059a90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06059a90 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6059a90u; recomp_jump(c, 0x6059a92u); return;
}

void fn_06059a92(X86 *RECOMP_CTX c) {
    {   /* 06059a92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059a92u; recomp_jump(c, 0x6059a93u); return;
}

void fn_06059a93(X86 *RECOMP_CTX c) {
    {   /* 06059a93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059a93u; recomp_jump(c, 0x6059a94u); return;
}

void fn_06059a94(X86 *RECOMP_CTX c) {
    {   /* 06059a94 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6059a97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059a94u; recomp_jump(c, 0x6059a97u); return;
}

void fn_06059a97(X86 *RECOMP_CTX c) {
    {   /* 06059a97 PUSH 0x60d79d0 */
        uint32_t v_ = 0x60d79d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059a97u; recomp_jump(c, 0x6059a9cu); return;
}

void fn_06059a9c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06059a9c LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6059a9cu; recomp_jump(c, 0x6059a9fu); return;
}

void fn_06059a9f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06059a9f MOV EDI,EAX */
    c->eip = 0x6059a9fu; recomp_jump(c, 0x6059aa1u); return;
}

void fn_06059aa1(X86 *RECOMP_CTX c) {
    {   /* 06059aa1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059aa7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059aa1u; recomp_jump(c, 0x6059aa7u); return;
}

void fn_06059aa7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06059aa7 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6059aa7u; recomp_jump(c, 0x6059aadu); return;
}

void fn_06059aad(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06059aad MOV EDX,dword ptr [ECX] */
    c->eip = 0x6059aadu; recomp_jump(c, 0x6059aafu); return;
}

void fn_06059aaf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 06059aaf LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x6059aafu; recomp_jump(c, 0x6059ab2u); return;
}

void fn_06059ab2(X86 *RECOMP_CTX c) {
    {   /* 06059ab2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059ab2u; recomp_jump(c, 0x6059ab3u); return;
}

void fn_06059ab3(X86 *RECOMP_CTX c) {
    {   /* 06059ab3 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059ab6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059ab3u; recomp_jump(c, 0x6059ab6u); return;
}

void fn_06059ab6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06059ab6 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6059ab6u; recomp_jump(c, 0x6059ab9u); return;
}

void fn_06059ab9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06059ab9 MOV ESI,EAX */
    c->eip = 0x6059ab9u; recomp_jump(c, 0x6059abbu); return;
}

void fn_06059abb(X86 *RECOMP_CTX c) {
    {   /* 06059abb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059ac1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059abbu; recomp_jump(c, 0x6059ac1u); return;
}

void fn_06059ac1(X86 *RECOMP_CTX c) {
    {   /* 06059ac1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059ac1u; recomp_jump(c, 0x6059ac3u); return;
}

void fn_06059ac3(X86 *RECOMP_CTX c) {
    {   /* 06059ac3 CMP ESI,EBX */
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
    c->eip = 0x6059ac3u; recomp_jump(c, 0x6059ac5u); return;
}

void fn_06059ac5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 06059ac5 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x6059ac5u; recomp_jump(c, 0x6059ac8u); return;
}

void fn_06059ac8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6059ac8u; recomp_jump(c, 0x6059ad5u); return; }  /* 06059ac8 JE 0x6059ad5 */
    c->eip = 0x6059ac8u; recomp_jump(c, 0x6059acau); return;
}

void fn_06059aca(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06059aca MOV EDX,dword ptr [ESI] */
    c->eip = 0x6059acau; recomp_jump(c, 0x6059accu); return;
}

void fn_06059acc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 06059acc LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6059accu; recomp_jump(c, 0x6059acfu); return;
}

void fn_06059acf(X86 *RECOMP_CTX c) {
    {   /* 06059acf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059acfu; recomp_jump(c, 0x6059ad0u); return;
}

void fn_06059ad0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06059ad0 MOV ECX,ESI */
    c->eip = 0x6059ad0u; recomp_jump(c, 0x6059ad2u); return;
}

void fn_06059ad2(X86 *RECOMP_CTX c) {
    {   /* 06059ad2 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059ad5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059ad2u; recomp_jump(c, 0x6059ad5u); return;
}

void fn_06059ad5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06059ad5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6059ad5u; recomp_jump(c, 0x6059ad8u); return;
}

void fn_06059ad8(X86 *RECOMP_CTX c) {
    {   /* 06059ad8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059ad8u; recomp_jump(c, 0x6059ad9u); return;
}

void fn_06059ad9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 06059ad9 MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x6059ad9u; recomp_jump(c, 0x6059adcu); return;
}

void fn_06059adc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 06059adc MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6059adcu; recomp_jump(c, 0x6059adfu); return;
}

void fn_06059adf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 06059adf MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x6059adfu; recomp_jump(c, 0x6059ae2u); return;
}

void fn_06059ae2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 06059ae2 MOV dword ptr [EBP + -0xc],EBX */
    c->eip = 0x6059ae2u; recomp_jump(c, 0x6059ae5u); return;
}

void fn_06059ae5(X86 *RECOMP_CTX c) {
    {   /* 06059ae5 CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059aebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059ae5u; recomp_jump(c, 0x6059aebu); return;
}

void fn_06059aeb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06059aeb MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6059aebu; recomp_jump(c, 0x6059aeeu); return;
}

void fn_06059aee(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06059aee MOV EDX,dword ptr [EDI] */
    c->eip = 0x6059aeeu; recomp_jump(c, 0x6059af0u); return;
}

void fn_06059af0(X86 *RECOMP_CTX c) {
    {   /* 06059af0 ADD ESP,0x4 */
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
    c->eip = 0x6059af0u; recomp_jump(c, 0x6059af3u); return;
}

void fn_06059af3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06059af3 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6059af3u; recomp_jump(c, 0x6059af6u); return;
}

void fn_06059af6(X86 *RECOMP_CTX c) {
    {   /* 06059af6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059af6u; recomp_jump(c, 0x6059af7u); return;
}

void fn_06059af7(X86 *RECOMP_CTX c) {
    {   /* 06059af7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059af7u; recomp_jump(c, 0x6059af8u); return;
}

void fn_06059af8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06059af8 MOV ECX,EDI */
    c->eip = 0x6059af8u; recomp_jump(c, 0x6059afau); return;
}

void fn_06059afa(X86 *RECOMP_CTX c) {
    {   /* 06059afa CALL dword ptr [EDX + 0x284] */
        uint32_t t_ = rd32((c->r[2] + 0x284u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059b00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059afau; recomp_jump(c, 0x6059b00u); return;
}

void fn_06059b00(X86 *RECOMP_CTX c) {
    {   /* 06059b00 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059b00u; recomp_jump(c, 0x6059b02u); return;
}

void fn_06059b02(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 06059b02 MOV ECX,0x1 */
    c->eip = 0x6059b02u; recomp_jump(c, 0x6059b07u); return;
}

void fn_06059b07(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6059b07u; recomp_jump(c, 0x6059b50u); return; }  /* 06059b07 JE 0x6059b50 */
    c->eip = 0x6059b07u; recomp_jump(c, 0x6059b09u); return;
}

void fn_06059b09(X86 *RECOMP_CTX c) {
    {   /* 06059b09 CMP dword ptr [EBP + -0x10],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    c->eip = 0x6059b09u; recomp_jump(c, 0x6059b0cu); return;
}

void fn_06059b0c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6059b0cu; recomp_jump(c, 0x6059b50u); return; }  /* 06059b0c JL 0x6059b50 */
    c->eip = 0x6059b0cu; recomp_jump(c, 0x6059b0eu); return;
}

void fn_06059b0e(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffecu)));  /* 06059b0e FILD dword ptr [EBP + -0x14] */
    c->eip = 0x6059b0eu; recomp_jump(c, 0x6059b11u); return;
}

void fn_06059b11(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 06059b11 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059b11u; recomp_jump(c, 0x6059b14u); return;
}

void fn_06059b14(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)((uint8_t)c->r[1]));  /* 06059b14 MOV byte ptr [EBP + -0x34],CL */
    c->eip = 0x6059b14u; recomp_jump(c, 0x6059b17u); return;
}

void fn_06059b17(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 06059b17 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6059b17u; recomp_jump(c, 0x6059b1au); return;
}

void fn_06059b1a(X86 *RECOMP_CTX c) {
    {   /* 06059b1a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059b1au; recomp_jump(c, 0x6059b1bu); return;
}

void fn_06059b1b(X86 *RECOMP_CTX c) {
    {   /* 06059b1b FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6059b1bu; recomp_jump(c, 0x6059b1eu); return;
}

void fn_06059b1e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 06059b1e MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x6059b1eu; recomp_jump(c, 0x6059b25u); return;
}

void fn_06059b25(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)((uint8_t)c->r[3]));  /* 06059b25 MOV byte ptr [EBP + -0x33],BL */
    c->eip = 0x6059b25u; recomp_jump(c, 0x6059b28u); return;
}

void fn_06059b28(X86 *RECOMP_CTX c) {
    {   /* 06059b28 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059b2du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6059b28u; recomp_jump(c, 0x6059b2du); return;
}

void fn_06059b2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06059b2d LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059b2du; recomp_jump(c, 0x6059b30u); return;
}

void fn_06059b30(X86 *RECOMP_CTX c) {
    {   /* 06059b30 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059b35u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6059b30u; recomp_jump(c, 0x6059b35u); return;
}

void fn_06059b35(X86 *RECOMP_CTX c) {
    {   /* 06059b35 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x6059b35u; recomp_jump(c, 0x6059b39u); return;
}

void fn_06059b39(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6059b39u; recomp_jump(c, 0x6059b8cu); return; }  /* 06059b39 JNE 0x6059b8c */
    c->eip = 0x6059b39u; recomp_jump(c, 0x6059b3bu); return;
}

void fn_06059b3b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 06059b3b MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x6059b3bu; recomp_jump(c, 0x6059b3eu); return;
}

void fn_06059b3e(X86 *RECOMP_CTX c) {
    {   /* 06059b3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059b3eu; recomp_jump(c, 0x6059b3fu); return;
}

void fn_06059b3f(X86 *RECOMP_CTX c) {
    {   /* 06059b3f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059b44u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6059b3fu; recomp_jump(c, 0x6059b44u); return;
}

void fn_06059b44(X86 *RECOMP_CTX c) {
    {   /* 06059b44 ADD ESP,0x4 */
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
    c->eip = 0x6059b44u; recomp_jump(c, 0x6059b47u); return;
}

void fn_06059b47(X86 *RECOMP_CTX c) {
    {   /* 06059b47 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6059b47u; recomp_jump(c, 0x6059b48u); return;
}

void fn_06059b48(X86 *RECOMP_CTX c) {
    {   /* 06059b48 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6059b48u; recomp_jump(c, 0x6059b49u); return;
}

void fn_06059b49(X86 *RECOMP_CTX c) {
    {   /* 06059b49 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6059b49u; recomp_jump(c, 0x6059b4au); return;
}

void fn_06059b4a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06059b4a MOV ESP,EBP */
    c->eip = 0x6059b4au; recomp_jump(c, 0x6059b4cu); return;
}

void fn_06059b4c(X86 *RECOMP_CTX c) {
    {   /* 06059b4c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6059b4cu; recomp_jump(c, 0x6059b4du); return;
}

void fn_06059b4d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06059b4d RET 0xc */
}

void fn_06059b50(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06059b50 FLD double ptr [0x60d79c8] */
    c->eip = 0x6059b50u; recomp_jump(c, 0x6059b56u); return;
}

void fn_06059b56(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)((uint8_t)c->r[1]));  /* 06059b56 MOV byte ptr [EBP + -0x34],CL */
    c->eip = 0x6059b56u; recomp_jump(c, 0x6059b59u); return;
}

void fn_06059b59(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06059b59 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059b59u; recomp_jump(c, 0x6059b5cu); return;
}

void fn_06059b5c(X86 *RECOMP_CTX c) {
    {   /* 06059b5c FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6059b5cu; recomp_jump(c, 0x6059b5fu); return;
}

void fn_06059b5f(X86 *RECOMP_CTX c) {
    {   /* 06059b5f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059b5fu; recomp_jump(c, 0x6059b60u); return;
}

void fn_06059b60(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 06059b60 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6059b60u; recomp_jump(c, 0x6059b63u); return;
}

void fn_06059b63(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 06059b63 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x6059b63u; recomp_jump(c, 0x6059b6au); return;
}

void fn_06059b6a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)((uint8_t)c->r[3]));  /* 06059b6a MOV byte ptr [EBP + -0x33],BL */
    c->eip = 0x6059b6au; recomp_jump(c, 0x6059b6du); return;
}

void fn_06059b6d(X86 *RECOMP_CTX c) {
    {   /* 06059b6d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059b72u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6059b6du; recomp_jump(c, 0x6059b72u); return;
}

void fn_06059b72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06059b72 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059b72u; recomp_jump(c, 0x6059b75u); return;
}

void fn_06059b75(X86 *RECOMP_CTX c) {
    {   /* 06059b75 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059b7au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6059b75u; recomp_jump(c, 0x6059b7au); return;
}

void fn_06059b7a(X86 *RECOMP_CTX c) {
    {   /* 06059b7a CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x6059b7au; recomp_jump(c, 0x6059b7eu); return;
}

void fn_06059b7e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6059b7eu; recomp_jump(c, 0x6059b8cu); return; }  /* 06059b7e JNE 0x6059b8c */
    c->eip = 0x6059b7eu; recomp_jump(c, 0x6059b80u); return;
}

void fn_06059b80(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 06059b80 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6059b80u; recomp_jump(c, 0x6059b83u); return;
}

void fn_06059b83(X86 *RECOMP_CTX c) {
    {   /* 06059b83 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059b83u; recomp_jump(c, 0x6059b84u); return;
}

void fn_06059b84(X86 *RECOMP_CTX c) {
    {   /* 06059b84 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059b89u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6059b84u; recomp_jump(c, 0x6059b89u); return;
}

void fn_06059b89(X86 *RECOMP_CTX c) {
    {   /* 06059b89 ADD ESP,0x4 */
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
    c->eip = 0x6059b89u; recomp_jump(c, 0x6059b8cu); return;
}

void fn_06059b8c(X86 *RECOMP_CTX c) {
    {   /* 06059b8c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6059b8cu; recomp_jump(c, 0x6059b8du); return;
}

void fn_06059b8d(X86 *RECOMP_CTX c) {
    {   /* 06059b8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6059b8du; recomp_jump(c, 0x6059b8eu); return;
}

void fn_06059b8e(X86 *RECOMP_CTX c) {
    {   /* 06059b8e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6059b8eu; recomp_jump(c, 0x6059b8fu); return;
}

void fn_06059b8f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06059b8f MOV ESP,EBP */
    c->eip = 0x6059b8fu; recomp_jump(c, 0x6059b91u); return;
}

void fn_06059b91(X86 *RECOMP_CTX c) {
    {   /* 06059b91 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6059b91u; recomp_jump(c, 0x6059b92u); return;
}

void fn_06059b92(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06059b92 RET 0xc */
}

void fn_06059ba0(X86 *RECOMP_CTX c) {
    {   /* 06059ba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059ba0u; recomp_jump(c, 0x6059ba1u); return;
}

void fn_06059ba1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06059ba1 MOV EBP,ESP */
    c->eip = 0x6059ba1u; recomp_jump(c, 0x6059ba3u); return;
}

void fn_06059ba3(X86 *RECOMP_CTX c) {
    {   /* 06059ba3 SUB ESP,0x20 */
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
    c->eip = 0x6059ba3u; recomp_jump(c, 0x6059ba6u); return;
}

void fn_06059ba6(X86 *RECOMP_CTX c) {
    {   /* 06059ba6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059ba6u; recomp_jump(c, 0x6059ba7u); return;
}

void fn_06059ba7(X86 *RECOMP_CTX c) {
    {   /* 06059ba7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059ba7u; recomp_jump(c, 0x6059ba8u); return;
}

void fn_06059ba8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06059ba8 MOV EDI,ECX */
    c->eip = 0x6059ba8u; recomp_jump(c, 0x6059baau); return;
}

void fn_06059baa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06059baa MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6059baau; recomp_jump(c, 0x6059bb0u); return;
}

void fn_06059bb0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06059bb0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6059bb0u; recomp_jump(c, 0x6059bb2u); return;
}

void fn_06059bb2(X86 *RECOMP_CTX c) {
    {   /* 06059bb2 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6059bb5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059bb2u; recomp_jump(c, 0x6059bb5u); return;
}

void fn_06059bb5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06059bb5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6059bb5u; recomp_jump(c, 0x6059bb8u); return;
}

void fn_06059bb8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06059bb8 MOV ESI,EAX */
    c->eip = 0x6059bb8u; recomp_jump(c, 0x6059bbau); return;
}

void fn_06059bba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06059bba MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6059bbau; recomp_jump(c, 0x6059bbdu); return;
}

void fn_06059bbd(X86 *RECOMP_CTX c) {
    {   /* 06059bbd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059bbdu; recomp_jump(c, 0x6059bbfu); return;
}

void fn_06059bbf(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6059bbfu; recomp_jump(c, 0x6059bc6u); return; }  /* 06059bbf JL 0x6059bc6 */
    c->eip = 0x6059bbfu; recomp_jump(c, 0x6059bc1u); return;
}

void fn_06059bc1(X86 *RECOMP_CTX c) {
    {   /* 06059bc1 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6059bc1u; recomp_jump(c, 0x6059bc4u); return;
}

void fn_06059bc4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6059bc4u; recomp_jump(c, 0x6059bc7u); return; }  /* 06059bc4 JL 0x6059bc7 */
    c->eip = 0x6059bc4u; recomp_jump(c, 0x6059bc6u); return;
}

void fn_06059bc6(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06059bc6 INT3 */
}

void fn_06059bc7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06059bc7 SHL EAX,0x5 */
    c->eip = 0x6059bc7u; recomp_jump(c, 0x6059bcau); return;
}

void fn_06059bca(X86 *RECOMP_CTX c) {
    {   /* 06059bca ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6059bcau; recomp_jump(c, 0x6059bccu); return;
}

void fn_06059bcc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06059bcc MOV ECX,EAX */
    c->eip = 0x6059bccu; recomp_jump(c, 0x6059bceu); return;
}

void fn_06059bce(X86 *RECOMP_CTX c) {
    {   /* 06059bce CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059bd3u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6059bceu; recomp_jump(c, 0x6059bd3u); return;
}

void fn_06059bd3(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06059bd3 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6059bd3u; recomp_jump(c, 0x6059bd6u); return;
}

void fn_06059bd6(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06059bd6 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6059bd6u; recomp_jump(c, 0x6059bdau); return;
}

void fn_06059bda(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06059bda MOV EDX,dword ptr [ESI] */
    c->eip = 0x6059bdau; recomp_jump(c, 0x6059bdcu); return;
}

void fn_06059bdc(X86 *RECOMP_CTX c) {
    {   /* 06059bdc OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059bdcu; recomp_jump(c, 0x6059bdfu); return;
}

void fn_06059bdf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06059bdf MOV ECX,ESI */
    c->eip = 0x6059bdfu; recomp_jump(c, 0x6059be1u); return;
}

void fn_06059be1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 06059be1 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x6059be1u; recomp_jump(c, 0x6059be8u); return;
}

void fn_06059be8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06059be8 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6059be8u; recomp_jump(c, 0x6059becu); return;
}

void fn_06059bec(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06059bec MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6059becu; recomp_jump(c, 0x6059bf0u); return;
}

void fn_06059bf0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06059bf0 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6059bf0u; recomp_jump(c, 0x6059bf3u); return;
}

void fn_06059bf3(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06059bf3 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6059bf3u; recomp_jump(c, 0x6059bf6u); return;
}

void fn_06059bf6(X86 *RECOMP_CTX c) {
    {   /* 06059bf6 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6059bf6u; recomp_jump(c, 0x6059bf9u); return;
}

void fn_06059bf9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06059bf9 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6059bf9u; recomp_jump(c, 0x6059bfcu); return;
}

void fn_06059bfc(X86 *RECOMP_CTX c) {
    {   /* 06059bfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059bfcu; recomp_jump(c, 0x6059bfdu); return;
}

void fn_06059bfd(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06059bfd FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6059bfdu; recomp_jump(c, 0x6059c00u); return;
}

void fn_06059c00(X86 *RECOMP_CTX c) {
    {   /* 06059c00 CALL dword ptr [EDX + 0x1bc] */
        uint32_t t_ = rd32((c->r[2] + 0x1bcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6059c06u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059c00u; recomp_jump(c, 0x6059c06u); return;
}

void fn_06059c06(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06059c06 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6059c06u; recomp_jump(c, 0x6059c09u); return;
}

void fn_06059c09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06059c09 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6059c09u; recomp_jump(c, 0x6059c0cu); return;
}

void fn_06059c0c(X86 *RECOMP_CTX c) {
    {   /* 06059c0c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059c0cu; recomp_jump(c, 0x6059c0du); return;
}

void fn_06059c0d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06059c0d MOV ECX,EDI */
    c->eip = 0x6059c0du; recomp_jump(c, 0x6059c0fu); return;
}

void fn_06059c0f(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 06059c0f FILD dword ptr [EBP + 0x10] */
    c->eip = 0x6059c0fu; recomp_jump(c, 0x6059c12u); return;
}

void fn_06059c12(X86 *RECOMP_CTX c) {
    {   /* 06059c12 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6059c12u; recomp_jump(c, 0x6059c15u); return;
}

void fn_06059c15(X86 *RECOMP_CTX c) {
    {   /* 06059c15 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059c1au);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6059c15u; recomp_jump(c, 0x6059c1au); return;
}

void fn_06059c1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06059c1a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6059c1au; recomp_jump(c, 0x6059c1du); return;
}

void fn_06059c1d(X86 *RECOMP_CTX c) {
    {   /* 06059c1d CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059c22u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6059c1du; recomp_jump(c, 0x6059c22u); return;
}

void fn_06059c22(X86 *RECOMP_CTX c) {
    {   /* 06059c22 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6059c22u; recomp_jump(c, 0x6059c26u); return;
}

void fn_06059c26(X86 *RECOMP_CTX c) {
    {   /* 06059c26 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6059c26u; recomp_jump(c, 0x6059c27u); return;
}

void fn_06059c27(X86 *RECOMP_CTX c) {
    {   /* 06059c27 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6059c27u; recomp_jump(c, 0x6059c28u); return;
}

void fn_06059c28(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6059c28u; recomp_jump(c, 0x6059c36u); return; }  /* 06059c28 JNE 0x6059c36 */
    c->eip = 0x6059c28u; recomp_jump(c, 0x6059c2au); return;
}

void fn_06059c2a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06059c2a MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6059c2au; recomp_jump(c, 0x6059c2du); return;
}

void fn_06059c2d(X86 *RECOMP_CTX c) {
    {   /* 06059c2d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059c2du; recomp_jump(c, 0x6059c2eu); return;
}

void fn_06059c2e(X86 *RECOMP_CTX c) {
    {   /* 06059c2e CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059c33u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6059c2eu; recomp_jump(c, 0x6059c33u); return;
}

void fn_06059c33(X86 *RECOMP_CTX c) {
    {   /* 06059c33 ADD ESP,0x4 */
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
    c->eip = 0x6059c33u; recomp_jump(c, 0x6059c36u); return;
}

void fn_06059c36(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06059c36 MOV ESP,EBP */
    c->eip = 0x6059c36u; recomp_jump(c, 0x6059c38u); return;
}

void fn_06059c38(X86 *RECOMP_CTX c) {
    {   /* 06059c38 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6059c38u; recomp_jump(c, 0x6059c39u); return;
}

void fn_06059c39(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06059c39 RET 0xc */
}

void fn_06059c40(X86 *RECOMP_CTX c) {
    {   /* 06059c40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059c40u; recomp_jump(c, 0x6059c41u); return;
}

void fn_06059c41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06059c41 MOV EBP,ESP */
    c->eip = 0x6059c41u; recomp_jump(c, 0x6059c43u); return;
}

void fn_06059c43(X86 *RECOMP_CTX c) {
    {   /* 06059c43 SUB ESP,0x3c */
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
    c->eip = 0x6059c43u; recomp_jump(c, 0x6059c46u); return;
}

void fn_06059c46(X86 *RECOMP_CTX c) {
    {   /* 06059c46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059c46u; recomp_jump(c, 0x6059c47u); return;
}

void fn_06059c47(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 06059c47 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x6059c47u; recomp_jump(c, 0x6059c4au); return;
}

void fn_06059c4a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06059c4a MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6059c4au; recomp_jump(c, 0x6059c50u); return;
}

void fn_06059c50(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06059c50 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6059c50u; recomp_jump(c, 0x6059c52u); return;
}

void fn_06059c52(X86 *RECOMP_CTX c) {
    {   /* 06059c52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059c52u; recomp_jump(c, 0x6059c53u); return;
}

void fn_06059c53(X86 *RECOMP_CTX c) {
    {   /* 06059c53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059c53u; recomp_jump(c, 0x6059c54u); return;
}

void fn_06059c54(X86 *RECOMP_CTX c) {
    {   /* 06059c54 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6059c57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059c54u; recomp_jump(c, 0x6059c57u); return;
}

void fn_06059c57(X86 *RECOMP_CTX c) {
    {   /* 06059c57 PUSH 0x60d79d0 */
        uint32_t v_ = 0x60d79d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059c57u; recomp_jump(c, 0x6059c5cu); return;
}

void fn_06059c5c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06059c5c LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6059c5cu; recomp_jump(c, 0x6059c5fu); return;
}

void fn_06059c5f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06059c5f MOV EDI,EAX */
    c->eip = 0x6059c5fu; recomp_jump(c, 0x6059c61u); return;
}

void fn_06059c61(X86 *RECOMP_CTX c) {
    {   /* 06059c61 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059c67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059c61u; recomp_jump(c, 0x6059c67u); return;
}

void fn_06059c67(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06059c67 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6059c67u; recomp_jump(c, 0x6059c6du); return;
}

void fn_06059c6d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06059c6d MOV EDX,dword ptr [ECX] */
    c->eip = 0x6059c6du; recomp_jump(c, 0x6059c6fu); return;
}

void fn_06059c6f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 06059c6f LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x6059c6fu; recomp_jump(c, 0x6059c72u); return;
}

void fn_06059c72(X86 *RECOMP_CTX c) {
    {   /* 06059c72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059c72u; recomp_jump(c, 0x6059c73u); return;
}

void fn_06059c73(X86 *RECOMP_CTX c) {
    {   /* 06059c73 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059c76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059c73u; recomp_jump(c, 0x6059c76u); return;
}

void fn_06059c76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06059c76 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6059c76u; recomp_jump(c, 0x6059c79u); return;
}

void fn_06059c79(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06059c79 MOV ESI,EAX */
    c->eip = 0x6059c79u; recomp_jump(c, 0x6059c7bu); return;
}

void fn_06059c7b(X86 *RECOMP_CTX c) {
    {   /* 06059c7b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059c81u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059c7bu; recomp_jump(c, 0x6059c81u); return;
}

void fn_06059c81(X86 *RECOMP_CTX c) {
    {   /* 06059c81 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059c81u; recomp_jump(c, 0x6059c83u); return;
}

void fn_06059c83(X86 *RECOMP_CTX c) {
    {   /* 06059c83 CMP ESI,EBX */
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
    c->eip = 0x6059c83u; recomp_jump(c, 0x6059c85u); return;
}

void fn_06059c85(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 06059c85 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x6059c85u; recomp_jump(c, 0x6059c88u); return;
}

void fn_06059c88(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6059c88u; recomp_jump(c, 0x6059c95u); return; }  /* 06059c88 JE 0x6059c95 */
    c->eip = 0x6059c88u; recomp_jump(c, 0x6059c8au); return;
}

void fn_06059c8a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06059c8a MOV EDX,dword ptr [ESI] */
    c->eip = 0x6059c8au; recomp_jump(c, 0x6059c8cu); return;
}

void fn_06059c8c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 06059c8c LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6059c8cu; recomp_jump(c, 0x6059c8fu); return;
}

void fn_06059c8f(X86 *RECOMP_CTX c) {
    {   /* 06059c8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059c8fu; recomp_jump(c, 0x6059c90u); return;
}

void fn_06059c90(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06059c90 MOV ECX,ESI */
    c->eip = 0x6059c90u; recomp_jump(c, 0x6059c92u); return;
}

void fn_06059c92(X86 *RECOMP_CTX c) {
    {   /* 06059c92 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059c95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059c92u; recomp_jump(c, 0x6059c95u); return;
}

void fn_06059c95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06059c95 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6059c95u; recomp_jump(c, 0x6059c98u); return;
}

void fn_06059c98(X86 *RECOMP_CTX c) {
    {   /* 06059c98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059c98u; recomp_jump(c, 0x6059c99u); return;
}

void fn_06059c99(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 06059c99 MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x6059c99u; recomp_jump(c, 0x6059c9cu); return;
}

void fn_06059c9c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 06059c9c MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6059c9cu; recomp_jump(c, 0x6059c9fu); return;
}

void fn_06059c9f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 06059c9f MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x6059c9fu; recomp_jump(c, 0x6059ca2u); return;
}

void fn_06059ca2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 06059ca2 MOV dword ptr [EBP + -0xc],EBX */
    c->eip = 0x6059ca2u; recomp_jump(c, 0x6059ca5u); return;
}

void fn_06059ca5(X86 *RECOMP_CTX c) {
    {   /* 06059ca5 CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059cabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059ca5u; recomp_jump(c, 0x6059cabu); return;
}

void fn_06059cab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06059cab MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6059cabu; recomp_jump(c, 0x6059caeu); return;
}

void fn_06059cae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06059cae MOV EDX,dword ptr [EDI] */
    c->eip = 0x6059caeu; recomp_jump(c, 0x6059cb0u); return;
}

void fn_06059cb0(X86 *RECOMP_CTX c) {
    {   /* 06059cb0 ADD ESP,0x4 */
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
    c->eip = 0x6059cb0u; recomp_jump(c, 0x6059cb3u); return;
}

void fn_06059cb3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06059cb3 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6059cb3u; recomp_jump(c, 0x6059cb6u); return;
}

void fn_06059cb6(X86 *RECOMP_CTX c) {
    {   /* 06059cb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059cb6u; recomp_jump(c, 0x6059cb7u); return;
}

void fn_06059cb7(X86 *RECOMP_CTX c) {
    {   /* 06059cb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059cb7u; recomp_jump(c, 0x6059cb8u); return;
}

void fn_06059cb8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06059cb8 MOV ECX,EDI */
    c->eip = 0x6059cb8u; recomp_jump(c, 0x6059cbau); return;
}

void fn_06059cba(X86 *RECOMP_CTX c) {
    {   /* 06059cba CALL dword ptr [EDX + 0x284] */
        uint32_t t_ = rd32((c->r[2] + 0x284u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059cc0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059cbau; recomp_jump(c, 0x6059cc0u); return;
}

void fn_06059cc0(X86 *RECOMP_CTX c) {
    {   /* 06059cc0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059cc0u; recomp_jump(c, 0x6059cc2u); return;
}

void fn_06059cc2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 06059cc2 MOV ECX,0x1 */
    c->eip = 0x6059cc2u; recomp_jump(c, 0x6059cc7u); return;
}

void fn_06059cc7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6059cc7u; recomp_jump(c, 0x6059d10u); return; }  /* 06059cc7 JE 0x6059d10 */
    c->eip = 0x6059cc7u; recomp_jump(c, 0x6059cc9u); return;
}

void fn_06059cc9(X86 *RECOMP_CTX c) {
    {   /* 06059cc9 CMP dword ptr [EBP + -0xc],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    c->eip = 0x6059cc9u; recomp_jump(c, 0x6059cccu); return;
}

void fn_06059ccc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6059cccu; recomp_jump(c, 0x6059d10u); return; }  /* 06059ccc JL 0x6059d10 */
    c->eip = 0x6059cccu; recomp_jump(c, 0x6059cceu); return;
}

void fn_06059cce(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffecu)));  /* 06059cce FILD dword ptr [EBP + -0x14] */
    c->eip = 0x6059cceu; recomp_jump(c, 0x6059cd1u); return;
}

void fn_06059cd1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 06059cd1 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059cd1u; recomp_jump(c, 0x6059cd4u); return;
}

void fn_06059cd4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)((uint8_t)c->r[1]));  /* 06059cd4 MOV byte ptr [EBP + -0x34],CL */
    c->eip = 0x6059cd4u; recomp_jump(c, 0x6059cd7u); return;
}

void fn_06059cd7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 06059cd7 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6059cd7u; recomp_jump(c, 0x6059cdau); return;
}

void fn_06059cda(X86 *RECOMP_CTX c) {
    {   /* 06059cda PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059cdau; recomp_jump(c, 0x6059cdbu); return;
}

void fn_06059cdb(X86 *RECOMP_CTX c) {
    {   /* 06059cdb FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6059cdbu; recomp_jump(c, 0x6059cdeu); return;
}

void fn_06059cde(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 06059cde MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x6059cdeu; recomp_jump(c, 0x6059ce5u); return;
}

void fn_06059ce5(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)((uint8_t)c->r[3]));  /* 06059ce5 MOV byte ptr [EBP + -0x33],BL */
    c->eip = 0x6059ce5u; recomp_jump(c, 0x6059ce8u); return;
}

void fn_06059ce8(X86 *RECOMP_CTX c) {
    {   /* 06059ce8 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059cedu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6059ce8u; recomp_jump(c, 0x6059cedu); return;
}

void fn_06059ced(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06059ced LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059cedu; recomp_jump(c, 0x6059cf0u); return;
}

void fn_06059cf0(X86 *RECOMP_CTX c) {
    {   /* 06059cf0 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059cf5u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6059cf0u; recomp_jump(c, 0x6059cf5u); return;
}

void fn_06059cf5(X86 *RECOMP_CTX c) {
    {   /* 06059cf5 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x6059cf5u; recomp_jump(c, 0x6059cf9u); return;
}

void fn_06059cf9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6059cf9u; recomp_jump(c, 0x6059d4cu); return; }  /* 06059cf9 JNE 0x6059d4c */
    c->eip = 0x6059cf9u; recomp_jump(c, 0x6059cfbu); return;
}

void fn_06059cfb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 06059cfb MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x6059cfbu; recomp_jump(c, 0x6059cfeu); return;
}

void fn_06059cfe(X86 *RECOMP_CTX c) {
    {   /* 06059cfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059cfeu; recomp_jump(c, 0x6059cffu); return;
}

void fn_06059cff(X86 *RECOMP_CTX c) {
    {   /* 06059cff CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059d04u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6059cffu; recomp_jump(c, 0x6059d04u); return;
}

void fn_06059d04(X86 *RECOMP_CTX c) {
    {   /* 06059d04 ADD ESP,0x4 */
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
    c->eip = 0x6059d04u; recomp_jump(c, 0x6059d07u); return;
}

void fn_06059d07(X86 *RECOMP_CTX c) {
    {   /* 06059d07 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6059d07u; recomp_jump(c, 0x6059d08u); return;
}

void fn_06059d08(X86 *RECOMP_CTX c) {
    {   /* 06059d08 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6059d08u; recomp_jump(c, 0x6059d09u); return;
}

void fn_06059d09(X86 *RECOMP_CTX c) {
    {   /* 06059d09 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6059d09u; recomp_jump(c, 0x6059d0au); return;
}

void fn_06059d0a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06059d0a MOV ESP,EBP */
    c->eip = 0x6059d0au; recomp_jump(c, 0x6059d0cu); return;
}

void fn_06059d0c(X86 *RECOMP_CTX c) {
    {   /* 06059d0c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6059d0cu; recomp_jump(c, 0x6059d0du); return;
}

void fn_06059d0d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06059d0d RET 0xc */
}

void fn_06059d10(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06059d10 FLD double ptr [0x60d79c8] */
    c->eip = 0x6059d10u; recomp_jump(c, 0x6059d16u); return;
}

void fn_06059d16(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)((uint8_t)c->r[1]));  /* 06059d16 MOV byte ptr [EBP + -0x34],CL */
    c->eip = 0x6059d16u; recomp_jump(c, 0x6059d19u); return;
}

void fn_06059d19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06059d19 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059d19u; recomp_jump(c, 0x6059d1cu); return;
}

void fn_06059d1c(X86 *RECOMP_CTX c) {
    {   /* 06059d1c FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6059d1cu; recomp_jump(c, 0x6059d1fu); return;
}

void fn_06059d1f(X86 *RECOMP_CTX c) {
    {   /* 06059d1f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059d1fu; recomp_jump(c, 0x6059d20u); return;
}

void fn_06059d20(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 06059d20 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6059d20u; recomp_jump(c, 0x6059d23u); return;
}

void fn_06059d23(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 06059d23 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x6059d23u; recomp_jump(c, 0x6059d2au); return;
}

void fn_06059d2a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)((uint8_t)c->r[3]));  /* 06059d2a MOV byte ptr [EBP + -0x33],BL */
    c->eip = 0x6059d2au; recomp_jump(c, 0x6059d2du); return;
}

void fn_06059d2d(X86 *RECOMP_CTX c) {
    {   /* 06059d2d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059d32u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6059d2du; recomp_jump(c, 0x6059d32u); return;
}

void fn_06059d32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06059d32 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059d32u; recomp_jump(c, 0x6059d35u); return;
}

void fn_06059d35(X86 *RECOMP_CTX c) {
    {   /* 06059d35 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059d3au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6059d35u; recomp_jump(c, 0x6059d3au); return;
}

void fn_06059d3a(X86 *RECOMP_CTX c) {
    {   /* 06059d3a CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x6059d3au; recomp_jump(c, 0x6059d3eu); return;
}

void fn_06059d3e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6059d3eu; recomp_jump(c, 0x6059d4cu); return; }  /* 06059d3e JNE 0x6059d4c */
    c->eip = 0x6059d3eu; recomp_jump(c, 0x6059d40u); return;
}

void fn_06059d40(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 06059d40 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6059d40u; recomp_jump(c, 0x6059d43u); return;
}

void fn_06059d43(X86 *RECOMP_CTX c) {
    {   /* 06059d43 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059d43u; recomp_jump(c, 0x6059d44u); return;
}

void fn_06059d44(X86 *RECOMP_CTX c) {
    {   /* 06059d44 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059d49u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6059d44u; recomp_jump(c, 0x6059d49u); return;
}

void fn_06059d49(X86 *RECOMP_CTX c) {
    {   /* 06059d49 ADD ESP,0x4 */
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
    c->eip = 0x6059d49u; recomp_jump(c, 0x6059d4cu); return;
}

void fn_06059d4c(X86 *RECOMP_CTX c) {
    {   /* 06059d4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6059d4cu; recomp_jump(c, 0x6059d4du); return;
}

void fn_06059d4d(X86 *RECOMP_CTX c) {
    {   /* 06059d4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6059d4du; recomp_jump(c, 0x6059d4eu); return;
}

void fn_06059d4e(X86 *RECOMP_CTX c) {
    {   /* 06059d4e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6059d4eu; recomp_jump(c, 0x6059d4fu); return;
}

void fn_06059d4f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06059d4f MOV ESP,EBP */
    c->eip = 0x6059d4fu; recomp_jump(c, 0x6059d51u); return;
}

void fn_06059d51(X86 *RECOMP_CTX c) {
    {   /* 06059d51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6059d51u; recomp_jump(c, 0x6059d52u); return;
}

void fn_06059d52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06059d52 RET 0xc */
}

void fn_06059d60(X86 *RECOMP_CTX c) {
    {   /* 06059d60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059d60u; recomp_jump(c, 0x6059d61u); return;
}

void fn_06059d61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06059d61 MOV EBP,ESP */
    c->eip = 0x6059d61u; recomp_jump(c, 0x6059d63u); return;
}

void fn_06059d63(X86 *RECOMP_CTX c) {
    {   /* 06059d63 SUB ESP,0x20 */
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
    c->eip = 0x6059d63u; recomp_jump(c, 0x6059d66u); return;
}

void fn_06059d66(X86 *RECOMP_CTX c) {
    {   /* 06059d66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059d66u; recomp_jump(c, 0x6059d67u); return;
}

void fn_06059d67(X86 *RECOMP_CTX c) {
    {   /* 06059d67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059d67u; recomp_jump(c, 0x6059d68u); return;
}

void fn_06059d68(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06059d68 MOV EDI,ECX */
    c->eip = 0x6059d68u; recomp_jump(c, 0x6059d6au); return;
}

void fn_06059d6a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06059d6a MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6059d6au; recomp_jump(c, 0x6059d70u); return;
}

void fn_06059d70(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06059d70 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6059d70u; recomp_jump(c, 0x6059d72u); return;
}

void fn_06059d72(X86 *RECOMP_CTX c) {
    {   /* 06059d72 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6059d75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059d72u; recomp_jump(c, 0x6059d75u); return;
}

void fn_06059d75(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06059d75 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6059d75u; recomp_jump(c, 0x6059d78u); return;
}

void fn_06059d78(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06059d78 MOV ESI,EAX */
    c->eip = 0x6059d78u; recomp_jump(c, 0x6059d7au); return;
}

void fn_06059d7a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06059d7a MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6059d7au; recomp_jump(c, 0x6059d7du); return;
}

void fn_06059d7d(X86 *RECOMP_CTX c) {
    {   /* 06059d7d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059d7du; recomp_jump(c, 0x6059d7fu); return;
}

void fn_06059d7f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6059d7fu; recomp_jump(c, 0x6059d86u); return; }  /* 06059d7f JL 0x6059d86 */
    c->eip = 0x6059d7fu; recomp_jump(c, 0x6059d81u); return;
}

void fn_06059d81(X86 *RECOMP_CTX c) {
    {   /* 06059d81 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6059d81u; recomp_jump(c, 0x6059d84u); return;
}

void fn_06059d84(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6059d84u; recomp_jump(c, 0x6059d87u); return; }  /* 06059d84 JL 0x6059d87 */
    c->eip = 0x6059d84u; recomp_jump(c, 0x6059d86u); return;
}

void fn_06059d86(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06059d86 INT3 */
}

void fn_06059d87(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06059d87 SHL EAX,0x5 */
    c->eip = 0x6059d87u; recomp_jump(c, 0x6059d8au); return;
}

void fn_06059d8a(X86 *RECOMP_CTX c) {
    {   /* 06059d8a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6059d8au; recomp_jump(c, 0x6059d8cu); return;
}

void fn_06059d8c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06059d8c MOV ECX,EAX */
    c->eip = 0x6059d8cu; recomp_jump(c, 0x6059d8eu); return;
}

void fn_06059d8e(X86 *RECOMP_CTX c) {
    {   /* 06059d8e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059d93u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6059d8eu; recomp_jump(c, 0x6059d93u); return;
}

void fn_06059d93(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06059d93 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6059d93u; recomp_jump(c, 0x6059d96u); return;
}

void fn_06059d96(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06059d96 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6059d96u; recomp_jump(c, 0x6059d9au); return;
}

void fn_06059d9a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06059d9a MOV EDX,dword ptr [ESI] */
    c->eip = 0x6059d9au; recomp_jump(c, 0x6059d9cu); return;
}

void fn_06059d9c(X86 *RECOMP_CTX c) {
    {   /* 06059d9c OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059d9cu; recomp_jump(c, 0x6059d9fu); return;
}

void fn_06059d9f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06059d9f MOV ECX,ESI */
    c->eip = 0x6059d9fu; recomp_jump(c, 0x6059da1u); return;
}

void fn_06059da1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 06059da1 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x6059da1u; recomp_jump(c, 0x6059da8u); return;
}

void fn_06059da8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06059da8 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6059da8u; recomp_jump(c, 0x6059dacu); return;
}

void fn_06059dac(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06059dac MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6059dacu; recomp_jump(c, 0x6059db0u); return;
}

void fn_06059db0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06059db0 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6059db0u; recomp_jump(c, 0x6059db3u); return;
}

void fn_06059db3(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06059db3 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6059db3u; recomp_jump(c, 0x6059db6u); return;
}

void fn_06059db6(X86 *RECOMP_CTX c) {
    {   /* 06059db6 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6059db6u; recomp_jump(c, 0x6059db9u); return;
}

void fn_06059db9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06059db9 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6059db9u; recomp_jump(c, 0x6059dbcu); return;
}

void fn_06059dbc(X86 *RECOMP_CTX c) {
    {   /* 06059dbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059dbcu; recomp_jump(c, 0x6059dbdu); return;
}

void fn_06059dbd(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06059dbd FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6059dbdu; recomp_jump(c, 0x6059dc0u); return;
}

void fn_06059dc0(X86 *RECOMP_CTX c) {
    {   /* 06059dc0 CALL dword ptr [EDX + 0x1bc] */
        uint32_t t_ = rd32((c->r[2] + 0x1bcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6059dc6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059dc0u; recomp_jump(c, 0x6059dc6u); return;
}

void fn_06059dc6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 06059dc6 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x6059dc6u; recomp_jump(c, 0x6059dc9u); return;
}

void fn_06059dc9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06059dc9 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6059dc9u; recomp_jump(c, 0x6059dccu); return;
}

void fn_06059dcc(X86 *RECOMP_CTX c) {
    {   /* 06059dcc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059dccu; recomp_jump(c, 0x6059dcdu); return;
}

void fn_06059dcd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06059dcd MOV ECX,EDI */
    c->eip = 0x6059dcdu; recomp_jump(c, 0x6059dcfu); return;
}

void fn_06059dcf(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 06059dcf FILD dword ptr [EBP + 0x10] */
    c->eip = 0x6059dcfu; recomp_jump(c, 0x6059dd2u); return;
}

void fn_06059dd2(X86 *RECOMP_CTX c) {
    {   /* 06059dd2 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6059dd2u; recomp_jump(c, 0x6059dd5u); return;
}

void fn_06059dd5(X86 *RECOMP_CTX c) {
    {   /* 06059dd5 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059ddau);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6059dd5u; recomp_jump(c, 0x6059ddau); return;
}

void fn_06059dda(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06059dda LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6059ddau; recomp_jump(c, 0x6059dddu); return;
}

void fn_06059ddd(X86 *RECOMP_CTX c) {
    {   /* 06059ddd CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059de2u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6059dddu; recomp_jump(c, 0x6059de2u); return;
}

void fn_06059de2(X86 *RECOMP_CTX c) {
    {   /* 06059de2 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6059de2u; recomp_jump(c, 0x6059de6u); return;
}

void fn_06059de6(X86 *RECOMP_CTX c) {
    {   /* 06059de6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6059de6u; recomp_jump(c, 0x6059de7u); return;
}

void fn_06059de7(X86 *RECOMP_CTX c) {
    {   /* 06059de7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6059de7u; recomp_jump(c, 0x6059de8u); return;
}

void fn_06059de8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6059de8u; recomp_jump(c, 0x6059df6u); return; }  /* 06059de8 JNE 0x6059df6 */
    c->eip = 0x6059de8u; recomp_jump(c, 0x6059deau); return;
}

void fn_06059dea(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06059dea MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6059deau; recomp_jump(c, 0x6059dedu); return;
}

void fn_06059ded(X86 *RECOMP_CTX c) {
    {   /* 06059ded PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059dedu; recomp_jump(c, 0x6059deeu); return;
}

void fn_06059dee(X86 *RECOMP_CTX c) {
    {   /* 06059dee CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059df3u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6059deeu; recomp_jump(c, 0x6059df3u); return;
}

void fn_06059df3(X86 *RECOMP_CTX c) {
    {   /* 06059df3 ADD ESP,0x4 */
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
    c->eip = 0x6059df3u; recomp_jump(c, 0x6059df6u); return;
}

void fn_06059df6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06059df6 MOV ESP,EBP */
    c->eip = 0x6059df6u; recomp_jump(c, 0x6059df8u); return;
}

void fn_06059df8(X86 *RECOMP_CTX c) {
    {   /* 06059df8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6059df8u; recomp_jump(c, 0x6059df9u); return;
}

void fn_06059df9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06059df9 RET 0xc */
}

void fn_06059e00(X86 *RECOMP_CTX c) {
    {   /* 06059e00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059e00u; recomp_jump(c, 0x6059e01u); return;
}

void fn_06059e01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06059e01 MOV EBP,ESP */
    c->eip = 0x6059e01u; recomp_jump(c, 0x6059e03u); return;
}

void fn_06059e03(X86 *RECOMP_CTX c) {
    {   /* 06059e03 SUB ESP,0x40 */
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
    c->eip = 0x6059e03u; recomp_jump(c, 0x6059e06u); return;
}

void fn_06059e06(X86 *RECOMP_CTX c) {
    {   /* 06059e06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059e06u; recomp_jump(c, 0x6059e07u); return;
}

void fn_06059e07(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 06059e07 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x6059e07u; recomp_jump(c, 0x6059e0au); return;
}

void fn_06059e0a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06059e0a MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6059e0au; recomp_jump(c, 0x6059e10u); return;
}

void fn_06059e10(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06059e10 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6059e10u; recomp_jump(c, 0x6059e12u); return;
}

void fn_06059e12(X86 *RECOMP_CTX c) {
    {   /* 06059e12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059e12u; recomp_jump(c, 0x6059e13u); return;
}

void fn_06059e13(X86 *RECOMP_CTX c) {
    {   /* 06059e13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059e13u; recomp_jump(c, 0x6059e14u); return;
}

void fn_06059e14(X86 *RECOMP_CTX c) {
    {   /* 06059e14 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6059e17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059e14u; recomp_jump(c, 0x6059e17u); return;
}

void fn_06059e17(X86 *RECOMP_CTX c) {
    {   /* 06059e17 PUSH 0x60d79d0 */
        uint32_t v_ = 0x60d79d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059e17u; recomp_jump(c, 0x6059e1cu); return;
}

void fn_06059e1c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06059e1c LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059e1cu; recomp_jump(c, 0x6059e1fu); return;
}

void fn_06059e1f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06059e1f MOV EDI,EAX */
    c->eip = 0x6059e1fu; recomp_jump(c, 0x6059e21u); return;
}

void fn_06059e21(X86 *RECOMP_CTX c) {
    {   /* 06059e21 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059e27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059e21u; recomp_jump(c, 0x6059e27u); return;
}

void fn_06059e27(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06059e27 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6059e27u; recomp_jump(c, 0x6059e2du); return;
}

void fn_06059e2d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06059e2d MOV EDX,dword ptr [ECX] */
    c->eip = 0x6059e2du; recomp_jump(c, 0x6059e2fu); return;
}

void fn_06059e2f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 06059e2f LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059e2fu; recomp_jump(c, 0x6059e32u); return;
}

void fn_06059e32(X86 *RECOMP_CTX c) {
    {   /* 06059e32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059e32u; recomp_jump(c, 0x6059e33u); return;
}

void fn_06059e33(X86 *RECOMP_CTX c) {
    {   /* 06059e33 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059e36u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059e33u; recomp_jump(c, 0x6059e36u); return;
}

void fn_06059e36(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06059e36 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059e36u; recomp_jump(c, 0x6059e39u); return;
}

void fn_06059e39(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06059e39 MOV ESI,EAX */
    c->eip = 0x6059e39u; recomp_jump(c, 0x6059e3bu); return;
}

void fn_06059e3b(X86 *RECOMP_CTX c) {
    {   /* 06059e3b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059e41u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059e3bu; recomp_jump(c, 0x6059e41u); return;
}

void fn_06059e41(X86 *RECOMP_CTX c) {
    {   /* 06059e41 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059e41u; recomp_jump(c, 0x6059e43u); return;
}

void fn_06059e43(X86 *RECOMP_CTX c) {
    {   /* 06059e43 CMP ESI,EBX */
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
    c->eip = 0x6059e43u; recomp_jump(c, 0x6059e45u); return;
}

void fn_06059e45(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 06059e45 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x6059e45u; recomp_jump(c, 0x6059e48u); return;
}

void fn_06059e48(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6059e48u; recomp_jump(c, 0x6059e55u); return; }  /* 06059e48 JE 0x6059e55 */
    c->eip = 0x6059e48u; recomp_jump(c, 0x6059e4au); return;
}

void fn_06059e4a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06059e4a MOV EDX,dword ptr [ESI] */
    c->eip = 0x6059e4au; recomp_jump(c, 0x6059e4cu); return;
}

void fn_06059e4c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 06059e4c LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6059e4cu; recomp_jump(c, 0x6059e4fu); return;
}

void fn_06059e4f(X86 *RECOMP_CTX c) {
    {   /* 06059e4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059e4fu; recomp_jump(c, 0x6059e50u); return;
}

void fn_06059e50(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06059e50 MOV ECX,ESI */
    c->eip = 0x6059e50u; recomp_jump(c, 0x6059e52u); return;
}

void fn_06059e52(X86 *RECOMP_CTX c) {
    {   /* 06059e52 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059e55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059e52u; recomp_jump(c, 0x6059e55u); return;
}

void fn_06059e55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06059e55 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6059e55u; recomp_jump(c, 0x6059e58u); return;
}

void fn_06059e58(X86 *RECOMP_CTX c) {
    {   /* 06059e58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059e58u; recomp_jump(c, 0x6059e59u); return;
}

void fn_06059e59(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 06059e59 MOV dword ptr [EBP + -0x1c],EBX */
    c->eip = 0x6059e59u; recomp_jump(c, 0x6059e5cu); return;
}

void fn_06059e5c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 06059e5c MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x6059e5cu; recomp_jump(c, 0x6059e5fu); return;
}

void fn_06059e5f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 06059e5f MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6059e5fu; recomp_jump(c, 0x6059e62u); return;
}

void fn_06059e62(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 06059e62 MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x6059e62u; recomp_jump(c, 0x6059e65u); return;
}

void fn_06059e65(X86 *RECOMP_CTX c) {
    {   /* 06059e65 CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059e6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059e65u; recomp_jump(c, 0x6059e6bu); return;
}

void fn_06059e6b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06059e6b MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6059e6bu; recomp_jump(c, 0x6059e6eu); return;
}

void fn_06059e6e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06059e6e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6059e6eu; recomp_jump(c, 0x6059e70u); return;
}

void fn_06059e70(X86 *RECOMP_CTX c) {
    {   /* 06059e70 ADD ESP,0x4 */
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
    c->eip = 0x6059e70u; recomp_jump(c, 0x6059e73u); return;
}

void fn_06059e73(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06059e73 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6059e73u; recomp_jump(c, 0x6059e76u); return;
}

void fn_06059e76(X86 *RECOMP_CTX c) {
    {   /* 06059e76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059e76u; recomp_jump(c, 0x6059e77u); return;
}

void fn_06059e77(X86 *RECOMP_CTX c) {
    {   /* 06059e77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059e77u; recomp_jump(c, 0x6059e78u); return;
}

void fn_06059e78(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06059e78 MOV ECX,EDI */
    c->eip = 0x6059e78u; recomp_jump(c, 0x6059e7au); return;
}

void fn_06059e7a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 06059e7a MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x6059e7au; recomp_jump(c, 0x6059e7du); return;
}

void fn_06059e7d(X86 *RECOMP_CTX c) {
    {   /* 06059e7d CALL dword ptr [EDX + 0x284] */
        uint32_t t_ = rd32((c->r[2] + 0x284u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059e83u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059e7du; recomp_jump(c, 0x6059e83u); return;
}

void fn_06059e83(X86 *RECOMP_CTX c) {
    {   /* 06059e83 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059e83u; recomp_jump(c, 0x6059e85u); return;
}

void fn_06059e85(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6059e85u; recomp_jump(c, 0x6059e98u); return; }  /* 06059e85 JE 0x6059e98 */
    c->eip = 0x6059e85u; recomp_jump(c, 0x6059e87u); return;
}

void fn_06059e87(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06059e87 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6059e87u; recomp_jump(c, 0x6059e8au); return;
}

void fn_06059e8a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06059e8a MOV EDX,dword ptr [EDI] */
    c->eip = 0x6059e8au; recomp_jump(c, 0x6059e8cu); return;
}

void fn_06059e8c(X86 *RECOMP_CTX c) {
    {   /* 06059e8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059e8cu; recomp_jump(c, 0x6059e8du); return;
}

void fn_06059e8d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06059e8d MOV ECX,EDI */
    c->eip = 0x6059e8du; recomp_jump(c, 0x6059e8fu); return;
}

void fn_06059e8f(X86 *RECOMP_CTX c) {
    {   /* 06059e8f CALL dword ptr [EDX + 0x1b8] */
        uint32_t t_ = rd32((c->r[2] + 0x1b8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059e95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059e8fu; recomp_jump(c, 0x6059e95u); return;
}

void fn_06059e95(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 06059e95 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x6059e95u; recomp_jump(c, 0x6059e98u); return;
}

void fn_06059e98(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 06059e98 FILD dword ptr [EBP + -0x8] */
    c->eip = 0x6059e98u; recomp_jump(c, 0x6059e9bu); return;
}

void fn_06059e9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06059e9b LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6059e9bu; recomp_jump(c, 0x6059e9eu); return;
}

void fn_06059e9e(X86 *RECOMP_CTX c) {
    {   /* 06059e9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059e9eu; recomp_jump(c, 0x6059e9fu); return;
}

void fn_06059e9f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06059e9f MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6059e9fu; recomp_jump(c, 0x6059ea2u); return;
}

void fn_06059ea2(X86 *RECOMP_CTX c) {
    {   /* 06059ea2 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6059ea2u; recomp_jump(c, 0x6059ea5u); return;
}

void fn_06059ea5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 06059ea5 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x6059ea5u; recomp_jump(c, 0x6059eacu); return;
}

void fn_06059eac(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06059eac MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6059eacu; recomp_jump(c, 0x6059eb0u); return;
}

void fn_06059eb0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)((uint8_t)c->r[3]));  /* 06059eb0 MOV byte ptr [EBP + -0x37],BL */
    c->eip = 0x6059eb0u; recomp_jump(c, 0x6059eb3u); return;
}

void fn_06059eb3(X86 *RECOMP_CTX c) {
    {   /* 06059eb3 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059eb8u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6059eb3u; recomp_jump(c, 0x6059eb8u); return;
}

void fn_06059eb8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06059eb8 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6059eb8u; recomp_jump(c, 0x6059ebbu); return;
}

void fn_06059ebb(X86 *RECOMP_CTX c) {
    {   /* 06059ebb CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059ec0u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6059ebbu; recomp_jump(c, 0x6059ec0u); return;
}

void fn_06059ec0(X86 *RECOMP_CTX c) {
    {   /* 06059ec0 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6059ec0u; recomp_jump(c, 0x6059ec4u); return;
}

void fn_06059ec4(X86 *RECOMP_CTX c) {
    {   /* 06059ec4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6059ec4u; recomp_jump(c, 0x6059ec5u); return;
}

void fn_06059ec5(X86 *RECOMP_CTX c) {
    {   /* 06059ec5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6059ec5u; recomp_jump(c, 0x6059ec6u); return;
}

void fn_06059ec6(X86 *RECOMP_CTX c) {
    {   /* 06059ec6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6059ec6u; recomp_jump(c, 0x6059ec7u); return;
}

void fn_06059ec7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6059ec7u; recomp_jump(c, 0x6059ed5u); return; }  /* 06059ec7 JNE 0x6059ed5 */
    c->eip = 0x6059ec7u; recomp_jump(c, 0x6059ec9u); return;
}

void fn_06059ec9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 06059ec9 MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6059ec9u; recomp_jump(c, 0x6059eccu); return;
}

void fn_06059ecc(X86 *RECOMP_CTX c) {
    {   /* 06059ecc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059eccu; recomp_jump(c, 0x6059ecdu); return;
}

void fn_06059ecd(X86 *RECOMP_CTX c) {
    {   /* 06059ecd CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059ed2u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6059ecdu; recomp_jump(c, 0x6059ed2u); return;
}

void fn_06059ed2(X86 *RECOMP_CTX c) {
    {   /* 06059ed2 ADD ESP,0x4 */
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
    c->eip = 0x6059ed2u; recomp_jump(c, 0x6059ed5u); return;
}

void fn_06059ed5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06059ed5 MOV ESP,EBP */
    c->eip = 0x6059ed5u; recomp_jump(c, 0x6059ed7u); return;
}

void fn_06059ed7(X86 *RECOMP_CTX c) {
    {   /* 06059ed7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6059ed7u; recomp_jump(c, 0x6059ed8u); return;
}

void fn_06059ed8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06059ed8 RET 0xc */
}

void fn_06059ee0(X86 *RECOMP_CTX c) {
    {   /* 06059ee0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059ee0u; recomp_jump(c, 0x6059ee1u); return;
}

void fn_06059ee1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06059ee1 MOV EBP,ESP */
    c->eip = 0x6059ee1u; recomp_jump(c, 0x6059ee3u); return;
}

void fn_06059ee3(X86 *RECOMP_CTX c) {
    {   /* 06059ee3 SUB ESP,0x40 */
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
    c->eip = 0x6059ee3u; recomp_jump(c, 0x6059ee6u); return;
}

void fn_06059ee6(X86 *RECOMP_CTX c) {
    {   /* 06059ee6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059ee6u; recomp_jump(c, 0x6059ee7u); return;
}

void fn_06059ee7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 06059ee7 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x6059ee7u; recomp_jump(c, 0x6059eeau); return;
}

void fn_06059eea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06059eea MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6059eeau; recomp_jump(c, 0x6059ef0u); return;
}

void fn_06059ef0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06059ef0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6059ef0u; recomp_jump(c, 0x6059ef2u); return;
}

void fn_06059ef2(X86 *RECOMP_CTX c) {
    {   /* 06059ef2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059ef2u; recomp_jump(c, 0x6059ef3u); return;
}

void fn_06059ef3(X86 *RECOMP_CTX c) {
    {   /* 06059ef3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059ef3u; recomp_jump(c, 0x6059ef4u); return;
}

void fn_06059ef4(X86 *RECOMP_CTX c) {
    {   /* 06059ef4 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6059ef7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059ef4u; recomp_jump(c, 0x6059ef7u); return;
}

void fn_06059ef7(X86 *RECOMP_CTX c) {
    {   /* 06059ef7 PUSH 0x60d79d0 */
        uint32_t v_ = 0x60d79d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059ef7u; recomp_jump(c, 0x6059efcu); return;
}

void fn_06059efc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06059efc LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059efcu; recomp_jump(c, 0x6059effu); return;
}

void fn_06059eff(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06059eff MOV EDI,EAX */
    c->eip = 0x6059effu; recomp_jump(c, 0x6059f01u); return;
}

void fn_06059f01(X86 *RECOMP_CTX c) {
    {   /* 06059f01 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059f07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059f01u; recomp_jump(c, 0x6059f07u); return;
}

void fn_06059f07(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06059f07 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6059f07u; recomp_jump(c, 0x6059f0du); return;
}

void fn_06059f0d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06059f0d MOV EDX,dword ptr [ECX] */
    c->eip = 0x6059f0du; recomp_jump(c, 0x6059f0fu); return;
}

void fn_06059f0f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 06059f0f LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059f0fu; recomp_jump(c, 0x6059f12u); return;
}

void fn_06059f12(X86 *RECOMP_CTX c) {
    {   /* 06059f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059f12u; recomp_jump(c, 0x6059f13u); return;
}

void fn_06059f13(X86 *RECOMP_CTX c) {
    {   /* 06059f13 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059f16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059f13u; recomp_jump(c, 0x6059f16u); return;
}

void fn_06059f16(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06059f16 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6059f16u; recomp_jump(c, 0x6059f19u); return;
}

void fn_06059f19(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06059f19 MOV ESI,EAX */
    c->eip = 0x6059f19u; recomp_jump(c, 0x6059f1bu); return;
}

void fn_06059f1b(X86 *RECOMP_CTX c) {
    {   /* 06059f1b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059f21u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059f1bu; recomp_jump(c, 0x6059f21u); return;
}

void fn_06059f21(X86 *RECOMP_CTX c) {
    {   /* 06059f21 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059f21u; recomp_jump(c, 0x6059f23u); return;
}

void fn_06059f23(X86 *RECOMP_CTX c) {
    {   /* 06059f23 CMP ESI,EBX */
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
    c->eip = 0x6059f23u; recomp_jump(c, 0x6059f25u); return;
}

void fn_06059f25(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 06059f25 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x6059f25u; recomp_jump(c, 0x6059f28u); return;
}

void fn_06059f28(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6059f28u; recomp_jump(c, 0x6059f35u); return; }  /* 06059f28 JE 0x6059f35 */
    c->eip = 0x6059f28u; recomp_jump(c, 0x6059f2au); return;
}

void fn_06059f2a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06059f2a MOV EDX,dword ptr [ESI] */
    c->eip = 0x6059f2au; recomp_jump(c, 0x6059f2cu); return;
}

void fn_06059f2c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 06059f2c LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6059f2cu; recomp_jump(c, 0x6059f2fu); return;
}

void fn_06059f2f(X86 *RECOMP_CTX c) {
    {   /* 06059f2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059f2fu; recomp_jump(c, 0x6059f30u); return;
}

void fn_06059f30(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06059f30 MOV ECX,ESI */
    c->eip = 0x6059f30u; recomp_jump(c, 0x6059f32u); return;
}

void fn_06059f32(X86 *RECOMP_CTX c) {
    {   /* 06059f32 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059f35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059f32u; recomp_jump(c, 0x6059f35u); return;
}

void fn_06059f35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06059f35 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6059f35u; recomp_jump(c, 0x6059f38u); return;
}

void fn_06059f38(X86 *RECOMP_CTX c) {
    {   /* 06059f38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059f38u; recomp_jump(c, 0x6059f39u); return;
}

void fn_06059f39(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 06059f39 MOV dword ptr [EBP + -0x1c],EBX */
    c->eip = 0x6059f39u; recomp_jump(c, 0x6059f3cu); return;
}

void fn_06059f3c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 06059f3c MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x6059f3cu; recomp_jump(c, 0x6059f3fu); return;
}

void fn_06059f3f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 06059f3f MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6059f3fu; recomp_jump(c, 0x6059f42u); return;
}

void fn_06059f42(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 06059f42 MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x6059f42u; recomp_jump(c, 0x6059f45u); return;
}

void fn_06059f45(X86 *RECOMP_CTX c) {
    {   /* 06059f45 CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6059f4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059f45u; recomp_jump(c, 0x6059f4bu); return;
}

void fn_06059f4b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06059f4b MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6059f4bu; recomp_jump(c, 0x6059f4eu); return;
}

void fn_06059f4e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06059f4e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6059f4eu; recomp_jump(c, 0x6059f50u); return;
}

void fn_06059f50(X86 *RECOMP_CTX c) {
    {   /* 06059f50 ADD ESP,0x4 */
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
    c->eip = 0x6059f50u; recomp_jump(c, 0x6059f53u); return;
}

void fn_06059f53(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06059f53 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6059f53u; recomp_jump(c, 0x6059f56u); return;
}

void fn_06059f56(X86 *RECOMP_CTX c) {
    {   /* 06059f56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059f56u; recomp_jump(c, 0x6059f57u); return;
}

void fn_06059f57(X86 *RECOMP_CTX c) {
    {   /* 06059f57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059f57u; recomp_jump(c, 0x6059f58u); return;
}

void fn_06059f58(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06059f58 MOV ECX,EDI */
    c->eip = 0x6059f58u; recomp_jump(c, 0x6059f5au); return;
}

void fn_06059f5a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 06059f5a MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x6059f5au; recomp_jump(c, 0x6059f5du); return;
}

void fn_06059f5d(X86 *RECOMP_CTX c) {
    {   /* 06059f5d CALL dword ptr [EDX + 0x284] */
        uint32_t t_ = rd32((c->r[2] + 0x284u));
        c->r[4] -= 4; wr32(c->r[4], 0x6059f63u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059f5du; recomp_jump(c, 0x6059f63u); return;
}

void fn_06059f63(X86 *RECOMP_CTX c) {
    {   /* 06059f63 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059f63u; recomp_jump(c, 0x6059f65u); return;
}

void fn_06059f65(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6059f65u; recomp_jump(c, 0x6059f78u); return; }  /* 06059f65 JE 0x6059f78 */
    c->eip = 0x6059f65u; recomp_jump(c, 0x6059f67u); return;
}

void fn_06059f67(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06059f67 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6059f67u; recomp_jump(c, 0x6059f6au); return;
}

void fn_06059f6a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06059f6a MOV EDX,dword ptr [EDI] */
    c->eip = 0x6059f6au; recomp_jump(c, 0x6059f6cu); return;
}

void fn_06059f6c(X86 *RECOMP_CTX c) {
    {   /* 06059f6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059f6cu; recomp_jump(c, 0x6059f6du); return;
}

void fn_06059f6d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06059f6d MOV ECX,EDI */
    c->eip = 0x6059f6du; recomp_jump(c, 0x6059f6fu); return;
}

void fn_06059f6f(X86 *RECOMP_CTX c) {
    {   /* 06059f6f CALL dword ptr [EDX + 0x1bc] */
        uint32_t t_ = rd32((c->r[2] + 0x1bcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6059f75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059f6fu; recomp_jump(c, 0x6059f75u); return;
}

void fn_06059f75(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 06059f75 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x6059f75u; recomp_jump(c, 0x6059f78u); return;
}

void fn_06059f78(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 06059f78 FILD dword ptr [EBP + -0x8] */
    c->eip = 0x6059f78u; recomp_jump(c, 0x6059f7bu); return;
}

void fn_06059f7b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06059f7b LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6059f7bu; recomp_jump(c, 0x6059f7eu); return;
}

void fn_06059f7e(X86 *RECOMP_CTX c) {
    {   /* 06059f7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059f7eu; recomp_jump(c, 0x6059f7fu); return;
}

void fn_06059f7f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06059f7f MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6059f7fu; recomp_jump(c, 0x6059f82u); return;
}

void fn_06059f82(X86 *RECOMP_CTX c) {
    {   /* 06059f82 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6059f82u; recomp_jump(c, 0x6059f85u); return;
}

void fn_06059f85(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 06059f85 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x6059f85u; recomp_jump(c, 0x6059f8cu); return;
}

void fn_06059f8c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06059f8c MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6059f8cu; recomp_jump(c, 0x6059f90u); return;
}

void fn_06059f90(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)((uint8_t)c->r[3]));  /* 06059f90 MOV byte ptr [EBP + -0x37],BL */
    c->eip = 0x6059f90u; recomp_jump(c, 0x6059f93u); return;
}

void fn_06059f93(X86 *RECOMP_CTX c) {
    {   /* 06059f93 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059f98u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6059f93u; recomp_jump(c, 0x6059f98u); return;
}

void fn_06059f98(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06059f98 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6059f98u; recomp_jump(c, 0x6059f9bu); return;
}

void fn_06059f9b(X86 *RECOMP_CTX c) {
    {   /* 06059f9b CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059fa0u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6059f9bu; recomp_jump(c, 0x6059fa0u); return;
}

void fn_06059fa0(X86 *RECOMP_CTX c) {
    {   /* 06059fa0 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6059fa0u; recomp_jump(c, 0x6059fa4u); return;
}

void fn_06059fa4(X86 *RECOMP_CTX c) {
    {   /* 06059fa4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6059fa4u; recomp_jump(c, 0x6059fa5u); return;
}

void fn_06059fa5(X86 *RECOMP_CTX c) {
    {   /* 06059fa5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6059fa5u; recomp_jump(c, 0x6059fa6u); return;
}

void fn_06059fa6(X86 *RECOMP_CTX c) {
    {   /* 06059fa6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6059fa6u; recomp_jump(c, 0x6059fa7u); return;
}

void fn_06059fa7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6059fa7u; recomp_jump(c, 0x6059fb5u); return; }  /* 06059fa7 JNE 0x6059fb5 */
    c->eip = 0x6059fa7u; recomp_jump(c, 0x6059fa9u); return;
}

void fn_06059fa9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 06059fa9 MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6059fa9u; recomp_jump(c, 0x6059facu); return;
}

void fn_06059fac(X86 *RECOMP_CTX c) {
    {   /* 06059fac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059facu; recomp_jump(c, 0x6059fadu); return;
}

void fn_06059fad(X86 *RECOMP_CTX c) {
    {   /* 06059fad CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059fb2u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6059fadu; recomp_jump(c, 0x6059fb2u); return;
}

void fn_06059fb2(X86 *RECOMP_CTX c) {
    {   /* 06059fb2 ADD ESP,0x4 */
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
    c->eip = 0x6059fb2u; recomp_jump(c, 0x6059fb5u); return;
}

void fn_06059fb5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06059fb5 MOV ESP,EBP */
    c->eip = 0x6059fb5u; recomp_jump(c, 0x6059fb7u); return;
}

void fn_06059fb7(X86 *RECOMP_CTX c) {
    {   /* 06059fb7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6059fb7u; recomp_jump(c, 0x6059fb8u); return;
}

void fn_06059fb8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06059fb8 RET 0xc */
}

void fn_06059fc0(X86 *RECOMP_CTX c) {
    {   /* 06059fc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059fc0u; recomp_jump(c, 0x6059fc1u); return;
}

void fn_06059fc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06059fc1 MOV EBP,ESP */
    c->eip = 0x6059fc1u; recomp_jump(c, 0x6059fc3u); return;
}

void fn_06059fc3(X86 *RECOMP_CTX c) {
    {   /* 06059fc3 SUB ESP,0x58 */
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
    c->eip = 0x6059fc3u; recomp_jump(c, 0x6059fc6u); return;
}

void fn_06059fc6(X86 *RECOMP_CTX c) {
    {   /* 06059fc6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059fc6u; recomp_jump(c, 0x6059fc7u); return;
}

void fn_06059fc7(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06059fc7 MOV EBX,ECX */
    c->eip = 0x6059fc7u; recomp_jump(c, 0x6059fc9u); return;
}

void fn_06059fc9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06059fc9 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6059fc9u; recomp_jump(c, 0x6059fcfu); return;
}

void fn_06059fcf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06059fcf MOV EAX,dword ptr [ECX] */
    c->eip = 0x6059fcfu; recomp_jump(c, 0x6059fd1u); return;
}

void fn_06059fd1(X86 *RECOMP_CTX c) {
    {   /* 06059fd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6059fd1u; recomp_jump(c, 0x6059fd2u); return;
}

void fn_06059fd2(X86 *RECOMP_CTX c) {
    {   /* 06059fd2 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6059fd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6059fd2u; recomp_jump(c, 0x6059fd5u); return;
}

void fn_06059fd5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06059fd5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6059fd5u; recomp_jump(c, 0x6059fd8u); return;
}

void fn_06059fd8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06059fd8 MOV ESI,EAX */
    c->eip = 0x6059fd8u; recomp_jump(c, 0x6059fdau); return;
}

void fn_06059fda(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06059fda MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6059fdau; recomp_jump(c, 0x6059fddu); return;
}

void fn_06059fdd(X86 *RECOMP_CTX c) {
    {   /* 06059fdd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059fddu; recomp_jump(c, 0x6059fdfu); return;
}

void fn_06059fdf(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6059fdfu; recomp_jump(c, 0x6059fe6u); return; }  /* 06059fdf JL 0x6059fe6 */
    c->eip = 0x6059fdfu; recomp_jump(c, 0x6059fe1u); return;
}

void fn_06059fe1(X86 *RECOMP_CTX c) {
    {   /* 06059fe1 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6059fe1u; recomp_jump(c, 0x6059fe4u); return;
}

void fn_06059fe4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6059fe4u; recomp_jump(c, 0x6059fe7u); return; }  /* 06059fe4 JL 0x6059fe7 */
    c->eip = 0x6059fe4u; recomp_jump(c, 0x6059fe6u); return;
}

void fn_06059fe6(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06059fe6 INT3 */
}

void fn_06059fe7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06059fe7 SHL EAX,0x5 */
    c->eip = 0x6059fe7u; recomp_jump(c, 0x6059feau); return;
}

void fn_06059fea(X86 *RECOMP_CTX c) {
    {   /* 06059fea ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6059feau; recomp_jump(c, 0x6059fecu); return;
}

void fn_06059fec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06059fec MOV ECX,EAX */
    c->eip = 0x6059fecu; recomp_jump(c, 0x6059feeu); return;
}

void fn_06059fee(X86 *RECOMP_CTX c) {
    {   /* 06059fee CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6059ff3u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6059feeu; recomp_jump(c, 0x6059ff3u); return;
}

void fn_06059ff3(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06059ff3 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6059ff3u; recomp_jump(c, 0x6059ff6u); return;
}

void fn_06059ff6(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06059ff6 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6059ff6u; recomp_jump(c, 0x6059ffau); return;
}

void fn_06059ffa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06059ffa MOV EDX,dword ptr [ESI] */
    c->eip = 0x6059ffau; recomp_jump(c, 0x6059ffcu); return;
}

void fn_06059ffc(X86 *RECOMP_CTX c) {
    {   /* 06059ffc OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6059ffcu; recomp_jump(c, 0x6059fffu); return;
}

void fn_06059fff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06059fff LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6059fffu; recomp_jump(c, 0x605a002u); return;
}

void fn_0605a002(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0605a002 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x605a002u; recomp_jump(c, 0x605a005u); return;
}

void fn_0605a005(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605a005 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605a005u; recomp_jump(c, 0x605a008u); return;
}

void fn_0605a008(X86 *RECOMP_CTX c) {
    {   /* 0605a008 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x605a008u; recomp_jump(c, 0x605a00bu); return;
}

void fn_0605a00b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0605a00b MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x605a00bu; recomp_jump(c, 0x605a00eu); return;
}

void fn_0605a00e(X86 *RECOMP_CTX c) {
    {   /* 0605a00e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a00eu; recomp_jump(c, 0x605a00fu); return;
}

void fn_0605a00f(X86 *RECOMP_CTX c) {
    {   /* 0605a00f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a00fu; recomp_jump(c, 0x605a010u); return;
}

void fn_0605a010(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0605a010 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x605a010u; recomp_jump(c, 0x605a013u); return;
}

void fn_0605a013(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a013 MOV ECX,ESI */
    c->eip = 0x605a013u; recomp_jump(c, 0x605a015u); return;
}

void fn_0605a015(X86 *RECOMP_CTX c) {
    {   /* 0605a015 CALL dword ptr [EDX + 0x1b4] */
        uint32_t t_ = rd32((c->r[2] + 0x1b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a01bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a015u; recomp_jump(c, 0x605a01bu); return;
}

void fn_0605a01b(X86 *RECOMP_CTX c) {
    {   /* 0605a01b PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a01bu; recomp_jump(c, 0x605a01du); return;
}

void fn_0605a01d(X86 *RECOMP_CTX c) {
    {   /* 0605a01d CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a022u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x605a01du; recomp_jump(c, 0x605a022u); return;
}

void fn_0605a022(X86 *RECOMP_CTX c) {
    {   /* 0605a022 ADD ESP,0x4 */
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
    c->eip = 0x605a022u; recomp_jump(c, 0x605a025u); return;
}

void fn_0605a025(X86 *RECOMP_CTX c) {
    {   /* 0605a025 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a025u; recomp_jump(c, 0x605a027u); return;
}

void fn_0605a027(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a027u; recomp_jump(c, 0x605a036u); return; }  /* 0605a027 JE 0x605a036 */
    c->eip = 0x605a027u; recomp_jump(c, 0x605a029u); return;
}

void fn_0605a029(X86 *RECOMP_CTX c) {
    {   /* 0605a029 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a029u; recomp_jump(c, 0x605a02bu); return;
}

void fn_0605a02b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605a02b MOV ECX,EAX */
    c->eip = 0x605a02bu; recomp_jump(c, 0x605a02du); return;
}

void fn_0605a02d(X86 *RECOMP_CTX c) {
    {   /* 0605a02d CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a032u);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x605a02du; recomp_jump(c, 0x605a032u); return;
}

void fn_0605a032(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605a032 MOV ESI,EAX */
    c->eip = 0x605a032u; recomp_jump(c, 0x605a034u); return;
}

void fn_0605a034(X86 *RECOMP_CTX c) {
    c->eip = 0x605a034u; recomp_jump(c, 0x605a038u); return;  /* 0605a034 JMP 0x605a038 */
}

void fn_0605a036(X86 *RECOMP_CTX c) {
    {   /* 0605a036 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a036u; recomp_jump(c, 0x605a038u); return;
}

void fn_0605a038(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605a038 MOV EDX,dword ptr [ESI] */
    c->eip = 0x605a038u; recomp_jump(c, 0x605a03au); return;
}

void fn_0605a03a(X86 *RECOMP_CTX c) {
    {   /* 0605a03a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a03au; recomp_jump(c, 0x605a03bu); return;
}

void fn_0605a03b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a03b MOV ECX,ESI */
    c->eip = 0x605a03bu; recomp_jump(c, 0x605a03du); return;
}

void fn_0605a03d(X86 *RECOMP_CTX c) {
    {   /* 0605a03d CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a040u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a03du; recomp_jump(c, 0x605a040u); return;
}

void fn_0605a040(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605a040 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605a040u; recomp_jump(c, 0x605a046u); return;
}

void fn_0605a046(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605a046 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605a046u; recomp_jump(c, 0x605a048u); return;
}

void fn_0605a048(X86 *RECOMP_CTX c) {
    {   /* 0605a048 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a04bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a048u; recomp_jump(c, 0x605a04bu); return;
}

void fn_0605a04b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0605a04b LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x605a04bu; recomp_jump(c, 0x605a04eu); return;
}

void fn_0605a04e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0605a04e MOV EDI,EAX */
    c->eip = 0x605a04eu; recomp_jump(c, 0x605a050u); return;
}

void fn_0605a050(X86 *RECOMP_CTX c) {
    {   /* 0605a050 CALL dword ptr [0x60d7148] */
        uint32_t t_ = rd32(0x60d7148u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a056u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a050u; recomp_jump(c, 0x605a056u); return;
}

void fn_0605a056(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0605a056 MOV EDX,dword ptr [EDI] */
    c->eip = 0x605a056u; recomp_jump(c, 0x605a058u); return;
}

void fn_0605a058(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0605a058 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x605a058u; recomp_jump(c, 0x605a05bu); return;
}

void fn_0605a05b(X86 *RECOMP_CTX c) {
    {   /* 0605a05b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a05bu; recomp_jump(c, 0x605a05cu); return;
}

void fn_0605a05c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0605a05c LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x605a05cu; recomp_jump(c, 0x605a05fu); return;
}

void fn_0605a05f(X86 *RECOMP_CTX c) {
    {   /* 0605a05f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a05fu; recomp_jump(c, 0x605a060u); return;
}

void fn_0605a060(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605a060 MOV ECX,EDI */
    c->eip = 0x605a060u; recomp_jump(c, 0x605a062u); return;
}

void fn_0605a062(X86 *RECOMP_CTX c) {
    {   /* 0605a062 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a068u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a062u; recomp_jump(c, 0x605a068u); return;
}

void fn_0605a068(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffacu);  /* 0605a068 LEA EDX,dword ptr [EBP + -0x54] */
    c->eip = 0x605a068u; recomp_jump(c, 0x605a06bu); return;
}

void fn_0605a06b(X86 *RECOMP_CTX c) {
    {   /* 0605a06b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a06bu; recomp_jump(c, 0x605a06cu); return;
}

void fn_0605a06c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605a06c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605a06cu; recomp_jump(c, 0x605a06fu); return;
}

void fn_0605a06f(X86 *RECOMP_CTX c) {
    {   /* 0605a06f CALL dword ptr [0x60d708c] */
        uint32_t t_ = rd32(0x60d708cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605a075u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a06fu; recomp_jump(c, 0x605a075u); return;
}

void fn_0605a075(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0605a075 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x605a075u; recomp_jump(c, 0x605a078u); return;
}

void fn_0605a078(X86 *RECOMP_CTX c) {
    {   /* 0605a078 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a07eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a078u; recomp_jump(c, 0x605a07eu); return;
}

void fn_0605a07e(X86 *RECOMP_CTX c) {
    {   /* 0605a07e CMP dword ptr [EBP + -0x4],0x8 */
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
    c->eip = 0x605a07eu; recomp_jump(c, 0x605a082u); return;
}

void fn_0605a082(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0605a082 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x605a082u; recomp_jump(c, 0x605a085u); return;
}

void fn_0605a085(X86 *RECOMP_CTX c) {
    {   /* 0605a085 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605a085u; recomp_jump(c, 0x605a086u); return;
}

void fn_0605a086(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x605a086u; recomp_jump(c, 0x605a08bu); return; }  /* 0605a086 JAE 0x605a08b */
    c->eip = 0x605a086u; recomp_jump(c, 0x605a088u); return;
}

void fn_0605a088(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0605a088 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x605a088u; recomp_jump(c, 0x605a08bu); return;
}

void fn_0605a08b(X86 *RECOMP_CTX c) {
    {   /* 0605a08b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a08bu; recomp_jump(c, 0x605a08cu); return;
}

void fn_0605a08c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0605a08c LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x605a08cu; recomp_jump(c, 0x605a08fu); return;
}

void fn_0605a08f(X86 *RECOMP_CTX c) {
    {   /* 0605a08f CALL dword ptr [0x60d7160] */
        uint32_t t_ = rd32(0x60d7160u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a095u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a08fu; recomp_jump(c, 0x605a095u); return;
}

void fn_0605a095(X86 *RECOMP_CTX c) {
    {   /* 0605a095 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a095u; recomp_jump(c, 0x605a09au); return;
}

void fn_0605a09a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0605a09a LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x605a09au; recomp_jump(c, 0x605a09du); return;
}

void fn_0605a09d(X86 *RECOMP_CTX c) {
    {   /* 0605a09d CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a0a2u);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x605a09du; recomp_jump(c, 0x605a0a2u); return;
}

void fn_0605a0a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605a0a2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605a0a2u; recomp_jump(c, 0x605a0a5u); return;
}

void fn_0605a0a5(X86 *RECOMP_CTX c) {
    {   /* 0605a0a5 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a0abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a0a5u; recomp_jump(c, 0x605a0abu); return;
}

void fn_0605a0ab(X86 *RECOMP_CTX c) {
    {   /* 0605a0ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a0abu; recomp_jump(c, 0x605a0acu); return;
}

void fn_0605a0ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0605a0ac LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x605a0acu; recomp_jump(c, 0x605a0afu); return;
}

void fn_0605a0af(X86 *RECOMP_CTX c) {
    {   /* 0605a0af CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a0b4u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x605a0afu; recomp_jump(c, 0x605a0b4u); return;
}

void fn_0605a0b4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0605a0b4 LEA EAX,dword ptr [EBP + -0x58] */
    c->eip = 0x605a0b4u; recomp_jump(c, 0x605a0b7u); return;
}

void fn_0605a0b7(X86 *RECOMP_CTX c) {
    {   /* 0605a0b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a0b7u; recomp_jump(c, 0x605a0b8u); return;
}

void fn_0605a0b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605a0b8 MOV ECX,EBX */
    c->eip = 0x605a0b8u; recomp_jump(c, 0x605a0bau); return;
}

void fn_0605a0ba(X86 *RECOMP_CTX c) {
    {   /* 0605a0ba CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a0bfu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605a0bau; recomp_jump(c, 0x605a0bfu); return;
}

void fn_0605a0bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0605a0bf LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x605a0bfu; recomp_jump(c, 0x605a0c2u); return;
}

void fn_0605a0c2(X86 *RECOMP_CTX c) {
    {   /* 0605a0c2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a0c7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605a0c2u; recomp_jump(c, 0x605a0c7u); return;
}

void fn_0605a0c7(X86 *RECOMP_CTX c) {
    {   /* 0605a0c7 CMP byte ptr [EBP + -0x50],0xff */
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
    c->eip = 0x605a0c7u; recomp_jump(c, 0x605a0cbu); return;
}

void fn_0605a0cb(X86 *RECOMP_CTX c) {
    {   /* 0605a0cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605a0cbu; recomp_jump(c, 0x605a0ccu); return;
}

void fn_0605a0cc(X86 *RECOMP_CTX c) {
    {   /* 0605a0cc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605a0ccu; recomp_jump(c, 0x605a0cdu); return;
}

void fn_0605a0cd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a0cdu; recomp_jump(c, 0x605a0dbu); return; }  /* 0605a0cd JNE 0x605a0db */
    c->eip = 0x605a0cdu; recomp_jump(c, 0x605a0cfu); return;
}

void fn_0605a0cf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 0605a0cf MOV ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x605a0cfu; recomp_jump(c, 0x605a0d2u); return;
}

void fn_0605a0d2(X86 *RECOMP_CTX c) {
    {   /* 0605a0d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a0d2u; recomp_jump(c, 0x605a0d3u); return;
}

void fn_0605a0d3(X86 *RECOMP_CTX c) {
    {   /* 0605a0d3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a0d8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605a0d3u; recomp_jump(c, 0x605a0d8u); return;
}

void fn_0605a0d8(X86 *RECOMP_CTX c) {
    {   /* 0605a0d8 ADD ESP,0x4 */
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
    c->eip = 0x605a0d8u; recomp_jump(c, 0x605a0dbu); return;
}

void fn_0605a0db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0605a0db LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x605a0dbu; recomp_jump(c, 0x605a0deu); return;
}

void fn_0605a0de(X86 *RECOMP_CTX c) {
    {   /* 0605a0de CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a0e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a0deu; recomp_jump(c, 0x605a0e4u); return;
}

void fn_0605a0e4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a0e4 MOV ESP,EBP */
    c->eip = 0x605a0e4u; recomp_jump(c, 0x605a0e6u); return;
}

void fn_0605a0e6(X86 *RECOMP_CTX c) {
    {   /* 0605a0e6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a0e6u; recomp_jump(c, 0x605a0e7u); return;
}

void fn_0605a0e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605a0e7 RET 0xc */
}

void fn_0605a0f0(X86 *RECOMP_CTX c) {
    {   /* 0605a0f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a0f0u; recomp_jump(c, 0x605a0f1u); return;
}

void fn_0605a0f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605a0f1 MOV EBP,ESP */
    c->eip = 0x605a0f1u; recomp_jump(c, 0x605a0f3u); return;
}

void fn_0605a0f3(X86 *RECOMP_CTX c) {
    {   /* 0605a0f3 SUB ESP,0x40 */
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
    c->eip = 0x605a0f3u; recomp_jump(c, 0x605a0f6u); return;
}

void fn_0605a0f6(X86 *RECOMP_CTX c) {
    {   /* 0605a0f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a0f6u; recomp_jump(c, 0x605a0f7u); return;
}

void fn_0605a0f7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 0605a0f7 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x605a0f7u; recomp_jump(c, 0x605a0fau); return;
}

void fn_0605a0fa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605a0fa MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605a0fau; recomp_jump(c, 0x605a100u); return;
}

void fn_0605a100(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605a100 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605a100u; recomp_jump(c, 0x605a102u); return;
}

void fn_0605a102(X86 *RECOMP_CTX c) {
    {   /* 0605a102 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a102u; recomp_jump(c, 0x605a103u); return;
}

void fn_0605a103(X86 *RECOMP_CTX c) {
    {   /* 0605a103 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a103u; recomp_jump(c, 0x605a104u); return;
}

void fn_0605a104(X86 *RECOMP_CTX c) {
    {   /* 0605a104 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a107u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a104u; recomp_jump(c, 0x605a107u); return;
}

void fn_0605a107(X86 *RECOMP_CTX c) {
    {   /* 0605a107 PUSH 0x60d79d0 */
        uint32_t v_ = 0x60d79d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a107u; recomp_jump(c, 0x605a10cu); return;
}

void fn_0605a10c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605a10c LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605a10cu; recomp_jump(c, 0x605a10fu); return;
}

void fn_0605a10f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0605a10f MOV EDI,EAX */
    c->eip = 0x605a10fu; recomp_jump(c, 0x605a111u); return;
}

void fn_0605a111(X86 *RECOMP_CTX c) {
    {   /* 0605a111 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a117u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a111u; recomp_jump(c, 0x605a117u); return;
}

void fn_0605a117(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0605a117 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x605a117u; recomp_jump(c, 0x605a11du); return;
}

void fn_0605a11d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0605a11d MOV EDX,dword ptr [ECX] */
    c->eip = 0x605a11du; recomp_jump(c, 0x605a11fu); return;
}

void fn_0605a11f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0605a11f LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605a11fu; recomp_jump(c, 0x605a122u); return;
}

void fn_0605a122(X86 *RECOMP_CTX c) {
    {   /* 0605a122 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a122u; recomp_jump(c, 0x605a123u); return;
}

void fn_0605a123(X86 *RECOMP_CTX c) {
    {   /* 0605a123 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a126u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a123u; recomp_jump(c, 0x605a126u); return;
}

void fn_0605a126(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605a126 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605a126u; recomp_jump(c, 0x605a129u); return;
}

void fn_0605a129(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605a129 MOV ESI,EAX */
    c->eip = 0x605a129u; recomp_jump(c, 0x605a12bu); return;
}

void fn_0605a12b(X86 *RECOMP_CTX c) {
    {   /* 0605a12b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a131u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a12bu; recomp_jump(c, 0x605a131u); return;
}

void fn_0605a131(X86 *RECOMP_CTX c) {
    {   /* 0605a131 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a131u; recomp_jump(c, 0x605a133u); return;
}

void fn_0605a133(X86 *RECOMP_CTX c) {
    {   /* 0605a133 CMP ESI,EBX */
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
    c->eip = 0x605a133u; recomp_jump(c, 0x605a135u); return;
}

void fn_0605a135(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 0605a135 MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x605a135u; recomp_jump(c, 0x605a138u); return;
}

void fn_0605a138(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a138u; recomp_jump(c, 0x605a145u); return; }  /* 0605a138 JE 0x605a145 */
    c->eip = 0x605a138u; recomp_jump(c, 0x605a13au); return;
}

void fn_0605a13a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605a13a MOV EDX,dword ptr [ESI] */
    c->eip = 0x605a13au; recomp_jump(c, 0x605a13cu); return;
}

void fn_0605a13c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0605a13c LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x605a13cu; recomp_jump(c, 0x605a13fu); return;
}

void fn_0605a13f(X86 *RECOMP_CTX c) {
    {   /* 0605a13f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a13fu; recomp_jump(c, 0x605a140u); return;
}

void fn_0605a140(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a140 MOV ECX,ESI */
    c->eip = 0x605a140u; recomp_jump(c, 0x605a142u); return;
}

void fn_0605a142(X86 *RECOMP_CTX c) {
    {   /* 0605a142 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a145u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a142u; recomp_jump(c, 0x605a145u); return;
}

void fn_0605a145(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605a145 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605a145u; recomp_jump(c, 0x605a148u); return;
}

void fn_0605a148(X86 *RECOMP_CTX c) {
    {   /* 0605a148 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a148u; recomp_jump(c, 0x605a149u); return;
}

void fn_0605a149(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0605a149 MOV dword ptr [EBP + -0x1c],EBX */
    c->eip = 0x605a149u; recomp_jump(c, 0x605a14cu); return;
}

void fn_0605a14c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0605a14c MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x605a14cu; recomp_jump(c, 0x605a14fu); return;
}

void fn_0605a14f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0605a14f MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x605a14fu; recomp_jump(c, 0x605a152u); return;
}

void fn_0605a152(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0605a152 MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x605a152u; recomp_jump(c, 0x605a155u); return;
}

void fn_0605a155(X86 *RECOMP_CTX c) {
    {   /* 0605a155 CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a15bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a155u; recomp_jump(c, 0x605a15bu); return;
}

void fn_0605a15b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0605a15b MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x605a15bu; recomp_jump(c, 0x605a15eu); return;
}

void fn_0605a15e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0605a15e MOV EDX,dword ptr [EDI] */
    c->eip = 0x605a15eu; recomp_jump(c, 0x605a160u); return;
}

void fn_0605a160(X86 *RECOMP_CTX c) {
    {   /* 0605a160 ADD ESP,0x4 */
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
    c->eip = 0x605a160u; recomp_jump(c, 0x605a163u); return;
}

void fn_0605a163(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0605a163 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x605a163u; recomp_jump(c, 0x605a166u); return;
}

void fn_0605a166(X86 *RECOMP_CTX c) {
    {   /* 0605a166 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a166u; recomp_jump(c, 0x605a167u); return;
}

void fn_0605a167(X86 *RECOMP_CTX c) {
    {   /* 0605a167 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a167u; recomp_jump(c, 0x605a168u); return;
}

void fn_0605a168(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605a168 MOV ECX,EDI */
    c->eip = 0x605a168u; recomp_jump(c, 0x605a16au); return;
}

void fn_0605a16a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0605a16a MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x605a16au; recomp_jump(c, 0x605a16du); return;
}

void fn_0605a16d(X86 *RECOMP_CTX c) {
    {   /* 0605a16d CALL dword ptr [EDX + 0x284] */
        uint32_t t_ = rd32((c->r[2] + 0x284u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a173u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a16du; recomp_jump(c, 0x605a173u); return;
}

void fn_0605a173(X86 *RECOMP_CTX c) {
    {   /* 0605a173 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a173u; recomp_jump(c, 0x605a175u); return;
}

void fn_0605a175(X86 *RECOMP_CTX c) {
    c->r[2] = 0x2u;  /* 0605a175 MOV EDX,0x2 */
    c->eip = 0x605a175u; recomp_jump(c, 0x605a17au); return;
}

void fn_0605a17a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 0605a17a MOV ECX,0x1 */
    c->eip = 0x605a17au; recomp_jump(c, 0x605a17fu); return;
}

void fn_0605a17f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a17fu; recomp_jump(c, 0x605a193u); return; }  /* 0605a17f JE 0x605a193 */
    c->eip = 0x605a17fu; recomp_jump(c, 0x605a181u); return;
}

void fn_0605a181(X86 *RECOMP_CTX c) {
    {   /* 0605a181 CMP dword ptr [EBP + -0x10],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    c->eip = 0x605a181u; recomp_jump(c, 0x605a184u); return;
}

void fn_0605a184(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a184u; recomp_jump(c, 0x605a18bu); return; }  /* 0605a184 JL 0x605a18b */
    c->eip = 0x605a184u; recomp_jump(c, 0x605a186u); return;
}

void fn_0605a186(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0605a186 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x605a186u; recomp_jump(c, 0x605a189u); return;
}

void fn_0605a189(X86 *RECOMP_CTX c) {
    c->eip = 0x605a189u; recomp_jump(c, 0x605a193u); return;  /* 0605a189 JMP 0x605a193 */
}

void fn_0605a18b(X86 *RECOMP_CTX c) {
    {   /* 0605a18b CMP dword ptr [EBP + -0x14],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x605a18bu; recomp_jump(c, 0x605a18eu); return;
}

void fn_0605a18e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a18eu; recomp_jump(c, 0x605a193u); return; }  /* 0605a18e JL 0x605a193 */
    c->eip = 0x605a18eu; recomp_jump(c, 0x605a190u); return;
}

void fn_0605a190(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0605a190 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x605a190u; recomp_jump(c, 0x605a193u); return;
}

void fn_0605a193(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0605a193 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x605a193u; recomp_jump(c, 0x605a196u); return;
}

void fn_0605a196(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[2]));  /* 0605a196 MOV dword ptr [EBP + -0x40],EDX */
    c->eip = 0x605a196u; recomp_jump(c, 0x605a199u); return;
}

void fn_0605a199(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0605a199 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x605a199u; recomp_jump(c, 0x605a19cu); return;
}

void fn_0605a19c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)((uint8_t)c->r[1]));  /* 0605a19c MOV byte ptr [EBP + -0x38],CL */
    c->eip = 0x605a19cu; recomp_jump(c, 0x605a19fu); return;
}

void fn_0605a19f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0605a19f MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x605a19fu; recomp_jump(c, 0x605a1a2u); return;
}

void fn_0605a1a2(X86 *RECOMP_CTX c) {
    {   /* 0605a1a2 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605a1a2u; recomp_jump(c, 0x605a1a5u); return;
}

void fn_0605a1a5(X86 *RECOMP_CTX c) {
    {   /* 0605a1a5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a1a5u; recomp_jump(c, 0x605a1a6u); return;
}

void fn_0605a1a6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)((uint8_t)c->r[3]));  /* 0605a1a6 MOV byte ptr [EBP + -0x37],BL */
    c->eip = 0x605a1a6u; recomp_jump(c, 0x605a1a9u); return;
}

void fn_0605a1a9(X86 *RECOMP_CTX c) {
    {   /* 0605a1a9 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a1aeu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605a1a9u; recomp_jump(c, 0x605a1aeu); return;
}

void fn_0605a1ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0605a1ae LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x605a1aeu; recomp_jump(c, 0x605a1b1u); return;
}

void fn_0605a1b1(X86 *RECOMP_CTX c) {
    {   /* 0605a1b1 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a1b6u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605a1b1u; recomp_jump(c, 0x605a1b6u); return;
}

void fn_0605a1b6(X86 *RECOMP_CTX c) {
    {   /* 0605a1b6 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x605a1b6u; recomp_jump(c, 0x605a1bau); return;
}

void fn_0605a1ba(X86 *RECOMP_CTX c) {
    {   /* 0605a1ba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605a1bau; recomp_jump(c, 0x605a1bbu); return;
}

void fn_0605a1bb(X86 *RECOMP_CTX c) {
    {   /* 0605a1bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605a1bbu; recomp_jump(c, 0x605a1bcu); return;
}

void fn_0605a1bc(X86 *RECOMP_CTX c) {
    {   /* 0605a1bc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605a1bcu; recomp_jump(c, 0x605a1bdu); return;
}

void fn_0605a1bd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a1bdu; recomp_jump(c, 0x605a1cbu); return; }  /* 0605a1bd JNE 0x605a1cb */
    c->eip = 0x605a1bdu; recomp_jump(c, 0x605a1bfu); return;
}

void fn_0605a1bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0605a1bf MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x605a1bfu; recomp_jump(c, 0x605a1c2u); return;
}

void fn_0605a1c2(X86 *RECOMP_CTX c) {
    {   /* 0605a1c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a1c2u; recomp_jump(c, 0x605a1c3u); return;
}

void fn_0605a1c3(X86 *RECOMP_CTX c) {
    {   /* 0605a1c3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a1c8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605a1c3u; recomp_jump(c, 0x605a1c8u); return;
}

void fn_0605a1c8(X86 *RECOMP_CTX c) {
    {   /* 0605a1c8 ADD ESP,0x4 */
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
    c->eip = 0x605a1c8u; recomp_jump(c, 0x605a1cbu); return;
}

void fn_0605a1cb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a1cb MOV ESP,EBP */
    c->eip = 0x605a1cbu; recomp_jump(c, 0x605a1cdu); return;
}

void fn_0605a1cd(X86 *RECOMP_CTX c) {
    {   /* 0605a1cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a1cdu; recomp_jump(c, 0x605a1ceu); return;
}

void fn_0605a1ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605a1ce RET 0xc */
}

void fn_0605a1e0(X86 *RECOMP_CTX c) {
    {   /* 0605a1e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a1e0u; recomp_jump(c, 0x605a1e1u); return;
}

void fn_0605a1e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605a1e1 MOV EBP,ESP */
    c->eip = 0x605a1e1u; recomp_jump(c, 0x605a1e3u); return;
}

void fn_0605a1e3(X86 *RECOMP_CTX c) {
    {   /* 0605a1e3 SUB ESP,0x40 */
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
    c->eip = 0x605a1e3u; recomp_jump(c, 0x605a1e6u); return;
}

void fn_0605a1e6(X86 *RECOMP_CTX c) {
    {   /* 0605a1e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a1e6u; recomp_jump(c, 0x605a1e7u); return;
}

void fn_0605a1e7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 0605a1e7 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x605a1e7u; recomp_jump(c, 0x605a1eau); return;
}

void fn_0605a1ea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605a1ea MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605a1eau; recomp_jump(c, 0x605a1f0u); return;
}

void fn_0605a1f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605a1f0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605a1f0u; recomp_jump(c, 0x605a1f2u); return;
}

void fn_0605a1f2(X86 *RECOMP_CTX c) {
    {   /* 0605a1f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a1f2u; recomp_jump(c, 0x605a1f3u); return;
}

void fn_0605a1f3(X86 *RECOMP_CTX c) {
    {   /* 0605a1f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a1f3u; recomp_jump(c, 0x605a1f4u); return;
}

void fn_0605a1f4(X86 *RECOMP_CTX c) {
    {   /* 0605a1f4 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a1f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a1f4u; recomp_jump(c, 0x605a1f7u); return;
}

void fn_0605a1f7(X86 *RECOMP_CTX c) {
    {   /* 0605a1f7 PUSH 0x60d79d0 */
        uint32_t v_ = 0x60d79d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a1f7u; recomp_jump(c, 0x605a1fcu); return;
}

void fn_0605a1fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605a1fc LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605a1fcu; recomp_jump(c, 0x605a1ffu); return;
}

void fn_0605a1ff(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0605a1ff MOV EDI,EAX */
    c->eip = 0x605a1ffu; recomp_jump(c, 0x605a201u); return;
}

void fn_0605a201(X86 *RECOMP_CTX c) {
    {   /* 0605a201 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a207u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a201u; recomp_jump(c, 0x605a207u); return;
}

void fn_0605a207(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0605a207 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x605a207u; recomp_jump(c, 0x605a20du); return;
}

void fn_0605a20d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0605a20d MOV EDX,dword ptr [ECX] */
    c->eip = 0x605a20du; recomp_jump(c, 0x605a20fu); return;
}

void fn_0605a20f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0605a20f LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605a20fu; recomp_jump(c, 0x605a212u); return;
}

void fn_0605a212(X86 *RECOMP_CTX c) {
    {   /* 0605a212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a212u; recomp_jump(c, 0x605a213u); return;
}

void fn_0605a213(X86 *RECOMP_CTX c) {
    {   /* 0605a213 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a216u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a213u; recomp_jump(c, 0x605a216u); return;
}

void fn_0605a216(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605a216 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605a216u; recomp_jump(c, 0x605a219u); return;
}

void fn_0605a219(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605a219 MOV ESI,EAX */
    c->eip = 0x605a219u; recomp_jump(c, 0x605a21bu); return;
}

void fn_0605a21b(X86 *RECOMP_CTX c) {
    {   /* 0605a21b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a221u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a21bu; recomp_jump(c, 0x605a221u); return;
}

void fn_0605a221(X86 *RECOMP_CTX c) {
    {   /* 0605a221 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a221u; recomp_jump(c, 0x605a223u); return;
}

void fn_0605a223(X86 *RECOMP_CTX c) {
    {   /* 0605a223 CMP ESI,EBX */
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
    c->eip = 0x605a223u; recomp_jump(c, 0x605a225u); return;
}

void fn_0605a225(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0605a225 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x605a225u; recomp_jump(c, 0x605a228u); return;
}

void fn_0605a228(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a228u; recomp_jump(c, 0x605a235u); return; }  /* 0605a228 JE 0x605a235 */
    c->eip = 0x605a228u; recomp_jump(c, 0x605a22au); return;
}

void fn_0605a22a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605a22a MOV EDX,dword ptr [ESI] */
    c->eip = 0x605a22au; recomp_jump(c, 0x605a22cu); return;
}

void fn_0605a22c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0605a22c LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x605a22cu; recomp_jump(c, 0x605a22fu); return;
}

void fn_0605a22f(X86 *RECOMP_CTX c) {
    {   /* 0605a22f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a22fu; recomp_jump(c, 0x605a230u); return;
}

void fn_0605a230(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a230 MOV ECX,ESI */
    c->eip = 0x605a230u; recomp_jump(c, 0x605a232u); return;
}

void fn_0605a232(X86 *RECOMP_CTX c) {
    {   /* 0605a232 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a235u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a232u; recomp_jump(c, 0x605a235u); return;
}

void fn_0605a235(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605a235 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605a235u; recomp_jump(c, 0x605a238u); return;
}

void fn_0605a238(X86 *RECOMP_CTX c) {
    {   /* 0605a238 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a238u; recomp_jump(c, 0x605a239u); return;
}

void fn_0605a239(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0605a239 MOV dword ptr [EBP + -0x1c],EBX */
    c->eip = 0x605a239u; recomp_jump(c, 0x605a23cu); return;
}

void fn_0605a23c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0605a23c MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x605a23cu; recomp_jump(c, 0x605a23fu); return;
}

void fn_0605a23f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0605a23f MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x605a23fu; recomp_jump(c, 0x605a242u); return;
}

void fn_0605a242(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0605a242 MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x605a242u; recomp_jump(c, 0x605a245u); return;
}

void fn_0605a245(X86 *RECOMP_CTX c) {
    {   /* 0605a245 CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a24bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a245u; recomp_jump(c, 0x605a24bu); return;
}

void fn_0605a24b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0605a24b MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x605a24bu; recomp_jump(c, 0x605a24eu); return;
}

void fn_0605a24e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0605a24e MOV EDX,dword ptr [EDI] */
    c->eip = 0x605a24eu; recomp_jump(c, 0x605a250u); return;
}

void fn_0605a250(X86 *RECOMP_CTX c) {
    {   /* 0605a250 ADD ESP,0x4 */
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
    c->eip = 0x605a250u; recomp_jump(c, 0x605a253u); return;
}

void fn_0605a253(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0605a253 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x605a253u; recomp_jump(c, 0x605a256u); return;
}

void fn_0605a256(X86 *RECOMP_CTX c) {
    {   /* 0605a256 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a256u; recomp_jump(c, 0x605a257u); return;
}

void fn_0605a257(X86 *RECOMP_CTX c) {
    {   /* 0605a257 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a257u; recomp_jump(c, 0x605a258u); return;
}

void fn_0605a258(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605a258 MOV ECX,EDI */
    c->eip = 0x605a258u; recomp_jump(c, 0x605a25au); return;
}

void fn_0605a25a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 0605a25a MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x605a25au; recomp_jump(c, 0x605a25du); return;
}

void fn_0605a25d(X86 *RECOMP_CTX c) {
    {   /* 0605a25d CALL dword ptr [EDX + 0x284] */
        uint32_t t_ = rd32((c->r[2] + 0x284u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a263u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a25du; recomp_jump(c, 0x605a263u); return;
}

void fn_0605a263(X86 *RECOMP_CTX c) {
    {   /* 0605a263 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a263u; recomp_jump(c, 0x605a265u); return;
}

void fn_0605a265(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a265u; recomp_jump(c, 0x605a26du); return; }  /* 0605a265 JE 0x605a26d */
    c->eip = 0x605a265u; recomp_jump(c, 0x605a267u); return;
}

void fn_0605a267(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 0605a267 MOV EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x605a267u; recomp_jump(c, 0x605a26au); return;
}

void fn_0605a26a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 0605a26a MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x605a26au; recomp_jump(c, 0x605a26du); return;
}

void fn_0605a26d(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 0605a26d FILD dword ptr [EBP + -0x8] */
    c->eip = 0x605a26du; recomp_jump(c, 0x605a270u); return;
}

void fn_0605a270(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0605a270 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x605a270u; recomp_jump(c, 0x605a273u); return;
}

void fn_0605a273(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0605a273 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x605a273u; recomp_jump(c, 0x605a276u); return;
}

void fn_0605a276(X86 *RECOMP_CTX c) {
    {   /* 0605a276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a276u; recomp_jump(c, 0x605a277u); return;
}

void fn_0605a277(X86 *RECOMP_CTX c) {
    {   /* 0605a277 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605a277u; recomp_jump(c, 0x605a27au); return;
}

void fn_0605a27a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0605a27a MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x605a27au; recomp_jump(c, 0x605a281u); return;
}

void fn_0605a281(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0605a281 MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x605a281u; recomp_jump(c, 0x605a285u); return;
}

void fn_0605a285(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)((uint8_t)c->r[3]));  /* 0605a285 MOV byte ptr [EBP + -0x37],BL */
    c->eip = 0x605a285u; recomp_jump(c, 0x605a288u); return;
}

void fn_0605a288(X86 *RECOMP_CTX c) {
    {   /* 0605a288 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a28du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605a288u; recomp_jump(c, 0x605a28du); return;
}

void fn_0605a28d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0605a28d LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x605a28du; recomp_jump(c, 0x605a290u); return;
}

void fn_0605a290(X86 *RECOMP_CTX c) {
    {   /* 0605a290 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a295u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605a290u; recomp_jump(c, 0x605a295u); return;
}

void fn_0605a295(X86 *RECOMP_CTX c) {
    {   /* 0605a295 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x605a295u; recomp_jump(c, 0x605a299u); return;
}

void fn_0605a299(X86 *RECOMP_CTX c) {
    {   /* 0605a299 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605a299u; recomp_jump(c, 0x605a29au); return;
}

void fn_0605a29a(X86 *RECOMP_CTX c) {
    {   /* 0605a29a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605a29au; recomp_jump(c, 0x605a29bu); return;
}

void fn_0605a29b(X86 *RECOMP_CTX c) {
    {   /* 0605a29b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605a29bu; recomp_jump(c, 0x605a29cu); return;
}

void fn_0605a29c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a29cu; recomp_jump(c, 0x605a2aau); return; }  /* 0605a29c JNE 0x605a2aa */
    c->eip = 0x605a29cu; recomp_jump(c, 0x605a29eu); return;
}

void fn_0605a29e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0605a29e MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x605a29eu; recomp_jump(c, 0x605a2a1u); return;
}

void fn_0605a2a1(X86 *RECOMP_CTX c) {
    {   /* 0605a2a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a2a1u; recomp_jump(c, 0x605a2a2u); return;
}

void fn_0605a2a2(X86 *RECOMP_CTX c) {
    {   /* 0605a2a2 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a2a7u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605a2a2u; recomp_jump(c, 0x605a2a7u); return;
}

void fn_0605a2a7(X86 *RECOMP_CTX c) {
    {   /* 0605a2a7 ADD ESP,0x4 */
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
    c->eip = 0x605a2a7u; recomp_jump(c, 0x605a2aau); return;
}

void fn_0605a2aa(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a2aa MOV ESP,EBP */
    c->eip = 0x605a2aau; recomp_jump(c, 0x605a2acu); return;
}

void fn_0605a2ac(X86 *RECOMP_CTX c) {
    {   /* 0605a2ac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a2acu; recomp_jump(c, 0x605a2adu); return;
}

void fn_0605a2ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605a2ad RET 0xc */
}

void fn_0605a2b0(X86 *RECOMP_CTX c) {
    {   /* 0605a2b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a2b0u; recomp_jump(c, 0x605a2b1u); return;
}

void fn_0605a2b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605a2b1 MOV EBP,ESP */
    c->eip = 0x605a2b1u; recomp_jump(c, 0x605a2b3u); return;
}

void fn_0605a2b3(X86 *RECOMP_CTX c) {
    {   /* 0605a2b3 SUB ESP,0x28 */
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
    c->eip = 0x605a2b3u; recomp_jump(c, 0x605a2b6u); return;
}

void fn_0605a2b6(X86 *RECOMP_CTX c) {
    {   /* 0605a2b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a2b6u; recomp_jump(c, 0x605a2b7u); return;
}

void fn_0605a2b7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 0605a2b7 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x605a2b7u; recomp_jump(c, 0x605a2bau); return;
}

void fn_0605a2ba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605a2ba MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605a2bau; recomp_jump(c, 0x605a2c0u); return;
}

void fn_0605a2c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605a2c0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605a2c0u; recomp_jump(c, 0x605a2c2u); return;
}

void fn_0605a2c2(X86 *RECOMP_CTX c) {
    {   /* 0605a2c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a2c2u; recomp_jump(c, 0x605a2c3u); return;
}

void fn_0605a2c3(X86 *RECOMP_CTX c) {
    {   /* 0605a2c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a2c3u; recomp_jump(c, 0x605a2c4u); return;
}

void fn_0605a2c4(X86 *RECOMP_CTX c) {
    {   /* 0605a2c4 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a2c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a2c4u; recomp_jump(c, 0x605a2c7u); return;
}

void fn_0605a2c7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605a2c7 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605a2c7u; recomp_jump(c, 0x605a2cau); return;
}

void fn_0605a2ca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605a2ca MOV ESI,EAX */
    c->eip = 0x605a2cau; recomp_jump(c, 0x605a2ccu); return;
}

void fn_0605a2cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0605a2cc MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x605a2ccu; recomp_jump(c, 0x605a2cfu); return;
}

void fn_0605a2cf(X86 *RECOMP_CTX c) {
    {   /* 0605a2cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a2cfu; recomp_jump(c, 0x605a2d1u); return;
}

void fn_0605a2d1(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a2d1u; recomp_jump(c, 0x605a2d8u); return; }  /* 0605a2d1 JL 0x605a2d8 */
    c->eip = 0x605a2d1u; recomp_jump(c, 0x605a2d3u); return;
}

void fn_0605a2d3(X86 *RECOMP_CTX c) {
    {   /* 0605a2d3 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x605a2d3u; recomp_jump(c, 0x605a2d6u); return;
}

void fn_0605a2d6(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a2d6u; recomp_jump(c, 0x605a2d9u); return; }  /* 0605a2d6 JL 0x605a2d9 */
    c->eip = 0x605a2d6u; recomp_jump(c, 0x605a2d8u); return;
}

void fn_0605a2d8(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605a2d8 INT3 */
}

void fn_0605a2d9(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605a2d9 SHL EAX,0x5 */
    c->eip = 0x605a2d9u; recomp_jump(c, 0x605a2dcu); return;
}

void fn_0605a2dc(X86 *RECOMP_CTX c) {
    {   /* 0605a2dc ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x605a2dcu; recomp_jump(c, 0x605a2deu); return;
}

void fn_0605a2de(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605a2de MOV ECX,EAX */
    c->eip = 0x605a2deu; recomp_jump(c, 0x605a2e0u); return;
}

void fn_0605a2e0(X86 *RECOMP_CTX c) {
    {   /* 0605a2e0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a2e5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x605a2e0u; recomp_jump(c, 0x605a2e5u); return;
}

void fn_0605a2e5(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0605a2e5 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x605a2e5u; recomp_jump(c, 0x605a2e8u); return;
}

void fn_0605a2e8(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0605a2e8 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x605a2e8u; recomp_jump(c, 0x605a2ecu); return;
}

void fn_0605a2ec(X86 *RECOMP_CTX c) {
    {   /* 0605a2ec OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a2ecu; recomp_jump(c, 0x605a2efu); return;
}

void fn_0605a2ef(X86 *RECOMP_CTX c) {
    {   /* 0605a2ef PUSH 0x60d79d0 */
        uint32_t v_ = 0x60d79d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a2efu; recomp_jump(c, 0x605a2f4u); return;
}

void fn_0605a2f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0605a2f4 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x605a2f4u; recomp_jump(c, 0x605a2f7u); return;
}

void fn_0605a2f7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0605a2f7 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x605a2f7u; recomp_jump(c, 0x605a2fau); return;
}

void fn_0605a2fa(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605a2fa FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605a2fau; recomp_jump(c, 0x605a2fdu); return;
}

void fn_0605a2fd(X86 *RECOMP_CTX c) {
    {   /* 0605a2fd FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x605a2fdu; recomp_jump(c, 0x605a300u); return;
}

void fn_0605a300(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0605a300 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x605a300u; recomp_jump(c, 0x605a303u); return;
}

void fn_0605a303(X86 *RECOMP_CTX c) {
    {   /* 0605a303 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a309u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a303u; recomp_jump(c, 0x605a309u); return;
}

void fn_0605a309(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0605a309 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x605a309u; recomp_jump(c, 0x605a30fu); return;
}

void fn_0605a30f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0605a30f MOV EDX,dword ptr [ECX] */
    c->eip = 0x605a30fu; recomp_jump(c, 0x605a311u); return;
}

void fn_0605a311(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0605a311 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x605a311u; recomp_jump(c, 0x605a314u); return;
}

void fn_0605a314(X86 *RECOMP_CTX c) {
    {   /* 0605a314 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a314u; recomp_jump(c, 0x605a315u); return;
}

void fn_0605a315(X86 *RECOMP_CTX c) {
    {   /* 0605a315 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a318u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a315u; recomp_jump(c, 0x605a318u); return;
}

void fn_0605a318(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0605a318 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x605a318u; recomp_jump(c, 0x605a31bu); return;
}

void fn_0605a31b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0605a31b MOV EDI,EAX */
    c->eip = 0x605a31bu; recomp_jump(c, 0x605a31du); return;
}

void fn_0605a31d(X86 *RECOMP_CTX c) {
    {   /* 0605a31d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a323u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a31du; recomp_jump(c, 0x605a323u); return;
}

void fn_0605a323(X86 *RECOMP_CTX c) {
    {   /* 0605a323 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a323u; recomp_jump(c, 0x605a325u); return;
}

void fn_0605a325(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0605a325 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x605a325u; recomp_jump(c, 0x605a32cu); return;
}

void fn_0605a32c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a32cu; recomp_jump(c, 0x605a339u); return; }  /* 0605a32c JE 0x605a339 */
    c->eip = 0x605a32cu; recomp_jump(c, 0x605a32eu); return;
}

void fn_0605a32e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0605a32e MOV EDX,dword ptr [EDI] */
    c->eip = 0x605a32eu; recomp_jump(c, 0x605a330u); return;
}

void fn_0605a330(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0605a330 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x605a330u; recomp_jump(c, 0x605a333u); return;
}

void fn_0605a333(X86 *RECOMP_CTX c) {
    {   /* 0605a333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a333u; recomp_jump(c, 0x605a334u); return;
}

void fn_0605a334(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605a334 MOV ECX,EDI */
    c->eip = 0x605a334u; recomp_jump(c, 0x605a336u); return;
}

void fn_0605a336(X86 *RECOMP_CTX c) {
    {   /* 0605a336 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a339u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a336u; recomp_jump(c, 0x605a339u); return;
}

void fn_0605a339(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605a339 MOV EDX,dword ptr [ESI] */
    c->eip = 0x605a339u; recomp_jump(c, 0x605a33bu); return;
}

void fn_0605a33b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a33b MOV ECX,ESI */
    c->eip = 0x605a33bu; recomp_jump(c, 0x605a33du); return;
}

void fn_0605a33d(X86 *RECOMP_CTX c) {
    {   /* 0605a33d CALL dword ptr [EDX + 0x38] */
        uint32_t t_ = rd32((c->r[2] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a340u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a33du; recomp_jump(c, 0x605a340u); return;
}

void fn_0605a340(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605a340 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605a340u; recomp_jump(c, 0x605a343u); return;
}

void fn_0605a343(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0605a343 MOV EDX,dword ptr [EAX] */
    c->eip = 0x605a343u; recomp_jump(c, 0x605a345u); return;
}

void fn_0605a345(X86 *RECOMP_CTX c) {
    {   /* 0605a345 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a345u; recomp_jump(c, 0x605a346u); return;
}

void fn_0605a346(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0605a346 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x605a346u; recomp_jump(c, 0x605a349u); return;
}

void fn_0605a349(X86 *RECOMP_CTX c) {
    {   /* 0605a349 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a349u; recomp_jump(c, 0x605a34au); return;
}

void fn_0605a34a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605a34a MOV ECX,EAX */
    c->eip = 0x605a34au; recomp_jump(c, 0x605a34cu); return;
}

void fn_0605a34c(X86 *RECOMP_CTX c) {
    {   /* 0605a34c CALL dword ptr [EDX + 0x18] */
        uint32_t t_ = rd32((c->r[2] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a34fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a34cu; recomp_jump(c, 0x605a34fu); return;
}

void fn_0605a34f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605a34f MOV EDX,dword ptr [ESI] */
    c->eip = 0x605a34fu; recomp_jump(c, 0x605a351u); return;
}

void fn_0605a351(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a351 MOV ECX,ESI */
    c->eip = 0x605a351u; recomp_jump(c, 0x605a353u); return;
}

void fn_0605a353(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0605a353 MOV BL,AL */
    c->eip = 0x605a353u; recomp_jump(c, 0x605a355u); return;
}

void fn_0605a355(X86 *RECOMP_CTX c) {
    {   /* 0605a355 CALL dword ptr [EDX + 0x28c] */
        uint32_t t_ = rd32((c->r[2] + 0x28cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a35bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a355u; recomp_jump(c, 0x605a35bu); return;
}

void fn_0605a35b(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[3]);  /* 0605a35b MOVZX EAX,BL */
    c->eip = 0x605a35bu; recomp_jump(c, 0x605a35eu); return;
}

void fn_0605a35e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0605a35e MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x605a35eu; recomp_jump(c, 0x605a361u); return;
}

void fn_0605a361(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0605a361 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x605a361u; recomp_jump(c, 0x605a364u); return;
}

void fn_0605a364(X86 *RECOMP_CTX c) {
    {   /* 0605a364 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a364u; recomp_jump(c, 0x605a365u); return;
}

void fn_0605a365(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 0605a365 FILD dword ptr [EBP + 0x10] */
    c->eip = 0x605a365u; recomp_jump(c, 0x605a368u); return;
}

void fn_0605a368(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0605a368 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x605a368u; recomp_jump(c, 0x605a36bu); return;
}

void fn_0605a36b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x3u));  /* 0605a36b MOV dword ptr [EBP + -0x28],0x3 */
    c->eip = 0x605a36bu; recomp_jump(c, 0x605a372u); return;
}

void fn_0605a372(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 0605a372 MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x605a372u; recomp_jump(c, 0x605a376u); return;
}

void fn_0605a376(X86 *RECOMP_CTX c) {
    {   /* 0605a376 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605a376u; recomp_jump(c, 0x605a379u); return;
}

void fn_0605a379(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)(0x0u));  /* 0605a379 MOV byte ptr [EBP + -0x1f],0x0 */
    c->eip = 0x605a379u; recomp_jump(c, 0x605a37du); return;
}

void fn_0605a37d(X86 *RECOMP_CTX c) {
    {   /* 0605a37d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a382u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605a37du; recomp_jump(c, 0x605a382u); return;
}

void fn_0605a382(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0605a382 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x605a382u; recomp_jump(c, 0x605a385u); return;
}

void fn_0605a385(X86 *RECOMP_CTX c) {
    {   /* 0605a385 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a38au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605a385u; recomp_jump(c, 0x605a38au); return;
}

void fn_0605a38a(X86 *RECOMP_CTX c) {
    {   /* 0605a38a CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x605a38au; recomp_jump(c, 0x605a38eu); return;
}

void fn_0605a38e(X86 *RECOMP_CTX c) {
    {   /* 0605a38e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605a38eu; recomp_jump(c, 0x605a38fu); return;
}

void fn_0605a38f(X86 *RECOMP_CTX c) {
    {   /* 0605a38f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605a38fu; recomp_jump(c, 0x605a390u); return;
}

void fn_0605a390(X86 *RECOMP_CTX c) {
    {   /* 0605a390 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605a390u; recomp_jump(c, 0x605a391u); return;
}

void fn_0605a391(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a391u; recomp_jump(c, 0x605a39fu); return; }  /* 0605a391 JNE 0x605a39f */
    c->eip = 0x605a391u; recomp_jump(c, 0x605a393u); return;
}

void fn_0605a393(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0605a393 MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x605a393u; recomp_jump(c, 0x605a396u); return;
}

void fn_0605a396(X86 *RECOMP_CTX c) {
    {   /* 0605a396 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a396u; recomp_jump(c, 0x605a397u); return;
}

void fn_0605a397(X86 *RECOMP_CTX c) {
    {   /* 0605a397 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a39cu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605a397u; recomp_jump(c, 0x605a39cu); return;
}

void fn_0605a39c(X86 *RECOMP_CTX c) {
    {   /* 0605a39c ADD ESP,0x4 */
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
    c->eip = 0x605a39cu; recomp_jump(c, 0x605a39fu); return;
}

void fn_0605a39f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a39f MOV ESP,EBP */
    c->eip = 0x605a39fu; recomp_jump(c, 0x605a3a1u); return;
}

void fn_0605a3a1(X86 *RECOMP_CTX c) {
    {   /* 0605a3a1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a3a1u; recomp_jump(c, 0x605a3a2u); return;
}

void fn_0605a3a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605a3a2 RET 0xc */
}

void fn_0605a3b0(X86 *RECOMP_CTX c) {
    {   /* 0605a3b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a3b0u; recomp_jump(c, 0x605a3b1u); return;
}

void fn_0605a3b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605a3b1 MOV EBP,ESP */
    c->eip = 0x605a3b1u; recomp_jump(c, 0x605a3b3u); return;
}

void fn_0605a3b3(X86 *RECOMP_CTX c) {
    {   /* 0605a3b3 SUB ESP,0x20 */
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
    c->eip = 0x605a3b3u; recomp_jump(c, 0x605a3b6u); return;
}

void fn_0605a3b6(X86 *RECOMP_CTX c) {
    {   /* 0605a3b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a3b6u; recomp_jump(c, 0x605a3b7u); return;
}

void fn_0605a3b7(X86 *RECOMP_CTX c) {
    {   /* 0605a3b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a3b7u; recomp_jump(c, 0x605a3b8u); return;
}

void fn_0605a3b8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0605a3b8 MOV EDI,ECX */
    c->eip = 0x605a3b8u; recomp_jump(c, 0x605a3bau); return;
}

void fn_0605a3ba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605a3ba MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605a3bau; recomp_jump(c, 0x605a3c0u); return;
}

void fn_0605a3c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605a3c0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605a3c0u; recomp_jump(c, 0x605a3c2u); return;
}

void fn_0605a3c2(X86 *RECOMP_CTX c) {
    {   /* 0605a3c2 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a3c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a3c2u; recomp_jump(c, 0x605a3c5u); return;
}

void fn_0605a3c5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605a3c5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605a3c5u; recomp_jump(c, 0x605a3c8u); return;
}

void fn_0605a3c8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605a3c8 MOV ESI,EAX */
    c->eip = 0x605a3c8u; recomp_jump(c, 0x605a3cau); return;
}

void fn_0605a3ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0605a3ca MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x605a3cau; recomp_jump(c, 0x605a3cdu); return;
}

void fn_0605a3cd(X86 *RECOMP_CTX c) {
    {   /* 0605a3cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a3cdu; recomp_jump(c, 0x605a3cfu); return;
}

void fn_0605a3cf(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a3cfu; recomp_jump(c, 0x605a3d6u); return; }  /* 0605a3cf JL 0x605a3d6 */
    c->eip = 0x605a3cfu; recomp_jump(c, 0x605a3d1u); return;
}

void fn_0605a3d1(X86 *RECOMP_CTX c) {
    {   /* 0605a3d1 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x605a3d1u; recomp_jump(c, 0x605a3d4u); return;
}

void fn_0605a3d4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a3d4u; recomp_jump(c, 0x605a3d7u); return; }  /* 0605a3d4 JL 0x605a3d7 */
    c->eip = 0x605a3d4u; recomp_jump(c, 0x605a3d6u); return;
}

void fn_0605a3d6(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605a3d6 INT3 */
}

void fn_0605a3d7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605a3d7 SHL EAX,0x5 */
    c->eip = 0x605a3d7u; recomp_jump(c, 0x605a3dau); return;
}

void fn_0605a3da(X86 *RECOMP_CTX c) {
    {   /* 0605a3da ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x605a3dau; recomp_jump(c, 0x605a3dcu); return;
}

void fn_0605a3dc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605a3dc MOV ECX,EAX */
    c->eip = 0x605a3dcu; recomp_jump(c, 0x605a3deu); return;
}

void fn_0605a3de(X86 *RECOMP_CTX c) {
    {   /* 0605a3de CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a3e3u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x605a3deu; recomp_jump(c, 0x605a3e3u); return;
}

void fn_0605a3e3(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0605a3e3 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x605a3e3u; recomp_jump(c, 0x605a3e6u); return;
}

void fn_0605a3e6(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0605a3e6 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x605a3e6u; recomp_jump(c, 0x605a3eau); return;
}

void fn_0605a3ea(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605a3ea MOV EDX,dword ptr [ESI] */
    c->eip = 0x605a3eau; recomp_jump(c, 0x605a3ecu); return;
}

void fn_0605a3ec(X86 *RECOMP_CTX c) {
    {   /* 0605a3ec OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a3ecu; recomp_jump(c, 0x605a3efu); return;
}

void fn_0605a3ef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a3ef MOV ECX,ESI */
    c->eip = 0x605a3efu; recomp_jump(c, 0x605a3f1u); return;
}

void fn_0605a3f1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0605a3f1 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x605a3f1u; recomp_jump(c, 0x605a3f4u); return;
}

void fn_0605a3f4(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605a3f4 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605a3f4u; recomp_jump(c, 0x605a3f7u); return;
}

void fn_0605a3f7(X86 *RECOMP_CTX c) {
    {   /* 0605a3f7 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x605a3f7u; recomp_jump(c, 0x605a3fau); return;
}

void fn_0605a3fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0605a3fa MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x605a3fau; recomp_jump(c, 0x605a3fdu); return;
}

void fn_0605a3fd(X86 *RECOMP_CTX c) {
    {   /* 0605a3fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a3fdu; recomp_jump(c, 0x605a3feu); return;
}

void fn_0605a3fe(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0605a3fe FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x605a3feu; recomp_jump(c, 0x605a401u); return;
}

void fn_0605a401(X86 *RECOMP_CTX c) {
    {   /* 0605a401 CALL dword ptr [EDX + 0x1c8] */
        uint32_t t_ = rd32((c->r[2] + 0x1c8u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a407u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a401u; recomp_jump(c, 0x605a407u); return;
}

void fn_0605a407(X86 *RECOMP_CTX c) {
    {   /* 0605a407 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a407u; recomp_jump(c, 0x605a409u); return;
}

void fn_0605a409(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0605a409 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x605a409u; recomp_jump(c, 0x605a40du); return;
}

void fn_0605a40d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0605a40d MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x605a40du; recomp_jump(c, 0x605a411u); return;
}

void fn_0605a411(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 0605a411 MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x605a411u; recomp_jump(c, 0x605a418u); return;
}

void fn_0605a418(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a418u; recomp_jump(c, 0x605a450u); return; }  /* 0605a418 JNE 0x605a450 */
    c->eip = 0x605a418u; recomp_jump(c, 0x605a41au); return;
}

void fn_0605a41a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605a41a FLD double ptr [0x60d79c8] */
    c->eip = 0x605a41au; recomp_jump(c, 0x605a420u); return;
}

void fn_0605a420(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605a420 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605a420u; recomp_jump(c, 0x605a423u); return;
}

void fn_0605a423(X86 *RECOMP_CTX c) {
    {   /* 0605a423 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a423u; recomp_jump(c, 0x605a424u); return;
}

void fn_0605a424(X86 *RECOMP_CTX c) {
    {   /* 0605a424 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605a424u; recomp_jump(c, 0x605a427u); return;
}

void fn_0605a427(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605a427 MOV ECX,EDI */
    c->eip = 0x605a427u; recomp_jump(c, 0x605a429u); return;
}

void fn_0605a429(X86 *RECOMP_CTX c) {
    {   /* 0605a429 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a42eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605a429u; recomp_jump(c, 0x605a42eu); return;
}

void fn_0605a42e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605a42e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605a42eu; recomp_jump(c, 0x605a431u); return;
}

void fn_0605a431(X86 *RECOMP_CTX c) {
    {   /* 0605a431 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a436u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605a431u; recomp_jump(c, 0x605a436u); return;
}

void fn_0605a436(X86 *RECOMP_CTX c) {
    {   /* 0605a436 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605a436u; recomp_jump(c, 0x605a43au); return;
}

void fn_0605a43a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a43au; recomp_jump(c, 0x605a47eu); return; }  /* 0605a43a JNE 0x605a47e */
    c->eip = 0x605a43au; recomp_jump(c, 0x605a43cu); return;
}

void fn_0605a43c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0605a43c MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x605a43cu; recomp_jump(c, 0x605a43fu); return;
}

void fn_0605a43f(X86 *RECOMP_CTX c) {
    {   /* 0605a43f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a43fu; recomp_jump(c, 0x605a440u); return;
}

void fn_0605a440(X86 *RECOMP_CTX c) {
    {   /* 0605a440 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a445u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605a440u; recomp_jump(c, 0x605a445u); return;
}

void fn_0605a445(X86 *RECOMP_CTX c) {
    {   /* 0605a445 ADD ESP,0x4 */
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
    c->eip = 0x605a445u; recomp_jump(c, 0x605a448u); return;
}

void fn_0605a448(X86 *RECOMP_CTX c) {
    {   /* 0605a448 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605a448u; recomp_jump(c, 0x605a449u); return;
}

void fn_0605a449(X86 *RECOMP_CTX c) {
    {   /* 0605a449 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605a449u; recomp_jump(c, 0x605a44au); return;
}

void fn_0605a44a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a44a MOV ESP,EBP */
    c->eip = 0x605a44au; recomp_jump(c, 0x605a44cu); return;
}

void fn_0605a44c(X86 *RECOMP_CTX c) {
    {   /* 0605a44c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a44cu; recomp_jump(c, 0x605a44du); return;
}

void fn_0605a44d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605a44d RET 0xc */
}

void fn_0605a450(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 0605a450 FLD double ptr [0x60d7e10] */
    c->eip = 0x605a450u; recomp_jump(c, 0x605a456u); return;
}

void fn_0605a456(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0605a456 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x605a456u; recomp_jump(c, 0x605a459u); return;
}

void fn_0605a459(X86 *RECOMP_CTX c) {
    {   /* 0605a459 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a459u; recomp_jump(c, 0x605a45au); return;
}

void fn_0605a45a(X86 *RECOMP_CTX c) {
    {   /* 0605a45a FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605a45au; recomp_jump(c, 0x605a45du); return;
}

void fn_0605a45d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605a45d MOV ECX,EDI */
    c->eip = 0x605a45du; recomp_jump(c, 0x605a45fu); return;
}

void fn_0605a45f(X86 *RECOMP_CTX c) {
    {   /* 0605a45f CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a464u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605a45fu; recomp_jump(c, 0x605a464u); return;
}

void fn_0605a464(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605a464 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605a464u; recomp_jump(c, 0x605a467u); return;
}

void fn_0605a467(X86 *RECOMP_CTX c) {
    {   /* 0605a467 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a46cu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605a467u; recomp_jump(c, 0x605a46cu); return;
}

void fn_0605a46c(X86 *RECOMP_CTX c) {
    {   /* 0605a46c CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605a46cu; recomp_jump(c, 0x605a470u); return;
}

void fn_0605a470(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a470u; recomp_jump(c, 0x605a47eu); return; }  /* 0605a470 JNE 0x605a47e */
    c->eip = 0x605a470u; recomp_jump(c, 0x605a472u); return;
}

void fn_0605a472(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0605a472 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x605a472u; recomp_jump(c, 0x605a475u); return;
}

void fn_0605a475(X86 *RECOMP_CTX c) {
    {   /* 0605a475 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a475u; recomp_jump(c, 0x605a476u); return;
}

void fn_0605a476(X86 *RECOMP_CTX c) {
    {   /* 0605a476 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a47bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605a476u; recomp_jump(c, 0x605a47bu); return;
}

void fn_0605a47b(X86 *RECOMP_CTX c) {
    {   /* 0605a47b ADD ESP,0x4 */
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
    c->eip = 0x605a47bu; recomp_jump(c, 0x605a47eu); return;
}

void fn_0605a47e(X86 *RECOMP_CTX c) {
    {   /* 0605a47e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605a47eu; recomp_jump(c, 0x605a47fu); return;
}

void fn_0605a47f(X86 *RECOMP_CTX c) {
    {   /* 0605a47f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605a47fu; recomp_jump(c, 0x605a480u); return;
}

void fn_0605a480(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a480 MOV ESP,EBP */
    c->eip = 0x605a480u; recomp_jump(c, 0x605a482u); return;
}

void fn_0605a482(X86 *RECOMP_CTX c) {
    {   /* 0605a482 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a482u; recomp_jump(c, 0x605a483u); return;
}

void fn_0605a483(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605a483 RET 0xc */
}

void fn_0605a490(X86 *RECOMP_CTX c) {
    {   /* 0605a490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a490u; recomp_jump(c, 0x605a491u); return;
}

void fn_0605a491(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605a491 MOV EBP,ESP */
    c->eip = 0x605a491u; recomp_jump(c, 0x605a493u); return;
}

void fn_0605a493(X86 *RECOMP_CTX c) {
    {   /* 0605a493 SUB ESP,0x20 */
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
    c->eip = 0x605a493u; recomp_jump(c, 0x605a496u); return;
}

void fn_0605a496(X86 *RECOMP_CTX c) {
    {   /* 0605a496 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a496u; recomp_jump(c, 0x605a497u); return;
}

void fn_0605a497(X86 *RECOMP_CTX c) {
    {   /* 0605a497 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a497u; recomp_jump(c, 0x605a498u); return;
}

void fn_0605a498(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0605a498 MOV EDI,ECX */
    c->eip = 0x605a498u; recomp_jump(c, 0x605a49au); return;
}

void fn_0605a49a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605a49a MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605a49au; recomp_jump(c, 0x605a4a0u); return;
}

void fn_0605a4a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605a4a0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605a4a0u; recomp_jump(c, 0x605a4a2u); return;
}

void fn_0605a4a2(X86 *RECOMP_CTX c) {
    {   /* 0605a4a2 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a4a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a4a2u; recomp_jump(c, 0x605a4a5u); return;
}

void fn_0605a4a5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605a4a5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605a4a5u; recomp_jump(c, 0x605a4a8u); return;
}

void fn_0605a4a8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605a4a8 MOV ESI,EAX */
    c->eip = 0x605a4a8u; recomp_jump(c, 0x605a4aau); return;
}

void fn_0605a4aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0605a4aa MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x605a4aau; recomp_jump(c, 0x605a4adu); return;
}

void fn_0605a4ad(X86 *RECOMP_CTX c) {
    {   /* 0605a4ad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a4adu; recomp_jump(c, 0x605a4afu); return;
}

void fn_0605a4af(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a4afu; recomp_jump(c, 0x605a4b6u); return; }  /* 0605a4af JL 0x605a4b6 */
    c->eip = 0x605a4afu; recomp_jump(c, 0x605a4b1u); return;
}

void fn_0605a4b1(X86 *RECOMP_CTX c) {
    {   /* 0605a4b1 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x605a4b1u; recomp_jump(c, 0x605a4b4u); return;
}

void fn_0605a4b4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a4b4u; recomp_jump(c, 0x605a4b7u); return; }  /* 0605a4b4 JL 0x605a4b7 */
    c->eip = 0x605a4b4u; recomp_jump(c, 0x605a4b6u); return;
}

void fn_0605a4b6(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605a4b6 INT3 */
}

void fn_0605a4b7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605a4b7 SHL EAX,0x5 */
    c->eip = 0x605a4b7u; recomp_jump(c, 0x605a4bau); return;
}

void fn_0605a4ba(X86 *RECOMP_CTX c) {
    {   /* 0605a4ba ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x605a4bau; recomp_jump(c, 0x605a4bcu); return;
}

void fn_0605a4bc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605a4bc MOV ECX,EAX */
    c->eip = 0x605a4bcu; recomp_jump(c, 0x605a4beu); return;
}

void fn_0605a4be(X86 *RECOMP_CTX c) {
    {   /* 0605a4be CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a4c3u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x605a4beu; recomp_jump(c, 0x605a4c3u); return;
}

void fn_0605a4c3(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0605a4c3 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x605a4c3u; recomp_jump(c, 0x605a4c6u); return;
}

void fn_0605a4c6(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0605a4c6 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x605a4c6u; recomp_jump(c, 0x605a4cau); return;
}

void fn_0605a4ca(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605a4ca MOV EDX,dword ptr [ESI] */
    c->eip = 0x605a4cau; recomp_jump(c, 0x605a4ccu); return;
}

void fn_0605a4cc(X86 *RECOMP_CTX c) {
    {   /* 0605a4cc OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a4ccu; recomp_jump(c, 0x605a4cfu); return;
}

void fn_0605a4cf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a4cf MOV ECX,ESI */
    c->eip = 0x605a4cfu; recomp_jump(c, 0x605a4d1u); return;
}

void fn_0605a4d1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0605a4d1 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x605a4d1u; recomp_jump(c, 0x605a4d4u); return;
}

void fn_0605a4d4(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605a4d4 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605a4d4u; recomp_jump(c, 0x605a4d7u); return;
}

void fn_0605a4d7(X86 *RECOMP_CTX c) {
    {   /* 0605a4d7 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x605a4d7u; recomp_jump(c, 0x605a4dau); return;
}

void fn_0605a4da(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0605a4da MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x605a4dau; recomp_jump(c, 0x605a4ddu); return;
}

void fn_0605a4dd(X86 *RECOMP_CTX c) {
    {   /* 0605a4dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a4ddu; recomp_jump(c, 0x605a4deu); return;
}

void fn_0605a4de(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0605a4de FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x605a4deu; recomp_jump(c, 0x605a4e1u); return;
}

void fn_0605a4e1(X86 *RECOMP_CTX c) {
    {   /* 0605a4e1 CALL dword ptr [EDX + 0x1ac] */
        uint32_t t_ = rd32((c->r[2] + 0x1acu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a4e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a4e1u; recomp_jump(c, 0x605a4e7u); return;
}

void fn_0605a4e7(X86 *RECOMP_CTX c) {
    {   /* 0605a4e7 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a4e7u; recomp_jump(c, 0x605a4e9u); return;
}

void fn_0605a4e9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0605a4e9 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x605a4e9u; recomp_jump(c, 0x605a4edu); return;
}

void fn_0605a4ed(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0605a4ed MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x605a4edu; recomp_jump(c, 0x605a4f1u); return;
}

void fn_0605a4f1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 0605a4f1 MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x605a4f1u; recomp_jump(c, 0x605a4f8u); return;
}

void fn_0605a4f8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a4f8u; recomp_jump(c, 0x605a530u); return; }  /* 0605a4f8 JNE 0x605a530 */
    c->eip = 0x605a4f8u; recomp_jump(c, 0x605a4fau); return;
}

void fn_0605a4fa(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605a4fa FLD double ptr [0x60d79c8] */
    c->eip = 0x605a4fau; recomp_jump(c, 0x605a500u); return;
}

void fn_0605a500(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605a500 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605a500u; recomp_jump(c, 0x605a503u); return;
}

void fn_0605a503(X86 *RECOMP_CTX c) {
    {   /* 0605a503 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a503u; recomp_jump(c, 0x605a504u); return;
}

void fn_0605a504(X86 *RECOMP_CTX c) {
    {   /* 0605a504 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605a504u; recomp_jump(c, 0x605a507u); return;
}

void fn_0605a507(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605a507 MOV ECX,EDI */
    c->eip = 0x605a507u; recomp_jump(c, 0x605a509u); return;
}

void fn_0605a509(X86 *RECOMP_CTX c) {
    {   /* 0605a509 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a50eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605a509u; recomp_jump(c, 0x605a50eu); return;
}

void fn_0605a50e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605a50e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605a50eu; recomp_jump(c, 0x605a511u); return;
}

void fn_0605a511(X86 *RECOMP_CTX c) {
    {   /* 0605a511 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a516u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605a511u; recomp_jump(c, 0x605a516u); return;
}

void fn_0605a516(X86 *RECOMP_CTX c) {
    {   /* 0605a516 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605a516u; recomp_jump(c, 0x605a51au); return;
}

void fn_0605a51a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a51au; recomp_jump(c, 0x605a55eu); return; }  /* 0605a51a JNE 0x605a55e */
    c->eip = 0x605a51au; recomp_jump(c, 0x605a51cu); return;
}

void fn_0605a51c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0605a51c MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x605a51cu; recomp_jump(c, 0x605a51fu); return;
}

void fn_0605a51f(X86 *RECOMP_CTX c) {
    {   /* 0605a51f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a51fu; recomp_jump(c, 0x605a520u); return;
}

void fn_0605a520(X86 *RECOMP_CTX c) {
    {   /* 0605a520 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a525u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605a520u; recomp_jump(c, 0x605a525u); return;
}

void fn_0605a525(X86 *RECOMP_CTX c) {
    {   /* 0605a525 ADD ESP,0x4 */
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
    c->eip = 0x605a525u; recomp_jump(c, 0x605a528u); return;
}

void fn_0605a528(X86 *RECOMP_CTX c) {
    {   /* 0605a528 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605a528u; recomp_jump(c, 0x605a529u); return;
}

void fn_0605a529(X86 *RECOMP_CTX c) {
    {   /* 0605a529 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605a529u; recomp_jump(c, 0x605a52au); return;
}

void fn_0605a52a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a52a MOV ESP,EBP */
    c->eip = 0x605a52au; recomp_jump(c, 0x605a52cu); return;
}

void fn_0605a52c(X86 *RECOMP_CTX c) {
    {   /* 0605a52c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a52cu; recomp_jump(c, 0x605a52du); return;
}

void fn_0605a52d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605a52d RET 0xc */
}

void fn_0605a530(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 0605a530 FLD double ptr [0x60d7e10] */
    c->eip = 0x605a530u; recomp_jump(c, 0x605a536u); return;
}

void fn_0605a536(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0605a536 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x605a536u; recomp_jump(c, 0x605a539u); return;
}

void fn_0605a539(X86 *RECOMP_CTX c) {
    {   /* 0605a539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a539u; recomp_jump(c, 0x605a53au); return;
}

void fn_0605a53a(X86 *RECOMP_CTX c) {
    {   /* 0605a53a FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605a53au; recomp_jump(c, 0x605a53du); return;
}

void fn_0605a53d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605a53d MOV ECX,EDI */
    c->eip = 0x605a53du; recomp_jump(c, 0x605a53fu); return;
}

void fn_0605a53f(X86 *RECOMP_CTX c) {
    {   /* 0605a53f CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a544u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605a53fu; recomp_jump(c, 0x605a544u); return;
}

void fn_0605a544(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605a544 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605a544u; recomp_jump(c, 0x605a547u); return;
}

void fn_0605a547(X86 *RECOMP_CTX c) {
    {   /* 0605a547 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a54cu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605a547u; recomp_jump(c, 0x605a54cu); return;
}

void fn_0605a54c(X86 *RECOMP_CTX c) {
    {   /* 0605a54c CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605a54cu; recomp_jump(c, 0x605a550u); return;
}

void fn_0605a550(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a550u; recomp_jump(c, 0x605a55eu); return; }  /* 0605a550 JNE 0x605a55e */
    c->eip = 0x605a550u; recomp_jump(c, 0x605a552u); return;
}

void fn_0605a552(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0605a552 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x605a552u; recomp_jump(c, 0x605a555u); return;
}

void fn_0605a555(X86 *RECOMP_CTX c) {
    {   /* 0605a555 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a555u; recomp_jump(c, 0x605a556u); return;
}

void fn_0605a556(X86 *RECOMP_CTX c) {
    {   /* 0605a556 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a55bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605a556u; recomp_jump(c, 0x605a55bu); return;
}

void fn_0605a55b(X86 *RECOMP_CTX c) {
    {   /* 0605a55b ADD ESP,0x4 */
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
    c->eip = 0x605a55bu; recomp_jump(c, 0x605a55eu); return;
}

void fn_0605a55e(X86 *RECOMP_CTX c) {
    {   /* 0605a55e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605a55eu; recomp_jump(c, 0x605a55fu); return;
}

void fn_0605a55f(X86 *RECOMP_CTX c) {
    {   /* 0605a55f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605a55fu; recomp_jump(c, 0x605a560u); return;
}

void fn_0605a560(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a560 MOV ESP,EBP */
    c->eip = 0x605a560u; recomp_jump(c, 0x605a562u); return;
}

void fn_0605a562(X86 *RECOMP_CTX c) {
    {   /* 0605a562 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a562u; recomp_jump(c, 0x605a563u); return;
}

void fn_0605a563(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605a563 RET 0xc */
}

void fn_0605a570(X86 *RECOMP_CTX c) {
    {   /* 0605a570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a570u; recomp_jump(c, 0x605a571u); return;
}

void fn_0605a571(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605a571 MOV EBP,ESP */
    c->eip = 0x605a571u; recomp_jump(c, 0x605a573u); return;
}

void fn_0605a573(X86 *RECOMP_CTX c) {
    {   /* 0605a573 SUB ESP,0x28 */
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
    c->eip = 0x605a573u; recomp_jump(c, 0x605a576u); return;
}

void fn_0605a576(X86 *RECOMP_CTX c) {
    {   /* 0605a576 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a576u; recomp_jump(c, 0x605a577u); return;
}

void fn_0605a577(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0605a577 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x605a577u; recomp_jump(c, 0x605a57au); return;
}

void fn_0605a57a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605a57a MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605a57au; recomp_jump(c, 0x605a580u); return;
}

void fn_0605a580(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605a580 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605a580u; recomp_jump(c, 0x605a582u); return;
}

void fn_0605a582(X86 *RECOMP_CTX c) {
    {   /* 0605a582 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a582u; recomp_jump(c, 0x605a583u); return;
}

void fn_0605a583(X86 *RECOMP_CTX c) {
    {   /* 0605a583 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a583u; recomp_jump(c, 0x605a584u); return;
}

void fn_0605a584(X86 *RECOMP_CTX c) {
    {   /* 0605a584 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a587u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a584u; recomp_jump(c, 0x605a587u); return;
}

void fn_0605a587(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0605a587 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x605a587u; recomp_jump(c, 0x605a58au); return;
}

void fn_0605a58a(X86 *RECOMP_CTX c) {
    {   /* 0605a58a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a58au; recomp_jump(c, 0x605a58cu); return;
}

void fn_0605a58c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0605a58c MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x605a58cu; recomp_jump(c, 0x605a58fu); return;
}

void fn_0605a58f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0605a58f MOV EBX,EAX */
    c->eip = 0x605a58fu; recomp_jump(c, 0x605a591u); return;
}

void fn_0605a591(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a591u; recomp_jump(c, 0x605a598u); return; }  /* 0605a591 JL 0x605a598 */
    c->eip = 0x605a591u; recomp_jump(c, 0x605a593u); return;
}

void fn_0605a593(X86 *RECOMP_CTX c) {
    {   /* 0605a593 CMP ESI,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a593u; recomp_jump(c, 0x605a596u); return;
}

void fn_0605a596(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a596u; recomp_jump(c, 0x605a599u); return; }  /* 0605a596 JL 0x605a599 */
    c->eip = 0x605a596u; recomp_jump(c, 0x605a598u); return;
}

void fn_0605a598(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605a598 INT3 */
}

void fn_0605a599(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a599 MOV ECX,ESI */
    c->eip = 0x605a599u; recomp_jump(c, 0x605a59bu); return;
}

void fn_0605a59b(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 0605a59b SHL ECX,0x5 */
    c->eip = 0x605a59bu; recomp_jump(c, 0x605a59eu); return;
}

void fn_0605a59e(X86 *RECOMP_CTX c) {
    {   /* 0605a59e ADD ECX,dword ptr [EDI] */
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
    c->eip = 0x605a59eu; recomp_jump(c, 0x605a5a0u); return;
}

void fn_0605a5a0(X86 *RECOMP_CTX c) {
    {   /* 0605a5a0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a5a5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x605a5a0u; recomp_jump(c, 0x605a5a5u); return;
}

void fn_0605a5a5(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0605a5a5 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x605a5a5u; recomp_jump(c, 0x605a5a8u); return;
}

void fn_0605a5a8(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0605a5a8 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x605a5a8u; recomp_jump(c, 0x605a5acu); return;
}

void fn_0605a5ac(X86 *RECOMP_CTX c) {
    {   /* 0605a5ac OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a5acu; recomp_jump(c, 0x605a5afu); return;
}

void fn_0605a5af(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0605a5af MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x605a5afu; recomp_jump(c, 0x605a5b2u); return;
}

void fn_0605a5b2(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605a5b2 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605a5b2u; recomp_jump(c, 0x605a5b5u); return;
}

void fn_0605a5b5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 0605a5b5 LEA EAX,dword ptr [ESI + -0x1] */
    c->eip = 0x605a5b5u; recomp_jump(c, 0x605a5b8u); return;
}

void fn_0605a5b8(X86 *RECOMP_CTX c) {
    {   /* 0605a5b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a5b8u; recomp_jump(c, 0x605a5bau); return;
}

void fn_0605a5ba(X86 *RECOMP_CTX c) {
    {   /* 0605a5ba FISTP dword ptr [EBP + -0x8] */
        wr32((c->r[5] + 0xfffffff8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x605a5bau; recomp_jump(c, 0x605a5bdu); return;
}

void fn_0605a5bd(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0605a5bd FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x605a5bdu; recomp_jump(c, 0x605a5c0u); return;
}

void fn_0605a5c0(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a5c0u; recomp_jump(c, 0x605a5c7u); return; }  /* 0605a5c0 JL 0x605a5c7 */
    c->eip = 0x605a5c0u; recomp_jump(c, 0x605a5c2u); return;
}

void fn_0605a5c2(X86 *RECOMP_CTX c) {
    {   /* 0605a5c2 CMP EAX,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a5c2u; recomp_jump(c, 0x605a5c5u); return;
}

void fn_0605a5c5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a5c5u; recomp_jump(c, 0x605a5c8u); return; }  /* 0605a5c5 JL 0x605a5c8 */
    c->eip = 0x605a5c5u; recomp_jump(c, 0x605a5c7u); return;
}

void fn_0605a5c7(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605a5c7 INT3 */
}

void fn_0605a5c8(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605a5c8 SHL EAX,0x5 */
    c->eip = 0x605a5c8u; recomp_jump(c, 0x605a5cbu); return;
}

void fn_0605a5cb(X86 *RECOMP_CTX c) {
    {   /* 0605a5cb ADD EAX,dword ptr [EDI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[7]);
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
    c->eip = 0x605a5cbu; recomp_jump(c, 0x605a5cdu); return;
}

void fn_0605a5cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605a5cd MOV ECX,EAX */
    c->eip = 0x605a5cdu; recomp_jump(c, 0x605a5cfu); return;
}

void fn_0605a5cf(X86 *RECOMP_CTX c) {
    {   /* 0605a5cf CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a5d4u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x605a5cfu; recomp_jump(c, 0x605a5d4u); return;
}

void fn_0605a5d4(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0605a5d4 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x605a5d4u; recomp_jump(c, 0x605a5d7u); return;
}

void fn_0605a5d7(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0605a5d7 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x605a5d7u; recomp_jump(c, 0x605a5dbu); return;
}

void fn_0605a5db(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0605a5db MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x605a5dbu; recomp_jump(c, 0x605a5deu); return;
}

void fn_0605a5de(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0605a5de MOV EDX,dword ptr [EBX] */
    c->eip = 0x605a5deu; recomp_jump(c, 0x605a5e0u); return;
}

void fn_0605a5e0(X86 *RECOMP_CTX c) {
    {   /* 0605a5e0 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a5e0u; recomp_jump(c, 0x605a5e3u); return;
}

void fn_0605a5e3(X86 *RECOMP_CTX c) {
    {   /* 0605a5e3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a5e3u; recomp_jump(c, 0x605a5e5u); return;
}

void fn_0605a5e5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0605a5e5 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x605a5e5u; recomp_jump(c, 0x605a5e8u); return;
}

void fn_0605a5e8(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605a5e8 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605a5e8u; recomp_jump(c, 0x605a5ebu); return;
}

void fn_0605a5eb(X86 *RECOMP_CTX c) {
    {   /* 0605a5eb FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x605a5ebu; recomp_jump(c, 0x605a5eeu); return;
}

void fn_0605a5ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0605a5ee MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x605a5eeu; recomp_jump(c, 0x605a5f1u); return;
}

void fn_0605a5f1(X86 *RECOMP_CTX c) {
    {   /* 0605a5f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a5f1u; recomp_jump(c, 0x605a5f2u); return;
}

void fn_0605a5f2(X86 *RECOMP_CTX c) {
    {   /* 0605a5f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a5f2u; recomp_jump(c, 0x605a5f3u); return;
}

void fn_0605a5f3(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0605a5f3 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x605a5f3u; recomp_jump(c, 0x605a5f6u); return;
}

void fn_0605a5f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605a5f6 MOV ECX,EBX */
    c->eip = 0x605a5f6u; recomp_jump(c, 0x605a5f8u); return;
}

void fn_0605a5f8(X86 *RECOMP_CTX c) {
    {   /* 0605a5f8 CALL dword ptr [EDX + 0x1d4] */
        uint32_t t_ = rd32((c->r[2] + 0x1d4u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a5feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a5f8u; recomp_jump(c, 0x605a5feu); return;
}

void fn_0605a5fe(X86 *RECOMP_CTX c) {
    {   /* 0605a5fe TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a5feu; recomp_jump(c, 0x605a600u); return;
}

void fn_0605a600(X86 *RECOMP_CTX c) {
    {   /* 0605a600 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605a600u; recomp_jump(c, 0x605a601u); return;
}

void fn_0605a601(X86 *RECOMP_CTX c) {
    {   /* 0605a601 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605a601u; recomp_jump(c, 0x605a602u); return;
}

void fn_0605a602(X86 *RECOMP_CTX c) {
    {   /* 0605a602 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605a602u; recomp_jump(c, 0x605a603u); return;
}

void fn_0605a603(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)(0x0u));  /* 0605a603 MOV byte ptr [EBP + -0x1f],0x0 */
    c->eip = 0x605a603u; recomp_jump(c, 0x605a607u); return;
}

void fn_0605a607(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 0605a607 MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x605a607u; recomp_jump(c, 0x605a60bu); return;
}

void fn_0605a60b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x3u));  /* 0605a60b MOV dword ptr [EBP + -0x28],0x3 */
    c->eip = 0x605a60bu; recomp_jump(c, 0x605a612u); return;
}

void fn_0605a612(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a612u; recomp_jump(c, 0x605a649u); return; }  /* 0605a612 JNE 0x605a649 */
    c->eip = 0x605a612u; recomp_jump(c, 0x605a614u); return;
}

void fn_0605a614(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605a614 FLD double ptr [0x60d79c8] */
    c->eip = 0x605a614u; recomp_jump(c, 0x605a61au); return;
}

void fn_0605a61a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0605a61a MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x605a61au; recomp_jump(c, 0x605a61du); return;
}

void fn_0605a61d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0605a61d LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x605a61du; recomp_jump(c, 0x605a620u); return;
}

void fn_0605a620(X86 *RECOMP_CTX c) {
    {   /* 0605a620 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605a620u; recomp_jump(c, 0x605a623u); return;
}

void fn_0605a623(X86 *RECOMP_CTX c) {
    {   /* 0605a623 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a623u; recomp_jump(c, 0x605a624u); return;
}

void fn_0605a624(X86 *RECOMP_CTX c) {
    {   /* 0605a624 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a629u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605a624u; recomp_jump(c, 0x605a629u); return;
}

void fn_0605a629(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0605a629 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x605a629u; recomp_jump(c, 0x605a62cu); return;
}

void fn_0605a62c(X86 *RECOMP_CTX c) {
    {   /* 0605a62c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a631u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605a62cu; recomp_jump(c, 0x605a631u); return;
}

void fn_0605a631(X86 *RECOMP_CTX c) {
    {   /* 0605a631 CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x605a631u; recomp_jump(c, 0x605a635u); return;
}

void fn_0605a635(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a635u; recomp_jump(c, 0x605a678u); return; }  /* 0605a635 JNE 0x605a678 */
    c->eip = 0x605a635u; recomp_jump(c, 0x605a637u); return;
}

void fn_0605a637(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0605a637 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x605a637u; recomp_jump(c, 0x605a63au); return;
}

void fn_0605a63a(X86 *RECOMP_CTX c) {
    {   /* 0605a63a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a63au; recomp_jump(c, 0x605a63bu); return;
}

void fn_0605a63b(X86 *RECOMP_CTX c) {
    {   /* 0605a63b CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a640u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605a63bu; recomp_jump(c, 0x605a640u); return;
}

void fn_0605a640(X86 *RECOMP_CTX c) {
    {   /* 0605a640 ADD ESP,0x4 */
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
    c->eip = 0x605a640u; recomp_jump(c, 0x605a643u); return;
}

void fn_0605a643(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a643 MOV ESP,EBP */
    c->eip = 0x605a643u; recomp_jump(c, 0x605a645u); return;
}

void fn_0605a645(X86 *RECOMP_CTX c) {
    {   /* 0605a645 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a645u; recomp_jump(c, 0x605a646u); return;
}

void fn_0605a646(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605a646 RET 0xc */
}

void fn_0605a649(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 0605a649 FLD double ptr [0x60d7e10] */
    c->eip = 0x605a649u; recomp_jump(c, 0x605a64fu); return;
}

void fn_0605a64f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0605a64f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x605a64fu; recomp_jump(c, 0x605a652u); return;
}

void fn_0605a652(X86 *RECOMP_CTX c) {
    {   /* 0605a652 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a652u; recomp_jump(c, 0x605a653u); return;
}

void fn_0605a653(X86 *RECOMP_CTX c) {
    {   /* 0605a653 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605a653u; recomp_jump(c, 0x605a656u); return;
}

void fn_0605a656(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0605a656 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x605a656u; recomp_jump(c, 0x605a659u); return;
}

void fn_0605a659(X86 *RECOMP_CTX c) {
    {   /* 0605a659 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a65eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605a659u; recomp_jump(c, 0x605a65eu); return;
}

void fn_0605a65e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0605a65e LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x605a65eu; recomp_jump(c, 0x605a661u); return;
}

void fn_0605a661(X86 *RECOMP_CTX c) {
    {   /* 0605a661 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a666u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605a661u; recomp_jump(c, 0x605a666u); return;
}

void fn_0605a666(X86 *RECOMP_CTX c) {
    {   /* 0605a666 CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x605a666u; recomp_jump(c, 0x605a66au); return;
}

void fn_0605a66a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a66au; recomp_jump(c, 0x605a678u); return; }  /* 0605a66a JNE 0x605a678 */
    c->eip = 0x605a66au; recomp_jump(c, 0x605a66cu); return;
}

void fn_0605a66c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0605a66c MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x605a66cu; recomp_jump(c, 0x605a66fu); return;
}

void fn_0605a66f(X86 *RECOMP_CTX c) {
    {   /* 0605a66f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a66fu; recomp_jump(c, 0x605a670u); return;
}

void fn_0605a670(X86 *RECOMP_CTX c) {
    {   /* 0605a670 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a675u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605a670u; recomp_jump(c, 0x605a675u); return;
}

void fn_0605a675(X86 *RECOMP_CTX c) {
    {   /* 0605a675 ADD ESP,0x4 */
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
    c->eip = 0x605a675u; recomp_jump(c, 0x605a678u); return;
}

void fn_0605a678(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a678 MOV ESP,EBP */
    c->eip = 0x605a678u; recomp_jump(c, 0x605a67au); return;
}

void fn_0605a67a(X86 *RECOMP_CTX c) {
    {   /* 0605a67a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a67au; recomp_jump(c, 0x605a67bu); return;
}

void fn_0605a67b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605a67b RET 0xc */
}

void fn_0605a680(X86 *RECOMP_CTX c) {
    {   /* 0605a680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a680u; recomp_jump(c, 0x605a681u); return;
}

void fn_0605a681(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605a681 MOV EBP,ESP */
    c->eip = 0x605a681u; recomp_jump(c, 0x605a683u); return;
}

void fn_0605a683(X86 *RECOMP_CTX c) {
    {   /* 0605a683 SUB ESP,0x4c */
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
    c->eip = 0x605a683u; recomp_jump(c, 0x605a686u); return;
}

void fn_0605a686(X86 *RECOMP_CTX c) {
    {   /* 0605a686 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a686u; recomp_jump(c, 0x605a687u); return;
}

void fn_0605a687(X86 *RECOMP_CTX c) {
    {   /* 0605a687 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a687u; recomp_jump(c, 0x605a688u); return;
}

void fn_0605a688(X86 *RECOMP_CTX c) {
    {   /* 0605a688 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a688u; recomp_jump(c, 0x605a689u); return;
}

void fn_0605a689(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0605a689 MOV dword ptr [EBP + -0x10],ECX */
    c->eip = 0x605a689u; recomp_jump(c, 0x605a68cu); return;
}

void fn_0605a68c(X86 *RECOMP_CTX c) {
    {   /* 0605a68c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a68cu; recomp_jump(c, 0x605a68eu); return;
}

void fn_0605a68e(X86 *RECOMP_CTX c) {
    {   /* 0605a68e PUSH 0x60d8b84 */
        uint32_t v_ = 0x60d8b84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a68eu; recomp_jump(c, 0x605a693u); return;
}

void fn_0605a693(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0605a693 LEA ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x605a693u; recomp_jump(c, 0x605a696u); return;
}

void fn_0605a696(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 0605a696 MOV dword ptr [EBP + -0xc],EDI */
    c->eip = 0x605a696u; recomp_jump(c, 0x605a699u); return;
}

void fn_0605a699(X86 *RECOMP_CTX c) {
    {   /* 0605a699 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a69fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a699u; recomp_jump(c, 0x605a69fu); return;
}

void fn_0605a69f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0605a69f MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x605a69fu; recomp_jump(c, 0x605a6a5u); return;
}

void fn_0605a6a5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605a6a5 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605a6a5u; recomp_jump(c, 0x605a6a7u); return;
}

void fn_0605a6a7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd0u);  /* 0605a6a7 LEA EDX,dword ptr [EBP + -0x30] */
    c->eip = 0x605a6a7u; recomp_jump(c, 0x605a6aau); return;
}

void fn_0605a6aa(X86 *RECOMP_CTX c) {
    {   /* 0605a6aa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a6aau; recomp_jump(c, 0x605a6abu); return;
}

void fn_0605a6ab(X86 *RECOMP_CTX c) {
    {   /* 0605a6ab CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a6aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a6abu; recomp_jump(c, 0x605a6aeu); return;
}

void fn_0605a6ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0605a6ae LEA ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x605a6aeu; recomp_jump(c, 0x605a6b1u); return;
}

void fn_0605a6b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605a6b1 MOV ESI,EAX */
    c->eip = 0x605a6b1u; recomp_jump(c, 0x605a6b3u); return;
}

void fn_0605a6b3(X86 *RECOMP_CTX c) {
    {   /* 0605a6b3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a6b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a6b3u; recomp_jump(c, 0x605a6b9u); return;
}

void fn_0605a6b9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0605a6b9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x605a6b9u; recomp_jump(c, 0x605a6bbu); return;
}

void fn_0605a6bb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a6bb MOV ECX,ESI */
    c->eip = 0x605a6bbu; recomp_jump(c, 0x605a6bdu); return;
}

void fn_0605a6bd(X86 *RECOMP_CTX c) {
    {   /* 0605a6bd CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a6c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a6bdu; recomp_jump(c, 0x605a6c0u); return;
}

void fn_0605a6c0(X86 *RECOMP_CTX c) {
    {   /* 0605a6c0 CMP EDI,EAX */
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
    c->eip = 0x605a6c0u; recomp_jump(c, 0x605a6c2u); return;
}

void fn_0605a6c2(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x605a6c2u; recomp_jump(c, 0x605a7d1u); return; }  /* 0605a6c2 JAE 0x605a7d1 */
    c->eip = 0x605a6c2u; recomp_jump(c, 0x605a6c8u); return;
}

void fn_0605a6c8(X86 *RECOMP_CTX c) {
    {   /* 0605a6c8 PUSH 0x60d8b84 */
        uint32_t v_ = 0x60d8b84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a6c8u; recomp_jump(c, 0x605a6cdu); return;
}

void fn_0605a6cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0605a6cd LEA ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x605a6cdu; recomp_jump(c, 0x605a6d0u); return;
}

void fn_0605a6d0(X86 *RECOMP_CTX c) {
    {   /* 0605a6d0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a6d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a6d0u; recomp_jump(c, 0x605a6d6u); return;
}

void fn_0605a6d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0605a6d6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x605a6d6u; recomp_jump(c, 0x605a6dcu); return;
}

void fn_0605a6dc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0605a6dc MOV EDX,dword ptr [ECX] */
    c->eip = 0x605a6dcu; recomp_jump(c, 0x605a6deu); return;
}

void fn_0605a6de(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0605a6de LEA EAX,dword ptr [EBP + -0x4c] */
    c->eip = 0x605a6deu; recomp_jump(c, 0x605a6e1u); return;
}

void fn_0605a6e1(X86 *RECOMP_CTX c) {
    {   /* 0605a6e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a6e1u; recomp_jump(c, 0x605a6e2u); return;
}

void fn_0605a6e2(X86 *RECOMP_CTX c) {
    {   /* 0605a6e2 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a6e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a6e2u; recomp_jump(c, 0x605a6e5u); return;
}

void fn_0605a6e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0605a6e5 LEA ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x605a6e5u; recomp_jump(c, 0x605a6e8u); return;
}

void fn_0605a6e8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605a6e8 MOV ESI,EAX */
    c->eip = 0x605a6e8u; recomp_jump(c, 0x605a6eau); return;
}

void fn_0605a6ea(X86 *RECOMP_CTX c) {
    {   /* 0605a6ea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a6f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a6eau; recomp_jump(c, 0x605a6f0u); return;
}

void fn_0605a6f0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605a6f0 MOV EDX,dword ptr [ESI] */
    c->eip = 0x605a6f0u; recomp_jump(c, 0x605a6f2u); return;
}

void fn_0605a6f2(X86 *RECOMP_CTX c) {
    {   /* 0605a6f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a6f2u; recomp_jump(c, 0x605a6f3u); return;
}

void fn_0605a6f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a6f3 MOV ECX,ESI */
    c->eip = 0x605a6f3u; recomp_jump(c, 0x605a6f5u); return;
}

void fn_0605a6f5(X86 *RECOMP_CTX c) {
    {   /* 0605a6f5 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a6f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a6f5u; recomp_jump(c, 0x605a6f8u); return;
}

void fn_0605a6f8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605a6f8 MOV ESI,EAX */
    c->eip = 0x605a6f8u; recomp_jump(c, 0x605a6fau); return;
}

void fn_0605a6fa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0605a6fa MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x605a6fau; recomp_jump(c, 0x605a6fdu); return;
}

void fn_0605a6fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0605a6fd MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x605a6fdu; recomp_jump(c, 0x605a704u); return;
}

void fn_0605a704(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 0605a704 MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x605a704u; recomp_jump(c, 0x605a70bu); return;
}

void fn_0605a70b(X86 *RECOMP_CTX c) {
    c->eip = 0x605a70bu; recomp_jump(c, 0x605a710u); return;  /* 0605a70b JMP 0x605a710 */
}

void fn_0605a710(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 0605a710 MOV EAX,dword ptr [ESI + 0x44] */
    c->eip = 0x605a710u; recomp_jump(c, 0x605a713u); return;
}

void fn_0605a713(X86 *RECOMP_CTX c) {
    {   /* 0605a713 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a713u; recomp_jump(c, 0x605a715u); return;
}

void fn_0605a715(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a715u; recomp_jump(c, 0x605a7b2u); return; }  /* 0605a715 JE 0x605a7b2 */
    c->eip = 0x605a715u; recomp_jump(c, 0x605a71bu); return;
}

void fn_0605a71b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x48u));  /* 0605a71b MOV ECX,dword ptr [ESI + 0x48] */
    c->eip = 0x605a71bu; recomp_jump(c, 0x605a71eu); return;
}

void fn_0605a71e(X86 *RECOMP_CTX c) {
    {   /* 0605a71e SUB ECX,EAX */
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
    c->eip = 0x605a71eu; recomp_jump(c, 0x605a720u); return;
}

void fn_0605a720(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4bda12f7u;  /* 0605a720 MOV EAX,0x4bda12f7 */
    c->eip = 0x605a720u; recomp_jump(c, 0x605a725u); return;
}

void fn_0605a725(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0605a725 IMUL ECX */
    c->eip = 0x605a725u; recomp_jump(c, 0x605a727u); return;
}

void fn_0605a727(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 0605a727 SAR EDX,0x5 */
    c->eip = 0x605a727u; recomp_jump(c, 0x605a72au); return;
}

void fn_0605a72a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0605a72a MOV EAX,EDX */
    c->eip = 0x605a72au; recomp_jump(c, 0x605a72cu); return;
}

void fn_0605a72c(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0605a72c SHR EAX,0x1f */
    c->eip = 0x605a72cu; recomp_jump(c, 0x605a72fu); return;
}

void fn_0605a72f(X86 *RECOMP_CTX c) {
    {   /* 0605a72f ADD EAX,EDX */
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
    c->eip = 0x605a72fu; recomp_jump(c, 0x605a731u); return;
}

void fn_0605a731(X86 *RECOMP_CTX c) {
    {   /* 0605a731 CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x605a731u; recomp_jump(c, 0x605a734u); return;
}

void fn_0605a734(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x605a734u; recomp_jump(c, 0x605a7b2u); return; }  /* 0605a734 JAE 0x605a7b2 */
    c->eip = 0x605a734u; recomp_jump(c, 0x605a736u); return;
}

void fn_0605a736(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x44u));  /* 0605a736 MOV ESI,dword ptr [ESI + 0x44] */
    c->eip = 0x605a736u; recomp_jump(c, 0x605a739u); return;
}

void fn_0605a739(X86 *RECOMP_CTX c) {
    {   /* 0605a739 ADD ESI,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffff8u));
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
    c->eip = 0x605a739u; recomp_jump(c, 0x605a73cu); return;
}

void fn_0605a73c(X86 *RECOMP_CTX c) {
    {   /* 0605a73c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a73cu; recomp_jump(c, 0x605a73eu); return;
}

void fn_0605a73e(X86 *RECOMP_CTX c) {
    {   /* 0605a73e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a73eu; recomp_jump(c, 0x605a740u); return;
}

void fn_0605a740(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 0605a740 MOV EAX,dword ptr [ESI + 0x60] */
    c->eip = 0x605a740u; recomp_jump(c, 0x605a743u); return;
}

void fn_0605a743(X86 *RECOMP_CTX c) {
    {   /* 0605a743 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a743u; recomp_jump(c, 0x605a745u); return;
}

void fn_0605a745(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a745u; recomp_jump(c, 0x605a7a2u); return; }  /* 0605a745 JE 0x605a7a2 */
    c->eip = 0x605a745u; recomp_jump(c, 0x605a747u); return;
}

void fn_0605a747(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x64u));  /* 0605a747 MOV ECX,dword ptr [ESI + 0x64] */
    c->eip = 0x605a747u; recomp_jump(c, 0x605a74au); return;
}

void fn_0605a74a(X86 *RECOMP_CTX c) {
    {   /* 0605a74a SUB ECX,EAX */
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
    c->eip = 0x605a74au; recomp_jump(c, 0x605a74cu); return;
}

void fn_0605a74c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x78787879u;  /* 0605a74c MOV EAX,0x78787879 */
    c->eip = 0x605a74cu; recomp_jump(c, 0x605a751u); return;
}

void fn_0605a751(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0605a751 IMUL ECX */
    c->eip = 0x605a751u; recomp_jump(c, 0x605a753u); return;
}

void fn_0605a753(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x6u);  /* 0605a753 SAR EDX,0x6 */
    c->eip = 0x605a753u; recomp_jump(c, 0x605a756u); return;
}

void fn_0605a756(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0605a756 MOV EAX,EDX */
    c->eip = 0x605a756u; recomp_jump(c, 0x605a758u); return;
}

void fn_0605a758(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0605a758 SHR EAX,0x1f */
    c->eip = 0x605a758u; recomp_jump(c, 0x605a75bu); return;
}

void fn_0605a75b(X86 *RECOMP_CTX c) {
    {   /* 0605a75b ADD EAX,EDX */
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
    c->eip = 0x605a75bu; recomp_jump(c, 0x605a75du); return;
}

void fn_0605a75d(X86 *RECOMP_CTX c) {
    {   /* 0605a75d CMP EDI,EAX */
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
    c->eip = 0x605a75du; recomp_jump(c, 0x605a75fu); return;
}

void fn_0605a75f(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x605a75fu; recomp_jump(c, 0x605a7a2u); return; }  /* 0605a75f JAE 0x605a7a2 */
    c->eip = 0x605a75fu; recomp_jump(c, 0x605a761u); return;
}

void fn_0605a761(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0605a761 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x605a761u; recomp_jump(c, 0x605a764u); return;
}

void fn_0605a764(X86 *RECOMP_CTX c) {
    c->r[2] = 0x10u;  /* 0605a764 MOV EDX,0x10 */
    c->eip = 0x605a764u; recomp_jump(c, 0x605a769u); return;
}

void fn_0605a769(X86 *RECOMP_CTX c) {
    {   /* 0605a769 CMP dword ptr [ECX + 0x18],EDX */
        uint32_t ad_ = (c->r[1] + 0x18u);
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
    c->eip = 0x605a769u; recomp_jump(c, 0x605a76cu); return;
}

void fn_0605a76c(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x605a76cu; recomp_jump(c, 0x605a773u); return; }  /* 0605a76c JB 0x605a773 */
    c->eip = 0x605a76cu; recomp_jump(c, 0x605a76eu); return;
}

void fn_0605a76e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 0605a76e MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x605a76eu; recomp_jump(c, 0x605a771u); return;
}

void fn_0605a771(X86 *RECOMP_CTX c) {
    c->eip = 0x605a771u; recomp_jump(c, 0x605a776u); return;  /* 0605a771 JMP 0x605a776 */
}

void fn_0605a773(X86 *RECOMP_CTX c) {
    {   /* 0605a773 ADD ECX,0x4 */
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
    c->eip = 0x605a773u; recomp_jump(c, 0x605a776u); return;
}

void fn_0605a776(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 0605a776 MOV EAX,dword ptr [ESI + 0x60] */
    c->eip = 0x605a776u; recomp_jump(c, 0x605a779u); return;
}

void fn_0605a779(X86 *RECOMP_CTX c) {
    {   /* 0605a779 ADD EAX,EBX */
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
    c->eip = 0x605a779u; recomp_jump(c, 0x605a77bu); return;
}

void fn_0605a77b(X86 *RECOMP_CTX c) {
    {   /* 0605a77b CMP dword ptr [EAX + 0x34],EDX */
        uint32_t ad_ = (c->r[0] + 0x34u);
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
    c->eip = 0x605a77bu; recomp_jump(c, 0x605a77eu); return;
}

void fn_0605a77e(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x605a77eu; recomp_jump(c, 0x605a785u); return; }  /* 0605a77e JB 0x605a785 */
    c->eip = 0x605a77eu; recomp_jump(c, 0x605a780u); return;
}

void fn_0605a780(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 0605a780 MOV EAX,dword ptr [EAX + 0x20] */
    c->eip = 0x605a780u; recomp_jump(c, 0x605a783u); return;
}

void fn_0605a783(X86 *RECOMP_CTX c) {
    c->eip = 0x605a783u; recomp_jump(c, 0x605a788u); return;  /* 0605a783 JMP 0x605a788 */
}

void fn_0605a785(X86 *RECOMP_CTX c) {
    {   /* 0605a785 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    c->eip = 0x605a785u; recomp_jump(c, 0x605a788u); return;
}

void fn_0605a788(X86 *RECOMP_CTX c) {
    {   /* 0605a788 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a788u; recomp_jump(c, 0x605a789u); return;
}

void fn_0605a789(X86 *RECOMP_CTX c) {
    {   /* 0605a789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a789u; recomp_jump(c, 0x605a78au); return;
}

void fn_0605a78a(X86 *RECOMP_CTX c) {
    {   /* 0605a78a CALL dword ptr [0x60d725c] */
        uint32_t t_ = rd32(0x60d725cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605a790u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a78au; recomp_jump(c, 0x605a790u); return;
}

void fn_0605a790(X86 *RECOMP_CTX c) {
    {   /* 0605a790 ADD ESP,0x8 */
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
    c->eip = 0x605a790u; recomp_jump(c, 0x605a793u); return;
}

void fn_0605a793(X86 *RECOMP_CTX c) {
    {   /* 0605a793 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a793u; recomp_jump(c, 0x605a795u); return;
}

void fn_0605a795(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a795u; recomp_jump(c, 0x605a7bdu); return; }  /* 0605a795 JE 0x605a7bd */
    c->eip = 0x605a795u; recomp_jump(c, 0x605a797u); return;
}

void fn_0605a797(X86 *RECOMP_CTX c) {
    {   /* 0605a797 ADD EDI,0x1 */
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
    c->eip = 0x605a797u; recomp_jump(c, 0x605a79au); return;
}

void fn_0605a79a(X86 *RECOMP_CTX c) {
    {   /* 0605a79a ADD EBX,0x88 */
        uint32_t a_ = c->r[3], b_ = 0x88u;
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
    c->eip = 0x605a79au; recomp_jump(c, 0x605a7a0u); return;
}

void fn_0605a7a0(X86 *RECOMP_CTX c) {
    c->eip = 0x605a7a0u; recomp_jump(c, 0x605a740u); return;  /* 0605a7a0 JMP 0x605a740 */
}

void fn_0605a7a2(X86 *RECOMP_CTX c) {
    {   /* 0605a7a2 ADD dword ptr [EBP + -0x4],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x605a7a2u; recomp_jump(c, 0x605a7a6u); return;
}

void fn_0605a7a6(X86 *RECOMP_CTX c) {
    {   /* 0605a7a6 ADD dword ptr [EBP + -0x8],0x6c */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 0x6cu;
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
    c->eip = 0x605a7a6u; recomp_jump(c, 0x605a7aau); return;
}

void fn_0605a7aa(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0605a7aa MOV ESI,dword ptr [EBP + -0x14] */
    c->eip = 0x605a7aau; recomp_jump(c, 0x605a7adu); return;
}

void fn_0605a7ad(X86 *RECOMP_CTX c) {
    c->eip = 0x605a7adu; recomp_jump(c, 0x605a710u); return;  /* 0605a7ad JMP 0x605a710 */
}

void fn_0605a7b2(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff4u));  /* 0605a7b2 MOV EDI,dword ptr [EBP + -0xc] */
    c->eip = 0x605a7b2u; recomp_jump(c, 0x605a7b5u); return;
}

void fn_0605a7b5(X86 *RECOMP_CTX c) {
    {   /* 0605a7b5 ADD EDI,0x1 */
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
    c->eip = 0x605a7b5u; recomp_jump(c, 0x605a7b8u); return;
}

void fn_0605a7b8(X86 *RECOMP_CTX c) {
    c->eip = 0x605a7b8u; recomp_jump(c, 0x605a68eu); return;  /* 0605a7b8 JMP 0x605a68e */
}

void fn_0605a7bd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x60u));  /* 0605a7bd MOV ECX,dword ptr [ESI + 0x60] */
    c->eip = 0x605a7bdu; recomp_jump(c, 0x605a7c0u); return;
}

void fn_0605a7c0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0605a7c0 MOV EAX,EDI */
    c->eip = 0x605a7c0u; recomp_jump(c, 0x605a7c2u); return;
}

void fn_0605a7c2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 0605a7c2 SHL EAX,0x4 */
    c->eip = 0x605a7c2u; recomp_jump(c, 0x605a7c5u); return;
}

void fn_0605a7c5(X86 *RECOMP_CTX c) {
    {   /* 0605a7c5 ADD EAX,EDI */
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
    c->eip = 0x605a7c5u; recomp_jump(c, 0x605a7c7u); return;
}

void fn_0605a7c7(X86 *RECOMP_CTX c) {
    {   /* 0605a7c7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605a7c7u; recomp_jump(c, 0x605a7c8u); return;
}

void fn_0605a7c8(X86 *RECOMP_CTX c) {
    {   /* 0605a7c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605a7c8u; recomp_jump(c, 0x605a7c9u); return;
}

void fn_0605a7c9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 0605a7c9 LEA EAX,dword ptr [ECX + EAX*0x8] */
    c->eip = 0x605a7c9u; recomp_jump(c, 0x605a7ccu); return;
}

void fn_0605a7cc(X86 *RECOMP_CTX c) {
    {   /* 0605a7cc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605a7ccu; recomp_jump(c, 0x605a7cdu); return;
}

void fn_0605a7cd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a7cd MOV ESP,EBP */
    c->eip = 0x605a7cdu; recomp_jump(c, 0x605a7cfu); return;
}

void fn_0605a7cf(X86 *RECOMP_CTX c) {
    {   /* 0605a7cf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a7cfu; recomp_jump(c, 0x605a7d0u); return;
}

void fn_0605a7d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0605a7d0 RET */
}

void fn_0605a7d1(X86 *RECOMP_CTX c) {
    {   /* 0605a7d1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605a7d1u; recomp_jump(c, 0x605a7d2u); return;
}

void fn_0605a7d2(X86 *RECOMP_CTX c) {
    {   /* 0605a7d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605a7d2u; recomp_jump(c, 0x605a7d3u); return;
}

void fn_0605a7d3(X86 *RECOMP_CTX c) {
    {   /* 0605a7d3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a7d3u; recomp_jump(c, 0x605a7d5u); return;
}

void fn_0605a7d5(X86 *RECOMP_CTX c) {
    {   /* 0605a7d5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605a7d5u; recomp_jump(c, 0x605a7d6u); return;
}

void fn_0605a7d6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a7d6 MOV ESP,EBP */
    c->eip = 0x605a7d6u; recomp_jump(c, 0x605a7d8u); return;
}

void fn_0605a7d8(X86 *RECOMP_CTX c) {
    {   /* 0605a7d8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a7d8u; recomp_jump(c, 0x605a7d9u); return;
}

void fn_0605a7d9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0605a7d9 RET */
}

void fn_0605a7e0(X86 *RECOMP_CTX c) {
    {   /* 0605a7e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a7e0u; recomp_jump(c, 0x605a7e1u); return;
}

void fn_0605a7e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605a7e1 MOV EBP,ESP */
    c->eip = 0x605a7e1u; recomp_jump(c, 0x605a7e3u); return;
}

void fn_0605a7e3(X86 *RECOMP_CTX c) {
    {   /* 0605a7e3 SUB ESP,0x3c */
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
    c->eip = 0x605a7e3u; recomp_jump(c, 0x605a7e6u); return;
}

void fn_0605a7e6(X86 *RECOMP_CTX c) {
    {   /* 0605a7e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a7e6u; recomp_jump(c, 0x605a7e7u); return;
}

void fn_0605a7e7(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0605a7e7 MOV EBX,ECX */
    c->eip = 0x605a7e7u; recomp_jump(c, 0x605a7e9u); return;
}

void fn_0605a7e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605a7e9 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605a7e9u; recomp_jump(c, 0x605a7efu); return;
}

void fn_0605a7ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605a7ef MOV EAX,dword ptr [ECX] */
    c->eip = 0x605a7efu; recomp_jump(c, 0x605a7f1u); return;
}

void fn_0605a7f1(X86 *RECOMP_CTX c) {
    {   /* 0605a7f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a7f1u; recomp_jump(c, 0x605a7f2u); return;
}

void fn_0605a7f2(X86 *RECOMP_CTX c) {
    {   /* 0605a7f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a7f2u; recomp_jump(c, 0x605a7f3u); return;
}

void fn_0605a7f3(X86 *RECOMP_CTX c) {
    {   /* 0605a7f3 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a7f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a7f3u; recomp_jump(c, 0x605a7f6u); return;
}

void fn_0605a7f6(X86 *RECOMP_CTX c) {
    {   /* 0605a7f6 PUSH 0x60f8838 */
        uint32_t v_ = 0x60f8838u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a7f6u; recomp_jump(c, 0x605a7fbu); return;
}

void fn_0605a7fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605a7fb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605a7fbu; recomp_jump(c, 0x605a7feu); return;
}

void fn_0605a7fe(X86 *RECOMP_CTX c) {
    {   /* 0605a7fe CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x605a804u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a7feu; recomp_jump(c, 0x605a804u); return;
}

void fn_0605a804(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605a804 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605a804u; recomp_jump(c, 0x605a807u); return;
}

void fn_0605a807(X86 *RECOMP_CTX c) {
    {   /* 0605a807 CALL 0x605a680 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a80cu);
        recomp_call(c, 0x605a680u);
    }
    c->eip = 0x605a807u; recomp_jump(c, 0x605a80cu); return;
}

void fn_0605a80c(X86 *RECOMP_CTX c) {
    {   /* 0605a80c PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a80cu; recomp_jump(c, 0x605a80eu); return;
}

void fn_0605a80e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0605a80e MOV EDI,EAX */
    c->eip = 0x605a80eu; recomp_jump(c, 0x605a810u); return;
}

void fn_0605a810(X86 *RECOMP_CTX c) {
    {   /* 0605a810 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a815u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x605a810u; recomp_jump(c, 0x605a815u); return;
}

void fn_0605a815(X86 *RECOMP_CTX c) {
    {   /* 0605a815 ADD ESP,0x4 */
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
    c->eip = 0x605a815u; recomp_jump(c, 0x605a818u); return;
}

void fn_0605a818(X86 *RECOMP_CTX c) {
    {   /* 0605a818 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a818u; recomp_jump(c, 0x605a81au); return;
}

void fn_0605a81a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a81au; recomp_jump(c, 0x605a872u); return; }  /* 0605a81a JE 0x605a872 */
    c->eip = 0x605a81au; recomp_jump(c, 0x605a81cu); return;
}

void fn_0605a81c(X86 *RECOMP_CTX c) {
    {   /* 0605a81c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a81cu; recomp_jump(c, 0x605a81eu); return;
}

void fn_0605a81e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a81eu; recomp_jump(c, 0x605a82du); return; }  /* 0605a81e JE 0x605a82d */
    c->eip = 0x605a81eu; recomp_jump(c, 0x605a820u); return;
}

void fn_0605a820(X86 *RECOMP_CTX c) {
    {   /* 0605a820 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a820u; recomp_jump(c, 0x605a822u); return;
}

void fn_0605a822(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605a822 MOV ECX,EAX */
    c->eip = 0x605a822u; recomp_jump(c, 0x605a824u); return;
}

void fn_0605a824(X86 *RECOMP_CTX c) {
    {   /* 0605a824 CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a829u);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x605a824u; recomp_jump(c, 0x605a829u); return;
}

void fn_0605a829(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605a829 MOV ESI,EAX */
    c->eip = 0x605a829u; recomp_jump(c, 0x605a82bu); return;
}

void fn_0605a82b(X86 *RECOMP_CTX c) {
    c->eip = 0x605a82bu; recomp_jump(c, 0x605a82fu); return;  /* 0605a82b JMP 0x605a82f */
}

void fn_0605a82d(X86 *RECOMP_CTX c) {
    {   /* 0605a82d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a82du; recomp_jump(c, 0x605a82fu); return;
}

void fn_0605a82f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605a82f MOV EDX,dword ptr [ESI] */
    c->eip = 0x605a82fu; recomp_jump(c, 0x605a831u); return;
}

void fn_0605a831(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a831 MOV ECX,ESI */
    c->eip = 0x605a831u; recomp_jump(c, 0x605a833u); return;
}

void fn_0605a833(X86 *RECOMP_CTX c) {
    {   /* 0605a833 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a836u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a833u; recomp_jump(c, 0x605a836u); return;
}

void fn_0605a836(X86 *RECOMP_CTX c) {
    {   /* 0605a836 ADD EDI,0x54 */
        uint32_t a_ = c->r[7], b_ = 0x54u;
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
    c->eip = 0x605a836u; recomp_jump(c, 0x605a839u); return;
}

void fn_0605a839(X86 *RECOMP_CTX c) {
    {   /* 0605a839 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a839u; recomp_jump(c, 0x605a83au); return;
}

void fn_0605a83a(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffffc8u);  /* 0605a83a LEA EDI,dword ptr [EBP + -0x38] */
    c->eip = 0x605a83au; recomp_jump(c, 0x605a83du); return;
}

void fn_0605a83d(X86 *RECOMP_CTX c) {
    {   /* 0605a83d CALL 0x60598e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a842u);
        recomp_call(c, 0x60598e0u);
    }
    c->eip = 0x605a83du; recomp_jump(c, 0x605a842u); return;
}

void fn_0605a842(X86 *RECOMP_CTX c) {
    {   /* 0605a842 CMP dword ptr [EAX + 0x18],0x8 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x605a842u; recomp_jump(c, 0x605a846u); return;
}

void fn_0605a846(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x605a846u; recomp_jump(c, 0x605a84du); return; }  /* 0605a846 JB 0x605a84d */
    c->eip = 0x605a846u; recomp_jump(c, 0x605a848u); return;
}

void fn_0605a848(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0605a848 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x605a848u; recomp_jump(c, 0x605a84bu); return;
}

void fn_0605a84b(X86 *RECOMP_CTX c) {
    c->eip = 0x605a84bu; recomp_jump(c, 0x605a850u); return;  /* 0605a84b JMP 0x605a850 */
}

void fn_0605a84d(X86 *RECOMP_CTX c) {
    {   /* 0605a84d ADD EAX,0x4 */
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
    c->eip = 0x605a84du; recomp_jump(c, 0x605a850u); return;
}

void fn_0605a850(X86 *RECOMP_CTX c) {
    {   /* 0605a850 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a850u; recomp_jump(c, 0x605a851u); return;
}

void fn_0605a851(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0605a851 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x605a851u; recomp_jump(c, 0x605a854u); return;
}

void fn_0605a854(X86 *RECOMP_CTX c) {
    {   /* 0605a854 CALL dword ptr [0x60d7160] */
        uint32_t t_ = rd32(0x60d7160u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a85au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a854u; recomp_jump(c, 0x605a85au); return;
}

void fn_0605a85a(X86 *RECOMP_CTX c) {
    {   /* 0605a85a PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a85au; recomp_jump(c, 0x605a85fu); return;
}

void fn_0605a85f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0605a85f LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x605a85fu; recomp_jump(c, 0x605a862u); return;
}

void fn_0605a862(X86 *RECOMP_CTX c) {
    {   /* 0605a862 CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a867u);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x605a862u; recomp_jump(c, 0x605a867u); return;
}

void fn_0605a867(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0605a867 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x605a867u; recomp_jump(c, 0x605a86au); return;
}

void fn_0605a86a(X86 *RECOMP_CTX c) {
    {   /* 0605a86a CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a870u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a86au; recomp_jump(c, 0x605a870u); return;
}

void fn_0605a870(X86 *RECOMP_CTX c) {
    c->eip = 0x605a870u; recomp_jump(c, 0x605a88cu); return;  /* 0605a870 JMP 0x605a88c */
}

void fn_0605a872(X86 *RECOMP_CTX c) {
    {   /* 0605a872 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a872u; recomp_jump(c, 0x605a874u); return;
}

void fn_0605a874(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a874u; recomp_jump(c, 0x605a883u); return; }  /* 0605a874 JE 0x605a883 */
    c->eip = 0x605a874u; recomp_jump(c, 0x605a876u); return;
}

void fn_0605a876(X86 *RECOMP_CTX c) {
    {   /* 0605a876 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a876u; recomp_jump(c, 0x605a878u); return;
}

void fn_0605a878(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605a878 MOV ECX,EAX */
    c->eip = 0x605a878u; recomp_jump(c, 0x605a87au); return;
}

void fn_0605a87a(X86 *RECOMP_CTX c) {
    {   /* 0605a87a CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a87fu);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x605a87au; recomp_jump(c, 0x605a87fu); return;
}

void fn_0605a87f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605a87f MOV ESI,EAX */
    c->eip = 0x605a87fu; recomp_jump(c, 0x605a881u); return;
}

void fn_0605a881(X86 *RECOMP_CTX c) {
    c->eip = 0x605a881u; recomp_jump(c, 0x605a885u); return;  /* 0605a881 JMP 0x605a885 */
}

void fn_0605a883(X86 *RECOMP_CTX c) {
    {   /* 0605a883 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a883u; recomp_jump(c, 0x605a885u); return;
}

void fn_0605a885(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605a885 MOV EDX,dword ptr [ESI] */
    c->eip = 0x605a885u; recomp_jump(c, 0x605a887u); return;
}

void fn_0605a887(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a887 MOV ECX,ESI */
    c->eip = 0x605a887u; recomp_jump(c, 0x605a889u); return;
}

void fn_0605a889(X86 *RECOMP_CTX c) {
    {   /* 0605a889 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a88cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a889u; recomp_jump(c, 0x605a88cu); return;
}

void fn_0605a88c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605a88c LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605a88cu; recomp_jump(c, 0x605a88fu); return;
}

void fn_0605a88f(X86 *RECOMP_CTX c) {
    {   /* 0605a88f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a88fu; recomp_jump(c, 0x605a890u); return;
}

void fn_0605a890(X86 *RECOMP_CTX c) {
    {   /* 0605a890 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a895u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x605a890u; recomp_jump(c, 0x605a895u); return;
}

void fn_0605a895(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0605a895 LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605a895u; recomp_jump(c, 0x605a898u); return;
}

void fn_0605a898(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605a898 MOV ECX,EBX */
    c->eip = 0x605a898u; recomp_jump(c, 0x605a89au); return;
}

void fn_0605a89a(X86 *RECOMP_CTX c) {
    {   /* 0605a89a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a89au; recomp_jump(c, 0x605a89bu); return;
}

void fn_0605a89b(X86 *RECOMP_CTX c) {
    {   /* 0605a89b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a8a0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605a89bu; recomp_jump(c, 0x605a8a0u); return;
}

void fn_0605a8a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605a8a0 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605a8a0u; recomp_jump(c, 0x605a8a3u); return;
}

void fn_0605a8a3(X86 *RECOMP_CTX c) {
    {   /* 0605a8a3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a8a8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605a8a3u; recomp_jump(c, 0x605a8a8u); return;
}

void fn_0605a8a8(X86 *RECOMP_CTX c) {
    {   /* 0605a8a8 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x605a8a8u; recomp_jump(c, 0x605a8acu); return;
}

void fn_0605a8ac(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a8acu; recomp_jump(c, 0x605a8bau); return; }  /* 0605a8ac JNE 0x605a8ba */
    c->eip = 0x605a8acu; recomp_jump(c, 0x605a8aeu); return;
}

void fn_0605a8ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0605a8ae MOV ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x605a8aeu; recomp_jump(c, 0x605a8b1u); return;
}

void fn_0605a8b1(X86 *RECOMP_CTX c) {
    {   /* 0605a8b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a8b1u; recomp_jump(c, 0x605a8b2u); return;
}

void fn_0605a8b2(X86 *RECOMP_CTX c) {
    {   /* 0605a8b2 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a8b7u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605a8b2u; recomp_jump(c, 0x605a8b7u); return;
}

void fn_0605a8b7(X86 *RECOMP_CTX c) {
    {   /* 0605a8b7 ADD ESP,0x4 */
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
    c->eip = 0x605a8b7u; recomp_jump(c, 0x605a8bau); return;
}

void fn_0605a8ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605a8ba LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605a8bau; recomp_jump(c, 0x605a8bdu); return;
}

void fn_0605a8bd(X86 *RECOMP_CTX c) {
    {   /* 0605a8bd CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a8c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a8bdu; recomp_jump(c, 0x605a8c3u); return;
}

void fn_0605a8c3(X86 *RECOMP_CTX c) {
    {   /* 0605a8c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605a8c3u; recomp_jump(c, 0x605a8c4u); return;
}

void fn_0605a8c4(X86 *RECOMP_CTX c) {
    {   /* 0605a8c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605a8c4u; recomp_jump(c, 0x605a8c5u); return;
}

void fn_0605a8c5(X86 *RECOMP_CTX c) {
    {   /* 0605a8c5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605a8c5u; recomp_jump(c, 0x605a8c6u); return;
}

void fn_0605a8c6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a8c6 MOV ESP,EBP */
    c->eip = 0x605a8c6u; recomp_jump(c, 0x605a8c8u); return;
}

void fn_0605a8c8(X86 *RECOMP_CTX c) {
    {   /* 0605a8c8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a8c8u; recomp_jump(c, 0x605a8c9u); return;
}

void fn_0605a8c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605a8c9 RET 0xc */
}

void fn_0605a8d0(X86 *RECOMP_CTX c) {
    {   /* 0605a8d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a8d0u; recomp_jump(c, 0x605a8d1u); return;
}

void fn_0605a8d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605a8d1 MOV EBP,ESP */
    c->eip = 0x605a8d1u; recomp_jump(c, 0x605a8d3u); return;
}

void fn_0605a8d3(X86 *RECOMP_CTX c) {
    {   /* 0605a8d3 SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a8d3u; recomp_jump(c, 0x605a8d6u); return;
}

void fn_0605a8d6(X86 *RECOMP_CTX c) {
    {   /* 0605a8d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a8d6u; recomp_jump(c, 0x605a8d7u); return;
}

void fn_0605a8d7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 0605a8d7 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x605a8d7u; recomp_jump(c, 0x605a8dau); return;
}

void fn_0605a8da(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605a8da MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605a8dau; recomp_jump(c, 0x605a8e0u); return;
}

void fn_0605a8e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605a8e0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605a8e0u; recomp_jump(c, 0x605a8e2u); return;
}

void fn_0605a8e2(X86 *RECOMP_CTX c) {
    {   /* 0605a8e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a8e2u; recomp_jump(c, 0x605a8e3u); return;
}

void fn_0605a8e3(X86 *RECOMP_CTX c) {
    {   /* 0605a8e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a8e3u; recomp_jump(c, 0x605a8e4u); return;
}

void fn_0605a8e4(X86 *RECOMP_CTX c) {
    {   /* 0605a8e4 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a8e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a8e4u; recomp_jump(c, 0x605a8e7u); return;
}

void fn_0605a8e7(X86 *RECOMP_CTX c) {
    {   /* 0605a8e7 PUSH 0x60d79d0 */
        uint32_t v_ = 0x60d79d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a8e7u; recomp_jump(c, 0x605a8ecu); return;
}

void fn_0605a8ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0605a8ec LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x605a8ecu; recomp_jump(c, 0x605a8efu); return;
}

void fn_0605a8ef(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0605a8ef MOV EDI,EAX */
    c->eip = 0x605a8efu; recomp_jump(c, 0x605a8f1u); return;
}

void fn_0605a8f1(X86 *RECOMP_CTX c) {
    {   /* 0605a8f1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a8f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a8f1u; recomp_jump(c, 0x605a8f7u); return;
}

void fn_0605a8f7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0605a8f7 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x605a8f7u; recomp_jump(c, 0x605a8fdu); return;
}

void fn_0605a8fd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0605a8fd MOV EDX,dword ptr [ECX] */
    c->eip = 0x605a8fdu; recomp_jump(c, 0x605a8ffu); return;
}

void fn_0605a8ff(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0605a8ff LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x605a8ffu; recomp_jump(c, 0x605a902u); return;
}

void fn_0605a902(X86 *RECOMP_CTX c) {
    {   /* 0605a902 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a902u; recomp_jump(c, 0x605a903u); return;
}

void fn_0605a903(X86 *RECOMP_CTX c) {
    {   /* 0605a903 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a906u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a903u; recomp_jump(c, 0x605a906u); return;
}

void fn_0605a906(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0605a906 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x605a906u; recomp_jump(c, 0x605a909u); return;
}

void fn_0605a909(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605a909 MOV ESI,EAX */
    c->eip = 0x605a909u; recomp_jump(c, 0x605a90bu); return;
}

void fn_0605a90b(X86 *RECOMP_CTX c) {
    {   /* 0605a90b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a911u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a90bu; recomp_jump(c, 0x605a911u); return;
}

void fn_0605a911(X86 *RECOMP_CTX c) {
    {   /* 0605a911 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a911u; recomp_jump(c, 0x605a913u); return;
}

void fn_0605a913(X86 *RECOMP_CTX c) {
    {   /* 0605a913 CMP ESI,EBX */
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
    c->eip = 0x605a913u; recomp_jump(c, 0x605a915u); return;
}

void fn_0605a915(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0605a915 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x605a915u; recomp_jump(c, 0x605a918u); return;
}

void fn_0605a918(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a918u; recomp_jump(c, 0x605a925u); return; }  /* 0605a918 JE 0x605a925 */
    c->eip = 0x605a918u; recomp_jump(c, 0x605a91au); return;
}

void fn_0605a91a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605a91a MOV EDX,dword ptr [ESI] */
    c->eip = 0x605a91au; recomp_jump(c, 0x605a91cu); return;
}

void fn_0605a91c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0605a91c LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x605a91cu; recomp_jump(c, 0x605a91fu); return;
}

void fn_0605a91f(X86 *RECOMP_CTX c) {
    {   /* 0605a91f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a91fu; recomp_jump(c, 0x605a920u); return;
}

void fn_0605a920(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605a920 MOV ECX,ESI */
    c->eip = 0x605a920u; recomp_jump(c, 0x605a922u); return;
}

void fn_0605a922(X86 *RECOMP_CTX c) {
    {   /* 0605a922 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a925u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a922u; recomp_jump(c, 0x605a925u); return;
}

void fn_0605a925(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0605a925 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x605a925u; recomp_jump(c, 0x605a928u); return;
}

void fn_0605a928(X86 *RECOMP_CTX c) {
    {   /* 0605a928 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a928u; recomp_jump(c, 0x605a929u); return;
}

void fn_0605a929(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 0605a929 MOV dword ptr [EBP + -0x34],EBX */
    c->eip = 0x605a929u; recomp_jump(c, 0x605a92cu); return;
}

void fn_0605a92c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 0605a92c MOV dword ptr [EBP + -0x30],EBX */
    c->eip = 0x605a92cu; recomp_jump(c, 0x605a92fu); return;
}

void fn_0605a92f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0605a92f MOV dword ptr [EBP + -0x2c],EBX */
    c->eip = 0x605a92fu; recomp_jump(c, 0x605a932u); return;
}

void fn_0605a932(X86 *RECOMP_CTX c) {
    {   /* 0605a932 CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605a938u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a932u; recomp_jump(c, 0x605a938u); return;
}

void fn_0605a938(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0605a938 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x605a938u; recomp_jump(c, 0x605a93bu); return;
}

void fn_0605a93b(X86 *RECOMP_CTX c) {
    {   /* 0605a93b ADD ESP,0x4 */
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
    c->eip = 0x605a93bu; recomp_jump(c, 0x605a93eu); return;
}

void fn_0605a93e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0605a93e LEA EAX,dword ptr [EBP + -0x48] */
    c->eip = 0x605a93eu; recomp_jump(c, 0x605a941u); return;
}

void fn_0605a941(X86 *RECOMP_CTX c) {
    {   /* 0605a941 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a941u; recomp_jump(c, 0x605a942u); return;
}

void fn_0605a942(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[3]));  /* 0605a942 MOV dword ptr [EBP + -0x44],EBX */
    c->eip = 0x605a942u; recomp_jump(c, 0x605a945u); return;
}

void fn_0605a945(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 0605a945 MOV dword ptr [EBP + -0x40],EBX */
    c->eip = 0x605a945u; recomp_jump(c, 0x605a948u); return;
}

void fn_0605a948(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0605a948 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x605a948u; recomp_jump(c, 0x605a94bu); return;
}

void fn_0605a94b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0605a94b MOV EDX,dword ptr [EDI] */
    c->eip = 0x605a94bu; recomp_jump(c, 0x605a94du); return;
}

void fn_0605a94d(X86 *RECOMP_CTX c) {
    {   /* 0605a94d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a94du; recomp_jump(c, 0x605a94eu); return;
}

void fn_0605a94e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605a94e MOV ECX,EDI */
    c->eip = 0x605a94eu; recomp_jump(c, 0x605a950u); return;
}

void fn_0605a950(X86 *RECOMP_CTX c) {
    {   /* 0605a950 CALL dword ptr [EDX + 0x1c4] */
        uint32_t t_ = rd32((c->r[2] + 0x1c4u));
        c->r[4] -= 4; wr32(c->r[4], 0x605a956u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a950u; recomp_jump(c, 0x605a956u); return;
}

void fn_0605a956(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc0u)));  /* 0605a956 FILD dword ptr [EBP + -0x40] */
    c->eip = 0x605a956u; recomp_jump(c, 0x605a959u); return;
}

void fn_0605a959(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0605a959 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x605a959u; recomp_jump(c, 0x605a95cu); return;
}

void fn_0605a95c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0605a95c LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x605a95cu; recomp_jump(c, 0x605a95fu); return;
}

void fn_0605a95f(X86 *RECOMP_CTX c) {
    {   /* 0605a95f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a95fu; recomp_jump(c, 0x605a960u); return;
}

void fn_0605a960(X86 *RECOMP_CTX c) {
    {   /* 0605a960 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605a960u; recomp_jump(c, 0x605a963u); return;
}

void fn_0605a963(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x2u));  /* 0605a963 MOV dword ptr [EBP + -0x28],0x2 */
    c->eip = 0x605a963u; recomp_jump(c, 0x605a96au); return;
}

void fn_0605a96a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 0605a96a MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x605a96au; recomp_jump(c, 0x605a96eu); return;
}

void fn_0605a96e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)((uint8_t)c->r[3]));  /* 0605a96e MOV byte ptr [EBP + -0x1f],BL */
    c->eip = 0x605a96eu; recomp_jump(c, 0x605a971u); return;
}

void fn_0605a971(X86 *RECOMP_CTX c) {
    {   /* 0605a971 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a976u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605a971u; recomp_jump(c, 0x605a976u); return;
}

void fn_0605a976(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0605a976 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x605a976u; recomp_jump(c, 0x605a979u); return;
}

void fn_0605a979(X86 *RECOMP_CTX c) {
    {   /* 0605a979 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a97eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605a979u; recomp_jump(c, 0x605a97eu); return;
}

void fn_0605a97e(X86 *RECOMP_CTX c) {
    {   /* 0605a97e CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x605a97eu; recomp_jump(c, 0x605a982u); return;
}

void fn_0605a982(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605a982u; recomp_jump(c, 0x605a990u); return; }  /* 0605a982 JNE 0x605a990 */
    c->eip = 0x605a982u; recomp_jump(c, 0x605a984u); return;
}

void fn_0605a984(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0605a984 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x605a984u; recomp_jump(c, 0x605a987u); return;
}

void fn_0605a987(X86 *RECOMP_CTX c) {
    {   /* 0605a987 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a987u; recomp_jump(c, 0x605a988u); return;
}

void fn_0605a988(X86 *RECOMP_CTX c) {
    {   /* 0605a988 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a98du);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605a988u; recomp_jump(c, 0x605a98du); return;
}

void fn_0605a98d(X86 *RECOMP_CTX c) {
    {   /* 0605a98d ADD ESP,0x4 */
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
    c->eip = 0x605a98du; recomp_jump(c, 0x605a990u); return;
}

void fn_0605a990(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0605a990 MOV EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x605a990u; recomp_jump(c, 0x605a993u); return;
}

void fn_0605a993(X86 *RECOMP_CTX c) {
    {   /* 0605a993 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605a993u; recomp_jump(c, 0x605a994u); return;
}

void fn_0605a994(X86 *RECOMP_CTX c) {
    {   /* 0605a994 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605a994u; recomp_jump(c, 0x605a995u); return;
}

void fn_0605a995(X86 *RECOMP_CTX c) {
    {   /* 0605a995 CMP EAX,EBX */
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
    c->eip = 0x605a995u; recomp_jump(c, 0x605a997u); return;
}

void fn_0605a997(X86 *RECOMP_CTX c) {
    {   /* 0605a997 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605a997u; recomp_jump(c, 0x605a998u); return;
}

void fn_0605a998(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605a998u; recomp_jump(c, 0x605a9a3u); return; }  /* 0605a998 JE 0x605a9a3 */
    c->eip = 0x605a998u; recomp_jump(c, 0x605a99au); return;
}

void fn_0605a99a(X86 *RECOMP_CTX c) {
    {   /* 0605a99a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a99au; recomp_jump(c, 0x605a99bu); return;
}

void fn_0605a99b(X86 *RECOMP_CTX c) {
    {   /* 0605a99b CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a9a0u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x605a99bu; recomp_jump(c, 0x605a9a0u); return;
}

void fn_0605a9a0(X86 *RECOMP_CTX c) {
    {   /* 0605a9a0 ADD ESP,0x4 */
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
    c->eip = 0x605a9a0u; recomp_jump(c, 0x605a9a3u); return;
}

void fn_0605a9a3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605a9a3 MOV ESP,EBP */
    c->eip = 0x605a9a3u; recomp_jump(c, 0x605a9a5u); return;
}

void fn_0605a9a5(X86 *RECOMP_CTX c) {
    {   /* 0605a9a5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605a9a5u; recomp_jump(c, 0x605a9a6u); return;
}

void fn_0605a9a6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605a9a6 RET 0xc */
}

void fn_0605a9b0(X86 *RECOMP_CTX c) {
    {   /* 0605a9b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a9b0u; recomp_jump(c, 0x605a9b1u); return;
}

void fn_0605a9b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605a9b1 MOV EBP,ESP */
    c->eip = 0x605a9b1u; recomp_jump(c, 0x605a9b3u); return;
}

void fn_0605a9b3(X86 *RECOMP_CTX c) {
    {   /* 0605a9b3 SUB ESP,0x40 */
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
    c->eip = 0x605a9b3u; recomp_jump(c, 0x605a9b6u); return;
}

void fn_0605a9b6(X86 *RECOMP_CTX c) {
    {   /* 0605a9b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a9b6u; recomp_jump(c, 0x605a9b7u); return;
}

void fn_0605a9b7(X86 *RECOMP_CTX c) {
    {   /* 0605a9b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a9b7u; recomp_jump(c, 0x605a9b8u); return;
}

void fn_0605a9b8(X86 *RECOMP_CTX c) {
    {   /* 0605a9b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a9b8u; recomp_jump(c, 0x605a9b9u); return;
}

void fn_0605a9b9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0605a9b9 MOV EDI,ECX */
    c->eip = 0x605a9b9u; recomp_jump(c, 0x605a9bbu); return;
}

void fn_0605a9bb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605a9bb MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605a9bbu; recomp_jump(c, 0x605a9c1u); return;
}

void fn_0605a9c1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605a9c1 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605a9c1u; recomp_jump(c, 0x605a9c3u); return;
}

void fn_0605a9c3(X86 *RECOMP_CTX c) {
    {   /* 0605a9c3 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605a9c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605a9c3u; recomp_jump(c, 0x605a9c6u); return;
}

void fn_0605a9c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605a9c6 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605a9c6u; recomp_jump(c, 0x605a9c9u); return;
}

void fn_0605a9c9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605a9c9 MOV ESI,EAX */
    c->eip = 0x605a9c9u; recomp_jump(c, 0x605a9cbu); return;
}

void fn_0605a9cb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0605a9cb MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x605a9cbu; recomp_jump(c, 0x605a9ceu); return;
}

void fn_0605a9ce(X86 *RECOMP_CTX c) {
    {   /* 0605a9ce XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a9ceu; recomp_jump(c, 0x605a9d0u); return;
}

void fn_0605a9d0(X86 *RECOMP_CTX c) {
    {   /* 0605a9d0 CMP EAX,EBX */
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
    c->eip = 0x605a9d0u; recomp_jump(c, 0x605a9d2u); return;
}

void fn_0605a9d2(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a9d2u; recomp_jump(c, 0x605a9d9u); return; }  /* 0605a9d2 JL 0x605a9d9 */
    c->eip = 0x605a9d2u; recomp_jump(c, 0x605a9d4u); return;
}

void fn_0605a9d4(X86 *RECOMP_CTX c) {
    {   /* 0605a9d4 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x605a9d4u; recomp_jump(c, 0x605a9d7u); return;
}

void fn_0605a9d7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605a9d7u; recomp_jump(c, 0x605a9dau); return; }  /* 0605a9d7 JL 0x605a9da */
    c->eip = 0x605a9d7u; recomp_jump(c, 0x605a9d9u); return;
}

void fn_0605a9d9(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605a9d9 INT3 */
}

void fn_0605a9da(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605a9da SHL EAX,0x5 */
    c->eip = 0x605a9dau; recomp_jump(c, 0x605a9ddu); return;
}

void fn_0605a9dd(X86 *RECOMP_CTX c) {
    {   /* 0605a9dd ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x605a9ddu; recomp_jump(c, 0x605a9dfu); return;
}

void fn_0605a9df(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605a9df MOV ECX,EAX */
    c->eip = 0x605a9dfu; recomp_jump(c, 0x605a9e1u); return;
}

void fn_0605a9e1(X86 *RECOMP_CTX c) {
    {   /* 0605a9e1 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a9e6u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x605a9e1u; recomp_jump(c, 0x605a9e6u); return;
}

void fn_0605a9e6(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0605a9e6 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x605a9e6u; recomp_jump(c, 0x605a9e9u); return;
}

void fn_0605a9e9(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0605a9e9 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x605a9e9u; recomp_jump(c, 0x605a9edu); return;
}

void fn_0605a9ed(X86 *RECOMP_CTX c) {
    {   /* 0605a9ed OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a9edu; recomp_jump(c, 0x605a9f0u); return;
}

void fn_0605a9f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605a9f0 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605a9f0u; recomp_jump(c, 0x605a9f3u); return;
}

void fn_0605a9f3(X86 *RECOMP_CTX c) {
    {   /* 0605a9f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a9f3u; recomp_jump(c, 0x605a9f4u); return;
}

void fn_0605a9f4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 0605a9f4 MOV dword ptr [EBP + -0xc],EBX */
    c->eip = 0x605a9f4u; recomp_jump(c, 0x605a9f7u); return;
}

void fn_0605a9f7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 0605a9f7 MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x605a9f7u; recomp_jump(c, 0x605a9fau); return;
}

void fn_0605a9fa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0605a9fa MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x605a9fau; recomp_jump(c, 0x605a9fdu); return;
}

void fn_0605a9fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0605a9fd MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x605a9fdu; recomp_jump(c, 0x605aa00u); return;
}

void fn_0605aa00(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605aa00 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605aa00u; recomp_jump(c, 0x605aa03u); return;
}

void fn_0605aa03(X86 *RECOMP_CTX c) {
    {   /* 0605aa03 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x605aa03u; recomp_jump(c, 0x605aa06u); return;
}

void fn_0605aa06(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0605aa06 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x605aa06u; recomp_jump(c, 0x605aa09u); return;
}

void fn_0605aa09(X86 *RECOMP_CTX c) {
    {   /* 0605aa09 CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605aa0fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605aa09u; recomp_jump(c, 0x605aa0fu); return;
}

void fn_0605aa0f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605aa0f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605aa0fu; recomp_jump(c, 0x605aa12u); return;
}

void fn_0605aa12(X86 *RECOMP_CTX c) {
    {   /* 0605aa12 ADD ESP,0x4 */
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
    c->eip = 0x605aa12u; recomp_jump(c, 0x605aa15u); return;
}

void fn_0605aa15(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0605aa15 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x605aa15u; recomp_jump(c, 0x605aa18u); return;
}

void fn_0605aa18(X86 *RECOMP_CTX c) {
    {   /* 0605aa18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aa18u; recomp_jump(c, 0x605aa19u); return;
}

void fn_0605aa19(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0605aa19 MOV dword ptr [EBP + -0x1c],EBX */
    c->eip = 0x605aa19u; recomp_jump(c, 0x605aa1cu); return;
}

void fn_0605aa1c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0605aa1c MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x605aa1cu; recomp_jump(c, 0x605aa1fu); return;
}

void fn_0605aa1f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0605aa1f MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x605aa1fu; recomp_jump(c, 0x605aa22u); return;
}

void fn_0605aa22(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605aa22 MOV EDX,dword ptr [ESI] */
    c->eip = 0x605aa22u; recomp_jump(c, 0x605aa24u); return;
}

void fn_0605aa24(X86 *RECOMP_CTX c) {
    {   /* 0605aa24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aa24u; recomp_jump(c, 0x605aa25u); return;
}

void fn_0605aa25(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605aa25 MOV ECX,ESI */
    c->eip = 0x605aa25u; recomp_jump(c, 0x605aa27u); return;
}

void fn_0605aa27(X86 *RECOMP_CTX c) {
    {   /* 0605aa27 CALL dword ptr [EDX + 0x1c4] */
        uint32_t t_ = rd32((c->r[2] + 0x1c4u));
        c->r[4] -= 4; wr32(c->r[4], 0x605aa2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605aa27u; recomp_jump(c, 0x605aa2du); return;
}

void fn_0605aa2d(X86 *RECOMP_CTX c) {
    {   /* 0605aa2d TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605aa2du; recomp_jump(c, 0x605aa2fu); return;
}

void fn_0605aa2f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)((uint8_t)c->r[3]));  /* 0605aa2f MOV byte ptr [EBP + -0x37],BL */
    c->eip = 0x605aa2fu; recomp_jump(c, 0x605aa32u); return;
}

void fn_0605aa32(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0605aa32 MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x605aa32u; recomp_jump(c, 0x605aa36u); return;
}

void fn_0605aa36(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 0605aa36 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x605aa36u; recomp_jump(c, 0x605aa3du); return;
}

void fn_0605aa3d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605aa3du; recomp_jump(c, 0x605aa67u); return; }  /* 0605aa3d JNE 0x605aa67 */
    c->eip = 0x605aa3du; recomp_jump(c, 0x605aa3fu); return;
}

void fn_0605aa3f(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605aa3f FLD double ptr [0x60d79c8] */
    c->eip = 0x605aa3fu; recomp_jump(c, 0x605aa45u); return;
}

void fn_0605aa45(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0605aa45 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x605aa45u; recomp_jump(c, 0x605aa48u); return;
}

void fn_0605aa48(X86 *RECOMP_CTX c) {
    {   /* 0605aa48 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aa48u; recomp_jump(c, 0x605aa49u); return;
}

void fn_0605aa49(X86 *RECOMP_CTX c) {
    {   /* 0605aa49 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605aa49u; recomp_jump(c, 0x605aa4cu); return;
}

void fn_0605aa4c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605aa4c MOV ECX,EDI */
    c->eip = 0x605aa4cu; recomp_jump(c, 0x605aa4eu); return;
}

void fn_0605aa4e(X86 *RECOMP_CTX c) {
    {   /* 0605aa4e CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605aa53u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605aa4eu; recomp_jump(c, 0x605aa53u); return;
}

void fn_0605aa53(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0605aa53 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x605aa53u; recomp_jump(c, 0x605aa56u); return;
}

void fn_0605aa56(X86 *RECOMP_CTX c) {
    {   /* 0605aa56 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605aa5bu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605aa56u; recomp_jump(c, 0x605aa5bu); return;
}

void fn_0605aa5b(X86 *RECOMP_CTX c) {
    {   /* 0605aa5b CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x605aa5bu; recomp_jump(c, 0x605aa5fu); return;
}

void fn_0605aa5f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605aa5fu; recomp_jump(c, 0x605aa95u); return; }  /* 0605aa5f JNE 0x605aa95 */
    c->eip = 0x605aa5fu; recomp_jump(c, 0x605aa61u); return;
}

void fn_0605aa61(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0605aa61 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x605aa61u; recomp_jump(c, 0x605aa64u); return;
}

void fn_0605aa64(X86 *RECOMP_CTX c) {
    {   /* 0605aa64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aa64u; recomp_jump(c, 0x605aa65u); return;
}

void fn_0605aa65(X86 *RECOMP_CTX c) {
    c->eip = 0x605aa65u; recomp_jump(c, 0x605aa8du); return;  /* 0605aa65 JMP 0x605aa8d */
}

void fn_0605aa67(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 0605aa67 FLD double ptr [0x60d7e10] */
    c->eip = 0x605aa67u; recomp_jump(c, 0x605aa6du); return;
}

void fn_0605aa6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0605aa6d LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x605aa6du; recomp_jump(c, 0x605aa70u); return;
}

void fn_0605aa70(X86 *RECOMP_CTX c) {
    {   /* 0605aa70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aa70u; recomp_jump(c, 0x605aa71u); return;
}

void fn_0605aa71(X86 *RECOMP_CTX c) {
    {   /* 0605aa71 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605aa71u; recomp_jump(c, 0x605aa74u); return;
}

void fn_0605aa74(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605aa74 MOV ECX,EDI */
    c->eip = 0x605aa74u; recomp_jump(c, 0x605aa76u); return;
}

void fn_0605aa76(X86 *RECOMP_CTX c) {
    {   /* 0605aa76 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605aa7bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605aa76u; recomp_jump(c, 0x605aa7bu); return;
}

void fn_0605aa7b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0605aa7b LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x605aa7bu; recomp_jump(c, 0x605aa7eu); return;
}

void fn_0605aa7e(X86 *RECOMP_CTX c) {
    {   /* 0605aa7e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605aa83u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605aa7eu; recomp_jump(c, 0x605aa83u); return;
}

void fn_0605aa83(X86 *RECOMP_CTX c) {
    {   /* 0605aa83 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x605aa83u; recomp_jump(c, 0x605aa87u); return;
}

void fn_0605aa87(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605aa87u; recomp_jump(c, 0x605aa95u); return; }  /* 0605aa87 JNE 0x605aa95 */
    c->eip = 0x605aa87u; recomp_jump(c, 0x605aa89u); return;
}

void fn_0605aa89(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0605aa89 MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x605aa89u; recomp_jump(c, 0x605aa8cu); return;
}

void fn_0605aa8c(X86 *RECOMP_CTX c) {
    {   /* 0605aa8c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aa8cu; recomp_jump(c, 0x605aa8du); return;
}

void fn_0605aa8d(X86 *RECOMP_CTX c) {
    {   /* 0605aa8d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605aa92u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605aa8du; recomp_jump(c, 0x605aa92u); return;
}

void fn_0605aa92(X86 *RECOMP_CTX c) {
    {   /* 0605aa92 ADD ESP,0x4 */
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
    c->eip = 0x605aa92u; recomp_jump(c, 0x605aa95u); return;
}

void fn_0605aa95(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0605aa95 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x605aa95u; recomp_jump(c, 0x605aa98u); return;
}

void fn_0605aa98(X86 *RECOMP_CTX c) {
    {   /* 0605aa98 CMP EAX,EBX */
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
    c->eip = 0x605aa98u; recomp_jump(c, 0x605aa9au); return;
}

void fn_0605aa9a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605aa9au; recomp_jump(c, 0x605aaa5u); return; }  /* 0605aa9a JE 0x605aaa5 */
    c->eip = 0x605aa9au; recomp_jump(c, 0x605aa9cu); return;
}

void fn_0605aa9c(X86 *RECOMP_CTX c) {
    {   /* 0605aa9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aa9cu; recomp_jump(c, 0x605aa9du); return;
}

void fn_0605aa9d(X86 *RECOMP_CTX c) {
    {   /* 0605aa9d CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605aaa2u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x605aa9du; recomp_jump(c, 0x605aaa2u); return;
}

void fn_0605aaa2(X86 *RECOMP_CTX c) {
    {   /* 0605aaa2 ADD ESP,0x4 */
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
    c->eip = 0x605aaa2u; recomp_jump(c, 0x605aaa5u); return;
}

void fn_0605aaa5(X86 *RECOMP_CTX c) {
    {   /* 0605aaa5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605aaa5u; recomp_jump(c, 0x605aaa6u); return;
}

void fn_0605aaa6(X86 *RECOMP_CTX c) {
    {   /* 0605aaa6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605aaa6u; recomp_jump(c, 0x605aaa7u); return;
}

void fn_0605aaa7(X86 *RECOMP_CTX c) {
    {   /* 0605aaa7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605aaa7u; recomp_jump(c, 0x605aaa8u); return;
}

void fn_0605aaa8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605aaa8 MOV ESP,EBP */
    c->eip = 0x605aaa8u; recomp_jump(c, 0x605aaaau); return;
}

void fn_0605aaaa(X86 *RECOMP_CTX c) {
    {   /* 0605aaaa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605aaaau; recomp_jump(c, 0x605aaabu); return;
}

void fn_0605aaab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605aaab RET 0xc */
}

void fn_0605aab0(X86 *RECOMP_CTX c) {
    {   /* 0605aab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aab0u; recomp_jump(c, 0x605aab1u); return;
}

void fn_0605aab1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605aab1 MOV EBP,ESP */
    c->eip = 0x605aab1u; recomp_jump(c, 0x605aab3u); return;
}

void fn_0605aab3(X86 *RECOMP_CTX c) {
    {   /* 0605aab3 SUB ESP,0x44 */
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
    c->eip = 0x605aab3u; recomp_jump(c, 0x605aab6u); return;
}

void fn_0605aab6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605aab6 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605aab6u; recomp_jump(c, 0x605aabcu); return;
}

void fn_0605aabc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605aabc MOV EAX,dword ptr [ECX] */
    c->eip = 0x605aabcu; recomp_jump(c, 0x605aabeu); return;
}

void fn_0605aabe(X86 *RECOMP_CTX c) {
    {   /* 0605aabe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aabeu; recomp_jump(c, 0x605aabfu); return;
}

void fn_0605aabf(X86 *RECOMP_CTX c) {
    {   /* 0605aabf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aabfu; recomp_jump(c, 0x605aac0u); return;
}

void fn_0605aac0(X86 *RECOMP_CTX c) {
    {   /* 0605aac0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aac0u; recomp_jump(c, 0x605aac1u); return;
}

void fn_0605aac1(X86 *RECOMP_CTX c) {
    {   /* 0605aac1 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605aac4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605aac1u; recomp_jump(c, 0x605aac4u); return;
}

void fn_0605aac4(X86 *RECOMP_CTX c) {
    {   /* 0605aac4 PUSH 0x60d79d0 */
        uint32_t v_ = 0x60d79d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aac4u; recomp_jump(c, 0x605aac9u); return;
}

void fn_0605aac9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0605aac9 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x605aac9u; recomp_jump(c, 0x605aaccu); return;
}

void fn_0605aacc(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605aacc MOV ESI,EAX */
    c->eip = 0x605aaccu; recomp_jump(c, 0x605aaceu); return;
}

void fn_0605aace(X86 *RECOMP_CTX c) {
    {   /* 0605aace CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x605aad4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605aaceu; recomp_jump(c, 0x605aad4u); return;
}

void fn_0605aad4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0605aad4 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x605aad4u; recomp_jump(c, 0x605aadau); return;
}

void fn_0605aada(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0605aada MOV EDX,dword ptr [ECX] */
    c->eip = 0x605aadau; recomp_jump(c, 0x605aadcu); return;
}

void fn_0605aadc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0605aadc LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x605aadcu; recomp_jump(c, 0x605aadfu); return;
}

void fn_0605aadf(X86 *RECOMP_CTX c) {
    {   /* 0605aadf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aadfu; recomp_jump(c, 0x605aae0u); return;
}

void fn_0605aae0(X86 *RECOMP_CTX c) {
    {   /* 0605aae0 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x605aae3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605aae0u; recomp_jump(c, 0x605aae3u); return;
}

void fn_0605aae3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0605aae3 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x605aae3u; recomp_jump(c, 0x605aae6u); return;
}

void fn_0605aae6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0605aae6 MOV EDI,EAX */
    c->eip = 0x605aae6u; recomp_jump(c, 0x605aae8u); return;
}

void fn_0605aae8(X86 *RECOMP_CTX c) {
    {   /* 0605aae8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605aaeeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605aae8u; recomp_jump(c, 0x605aaeeu); return;
}

void fn_0605aaee(X86 *RECOMP_CTX c) {
    {   /* 0605aaee XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605aaeeu; recomp_jump(c, 0x605aaf0u); return;
}

void fn_0605aaf0(X86 *RECOMP_CTX c) {
    {   /* 0605aaf0 CMP EDI,EBX */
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
    c->eip = 0x605aaf0u; recomp_jump(c, 0x605aaf2u); return;
}

void fn_0605aaf2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0605aaf2 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x605aaf2u; recomp_jump(c, 0x605aaf5u); return;
}

void fn_0605aaf5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605aaf5u; recomp_jump(c, 0x605ab02u); return; }  /* 0605aaf5 JE 0x605ab02 */
    c->eip = 0x605aaf5u; recomp_jump(c, 0x605aaf7u); return;
}

void fn_0605aaf7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0605aaf7 MOV EDX,dword ptr [EDI] */
    c->eip = 0x605aaf7u; recomp_jump(c, 0x605aaf9u); return;
}

void fn_0605aaf9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0605aaf9 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x605aaf9u; recomp_jump(c, 0x605aafcu); return;
}

void fn_0605aafc(X86 *RECOMP_CTX c) {
    {   /* 0605aafc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aafcu; recomp_jump(c, 0x605aafdu); return;
}

void fn_0605aafd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605aafd MOV ECX,EDI */
    c->eip = 0x605aafdu; recomp_jump(c, 0x605aaffu); return;
}

void fn_0605aaff(X86 *RECOMP_CTX c) {
    {   /* 0605aaff CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x605ab02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605aaffu; recomp_jump(c, 0x605ab02u); return;
}

void fn_0605ab02(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0605ab02 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x605ab02u; recomp_jump(c, 0x605ab05u); return;
}

void fn_0605ab05(X86 *RECOMP_CTX c) {
    {   /* 0605ab05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ab05u; recomp_jump(c, 0x605ab06u); return;
}

void fn_0605ab06(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 0605ab06 MOV dword ptr [EBP + -0x30],EBX */
    c->eip = 0x605ab06u; recomp_jump(c, 0x605ab09u); return;
}

void fn_0605ab09(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0605ab09 MOV dword ptr [EBP + -0x2c],EBX */
    c->eip = 0x605ab09u; recomp_jump(c, 0x605ab0cu); return;
}

void fn_0605ab0c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0605ab0c MOV dword ptr [EBP + -0x28],EBX */
    c->eip = 0x605ab0cu; recomp_jump(c, 0x605ab0fu); return;
}

void fn_0605ab0f(X86 *RECOMP_CTX c) {
    {   /* 0605ab0f CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605ab15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ab0fu; recomp_jump(c, 0x605ab15u); return;
}

void fn_0605ab15(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0605ab15 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x605ab15u; recomp_jump(c, 0x605ab18u); return;
}

void fn_0605ab18(X86 *RECOMP_CTX c) {
    {   /* 0605ab18 ADD ESP,0x4 */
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
    c->eip = 0x605ab18u; recomp_jump(c, 0x605ab1bu); return;
}

void fn_0605ab1b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0605ab1b LEA EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x605ab1bu; recomp_jump(c, 0x605ab1eu); return;
}

void fn_0605ab1e(X86 *RECOMP_CTX c) {
    {   /* 0605ab1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ab1eu; recomp_jump(c, 0x605ab1fu); return;
}

void fn_0605ab1f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 0605ab1f MOV dword ptr [EBP + -0x40],EBX */
    c->eip = 0x605ab1fu; recomp_jump(c, 0x605ab22u); return;
}

void fn_0605ab22(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0605ab22 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x605ab22u; recomp_jump(c, 0x605ab25u); return;
}

void fn_0605ab25(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 0605ab25 MOV dword ptr [EBP + -0x38],EBX */
    c->eip = 0x605ab25u; recomp_jump(c, 0x605ab28u); return;
}

void fn_0605ab28(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605ab28 MOV EDX,dword ptr [ESI] */
    c->eip = 0x605ab28u; recomp_jump(c, 0x605ab2au); return;
}

void fn_0605ab2a(X86 *RECOMP_CTX c) {
    {   /* 0605ab2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ab2au; recomp_jump(c, 0x605ab2bu); return;
}

void fn_0605ab2b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605ab2b MOV ECX,ESI */
    c->eip = 0x605ab2bu; recomp_jump(c, 0x605ab2du); return;
}

void fn_0605ab2d(X86 *RECOMP_CTX c) {
    {   /* 0605ab2d CALL dword ptr [EDX + 0x1c4] */
        uint32_t t_ = rd32((c->r[2] + 0x1c4u));
        c->r[4] -= 4; wr32(c->r[4], 0x605ab33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ab2du; recomp_jump(c, 0x605ab33u); return;
}

void fn_0605ab33(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0605ab33 MOV EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x605ab33u; recomp_jump(c, 0x605ab36u); return;
}

void fn_0605ab36(X86 *RECOMP_CTX c) {
    {   /* 0605ab36 CMP EAX,EBX */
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
    c->eip = 0x605ab36u; recomp_jump(c, 0x605ab38u); return;
}

void fn_0605ab38(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605ab38u; recomp_jump(c, 0x605ac29u); return; }  /* 0605ab38 JE 0x605ac29 */
    c->eip = 0x605ab38u; recomp_jump(c, 0x605ab3eu); return;
}

void fn_0605ab3e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0605ab3e MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x605ab3eu; recomp_jump(c, 0x605ab41u); return;
}

void fn_0605ab41(X86 *RECOMP_CTX c) {
    {   /* 0605ab41 SUB EDX,EAX */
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
    c->eip = 0x605ab41u; recomp_jump(c, 0x605ab43u); return;
}

void fn_0605ab43(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x3u);  /* 0605ab43 SAR EDX,0x3 */
    c->eip = 0x605ab43u; recomp_jump(c, 0x605ab46u); return;
}

void fn_0605ab46(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 0605ab46 MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x605ab46u; recomp_jump(c, 0x605ab49u); return;
}

void fn_0605ab49(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605ab49u; recomp_jump(c, 0x605ac29u); return; }  /* 0605ab49 JE 0x605ac29 */
    c->eip = 0x605ab49u; recomp_jump(c, 0x605ab4fu); return;
}

void fn_0605ab4f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0605ab4f MOV EAX,dword ptr [ESI] */
    c->eip = 0x605ab4fu; recomp_jump(c, 0x605ab51u); return;
}

void fn_0605ab51(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605ab51 MOV ECX,ESI */
    c->eip = 0x605ab51u; recomp_jump(c, 0x605ab53u); return;
}

void fn_0605ab53(X86 *RECOMP_CTX c) {
    {   /* 0605ab53 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x605ab56u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ab53u; recomp_jump(c, 0x605ab56u); return;
}

void fn_0605ab56(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0605ab56 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x605ab56u; recomp_jump(c, 0x605ab59u); return;
}

void fn_0605ab59(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0605ab59 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x605ab59u; recomp_jump(c, 0x605ab5cu); return;
}

void fn_0605ab5c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0605ab5c MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x605ab5cu; recomp_jump(c, 0x605ab5fu); return;
}

void fn_0605ab5f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 0605ab5f MOV dword ptr [EBP + -0xc],EBX */
    c->eip = 0x605ab5fu; recomp_jump(c, 0x605ab62u); return;
}

void fn_0605ab62(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0605ab62 MOV EDX,dword ptr [EAX] */
    c->eip = 0x605ab62u; recomp_jump(c, 0x605ab64u); return;
}

void fn_0605ab64(X86 *RECOMP_CTX c) {
    {   /* 0605ab64 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ab64u; recomp_jump(c, 0x605ab65u); return;
}

void fn_0605ab65(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605ab65 MOV ECX,EAX */
    c->eip = 0x605ab65u; recomp_jump(c, 0x605ab67u); return;
}

void fn_0605ab67(X86 *RECOMP_CTX c) {
    {   /* 0605ab67 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605ab6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ab67u; recomp_jump(c, 0x605ab6au); return;
}

void fn_0605ab6a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0605ab6a MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x605ab6au; recomp_jump(c, 0x605ab6du); return;
}

void fn_0605ab6d(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0605ab6d MOV EDI,dword ptr [EBP + -0x10] */
    c->eip = 0x605ab6du; recomp_jump(c, 0x605ab70u); return;
}

void fn_0605ab70(X86 *RECOMP_CTX c) {
    {   /* 0605ab70 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605ab70u; recomp_jump(c, 0x605ab72u); return;
}

void fn_0605ab72(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 0605ab72 MOV ESI,EDX */
    c->eip = 0x605ab72u; recomp_jump(c, 0x605ab74u); return;
}

void fn_0605ab74(X86 *RECOMP_CTX c) {
    {   /* 0605ab74 CMP EDX,EBX */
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
    c->eip = 0x605ab74u; recomp_jump(c, 0x605ab76u); return;
}

void fn_0605ab76(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605ab76u; recomp_jump(c, 0x605ac39u); return; }  /* 0605ab76 JE 0x605ac39 */
    c->eip = 0x605ab76u; recomp_jump(c, 0x605ab7cu); return;
}

void fn_0605ab7c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0605ab7c MOV EAX,EDI */
    c->eip = 0x605ab7cu; recomp_jump(c, 0x605ab7eu); return;
}

void fn_0605ab7e(X86 *RECOMP_CTX c) {
    {   /* 0605ab7e SUB EAX,EDX */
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
    c->eip = 0x605ab7eu; recomp_jump(c, 0x605ab80u); return;
}

void fn_0605ab80(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x6u);  /* 0605ab80 SAR EAX,0x6 */
    c->eip = 0x605ab80u; recomp_jump(c, 0x605ab83u); return;
}

void fn_0605ab83(X86 *RECOMP_CTX c) {
    {   /* 0605ab83 CMP ECX,EAX */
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
    c->eip = 0x605ab83u; recomp_jump(c, 0x605ab85u); return;
}

void fn_0605ab85(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x605ab85u; recomp_jump(c, 0x605abf3u); return; }  /* 0605ab85 JAE 0x605abf3 */
    c->eip = 0x605ab85u; recomp_jump(c, 0x605ab87u); return;
}

void fn_0605ab87(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0605ab87 MOV EAX,dword ptr [ESI] */
    c->eip = 0x605ab87u; recomp_jump(c, 0x605ab89u); return;
}

void fn_0605ab89(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xffffffd0u));  /* 0605ab89 MOV EBX,dword ptr [EBP + -0x30] */
    c->eip = 0x605ab89u; recomp_jump(c, 0x605ab8cu); return;
}

void fn_0605ab8c(X86 *RECOMP_CTX c) {
    {   /* 0605ab8c CMP EAX,dword ptr [EBX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605ab8cu; recomp_jump(c, 0x605ab8eu); return;
}

void fn_0605ab8e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605ab8eu; recomp_jump(c, 0x605ab9au); return; }  /* 0605ab8e JE 0x605ab9a */
    c->eip = 0x605ab8eu; recomp_jump(c, 0x605ab90u); return;
}

void fn_0605ab90(X86 *RECOMP_CTX c) {
    {   /* 0605ab90 ADD ECX,0x1 */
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
    c->eip = 0x605ab90u; recomp_jump(c, 0x605ab93u); return;
}

void fn_0605ab93(X86 *RECOMP_CTX c) {
    {   /* 0605ab93 ADD ESI,0x40 */
        uint32_t a_ = c->r[6], b_ = 0x40u;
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
    c->eip = 0x605ab93u; recomp_jump(c, 0x605ab96u); return;
}

void fn_0605ab96(X86 *RECOMP_CTX c) {
    {   /* 0605ab96 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605ab96u; recomp_jump(c, 0x605ab98u); return;
}

void fn_0605ab98(X86 *RECOMP_CTX c) {
    c->eip = 0x605ab98u; recomp_jump(c, 0x605ab74u); return;  /* 0605ab98 JMP 0x605ab74 */
}

void fn_0605ab9a(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x6u);  /* 0605ab9a SHL ECX,0x6 */
    c->eip = 0x605ab9au; recomp_jump(c, 0x605ab9du); return;
}

void fn_0605ab9d(X86 *RECOMP_CTX c) {
    {   /* 0605ab9d ADD ECX,EDX */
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
    c->eip = 0x605ab9du; recomp_jump(c, 0x605ab9fu); return;
}

void fn_0605ab9f(X86 *RECOMP_CTX c) {
    {   /* 0605ab9f ADD ECX,0x8 */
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
    c->eip = 0x605ab9fu; recomp_jump(c, 0x605aba2u); return;
}

void fn_0605aba2(X86 *RECOMP_CTX c) {
    {   /* 0605aba2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aba2u; recomp_jump(c, 0x605aba3u); return;
}

void fn_0605aba3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8838u;  /* 0605aba3 MOV ECX,0x60f8838 */
    c->eip = 0x605aba3u; recomp_jump(c, 0x605aba8u); return;
}

void fn_0605aba8(X86 *RECOMP_CTX c) {
    {   /* 0605aba8 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605abaeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605aba8u; recomp_jump(c, 0x605abaeu); return;
}

void fn_0605abae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0605abae MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x605abaeu; recomp_jump(c, 0x605abb1u); return;
}

void fn_0605abb1(X86 *RECOMP_CTX c) {
    {   /* 0605abb1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605abb1u; recomp_jump(c, 0x605abb3u); return;
}

void fn_0605abb3(X86 *RECOMP_CTX c) {
    {   /* 0605abb3 CMP EAX,EBX */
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
    c->eip = 0x605abb3u; recomp_jump(c, 0x605abb5u); return;
}

void fn_0605abb5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605abb5u; recomp_jump(c, 0x605abe8u); return; }  /* 0605abb5 JE 0x605abe8 */
    c->eip = 0x605abb5u; recomp_jump(c, 0x605abb7u); return;
}

void fn_0605abb7(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0605abb7 MOV EDI,dword ptr [EBP + -0x10] */
    c->eip = 0x605abb7u; recomp_jump(c, 0x605abbau); return;
}

void fn_0605abba(X86 *RECOMP_CTX c) {
    {   /* 0605abba CMP EAX,EDI */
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
    c->eip = 0x605abbau; recomp_jump(c, 0x605abbcu); return;
}

void fn_0605abbc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605abbcu; recomp_jump(c, 0x605abdfu); return; }  /* 0605abbc JE 0x605abdf */
    c->eip = 0x605abbcu; recomp_jump(c, 0x605abbeu); return;
}

void fn_0605abbe(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[0] + 0x8u);  /* 0605abbe LEA ESI,dword ptr [EAX + 0x8] */
    c->eip = 0x605abbeu; recomp_jump(c, 0x605abc1u); return;
}

void fn_0605abc1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 0605abc1 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x605abc1u; recomp_jump(c, 0x605abc4u); return;
}

void fn_0605abc4(X86 *RECOMP_CTX c) {
    {   /* 0605abc4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605abcau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605abc4u; recomp_jump(c, 0x605abcau); return;
}

void fn_0605abca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605abca MOV ECX,ESI */
    c->eip = 0x605abcau; recomp_jump(c, 0x605abccu); return;
}

void fn_0605abcc(X86 *RECOMP_CTX c) {
    {   /* 0605abcc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605abd2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605abccu; recomp_jump(c, 0x605abd2u); return;
}

void fn_0605abd2(X86 *RECOMP_CTX c) {
    {   /* 0605abd2 ADD ESI,0x40 */
        uint32_t a_ = c->r[6], b_ = 0x40u;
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
    c->eip = 0x605abd2u; recomp_jump(c, 0x605abd5u); return;
}

void fn_0605abd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xfffffff8u);  /* 0605abd5 LEA ECX,dword ptr [ESI + -0x8] */
    c->eip = 0x605abd5u; recomp_jump(c, 0x605abd8u); return;
}

void fn_0605abd8(X86 *RECOMP_CTX c) {
    {   /* 0605abd8 CMP ECX,EDI */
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
    c->eip = 0x605abd8u; recomp_jump(c, 0x605abdau); return;
}

void fn_0605abda(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605abdau; recomp_jump(c, 0x605abc1u); return; }  /* 0605abda JNE 0x605abc1 */
    c->eip = 0x605abdau; recomp_jump(c, 0x605abdcu); return;
}

void fn_0605abdc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0605abdc MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x605abdcu; recomp_jump(c, 0x605abdfu); return;
}

void fn_0605abdf(X86 *RECOMP_CTX c) {
    {   /* 0605abdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605abdfu; recomp_jump(c, 0x605abe0u); return;
}

void fn_0605abe0(X86 *RECOMP_CTX c) {
    {   /* 0605abe0 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605abe5u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x605abe0u; recomp_jump(c, 0x605abe5u); return;
}

void fn_0605abe5(X86 *RECOMP_CTX c) {
    {   /* 0605abe5 ADD ESP,0x4 */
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
    c->eip = 0x605abe5u; recomp_jump(c, 0x605abe8u); return;
}

void fn_0605abe8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0605abe8 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x605abe8u; recomp_jump(c, 0x605abebu); return;
}

void fn_0605abeb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0605abeb MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x605abebu; recomp_jump(c, 0x605abeeu); return;
}

void fn_0605abee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 0605abee MOV dword ptr [EBP + -0xc],EBX */
    c->eip = 0x605abeeu; recomp_jump(c, 0x605abf1u); return;
}

void fn_0605abf1(X86 *RECOMP_CTX c) {
    c->eip = 0x605abf1u; recomp_jump(c, 0x605ac39u); return;  /* 0605abf1 JMP 0x605ac39 */
}

void fn_0605abf3(X86 *RECOMP_CTX c) {
    {   /* 0605abf3 CMP EDX,EDI */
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
    c->eip = 0x605abf3u; recomp_jump(c, 0x605abf5u); return;
}

void fn_0605abf5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605abf5u; recomp_jump(c, 0x605ac1eu); return; }  /* 0605abf5 JE 0x605ac1e */
    c->eip = 0x605abf5u; recomp_jump(c, 0x605abf7u); return;
}

void fn_0605abf7(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[2] + 0x8u);  /* 0605abf7 LEA ESI,dword ptr [EDX + 0x8] */
    c->eip = 0x605abf7u; recomp_jump(c, 0x605abfau); return;
}

void fn_0605abfa(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 0605abfa LEA EBX,dword ptr [EBX] */
    c->eip = 0x605abfau; recomp_jump(c, 0x605ac00u); return;
}

void fn_0605ac00(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 0605ac00 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x605ac00u; recomp_jump(c, 0x605ac03u); return;
}

void fn_0605ac03(X86 *RECOMP_CTX c) {
    {   /* 0605ac03 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605ac09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ac03u; recomp_jump(c, 0x605ac09u); return;
}

void fn_0605ac09(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605ac09 MOV ECX,ESI */
    c->eip = 0x605ac09u; recomp_jump(c, 0x605ac0bu); return;
}

void fn_0605ac0b(X86 *RECOMP_CTX c) {
    {   /* 0605ac0b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605ac11u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ac0bu; recomp_jump(c, 0x605ac11u); return;
}

void fn_0605ac11(X86 *RECOMP_CTX c) {
    {   /* 0605ac11 ADD ESI,0x40 */
        uint32_t a_ = c->r[6], b_ = 0x40u;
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
    c->eip = 0x605ac11u; recomp_jump(c, 0x605ac14u); return;
}

void fn_0605ac14(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0xfffffff8u);  /* 0605ac14 LEA EDX,dword ptr [ESI + -0x8] */
    c->eip = 0x605ac14u; recomp_jump(c, 0x605ac17u); return;
}

void fn_0605ac17(X86 *RECOMP_CTX c) {
    {   /* 0605ac17 CMP EDX,EDI */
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
    c->eip = 0x605ac17u; recomp_jump(c, 0x605ac19u); return;
}

void fn_0605ac19(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605ac19u; recomp_jump(c, 0x605ac00u); return; }  /* 0605ac19 JNE 0x605ac00 */
    c->eip = 0x605ac19u; recomp_jump(c, 0x605ac1bu); return;
}

void fn_0605ac1b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0605ac1b MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x605ac1bu; recomp_jump(c, 0x605ac1eu); return;
}

void fn_0605ac1e(X86 *RECOMP_CTX c) {
    {   /* 0605ac1e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ac1eu; recomp_jump(c, 0x605ac1fu); return;
}

void fn_0605ac1f(X86 *RECOMP_CTX c) {
    {   /* 0605ac1f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ac24u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x605ac1fu; recomp_jump(c, 0x605ac24u); return;
}

void fn_0605ac24(X86 *RECOMP_CTX c) {
    {   /* 0605ac24 ADD ESP,0x4 */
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
    c->eip = 0x605ac24u; recomp_jump(c, 0x605ac27u); return;
}

void fn_0605ac27(X86 *RECOMP_CTX c) {
    c->eip = 0x605ac27u; recomp_jump(c, 0x605ac39u); return;  /* 0605ac27 JMP 0x605ac39 */
}

void fn_0605ac29(X86 *RECOMP_CTX c) {
    {   /* 0605ac29 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ac29u; recomp_jump(c, 0x605ac2eu); return;
}

void fn_0605ac2e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8838u;  /* 0605ac2e MOV ECX,0x60f8838 */
    c->eip = 0x605ac2eu; recomp_jump(c, 0x605ac33u); return;
}

void fn_0605ac33(X86 *RECOMP_CTX c) {
    {   /* 0605ac33 CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605ac39u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ac33u; recomp_jump(c, 0x605ac39u); return;
}

void fn_0605ac39(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0605ac39 MOV EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x605ac39u; recomp_jump(c, 0x605ac3cu); return;
}

void fn_0605ac3c(X86 *RECOMP_CTX c) {
    {   /* 0605ac3c CMP EAX,EBX */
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
    c->eip = 0x605ac3cu; recomp_jump(c, 0x605ac3eu); return;
}

void fn_0605ac3e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605ac3eu; recomp_jump(c, 0x605ac49u); return; }  /* 0605ac3e JE 0x605ac49 */
    c->eip = 0x605ac3eu; recomp_jump(c, 0x605ac40u); return;
}

void fn_0605ac40(X86 *RECOMP_CTX c) {
    {   /* 0605ac40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ac40u; recomp_jump(c, 0x605ac41u); return;
}

void fn_0605ac41(X86 *RECOMP_CTX c) {
    {   /* 0605ac41 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ac46u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x605ac41u; recomp_jump(c, 0x605ac46u); return;
}

void fn_0605ac46(X86 *RECOMP_CTX c) {
    {   /* 0605ac46 ADD ESP,0x4 */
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
    c->eip = 0x605ac46u; recomp_jump(c, 0x605ac49u); return;
}

void fn_0605ac49(X86 *RECOMP_CTX c) {
    {   /* 0605ac49 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605ac49u; recomp_jump(c, 0x605ac4au); return;
}

void fn_0605ac4a(X86 *RECOMP_CTX c) {
    {   /* 0605ac4a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605ac4au; recomp_jump(c, 0x605ac4bu); return;
}

void fn_0605ac4b(X86 *RECOMP_CTX c) {
    {   /* 0605ac4b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605ac4bu; recomp_jump(c, 0x605ac4cu); return;
}

void fn_0605ac4c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605ac4c MOV ESP,EBP */
    c->eip = 0x605ac4cu; recomp_jump(c, 0x605ac4eu); return;
}

void fn_0605ac4e(X86 *RECOMP_CTX c) {
    {   /* 0605ac4e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605ac4eu; recomp_jump(c, 0x605ac4fu); return;
}

void fn_0605ac4f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605ac4f RET 0xc */
}

void fn_0605ac60(X86 *RECOMP_CTX c) {
    {   /* 0605ac60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ac60u; recomp_jump(c, 0x605ac61u); return;
}

void fn_0605ac61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605ac61 MOV EBP,ESP */
    c->eip = 0x605ac61u; recomp_jump(c, 0x605ac63u); return;
}

void fn_0605ac63(X86 *RECOMP_CTX c) {
    {   /* 0605ac63 SUB ESP,0xec4 */
        uint32_t a_ = c->r[4], b_ = 0xec4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605ac63u; recomp_jump(c, 0x605ac69u); return;
}

void fn_0605ac69(X86 *RECOMP_CTX c) {
    {   /* 0605ac69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ac69u; recomp_jump(c, 0x605ac6au); return;
}

void fn_0605ac6a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0605ac6a MOV EBX,ECX */
    c->eip = 0x605ac6au; recomp_jump(c, 0x605ac6cu); return;
}

void fn_0605ac6c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605ac6c MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605ac6cu; recomp_jump(c, 0x605ac72u); return;
}

void fn_0605ac72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605ac72 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605ac72u; recomp_jump(c, 0x605ac74u); return;
}

void fn_0605ac74(X86 *RECOMP_CTX c) {
    {   /* 0605ac74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ac74u; recomp_jump(c, 0x605ac75u); return;
}

void fn_0605ac75(X86 *RECOMP_CTX c) {
    {   /* 0605ac75 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ac75u; recomp_jump(c, 0x605ac76u); return;
}

void fn_0605ac76(X86 *RECOMP_CTX c) {
    {   /* 0605ac76 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605ac79u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ac76u; recomp_jump(c, 0x605ac79u); return;
}

void fn_0605ac79(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff13cu);  /* 0605ac79 LEA ECX,dword ptr [EBP + -0xec4] */
    c->eip = 0x605ac79u; recomp_jump(c, 0x605ac7fu); return;
}

void fn_0605ac7f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605ac7f MOV ESI,EAX */
    c->eip = 0x605ac7fu; recomp_jump(c, 0x605ac81u); return;
}

void fn_0605ac81(X86 *RECOMP_CTX c) {
    {   /* 0605ac81 CALL 0x6020a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ac86u);
        recomp_call(c, 0x6020a80u);
    }
    c->eip = 0x605ac81u; recomp_jump(c, 0x605ac86u); return;
}

void fn_0605ac86(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0605ac86 MOV EDI,dword ptr [ESI] */
    c->eip = 0x605ac86u; recomp_jump(c, 0x605ac88u); return;
}

void fn_0605ac88(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff13cu);  /* 0605ac88 LEA ECX,dword ptr [EBP + -0xec4] */
    c->eip = 0x605ac88u; recomp_jump(c, 0x605ac8eu); return;
}

void fn_0605ac8e(X86 *RECOMP_CTX c) {
    {   /* 0605ac8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ac8eu; recomp_jump(c, 0x605ac8fu); return;
}

void fn_0605ac8f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605ac8f MOV ECX,ESI */
    c->eip = 0x605ac8fu; recomp_jump(c, 0x605ac91u); return;
}

void fn_0605ac91(X86 *RECOMP_CTX c) {
    {   /* 0605ac91 CALL dword ptr [EDI + 0x21c] */
        uint32_t t_ = rd32((c->r[7] + 0x21cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605ac97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ac91u; recomp_jump(c, 0x605ac97u); return;
}

void fn_0605ac97(X86 *RECOMP_CTX c) {
    {   /* 0605ac97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ac97u; recomp_jump(c, 0x605ac98u); return;
}

void fn_0605ac98(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605ac98 MOV ECX,ESI */
    c->eip = 0x605ac98u; recomp_jump(c, 0x605ac9au); return;
}

void fn_0605ac9a(X86 *RECOMP_CTX c) {
    {   /* 0605ac9a CALL dword ptr [EDI + 0x1b0] */
        uint32_t t_ = rd32((c->r[7] + 0x1b0u));
        c->r[4] -= 4; wr32(c->r[4], 0x605aca0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ac9au; recomp_jump(c, 0x605aca0u); return;
}

void fn_0605aca0(X86 *RECOMP_CTX c) {
    {   /* 0605aca0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605aca0u; recomp_jump(c, 0x605aca2u); return;
}

void fn_0605aca2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605aca2u; recomp_jump(c, 0x605acfeu); return; }  /* 0605aca2 JNE 0x605acfe */
    c->eip = 0x605aca2u; recomp_jump(c, 0x605aca4u); return;
}

void fn_0605aca4(X86 *RECOMP_CTX c) {
    {   /* 0605aca4 PUSH 0x60d9720 */
        uint32_t v_ = 0x60d9720u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aca4u; recomp_jump(c, 0x605aca9u); return;
}

void fn_0605aca9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0605aca9 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x605aca9u; recomp_jump(c, 0x605acacu); return;
}

void fn_0605acac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0605acac MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x605acacu; recomp_jump(c, 0x605acb3u); return;
}

void fn_0605acb3(X86 *RECOMP_CTX c) {
    {   /* 0605acb3 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x605acb8u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x605acb3u; recomp_jump(c, 0x605acb8u); return;
}

void fn_0605acb8(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605acb8 FLD double ptr [0x60d79c8] */
    c->eip = 0x605acb8u; recomp_jump(c, 0x605acbeu); return;
}

void fn_0605acbe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0605acbe LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x605acbeu; recomp_jump(c, 0x605acc1u); return;
}

void fn_0605acc1(X86 *RECOMP_CTX c) {
    {   /* 0605acc1 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605acc1u; recomp_jump(c, 0x605acc4u); return;
}

void fn_0605acc4(X86 *RECOMP_CTX c) {
    {   /* 0605acc4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605acc4u; recomp_jump(c, 0x605acc5u); return;
}

void fn_0605acc5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605acc5 MOV ECX,EBX */
    c->eip = 0x605acc5u; recomp_jump(c, 0x605acc7u); return;
}

void fn_0605acc7(X86 *RECOMP_CTX c) {
    {   /* 0605acc7 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605acccu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605acc7u; recomp_jump(c, 0x605acccu); return;
}

void fn_0605accc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605accc LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605acccu; recomp_jump(c, 0x605accfu); return;
}

void fn_0605accf(X86 *RECOMP_CTX c) {
    {   /* 0605accf CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605acd4u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605accfu; recomp_jump(c, 0x605acd4u); return;
}

void fn_0605acd4(X86 *RECOMP_CTX c) {
    {   /* 0605acd4 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605acd4u; recomp_jump(c, 0x605acd8u); return;
}

void fn_0605acd8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605acd8u; recomp_jump(c, 0x605ad99u); return; }  /* 0605acd8 JNE 0x605ad99 */
    c->eip = 0x605acd8u; recomp_jump(c, 0x605acdeu); return;
}

void fn_0605acde(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0605acde MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x605acdeu; recomp_jump(c, 0x605ace1u); return;
}

void fn_0605ace1(X86 *RECOMP_CTX c) {
    {   /* 0605ace1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ace1u; recomp_jump(c, 0x605ace2u); return;
}

void fn_0605ace2(X86 *RECOMP_CTX c) {
    {   /* 0605ace2 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ace7u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605ace2u; recomp_jump(c, 0x605ace7u); return;
}

void fn_0605ace7(X86 *RECOMP_CTX c) {
    {   /* 0605ace7 ADD ESP,0x4 */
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
    c->eip = 0x605ace7u; recomp_jump(c, 0x605aceau); return;
}

void fn_0605acea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff13cu);  /* 0605acea LEA ECX,dword ptr [EBP + -0xec4] */
    c->eip = 0x605aceau; recomp_jump(c, 0x605acf0u); return;
}

void fn_0605acf0(X86 *RECOMP_CTX c) {
    {   /* 0605acf0 CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605acf5u);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x605acf0u; recomp_jump(c, 0x605acf5u); return;
}

void fn_0605acf5(X86 *RECOMP_CTX c) {
    {   /* 0605acf5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605acf5u; recomp_jump(c, 0x605acf6u); return;
}

void fn_0605acf6(X86 *RECOMP_CTX c) {
    {   /* 0605acf6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605acf6u; recomp_jump(c, 0x605acf7u); return;
}

void fn_0605acf7(X86 *RECOMP_CTX c) {
    {   /* 0605acf7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605acf7u; recomp_jump(c, 0x605acf8u); return;
}

void fn_0605acf8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605acf8 MOV ESP,EBP */
    c->eip = 0x605acf8u; recomp_jump(c, 0x605acfau); return;
}

void fn_0605acfa(X86 *RECOMP_CTX c) {
    {   /* 0605acfa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605acfau; recomp_jump(c, 0x605acfbu); return;
}

void fn_0605acfb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605acfb RET 0xc */
}

void fn_0605acfe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff328u);  /* 0605acfe LEA ECX,dword ptr [EBP + -0xcd8] */
    c->eip = 0x605acfeu; recomp_jump(c, 0x605ad04u); return;
}

void fn_0605ad04(X86 *RECOMP_CTX c) {
    {   /* 0605ad04 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ad04u; recomp_jump(c, 0x605ad05u); return;
}

void fn_0605ad05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605ad05 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605ad05u; recomp_jump(c, 0x605ad08u); return;
}

void fn_0605ad08(X86 *RECOMP_CTX c) {
    {   /* 0605ad08 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x605ad0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ad08u; recomp_jump(c, 0x605ad0eu); return;
}

void fn_0605ad0e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60d7168u);  /* 0605ad0e MOV ESI,dword ptr [0x60d7168] */
    c->eip = 0x605ad0eu; recomp_jump(c, 0x605ad14u); return;
}

void fn_0605ad14(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 0605ad14 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605ad14u; recomp_jump(c, 0x605ad17u); return;
}

void fn_0605ad17(X86 *RECOMP_CTX c) {
    {   /* 0605ad17 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ad17u; recomp_jump(c, 0x605ad1cu); return;
}

void fn_0605ad1c(X86 *RECOMP_CTX c) {
    {   /* 0605ad1c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ad1cu; recomp_jump(c, 0x605ad1du); return;
}

void fn_0605ad1d(X86 *RECOMP_CTX c) {
    {   /* 0605ad1d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x605ad1fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ad1du; recomp_jump(c, 0x605ad1fu); return;
}

void fn_0605ad1f(X86 *RECOMP_CTX c) {
    {   /* 0605ad1f ADD ESP,0x8 */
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
    c->eip = 0x605ad1fu; recomp_jump(c, 0x605ad22u); return;
}

void fn_0605ad22(X86 *RECOMP_CTX c) {
    {   /* 0605ad22 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605ad22u; recomp_jump(c, 0x605ad24u); return;
}

void fn_0605ad24(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605ad24u; recomp_jump(c, 0x605ad38u); return; }  /* 0605ad24 JNE 0x605ad38 */
    c->eip = 0x605ad24u; recomp_jump(c, 0x605ad26u); return;
}

void fn_0605ad26(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0605ad26 LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605ad26u; recomp_jump(c, 0x605ad29u); return;
}

void fn_0605ad29(X86 *RECOMP_CTX c) {
    {   /* 0605ad29 PUSH 0x60d996c */
        uint32_t v_ = 0x60d996cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ad29u; recomp_jump(c, 0x605ad2eu); return;
}

void fn_0605ad2e(X86 *RECOMP_CTX c) {
    {   /* 0605ad2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ad2eu; recomp_jump(c, 0x605ad2fu); return;
}

void fn_0605ad2f(X86 *RECOMP_CTX c) {
    {   /* 0605ad2f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x605ad31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ad2fu; recomp_jump(c, 0x605ad31u); return;
}

void fn_0605ad31(X86 *RECOMP_CTX c) {
    {   /* 0605ad31 ADD ESP,0x8 */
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
    c->eip = 0x605ad31u; recomp_jump(c, 0x605ad34u); return;
}

void fn_0605ad34(X86 *RECOMP_CTX c) {
    {   /* 0605ad34 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605ad34u; recomp_jump(c, 0x605ad36u); return;
}

void fn_0605ad36(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605ad36u; recomp_jump(c, 0x605ad46u); return; }  /* 0605ad36 JE 0x605ad46 */
    c->eip = 0x605ad36u; recomp_jump(c, 0x605ad38u); return;
}

void fn_0605ad38(X86 *RECOMP_CTX c) {
    {   /* 0605ad38 PUSH 0x60d9720 */
        uint32_t v_ = 0x60d9720u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ad38u; recomp_jump(c, 0x605ad3du); return;
}

void fn_0605ad3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605ad3d LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605ad3du; recomp_jump(c, 0x605ad40u); return;
}

void fn_0605ad40(X86 *RECOMP_CTX c) {
    {   /* 0605ad40 CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605ad46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ad40u; recomp_jump(c, 0x605ad46u); return;
}

void fn_0605ad46(X86 *RECOMP_CTX c) {
    {   /* 0605ad46 CMP dword ptr [EBP + -0x24],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    c->eip = 0x605ad46u; recomp_jump(c, 0x605ad4au); return;
}

void fn_0605ad4a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0605ad4a MOV EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x605ad4au; recomp_jump(c, 0x605ad4du); return;
}

void fn_0605ad4d(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x605ad4du; recomp_jump(c, 0x605ad52u); return; }  /* 0605ad4d JAE 0x605ad52 */
    c->eip = 0x605ad4du; recomp_jump(c, 0x605ad4fu); return;
}

void fn_0605ad4f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0605ad4f LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x605ad4fu; recomp_jump(c, 0x605ad52u); return;
}

void fn_0605ad52(X86 *RECOMP_CTX c) {
    {   /* 0605ad52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ad52u; recomp_jump(c, 0x605ad53u); return;
}

void fn_0605ad53(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0605ad53 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x605ad53u; recomp_jump(c, 0x605ad56u); return;
}

void fn_0605ad56(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0605ad56 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x605ad56u; recomp_jump(c, 0x605ad5du); return;
}

void fn_0605ad5d(X86 *RECOMP_CTX c) {
    {   /* 0605ad5d CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ad62u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x605ad5du; recomp_jump(c, 0x605ad62u); return;
}

void fn_0605ad62(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605ad62 FLD double ptr [0x60d79c8] */
    c->eip = 0x605ad62u; recomp_jump(c, 0x605ad68u); return;
}

void fn_0605ad68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605ad68 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605ad68u; recomp_jump(c, 0x605ad6bu); return;
}

void fn_0605ad6b(X86 *RECOMP_CTX c) {
    {   /* 0605ad6b FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605ad6bu; recomp_jump(c, 0x605ad6eu); return;
}

void fn_0605ad6e(X86 *RECOMP_CTX c) {
    {   /* 0605ad6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ad6eu; recomp_jump(c, 0x605ad6fu); return;
}

void fn_0605ad6f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605ad6f MOV ECX,EBX */
    c->eip = 0x605ad6fu; recomp_jump(c, 0x605ad71u); return;
}

void fn_0605ad71(X86 *RECOMP_CTX c) {
    {   /* 0605ad71 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ad76u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605ad71u; recomp_jump(c, 0x605ad76u); return;
}

void fn_0605ad76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605ad76 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605ad76u; recomp_jump(c, 0x605ad79u); return;
}

void fn_0605ad79(X86 *RECOMP_CTX c) {
    {   /* 0605ad79 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ad7eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605ad79u; recomp_jump(c, 0x605ad7eu); return;
}

void fn_0605ad7e(X86 *RECOMP_CTX c) {
    {   /* 0605ad7e CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605ad7eu; recomp_jump(c, 0x605ad82u); return;
}

void fn_0605ad82(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605ad82u; recomp_jump(c, 0x605ad90u); return; }  /* 0605ad82 JNE 0x605ad90 */
    c->eip = 0x605ad82u; recomp_jump(c, 0x605ad84u); return;
}

void fn_0605ad84(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0605ad84 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x605ad84u; recomp_jump(c, 0x605ad87u); return;
}

void fn_0605ad87(X86 *RECOMP_CTX c) {
    {   /* 0605ad87 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ad87u; recomp_jump(c, 0x605ad88u); return;
}

void fn_0605ad88(X86 *RECOMP_CTX c) {
    {   /* 0605ad88 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ad8du);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605ad88u; recomp_jump(c, 0x605ad8du); return;
}

void fn_0605ad8d(X86 *RECOMP_CTX c) {
    {   /* 0605ad8d ADD ESP,0x4 */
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
    c->eip = 0x605ad8du; recomp_jump(c, 0x605ad90u); return;
}

void fn_0605ad90(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605ad90 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605ad90u; recomp_jump(c, 0x605ad93u); return;
}

void fn_0605ad93(X86 *RECOMP_CTX c) {
    {   /* 0605ad93 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605ad99u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ad93u; recomp_jump(c, 0x605ad99u); return;
}

void fn_0605ad99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff13cu);  /* 0605ad99 LEA ECX,dword ptr [EBP + -0xec4] */
    c->eip = 0x605ad99u; recomp_jump(c, 0x605ad9fu); return;
}

void fn_0605ad9f(X86 *RECOMP_CTX c) {
    {   /* 0605ad9f CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ada4u);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x605ad9fu; recomp_jump(c, 0x605ada4u); return;
}

void fn_0605ada4(X86 *RECOMP_CTX c) {
    {   /* 0605ada4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605ada4u; recomp_jump(c, 0x605ada5u); return;
}

void fn_0605ada5(X86 *RECOMP_CTX c) {
    {   /* 0605ada5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605ada5u; recomp_jump(c, 0x605ada6u); return;
}

void fn_0605ada6(X86 *RECOMP_CTX c) {
    {   /* 0605ada6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605ada6u; recomp_jump(c, 0x605ada7u); return;
}

void fn_0605ada7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605ada7 MOV ESP,EBP */
    c->eip = 0x605ada7u; recomp_jump(c, 0x605ada9u); return;
}

void fn_0605ada9(X86 *RECOMP_CTX c) {
    {   /* 0605ada9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605ada9u; recomp_jump(c, 0x605adaau); return;
}

void fn_0605adaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605adaa RET 0xc */
}

void fn_0605adb0(X86 *RECOMP_CTX c) {
    {   /* 0605adb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605adb0u; recomp_jump(c, 0x605adb1u); return;
}

void fn_0605adb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605adb1 MOV EBP,ESP */
    c->eip = 0x605adb1u; recomp_jump(c, 0x605adb3u); return;
}

void fn_0605adb3(X86 *RECOMP_CTX c) {
    {   /* 0605adb3 SUB ESP,0xec4 */
        uint32_t a_ = c->r[4], b_ = 0xec4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605adb3u; recomp_jump(c, 0x605adb9u); return;
}

void fn_0605adb9(X86 *RECOMP_CTX c) {
    {   /* 0605adb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605adb9u; recomp_jump(c, 0x605adbau); return;
}

void fn_0605adba(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0605adba MOV EBX,ECX */
    c->eip = 0x605adbau; recomp_jump(c, 0x605adbcu); return;
}

void fn_0605adbc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605adbc MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605adbcu; recomp_jump(c, 0x605adc2u); return;
}

void fn_0605adc2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605adc2 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605adc2u; recomp_jump(c, 0x605adc4u); return;
}

void fn_0605adc4(X86 *RECOMP_CTX c) {
    {   /* 0605adc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605adc4u; recomp_jump(c, 0x605adc5u); return;
}

void fn_0605adc5(X86 *RECOMP_CTX c) {
    {   /* 0605adc5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605adc5u; recomp_jump(c, 0x605adc6u); return;
}

void fn_0605adc6(X86 *RECOMP_CTX c) {
    {   /* 0605adc6 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605adc9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605adc6u; recomp_jump(c, 0x605adc9u); return;
}

void fn_0605adc9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff13cu);  /* 0605adc9 LEA ECX,dword ptr [EBP + -0xec4] */
    c->eip = 0x605adc9u; recomp_jump(c, 0x605adcfu); return;
}

void fn_0605adcf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605adcf MOV ESI,EAX */
    c->eip = 0x605adcfu; recomp_jump(c, 0x605add1u); return;
}

void fn_0605add1(X86 *RECOMP_CTX c) {
    {   /* 0605add1 CALL 0x6020a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605add6u);
        recomp_call(c, 0x6020a80u);
    }
    c->eip = 0x605add1u; recomp_jump(c, 0x605add6u); return;
}

void fn_0605add6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0605add6 MOV EDI,dword ptr [ESI] */
    c->eip = 0x605add6u; recomp_jump(c, 0x605add8u); return;
}

void fn_0605add8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff13cu);  /* 0605add8 LEA ECX,dword ptr [EBP + -0xec4] */
    c->eip = 0x605add8u; recomp_jump(c, 0x605addeu); return;
}

void fn_0605adde(X86 *RECOMP_CTX c) {
    {   /* 0605adde PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605addeu; recomp_jump(c, 0x605addfu); return;
}

void fn_0605addf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605addf MOV ECX,ESI */
    c->eip = 0x605addfu; recomp_jump(c, 0x605ade1u); return;
}

void fn_0605ade1(X86 *RECOMP_CTX c) {
    {   /* 0605ade1 CALL dword ptr [EDI + 0x21c] */
        uint32_t t_ = rd32((c->r[7] + 0x21cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605ade7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ade1u; recomp_jump(c, 0x605ade7u); return;
}

void fn_0605ade7(X86 *RECOMP_CTX c) {
    {   /* 0605ade7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ade7u; recomp_jump(c, 0x605ade8u); return;
}

void fn_0605ade8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605ade8 MOV ECX,ESI */
    c->eip = 0x605ade8u; recomp_jump(c, 0x605adeau); return;
}

void fn_0605adea(X86 *RECOMP_CTX c) {
    {   /* 0605adea CALL dword ptr [EDI + 0x1b0] */
        uint32_t t_ = rd32((c->r[7] + 0x1b0u));
        c->r[4] -= 4; wr32(c->r[4], 0x605adf0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605adeau; recomp_jump(c, 0x605adf0u); return;
}

void fn_0605adf0(X86 *RECOMP_CTX c) {
    {   /* 0605adf0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605adf0u; recomp_jump(c, 0x605adf2u); return;
}

void fn_0605adf2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605adf2u; recomp_jump(c, 0x605ae4eu); return; }  /* 0605adf2 JNE 0x605ae4e */
    c->eip = 0x605adf2u; recomp_jump(c, 0x605adf4u); return;
}

void fn_0605adf4(X86 *RECOMP_CTX c) {
    {   /* 0605adf4 PUSH 0x60d9720 */
        uint32_t v_ = 0x60d9720u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605adf4u; recomp_jump(c, 0x605adf9u); return;
}

void fn_0605adf9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0605adf9 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x605adf9u; recomp_jump(c, 0x605adfcu); return;
}

void fn_0605adfc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0605adfc MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x605adfcu; recomp_jump(c, 0x605ae03u); return;
}

void fn_0605ae03(X86 *RECOMP_CTX c) {
    {   /* 0605ae03 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ae08u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x605ae03u; recomp_jump(c, 0x605ae08u); return;
}

void fn_0605ae08(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605ae08 FLD double ptr [0x60d79c8] */
    c->eip = 0x605ae08u; recomp_jump(c, 0x605ae0eu); return;
}

void fn_0605ae0e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0605ae0e LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x605ae0eu; recomp_jump(c, 0x605ae11u); return;
}

void fn_0605ae11(X86 *RECOMP_CTX c) {
    {   /* 0605ae11 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605ae11u; recomp_jump(c, 0x605ae14u); return;
}

void fn_0605ae14(X86 *RECOMP_CTX c) {
    {   /* 0605ae14 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ae14u; recomp_jump(c, 0x605ae15u); return;
}

void fn_0605ae15(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605ae15 MOV ECX,EBX */
    c->eip = 0x605ae15u; recomp_jump(c, 0x605ae17u); return;
}

void fn_0605ae17(X86 *RECOMP_CTX c) {
    {   /* 0605ae17 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ae1cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605ae17u; recomp_jump(c, 0x605ae1cu); return;
}

void fn_0605ae1c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605ae1c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605ae1cu; recomp_jump(c, 0x605ae1fu); return;
}

void fn_0605ae1f(X86 *RECOMP_CTX c) {
    {   /* 0605ae1f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ae24u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605ae1fu; recomp_jump(c, 0x605ae24u); return;
}

void fn_0605ae24(X86 *RECOMP_CTX c) {
    {   /* 0605ae24 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605ae24u; recomp_jump(c, 0x605ae28u); return;
}

void fn_0605ae28(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605ae28u; recomp_jump(c, 0x605aee9u); return; }  /* 0605ae28 JNE 0x605aee9 */
    c->eip = 0x605ae28u; recomp_jump(c, 0x605ae2eu); return;
}

void fn_0605ae2e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0605ae2e MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x605ae2eu; recomp_jump(c, 0x605ae31u); return;
}

void fn_0605ae31(X86 *RECOMP_CTX c) {
    {   /* 0605ae31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ae31u; recomp_jump(c, 0x605ae32u); return;
}

void fn_0605ae32(X86 *RECOMP_CTX c) {
    {   /* 0605ae32 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ae37u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605ae32u; recomp_jump(c, 0x605ae37u); return;
}

void fn_0605ae37(X86 *RECOMP_CTX c) {
    {   /* 0605ae37 ADD ESP,0x4 */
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
    c->eip = 0x605ae37u; recomp_jump(c, 0x605ae3au); return;
}

void fn_0605ae3a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff13cu);  /* 0605ae3a LEA ECX,dword ptr [EBP + -0xec4] */
    c->eip = 0x605ae3au; recomp_jump(c, 0x605ae40u); return;
}

void fn_0605ae40(X86 *RECOMP_CTX c) {
    {   /* 0605ae40 CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605ae45u);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x605ae40u; recomp_jump(c, 0x605ae45u); return;
}

void fn_0605ae45(X86 *RECOMP_CTX c) {
    {   /* 0605ae45 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605ae45u; recomp_jump(c, 0x605ae46u); return;
}

void fn_0605ae46(X86 *RECOMP_CTX c) {
    {   /* 0605ae46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605ae46u; recomp_jump(c, 0x605ae47u); return;
}

void fn_0605ae47(X86 *RECOMP_CTX c) {
    {   /* 0605ae47 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605ae47u; recomp_jump(c, 0x605ae48u); return;
}

void fn_0605ae48(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605ae48 MOV ESP,EBP */
    c->eip = 0x605ae48u; recomp_jump(c, 0x605ae4au); return;
}

void fn_0605ae4a(X86 *RECOMP_CTX c) {
    {   /* 0605ae4a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605ae4au; recomp_jump(c, 0x605ae4bu); return;
}

void fn_0605ae4b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605ae4b RET 0xc */
}

void fn_0605ae4e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff304u);  /* 0605ae4e LEA ECX,dword ptr [EBP + -0xcfc] */
    c->eip = 0x605ae4eu; recomp_jump(c, 0x605ae54u); return;
}

void fn_0605ae54(X86 *RECOMP_CTX c) {
    {   /* 0605ae54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ae54u; recomp_jump(c, 0x605ae55u); return;
}

void fn_0605ae55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605ae55 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605ae55u; recomp_jump(c, 0x605ae58u); return;
}

void fn_0605ae58(X86 *RECOMP_CTX c) {
    {   /* 0605ae58 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x605ae5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ae58u; recomp_jump(c, 0x605ae5eu); return;
}

void fn_0605ae5e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60d7168u);  /* 0605ae5e MOV ESI,dword ptr [0x60d7168] */
    c->eip = 0x605ae5eu; recomp_jump(c, 0x605ae64u); return;
}

void fn_0605ae64(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 0605ae64 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605ae64u; recomp_jump(c, 0x605ae67u); return;
}

void fn_0605ae67(X86 *RECOMP_CTX c) {
    {   /* 0605ae67 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ae67u; recomp_jump(c, 0x605ae6cu); return;
}

void fn_0605ae6c(X86 *RECOMP_CTX c) {
    {   /* 0605ae6c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ae6cu; recomp_jump(c, 0x605ae6du); return;
}

void fn_0605ae6d(X86 *RECOMP_CTX c) {
    {   /* 0605ae6d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x605ae6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ae6du; recomp_jump(c, 0x605ae6fu); return;
}

void fn_0605ae6f(X86 *RECOMP_CTX c) {
    {   /* 0605ae6f ADD ESP,0x8 */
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
    c->eip = 0x605ae6fu; recomp_jump(c, 0x605ae72u); return;
}

void fn_0605ae72(X86 *RECOMP_CTX c) {
    {   /* 0605ae72 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605ae72u; recomp_jump(c, 0x605ae74u); return;
}

void fn_0605ae74(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605ae74u; recomp_jump(c, 0x605ae88u); return; }  /* 0605ae74 JNE 0x605ae88 */
    c->eip = 0x605ae74u; recomp_jump(c, 0x605ae76u); return;
}

void fn_0605ae76(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0605ae76 LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605ae76u; recomp_jump(c, 0x605ae79u); return;
}

void fn_0605ae79(X86 *RECOMP_CTX c) {
    {   /* 0605ae79 PUSH 0x60d996c */
        uint32_t v_ = 0x60d996cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ae79u; recomp_jump(c, 0x605ae7eu); return;
}

void fn_0605ae7e(X86 *RECOMP_CTX c) {
    {   /* 0605ae7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ae7eu; recomp_jump(c, 0x605ae7fu); return;
}

void fn_0605ae7f(X86 *RECOMP_CTX c) {
    {   /* 0605ae7f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x605ae81u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ae7fu; recomp_jump(c, 0x605ae81u); return;
}

void fn_0605ae81(X86 *RECOMP_CTX c) {
    {   /* 0605ae81 ADD ESP,0x8 */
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
    c->eip = 0x605ae81u; recomp_jump(c, 0x605ae84u); return;
}

void fn_0605ae84(X86 *RECOMP_CTX c) {
    {   /* 0605ae84 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605ae84u; recomp_jump(c, 0x605ae86u); return;
}

void fn_0605ae86(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605ae86u; recomp_jump(c, 0x605ae96u); return; }  /* 0605ae86 JE 0x605ae96 */
    c->eip = 0x605ae86u; recomp_jump(c, 0x605ae88u); return;
}

void fn_0605ae88(X86 *RECOMP_CTX c) {
    {   /* 0605ae88 PUSH 0x60d9720 */
        uint32_t v_ = 0x60d9720u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605ae88u; recomp_jump(c, 0x605ae8du); return;
}

void fn_0605ae8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605ae8d LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605ae8du; recomp_jump(c, 0x605ae90u); return;
}

void fn_0605ae90(X86 *RECOMP_CTX c) {
    {   /* 0605ae90 CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605ae96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605ae90u; recomp_jump(c, 0x605ae96u); return;
}

void fn_0605ae96(X86 *RECOMP_CTX c) {
    {   /* 0605ae96 CMP dword ptr [EBP + -0x24],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    c->eip = 0x605ae96u; recomp_jump(c, 0x605ae9au); return;
}

void fn_0605ae9a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0605ae9a MOV EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x605ae9au; recomp_jump(c, 0x605ae9du); return;
}

void fn_0605ae9d(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x605ae9du; recomp_jump(c, 0x605aea2u); return; }  /* 0605ae9d JAE 0x605aea2 */
    c->eip = 0x605ae9du; recomp_jump(c, 0x605ae9fu); return;
}

void fn_0605ae9f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0605ae9f LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x605ae9fu; recomp_jump(c, 0x605aea2u); return;
}

void fn_0605aea2(X86 *RECOMP_CTX c) {
    {   /* 0605aea2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aea2u; recomp_jump(c, 0x605aea3u); return;
}

void fn_0605aea3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0605aea3 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x605aea3u; recomp_jump(c, 0x605aea6u); return;
}

void fn_0605aea6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0605aea6 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x605aea6u; recomp_jump(c, 0x605aeadu); return;
}

void fn_0605aead(X86 *RECOMP_CTX c) {
    {   /* 0605aead CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x605aeb2u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x605aeadu; recomp_jump(c, 0x605aeb2u); return;
}

void fn_0605aeb2(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605aeb2 FLD double ptr [0x60d79c8] */
    c->eip = 0x605aeb2u; recomp_jump(c, 0x605aeb8u); return;
}

void fn_0605aeb8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605aeb8 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605aeb8u; recomp_jump(c, 0x605aebbu); return;
}

void fn_0605aebb(X86 *RECOMP_CTX c) {
    {   /* 0605aebb FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605aebbu; recomp_jump(c, 0x605aebeu); return;
}

void fn_0605aebe(X86 *RECOMP_CTX c) {
    {   /* 0605aebe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aebeu; recomp_jump(c, 0x605aebfu); return;
}

void fn_0605aebf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605aebf MOV ECX,EBX */
    c->eip = 0x605aebfu; recomp_jump(c, 0x605aec1u); return;
}

void fn_0605aec1(X86 *RECOMP_CTX c) {
    {   /* 0605aec1 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605aec6u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605aec1u; recomp_jump(c, 0x605aec6u); return;
}

void fn_0605aec6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605aec6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605aec6u; recomp_jump(c, 0x605aec9u); return;
}

void fn_0605aec9(X86 *RECOMP_CTX c) {
    {   /* 0605aec9 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605aeceu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605aec9u; recomp_jump(c, 0x605aeceu); return;
}

void fn_0605aece(X86 *RECOMP_CTX c) {
    {   /* 0605aece CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605aeceu; recomp_jump(c, 0x605aed2u); return;
}

void fn_0605aed2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605aed2u; recomp_jump(c, 0x605aee0u); return; }  /* 0605aed2 JNE 0x605aee0 */
    c->eip = 0x605aed2u; recomp_jump(c, 0x605aed4u); return;
}

void fn_0605aed4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0605aed4 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x605aed4u; recomp_jump(c, 0x605aed7u); return;
}

void fn_0605aed7(X86 *RECOMP_CTX c) {
    {   /* 0605aed7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aed7u; recomp_jump(c, 0x605aed8u); return;
}

void fn_0605aed8(X86 *RECOMP_CTX c) {
    {   /* 0605aed8 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605aeddu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605aed8u; recomp_jump(c, 0x605aeddu); return;
}

void fn_0605aedd(X86 *RECOMP_CTX c) {
    {   /* 0605aedd ADD ESP,0x4 */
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
    c->eip = 0x605aeddu; recomp_jump(c, 0x605aee0u); return;
}

void fn_0605aee0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605aee0 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605aee0u; recomp_jump(c, 0x605aee3u); return;
}

void fn_0605aee3(X86 *RECOMP_CTX c) {
    {   /* 0605aee3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605aee9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605aee3u; recomp_jump(c, 0x605aee9u); return;
}

void fn_0605aee9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff13cu);  /* 0605aee9 LEA ECX,dword ptr [EBP + -0xec4] */
    c->eip = 0x605aee9u; recomp_jump(c, 0x605aeefu); return;
}

void fn_0605aeef(X86 *RECOMP_CTX c) {
    {   /* 0605aeef CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605aef4u);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x605aeefu; recomp_jump(c, 0x605aef4u); return;
}

void fn_0605aef4(X86 *RECOMP_CTX c) {
    {   /* 0605aef4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605aef4u; recomp_jump(c, 0x605aef5u); return;
}

void fn_0605aef5(X86 *RECOMP_CTX c) {
    {   /* 0605aef5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605aef5u; recomp_jump(c, 0x605aef6u); return;
}

void fn_0605aef6(X86 *RECOMP_CTX c) {
    {   /* 0605aef6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605aef6u; recomp_jump(c, 0x605aef7u); return;
}

void fn_0605aef7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605aef7 MOV ESP,EBP */
    c->eip = 0x605aef7u; recomp_jump(c, 0x605aef9u); return;
}

void fn_0605aef9(X86 *RECOMP_CTX c) {
    {   /* 0605aef9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605aef9u; recomp_jump(c, 0x605aefau); return;
}

void fn_0605aefa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605aefa RET 0xc */
}

void fn_0605af00(X86 *RECOMP_CTX c) {
    {   /* 0605af00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605af00u; recomp_jump(c, 0x605af01u); return;
}

void fn_0605af01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605af01 MOV EBP,ESP */
    c->eip = 0x605af01u; recomp_jump(c, 0x605af03u); return;
}

void fn_0605af03(X86 *RECOMP_CTX c) {
    {   /* 0605af03 SUB ESP,0xea8 */
        uint32_t a_ = c->r[4], b_ = 0xea8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605af03u; recomp_jump(c, 0x605af09u); return;
}

void fn_0605af09(X86 *RECOMP_CTX c) {
    {   /* 0605af09 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605af09u; recomp_jump(c, 0x605af0au); return;
}

void fn_0605af0a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0605af0a MOV EBX,ECX */
    c->eip = 0x605af0au; recomp_jump(c, 0x605af0cu); return;
}

void fn_0605af0c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605af0c MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605af0cu; recomp_jump(c, 0x605af12u); return;
}

void fn_0605af12(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605af12 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605af12u; recomp_jump(c, 0x605af14u); return;
}

void fn_0605af14(X86 *RECOMP_CTX c) {
    {   /* 0605af14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605af14u; recomp_jump(c, 0x605af15u); return;
}

void fn_0605af15(X86 *RECOMP_CTX c) {
    {   /* 0605af15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605af15u; recomp_jump(c, 0x605af16u); return;
}

void fn_0605af16(X86 *RECOMP_CTX c) {
    {   /* 0605af16 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605af19u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605af16u; recomp_jump(c, 0x605af19u); return;
}

void fn_0605af19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff158u);  /* 0605af19 LEA ECX,dword ptr [EBP + -0xea8] */
    c->eip = 0x605af19u; recomp_jump(c, 0x605af1fu); return;
}

void fn_0605af1f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605af1f MOV ESI,EAX */
    c->eip = 0x605af1fu; recomp_jump(c, 0x605af21u); return;
}

void fn_0605af21(X86 *RECOMP_CTX c) {
    {   /* 0605af21 CALL 0x6020a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605af26u);
        recomp_call(c, 0x6020a80u);
    }
    c->eip = 0x605af21u; recomp_jump(c, 0x605af26u); return;
}

void fn_0605af26(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0605af26 MOV EDI,dword ptr [ESI] */
    c->eip = 0x605af26u; recomp_jump(c, 0x605af28u); return;
}

void fn_0605af28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff158u);  /* 0605af28 LEA ECX,dword ptr [EBP + -0xea8] */
    c->eip = 0x605af28u; recomp_jump(c, 0x605af2eu); return;
}

void fn_0605af2e(X86 *RECOMP_CTX c) {
    {   /* 0605af2e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605af2eu; recomp_jump(c, 0x605af2fu); return;
}

void fn_0605af2f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605af2f MOV ECX,ESI */
    c->eip = 0x605af2fu; recomp_jump(c, 0x605af31u); return;
}

void fn_0605af31(X86 *RECOMP_CTX c) {
    {   /* 0605af31 CALL dword ptr [EDI + 0x21c] */
        uint32_t t_ = rd32((c->r[7] + 0x21cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605af37u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605af31u; recomp_jump(c, 0x605af37u); return;
}

void fn_0605af37(X86 *RECOMP_CTX c) {
    {   /* 0605af37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605af37u; recomp_jump(c, 0x605af38u); return;
}

void fn_0605af38(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605af38 MOV ECX,ESI */
    c->eip = 0x605af38u; recomp_jump(c, 0x605af3au); return;
}

void fn_0605af3a(X86 *RECOMP_CTX c) {
    {   /* 0605af3a CALL dword ptr [EDI + 0x1b0] */
        uint32_t t_ = rd32((c->r[7] + 0x1b0u));
        c->r[4] -= 4; wr32(c->r[4], 0x605af40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605af3au; recomp_jump(c, 0x605af40u); return;
}

void fn_0605af40(X86 *RECOMP_CTX c) {
    {   /* 0605af40 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605af40u; recomp_jump(c, 0x605af42u); return;
}

void fn_0605af42(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605af42u; recomp_jump(c, 0x605af7au); return; }  /* 0605af42 JNE 0x605af7a */
    c->eip = 0x605af42u; recomp_jump(c, 0x605af44u); return;
}

void fn_0605af44(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0605af44 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x605af44u; recomp_jump(c, 0x605af4bu); return;
}

void fn_0605af4b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0605af4b MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x605af4bu; recomp_jump(c, 0x605af4fu); return;
}

void fn_0605af4f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)((uint8_t)c->r[0]));  /* 0605af4f MOV byte ptr [EBP + -0x17],AL */
    c->eip = 0x605af4fu; recomp_jump(c, 0x605af52u); return;
}

void fn_0605af52(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d8868u));  /* 0605af52 FLD double ptr [0x60d8868] */
    c->eip = 0x605af52u; recomp_jump(c, 0x605af58u); return;
}

void fn_0605af58(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0605af58 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x605af58u; recomp_jump(c, 0x605af5bu); return;
}

void fn_0605af5b(X86 *RECOMP_CTX c) {
    {   /* 0605af5b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605af5bu; recomp_jump(c, 0x605af5cu); return;
}

void fn_0605af5c(X86 *RECOMP_CTX c) {
    {   /* 0605af5c FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605af5cu; recomp_jump(c, 0x605af5fu); return;
}

void fn_0605af5f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605af5f MOV ECX,EBX */
    c->eip = 0x605af5fu; recomp_jump(c, 0x605af61u); return;
}

void fn_0605af61(X86 *RECOMP_CTX c) {
    {   /* 0605af61 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605af66u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605af61u; recomp_jump(c, 0x605af66u); return;
}

void fn_0605af66(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605af66 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605af66u; recomp_jump(c, 0x605af69u); return;
}

void fn_0605af69(X86 *RECOMP_CTX c) {
    {   /* 0605af69 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605af6eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605af69u; recomp_jump(c, 0x605af6eu); return;
}

void fn_0605af6e(X86 *RECOMP_CTX c) {
    {   /* 0605af6e CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605af6eu; recomp_jump(c, 0x605af72u); return;
}

void fn_0605af72(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605af72u; recomp_jump(c, 0x605afd0u); return; }  /* 0605af72 JNE 0x605afd0 */
    c->eip = 0x605af72u; recomp_jump(c, 0x605af74u); return;
}

void fn_0605af74(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0605af74 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x605af74u; recomp_jump(c, 0x605af77u); return;
}

void fn_0605af77(X86 *RECOMP_CTX c) {
    {   /* 0605af77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605af77u; recomp_jump(c, 0x605af78u); return;
}

void fn_0605af78(X86 *RECOMP_CTX c) {
    c->eip = 0x605af78u; recomp_jump(c, 0x605afc8u); return;  /* 0605af78 JMP 0x605afc8 */
}

void fn_0605af7a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff344u);  /* 0605af7a LEA ECX,dword ptr [EBP + -0xcbc] */
    c->eip = 0x605af7au; recomp_jump(c, 0x605af80u); return;
}

void fn_0605af80(X86 *RECOMP_CTX c) {
    {   /* 0605af80 PUSH 0x60d996c */
        uint32_t v_ = 0x60d996cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605af80u; recomp_jump(c, 0x605af85u); return;
}

void fn_0605af85(X86 *RECOMP_CTX c) {
    {   /* 0605af85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605af85u; recomp_jump(c, 0x605af86u); return;
}

void fn_0605af86(X86 *RECOMP_CTX c) {
    {   /* 0605af86 CALL dword ptr [0x60d7168] */
        uint32_t t_ = rd32(0x60d7168u);
        c->r[4] -= 4; wr32(c->r[4], 0x605af8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605af86u; recomp_jump(c, 0x605af8cu); return;
}

void fn_0605af8c(X86 *RECOMP_CTX c) {
    {   /* 0605af8c ADD ESP,0x8 */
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
    c->eip = 0x605af8cu; recomp_jump(c, 0x605af8fu); return;
}

void fn_0605af8f(X86 *RECOMP_CTX c) {
    {   /* 0605af8f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605af8fu; recomp_jump(c, 0x605af91u); return;
}

void fn_0605af91(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0605af91 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x605af91u; recomp_jump(c, 0x605af95u); return;
}

void fn_0605af95(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0605af95 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x605af95u; recomp_jump(c, 0x605af99u); return;
}

void fn_0605af99(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0605af99 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x605af99u; recomp_jump(c, 0x605afa0u); return;
}

void fn_0605afa0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605afa0u; recomp_jump(c, 0x605af52u); return; }  /* 0605afa0 JNE 0x605af52 */
    c->eip = 0x605afa0u; recomp_jump(c, 0x605afa2u); return;
}

void fn_0605afa2(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffff364u)));  /* 0605afa2 FILD dword ptr [EBP + -0xc9c] */
    c->eip = 0x605afa2u; recomp_jump(c, 0x605afa8u); return;
}

void fn_0605afa8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605afa8 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605afa8u; recomp_jump(c, 0x605afabu); return;
}

void fn_0605afab(X86 *RECOMP_CTX c) {
    {   /* 0605afab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605afabu; recomp_jump(c, 0x605afacu); return;
}

void fn_0605afac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605afac MOV ECX,EBX */
    c->eip = 0x605afacu; recomp_jump(c, 0x605afaeu); return;
}

void fn_0605afae(X86 *RECOMP_CTX c) {
    {   /* 0605afae FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605afaeu; recomp_jump(c, 0x605afb1u); return;
}

void fn_0605afb1(X86 *RECOMP_CTX c) {
    {   /* 0605afb1 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605afb6u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605afb1u; recomp_jump(c, 0x605afb6u); return;
}

void fn_0605afb6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605afb6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605afb6u; recomp_jump(c, 0x605afb9u); return;
}

void fn_0605afb9(X86 *RECOMP_CTX c) {
    {   /* 0605afb9 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605afbeu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605afb9u; recomp_jump(c, 0x605afbeu); return;
}

void fn_0605afbe(X86 *RECOMP_CTX c) {
    {   /* 0605afbe CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605afbeu; recomp_jump(c, 0x605afc2u); return;
}

void fn_0605afc2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605afc2u; recomp_jump(c, 0x605afd0u); return; }  /* 0605afc2 JNE 0x605afd0 */
    c->eip = 0x605afc2u; recomp_jump(c, 0x605afc4u); return;
}

void fn_0605afc4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0605afc4 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x605afc4u; recomp_jump(c, 0x605afc7u); return;
}

void fn_0605afc7(X86 *RECOMP_CTX c) {
    {   /* 0605afc7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605afc7u; recomp_jump(c, 0x605afc8u); return;
}

void fn_0605afc8(X86 *RECOMP_CTX c) {
    {   /* 0605afc8 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605afcdu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605afc8u; recomp_jump(c, 0x605afcdu); return;
}

void fn_0605afcd(X86 *RECOMP_CTX c) {
    {   /* 0605afcd ADD ESP,0x4 */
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
    c->eip = 0x605afcdu; recomp_jump(c, 0x605afd0u); return;
}

void fn_0605afd0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff158u);  /* 0605afd0 LEA ECX,dword ptr [EBP + -0xea8] */
    c->eip = 0x605afd0u; recomp_jump(c, 0x605afd6u); return;
}

void fn_0605afd6(X86 *RECOMP_CTX c) {
    {   /* 0605afd6 CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605afdbu);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x605afd6u; recomp_jump(c, 0x605afdbu); return;
}

void fn_0605afdb(X86 *RECOMP_CTX c) {
    {   /* 0605afdb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605afdbu; recomp_jump(c, 0x605afdcu); return;
}

void fn_0605afdc(X86 *RECOMP_CTX c) {
    {   /* 0605afdc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605afdcu; recomp_jump(c, 0x605afddu); return;
}

void fn_0605afdd(X86 *RECOMP_CTX c) {
    {   /* 0605afdd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605afddu; recomp_jump(c, 0x605afdeu); return;
}

void fn_0605afde(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605afde MOV ESP,EBP */
    c->eip = 0x605afdeu; recomp_jump(c, 0x605afe0u); return;
}

void fn_0605afe0(X86 *RECOMP_CTX c) {
    {   /* 0605afe0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605afe0u; recomp_jump(c, 0x605afe1u); return;
}

void fn_0605afe1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605afe1 RET 0xc */
}

void fn_0605aff0(X86 *RECOMP_CTX c) {
    {   /* 0605aff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aff0u; recomp_jump(c, 0x605aff1u); return;
}

void fn_0605aff1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605aff1 MOV EBP,ESP */
    c->eip = 0x605aff1u; recomp_jump(c, 0x605aff3u); return;
}

void fn_0605aff3(X86 *RECOMP_CTX c) {
    {   /* 0605aff3 SUB ESP,0xea8 */
        uint32_t a_ = c->r[4], b_ = 0xea8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605aff3u; recomp_jump(c, 0x605aff9u); return;
}

void fn_0605aff9(X86 *RECOMP_CTX c) {
    {   /* 0605aff9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605aff9u; recomp_jump(c, 0x605affau); return;
}

void fn_0605affa(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0605affa MOV EBX,ECX */
    c->eip = 0x605affau; recomp_jump(c, 0x605affcu); return;
}

void fn_0605affc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605affc MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605affcu; recomp_jump(c, 0x605b002u); return;
}

void fn_0605b002(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605b002 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605b002u; recomp_jump(c, 0x605b004u); return;
}

void fn_0605b004(X86 *RECOMP_CTX c) {
    {   /* 0605b004 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b004u; recomp_jump(c, 0x605b005u); return;
}

void fn_0605b005(X86 *RECOMP_CTX c) {
    {   /* 0605b005 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b005u; recomp_jump(c, 0x605b006u); return;
}

void fn_0605b006(X86 *RECOMP_CTX c) {
    {   /* 0605b006 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605b009u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b006u; recomp_jump(c, 0x605b009u); return;
}

void fn_0605b009(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff158u);  /* 0605b009 LEA ECX,dword ptr [EBP + -0xea8] */
    c->eip = 0x605b009u; recomp_jump(c, 0x605b00fu); return;
}

void fn_0605b00f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605b00f MOV ESI,EAX */
    c->eip = 0x605b00fu; recomp_jump(c, 0x605b011u); return;
}

void fn_0605b011(X86 *RECOMP_CTX c) {
    {   /* 0605b011 CALL 0x6020a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b016u);
        recomp_call(c, 0x6020a80u);
    }
    c->eip = 0x605b011u; recomp_jump(c, 0x605b016u); return;
}

void fn_0605b016(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0605b016 MOV EDI,dword ptr [ESI] */
    c->eip = 0x605b016u; recomp_jump(c, 0x605b018u); return;
}

void fn_0605b018(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff158u);  /* 0605b018 LEA ECX,dword ptr [EBP + -0xea8] */
    c->eip = 0x605b018u; recomp_jump(c, 0x605b01eu); return;
}

void fn_0605b01e(X86 *RECOMP_CTX c) {
    {   /* 0605b01e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b01eu; recomp_jump(c, 0x605b01fu); return;
}

void fn_0605b01f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b01f MOV ECX,ESI */
    c->eip = 0x605b01fu; recomp_jump(c, 0x605b021u); return;
}

void fn_0605b021(X86 *RECOMP_CTX c) {
    {   /* 0605b021 CALL dword ptr [EDI + 0x21c] */
        uint32_t t_ = rd32((c->r[7] + 0x21cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605b027u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b021u; recomp_jump(c, 0x605b027u); return;
}

void fn_0605b027(X86 *RECOMP_CTX c) {
    {   /* 0605b027 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b027u; recomp_jump(c, 0x605b028u); return;
}

void fn_0605b028(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b028 MOV ECX,ESI */
    c->eip = 0x605b028u; recomp_jump(c, 0x605b02au); return;
}

void fn_0605b02a(X86 *RECOMP_CTX c) {
    {   /* 0605b02a CALL dword ptr [EDI + 0x1b0] */
        uint32_t t_ = rd32((c->r[7] + 0x1b0u));
        c->r[4] -= 4; wr32(c->r[4], 0x605b030u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b02au; recomp_jump(c, 0x605b030u); return;
}

void fn_0605b030(X86 *RECOMP_CTX c) {
    {   /* 0605b030 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b030u; recomp_jump(c, 0x605b032u); return;
}

void fn_0605b032(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b032u; recomp_jump(c, 0x605b06au); return; }  /* 0605b032 JNE 0x605b06a */
    c->eip = 0x605b032u; recomp_jump(c, 0x605b034u); return;
}

void fn_0605b034(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0605b034 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x605b034u; recomp_jump(c, 0x605b03bu); return;
}

void fn_0605b03b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0605b03b MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x605b03bu; recomp_jump(c, 0x605b03fu); return;
}

void fn_0605b03f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)((uint8_t)c->r[0]));  /* 0605b03f MOV byte ptr [EBP + -0x17],AL */
    c->eip = 0x605b03fu; recomp_jump(c, 0x605b042u); return;
}

void fn_0605b042(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d8868u));  /* 0605b042 FLD double ptr [0x60d8868] */
    c->eip = 0x605b042u; recomp_jump(c, 0x605b048u); return;
}

void fn_0605b048(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0605b048 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b048u; recomp_jump(c, 0x605b04bu); return;
}

void fn_0605b04b(X86 *RECOMP_CTX c) {
    {   /* 0605b04b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b04bu; recomp_jump(c, 0x605b04cu); return;
}

void fn_0605b04c(X86 *RECOMP_CTX c) {
    {   /* 0605b04c FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605b04cu; recomp_jump(c, 0x605b04fu); return;
}

void fn_0605b04f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b04f MOV ECX,EBX */
    c->eip = 0x605b04fu; recomp_jump(c, 0x605b051u); return;
}

void fn_0605b051(X86 *RECOMP_CTX c) {
    {   /* 0605b051 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b056u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b051u; recomp_jump(c, 0x605b056u); return;
}

void fn_0605b056(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b056 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b056u; recomp_jump(c, 0x605b059u); return;
}

void fn_0605b059(X86 *RECOMP_CTX c) {
    {   /* 0605b059 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b05eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605b059u; recomp_jump(c, 0x605b05eu); return;
}

void fn_0605b05e(X86 *RECOMP_CTX c) {
    {   /* 0605b05e CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605b05eu; recomp_jump(c, 0x605b062u); return;
}

void fn_0605b062(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b062u; recomp_jump(c, 0x605b0c0u); return; }  /* 0605b062 JNE 0x605b0c0 */
    c->eip = 0x605b062u; recomp_jump(c, 0x605b064u); return;
}

void fn_0605b064(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0605b064 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x605b064u; recomp_jump(c, 0x605b067u); return;
}

void fn_0605b067(X86 *RECOMP_CTX c) {
    {   /* 0605b067 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b067u; recomp_jump(c, 0x605b068u); return;
}

void fn_0605b068(X86 *RECOMP_CTX c) {
    c->eip = 0x605b068u; recomp_jump(c, 0x605b0b8u); return;  /* 0605b068 JMP 0x605b0b8 */
}

void fn_0605b06a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff320u);  /* 0605b06a LEA ECX,dword ptr [EBP + -0xce0] */
    c->eip = 0x605b06au; recomp_jump(c, 0x605b070u); return;
}

void fn_0605b070(X86 *RECOMP_CTX c) {
    {   /* 0605b070 PUSH 0x60d996c */
        uint32_t v_ = 0x60d996cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b070u; recomp_jump(c, 0x605b075u); return;
}

void fn_0605b075(X86 *RECOMP_CTX c) {
    {   /* 0605b075 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b075u; recomp_jump(c, 0x605b076u); return;
}

void fn_0605b076(X86 *RECOMP_CTX c) {
    {   /* 0605b076 CALL dword ptr [0x60d7168] */
        uint32_t t_ = rd32(0x60d7168u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b07cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b076u; recomp_jump(c, 0x605b07cu); return;
}

void fn_0605b07c(X86 *RECOMP_CTX c) {
    {   /* 0605b07c ADD ESP,0x8 */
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
    c->eip = 0x605b07cu; recomp_jump(c, 0x605b07fu); return;
}

void fn_0605b07f(X86 *RECOMP_CTX c) {
    {   /* 0605b07f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b07fu; recomp_jump(c, 0x605b081u); return;
}

void fn_0605b081(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0605b081 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x605b081u; recomp_jump(c, 0x605b085u); return;
}

void fn_0605b085(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0605b085 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x605b085u; recomp_jump(c, 0x605b089u); return;
}

void fn_0605b089(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0605b089 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x605b089u; recomp_jump(c, 0x605b090u); return;
}

void fn_0605b090(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b090u; recomp_jump(c, 0x605b042u); return; }  /* 0605b090 JNE 0x605b042 */
    c->eip = 0x605b090u; recomp_jump(c, 0x605b092u); return;
}

void fn_0605b092(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffff340u)));  /* 0605b092 FILD dword ptr [EBP + -0xcc0] */
    c->eip = 0x605b092u; recomp_jump(c, 0x605b098u); return;
}

void fn_0605b098(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b098 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b098u; recomp_jump(c, 0x605b09bu); return;
}

void fn_0605b09b(X86 *RECOMP_CTX c) {
    {   /* 0605b09b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b09bu; recomp_jump(c, 0x605b09cu); return;
}

void fn_0605b09c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b09c MOV ECX,EBX */
    c->eip = 0x605b09cu; recomp_jump(c, 0x605b09eu); return;
}

void fn_0605b09e(X86 *RECOMP_CTX c) {
    {   /* 0605b09e FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605b09eu; recomp_jump(c, 0x605b0a1u); return;
}

void fn_0605b0a1(X86 *RECOMP_CTX c) {
    {   /* 0605b0a1 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b0a6u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b0a1u; recomp_jump(c, 0x605b0a6u); return;
}

void fn_0605b0a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b0a6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b0a6u; recomp_jump(c, 0x605b0a9u); return;
}

void fn_0605b0a9(X86 *RECOMP_CTX c) {
    {   /* 0605b0a9 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b0aeu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605b0a9u; recomp_jump(c, 0x605b0aeu); return;
}

void fn_0605b0ae(X86 *RECOMP_CTX c) {
    {   /* 0605b0ae CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605b0aeu; recomp_jump(c, 0x605b0b2u); return;
}

void fn_0605b0b2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b0b2u; recomp_jump(c, 0x605b0c0u); return; }  /* 0605b0b2 JNE 0x605b0c0 */
    c->eip = 0x605b0b2u; recomp_jump(c, 0x605b0b4u); return;
}

void fn_0605b0b4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0605b0b4 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x605b0b4u; recomp_jump(c, 0x605b0b7u); return;
}

void fn_0605b0b7(X86 *RECOMP_CTX c) {
    {   /* 0605b0b7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b0b7u; recomp_jump(c, 0x605b0b8u); return;
}

void fn_0605b0b8(X86 *RECOMP_CTX c) {
    {   /* 0605b0b8 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b0bdu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605b0b8u; recomp_jump(c, 0x605b0bdu); return;
}

void fn_0605b0bd(X86 *RECOMP_CTX c) {
    {   /* 0605b0bd ADD ESP,0x4 */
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
    c->eip = 0x605b0bdu; recomp_jump(c, 0x605b0c0u); return;
}

void fn_0605b0c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff158u);  /* 0605b0c0 LEA ECX,dword ptr [EBP + -0xea8] */
    c->eip = 0x605b0c0u; recomp_jump(c, 0x605b0c6u); return;
}

void fn_0605b0c6(X86 *RECOMP_CTX c) {
    {   /* 0605b0c6 CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b0cbu);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x605b0c6u; recomp_jump(c, 0x605b0cbu); return;
}

void fn_0605b0cb(X86 *RECOMP_CTX c) {
    {   /* 0605b0cb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605b0cbu; recomp_jump(c, 0x605b0ccu); return;
}

void fn_0605b0cc(X86 *RECOMP_CTX c) {
    {   /* 0605b0cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605b0ccu; recomp_jump(c, 0x605b0cdu); return;
}

void fn_0605b0cd(X86 *RECOMP_CTX c) {
    {   /* 0605b0cd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605b0cdu; recomp_jump(c, 0x605b0ceu); return;
}

void fn_0605b0ce(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605b0ce MOV ESP,EBP */
    c->eip = 0x605b0ceu; recomp_jump(c, 0x605b0d0u); return;
}

void fn_0605b0d0(X86 *RECOMP_CTX c) {
    {   /* 0605b0d0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605b0d0u; recomp_jump(c, 0x605b0d1u); return;
}

void fn_0605b0d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605b0d1 RET 0xc */
}

void fn_0605b0e0(X86 *RECOMP_CTX c) {
    {   /* 0605b0e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b0e0u; recomp_jump(c, 0x605b0e1u); return;
}

void fn_0605b0e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605b0e1 MOV EBP,ESP */
    c->eip = 0x605b0e1u; recomp_jump(c, 0x605b0e3u); return;
}

void fn_0605b0e3(X86 *RECOMP_CTX c) {
    {   /* 0605b0e3 SUB ESP,0xea8 */
        uint32_t a_ = c->r[4], b_ = 0xea8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b0e3u; recomp_jump(c, 0x605b0e9u); return;
}

void fn_0605b0e9(X86 *RECOMP_CTX c) {
    {   /* 0605b0e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b0e9u; recomp_jump(c, 0x605b0eau); return;
}

void fn_0605b0ea(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0605b0ea MOV EBX,ECX */
    c->eip = 0x605b0eau; recomp_jump(c, 0x605b0ecu); return;
}

void fn_0605b0ec(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605b0ec MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605b0ecu; recomp_jump(c, 0x605b0f2u); return;
}

void fn_0605b0f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605b0f2 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605b0f2u; recomp_jump(c, 0x605b0f4u); return;
}

void fn_0605b0f4(X86 *RECOMP_CTX c) {
    {   /* 0605b0f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b0f4u; recomp_jump(c, 0x605b0f5u); return;
}

void fn_0605b0f5(X86 *RECOMP_CTX c) {
    {   /* 0605b0f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b0f5u; recomp_jump(c, 0x605b0f6u); return;
}

void fn_0605b0f6(X86 *RECOMP_CTX c) {
    {   /* 0605b0f6 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605b0f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b0f6u; recomp_jump(c, 0x605b0f9u); return;
}

void fn_0605b0f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff158u);  /* 0605b0f9 LEA ECX,dword ptr [EBP + -0xea8] */
    c->eip = 0x605b0f9u; recomp_jump(c, 0x605b0ffu); return;
}

void fn_0605b0ff(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605b0ff MOV ESI,EAX */
    c->eip = 0x605b0ffu; recomp_jump(c, 0x605b101u); return;
}

void fn_0605b101(X86 *RECOMP_CTX c) {
    {   /* 0605b101 CALL 0x6020a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b106u);
        recomp_call(c, 0x6020a80u);
    }
    c->eip = 0x605b101u; recomp_jump(c, 0x605b106u); return;
}

void fn_0605b106(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0605b106 MOV EDI,dword ptr [ESI] */
    c->eip = 0x605b106u; recomp_jump(c, 0x605b108u); return;
}

void fn_0605b108(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff158u);  /* 0605b108 LEA ECX,dword ptr [EBP + -0xea8] */
    c->eip = 0x605b108u; recomp_jump(c, 0x605b10eu); return;
}

void fn_0605b10e(X86 *RECOMP_CTX c) {
    {   /* 0605b10e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b10eu; recomp_jump(c, 0x605b10fu); return;
}

void fn_0605b10f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b10f MOV ECX,ESI */
    c->eip = 0x605b10fu; recomp_jump(c, 0x605b111u); return;
}

void fn_0605b111(X86 *RECOMP_CTX c) {
    {   /* 0605b111 CALL dword ptr [EDI + 0x21c] */
        uint32_t t_ = rd32((c->r[7] + 0x21cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605b117u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b111u; recomp_jump(c, 0x605b117u); return;
}

void fn_0605b117(X86 *RECOMP_CTX c) {
    {   /* 0605b117 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b117u; recomp_jump(c, 0x605b118u); return;
}

void fn_0605b118(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b118 MOV ECX,ESI */
    c->eip = 0x605b118u; recomp_jump(c, 0x605b11au); return;
}

void fn_0605b11a(X86 *RECOMP_CTX c) {
    {   /* 0605b11a CALL dword ptr [EDI + 0x1b0] */
        uint32_t t_ = rd32((c->r[7] + 0x1b0u));
        c->r[4] -= 4; wr32(c->r[4], 0x605b120u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b11au; recomp_jump(c, 0x605b120u); return;
}

void fn_0605b120(X86 *RECOMP_CTX c) {
    {   /* 0605b120 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b120u; recomp_jump(c, 0x605b122u); return;
}

void fn_0605b122(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0605b122 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x605b122u; recomp_jump(c, 0x605b126u); return;
}

void fn_0605b126(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0605b126 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x605b126u; recomp_jump(c, 0x605b12au); return;
}

void fn_0605b12a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0605b12a MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x605b12au; recomp_jump(c, 0x605b131u); return;
}

void fn_0605b131(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b131u; recomp_jump(c, 0x605b15bu); return; }  /* 0605b131 JNE 0x605b15b */
    c->eip = 0x605b131u; recomp_jump(c, 0x605b133u); return;
}

void fn_0605b133(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605b133 FLD double ptr [0x60d79c8] */
    c->eip = 0x605b133u; recomp_jump(c, 0x605b139u); return;
}

void fn_0605b139(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0605b139 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b139u; recomp_jump(c, 0x605b13cu); return;
}

void fn_0605b13c(X86 *RECOMP_CTX c) {
    {   /* 0605b13c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b13cu; recomp_jump(c, 0x605b13du); return;
}

void fn_0605b13d(X86 *RECOMP_CTX c) {
    {   /* 0605b13d FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605b13du; recomp_jump(c, 0x605b140u); return;
}

void fn_0605b140(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b140 MOV ECX,EBX */
    c->eip = 0x605b140u; recomp_jump(c, 0x605b142u); return;
}

void fn_0605b142(X86 *RECOMP_CTX c) {
    {   /* 0605b142 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b147u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b142u; recomp_jump(c, 0x605b147u); return;
}

void fn_0605b147(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b147 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b147u; recomp_jump(c, 0x605b14au); return;
}

void fn_0605b14a(X86 *RECOMP_CTX c) {
    {   /* 0605b14a CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b14fu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605b14au; recomp_jump(c, 0x605b14fu); return;
}

void fn_0605b14f(X86 *RECOMP_CTX c) {
    {   /* 0605b14f CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605b14fu; recomp_jump(c, 0x605b153u); return;
}

void fn_0605b153(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b153u; recomp_jump(c, 0x605b189u); return; }  /* 0605b153 JNE 0x605b189 */
    c->eip = 0x605b153u; recomp_jump(c, 0x605b155u); return;
}

void fn_0605b155(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0605b155 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x605b155u; recomp_jump(c, 0x605b158u); return;
}

void fn_0605b158(X86 *RECOMP_CTX c) {
    {   /* 0605b158 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b158u; recomp_jump(c, 0x605b159u); return;
}

void fn_0605b159(X86 *RECOMP_CTX c) {
    c->eip = 0x605b159u; recomp_jump(c, 0x605b181u); return;  /* 0605b159 JMP 0x605b181 */
}

void fn_0605b15b(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffff360u)));  /* 0605b15b FILD dword ptr [EBP + -0xca0] */
    c->eip = 0x605b15bu; recomp_jump(c, 0x605b161u); return;
}

void fn_0605b161(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b161 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b161u; recomp_jump(c, 0x605b164u); return;
}

void fn_0605b164(X86 *RECOMP_CTX c) {
    {   /* 0605b164 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b164u; recomp_jump(c, 0x605b165u); return;
}

void fn_0605b165(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b165 MOV ECX,EBX */
    c->eip = 0x605b165u; recomp_jump(c, 0x605b167u); return;
}

void fn_0605b167(X86 *RECOMP_CTX c) {
    {   /* 0605b167 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605b167u; recomp_jump(c, 0x605b16au); return;
}

void fn_0605b16a(X86 *RECOMP_CTX c) {
    {   /* 0605b16a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b16fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b16au; recomp_jump(c, 0x605b16fu); return;
}

void fn_0605b16f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b16f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b16fu; recomp_jump(c, 0x605b172u); return;
}

void fn_0605b172(X86 *RECOMP_CTX c) {
    {   /* 0605b172 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b177u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605b172u; recomp_jump(c, 0x605b177u); return;
}

void fn_0605b177(X86 *RECOMP_CTX c) {
    {   /* 0605b177 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605b177u; recomp_jump(c, 0x605b17bu); return;
}

void fn_0605b17b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b17bu; recomp_jump(c, 0x605b189u); return; }  /* 0605b17b JNE 0x605b189 */
    c->eip = 0x605b17bu; recomp_jump(c, 0x605b17du); return;
}

void fn_0605b17d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0605b17d MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x605b17du; recomp_jump(c, 0x605b180u); return;
}

void fn_0605b180(X86 *RECOMP_CTX c) {
    {   /* 0605b180 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b180u; recomp_jump(c, 0x605b181u); return;
}

void fn_0605b181(X86 *RECOMP_CTX c) {
    {   /* 0605b181 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b186u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605b181u; recomp_jump(c, 0x605b186u); return;
}

void fn_0605b186(X86 *RECOMP_CTX c) {
    {   /* 0605b186 ADD ESP,0x4 */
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
    c->eip = 0x605b186u; recomp_jump(c, 0x605b189u); return;
}

void fn_0605b189(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff158u);  /* 0605b189 LEA ECX,dword ptr [EBP + -0xea8] */
    c->eip = 0x605b189u; recomp_jump(c, 0x605b18fu); return;
}

void fn_0605b18f(X86 *RECOMP_CTX c) {
    {   /* 0605b18f CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b194u);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x605b18fu; recomp_jump(c, 0x605b194u); return;
}

void fn_0605b194(X86 *RECOMP_CTX c) {
    {   /* 0605b194 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605b194u; recomp_jump(c, 0x605b195u); return;
}

void fn_0605b195(X86 *RECOMP_CTX c) {
    {   /* 0605b195 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605b195u; recomp_jump(c, 0x605b196u); return;
}

void fn_0605b196(X86 *RECOMP_CTX c) {
    {   /* 0605b196 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605b196u; recomp_jump(c, 0x605b197u); return;
}

void fn_0605b197(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605b197 MOV ESP,EBP */
    c->eip = 0x605b197u; recomp_jump(c, 0x605b199u); return;
}

void fn_0605b199(X86 *RECOMP_CTX c) {
    {   /* 0605b199 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605b199u; recomp_jump(c, 0x605b19au); return;
}

void fn_0605b19a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605b19a RET 0xc */
}

void fn_0605b1a0(X86 *RECOMP_CTX c) {
    {   /* 0605b1a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b1a0u; recomp_jump(c, 0x605b1a1u); return;
}

void fn_0605b1a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605b1a1 MOV EBP,ESP */
    c->eip = 0x605b1a1u; recomp_jump(c, 0x605b1a3u); return;
}

void fn_0605b1a3(X86 *RECOMP_CTX c) {
    {   /* 0605b1a3 SUB ESP,0xea8 */
        uint32_t a_ = c->r[4], b_ = 0xea8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b1a3u; recomp_jump(c, 0x605b1a9u); return;
}

void fn_0605b1a9(X86 *RECOMP_CTX c) {
    {   /* 0605b1a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b1a9u; recomp_jump(c, 0x605b1aau); return;
}

void fn_0605b1aa(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0605b1aa MOV EBX,ECX */
    c->eip = 0x605b1aau; recomp_jump(c, 0x605b1acu); return;
}

void fn_0605b1ac(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605b1ac MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605b1acu; recomp_jump(c, 0x605b1b2u); return;
}

void fn_0605b1b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605b1b2 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605b1b2u; recomp_jump(c, 0x605b1b4u); return;
}

void fn_0605b1b4(X86 *RECOMP_CTX c) {
    {   /* 0605b1b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b1b4u; recomp_jump(c, 0x605b1b5u); return;
}

void fn_0605b1b5(X86 *RECOMP_CTX c) {
    {   /* 0605b1b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b1b5u; recomp_jump(c, 0x605b1b6u); return;
}

void fn_0605b1b6(X86 *RECOMP_CTX c) {
    {   /* 0605b1b6 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605b1b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b1b6u; recomp_jump(c, 0x605b1b9u); return;
}

void fn_0605b1b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff158u);  /* 0605b1b9 LEA ECX,dword ptr [EBP + -0xea8] */
    c->eip = 0x605b1b9u; recomp_jump(c, 0x605b1bfu); return;
}

void fn_0605b1bf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605b1bf MOV ESI,EAX */
    c->eip = 0x605b1bfu; recomp_jump(c, 0x605b1c1u); return;
}

void fn_0605b1c1(X86 *RECOMP_CTX c) {
    {   /* 0605b1c1 CALL 0x6020a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b1c6u);
        recomp_call(c, 0x6020a80u);
    }
    c->eip = 0x605b1c1u; recomp_jump(c, 0x605b1c6u); return;
}

void fn_0605b1c6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0605b1c6 MOV EDI,dword ptr [ESI] */
    c->eip = 0x605b1c6u; recomp_jump(c, 0x605b1c8u); return;
}

void fn_0605b1c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff158u);  /* 0605b1c8 LEA ECX,dword ptr [EBP + -0xea8] */
    c->eip = 0x605b1c8u; recomp_jump(c, 0x605b1ceu); return;
}

void fn_0605b1ce(X86 *RECOMP_CTX c) {
    {   /* 0605b1ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b1ceu; recomp_jump(c, 0x605b1cfu); return;
}

void fn_0605b1cf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b1cf MOV ECX,ESI */
    c->eip = 0x605b1cfu; recomp_jump(c, 0x605b1d1u); return;
}

void fn_0605b1d1(X86 *RECOMP_CTX c) {
    {   /* 0605b1d1 CALL dword ptr [EDI + 0x21c] */
        uint32_t t_ = rd32((c->r[7] + 0x21cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605b1d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b1d1u; recomp_jump(c, 0x605b1d7u); return;
}

void fn_0605b1d7(X86 *RECOMP_CTX c) {
    {   /* 0605b1d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b1d7u; recomp_jump(c, 0x605b1d8u); return;
}

void fn_0605b1d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b1d8 MOV ECX,ESI */
    c->eip = 0x605b1d8u; recomp_jump(c, 0x605b1dau); return;
}

void fn_0605b1da(X86 *RECOMP_CTX c) {
    {   /* 0605b1da CALL dword ptr [EDI + 0x1b0] */
        uint32_t t_ = rd32((c->r[7] + 0x1b0u));
        c->r[4] -= 4; wr32(c->r[4], 0x605b1e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b1dau; recomp_jump(c, 0x605b1e0u); return;
}

void fn_0605b1e0(X86 *RECOMP_CTX c) {
    {   /* 0605b1e0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b1e0u; recomp_jump(c, 0x605b1e2u); return;
}

void fn_0605b1e2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0605b1e2 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x605b1e2u; recomp_jump(c, 0x605b1e6u); return;
}

void fn_0605b1e6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0605b1e6 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x605b1e6u; recomp_jump(c, 0x605b1eau); return;
}

void fn_0605b1ea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0605b1ea MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x605b1eau; recomp_jump(c, 0x605b1f1u); return;
}

void fn_0605b1f1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b1f1u; recomp_jump(c, 0x605b21bu); return; }  /* 0605b1f1 JNE 0x605b21b */
    c->eip = 0x605b1f1u; recomp_jump(c, 0x605b1f3u); return;
}

void fn_0605b1f3(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605b1f3 FLD double ptr [0x60d79c8] */
    c->eip = 0x605b1f3u; recomp_jump(c, 0x605b1f9u); return;
}

void fn_0605b1f9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0605b1f9 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b1f9u; recomp_jump(c, 0x605b1fcu); return;
}

void fn_0605b1fc(X86 *RECOMP_CTX c) {
    {   /* 0605b1fc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b1fcu; recomp_jump(c, 0x605b1fdu); return;
}

void fn_0605b1fd(X86 *RECOMP_CTX c) {
    {   /* 0605b1fd FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605b1fdu; recomp_jump(c, 0x605b200u); return;
}

void fn_0605b200(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b200 MOV ECX,EBX */
    c->eip = 0x605b200u; recomp_jump(c, 0x605b202u); return;
}

void fn_0605b202(X86 *RECOMP_CTX c) {
    {   /* 0605b202 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b207u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b202u; recomp_jump(c, 0x605b207u); return;
}

void fn_0605b207(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b207 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b207u; recomp_jump(c, 0x605b20au); return;
}

void fn_0605b20a(X86 *RECOMP_CTX c) {
    {   /* 0605b20a CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b20fu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605b20au; recomp_jump(c, 0x605b20fu); return;
}

void fn_0605b20f(X86 *RECOMP_CTX c) {
    {   /* 0605b20f CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605b20fu; recomp_jump(c, 0x605b213u); return;
}

void fn_0605b213(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b213u; recomp_jump(c, 0x605b249u); return; }  /* 0605b213 JNE 0x605b249 */
    c->eip = 0x605b213u; recomp_jump(c, 0x605b215u); return;
}

void fn_0605b215(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0605b215 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x605b215u; recomp_jump(c, 0x605b218u); return;
}

void fn_0605b218(X86 *RECOMP_CTX c) {
    {   /* 0605b218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b218u; recomp_jump(c, 0x605b219u); return;
}

void fn_0605b219(X86 *RECOMP_CTX c) {
    c->eip = 0x605b219u; recomp_jump(c, 0x605b241u); return;  /* 0605b219 JMP 0x605b241 */
}

void fn_0605b21b(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffff33cu)));  /* 0605b21b FILD dword ptr [EBP + -0xcc4] */
    c->eip = 0x605b21bu; recomp_jump(c, 0x605b221u); return;
}

void fn_0605b221(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b221 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b221u; recomp_jump(c, 0x605b224u); return;
}

void fn_0605b224(X86 *RECOMP_CTX c) {
    {   /* 0605b224 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b224u; recomp_jump(c, 0x605b225u); return;
}

void fn_0605b225(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b225 MOV ECX,EBX */
    c->eip = 0x605b225u; recomp_jump(c, 0x605b227u); return;
}

void fn_0605b227(X86 *RECOMP_CTX c) {
    {   /* 0605b227 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605b227u; recomp_jump(c, 0x605b22au); return;
}

void fn_0605b22a(X86 *RECOMP_CTX c) {
    {   /* 0605b22a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b22fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b22au; recomp_jump(c, 0x605b22fu); return;
}

void fn_0605b22f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b22f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b22fu; recomp_jump(c, 0x605b232u); return;
}

void fn_0605b232(X86 *RECOMP_CTX c) {
    {   /* 0605b232 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b237u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605b232u; recomp_jump(c, 0x605b237u); return;
}

void fn_0605b237(X86 *RECOMP_CTX c) {
    {   /* 0605b237 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605b237u; recomp_jump(c, 0x605b23bu); return;
}

void fn_0605b23b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b23bu; recomp_jump(c, 0x605b249u); return; }  /* 0605b23b JNE 0x605b249 */
    c->eip = 0x605b23bu; recomp_jump(c, 0x605b23du); return;
}

void fn_0605b23d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0605b23d MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x605b23du; recomp_jump(c, 0x605b240u); return;
}

void fn_0605b240(X86 *RECOMP_CTX c) {
    {   /* 0605b240 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b240u; recomp_jump(c, 0x605b241u); return;
}

void fn_0605b241(X86 *RECOMP_CTX c) {
    {   /* 0605b241 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b246u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605b241u; recomp_jump(c, 0x605b246u); return;
}

void fn_0605b246(X86 *RECOMP_CTX c) {
    {   /* 0605b246 ADD ESP,0x4 */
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
    c->eip = 0x605b246u; recomp_jump(c, 0x605b249u); return;
}

void fn_0605b249(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff158u);  /* 0605b249 LEA ECX,dword ptr [EBP + -0xea8] */
    c->eip = 0x605b249u; recomp_jump(c, 0x605b24fu); return;
}

void fn_0605b24f(X86 *RECOMP_CTX c) {
    {   /* 0605b24f CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b254u);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x605b24fu; recomp_jump(c, 0x605b254u); return;
}

void fn_0605b254(X86 *RECOMP_CTX c) {
    {   /* 0605b254 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605b254u; recomp_jump(c, 0x605b255u); return;
}

void fn_0605b255(X86 *RECOMP_CTX c) {
    {   /* 0605b255 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605b255u; recomp_jump(c, 0x605b256u); return;
}

void fn_0605b256(X86 *RECOMP_CTX c) {
    {   /* 0605b256 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605b256u; recomp_jump(c, 0x605b257u); return;
}

void fn_0605b257(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605b257 MOV ESP,EBP */
    c->eip = 0x605b257u; recomp_jump(c, 0x605b259u); return;
}

void fn_0605b259(X86 *RECOMP_CTX c) {
    {   /* 0605b259 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605b259u; recomp_jump(c, 0x605b25au); return;
}

void fn_0605b25a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605b25a RET 0xc */
}

void fn_0605b260(X86 *RECOMP_CTX c) {
    {   /* 0605b260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b260u; recomp_jump(c, 0x605b261u); return;
}

void fn_0605b261(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605b261 MOV EBP,ESP */
    c->eip = 0x605b261u; recomp_jump(c, 0x605b263u); return;
}

void fn_0605b263(X86 *RECOMP_CTX c) {
    {   /* 0605b263 SUB ESP,0xff0 */
        uint32_t a_ = c->r[4], b_ = 0xff0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b263u; recomp_jump(c, 0x605b269u); return;
}

void fn_0605b269(X86 *RECOMP_CTX c) {
    {   /* 0605b269 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b269u; recomp_jump(c, 0x605b26au); return;
}

void fn_0605b26a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0605b26a MOV EBX,ECX */
    c->eip = 0x605b26au; recomp_jump(c, 0x605b26cu); return;
}

void fn_0605b26c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605b26c MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605b26cu; recomp_jump(c, 0x605b272u); return;
}

void fn_0605b272(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605b272 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605b272u; recomp_jump(c, 0x605b274u); return;
}

void fn_0605b274(X86 *RECOMP_CTX c) {
    {   /* 0605b274 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b274u; recomp_jump(c, 0x605b275u); return;
}

void fn_0605b275(X86 *RECOMP_CTX c) {
    {   /* 0605b275 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b275u; recomp_jump(c, 0x605b276u); return;
}

void fn_0605b276(X86 *RECOMP_CTX c) {
    {   /* 0605b276 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605b279u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b276u; recomp_jump(c, 0x605b279u); return;
}

void fn_0605b279(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff010u);  /* 0605b279 LEA ECX,dword ptr [EBP + -0xff0] */
    c->eip = 0x605b279u; recomp_jump(c, 0x605b27fu); return;
}

void fn_0605b27f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0605b27f MOV EDI,EAX */
    c->eip = 0x605b27fu; recomp_jump(c, 0x605b281u); return;
}

void fn_0605b281(X86 *RECOMP_CTX c) {
    {   /* 0605b281 CALL 0x6020a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b286u);
        recomp_call(c, 0x6020a80u);
    }
    c->eip = 0x605b281u; recomp_jump(c, 0x605b286u); return;
}

void fn_0605b286(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[7]);  /* 0605b286 MOV ESI,dword ptr [EDI] */
    c->eip = 0x605b286u; recomp_jump(c, 0x605b288u); return;
}

void fn_0605b288(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff010u);  /* 0605b288 LEA ECX,dword ptr [EBP + -0xff0] */
    c->eip = 0x605b288u; recomp_jump(c, 0x605b28eu); return;
}

void fn_0605b28e(X86 *RECOMP_CTX c) {
    {   /* 0605b28e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b28eu; recomp_jump(c, 0x605b28fu); return;
}

void fn_0605b28f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605b28f MOV ECX,EDI */
    c->eip = 0x605b28fu; recomp_jump(c, 0x605b291u); return;
}

void fn_0605b291(X86 *RECOMP_CTX c) {
    {   /* 0605b291 CALL dword ptr [ESI + 0x21c] */
        uint32_t t_ = rd32((c->r[6] + 0x21cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605b297u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b291u; recomp_jump(c, 0x605b297u); return;
}

void fn_0605b297(X86 *RECOMP_CTX c) {
    {   /* 0605b297 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b297u; recomp_jump(c, 0x605b298u); return;
}

void fn_0605b298(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605b298 MOV ECX,EDI */
    c->eip = 0x605b298u; recomp_jump(c, 0x605b29au); return;
}

void fn_0605b29a(X86 *RECOMP_CTX c) {
    {   /* 0605b29a CALL dword ptr [ESI + 0x1b0] */
        uint32_t t_ = rd32((c->r[6] + 0x1b0u));
        c->r[4] -= 4; wr32(c->r[4], 0x605b2a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b29au; recomp_jump(c, 0x605b2a0u); return;
}

void fn_0605b2a0(X86 *RECOMP_CTX c) {
    {   /* 0605b2a0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b2a0u; recomp_jump(c, 0x605b2a2u); return;
}

void fn_0605b2a2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b2a2u; recomp_jump(c, 0x605b2f8u); return; }  /* 0605b2a2 JNE 0x605b2f8 */
    c->eip = 0x605b2a2u; recomp_jump(c, 0x605b2a4u); return;
}

void fn_0605b2a4(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605b2a4 FLD double ptr [0x60d79c8] */
    c->eip = 0x605b2a4u; recomp_jump(c, 0x605b2aau); return;
}

void fn_0605b2aa(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0605b2aa LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x605b2aau; recomp_jump(c, 0x605b2adu); return;
}

void fn_0605b2ad(X86 *RECOMP_CTX c) {
    {   /* 0605b2ad PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b2adu; recomp_jump(c, 0x605b2aeu); return;
}

void fn_0605b2ae(X86 *RECOMP_CTX c) {
    {   /* 0605b2ae FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605b2aeu; recomp_jump(c, 0x605b2b1u); return;
}

void fn_0605b2b1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b2b1 MOV ECX,EBX */
    c->eip = 0x605b2b1u; recomp_jump(c, 0x605b2b3u); return;
}

void fn_0605b2b3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0605b2b3 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x605b2b3u; recomp_jump(c, 0x605b2bau); return;
}

void fn_0605b2ba(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0605b2ba MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x605b2bau; recomp_jump(c, 0x605b2beu); return;
}

void fn_0605b2be(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)((uint8_t)c->r[0]));  /* 0605b2be MOV byte ptr [EBP + -0x37],AL */
    c->eip = 0x605b2beu; recomp_jump(c, 0x605b2c1u); return;
}

void fn_0605b2c1(X86 *RECOMP_CTX c) {
    {   /* 0605b2c1 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b2c6u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b2c1u; recomp_jump(c, 0x605b2c6u); return;
}

void fn_0605b2c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0605b2c6 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x605b2c6u; recomp_jump(c, 0x605b2c9u); return;
}

void fn_0605b2c9(X86 *RECOMP_CTX c) {
    {   /* 0605b2c9 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b2ceu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605b2c9u; recomp_jump(c, 0x605b2ceu); return;
}

void fn_0605b2ce(X86 *RECOMP_CTX c) {
    {   /* 0605b2ce CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x605b2ceu; recomp_jump(c, 0x605b2d2u); return;
}

void fn_0605b2d2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b2d2u; recomp_jump(c, 0x605b650u); return; }  /* 0605b2d2 JNE 0x605b650 */
    c->eip = 0x605b2d2u; recomp_jump(c, 0x605b2d8u); return;
}

void fn_0605b2d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0605b2d8 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x605b2d8u; recomp_jump(c, 0x605b2dbu); return;
}

void fn_0605b2db(X86 *RECOMP_CTX c) {
    {   /* 0605b2db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b2dbu; recomp_jump(c, 0x605b2dcu); return;
}

void fn_0605b2dc(X86 *RECOMP_CTX c) {
    {   /* 0605b2dc CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b2e1u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605b2dcu; recomp_jump(c, 0x605b2e1u); return;
}

void fn_0605b2e1(X86 *RECOMP_CTX c) {
    {   /* 0605b2e1 ADD ESP,0x4 */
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
    c->eip = 0x605b2e1u; recomp_jump(c, 0x605b2e4u); return;
}

void fn_0605b2e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff010u);  /* 0605b2e4 LEA ECX,dword ptr [EBP + -0xff0] */
    c->eip = 0x605b2e4u; recomp_jump(c, 0x605b2eau); return;
}

void fn_0605b2ea(X86 *RECOMP_CTX c) {
    {   /* 0605b2ea CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b2efu);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x605b2eau; recomp_jump(c, 0x605b2efu); return;
}

void fn_0605b2ef(X86 *RECOMP_CTX c) {
    {   /* 0605b2ef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605b2efu; recomp_jump(c, 0x605b2f0u); return;
}

void fn_0605b2f0(X86 *RECOMP_CTX c) {
    {   /* 0605b2f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605b2f0u; recomp_jump(c, 0x605b2f1u); return;
}

void fn_0605b2f1(X86 *RECOMP_CTX c) {
    {   /* 0605b2f1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605b2f1u; recomp_jump(c, 0x605b2f2u); return;
}

void fn_0605b2f2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605b2f2 MOV ESP,EBP */
    c->eip = 0x605b2f2u; recomp_jump(c, 0x605b2f4u); return;
}

void fn_0605b2f4(X86 *RECOMP_CTX c) {
    {   /* 0605b2f4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605b2f4u; recomp_jump(c, 0x605b2f5u); return;
}

void fn_0605b2f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605b2f5 RET 0xc */
}

void fn_0605b2f8(X86 *RECOMP_CTX c) {
    {   /* 0605b2f8 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b2f8u; recomp_jump(c, 0x605b2fau); return;
}

void fn_0605b2fa(X86 *RECOMP_CTX c) {
    {   /* 0605b2fa CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b2ffu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x605b2fau; recomp_jump(c, 0x605b2ffu); return;
}

void fn_0605b2ff(X86 *RECOMP_CTX c) {
    {   /* 0605b2ff ADD ESP,0x4 */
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
    c->eip = 0x605b2ffu; recomp_jump(c, 0x605b302u); return;
}

void fn_0605b302(X86 *RECOMP_CTX c) {
    {   /* 0605b302 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b302u; recomp_jump(c, 0x605b304u); return;
}

void fn_0605b304(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605b304u; recomp_jump(c, 0x605b313u); return; }  /* 0605b304 JE 0x605b313 */
    c->eip = 0x605b304u; recomp_jump(c, 0x605b306u); return;
}

void fn_0605b306(X86 *RECOMP_CTX c) {
    {   /* 0605b306 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b306u; recomp_jump(c, 0x605b308u); return;
}

void fn_0605b308(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605b308 MOV ECX,EAX */
    c->eip = 0x605b308u; recomp_jump(c, 0x605b30au); return;
}

void fn_0605b30a(X86 *RECOMP_CTX c) {
    {   /* 0605b30a CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b30fu);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x605b30au; recomp_jump(c, 0x605b30fu); return;
}

void fn_0605b30f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605b30f MOV ESI,EAX */
    c->eip = 0x605b30fu; recomp_jump(c, 0x605b311u); return;
}

void fn_0605b311(X86 *RECOMP_CTX c) {
    c->eip = 0x605b311u; recomp_jump(c, 0x605b315u); return;  /* 0605b311 JMP 0x605b315 */
}

void fn_0605b313(X86 *RECOMP_CTX c) {
    {   /* 0605b313 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b313u; recomp_jump(c, 0x605b315u); return;
}

void fn_0605b315(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605b315 MOV EDX,dword ptr [ESI] */
    c->eip = 0x605b315u; recomp_jump(c, 0x605b317u); return;
}

void fn_0605b317(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b317 MOV ECX,ESI */
    c->eip = 0x605b317u; recomp_jump(c, 0x605b319u); return;
}

void fn_0605b319(X86 *RECOMP_CTX c) {
    {   /* 0605b319 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x605b31cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b319u; recomp_jump(c, 0x605b31cu); return;
}

void fn_0605b31c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0605b31c MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x605b31cu; recomp_jump(c, 0x605b31fu); return;
}

void fn_0605b31f(X86 *RECOMP_CTX c) {
    {   /* 0605b31f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b31fu; recomp_jump(c, 0x605b321u); return;
}

void fn_0605b321(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605b321 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605b321u; recomp_jump(c, 0x605b324u); return;
}

void fn_0605b324(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605b324u; recomp_jump(c, 0x605b32bu); return; }  /* 0605b324 JL 0x605b32b */
    c->eip = 0x605b324u; recomp_jump(c, 0x605b326u); return;
}

void fn_0605b326(X86 *RECOMP_CTX c) {
    {   /* 0605b326 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x605b326u; recomp_jump(c, 0x605b329u); return;
}

void fn_0605b329(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605b329u; recomp_jump(c, 0x605b32cu); return; }  /* 0605b329 JL 0x605b32c */
    c->eip = 0x605b329u; recomp_jump(c, 0x605b32bu); return;
}

void fn_0605b32b(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605b32b INT3 */
}

void fn_0605b32c(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605b32c SHL EAX,0x5 */
    c->eip = 0x605b32cu; recomp_jump(c, 0x605b32fu); return;
}

void fn_0605b32f(X86 *RECOMP_CTX c) {
    {   /* 0605b32f ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x605b32fu; recomp_jump(c, 0x605b331u); return;
}

void fn_0605b331(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605b331 MOV ECX,EAX */
    c->eip = 0x605b331u; recomp_jump(c, 0x605b333u); return;
}

void fn_0605b333(X86 *RECOMP_CTX c) {
    {   /* 0605b333 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b338u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x605b333u; recomp_jump(c, 0x605b338u); return;
}

void fn_0605b338(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0605b338 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x605b338u; recomp_jump(c, 0x605b33bu); return;
}

void fn_0605b33b(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0605b33b MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x605b33bu; recomp_jump(c, 0x605b33fu); return;
}

void fn_0605b33f(X86 *RECOMP_CTX c) {
    {   /* 0605b33f OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b33fu; recomp_jump(c, 0x605b342u); return;
}

void fn_0605b342(X86 *RECOMP_CTX c) {
    {   /* 0605b342 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b342u; recomp_jump(c, 0x605b344u); return;
}

void fn_0605b344(X86 *RECOMP_CTX c) {
    {   /* 0605b344 PUSH 0x60d996c */
        uint32_t v_ = 0x60d996cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b344u; recomp_jump(c, 0x605b349u); return;
}

void fn_0605b349(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0605b349 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x605b349u; recomp_jump(c, 0x605b34cu); return;
}

void fn_0605b34c(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605b34c FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605b34cu; recomp_jump(c, 0x605b34fu); return;
}

void fn_0605b34f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0605b34f LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x605b34fu; recomp_jump(c, 0x605b352u); return;
}

void fn_0605b352(X86 *RECOMP_CTX c) {
    {   /* 0605b352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b352u; recomp_jump(c, 0x605b353u); return;
}

void fn_0605b353(X86 *RECOMP_CTX c) {
    {   /* 0605b353 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x605b353u; recomp_jump(c, 0x605b356u); return;
}

void fn_0605b356(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0605b356 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x605b356u; recomp_jump(c, 0x605b359u); return;
}

void fn_0605b359(X86 *RECOMP_CTX c) {
    {   /* 0605b359 CALL dword ptr [0x60d72cc] */
        uint32_t t_ = rd32(0x60d72ccu);
        c->r[4] -= 4; wr32(c->r[4], 0x605b35fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b359u; recomp_jump(c, 0x605b35fu); return;
}

void fn_0605b35f(X86 *RECOMP_CTX c) {
    {   /* 0605b35f ADD ESP,0xc */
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
    c->eip = 0x605b35fu; recomp_jump(c, 0x605b362u); return;
}

void fn_0605b362(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0605b362 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x605b362u; recomp_jump(c, 0x605b365u); return;
}

void fn_0605b365(X86 *RECOMP_CTX c) {
    {   /* 0605b365 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b365u; recomp_jump(c, 0x605b366u); return;
}

void fn_0605b366(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b366 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b366u; recomp_jump(c, 0x605b369u); return;
}

void fn_0605b369(X86 *RECOMP_CTX c) {
    {   /* 0605b369 CALL dword ptr [0x60d7090] */
        uint32_t t_ = rd32(0x60d7090u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b36fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b369u; recomp_jump(c, 0x605b36fu); return;
}

void fn_0605b36f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0605b36f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x605b36fu; recomp_jump(c, 0x605b372u); return;
}

void fn_0605b372(X86 *RECOMP_CTX c) {
    {   /* 0605b372 CMP EAX,0x3 */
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
    c->eip = 0x605b372u; recomp_jump(c, 0x605b375u); return;
}

void fn_0605b375(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x605b375u; recomp_jump(c, 0x605b619u); return; }  /* 0605b375 JA 0x605b619 */
    c->eip = 0x605b375u; recomp_jump(c, 0x605b37bu); return;
}

void fn_0605b37b(X86 *RECOMP_CTX c) {
    {   /* 0605b37b JMP dword ptr [EAX*0x4 + 0x605b664] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x605b664u));
        switch (t_) {
        case 0x605b382u: recomp_jump(c,0x0605b382u); return;
        case 0x605b40eu: recomp_jump(c,0x0605b40eu); return;
        case 0x605b49au: recomp_jump(c,0x0605b49au); return;
        case 0x605b526u: recomp_jump(c,0x0605b526u); return;
        default: c->eip = 0x605b37bu; recomp_jump(c, t_); return;
        }
    }
}

void fn_0605b382(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffdf8u));  /* 0605b382 MOV EAX,dword ptr [EBP + -0x208] */
    c->eip = 0x605b382u; recomp_jump(c, 0x605b388u); return;
}

void fn_0605b388(X86 *RECOMP_CTX c) {
    {   /* 0605b388 CMP EAX,-0x1 */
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
    c->eip = 0x605b388u; recomp_jump(c, 0x605b38bu); return;
}

void fn_0605b38b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b38bu; recomp_jump(c, 0x605b3cbu); return; }  /* 0605b38b JNE 0x605b3cb */
    c->eip = 0x605b38bu; recomp_jump(c, 0x605b38du); return;
}

void fn_0605b38d(X86 *RECOMP_CTX c) {
    {   /* 0605b38d CMP dword ptr [EBP + -0x8],0x8 */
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
    c->eip = 0x605b38du; recomp_jump(c, 0x605b391u); return;
}

void fn_0605b391(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0605b391 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605b391u; recomp_jump(c, 0x605b394u); return;
}

void fn_0605b394(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x605b394u; recomp_jump(c, 0x605b399u); return; }  /* 0605b394 JAE 0x605b399 */
    c->eip = 0x605b394u; recomp_jump(c, 0x605b396u); return;
}

void fn_0605b396(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0605b396 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605b396u; recomp_jump(c, 0x605b399u); return;
}

void fn_0605b399(X86 *RECOMP_CTX c) {
    {   /* 0605b399 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b399u; recomp_jump(c, 0x605b39au); return;
}

void fn_0605b39a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b39a MOV ECX,ESI */
    c->eip = 0x605b39au; recomp_jump(c, 0x605b39cu); return;
}

void fn_0605b39c(X86 *RECOMP_CTX c) {
    {   /* 0605b39c CALL 0x6009a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b3a1u);
        recomp_call(c, 0x6009a20u);
    }
    c->eip = 0x605b39cu; recomp_jump(c, 0x605b3a1u); return;
}

void fn_0605b3a1(X86 *RECOMP_CTX c) {
    {   /* 0605b3a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b3a1u; recomp_jump(c, 0x605b3a2u); return;
}

void fn_0605b3a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0605b3a2 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x605b3a2u; recomp_jump(c, 0x605b3a8u); return;
}

void fn_0605b3a8(X86 *RECOMP_CTX c) {
    {   /* 0605b3a8 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b3adu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x605b3a8u; recomp_jump(c, 0x605b3adu); return;
}

void fn_0605b3ad(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff28u);  /* 0605b3ad LEA EDX,dword ptr [EBP + -0xd8] */
    c->eip = 0x605b3adu; recomp_jump(c, 0x605b3b3u); return;
}

void fn_0605b3b3(X86 *RECOMP_CTX c) {
    {   /* 0605b3b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b3b3u; recomp_jump(c, 0x605b3b4u); return;
}

void fn_0605b3b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b3b4 MOV ECX,EBX */
    c->eip = 0x605b3b4u; recomp_jump(c, 0x605b3b6u); return;
}

void fn_0605b3b6(X86 *RECOMP_CTX c) {
    {   /* 0605b3b6 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b3bbu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b3b6u; recomp_jump(c, 0x605b3bbu); return;
}

void fn_0605b3bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0605b3bb LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x605b3bbu; recomp_jump(c, 0x605b3c1u); return;
}

void fn_0605b3c1(X86 *RECOMP_CTX c) {
    {   /* 0605b3c1 CALL 0x60074c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b3c6u);
        recomp_call(c, 0x60074c0u);
    }
    c->eip = 0x605b3c1u; recomp_jump(c, 0x605b3c6u); return;
}

void fn_0605b3c6(X86 *RECOMP_CTX c) {
    c->eip = 0x605b3c6u; recomp_jump(c, 0x605b647u); return;  /* 0605b3c6 JMP 0x605b647 */
}

void fn_0605b3cb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0] * 8u;  /* 0605b3cb LEA ECX,dword ptr [EAX*0x8] */
    c->eip = 0x605b3cbu; recomp_jump(c, 0x605b3d2u); return;
}

void fn_0605b3d2(X86 *RECOMP_CTX c) {
    {   /* 0605b3d2 SUB ECX,EAX */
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
    c->eip = 0x605b3d2u; recomp_jump(c, 0x605b3d4u); return;
}

void fn_0605b3d4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[1] * 4u + 0x60f3248u);  /* 0605b3d4 LEA EDX,dword ptr [ECX*0x4 + 0x60f3248] */
    c->eip = 0x605b3d4u; recomp_jump(c, 0x605b3dbu); return;
}

void fn_0605b3db(X86 *RECOMP_CTX c) {
    {   /* 0605b3db PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b3dbu; recomp_jump(c, 0x605b3dcu); return;
}

void fn_0605b3dc(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xfffffeb4u);  /* 0605b3dc LEA EDI,dword ptr [EBP + -0x14c] */
    c->eip = 0x605b3dcu; recomp_jump(c, 0x605b3e2u); return;
}

void fn_0605b3e2(X86 *RECOMP_CTX c) {
    {   /* 0605b3e2 CALL 0x60598e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b3e7u);
        recomp_call(c, 0x60598e0u);
    }
    c->eip = 0x605b3e2u; recomp_jump(c, 0x605b3e7u); return;
}

void fn_0605b3e7(X86 *RECOMP_CTX c) {
    {   /* 0605b3e7 CMP dword ptr [EAX + 0x18],0x8 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x605b3e7u; recomp_jump(c, 0x605b3ebu); return;
}

void fn_0605b3eb(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x605b3ebu; recomp_jump(c, 0x605b3f2u); return; }  /* 0605b3eb JB 0x605b3f2 */
    c->eip = 0x605b3ebu; recomp_jump(c, 0x605b3edu); return;
}

void fn_0605b3ed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0605b3ed MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x605b3edu; recomp_jump(c, 0x605b3f0u); return;
}

void fn_0605b3f0(X86 *RECOMP_CTX c) {
    c->eip = 0x605b3f0u; recomp_jump(c, 0x605b3f5u); return;  /* 0605b3f0 JMP 0x605b3f5 */
}

void fn_0605b3f2(X86 *RECOMP_CTX c) {
    {   /* 0605b3f2 ADD EAX,0x4 */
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
    c->eip = 0x605b3f2u; recomp_jump(c, 0x605b3f5u); return;
}

void fn_0605b3f5(X86 *RECOMP_CTX c) {
    {   /* 0605b3f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b3f5u; recomp_jump(c, 0x605b3f6u); return;
}

void fn_0605b3f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b3f6 MOV ECX,ESI */
    c->eip = 0x605b3f6u; recomp_jump(c, 0x605b3f8u); return;
}

void fn_0605b3f8(X86 *RECOMP_CTX c) {
    {   /* 0605b3f8 CALL 0x6009a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b3fdu);
        recomp_call(c, 0x6009a20u);
    }
    c->eip = 0x605b3f8u; recomp_jump(c, 0x605b3fdu); return;
}

void fn_0605b3fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 0605b3fd LEA ECX,dword ptr [EBP + -0x14c] */
    c->eip = 0x605b3fdu; recomp_jump(c, 0x605b403u); return;
}

void fn_0605b403(X86 *RECOMP_CTX c) {
    {   /* 0605b403 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b409u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b403u; recomp_jump(c, 0x605b409u); return;
}

void fn_0605b409(X86 *RECOMP_CTX c) {
    c->eip = 0x605b409u; recomp_jump(c, 0x605b619u); return;  /* 0605b409 JMP 0x605b619 */
}

void fn_0605b40e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffe18u));  /* 0605b40e MOV EAX,dword ptr [EBP + -0x1e8] */
    c->eip = 0x605b40eu; recomp_jump(c, 0x605b414u); return;
}

void fn_0605b414(X86 *RECOMP_CTX c) {
    {   /* 0605b414 CMP EAX,-0x1 */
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
    c->eip = 0x605b414u; recomp_jump(c, 0x605b417u); return;
}

void fn_0605b417(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b417u; recomp_jump(c, 0x605b457u); return; }  /* 0605b417 JNE 0x605b457 */
    c->eip = 0x605b417u; recomp_jump(c, 0x605b419u); return;
}

void fn_0605b419(X86 *RECOMP_CTX c) {
    {   /* 0605b419 CMP dword ptr [EBP + -0x8],0x8 */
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
    c->eip = 0x605b419u; recomp_jump(c, 0x605b41du); return;
}

void fn_0605b41d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0605b41d MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605b41du; recomp_jump(c, 0x605b420u); return;
}

void fn_0605b420(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x605b420u; recomp_jump(c, 0x605b425u); return; }  /* 0605b420 JAE 0x605b425 */
    c->eip = 0x605b420u; recomp_jump(c, 0x605b422u); return;
}

void fn_0605b422(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0605b422 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605b422u; recomp_jump(c, 0x605b425u); return;
}

void fn_0605b425(X86 *RECOMP_CTX c) {
    {   /* 0605b425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b425u; recomp_jump(c, 0x605b426u); return;
}

void fn_0605b426(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b426 MOV ECX,ESI */
    c->eip = 0x605b426u; recomp_jump(c, 0x605b428u); return;
}

void fn_0605b428(X86 *RECOMP_CTX c) {
    {   /* 0605b428 CALL 0x6009a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b42du);
        recomp_call(c, 0x6009a20u);
    }
    c->eip = 0x605b428u; recomp_jump(c, 0x605b42du); return;
}

void fn_0605b42d(X86 *RECOMP_CTX c) {
    {   /* 0605b42d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b42du; recomp_jump(c, 0x605b42eu); return;
}

void fn_0605b42e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 0605b42e LEA ECX,dword ptr [EBP + -0xb8] */
    c->eip = 0x605b42eu; recomp_jump(c, 0x605b434u); return;
}

void fn_0605b434(X86 *RECOMP_CTX c) {
    {   /* 0605b434 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b439u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x605b434u; recomp_jump(c, 0x605b439u); return;
}

void fn_0605b439(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 0605b439 LEA EAX,dword ptr [EBP + -0xb8] */
    c->eip = 0x605b439u; recomp_jump(c, 0x605b43fu); return;
}

void fn_0605b43f(X86 *RECOMP_CTX c) {
    {   /* 0605b43f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b43fu; recomp_jump(c, 0x605b440u); return;
}

void fn_0605b440(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b440 MOV ECX,EBX */
    c->eip = 0x605b440u; recomp_jump(c, 0x605b442u); return;
}

void fn_0605b442(X86 *RECOMP_CTX c) {
    {   /* 0605b442 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b447u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b442u; recomp_jump(c, 0x605b447u); return;
}

void fn_0605b447(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 0605b447 LEA ECX,dword ptr [EBP + -0xb8] */
    c->eip = 0x605b447u; recomp_jump(c, 0x605b44du); return;
}

void fn_0605b44d(X86 *RECOMP_CTX c) {
    {   /* 0605b44d CALL 0x60074c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b452u);
        recomp_call(c, 0x60074c0u);
    }
    c->eip = 0x605b44du; recomp_jump(c, 0x605b452u); return;
}

void fn_0605b452(X86 *RECOMP_CTX c) {
    c->eip = 0x605b452u; recomp_jump(c, 0x605b647u); return;  /* 0605b452 JMP 0x605b647 */
}

void fn_0605b457(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0] * 8u;  /* 0605b457 LEA ECX,dword ptr [EAX*0x8] */
    c->eip = 0x605b457u; recomp_jump(c, 0x605b45eu); return;
}

void fn_0605b45e(X86 *RECOMP_CTX c) {
    {   /* 0605b45e SUB ECX,EAX */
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
    c->eip = 0x605b45eu; recomp_jump(c, 0x605b460u); return;
}

void fn_0605b460(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[1] * 4u + 0x60f6ba8u);  /* 0605b460 LEA EDX,dword ptr [ECX*0x4 + 0x60f6ba8] */
    c->eip = 0x605b460u; recomp_jump(c, 0x605b467u); return;
}

void fn_0605b467(X86 *RECOMP_CTX c) {
    {   /* 0605b467 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b467u; recomp_jump(c, 0x605b468u); return;
}

void fn_0605b468(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xfffffed0u);  /* 0605b468 LEA EDI,dword ptr [EBP + -0x130] */
    c->eip = 0x605b468u; recomp_jump(c, 0x605b46eu); return;
}

void fn_0605b46e(X86 *RECOMP_CTX c) {
    {   /* 0605b46e CALL 0x60598e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b473u);
        recomp_call(c, 0x60598e0u);
    }
    c->eip = 0x605b46eu; recomp_jump(c, 0x605b473u); return;
}

void fn_0605b473(X86 *RECOMP_CTX c) {
    {   /* 0605b473 CMP dword ptr [EAX + 0x18],0x8 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x605b473u; recomp_jump(c, 0x605b477u); return;
}

void fn_0605b477(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x605b477u; recomp_jump(c, 0x605b47eu); return; }  /* 0605b477 JB 0x605b47e */
    c->eip = 0x605b477u; recomp_jump(c, 0x605b479u); return;
}

void fn_0605b479(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0605b479 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x605b479u; recomp_jump(c, 0x605b47cu); return;
}

void fn_0605b47c(X86 *RECOMP_CTX c) {
    c->eip = 0x605b47cu; recomp_jump(c, 0x605b481u); return;  /* 0605b47c JMP 0x605b481 */
}

void fn_0605b47e(X86 *RECOMP_CTX c) {
    {   /* 0605b47e ADD EAX,0x4 */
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
    c->eip = 0x605b47eu; recomp_jump(c, 0x605b481u); return;
}

void fn_0605b481(X86 *RECOMP_CTX c) {
    {   /* 0605b481 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b481u; recomp_jump(c, 0x605b482u); return;
}

void fn_0605b482(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b482 MOV ECX,ESI */
    c->eip = 0x605b482u; recomp_jump(c, 0x605b484u); return;
}

void fn_0605b484(X86 *RECOMP_CTX c) {
    {   /* 0605b484 CALL 0x6009a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b489u);
        recomp_call(c, 0x6009a20u);
    }
    c->eip = 0x605b484u; recomp_jump(c, 0x605b489u); return;
}

void fn_0605b489(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 0605b489 LEA ECX,dword ptr [EBP + -0x130] */
    c->eip = 0x605b489u; recomp_jump(c, 0x605b48fu); return;
}

void fn_0605b48f(X86 *RECOMP_CTX c) {
    {   /* 0605b48f CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b495u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b48fu; recomp_jump(c, 0x605b495u); return;
}

void fn_0605b495(X86 *RECOMP_CTX c) {
    c->eip = 0x605b495u; recomp_jump(c, 0x605b619u); return;  /* 0605b495 JMP 0x605b619 */
}

void fn_0605b49a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffe38u));  /* 0605b49a MOV EAX,dword ptr [EBP + -0x1c8] */
    c->eip = 0x605b49au; recomp_jump(c, 0x605b4a0u); return;
}

void fn_0605b4a0(X86 *RECOMP_CTX c) {
    {   /* 0605b4a0 CMP EAX,-0x1 */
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
    c->eip = 0x605b4a0u; recomp_jump(c, 0x605b4a3u); return;
}

void fn_0605b4a3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b4a3u; recomp_jump(c, 0x605b4e3u); return; }  /* 0605b4a3 JNE 0x605b4e3 */
    c->eip = 0x605b4a3u; recomp_jump(c, 0x605b4a5u); return;
}

void fn_0605b4a5(X86 *RECOMP_CTX c) {
    {   /* 0605b4a5 CMP dword ptr [EBP + -0x8],0x8 */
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
    c->eip = 0x605b4a5u; recomp_jump(c, 0x605b4a9u); return;
}

void fn_0605b4a9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0605b4a9 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605b4a9u; recomp_jump(c, 0x605b4acu); return;
}

void fn_0605b4ac(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x605b4acu; recomp_jump(c, 0x605b4b1u); return; }  /* 0605b4ac JAE 0x605b4b1 */
    c->eip = 0x605b4acu; recomp_jump(c, 0x605b4aeu); return;
}

void fn_0605b4ae(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0605b4ae LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605b4aeu; recomp_jump(c, 0x605b4b1u); return;
}

void fn_0605b4b1(X86 *RECOMP_CTX c) {
    {   /* 0605b4b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b4b1u; recomp_jump(c, 0x605b4b2u); return;
}

void fn_0605b4b2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b4b2 MOV ECX,ESI */
    c->eip = 0x605b4b2u; recomp_jump(c, 0x605b4b4u); return;
}

void fn_0605b4b4(X86 *RECOMP_CTX c) {
    {   /* 0605b4b4 CALL 0x6009a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b4b9u);
        recomp_call(c, 0x6009a20u);
    }
    c->eip = 0x605b4b4u; recomp_jump(c, 0x605b4b9u); return;
}

void fn_0605b4b9(X86 *RECOMP_CTX c) {
    {   /* 0605b4b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b4b9u; recomp_jump(c, 0x605b4bau); return;
}

void fn_0605b4ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 0605b4ba LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x605b4bau; recomp_jump(c, 0x605b4c0u); return;
}

void fn_0605b4c0(X86 *RECOMP_CTX c) {
    {   /* 0605b4c0 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b4c5u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x605b4c0u; recomp_jump(c, 0x605b4c5u); return;
}

void fn_0605b4c5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 0605b4c5 LEA EAX,dword ptr [EBP + -0xf8] */
    c->eip = 0x605b4c5u; recomp_jump(c, 0x605b4cbu); return;
}

void fn_0605b4cb(X86 *RECOMP_CTX c) {
    {   /* 0605b4cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b4cbu; recomp_jump(c, 0x605b4ccu); return;
}

void fn_0605b4cc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b4cc MOV ECX,EBX */
    c->eip = 0x605b4ccu; recomp_jump(c, 0x605b4ceu); return;
}

void fn_0605b4ce(X86 *RECOMP_CTX c) {
    {   /* 0605b4ce CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b4d3u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b4ceu; recomp_jump(c, 0x605b4d3u); return;
}

void fn_0605b4d3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 0605b4d3 LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x605b4d3u; recomp_jump(c, 0x605b4d9u); return;
}

void fn_0605b4d9(X86 *RECOMP_CTX c) {
    {   /* 0605b4d9 CALL 0x60074c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b4deu);
        recomp_call(c, 0x60074c0u);
    }
    c->eip = 0x605b4d9u; recomp_jump(c, 0x605b4deu); return;
}

void fn_0605b4de(X86 *RECOMP_CTX c) {
    c->eip = 0x605b4deu; recomp_jump(c, 0x605b647u); return;  /* 0605b4de JMP 0x605b647 */
}

void fn_0605b4e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0] * 8u;  /* 0605b4e3 LEA ECX,dword ptr [EAX*0x8] */
    c->eip = 0x605b4e3u; recomp_jump(c, 0x605b4eau); return;
}

void fn_0605b4ea(X86 *RECOMP_CTX c) {
    {   /* 0605b4ea SUB ECX,EAX */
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
    c->eip = 0x605b4eau; recomp_jump(c, 0x605b4ecu); return;
}

void fn_0605b4ec(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[1] * 4u + 0x60f6c70u);  /* 0605b4ec LEA EDX,dword ptr [ECX*0x4 + 0x60f6c70] */
    c->eip = 0x605b4ecu; recomp_jump(c, 0x605b4f3u); return;
}

void fn_0605b4f3(X86 *RECOMP_CTX c) {
    {   /* 0605b4f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b4f3u; recomp_jump(c, 0x605b4f4u); return;
}

void fn_0605b4f4(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xfffffeecu);  /* 0605b4f4 LEA EDI,dword ptr [EBP + -0x114] */
    c->eip = 0x605b4f4u; recomp_jump(c, 0x605b4fau); return;
}

void fn_0605b4fa(X86 *RECOMP_CTX c) {
    {   /* 0605b4fa CALL 0x60598e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b4ffu);
        recomp_call(c, 0x60598e0u);
    }
    c->eip = 0x605b4fau; recomp_jump(c, 0x605b4ffu); return;
}

void fn_0605b4ff(X86 *RECOMP_CTX c) {
    {   /* 0605b4ff CMP dword ptr [EAX + 0x18],0x8 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x605b4ffu; recomp_jump(c, 0x605b503u); return;
}

void fn_0605b503(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x605b503u; recomp_jump(c, 0x605b50au); return; }  /* 0605b503 JB 0x605b50a */
    c->eip = 0x605b503u; recomp_jump(c, 0x605b505u); return;
}

void fn_0605b505(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0605b505 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x605b505u; recomp_jump(c, 0x605b508u); return;
}

void fn_0605b508(X86 *RECOMP_CTX c) {
    c->eip = 0x605b508u; recomp_jump(c, 0x605b50du); return;  /* 0605b508 JMP 0x605b50d */
}

void fn_0605b50a(X86 *RECOMP_CTX c) {
    {   /* 0605b50a ADD EAX,0x4 */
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
    c->eip = 0x605b50au; recomp_jump(c, 0x605b50du); return;
}

void fn_0605b50d(X86 *RECOMP_CTX c) {
    {   /* 0605b50d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b50du; recomp_jump(c, 0x605b50eu); return;
}

void fn_0605b50e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b50e MOV ECX,ESI */
    c->eip = 0x605b50eu; recomp_jump(c, 0x605b510u); return;
}

void fn_0605b510(X86 *RECOMP_CTX c) {
    {   /* 0605b510 CALL 0x6009a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b515u);
        recomp_call(c, 0x6009a20u);
    }
    c->eip = 0x605b510u; recomp_jump(c, 0x605b515u); return;
}

void fn_0605b515(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 0605b515 LEA ECX,dword ptr [EBP + -0x114] */
    c->eip = 0x605b515u; recomp_jump(c, 0x605b51bu); return;
}

void fn_0605b51b(X86 *RECOMP_CTX c) {
    {   /* 0605b51b CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b521u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b51bu; recomp_jump(c, 0x605b521u); return;
}

void fn_0605b521(X86 *RECOMP_CTX c) {
    c->eip = 0x605b521u; recomp_jump(c, 0x605b619u); return;  /* 0605b521 JMP 0x605b619 */
}

void fn_0605b526(X86 *RECOMP_CTX c) {
    {   /* 0605b526 CMP dword ptr [EBP + -0x1a8],-0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffe58u);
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
    c->eip = 0x605b526u; recomp_jump(c, 0x605b52du); return;
}

void fn_0605b52d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b52du; recomp_jump(c, 0x605b56du); return; }  /* 0605b52d JNE 0x605b56d */
    c->eip = 0x605b52du; recomp_jump(c, 0x605b52fu); return;
}

void fn_0605b52f(X86 *RECOMP_CTX c) {
    {   /* 0605b52f CMP dword ptr [EBP + -0x8],0x8 */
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
    c->eip = 0x605b52fu; recomp_jump(c, 0x605b533u); return;
}

void fn_0605b533(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0605b533 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605b533u; recomp_jump(c, 0x605b536u); return;
}

void fn_0605b536(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x605b536u; recomp_jump(c, 0x605b53bu); return; }  /* 0605b536 JAE 0x605b53b */
    c->eip = 0x605b536u; recomp_jump(c, 0x605b538u); return;
}

void fn_0605b538(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0605b538 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605b538u; recomp_jump(c, 0x605b53bu); return;
}

void fn_0605b53b(X86 *RECOMP_CTX c) {
    {   /* 0605b53b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b53bu; recomp_jump(c, 0x605b53cu); return;
}

void fn_0605b53c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b53c MOV ECX,ESI */
    c->eip = 0x605b53cu; recomp_jump(c, 0x605b53eu); return;
}

void fn_0605b53e(X86 *RECOMP_CTX c) {
    {   /* 0605b53e CALL 0x6009a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b543u);
        recomp_call(c, 0x6009a20u);
    }
    c->eip = 0x605b53eu; recomp_jump(c, 0x605b543u); return;
}

void fn_0605b543(X86 *RECOMP_CTX c) {
    {   /* 0605b543 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b543u; recomp_jump(c, 0x605b544u); return;
}

void fn_0605b544(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 0605b544 LEA ECX,dword ptr [EBP + -0x98] */
    c->eip = 0x605b544u; recomp_jump(c, 0x605b54au); return;
}

void fn_0605b54a(X86 *RECOMP_CTX c) {
    {   /* 0605b54a CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b54fu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x605b54au; recomp_jump(c, 0x605b54fu); return;
}

void fn_0605b54f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0605b54f LEA EAX,dword ptr [EBP + -0x98] */
    c->eip = 0x605b54fu; recomp_jump(c, 0x605b555u); return;
}

void fn_0605b555(X86 *RECOMP_CTX c) {
    {   /* 0605b555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b555u; recomp_jump(c, 0x605b556u); return;
}

void fn_0605b556(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b556 MOV ECX,EBX */
    c->eip = 0x605b556u; recomp_jump(c, 0x605b558u); return;
}

void fn_0605b558(X86 *RECOMP_CTX c) {
    {   /* 0605b558 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b55du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b558u; recomp_jump(c, 0x605b55du); return;
}

void fn_0605b55d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 0605b55d LEA ECX,dword ptr [EBP + -0x98] */
    c->eip = 0x605b55du; recomp_jump(c, 0x605b563u); return;
}

void fn_0605b563(X86 *RECOMP_CTX c) {
    {   /* 0605b563 CALL 0x60074c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b568u);
        recomp_call(c, 0x60074c0u);
    }
    c->eip = 0x605b563u; recomp_jump(c, 0x605b568u); return;
}

void fn_0605b568(X86 *RECOMP_CTX c) {
    c->eip = 0x605b568u; recomp_jump(c, 0x605b647u); return;  /* 0605b568 JMP 0x605b647 */
}

void fn_0605b56d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0605b56d MOV EDX,dword ptr [EDI] */
    c->eip = 0x605b56du; recomp_jump(c, 0x605b56fu); return;
}

void fn_0605b56f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605b56f MOV ECX,EDI */
    c->eip = 0x605b56fu; recomp_jump(c, 0x605b571u); return;
}

void fn_0605b571(X86 *RECOMP_CTX c) {
    {   /* 0605b571 CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x605b577u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b571u; recomp_jump(c, 0x605b577u); return;
}

void fn_0605b577(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffe58u));  /* 0605b577 MOV ECX,dword ptr [EBP + -0x1a8] */
    c->eip = 0x605b577u; recomp_jump(c, 0x605b57du); return;
}

void fn_0605b57d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0605b57d MOV EDX,dword ptr [EAX] */
    c->eip = 0x605b57du; recomp_jump(c, 0x605b57fu); return;
}

void fn_0605b57f(X86 *RECOMP_CTX c) {
    {   /* 0605b57f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b57fu; recomp_jump(c, 0x605b580u); return;
}

void fn_0605b580(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605b580 MOV ECX,EAX */
    c->eip = 0x605b580u; recomp_jump(c, 0x605b582u); return;
}

void fn_0605b582(X86 *RECOMP_CTX c) {
    {   /* 0605b582 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x605b585u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b582u; recomp_jump(c, 0x605b585u); return;
}

void fn_0605b585(X86 *RECOMP_CTX c) {
    {   /* 0605b585 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b585u; recomp_jump(c, 0x605b587u); return;
}

void fn_0605b587(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605b587u; recomp_jump(c, 0x605b5d7u); return; }  /* 0605b587 JE 0x605b5d7 */
    c->eip = 0x605b587u; recomp_jump(c, 0x605b589u); return;
}

void fn_0605b589(X86 *RECOMP_CTX c) {
    {   /* 0605b589 CMP dword ptr [EAX + 0x34],0x10 */
        uint32_t ad_ = (c->r[0] + 0x34u);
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
    c->eip = 0x605b589u; recomp_jump(c, 0x605b58du); return;
}

void fn_0605b58d(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x605b58du; recomp_jump(c, 0x605b594u); return; }  /* 0605b58d JB 0x605b594 */
    c->eip = 0x605b58du; recomp_jump(c, 0x605b58fu); return;
}

void fn_0605b58f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 0605b58f MOV EAX,dword ptr [EAX + 0x20] */
    c->eip = 0x605b58fu; recomp_jump(c, 0x605b592u); return;
}

void fn_0605b592(X86 *RECOMP_CTX c) {
    c->eip = 0x605b592u; recomp_jump(c, 0x605b597u); return;  /* 0605b592 JMP 0x605b597 */
}

void fn_0605b594(X86 *RECOMP_CTX c) {
    {   /* 0605b594 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    c->eip = 0x605b594u; recomp_jump(c, 0x605b597u); return;
}

void fn_0605b597(X86 *RECOMP_CTX c) {
    {   /* 0605b597 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b597u; recomp_jump(c, 0x605b598u); return;
}

void fn_0605b598(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0605b598 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x605b598u; recomp_jump(c, 0x605b59bu); return;
}

void fn_0605b59b(X86 *RECOMP_CTX c) {
    {   /* 0605b59b CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b5a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b59bu; recomp_jump(c, 0x605b5a1u); return;
}

void fn_0605b5a1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffa4u);  /* 0605b5a1 LEA EDX,dword ptr [EBP + -0x5c] */
    c->eip = 0x605b5a1u; recomp_jump(c, 0x605b5a4u); return;
}

void fn_0605b5a4(X86 *RECOMP_CTX c) {
    {   /* 0605b5a4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b5a4u; recomp_jump(c, 0x605b5a5u); return;
}

void fn_0605b5a5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xfffffe98u);  /* 0605b5a5 LEA EDI,dword ptr [EBP + -0x168] */
    c->eip = 0x605b5a5u; recomp_jump(c, 0x605b5abu); return;
}

void fn_0605b5ab(X86 *RECOMP_CTX c) {
    {   /* 0605b5ab CALL 0x60598e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b5b0u);
        recomp_call(c, 0x60598e0u);
    }
    c->eip = 0x605b5abu; recomp_jump(c, 0x605b5b0u); return;
}

void fn_0605b5b0(X86 *RECOMP_CTX c) {
    {   /* 0605b5b0 CMP dword ptr [EAX + 0x18],0x8 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x605b5b0u; recomp_jump(c, 0x605b5b4u); return;
}

void fn_0605b5b4(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x605b5b4u; recomp_jump(c, 0x605b5bbu); return; }  /* 0605b5b4 JB 0x605b5bb */
    c->eip = 0x605b5b4u; recomp_jump(c, 0x605b5b6u); return;
}

void fn_0605b5b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0605b5b6 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x605b5b6u; recomp_jump(c, 0x605b5b9u); return;
}

void fn_0605b5b9(X86 *RECOMP_CTX c) {
    c->eip = 0x605b5b9u; recomp_jump(c, 0x605b5beu); return;  /* 0605b5b9 JMP 0x605b5be */
}

void fn_0605b5bb(X86 *RECOMP_CTX c) {
    {   /* 0605b5bb ADD EAX,0x4 */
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
    c->eip = 0x605b5bbu; recomp_jump(c, 0x605b5beu); return;
}

void fn_0605b5be(X86 *RECOMP_CTX c) {
    {   /* 0605b5be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b5beu; recomp_jump(c, 0x605b5bfu); return;
}

void fn_0605b5bf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b5bf MOV ECX,ESI */
    c->eip = 0x605b5bfu; recomp_jump(c, 0x605b5c1u); return;
}

void fn_0605b5c1(X86 *RECOMP_CTX c) {
    {   /* 0605b5c1 CALL 0x6009a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b5c6u);
        recomp_call(c, 0x6009a20u);
    }
    c->eip = 0x605b5c1u; recomp_jump(c, 0x605b5c6u); return;
}

void fn_0605b5c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 0605b5c6 LEA ECX,dword ptr [EBP + -0x168] */
    c->eip = 0x605b5c6u; recomp_jump(c, 0x605b5ccu); return;
}

void fn_0605b5cc(X86 *RECOMP_CTX c) {
    {   /* 0605b5cc CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b5d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b5ccu; recomp_jump(c, 0x605b5d2u); return;
}

void fn_0605b5d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0605b5d2 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x605b5d2u; recomp_jump(c, 0x605b5d5u); return;
}

void fn_0605b5d5(X86 *RECOMP_CTX c) {
    c->eip = 0x605b5d5u; recomp_jump(c, 0x605b613u); return;  /* 0605b5d5 JMP 0x605b613 */
}

void fn_0605b5d7(X86 *RECOMP_CTX c) {
    {   /* 0605b5d7 PUSH 0x60d885c */
        uint32_t v_ = 0x60d885cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b5d7u; recomp_jump(c, 0x605b5dcu); return;
}

void fn_0605b5dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0605b5dc LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x605b5dcu; recomp_jump(c, 0x605b5dfu); return;
}

void fn_0605b5df(X86 *RECOMP_CTX c) {
    {   /* 0605b5df CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b5e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b5dfu; recomp_jump(c, 0x605b5e5u); return;
}

void fn_0605b5e5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0605b5e5 LEA EAX,dword ptr [EBP + -0x78] */
    c->eip = 0x605b5e5u; recomp_jump(c, 0x605b5e8u); return;
}

void fn_0605b5e8(X86 *RECOMP_CTX c) {
    {   /* 0605b5e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b5e8u; recomp_jump(c, 0x605b5e9u); return;
}

void fn_0605b5e9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffffc4u);  /* 0605b5e9 LEA EDI,dword ptr [EBP + -0x3c] */
    c->eip = 0x605b5e9u; recomp_jump(c, 0x605b5ecu); return;
}

void fn_0605b5ec(X86 *RECOMP_CTX c) {
    {   /* 0605b5ec CALL 0x60598e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b5f1u);
        recomp_call(c, 0x60598e0u);
    }
    c->eip = 0x605b5ecu; recomp_jump(c, 0x605b5f1u); return;
}

void fn_0605b5f1(X86 *RECOMP_CTX c) {
    {   /* 0605b5f1 CMP dword ptr [EAX + 0x18],0x8 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    c->eip = 0x605b5f1u; recomp_jump(c, 0x605b5f5u); return;
}

void fn_0605b5f5(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x605b5f5u; recomp_jump(c, 0x605b5fcu); return; }  /* 0605b5f5 JB 0x605b5fc */
    c->eip = 0x605b5f5u; recomp_jump(c, 0x605b5f7u); return;
}

void fn_0605b5f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0605b5f7 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x605b5f7u; recomp_jump(c, 0x605b5fau); return;
}

void fn_0605b5fa(X86 *RECOMP_CTX c) {
    c->eip = 0x605b5fau; recomp_jump(c, 0x605b5ffu); return;  /* 0605b5fa JMP 0x605b5ff */
}

void fn_0605b5fc(X86 *RECOMP_CTX c) {
    {   /* 0605b5fc ADD EAX,0x4 */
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
    c->eip = 0x605b5fcu; recomp_jump(c, 0x605b5ffu); return;
}

void fn_0605b5ff(X86 *RECOMP_CTX c) {
    {   /* 0605b5ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b5ffu; recomp_jump(c, 0x605b600u); return;
}

void fn_0605b600(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b600 MOV ECX,ESI */
    c->eip = 0x605b600u; recomp_jump(c, 0x605b602u); return;
}

void fn_0605b602(X86 *RECOMP_CTX c) {
    {   /* 0605b602 CALL 0x6009a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b607u);
        recomp_call(c, 0x6009a20u);
    }
    c->eip = 0x605b602u; recomp_jump(c, 0x605b607u); return;
}

void fn_0605b607(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605b607 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605b607u; recomp_jump(c, 0x605b60au); return;
}

void fn_0605b60a(X86 *RECOMP_CTX c) {
    {   /* 0605b60a CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b610u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b60au; recomp_jump(c, 0x605b610u); return;
}

void fn_0605b610(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0605b610 LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x605b610u; recomp_jump(c, 0x605b613u); return;
}

void fn_0605b613(X86 *RECOMP_CTX c) {
    {   /* 0605b613 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b619u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b613u; recomp_jump(c, 0x605b619u); return;
}

void fn_0605b619(X86 *RECOMP_CTX c) {
    {   /* 0605b619 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b619u; recomp_jump(c, 0x605b61au); return;
}

void fn_0605b61a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0605b61a LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x605b61au; recomp_jump(c, 0x605b61du); return;
}

void fn_0605b61d(X86 *RECOMP_CTX c) {
    {   /* 0605b61d CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b622u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x605b61du; recomp_jump(c, 0x605b622u); return;
}

void fn_0605b622(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0605b622 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x605b622u; recomp_jump(c, 0x605b625u); return;
}

void fn_0605b625(X86 *RECOMP_CTX c) {
    {   /* 0605b625 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b625u; recomp_jump(c, 0x605b626u); return;
}

void fn_0605b626(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b626 MOV ECX,EBX */
    c->eip = 0x605b626u; recomp_jump(c, 0x605b628u); return;
}

void fn_0605b628(X86 *RECOMP_CTX c) {
    {   /* 0605b628 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b62du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b628u; recomp_jump(c, 0x605b62du); return;
}

void fn_0605b62d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0605b62d LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x605b62du; recomp_jump(c, 0x605b630u); return;
}

void fn_0605b630(X86 *RECOMP_CTX c) {
    {   /* 0605b630 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b635u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605b630u; recomp_jump(c, 0x605b635u); return;
}

void fn_0605b635(X86 *RECOMP_CTX c) {
    {   /* 0605b635 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x605b635u; recomp_jump(c, 0x605b639u); return;
}

void fn_0605b639(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b639u; recomp_jump(c, 0x605b647u); return; }  /* 0605b639 JNE 0x605b647 */
    c->eip = 0x605b639u; recomp_jump(c, 0x605b63bu); return;
}

void fn_0605b63b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0605b63b MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x605b63bu; recomp_jump(c, 0x605b63eu); return;
}

void fn_0605b63e(X86 *RECOMP_CTX c) {
    {   /* 0605b63e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b63eu; recomp_jump(c, 0x605b63fu); return;
}

void fn_0605b63f(X86 *RECOMP_CTX c) {
    {   /* 0605b63f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b644u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605b63fu; recomp_jump(c, 0x605b644u); return;
}

void fn_0605b644(X86 *RECOMP_CTX c) {
    {   /* 0605b644 ADD ESP,0x4 */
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
    c->eip = 0x605b644u; recomp_jump(c, 0x605b647u); return;
}

void fn_0605b647(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b647 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b647u; recomp_jump(c, 0x605b64au); return;
}

void fn_0605b64a(X86 *RECOMP_CTX c) {
    {   /* 0605b64a CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b650u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b64au; recomp_jump(c, 0x605b650u); return;
}

void fn_0605b650(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff010u);  /* 0605b650 LEA ECX,dword ptr [EBP + -0xff0] */
    c->eip = 0x605b650u; recomp_jump(c, 0x605b656u); return;
}

void fn_0605b656(X86 *RECOMP_CTX c) {
    {   /* 0605b656 CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b65bu);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x605b656u; recomp_jump(c, 0x605b65bu); return;
}

void fn_0605b65b(X86 *RECOMP_CTX c) {
    {   /* 0605b65b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605b65bu; recomp_jump(c, 0x605b65cu); return;
}

void fn_0605b65c(X86 *RECOMP_CTX c) {
    {   /* 0605b65c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605b65cu; recomp_jump(c, 0x605b65du); return;
}

void fn_0605b65d(X86 *RECOMP_CTX c) {
    {   /* 0605b65d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605b65du; recomp_jump(c, 0x605b65eu); return;
}

void fn_0605b65e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605b65e MOV ESP,EBP */
    c->eip = 0x605b65eu; recomp_jump(c, 0x605b660u); return;
}

void fn_0605b660(X86 *RECOMP_CTX c) {
    {   /* 0605b660 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605b660u; recomp_jump(c, 0x605b661u); return;
}

void fn_0605b661(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605b661 RET 0xc */
}

void fn_0605b680(X86 *RECOMP_CTX c) {
    {   /* 0605b680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b680u; recomp_jump(c, 0x605b681u); return;
}

void fn_0605b681(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605b681 MOV EBP,ESP */
    c->eip = 0x605b681u; recomp_jump(c, 0x605b683u); return;
}

void fn_0605b683(X86 *RECOMP_CTX c) {
    {   /* 0605b683 SUB ESP,0xefc */
        uint32_t a_ = c->r[4], b_ = 0xefcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b683u; recomp_jump(c, 0x605b689u); return;
}

void fn_0605b689(X86 *RECOMP_CTX c) {
    {   /* 0605b689 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b689u; recomp_jump(c, 0x605b68au); return;
}

void fn_0605b68a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0605b68a MOV EBX,ECX */
    c->eip = 0x605b68au; recomp_jump(c, 0x605b68cu); return;
}

void fn_0605b68c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605b68c MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605b68cu; recomp_jump(c, 0x605b692u); return;
}

void fn_0605b692(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605b692 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605b692u; recomp_jump(c, 0x605b694u); return;
}

void fn_0605b694(X86 *RECOMP_CTX c) {
    {   /* 0605b694 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b694u; recomp_jump(c, 0x605b695u); return;
}

void fn_0605b695(X86 *RECOMP_CTX c) {
    {   /* 0605b695 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b695u; recomp_jump(c, 0x605b696u); return;
}

void fn_0605b696(X86 *RECOMP_CTX c) {
    {   /* 0605b696 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605b699u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b696u; recomp_jump(c, 0x605b699u); return;
}

void fn_0605b699(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff104u);  /* 0605b699 LEA ECX,dword ptr [EBP + -0xefc] */
    c->eip = 0x605b699u; recomp_jump(c, 0x605b69fu); return;
}

void fn_0605b69f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605b69f MOV ESI,EAX */
    c->eip = 0x605b69fu; recomp_jump(c, 0x605b6a1u); return;
}

void fn_0605b6a1(X86 *RECOMP_CTX c) {
    {   /* 0605b6a1 CALL 0x6020a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b6a6u);
        recomp_call(c, 0x6020a80u);
    }
    c->eip = 0x605b6a1u; recomp_jump(c, 0x605b6a6u); return;
}

void fn_0605b6a6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0605b6a6 MOV EDI,dword ptr [ESI] */
    c->eip = 0x605b6a6u; recomp_jump(c, 0x605b6a8u); return;
}

void fn_0605b6a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff104u);  /* 0605b6a8 LEA ECX,dword ptr [EBP + -0xefc] */
    c->eip = 0x605b6a8u; recomp_jump(c, 0x605b6aeu); return;
}

void fn_0605b6ae(X86 *RECOMP_CTX c) {
    {   /* 0605b6ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b6aeu; recomp_jump(c, 0x605b6afu); return;
}

void fn_0605b6af(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b6af MOV ECX,ESI */
    c->eip = 0x605b6afu; recomp_jump(c, 0x605b6b1u); return;
}

void fn_0605b6b1(X86 *RECOMP_CTX c) {
    {   /* 0605b6b1 CALL dword ptr [EDI + 0x21c] */
        uint32_t t_ = rd32((c->r[7] + 0x21cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605b6b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b6b1u; recomp_jump(c, 0x605b6b7u); return;
}

void fn_0605b6b7(X86 *RECOMP_CTX c) {
    {   /* 0605b6b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b6b7u; recomp_jump(c, 0x605b6b8u); return;
}

void fn_0605b6b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b6b8 MOV ECX,ESI */
    c->eip = 0x605b6b8u; recomp_jump(c, 0x605b6bau); return;
}

void fn_0605b6ba(X86 *RECOMP_CTX c) {
    {   /* 0605b6ba CALL dword ptr [EDI + 0x1b0] */
        uint32_t t_ = rd32((c->r[7] + 0x1b0u));
        c->r[4] -= 4; wr32(c->r[4], 0x605b6c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b6bau; recomp_jump(c, 0x605b6c0u); return;
}

void fn_0605b6c0(X86 *RECOMP_CTX c) {
    {   /* 0605b6c0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b6c0u; recomp_jump(c, 0x605b6c2u); return;
}

void fn_0605b6c2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b6c2u; recomp_jump(c, 0x605b718u); return; }  /* 0605b6c2 JNE 0x605b718 */
    c->eip = 0x605b6c2u; recomp_jump(c, 0x605b6c4u); return;
}

void fn_0605b6c4(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605b6c4 FLD double ptr [0x60d79c8] */
    c->eip = 0x605b6c4u; recomp_jump(c, 0x605b6cau); return;
}

void fn_0605b6ca(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0605b6ca LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b6cau; recomp_jump(c, 0x605b6cdu); return;
}

void fn_0605b6cd(X86 *RECOMP_CTX c) {
    {   /* 0605b6cd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b6cdu; recomp_jump(c, 0x605b6ceu); return;
}

void fn_0605b6ce(X86 *RECOMP_CTX c) {
    {   /* 0605b6ce FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605b6ceu; recomp_jump(c, 0x605b6d1u); return;
}

void fn_0605b6d1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b6d1 MOV ECX,EBX */
    c->eip = 0x605b6d1u; recomp_jump(c, 0x605b6d3u); return;
}

void fn_0605b6d3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0605b6d3 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x605b6d3u; recomp_jump(c, 0x605b6dau); return;
}

void fn_0605b6da(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0605b6da MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x605b6dau; recomp_jump(c, 0x605b6deu); return;
}

void fn_0605b6de(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)((uint8_t)c->r[0]));  /* 0605b6de MOV byte ptr [EBP + -0x17],AL */
    c->eip = 0x605b6deu; recomp_jump(c, 0x605b6e1u); return;
}

void fn_0605b6e1(X86 *RECOMP_CTX c) {
    {   /* 0605b6e1 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b6e6u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b6e1u; recomp_jump(c, 0x605b6e6u); return;
}

void fn_0605b6e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b6e6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b6e6u; recomp_jump(c, 0x605b6e9u); return;
}

void fn_0605b6e9(X86 *RECOMP_CTX c) {
    {   /* 0605b6e9 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b6eeu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605b6e9u; recomp_jump(c, 0x605b6eeu); return;
}

void fn_0605b6ee(X86 *RECOMP_CTX c) {
    {   /* 0605b6ee CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605b6eeu; recomp_jump(c, 0x605b6f2u); return;
}

void fn_0605b6f2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b6f2u; recomp_jump(c, 0x605b86eu); return; }  /* 0605b6f2 JNE 0x605b86e */
    c->eip = 0x605b6f2u; recomp_jump(c, 0x605b6f8u); return;
}

void fn_0605b6f8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0605b6f8 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x605b6f8u; recomp_jump(c, 0x605b6fbu); return;
}

void fn_0605b6fb(X86 *RECOMP_CTX c) {
    {   /* 0605b6fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b6fbu; recomp_jump(c, 0x605b6fcu); return;
}

void fn_0605b6fc(X86 *RECOMP_CTX c) {
    {   /* 0605b6fc CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b701u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605b6fcu; recomp_jump(c, 0x605b701u); return;
}

void fn_0605b701(X86 *RECOMP_CTX c) {
    {   /* 0605b701 ADD ESP,0x4 */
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
    c->eip = 0x605b701u; recomp_jump(c, 0x605b704u); return;
}

void fn_0605b704(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff104u);  /* 0605b704 LEA ECX,dword ptr [EBP + -0xefc] */
    c->eip = 0x605b704u; recomp_jump(c, 0x605b70au); return;
}

void fn_0605b70a(X86 *RECOMP_CTX c) {
    {   /* 0605b70a CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b70fu);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x605b70au; recomp_jump(c, 0x605b70fu); return;
}

void fn_0605b70f(X86 *RECOMP_CTX c) {
    {   /* 0605b70f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605b70fu; recomp_jump(c, 0x605b710u); return;
}

void fn_0605b710(X86 *RECOMP_CTX c) {
    {   /* 0605b710 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605b710u; recomp_jump(c, 0x605b711u); return;
}

void fn_0605b711(X86 *RECOMP_CTX c) {
    {   /* 0605b711 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605b711u; recomp_jump(c, 0x605b712u); return;
}

void fn_0605b712(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605b712 MOV ESP,EBP */
    c->eip = 0x605b712u; recomp_jump(c, 0x605b714u); return;
}

void fn_0605b714(X86 *RECOMP_CTX c) {
    {   /* 0605b714 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605b714u; recomp_jump(c, 0x605b715u); return;
}

void fn_0605b715(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605b715 RET 0xc */
}

void fn_0605b718(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0605b718 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x605b718u; recomp_jump(c, 0x605b71bu); return;
}

void fn_0605b71b(X86 *RECOMP_CTX c) {
    {   /* 0605b71b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b71bu; recomp_jump(c, 0x605b71du); return;
}

void fn_0605b71d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605b71d MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605b71du; recomp_jump(c, 0x605b720u); return;
}

void fn_0605b720(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605b720u; recomp_jump(c, 0x605b727u); return; }  /* 0605b720 JL 0x605b727 */
    c->eip = 0x605b720u; recomp_jump(c, 0x605b722u); return;
}

void fn_0605b722(X86 *RECOMP_CTX c) {
    {   /* 0605b722 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x605b722u; recomp_jump(c, 0x605b725u); return;
}

void fn_0605b725(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605b725u; recomp_jump(c, 0x605b728u); return; }  /* 0605b725 JL 0x605b728 */
    c->eip = 0x605b725u; recomp_jump(c, 0x605b727u); return;
}

void fn_0605b727(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605b727 INT3 */
}

void fn_0605b728(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605b728 SHL EAX,0x5 */
    c->eip = 0x605b728u; recomp_jump(c, 0x605b72bu); return;
}

void fn_0605b72b(X86 *RECOMP_CTX c) {
    {   /* 0605b72b ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x605b72bu; recomp_jump(c, 0x605b72du); return;
}

void fn_0605b72d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605b72d MOV ECX,EAX */
    c->eip = 0x605b72du; recomp_jump(c, 0x605b72fu); return;
}

void fn_0605b72f(X86 *RECOMP_CTX c) {
    {   /* 0605b72f CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b734u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x605b72fu; recomp_jump(c, 0x605b734u); return;
}

void fn_0605b734(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0605b734 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x605b734u; recomp_jump(c, 0x605b737u); return;
}

void fn_0605b737(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0605b737 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x605b737u; recomp_jump(c, 0x605b73bu); return;
}

void fn_0605b73b(X86 *RECOMP_CTX c) {
    {   /* 0605b73b OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b73bu; recomp_jump(c, 0x605b73eu); return;
}

void fn_0605b73e(X86 *RECOMP_CTX c) {
    {   /* 0605b73e PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b73eu; recomp_jump(c, 0x605b743u); return;
}

void fn_0605b743(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605b743 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605b743u; recomp_jump(c, 0x605b746u); return;
}

void fn_0605b746(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0605b746 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x605b746u; recomp_jump(c, 0x605b749u); return;
}

void fn_0605b749(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605b749 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605b749u; recomp_jump(c, 0x605b74cu); return;
}

void fn_0605b74c(X86 *RECOMP_CTX c) {
    {   /* 0605b74c FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x605b74cu; recomp_jump(c, 0x605b74fu); return;
}

void fn_0605b74f(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0605b74f FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x605b74fu; recomp_jump(c, 0x605b752u); return;
}

void fn_0605b752(X86 *RECOMP_CTX c) {
    {   /* 0605b752 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b758u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b752u; recomp_jump(c, 0x605b758u); return;
}

void fn_0605b758(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0605b758 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x605b758u; recomp_jump(c, 0x605b75bu); return;
}

void fn_0605b75b(X86 *RECOMP_CTX c) {
    {   /* 0605b75b CMP EAX,0x3 */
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
    c->eip = 0x605b75bu; recomp_jump(c, 0x605b75eu); return;
}

void fn_0605b75e(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x605b75eu; recomp_jump(c, 0x605b81bu); return; }  /* 0605b75e JA 0x605b81b */
    c->eip = 0x605b75eu; recomp_jump(c, 0x605b764u); return;
}

void fn_0605b764(X86 *RECOMP_CTX c) {
    {   /* 0605b764 JMP dword ptr [EAX*0x4 + 0x605b884] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x605b884u));
        switch (t_) {
        case 0x605b76bu: recomp_jump(c,0x0605b76bu); return;
        case 0x605b79bu: recomp_jump(c,0x0605b79bu); return;
        case 0x605b7c8u: recomp_jump(c,0x0605b7c8u); return;
        case 0x605b7f5u: recomp_jump(c,0x0605b7f5u); return;
        default: c->eip = 0x605b764u; recomp_jump(c, t_); return;
        }
    }
}

void fn_0605b76b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffeecu));  /* 0605b76b MOV ECX,dword ptr [EBP + -0x114] */
    c->eip = 0x605b76bu; recomp_jump(c, 0x605b771u); return;
}

void fn_0605b771(X86 *RECOMP_CTX c) {
    {   /* 0605b771 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b771u; recomp_jump(c, 0x605b772u); return;
}

void fn_0605b772(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff8cu);  /* 0605b772 LEA EDX,dword ptr [EBP + -0x74] */
    c->eip = 0x605b772u; recomp_jump(c, 0x605b775u); return;
}

void fn_0605b775(X86 *RECOMP_CTX c) {
    {   /* 0605b775 PUSH 0x60d8bcc */
        uint32_t v_ = 0x60d8bccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b775u; recomp_jump(c, 0x605b77au); return;
}

void fn_0605b77a(X86 *RECOMP_CTX c) {
    {   /* 0605b77a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b77au; recomp_jump(c, 0x605b77bu); return;
}

void fn_0605b77b(X86 *RECOMP_CTX c) {
    {   /* 0605b77b CALL 0x6003320 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b780u);
        recomp_call(c, 0x6003320u);
    }
    c->eip = 0x605b77bu; recomp_jump(c, 0x605b780u); return;
}

void fn_0605b780(X86 *RECOMP_CTX c) {
    {   /* 0605b780 ADD ESP,0xc */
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
    c->eip = 0x605b780u; recomp_jump(c, 0x605b783u); return;
}

void fn_0605b783(X86 *RECOMP_CTX c) {
    {   /* 0605b783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b783u; recomp_jump(c, 0x605b784u); return;
}

void fn_0605b784(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605b784 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605b784u; recomp_jump(c, 0x605b787u); return;
}

void fn_0605b787(X86 *RECOMP_CTX c) {
    {   /* 0605b787 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605b78du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b787u; recomp_jump(c, 0x605b78du); return;
}

void fn_0605b78d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0605b78d LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x605b78du; recomp_jump(c, 0x605b790u); return;
}

void fn_0605b790(X86 *RECOMP_CTX c) {
    {   /* 0605b790 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b796u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b790u; recomp_jump(c, 0x605b796u); return;
}

void fn_0605b796(X86 *RECOMP_CTX c) {
    c->eip = 0x605b796u; recomp_jump(c, 0x605b81bu); return;  /* 0605b796 JMP 0x605b81b */
}

void fn_0605b79b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff0cu));  /* 0605b79b MOV EAX,dword ptr [EBP + -0xf4] */
    c->eip = 0x605b79bu; recomp_jump(c, 0x605b7a1u); return;
}

void fn_0605b7a1(X86 *RECOMP_CTX c) {
    {   /* 0605b7a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b7a1u; recomp_jump(c, 0x605b7a2u); return;
}

void fn_0605b7a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0605b7a2 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x605b7a2u; recomp_jump(c, 0x605b7a5u); return;
}

void fn_0605b7a5(X86 *RECOMP_CTX c) {
    {   /* 0605b7a5 PUSH 0x60d8bcc */
        uint32_t v_ = 0x60d8bccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b7a5u; recomp_jump(c, 0x605b7aau); return;
}

void fn_0605b7aa(X86 *RECOMP_CTX c) {
    {   /* 0605b7aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b7aau; recomp_jump(c, 0x605b7abu); return;
}

void fn_0605b7ab(X86 *RECOMP_CTX c) {
    {   /* 0605b7ab CALL 0x6003320 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b7b0u);
        recomp_call(c, 0x6003320u);
    }
    c->eip = 0x605b7abu; recomp_jump(c, 0x605b7b0u); return;
}

void fn_0605b7b0(X86 *RECOMP_CTX c) {
    {   /* 0605b7b0 ADD ESP,0xc */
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
    c->eip = 0x605b7b0u; recomp_jump(c, 0x605b7b3u); return;
}

void fn_0605b7b3(X86 *RECOMP_CTX c) {
    {   /* 0605b7b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b7b3u; recomp_jump(c, 0x605b7b4u); return;
}

void fn_0605b7b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605b7b4 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605b7b4u; recomp_jump(c, 0x605b7b7u); return;
}

void fn_0605b7b7(X86 *RECOMP_CTX c) {
    {   /* 0605b7b7 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605b7bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b7b7u; recomp_jump(c, 0x605b7bdu); return;
}

void fn_0605b7bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0605b7bd LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x605b7bdu; recomp_jump(c, 0x605b7c0u); return;
}

void fn_0605b7c0(X86 *RECOMP_CTX c) {
    {   /* 0605b7c0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b7c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b7c0u; recomp_jump(c, 0x605b7c6u); return;
}

void fn_0605b7c6(X86 *RECOMP_CTX c) {
    c->eip = 0x605b7c6u; recomp_jump(c, 0x605b81bu); return;  /* 0605b7c6 JMP 0x605b81b */
}

void fn_0605b7c8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffff2cu));  /* 0605b7c8 MOV EDX,dword ptr [EBP + -0xd4] */
    c->eip = 0x605b7c8u; recomp_jump(c, 0x605b7ceu); return;
}

void fn_0605b7ce(X86 *RECOMP_CTX c) {
    {   /* 0605b7ce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b7ceu; recomp_jump(c, 0x605b7cfu); return;
}

void fn_0605b7cf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0605b7cf LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605b7cfu; recomp_jump(c, 0x605b7d2u); return;
}

void fn_0605b7d2(X86 *RECOMP_CTX c) {
    {   /* 0605b7d2 PUSH 0x60d8bcc */
        uint32_t v_ = 0x60d8bccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b7d2u; recomp_jump(c, 0x605b7d7u); return;
}

void fn_0605b7d7(X86 *RECOMP_CTX c) {
    {   /* 0605b7d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b7d7u; recomp_jump(c, 0x605b7d8u); return;
}

void fn_0605b7d8(X86 *RECOMP_CTX c) {
    {   /* 0605b7d8 CALL 0x6003320 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b7ddu);
        recomp_call(c, 0x6003320u);
    }
    c->eip = 0x605b7d8u; recomp_jump(c, 0x605b7ddu); return;
}

void fn_0605b7dd(X86 *RECOMP_CTX c) {
    {   /* 0605b7dd ADD ESP,0xc */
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
    c->eip = 0x605b7ddu; recomp_jump(c, 0x605b7e0u); return;
}

void fn_0605b7e0(X86 *RECOMP_CTX c) {
    {   /* 0605b7e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b7e0u; recomp_jump(c, 0x605b7e1u); return;
}

void fn_0605b7e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605b7e1 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605b7e1u; recomp_jump(c, 0x605b7e4u); return;
}

void fn_0605b7e4(X86 *RECOMP_CTX c) {
    {   /* 0605b7e4 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605b7eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b7e4u; recomp_jump(c, 0x605b7eau); return;
}

void fn_0605b7ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605b7ea LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605b7eau; recomp_jump(c, 0x605b7edu); return;
}

void fn_0605b7ed(X86 *RECOMP_CTX c) {
    {   /* 0605b7ed CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b7f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b7edu; recomp_jump(c, 0x605b7f3u); return;
}

void fn_0605b7f3(X86 *RECOMP_CTX c) {
    c->eip = 0x605b7f3u; recomp_jump(c, 0x605b81bu); return;  /* 0605b7f3 JMP 0x605b81b */
}

void fn_0605b7f5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605b7f5 MOV EDX,dword ptr [ESI] */
    c->eip = 0x605b7f5u; recomp_jump(c, 0x605b7f7u); return;
}

void fn_0605b7f7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b7f7 MOV ECX,ESI */
    c->eip = 0x605b7f7u; recomp_jump(c, 0x605b7f9u); return;
}

void fn_0605b7f9(X86 *RECOMP_CTX c) {
    {   /* 0605b7f9 CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x605b7ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b7f9u; recomp_jump(c, 0x605b7ffu); return;
}

void fn_0605b7ff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff4cu));  /* 0605b7ff MOV ECX,dword ptr [EBP + -0xb4] */
    c->eip = 0x605b7ffu; recomp_jump(c, 0x605b805u); return;
}

void fn_0605b805(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0605b805 MOV EDX,dword ptr [EAX] */
    c->eip = 0x605b805u; recomp_jump(c, 0x605b807u); return;
}

void fn_0605b807(X86 *RECOMP_CTX c) {
    {   /* 0605b807 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b807u; recomp_jump(c, 0x605b808u); return;
}

void fn_0605b808(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605b808 MOV ECX,EAX */
    c->eip = 0x605b808u; recomp_jump(c, 0x605b80au); return;
}

void fn_0605b80a(X86 *RECOMP_CTX c) {
    {   /* 0605b80a CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x605b80du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b80au; recomp_jump(c, 0x605b80du); return;
}

void fn_0605b80d(X86 *RECOMP_CTX c) {
    {   /* 0605b80d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b80du; recomp_jump(c, 0x605b80fu); return;
}

void fn_0605b80f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605b80fu; recomp_jump(c, 0x605b81bu); return; }  /* 0605b80f JE 0x605b81b */
    c->eip = 0x605b80fu; recomp_jump(c, 0x605b811u); return;
}

void fn_0605b811(X86 *RECOMP_CTX c) {
    {   /* 0605b811 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b811u; recomp_jump(c, 0x605b812u); return;
}

void fn_0605b812(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605b812 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605b812u; recomp_jump(c, 0x605b815u); return;
}

void fn_0605b815(X86 *RECOMP_CTX c) {
    {   /* 0605b815 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605b81bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b815u; recomp_jump(c, 0x605b81bu); return;
}

void fn_0605b81b(X86 *RECOMP_CTX c) {
    {   /* 0605b81b CMP dword ptr [EBP + -0x24],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    c->eip = 0x605b81bu; recomp_jump(c, 0x605b81fu); return;
}

void fn_0605b81f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0605b81f MOV EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x605b81fu; recomp_jump(c, 0x605b822u); return;
}

void fn_0605b822(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x605b822u; recomp_jump(c, 0x605b827u); return; }  /* 0605b822 JAE 0x605b827 */
    c->eip = 0x605b822u; recomp_jump(c, 0x605b824u); return;
}

void fn_0605b824(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0605b824 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x605b824u; recomp_jump(c, 0x605b827u); return;
}

void fn_0605b827(X86 *RECOMP_CTX c) {
    {   /* 0605b827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b827u; recomp_jump(c, 0x605b828u); return;
}

void fn_0605b828(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0605b828 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x605b828u; recomp_jump(c, 0x605b82bu); return;
}

void fn_0605b82b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0605b82b MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x605b82bu; recomp_jump(c, 0x605b832u); return;
}

void fn_0605b832(X86 *RECOMP_CTX c) {
    {   /* 0605b832 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b837u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x605b832u; recomp_jump(c, 0x605b837u); return;
}

void fn_0605b837(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605b837 FLD double ptr [0x60d79c8] */
    c->eip = 0x605b837u; recomp_jump(c, 0x605b83du); return;
}

void fn_0605b83d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0605b83d LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b83du; recomp_jump(c, 0x605b840u); return;
}

void fn_0605b840(X86 *RECOMP_CTX c) {
    {   /* 0605b840 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605b840u; recomp_jump(c, 0x605b843u); return;
}

void fn_0605b843(X86 *RECOMP_CTX c) {
    {   /* 0605b843 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b843u; recomp_jump(c, 0x605b844u); return;
}

void fn_0605b844(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b844 MOV ECX,EBX */
    c->eip = 0x605b844u; recomp_jump(c, 0x605b846u); return;
}

void fn_0605b846(X86 *RECOMP_CTX c) {
    {   /* 0605b846 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b84bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b846u; recomp_jump(c, 0x605b84bu); return;
}

void fn_0605b84b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b84b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b84bu; recomp_jump(c, 0x605b84eu); return;
}

void fn_0605b84e(X86 *RECOMP_CTX c) {
    {   /* 0605b84e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b853u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605b84eu; recomp_jump(c, 0x605b853u); return;
}

void fn_0605b853(X86 *RECOMP_CTX c) {
    {   /* 0605b853 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605b853u; recomp_jump(c, 0x605b857u); return;
}

void fn_0605b857(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b857u; recomp_jump(c, 0x605b865u); return; }  /* 0605b857 JNE 0x605b865 */
    c->eip = 0x605b857u; recomp_jump(c, 0x605b859u); return;
}

void fn_0605b859(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0605b859 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x605b859u; recomp_jump(c, 0x605b85cu); return;
}

void fn_0605b85c(X86 *RECOMP_CTX c) {
    {   /* 0605b85c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b85cu; recomp_jump(c, 0x605b85du); return;
}

void fn_0605b85d(X86 *RECOMP_CTX c) {
    {   /* 0605b85d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b862u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605b85du; recomp_jump(c, 0x605b862u); return;
}

void fn_0605b862(X86 *RECOMP_CTX c) {
    {   /* 0605b862 ADD ESP,0x4 */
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
    c->eip = 0x605b862u; recomp_jump(c, 0x605b865u); return;
}

void fn_0605b865(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605b865 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605b865u; recomp_jump(c, 0x605b868u); return;
}

void fn_0605b868(X86 *RECOMP_CTX c) {
    {   /* 0605b868 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b86eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b868u; recomp_jump(c, 0x605b86eu); return;
}

void fn_0605b86e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff104u);  /* 0605b86e LEA ECX,dword ptr [EBP + -0xefc] */
    c->eip = 0x605b86eu; recomp_jump(c, 0x605b874u); return;
}

void fn_0605b874(X86 *RECOMP_CTX c) {
    {   /* 0605b874 CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b879u);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x605b874u; recomp_jump(c, 0x605b879u); return;
}

void fn_0605b879(X86 *RECOMP_CTX c) {
    {   /* 0605b879 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605b879u; recomp_jump(c, 0x605b87au); return;
}

void fn_0605b87a(X86 *RECOMP_CTX c) {
    {   /* 0605b87a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605b87au; recomp_jump(c, 0x605b87bu); return;
}

void fn_0605b87b(X86 *RECOMP_CTX c) {
    {   /* 0605b87b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605b87bu; recomp_jump(c, 0x605b87cu); return;
}

void fn_0605b87c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605b87c MOV ESP,EBP */
    c->eip = 0x605b87cu; recomp_jump(c, 0x605b87eu); return;
}

void fn_0605b87e(X86 *RECOMP_CTX c) {
    {   /* 0605b87e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605b87eu; recomp_jump(c, 0x605b87fu); return;
}

void fn_0605b87f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605b87f RET 0xc */
}

void fn_0605b8a0(X86 *RECOMP_CTX c) {
    {   /* 0605b8a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b8a0u; recomp_jump(c, 0x605b8a1u); return;
}

void fn_0605b8a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0605b8a1 MOV EBP,ESP */
    c->eip = 0x605b8a1u; recomp_jump(c, 0x605b8a3u); return;
}

void fn_0605b8a3(X86 *RECOMP_CTX c) {
    {   /* 0605b8a3 SUB ESP,0xec4 */
        uint32_t a_ = c->r[4], b_ = 0xec4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b8a3u; recomp_jump(c, 0x605b8a9u); return;
}

void fn_0605b8a9(X86 *RECOMP_CTX c) {
    {   /* 0605b8a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b8a9u; recomp_jump(c, 0x605b8aau); return;
}

void fn_0605b8aa(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0605b8aa MOV EBX,ECX */
    c->eip = 0x605b8aau; recomp_jump(c, 0x605b8acu); return;
}

void fn_0605b8ac(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605b8ac MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605b8acu; recomp_jump(c, 0x605b8b2u); return;
}

void fn_0605b8b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605b8b2 MOV EAX,dword ptr [ECX] */
    c->eip = 0x605b8b2u; recomp_jump(c, 0x605b8b4u); return;
}

void fn_0605b8b4(X86 *RECOMP_CTX c) {
    {   /* 0605b8b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b8b4u; recomp_jump(c, 0x605b8b5u); return;
}

void fn_0605b8b5(X86 *RECOMP_CTX c) {
    {   /* 0605b8b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b8b5u; recomp_jump(c, 0x605b8b6u); return;
}

void fn_0605b8b6(X86 *RECOMP_CTX c) {
    {   /* 0605b8b6 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605b8b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b8b6u; recomp_jump(c, 0x605b8b9u); return;
}

void fn_0605b8b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff13cu);  /* 0605b8b9 LEA ECX,dword ptr [EBP + -0xec4] */
    c->eip = 0x605b8b9u; recomp_jump(c, 0x605b8bfu); return;
}

void fn_0605b8bf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605b8bf MOV ESI,EAX */
    c->eip = 0x605b8bfu; recomp_jump(c, 0x605b8c1u); return;
}

void fn_0605b8c1(X86 *RECOMP_CTX c) {
    {   /* 0605b8c1 CALL 0x6020a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b8c6u);
        recomp_call(c, 0x6020a80u);
    }
    c->eip = 0x605b8c1u; recomp_jump(c, 0x605b8c6u); return;
}

void fn_0605b8c6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0605b8c6 MOV EDI,dword ptr [ESI] */
    c->eip = 0x605b8c6u; recomp_jump(c, 0x605b8c8u); return;
}

void fn_0605b8c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff13cu);  /* 0605b8c8 LEA ECX,dword ptr [EBP + -0xec4] */
    c->eip = 0x605b8c8u; recomp_jump(c, 0x605b8ceu); return;
}

void fn_0605b8ce(X86 *RECOMP_CTX c) {
    {   /* 0605b8ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b8ceu; recomp_jump(c, 0x605b8cfu); return;
}

void fn_0605b8cf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b8cf MOV ECX,ESI */
    c->eip = 0x605b8cfu; recomp_jump(c, 0x605b8d1u); return;
}

void fn_0605b8d1(X86 *RECOMP_CTX c) {
    {   /* 0605b8d1 CALL dword ptr [EDI + 0x21c] */
        uint32_t t_ = rd32((c->r[7] + 0x21cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605b8d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b8d1u; recomp_jump(c, 0x605b8d7u); return;
}

void fn_0605b8d7(X86 *RECOMP_CTX c) {
    {   /* 0605b8d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b8d7u; recomp_jump(c, 0x605b8d8u); return;
}

void fn_0605b8d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605b8d8 MOV ECX,ESI */
    c->eip = 0x605b8d8u; recomp_jump(c, 0x605b8dau); return;
}

void fn_0605b8da(X86 *RECOMP_CTX c) {
    {   /* 0605b8da CALL dword ptr [EDI + 0x1b0] */
        uint32_t t_ = rd32((c->r[7] + 0x1b0u));
        c->r[4] -= 4; wr32(c->r[4], 0x605b8e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b8dau; recomp_jump(c, 0x605b8e0u); return;
}

void fn_0605b8e0(X86 *RECOMP_CTX c) {
    {   /* 0605b8e0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b8e0u; recomp_jump(c, 0x605b8e2u); return;
}

void fn_0605b8e2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b8e2u; recomp_jump(c, 0x605b938u); return; }  /* 0605b8e2 JNE 0x605b938 */
    c->eip = 0x605b8e2u; recomp_jump(c, 0x605b8e4u); return;
}

void fn_0605b8e4(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605b8e4 FLD double ptr [0x60d79c8] */
    c->eip = 0x605b8e4u; recomp_jump(c, 0x605b8eau); return;
}

void fn_0605b8ea(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0605b8ea LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b8eau; recomp_jump(c, 0x605b8edu); return;
}

void fn_0605b8ed(X86 *RECOMP_CTX c) {
    {   /* 0605b8ed PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b8edu; recomp_jump(c, 0x605b8eeu); return;
}

void fn_0605b8ee(X86 *RECOMP_CTX c) {
    {   /* 0605b8ee FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605b8eeu; recomp_jump(c, 0x605b8f1u); return;
}

void fn_0605b8f1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605b8f1 MOV ECX,EBX */
    c->eip = 0x605b8f1u; recomp_jump(c, 0x605b8f3u); return;
}

void fn_0605b8f3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0605b8f3 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x605b8f3u; recomp_jump(c, 0x605b8fau); return;
}

void fn_0605b8fa(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0605b8fa MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x605b8fau; recomp_jump(c, 0x605b8feu); return;
}

void fn_0605b8fe(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)((uint8_t)c->r[0]));  /* 0605b8fe MOV byte ptr [EBP + -0x17],AL */
    c->eip = 0x605b8feu; recomp_jump(c, 0x605b901u); return;
}

void fn_0605b901(X86 *RECOMP_CTX c) {
    {   /* 0605b901 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b906u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605b901u; recomp_jump(c, 0x605b906u); return;
}

void fn_0605b906(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605b906 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605b906u; recomp_jump(c, 0x605b909u); return;
}

void fn_0605b909(X86 *RECOMP_CTX c) {
    {   /* 0605b909 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b90eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605b909u; recomp_jump(c, 0x605b90eu); return;
}

void fn_0605b90e(X86 *RECOMP_CTX c) {
    {   /* 0605b90e CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x605b90eu; recomp_jump(c, 0x605b912u); return;
}

void fn_0605b912(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605b912u; recomp_jump(c, 0x605b9fcu); return; }  /* 0605b912 JNE 0x605b9fc */
    c->eip = 0x605b912u; recomp_jump(c, 0x605b918u); return;
}

void fn_0605b918(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0605b918 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x605b918u; recomp_jump(c, 0x605b91bu); return;
}

void fn_0605b91b(X86 *RECOMP_CTX c) {
    {   /* 0605b91b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605b91bu; recomp_jump(c, 0x605b91cu); return;
}

void fn_0605b91c(X86 *RECOMP_CTX c) {
    {   /* 0605b91c CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b921u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605b91cu; recomp_jump(c, 0x605b921u); return;
}

void fn_0605b921(X86 *RECOMP_CTX c) {
    {   /* 0605b921 ADD ESP,0x4 */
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
    c->eip = 0x605b921u; recomp_jump(c, 0x605b924u); return;
}

void fn_0605b924(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff13cu);  /* 0605b924 LEA ECX,dword ptr [EBP + -0xec4] */
    c->eip = 0x605b924u; recomp_jump(c, 0x605b92au); return;
}

void fn_0605b92a(X86 *RECOMP_CTX c) {
    {   /* 0605b92a CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b92fu);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x605b92au; recomp_jump(c, 0x605b92fu); return;
}

void fn_0605b92f(X86 *RECOMP_CTX c) {
    {   /* 0605b92f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605b92fu; recomp_jump(c, 0x605b930u); return;
}

void fn_0605b930(X86 *RECOMP_CTX c) {
    {   /* 0605b930 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605b930u; recomp_jump(c, 0x605b931u); return;
}

void fn_0605b931(X86 *RECOMP_CTX c) {
    {   /* 0605b931 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605b931u; recomp_jump(c, 0x605b932u); return;
}

void fn_0605b932(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605b932 MOV ESP,EBP */
    c->eip = 0x605b932u; recomp_jump(c, 0x605b934u); return;
}

void fn_0605b934(X86 *RECOMP_CTX c) {
    {   /* 0605b934 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605b934u; recomp_jump(c, 0x605b935u); return;
}

void fn_0605b935(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605b935 RET 0xc */
}

void fn_0605b938(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0605b938 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x605b938u; recomp_jump(c, 0x605b93bu); return;
}

void fn_0605b93b(X86 *RECOMP_CTX c) {
    {   /* 0605b93b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b93bu; recomp_jump(c, 0x605b93du); return;
}

void fn_0605b93d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605b93d MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605b93du; recomp_jump(c, 0x605b940u); return;
}

void fn_0605b940(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605b940u; recomp_jump(c, 0x605b947u); return; }  /* 0605b940 JL 0x605b947 */
    c->eip = 0x605b940u; recomp_jump(c, 0x605b942u); return;
}

void fn_0605b942(X86 *RECOMP_CTX c) {
    {   /* 0605b942 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x605b942u; recomp_jump(c, 0x605b945u); return;
}

void fn_0605b945(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605b945u; recomp_jump(c, 0x605b948u); return; }  /* 0605b945 JL 0x605b948 */
    c->eip = 0x605b945u; recomp_jump(c, 0x605b947u); return;
}

void fn_0605b947(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605b947 INT3 */
}

void fn_0605b948(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605b948 SHL EAX,0x5 */
    c->eip = 0x605b948u; recomp_jump(c, 0x605b94bu); return;
}

void fn_0605b94b(X86 *RECOMP_CTX c) {
    {   /* 0605b94b ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x605b94bu; recomp_jump(c, 0x605b94du); return;
}

void fn_0605b94d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605b94d MOV ECX,EAX */
    c->eip = 0x605b94du; recomp_jump(c, 0x605b94fu); return;
}

void fn_0605b94f(X86 *RECOMP_CTX c) {
    {   /* 0605b94f CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x605b954u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x605b94fu; recomp_jump(c, 0x605b954u); return;
}

void fn_0605b954(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0605b954 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x605b954u; recomp_jump(c, 0x605b957u); return;
}

void fn_0605b957(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0605b957 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x605b957u; recomp_jump(c, 0x605b95bu); return;
}

void fn_0605b95b(X86 *RECOMP_CTX c) {
    {   /* 0605b95b OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605b95bu; recomp_jump(c, 0x605b95eu); return;
}

void fn_0605b95e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605b95e LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605b95eu; recomp_jump(c, 0x605b961u); return;
}

void fn_0605b961(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0605b961 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x605b961u; recomp_jump(c, 0x605b964u); return;
}

void fn_0605b964(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605b964 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605b964u; recomp_jump(c, 0x605b967u); return;
}

void fn_0605b967(X86 *RECOMP_CTX c) {
    {   /* 0605b967 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x605b967u; recomp_jump(c, 0x605b96au); return;
}

void fn_0605b96a(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0605b96a FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x605b96au; recomp_jump(c, 0x605b96du); return;
}

void fn_0605b96d(X86 *RECOMP_CTX c) {
    {   /* 0605b96d CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x605b973u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605b96du; recomp_jump(c, 0x605b973u); return;
}

void fn_0605b973(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0605b973 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x605b973u; recomp_jump(c, 0x605b976u); return;
}

void fn_0605b976(X86 *RECOMP_CTX c) {
    {   /* 0605b976 CMP EAX,0x3 */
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
    c->eip = 0x605b976u; recomp_jump(c, 0x605b979u); return;
}
