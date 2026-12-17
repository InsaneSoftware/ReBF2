#include "x86.h"
#include "intrinsics.h"
void fn_06069924(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06069924 MOV ECX,EBX */
    c->eip = 0x6069924u; recomp_jump(c, 0x6069926u); return;
}

void fn_06069926(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 06069926 MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x6069926u; recomp_jump(c, 0x606992du); return;
}

void fn_0606992d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0606992d MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x606992du; recomp_jump(c, 0x6069931u); return;
}

void fn_06069931(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06069931 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6069931u; recomp_jump(c, 0x6069935u); return;
}

void fn_06069935(X86 *RECOMP_CTX c) {
    {   /* 06069935 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606993au);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069935u; recomp_jump(c, 0x606993au); return;
}

void fn_0606993a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606993a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606993au; recomp_jump(c, 0x606993du); return;
}

void fn_0606993d(X86 *RECOMP_CTX c) {
    {   /* 0606993d CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069942u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606993du; recomp_jump(c, 0x6069942u); return;
}

void fn_06069942(X86 *RECOMP_CTX c) {
    {   /* 06069942 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6069942u; recomp_jump(c, 0x6069946u); return;
}

void fn_06069946(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069946u; recomp_jump(c, 0x60699a2u); return; }  /* 06069946 JNE 0x60699a2 */
    c->eip = 0x6069946u; recomp_jump(c, 0x6069948u); return;
}

void fn_06069948(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06069948 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6069948u; recomp_jump(c, 0x606994bu); return;
}

void fn_0606994b(X86 *RECOMP_CTX c) {
    {   /* 0606994b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606994bu; recomp_jump(c, 0x606994cu); return;
}

void fn_0606994c(X86 *RECOMP_CTX c) {
    {   /* 0606994c CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069951u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606994cu; recomp_jump(c, 0x6069951u); return;
}

void fn_06069951(X86 *RECOMP_CTX c) {
    {   /* 06069951 ADD ESP,0x4 */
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
    c->eip = 0x6069951u; recomp_jump(c, 0x6069954u); return;
}

void fn_06069954(X86 *RECOMP_CTX c) {
    {   /* 06069954 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069954u; recomp_jump(c, 0x6069955u); return;
}

void fn_06069955(X86 *RECOMP_CTX c) {
    {   /* 06069955 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069955u; recomp_jump(c, 0x6069956u); return;
}

void fn_06069956(X86 *RECOMP_CTX c) {
    {   /* 06069956 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6069956u; recomp_jump(c, 0x6069957u); return;
}

void fn_06069957(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069957 MOV ESP,EBP */
    c->eip = 0x6069957u; recomp_jump(c, 0x6069959u); return;
}

void fn_06069959(X86 *RECOMP_CTX c) {
    {   /* 06069959 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069959u; recomp_jump(c, 0x606995au); return;
}

void fn_0606995a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606995a RET 0xc */
}

void fn_0606995d(X86 *RECOMP_CTX c) {
    {   /* 0606995d CMP byte ptr [0x60f8b4c],0x0 */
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
    c->eip = 0x606995du; recomp_jump(c, 0x6069964u); return;
}

void fn_06069964(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069964u; recomp_jump(c, 0x60699a2u); return; }  /* 06069964 JE 0x60699a2 */
    c->eip = 0x6069964u; recomp_jump(c, 0x6069966u); return;
}

void fn_06069966(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06069966 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6069966u; recomp_jump(c, 0x6069969u); return;
}

void fn_06069969(X86 *RECOMP_CTX c) {
    {   /* 06069969 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069969u; recomp_jump(c, 0x606996bu); return;
}

void fn_0606996b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606996b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606996bu; recomp_jump(c, 0x606996eu); return;
}

void fn_0606996e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606996eu; recomp_jump(c, 0x6069975u); return; }  /* 0606996e JL 0x6069975 */
    c->eip = 0x606996eu; recomp_jump(c, 0x6069970u); return;
}

void fn_06069970(X86 *RECOMP_CTX c) {
    {   /* 06069970 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6069970u; recomp_jump(c, 0x6069973u); return;
}

void fn_06069973(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6069973u; recomp_jump(c, 0x6069976u); return; }  /* 06069973 JL 0x6069976 */
    c->eip = 0x6069973u; recomp_jump(c, 0x6069975u); return;
}

void fn_06069975(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06069975 INT3 */
}

void fn_06069976(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06069976 SHL EAX,0x5 */
    c->eip = 0x6069976u; recomp_jump(c, 0x6069979u); return;
}

void fn_06069979(X86 *RECOMP_CTX c) {
    {   /* 06069979 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6069979u; recomp_jump(c, 0x606997bu); return;
}

void fn_0606997b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606997b MOV ECX,EAX */
    c->eip = 0x606997bu; recomp_jump(c, 0x606997du); return;
}

void fn_0606997d(X86 *RECOMP_CTX c) {
    {   /* 0606997d CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069982u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x606997du; recomp_jump(c, 0x6069982u); return;
}

void fn_06069982(X86 *RECOMP_CTX c) {
    {   /* 06069982 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6069982u; recomp_jump(c, 0x6069985u); return;
}

void fn_06069985(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069985 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069985u; recomp_jump(c, 0x6069987u); return;
}

void fn_06069987(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069987 MOV ECX,ESI */
    c->eip = 0x6069987u; recomp_jump(c, 0x6069989u); return;
}

void fn_06069989(X86 *RECOMP_CTX c) {
    {   /* 06069989 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606998fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069989u; recomp_jump(c, 0x606998fu); return;
}

void fn_0606998f(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0606998f MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x606998fu; recomp_jump(c, 0x6069992u); return;
}

void fn_06069992(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069992 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069992u; recomp_jump(c, 0x6069994u); return;
}

void fn_06069994(X86 *RECOMP_CTX c) {
    {   /* 06069994 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069994u; recomp_jump(c, 0x6069995u); return;
}

void fn_06069995(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069995 MOV ECX,EAX */
    c->eip = 0x6069995u; recomp_jump(c, 0x6069997u); return;
}

void fn_06069997(X86 *RECOMP_CTX c) {
    {   /* 06069997 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606999au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069997u; recomp_jump(c, 0x606999au); return;
}

void fn_0606999a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0606999a MOV EAX,dword ptr [EDI] */
    c->eip = 0x606999au; recomp_jump(c, 0x606999cu); return;
}

void fn_0606999c(X86 *RECOMP_CTX c) {
    {   /* 0606999c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606999cu; recomp_jump(c, 0x606999du); return;
}

void fn_0606999d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606999d MOV ECX,EDI */
    c->eip = 0x606999du; recomp_jump(c, 0x606999fu); return;
}

void fn_0606999f(X86 *RECOMP_CTX c) {
    {   /* 0606999f CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x60699a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606999fu; recomp_jump(c, 0x60699a2u); return;
}

void fn_060699a2(X86 *RECOMP_CTX c) {
    {   /* 060699a2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60699a2u; recomp_jump(c, 0x60699a3u); return;
}

void fn_060699a3(X86 *RECOMP_CTX c) {
    {   /* 060699a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60699a3u; recomp_jump(c, 0x60699a4u); return;
}

void fn_060699a4(X86 *RECOMP_CTX c) {
    {   /* 060699a4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60699a4u; recomp_jump(c, 0x60699a5u); return;
}

void fn_060699a5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060699a5 MOV ESP,EBP */
    c->eip = 0x60699a5u; recomp_jump(c, 0x60699a7u); return;
}

void fn_060699a7(X86 *RECOMP_CTX c) {
    {   /* 060699a7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60699a7u; recomp_jump(c, 0x60699a8u); return;
}

void fn_060699a8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060699a8 RET 0xc */
}

void fn_060699b0(X86 *RECOMP_CTX c) {
    {   /* 060699b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60699b0u; recomp_jump(c, 0x60699b1u); return;
}

void fn_060699b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060699b1 MOV EBP,ESP */
    c->eip = 0x60699b1u; recomp_jump(c, 0x60699b3u); return;
}

void fn_060699b3(X86 *RECOMP_CTX c) {
    {   /* 060699b3 SUB ESP,0x20 */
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
    c->eip = 0x60699b3u; recomp_jump(c, 0x60699b6u); return;
}

void fn_060699b6(X86 *RECOMP_CTX c) {
    {   /* 060699b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60699b6u; recomp_jump(c, 0x60699b7u); return;
}

void fn_060699b7(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 060699b7 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x60699b7u; recomp_jump(c, 0x60699bdu); return;
}

void fn_060699bd(X86 *RECOMP_CTX c) {
    {   /* 060699bd TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60699bdu; recomp_jump(c, 0x60699bfu); return;
}

void fn_060699bf(X86 *RECOMP_CTX c) {
    {   /* 060699bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60699bfu; recomp_jump(c, 0x60699c0u); return;
}

void fn_060699c0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060699c0 MOV EDI,ECX */
    c->eip = 0x60699c0u; recomp_jump(c, 0x60699c2u); return;
}

void fn_060699c2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60699c2u; recomp_jump(c, 0x6069a23u); return; }  /* 060699c2 JE 0x6069a23 */
    c->eip = 0x60699c2u; recomp_jump(c, 0x60699c4u); return;
}

void fn_060699c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060699c4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60699c4u; recomp_jump(c, 0x60699c6u); return;
}

void fn_060699c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060699c6 MOV ECX,ESI */
    c->eip = 0x60699c6u; recomp_jump(c, 0x60699c8u); return;
}

void fn_060699c8(X86 *RECOMP_CTX c) {
    {   /* 060699c8 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60699ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60699c8u; recomp_jump(c, 0x60699ceu); return;
}

void fn_060699ce(X86 *RECOMP_CTX c) {
    {   /* 060699ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60699ceu; recomp_jump(c, 0x60699d0u); return;
}

void fn_060699d0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60699d0u; recomp_jump(c, 0x6069a23u); return; }  /* 060699d0 JE 0x6069a23 */
    c->eip = 0x60699d0u; recomp_jump(c, 0x60699d2u); return;
}

void fn_060699d2(X86 *RECOMP_CTX c) {
    {   /* 060699d2 CMP byte ptr [0x60f8b4c],0x0 */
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
    c->eip = 0x60699d2u; recomp_jump(c, 0x60699d9u); return;
}

void fn_060699d9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60699d9u; recomp_jump(c, 0x6069a23u); return; }  /* 060699d9 JE 0x6069a23 */
    c->eip = 0x60699d9u; recomp_jump(c, 0x60699dbu); return;
}

void fn_060699db(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060699db MOV EDX,dword ptr [ESI] */
    c->eip = 0x60699dbu; recomp_jump(c, 0x60699ddu); return;
}

void fn_060699dd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060699dd MOV ECX,ESI */
    c->eip = 0x60699ddu; recomp_jump(c, 0x60699dfu); return;
}

void fn_060699df(X86 *RECOMP_CTX c) {
    {   /* 060699df CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60699e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60699dfu; recomp_jump(c, 0x60699e5u); return;
}

void fn_060699e5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060699e5 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60699e5u; recomp_jump(c, 0x60699e7u); return;
}

void fn_060699e7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060699e7 MOV ECX,EAX */
    c->eip = 0x60699e7u; recomp_jump(c, 0x60699e9u); return;
}

void fn_060699e9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 060699e9 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x60699e9u; recomp_jump(c, 0x60699f0u); return;
}

void fn_060699f0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 060699f0 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x60699f0u; recomp_jump(c, 0x60699f4u); return;
}

void fn_060699f4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 060699f4 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x60699f4u; recomp_jump(c, 0x60699f8u); return;
}

void fn_060699f8(X86 *RECOMP_CTX c) {
    {   /* 060699f8 CALL dword ptr [EDX + 0x28] */
        uint32_t t_ = rd32((c->r[2] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x60699fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60699f8u; recomp_jump(c, 0x60699fbu); return;
}

void fn_060699fb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 060699fb LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x60699fbu; recomp_jump(c, 0x60699feu); return;
}

void fn_060699fe(X86 *RECOMP_CTX c) {
    {   /* 060699fe FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60699feu; recomp_jump(c, 0x6069a01u); return;
}

void fn_06069a01(X86 *RECOMP_CTX c) {
    {   /* 06069a01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069a01u; recomp_jump(c, 0x6069a02u); return;
}

void fn_06069a02(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069a02 MOV ECX,EDI */
    c->eip = 0x6069a02u; recomp_jump(c, 0x6069a04u); return;
}

void fn_06069a04(X86 *RECOMP_CTX c) {
    {   /* 06069a04 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069a09u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069a04u; recomp_jump(c, 0x6069a09u); return;
}

void fn_06069a09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069a09 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069a09u; recomp_jump(c, 0x6069a0cu); return;
}

void fn_06069a0c(X86 *RECOMP_CTX c) {
    {   /* 06069a0c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069a11u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6069a0cu; recomp_jump(c, 0x6069a11u); return;
}

void fn_06069a11(X86 *RECOMP_CTX c) {
    {   /* 06069a11 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6069a11u; recomp_jump(c, 0x6069a15u); return;
}

void fn_06069a15(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069a15u; recomp_jump(c, 0x6069a23u); return; }  /* 06069a15 JNE 0x6069a23 */
    c->eip = 0x6069a15u; recomp_jump(c, 0x6069a17u); return;
}

void fn_06069a17(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06069a17 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6069a17u; recomp_jump(c, 0x6069a1au); return;
}

void fn_06069a1a(X86 *RECOMP_CTX c) {
    {   /* 06069a1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069a1au; recomp_jump(c, 0x6069a1bu); return;
}

void fn_06069a1b(X86 *RECOMP_CTX c) {
    {   /* 06069a1b CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069a20u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6069a1bu; recomp_jump(c, 0x6069a20u); return;
}

void fn_06069a20(X86 *RECOMP_CTX c) {
    {   /* 06069a20 ADD ESP,0x4 */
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
    c->eip = 0x6069a20u; recomp_jump(c, 0x6069a23u); return;
}

void fn_06069a23(X86 *RECOMP_CTX c) {
    {   /* 06069a23 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069a23u; recomp_jump(c, 0x6069a24u); return;
}

void fn_06069a24(X86 *RECOMP_CTX c) {
    {   /* 06069a24 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069a24u; recomp_jump(c, 0x6069a25u); return;
}

void fn_06069a25(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069a25 MOV ESP,EBP */
    c->eip = 0x6069a25u; recomp_jump(c, 0x6069a27u); return;
}

void fn_06069a27(X86 *RECOMP_CTX c) {
    {   /* 06069a27 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069a27u; recomp_jump(c, 0x6069a28u); return;
}

void fn_06069a28(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069a28 RET 0xc */
}

void fn_06069a30(X86 *RECOMP_CTX c) {
    {   /* 06069a30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069a30u; recomp_jump(c, 0x6069a31u); return;
}

void fn_06069a31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06069a31 MOV EBP,ESP */
    c->eip = 0x6069a31u; recomp_jump(c, 0x6069a33u); return;
}

void fn_06069a33(X86 *RECOMP_CTX c) {
    {   /* 06069a33 SUB ESP,0x20 */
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
    c->eip = 0x6069a33u; recomp_jump(c, 0x6069a36u); return;
}

void fn_06069a36(X86 *RECOMP_CTX c) {
    {   /* 06069a36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069a36u; recomp_jump(c, 0x6069a37u); return;
}

void fn_06069a37(X86 *RECOMP_CTX c) {
    {   /* 06069a37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069a37u; recomp_jump(c, 0x6069a38u); return;
}

void fn_06069a38(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 06069a38 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x6069a38u; recomp_jump(c, 0x6069a3eu); return;
}

void fn_06069a3e(X86 *RECOMP_CTX c) {
    {   /* 06069a3e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069a3eu; recomp_jump(c, 0x6069a40u); return;
}

void fn_06069a40(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06069a40 MOV EBX,ECX */
    c->eip = 0x6069a40u; recomp_jump(c, 0x6069a42u); return;
}

void fn_06069a42(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069a42u; recomp_jump(c, 0x6069b22u); return; }  /* 06069a42 JE 0x6069b22 */
    c->eip = 0x6069a42u; recomp_jump(c, 0x6069a48u); return;
}

void fn_06069a48(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069a48 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069a48u; recomp_jump(c, 0x6069a4au); return;
}

void fn_06069a4a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069a4a MOV ECX,ESI */
    c->eip = 0x6069a4au; recomp_jump(c, 0x6069a4cu); return;
}

void fn_06069a4c(X86 *RECOMP_CTX c) {
    {   /* 06069a4c CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069a52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069a4cu; recomp_jump(c, 0x6069a52u); return;
}

void fn_06069a52(X86 *RECOMP_CTX c) {
    {   /* 06069a52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069a52u; recomp_jump(c, 0x6069a54u); return;
}

void fn_06069a54(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069a54u; recomp_jump(c, 0x6069b22u); return; }  /* 06069a54 JE 0x6069b22 */
    c->eip = 0x6069a54u; recomp_jump(c, 0x6069a5au); return;
}

void fn_06069a5a(X86 *RECOMP_CTX c) {
    {   /* 06069a5a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069a5au; recomp_jump(c, 0x6069a5bu); return;
}

void fn_06069a5b(X86 *RECOMP_CTX c) {
    {   /* 06069a5b PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069a5bu; recomp_jump(c, 0x6069a60u); return;
}

void fn_06069a60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06069a60 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069a60u; recomp_jump(c, 0x6069a63u); return;
}

void fn_06069a63(X86 *RECOMP_CTX c) {
    {   /* 06069a63 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069a69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069a63u; recomp_jump(c, 0x6069a69u); return;
}

void fn_06069a69(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06069a69 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6069a69u; recomp_jump(c, 0x6069a6fu); return;
}

void fn_06069a6f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06069a6f MOV EDX,dword ptr [ECX] */
    c->eip = 0x6069a6fu; recomp_jump(c, 0x6069a71u); return;
}

void fn_06069a71(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06069a71 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069a71u; recomp_jump(c, 0x6069a74u); return;
}

void fn_06069a74(X86 *RECOMP_CTX c) {
    {   /* 06069a74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069a74u; recomp_jump(c, 0x6069a75u); return;
}

void fn_06069a75(X86 *RECOMP_CTX c) {
    {   /* 06069a75 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069a78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069a75u; recomp_jump(c, 0x6069a78u); return;
}

void fn_06069a78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06069a78 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069a78u; recomp_jump(c, 0x6069a7bu); return;
}

void fn_06069a7b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06069a7b MOV EDI,EAX */
    c->eip = 0x6069a7bu; recomp_jump(c, 0x6069a7du); return;
}

void fn_06069a7d(X86 *RECOMP_CTX c) {
    {   /* 06069a7d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069a83u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069a7du; recomp_jump(c, 0x6069a83u); return;
}

void fn_06069a83(X86 *RECOMP_CTX c) {
    {   /* 06069a83 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069a83u; recomp_jump(c, 0x6069a85u); return;
}

void fn_06069a85(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069a85u; recomp_jump(c, 0x6069acdu); return; }  /* 06069a85 JNE 0x6069acd */
    c->eip = 0x6069a85u; recomp_jump(c, 0x6069a87u); return;
}

void fn_06069a87(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06069a87 FLD double ptr [0x60d79c8] */
    c->eip = 0x6069a87u; recomp_jump(c, 0x6069a8du); return;
}

void fn_06069a8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069a8d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069a8du; recomp_jump(c, 0x6069a90u); return;
}

void fn_06069a90(X86 *RECOMP_CTX c) {
    {   /* 06069a90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069a90u; recomp_jump(c, 0x6069a91u); return;
}

void fn_06069a91(X86 *RECOMP_CTX c) {
    {   /* 06069a91 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069a91u; recomp_jump(c, 0x6069a94u); return;
}

void fn_06069a94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06069a94 MOV ECX,EBX */
    c->eip = 0x6069a94u; recomp_jump(c, 0x6069a96u); return;
}

void fn_06069a96(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 06069a96 MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x6069a96u; recomp_jump(c, 0x6069a9du); return;
}

void fn_06069a9d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06069a9d MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6069a9du; recomp_jump(c, 0x6069aa1u); return;
}

void fn_06069aa1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06069aa1 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6069aa1u; recomp_jump(c, 0x6069aa5u); return;
}

void fn_06069aa5(X86 *RECOMP_CTX c) {
    {   /* 06069aa5 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069aaau);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069aa5u; recomp_jump(c, 0x6069aaau); return;
}

void fn_06069aaa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069aaa LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069aaau; recomp_jump(c, 0x6069aadu); return;
}

void fn_06069aad(X86 *RECOMP_CTX c) {
    {   /* 06069aad CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069ab2u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6069aadu; recomp_jump(c, 0x6069ab2u); return;
}

void fn_06069ab2(X86 *RECOMP_CTX c) {
    {   /* 06069ab2 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6069ab2u; recomp_jump(c, 0x6069ab6u); return;
}

void fn_06069ab6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069ab6u; recomp_jump(c, 0x6069b21u); return; }  /* 06069ab6 JNE 0x6069b21 */
    c->eip = 0x6069ab6u; recomp_jump(c, 0x6069ab8u); return;
}

void fn_06069ab8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06069ab8 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6069ab8u; recomp_jump(c, 0x6069abbu); return;
}

void fn_06069abb(X86 *RECOMP_CTX c) {
    {   /* 06069abb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069abbu; recomp_jump(c, 0x6069abcu); return;
}

void fn_06069abc(X86 *RECOMP_CTX c) {
    {   /* 06069abc CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069ac1u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6069abcu; recomp_jump(c, 0x6069ac1u); return;
}

void fn_06069ac1(X86 *RECOMP_CTX c) {
    {   /* 06069ac1 ADD ESP,0x4 */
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
    c->eip = 0x6069ac1u; recomp_jump(c, 0x6069ac4u); return;
}

void fn_06069ac4(X86 *RECOMP_CTX c) {
    {   /* 06069ac4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069ac4u; recomp_jump(c, 0x6069ac5u); return;
}

void fn_06069ac5(X86 *RECOMP_CTX c) {
    {   /* 06069ac5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069ac5u; recomp_jump(c, 0x6069ac6u); return;
}

void fn_06069ac6(X86 *RECOMP_CTX c) {
    {   /* 06069ac6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6069ac6u; recomp_jump(c, 0x6069ac7u); return;
}

void fn_06069ac7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069ac7 MOV ESP,EBP */
    c->eip = 0x6069ac7u; recomp_jump(c, 0x6069ac9u); return;
}

void fn_06069ac9(X86 *RECOMP_CTX c) {
    {   /* 06069ac9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069ac9u; recomp_jump(c, 0x6069acau); return;
}

void fn_06069aca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069aca RET 0xc */
}

void fn_06069acd(X86 *RECOMP_CTX c) {
    {   /* 06069acd CMP byte ptr [0x60f8b4c],0x0 */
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
    c->eip = 0x6069acdu; recomp_jump(c, 0x6069ad4u); return;
}

void fn_06069ad4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069ad4u; recomp_jump(c, 0x6069b21u); return; }  /* 06069ad4 JE 0x6069b21 */
    c->eip = 0x6069ad4u; recomp_jump(c, 0x6069ad6u); return;
}

void fn_06069ad6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06069ad6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6069ad6u; recomp_jump(c, 0x6069ad9u); return;
}

void fn_06069ad9(X86 *RECOMP_CTX c) {
    {   /* 06069ad9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069ad9u; recomp_jump(c, 0x6069adbu); return;
}

void fn_06069adb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06069adb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6069adbu; recomp_jump(c, 0x6069adeu); return;
}

void fn_06069ade(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6069adeu; recomp_jump(c, 0x6069ae5u); return; }  /* 06069ade JL 0x6069ae5 */
    c->eip = 0x6069adeu; recomp_jump(c, 0x6069ae0u); return;
}

void fn_06069ae0(X86 *RECOMP_CTX c) {
    {   /* 06069ae0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6069ae0u; recomp_jump(c, 0x6069ae3u); return;
}

void fn_06069ae3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6069ae3u; recomp_jump(c, 0x6069ae6u); return; }  /* 06069ae3 JL 0x6069ae6 */
    c->eip = 0x6069ae3u; recomp_jump(c, 0x6069ae5u); return;
}

void fn_06069ae5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06069ae5 INT3 */
}

void fn_06069ae6(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06069ae6 SHL EAX,0x5 */
    c->eip = 0x6069ae6u; recomp_jump(c, 0x6069ae9u); return;
}

void fn_06069ae9(X86 *RECOMP_CTX c) {
    {   /* 06069ae9 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6069ae9u; recomp_jump(c, 0x6069aebu); return;
}

void fn_06069aeb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069aeb MOV ECX,EAX */
    c->eip = 0x6069aebu; recomp_jump(c, 0x6069aedu); return;
}

void fn_06069aed(X86 *RECOMP_CTX c) {
    {   /* 06069aed CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069af2u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6069aedu; recomp_jump(c, 0x6069af2u); return;
}

void fn_06069af2(X86 *RECOMP_CTX c) {
    wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));  /* 06069af2 FST float ptr [EBP + 0x10] */
    c->eip = 0x6069af2u; recomp_jump(c, 0x6069af5u); return;
}

void fn_06069af5(X86 *RECOMP_CTX c) {
    {   /* 06069af5 CMP byte ptr [0x60f8b4d],0x0 */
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
    c->eip = 0x6069af5u; recomp_jump(c, 0x6069afcu); return;
}

void fn_06069afc(X86 *RECOMP_CTX c) {
    {   /* 06069afc FSTP float ptr [0x60ec92c] */
        wrf32(0x60ec92cu, fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6069afcu; recomp_jump(c, 0x6069b02u); return;
}

void fn_06069b02(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069b02u; recomp_jump(c, 0x6069b21u); return; }  /* 06069b02 JNE 0x6069b21 */
    c->eip = 0x6069b02u; recomp_jump(c, 0x6069b04u); return;
}

void fn_06069b04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069b04 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069b04u; recomp_jump(c, 0x6069b06u); return;
}

void fn_06069b06(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069b06 MOV ECX,ESI */
    c->eip = 0x6069b06u; recomp_jump(c, 0x6069b08u); return;
}

void fn_06069b08(X86 *RECOMP_CTX c) {
    {   /* 06069b08 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069b0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069b08u; recomp_jump(c, 0x6069b0eu); return;
}

void fn_06069b0e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 06069b0e MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x6069b0eu; recomp_jump(c, 0x6069b11u); return;
}

void fn_06069b11(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069b11 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069b11u; recomp_jump(c, 0x6069b13u); return;
}

void fn_06069b13(X86 *RECOMP_CTX c) {
    {   /* 06069b13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069b13u; recomp_jump(c, 0x6069b14u); return;
}

void fn_06069b14(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069b14 MOV ECX,EAX */
    c->eip = 0x6069b14u; recomp_jump(c, 0x6069b16u); return;
}

void fn_06069b16(X86 *RECOMP_CTX c) {
    {   /* 06069b16 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069b19u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069b16u; recomp_jump(c, 0x6069b19u); return;
}

void fn_06069b19(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 06069b19 MOV EAX,dword ptr [EDI] */
    c->eip = 0x6069b19u; recomp_jump(c, 0x6069b1bu); return;
}

void fn_06069b1b(X86 *RECOMP_CTX c) {
    {   /* 06069b1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069b1bu; recomp_jump(c, 0x6069b1cu); return;
}

void fn_06069b1c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069b1c MOV ECX,EDI */
    c->eip = 0x6069b1cu; recomp_jump(c, 0x6069b1eu); return;
}

void fn_06069b1e(X86 *RECOMP_CTX c) {
    {   /* 06069b1e CALL dword ptr [EAX + 0x54] */
        uint32_t t_ = rd32((c->r[0] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069b21u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069b1eu; recomp_jump(c, 0x6069b21u); return;
}

void fn_06069b21(X86 *RECOMP_CTX c) {
    {   /* 06069b21 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069b21u; recomp_jump(c, 0x6069b22u); return;
}

void fn_06069b22(X86 *RECOMP_CTX c) {
    {   /* 06069b22 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069b22u; recomp_jump(c, 0x6069b23u); return;
}

void fn_06069b23(X86 *RECOMP_CTX c) {
    {   /* 06069b23 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6069b23u; recomp_jump(c, 0x6069b24u); return;
}

void fn_06069b24(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069b24 MOV ESP,EBP */
    c->eip = 0x6069b24u; recomp_jump(c, 0x6069b26u); return;
}

void fn_06069b26(X86 *RECOMP_CTX c) {
    {   /* 06069b26 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069b26u; recomp_jump(c, 0x6069b27u); return;
}

void fn_06069b27(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069b27 RET 0xc */
}

void fn_06069b30(X86 *RECOMP_CTX c) {
    {   /* 06069b30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069b30u; recomp_jump(c, 0x6069b31u); return;
}

void fn_06069b31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06069b31 MOV EBP,ESP */
    c->eip = 0x6069b31u; recomp_jump(c, 0x6069b33u); return;
}

void fn_06069b33(X86 *RECOMP_CTX c) {
    {   /* 06069b33 SUB ESP,0x20 */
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
    c->eip = 0x6069b33u; recomp_jump(c, 0x6069b36u); return;
}

void fn_06069b36(X86 *RECOMP_CTX c) {
    {   /* 06069b36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069b36u; recomp_jump(c, 0x6069b37u); return;
}

void fn_06069b37(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06069b37 MOV ESI,ECX */
    c->eip = 0x6069b37u; recomp_jump(c, 0x6069b39u); return;
}

void fn_06069b39(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06069b39 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6069b39u; recomp_jump(c, 0x6069b3fu); return;
}

void fn_06069b3f(X86 *RECOMP_CTX c) {
    {   /* 06069b3f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069b3fu; recomp_jump(c, 0x6069b41u); return;
}

void fn_06069b41(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069b41u; recomp_jump(c, 0x6069b95u); return; }  /* 06069b41 JE 0x6069b95 */
    c->eip = 0x6069b41u; recomp_jump(c, 0x6069b43u); return;
}

void fn_06069b43(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06069b43 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6069b43u; recomp_jump(c, 0x6069b45u); return;
}

void fn_06069b45(X86 *RECOMP_CTX c) {
    {   /* 06069b45 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069b4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069b45u; recomp_jump(c, 0x6069b4bu); return;
}

void fn_06069b4b(X86 *RECOMP_CTX c) {
    {   /* 06069b4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069b4bu; recomp_jump(c, 0x6069b4du); return;
}

void fn_06069b4d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069b4du; recomp_jump(c, 0x6069b95u); return; }  /* 06069b4d JE 0x6069b95 */
    c->eip = 0x6069b4du; recomp_jump(c, 0x6069b4fu); return;
}

void fn_06069b4f(X86 *RECOMP_CTX c) {
    {   /* 06069b4f CMP byte ptr [0x60f8b4c],0x0 */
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
    c->eip = 0x6069b4fu; recomp_jump(c, 0x6069b56u); return;
}

void fn_06069b56(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069b56u; recomp_jump(c, 0x6069b95u); return; }  /* 06069b56 JE 0x6069b95 */
    c->eip = 0x6069b56u; recomp_jump(c, 0x6069b58u); return;
}

void fn_06069b58(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x60ec92cu));  /* 06069b58 FLD float ptr [0x60ec92c] */
    c->eip = 0x6069b58u; recomp_jump(c, 0x6069b5eu); return;
}

void fn_06069b5e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069b5e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069b5eu; recomp_jump(c, 0x6069b61u); return;
}

void fn_06069b61(X86 *RECOMP_CTX c) {
    {   /* 06069b61 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069b61u; recomp_jump(c, 0x6069b62u); return;
}

void fn_06069b62(X86 *RECOMP_CTX c) {
    {   /* 06069b62 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069b62u; recomp_jump(c, 0x6069b65u); return;
}

void fn_06069b65(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069b65 MOV ECX,ESI */
    c->eip = 0x6069b65u; recomp_jump(c, 0x6069b67u); return;
}

void fn_06069b67(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 06069b67 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x6069b67u; recomp_jump(c, 0x6069b6eu); return;
}

void fn_06069b6e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06069b6e MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6069b6eu; recomp_jump(c, 0x6069b72u); return;
}

void fn_06069b72(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06069b72 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6069b72u; recomp_jump(c, 0x6069b76u); return;
}

void fn_06069b76(X86 *RECOMP_CTX c) {
    {   /* 06069b76 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069b7bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069b76u; recomp_jump(c, 0x6069b7bu); return;
}

void fn_06069b7b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069b7b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069b7bu; recomp_jump(c, 0x6069b7eu); return;
}

void fn_06069b7e(X86 *RECOMP_CTX c) {
    {   /* 06069b7e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069b83u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6069b7eu; recomp_jump(c, 0x6069b83u); return;
}

void fn_06069b83(X86 *RECOMP_CTX c) {
    {   /* 06069b83 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6069b83u; recomp_jump(c, 0x6069b87u); return;
}

void fn_06069b87(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069b87u; recomp_jump(c, 0x6069b95u); return; }  /* 06069b87 JNE 0x6069b95 */
    c->eip = 0x6069b87u; recomp_jump(c, 0x6069b89u); return;
}

void fn_06069b89(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06069b89 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6069b89u; recomp_jump(c, 0x6069b8cu); return;
}

void fn_06069b8c(X86 *RECOMP_CTX c) {
    {   /* 06069b8c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069b8cu; recomp_jump(c, 0x6069b8du); return;
}

void fn_06069b8d(X86 *RECOMP_CTX c) {
    {   /* 06069b8d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069b92u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6069b8du; recomp_jump(c, 0x6069b92u); return;
}

void fn_06069b92(X86 *RECOMP_CTX c) {
    {   /* 06069b92 ADD ESP,0x4 */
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
    c->eip = 0x6069b92u; recomp_jump(c, 0x6069b95u); return;
}

void fn_06069b95(X86 *RECOMP_CTX c) {
    {   /* 06069b95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069b95u; recomp_jump(c, 0x6069b96u); return;
}

void fn_06069b96(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069b96 MOV ESP,EBP */
    c->eip = 0x6069b96u; recomp_jump(c, 0x6069b98u); return;
}

void fn_06069b98(X86 *RECOMP_CTX c) {
    {   /* 06069b98 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069b98u; recomp_jump(c, 0x6069b99u); return;
}

void fn_06069b99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069b99 RET 0xc */
}

void fn_06069ba0(X86 *RECOMP_CTX c) {
    {   /* 06069ba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069ba0u; recomp_jump(c, 0x6069ba1u); return;
}

void fn_06069ba1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06069ba1 MOV EBP,ESP */
    c->eip = 0x6069ba1u; recomp_jump(c, 0x6069ba3u); return;
}

void fn_06069ba3(X86 *RECOMP_CTX c) {
    {   /* 06069ba3 SUB ESP,0x20 */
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
    c->eip = 0x6069ba3u; recomp_jump(c, 0x6069ba6u); return;
}

void fn_06069ba6(X86 *RECOMP_CTX c) {
    {   /* 06069ba6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069ba6u; recomp_jump(c, 0x6069ba7u); return;
}

void fn_06069ba7(X86 *RECOMP_CTX c) {
    {   /* 06069ba7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069ba7u; recomp_jump(c, 0x6069ba8u); return;
}

void fn_06069ba8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 06069ba8 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x6069ba8u; recomp_jump(c, 0x6069baeu); return;
}

void fn_06069bae(X86 *RECOMP_CTX c) {
    {   /* 06069bae TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069baeu; recomp_jump(c, 0x6069bb0u); return;
}

void fn_06069bb0(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06069bb0 MOV EBX,ECX */
    c->eip = 0x6069bb0u; recomp_jump(c, 0x6069bb2u); return;
}

void fn_06069bb2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069bb2u; recomp_jump(c, 0x6069c8au); return; }  /* 06069bb2 JE 0x6069c8a */
    c->eip = 0x6069bb2u; recomp_jump(c, 0x6069bb8u); return;
}

void fn_06069bb8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069bb8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069bb8u; recomp_jump(c, 0x6069bbau); return;
}

void fn_06069bba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069bba MOV ECX,ESI */
    c->eip = 0x6069bbau; recomp_jump(c, 0x6069bbcu); return;
}

void fn_06069bbc(X86 *RECOMP_CTX c) {
    {   /* 06069bbc CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069bc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069bbcu; recomp_jump(c, 0x6069bc2u); return;
}

void fn_06069bc2(X86 *RECOMP_CTX c) {
    {   /* 06069bc2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069bc2u; recomp_jump(c, 0x6069bc4u); return;
}

void fn_06069bc4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069bc4u; recomp_jump(c, 0x6069c8au); return; }  /* 06069bc4 JE 0x6069c8a */
    c->eip = 0x6069bc4u; recomp_jump(c, 0x6069bcau); return;
}

void fn_06069bca(X86 *RECOMP_CTX c) {
    {   /* 06069bca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069bcau; recomp_jump(c, 0x6069bcbu); return;
}

void fn_06069bcb(X86 *RECOMP_CTX c) {
    {   /* 06069bcb PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069bcbu; recomp_jump(c, 0x6069bd0u); return;
}

void fn_06069bd0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06069bd0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069bd0u; recomp_jump(c, 0x6069bd3u); return;
}

void fn_06069bd3(X86 *RECOMP_CTX c) {
    {   /* 06069bd3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069bd9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069bd3u; recomp_jump(c, 0x6069bd9u); return;
}

void fn_06069bd9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06069bd9 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6069bd9u; recomp_jump(c, 0x6069bdfu); return;
}

void fn_06069bdf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06069bdf MOV EDX,dword ptr [ECX] */
    c->eip = 0x6069bdfu; recomp_jump(c, 0x6069be1u); return;
}

void fn_06069be1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06069be1 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069be1u; recomp_jump(c, 0x6069be4u); return;
}

void fn_06069be4(X86 *RECOMP_CTX c) {
    {   /* 06069be4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069be4u; recomp_jump(c, 0x6069be5u); return;
}

void fn_06069be5(X86 *RECOMP_CTX c) {
    {   /* 06069be5 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069be8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069be5u; recomp_jump(c, 0x6069be8u); return;
}

void fn_06069be8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06069be8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069be8u; recomp_jump(c, 0x6069bebu); return;
}

void fn_06069beb(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06069beb MOV EDI,EAX */
    c->eip = 0x6069bebu; recomp_jump(c, 0x6069bedu); return;
}

void fn_06069bed(X86 *RECOMP_CTX c) {
    {   /* 06069bed CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069bf3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069bedu; recomp_jump(c, 0x6069bf3u); return;
}

void fn_06069bf3(X86 *RECOMP_CTX c) {
    {   /* 06069bf3 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069bf3u; recomp_jump(c, 0x6069bf5u); return;
}

void fn_06069bf5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069bf5u; recomp_jump(c, 0x6069c3du); return; }  /* 06069bf5 JNE 0x6069c3d */
    c->eip = 0x6069bf5u; recomp_jump(c, 0x6069bf7u); return;
}

void fn_06069bf7(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06069bf7 FLD double ptr [0x60d79c8] */
    c->eip = 0x6069bf7u; recomp_jump(c, 0x6069bfdu); return;
}

void fn_06069bfd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069bfd LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069bfdu; recomp_jump(c, 0x6069c00u); return;
}

void fn_06069c00(X86 *RECOMP_CTX c) {
    {   /* 06069c00 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069c00u; recomp_jump(c, 0x6069c01u); return;
}

void fn_06069c01(X86 *RECOMP_CTX c) {
    {   /* 06069c01 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069c01u; recomp_jump(c, 0x6069c04u); return;
}

void fn_06069c04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06069c04 MOV ECX,EBX */
    c->eip = 0x6069c04u; recomp_jump(c, 0x6069c06u); return;
}

void fn_06069c06(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 06069c06 MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x6069c06u; recomp_jump(c, 0x6069c0du); return;
}

void fn_06069c0d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06069c0d MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6069c0du; recomp_jump(c, 0x6069c11u); return;
}

void fn_06069c11(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06069c11 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6069c11u; recomp_jump(c, 0x6069c15u); return;
}

void fn_06069c15(X86 *RECOMP_CTX c) {
    {   /* 06069c15 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069c1au);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069c15u; recomp_jump(c, 0x6069c1au); return;
}

void fn_06069c1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069c1a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069c1au; recomp_jump(c, 0x6069c1du); return;
}

void fn_06069c1d(X86 *RECOMP_CTX c) {
    {   /* 06069c1d CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069c22u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6069c1du; recomp_jump(c, 0x6069c22u); return;
}

void fn_06069c22(X86 *RECOMP_CTX c) {
    {   /* 06069c22 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6069c22u; recomp_jump(c, 0x6069c26u); return;
}

void fn_06069c26(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069c26u; recomp_jump(c, 0x6069c89u); return; }  /* 06069c26 JNE 0x6069c89 */
    c->eip = 0x6069c26u; recomp_jump(c, 0x6069c28u); return;
}

void fn_06069c28(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06069c28 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6069c28u; recomp_jump(c, 0x6069c2bu); return;
}

void fn_06069c2b(X86 *RECOMP_CTX c) {
    {   /* 06069c2b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069c2bu; recomp_jump(c, 0x6069c2cu); return;
}

void fn_06069c2c(X86 *RECOMP_CTX c) {
    {   /* 06069c2c CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069c31u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6069c2cu; recomp_jump(c, 0x6069c31u); return;
}

void fn_06069c31(X86 *RECOMP_CTX c) {
    {   /* 06069c31 ADD ESP,0x4 */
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
    c->eip = 0x6069c31u; recomp_jump(c, 0x6069c34u); return;
}

void fn_06069c34(X86 *RECOMP_CTX c) {
    {   /* 06069c34 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069c34u; recomp_jump(c, 0x6069c35u); return;
}

void fn_06069c35(X86 *RECOMP_CTX c) {
    {   /* 06069c35 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069c35u; recomp_jump(c, 0x6069c36u); return;
}

void fn_06069c36(X86 *RECOMP_CTX c) {
    {   /* 06069c36 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6069c36u; recomp_jump(c, 0x6069c37u); return;
}

void fn_06069c37(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069c37 MOV ESP,EBP */
    c->eip = 0x6069c37u; recomp_jump(c, 0x6069c39u); return;
}

void fn_06069c39(X86 *RECOMP_CTX c) {
    {   /* 06069c39 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069c39u; recomp_jump(c, 0x6069c3au); return;
}

void fn_06069c3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069c3a RET 0xc */
}

void fn_06069c3d(X86 *RECOMP_CTX c) {
    {   /* 06069c3d CMP byte ptr [0x60f8b4c],0x0 */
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
    c->eip = 0x6069c3du; recomp_jump(c, 0x6069c44u); return;
}

void fn_06069c44(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069c44u; recomp_jump(c, 0x6069c89u); return; }  /* 06069c44 JE 0x6069c89 */
    c->eip = 0x6069c44u; recomp_jump(c, 0x6069c46u); return;
}

void fn_06069c46(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06069c46 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6069c46u; recomp_jump(c, 0x6069c49u); return;
}

void fn_06069c49(X86 *RECOMP_CTX c) {
    {   /* 06069c49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069c49u; recomp_jump(c, 0x6069c4bu); return;
}

void fn_06069c4b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06069c4b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6069c4bu; recomp_jump(c, 0x6069c4eu); return;
}

void fn_06069c4e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6069c4eu; recomp_jump(c, 0x6069c55u); return; }  /* 06069c4e JL 0x6069c55 */
    c->eip = 0x6069c4eu; recomp_jump(c, 0x6069c50u); return;
}

void fn_06069c50(X86 *RECOMP_CTX c) {
    {   /* 06069c50 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6069c50u; recomp_jump(c, 0x6069c53u); return;
}

void fn_06069c53(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6069c53u; recomp_jump(c, 0x6069c56u); return; }  /* 06069c53 JL 0x6069c56 */
    c->eip = 0x6069c53u; recomp_jump(c, 0x6069c55u); return;
}

void fn_06069c55(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06069c55 INT3 */
}

void fn_06069c56(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06069c56 SHL EAX,0x5 */
    c->eip = 0x6069c56u; recomp_jump(c, 0x6069c59u); return;
}

void fn_06069c59(X86 *RECOMP_CTX c) {
    {   /* 06069c59 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6069c59u; recomp_jump(c, 0x6069c5bu); return;
}

void fn_06069c5b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069c5b MOV ECX,EAX */
    c->eip = 0x6069c5bu; recomp_jump(c, 0x6069c5du); return;
}

void fn_06069c5d(X86 *RECOMP_CTX c) {
    {   /* 06069c5d CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069c62u);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6069c5du; recomp_jump(c, 0x6069c62u); return;
}

void fn_06069c62(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 06069c62 MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x6069c62u; recomp_jump(c, 0x6069c65u); return;
}

void fn_06069c65(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069c65 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069c65u; recomp_jump(c, 0x6069c67u); return;
}

void fn_06069c67(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069c67 MOV ECX,ESI */
    c->eip = 0x6069c67u; recomp_jump(c, 0x6069c69u); return;
}

void fn_06069c69(X86 *RECOMP_CTX c) {
    {   /* 06069c69 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069c6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069c69u; recomp_jump(c, 0x6069c6fu); return;
}

void fn_06069c6f(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 06069c6f MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x6069c6fu; recomp_jump(c, 0x6069c72u); return;
}

void fn_06069c72(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069c72 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069c72u; recomp_jump(c, 0x6069c74u); return;
}

void fn_06069c74(X86 *RECOMP_CTX c) {
    {   /* 06069c74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069c74u; recomp_jump(c, 0x6069c75u); return;
}

void fn_06069c75(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069c75 MOV ECX,EAX */
    c->eip = 0x6069c75u; recomp_jump(c, 0x6069c77u); return;
}

void fn_06069c77(X86 *RECOMP_CTX c) {
    {   /* 06069c77 CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069c7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069c77u; recomp_jump(c, 0x6069c7du); return;
}

void fn_06069c7d(X86 *RECOMP_CTX c) {
    {   /* 06069c7d TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069c7du; recomp_jump(c, 0x6069c7fu); return;
}

void fn_06069c7f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069c7fu; recomp_jump(c, 0x6069c89u); return; }  /* 06069c7f JE 0x6069c89 */
    c->eip = 0x6069c7fu; recomp_jump(c, 0x6069c81u); return;
}

void fn_06069c81(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 06069c81 MOV EAX,dword ptr [EDI] */
    c->eip = 0x6069c81u; recomp_jump(c, 0x6069c83u); return;
}

void fn_06069c83(X86 *RECOMP_CTX c) {
    {   /* 06069c83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069c83u; recomp_jump(c, 0x6069c84u); return;
}

void fn_06069c84(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069c84 MOV ECX,EDI */
    c->eip = 0x6069c84u; recomp_jump(c, 0x6069c86u); return;
}

void fn_06069c86(X86 *RECOMP_CTX c) {
    {   /* 06069c86 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069c89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069c86u; recomp_jump(c, 0x6069c89u); return;
}

void fn_06069c89(X86 *RECOMP_CTX c) {
    {   /* 06069c89 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069c89u; recomp_jump(c, 0x6069c8au); return;
}

void fn_06069c8a(X86 *RECOMP_CTX c) {
    {   /* 06069c8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069c8au; recomp_jump(c, 0x6069c8bu); return;
}

void fn_06069c8b(X86 *RECOMP_CTX c) {
    {   /* 06069c8b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6069c8bu; recomp_jump(c, 0x6069c8cu); return;
}

void fn_06069c8c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069c8c MOV ESP,EBP */
    c->eip = 0x6069c8cu; recomp_jump(c, 0x6069c8eu); return;
}

void fn_06069c8e(X86 *RECOMP_CTX c) {
    {   /* 06069c8e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069c8eu; recomp_jump(c, 0x6069c8fu); return;
}

void fn_06069c8f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069c8f RET 0xc */
}

void fn_06069ca0(X86 *RECOMP_CTX c) {
    {   /* 06069ca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069ca0u; recomp_jump(c, 0x6069ca1u); return;
}

void fn_06069ca1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06069ca1 MOV EBP,ESP */
    c->eip = 0x6069ca1u; recomp_jump(c, 0x6069ca3u); return;
}

void fn_06069ca3(X86 *RECOMP_CTX c) {
    {   /* 06069ca3 SUB ESP,0x28 */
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
    c->eip = 0x6069ca3u; recomp_jump(c, 0x6069ca6u); return;
}

void fn_06069ca6(X86 *RECOMP_CTX c) {
    {   /* 06069ca6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069ca6u; recomp_jump(c, 0x6069ca7u); return;
}

void fn_06069ca7(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 06069ca7 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x6069ca7u; recomp_jump(c, 0x6069cadu); return;
}

void fn_06069cad(X86 *RECOMP_CTX c) {
    {   /* 06069cad TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069cadu; recomp_jump(c, 0x6069cafu); return;
}

void fn_06069caf(X86 *RECOMP_CTX c) {
    {   /* 06069caf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069cafu; recomp_jump(c, 0x6069cb0u); return;
}

void fn_06069cb0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06069cb0 MOV EDI,ECX */
    c->eip = 0x6069cb0u; recomp_jump(c, 0x6069cb2u); return;
}

void fn_06069cb2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069cb2u; recomp_jump(c, 0x6069d75u); return; }  /* 06069cb2 JE 0x6069d75 */
    c->eip = 0x6069cb2u; recomp_jump(c, 0x6069cb8u); return;
}

void fn_06069cb8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069cb8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069cb8u; recomp_jump(c, 0x6069cbau); return;
}

void fn_06069cba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069cba MOV ECX,ESI */
    c->eip = 0x6069cbau; recomp_jump(c, 0x6069cbcu); return;
}

void fn_06069cbc(X86 *RECOMP_CTX c) {
    {   /* 06069cbc CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069cc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069cbcu; recomp_jump(c, 0x6069cc2u); return;
}

void fn_06069cc2(X86 *RECOMP_CTX c) {
    {   /* 06069cc2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069cc2u; recomp_jump(c, 0x6069cc4u); return;
}

void fn_06069cc4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069cc4u; recomp_jump(c, 0x6069d75u); return; }  /* 06069cc4 JE 0x6069d75 */
    c->eip = 0x6069cc4u; recomp_jump(c, 0x6069ccau); return;
}

void fn_06069cca(X86 *RECOMP_CTX c) {
    {   /* 06069cca CMP byte ptr [0x60f8b4c],0x0 */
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
    c->eip = 0x6069ccau; recomp_jump(c, 0x6069cd1u); return;
}

void fn_06069cd1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069cd1u; recomp_jump(c, 0x6069d18u); return; }  /* 06069cd1 JNE 0x6069d18 */
    c->eip = 0x6069cd1u; recomp_jump(c, 0x6069cd3u); return;
}

void fn_06069cd3(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06069cd3 FLD double ptr [0x60d79c8] */
    c->eip = 0x6069cd3u; recomp_jump(c, 0x6069cd9u); return;
}

void fn_06069cd9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06069cd9 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6069cd9u; recomp_jump(c, 0x6069cdcu); return;
}

void fn_06069cdc(X86 *RECOMP_CTX c) {
    {   /* 06069cdc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069cdcu; recomp_jump(c, 0x6069cddu); return;
}

void fn_06069cdd(X86 *RECOMP_CTX c) {
    {   /* 06069cdd FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069cddu; recomp_jump(c, 0x6069ce0u); return;
}

void fn_06069ce0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069ce0 MOV ECX,EDI */
    c->eip = 0x6069ce0u; recomp_jump(c, 0x6069ce2u); return;
}

void fn_06069ce2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x3u));  /* 06069ce2 MOV dword ptr [EBP + -0x28],0x3 */
    c->eip = 0x6069ce2u; recomp_jump(c, 0x6069ce9u); return;
}

void fn_06069ce9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 06069ce9 MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x6069ce9u; recomp_jump(c, 0x6069cedu); return;
}

void fn_06069ced(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)(0x0u));  /* 06069ced MOV byte ptr [EBP + -0x1f],0x0 */
    c->eip = 0x6069cedu; recomp_jump(c, 0x6069cf1u); return;
}

void fn_06069cf1(X86 *RECOMP_CTX c) {
    {   /* 06069cf1 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069cf6u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069cf1u; recomp_jump(c, 0x6069cf6u); return;
}

void fn_06069cf6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06069cf6 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6069cf6u; recomp_jump(c, 0x6069cf9u); return;
}

void fn_06069cf9(X86 *RECOMP_CTX c) {
    {   /* 06069cf9 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069cfeu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6069cf9u; recomp_jump(c, 0x6069cfeu); return;
}

void fn_06069cfe(X86 *RECOMP_CTX c) {
    {   /* 06069cfe CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x6069cfeu; recomp_jump(c, 0x6069d02u); return;
}

void fn_06069d02(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069d02u; recomp_jump(c, 0x6069d75u); return; }  /* 06069d02 JNE 0x6069d75 */
    c->eip = 0x6069d02u; recomp_jump(c, 0x6069d04u); return;
}

void fn_06069d04(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 06069d04 MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x6069d04u; recomp_jump(c, 0x6069d07u); return;
}

void fn_06069d07(X86 *RECOMP_CTX c) {
    {   /* 06069d07 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069d07u; recomp_jump(c, 0x6069d08u); return;
}

void fn_06069d08(X86 *RECOMP_CTX c) {
    {   /* 06069d08 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069d0du);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6069d08u; recomp_jump(c, 0x6069d0du); return;
}

void fn_06069d0d(X86 *RECOMP_CTX c) {
    {   /* 06069d0d ADD ESP,0x4 */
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
    c->eip = 0x6069d0du; recomp_jump(c, 0x6069d10u); return;
}

void fn_06069d10(X86 *RECOMP_CTX c) {
    {   /* 06069d10 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069d10u; recomp_jump(c, 0x6069d11u); return;
}

void fn_06069d11(X86 *RECOMP_CTX c) {
    {   /* 06069d11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069d11u; recomp_jump(c, 0x6069d12u); return;
}

void fn_06069d12(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069d12 MOV ESP,EBP */
    c->eip = 0x6069d12u; recomp_jump(c, 0x6069d14u); return;
}

void fn_06069d14(X86 *RECOMP_CTX c) {
    {   /* 06069d14 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069d14u; recomp_jump(c, 0x6069d15u); return;
}

void fn_06069d15(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069d15 RET 0xc */
}

void fn_06069d18(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)(0x0u));  /* 06069d18 MOV byte ptr [EBP + -0x1],0x0 */
    c->eip = 0x6069d18u; recomp_jump(c, 0x6069d1cu); return;
}

void fn_06069d1c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069d1c MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069d1cu; recomp_jump(c, 0x6069d1eu); return;
}

void fn_06069d1e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069d1e MOV ECX,ESI */
    c->eip = 0x6069d1eu; recomp_jump(c, 0x6069d20u); return;
}

void fn_06069d20(X86 *RECOMP_CTX c) {
    {   /* 06069d20 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069d26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069d20u; recomp_jump(c, 0x6069d26u); return;
}

void fn_06069d26(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069d26 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069d26u; recomp_jump(c, 0x6069d28u); return;
}

void fn_06069d28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 06069d28 LEA ECX,dword ptr [EBP + -0x1] */
    c->eip = 0x6069d28u; recomp_jump(c, 0x6069d2bu); return;
}

void fn_06069d2b(X86 *RECOMP_CTX c) {
    {   /* 06069d2b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069d2bu; recomp_jump(c, 0x6069d2cu); return;
}

void fn_06069d2c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069d2c MOV ECX,EAX */
    c->eip = 0x6069d2cu; recomp_jump(c, 0x6069d2eu); return;
}

void fn_06069d2e(X86 *RECOMP_CTX c) {
    {   /* 06069d2e CALL dword ptr [EDX + 0xd4] */
        uint32_t t_ = rd32((c->r[2] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069d34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069d2eu; recomp_jump(c, 0x6069d34u); return;
}

void fn_06069d34(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xffffffffu)));  /* 06069d34 MOVZX EDX,byte ptr [EBP + -0x1] */
    c->eip = 0x6069d34u; recomp_jump(c, 0x6069d38u); return;
}

void fn_06069d38(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 06069d38 MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x6069d38u; recomp_jump(c, 0x6069d3bu); return;
}

void fn_06069d3b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 06069d3b LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x6069d3bu; recomp_jump(c, 0x6069d3eu); return;
}

void fn_06069d3e(X86 *RECOMP_CTX c) {
    {   /* 06069d3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069d3eu; recomp_jump(c, 0x6069d3fu); return;
}

void fn_06069d3f(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 06069d3f FILD dword ptr [EBP + -0x8] */
    c->eip = 0x6069d3fu; recomp_jump(c, 0x6069d42u); return;
}

void fn_06069d42(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069d42 MOV ECX,EDI */
    c->eip = 0x6069d42u; recomp_jump(c, 0x6069d44u); return;
}

void fn_06069d44(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x3u));  /* 06069d44 MOV dword ptr [EBP + -0x28],0x3 */
    c->eip = 0x6069d44u; recomp_jump(c, 0x6069d4bu); return;
}

void fn_06069d4b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 06069d4b MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x6069d4bu; recomp_jump(c, 0x6069d4fu); return;
}

void fn_06069d4f(X86 *RECOMP_CTX c) {
    {   /* 06069d4f FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069d4fu; recomp_jump(c, 0x6069d52u); return;
}

void fn_06069d52(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)(0x0u));  /* 06069d52 MOV byte ptr [EBP + -0x1f],0x0 */
    c->eip = 0x6069d52u; recomp_jump(c, 0x6069d56u); return;
}

void fn_06069d56(X86 *RECOMP_CTX c) {
    {   /* 06069d56 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069d5bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069d56u; recomp_jump(c, 0x6069d5bu); return;
}

void fn_06069d5b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06069d5b LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6069d5bu; recomp_jump(c, 0x6069d5eu); return;
}

void fn_06069d5e(X86 *RECOMP_CTX c) {
    {   /* 06069d5e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069d63u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6069d5eu; recomp_jump(c, 0x6069d63u); return;
}

void fn_06069d63(X86 *RECOMP_CTX c) {
    {   /* 06069d63 CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x6069d63u; recomp_jump(c, 0x6069d67u); return;
}

void fn_06069d67(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069d67u; recomp_jump(c, 0x6069d75u); return; }  /* 06069d67 JNE 0x6069d75 */
    c->eip = 0x6069d67u; recomp_jump(c, 0x6069d69u); return;
}

void fn_06069d69(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 06069d69 MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6069d69u; recomp_jump(c, 0x6069d6cu); return;
}

void fn_06069d6c(X86 *RECOMP_CTX c) {
    {   /* 06069d6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069d6cu; recomp_jump(c, 0x6069d6du); return;
}

void fn_06069d6d(X86 *RECOMP_CTX c) {
    {   /* 06069d6d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069d72u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6069d6du; recomp_jump(c, 0x6069d72u); return;
}

void fn_06069d72(X86 *RECOMP_CTX c) {
    {   /* 06069d72 ADD ESP,0x4 */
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
    c->eip = 0x6069d72u; recomp_jump(c, 0x6069d75u); return;
}

void fn_06069d75(X86 *RECOMP_CTX c) {
    {   /* 06069d75 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069d75u; recomp_jump(c, 0x6069d76u); return;
}

void fn_06069d76(X86 *RECOMP_CTX c) {
    {   /* 06069d76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069d76u; recomp_jump(c, 0x6069d77u); return;
}

void fn_06069d77(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069d77 MOV ESP,EBP */
    c->eip = 0x6069d77u; recomp_jump(c, 0x6069d79u); return;
}

void fn_06069d79(X86 *RECOMP_CTX c) {
    {   /* 06069d79 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069d79u; recomp_jump(c, 0x6069d7au); return;
}

void fn_06069d7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069d7a RET 0xc */
}

void fn_06069d80(X86 *RECOMP_CTX c) {
    {   /* 06069d80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069d80u; recomp_jump(c, 0x6069d81u); return;
}

void fn_06069d81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06069d81 MOV EBP,ESP */
    c->eip = 0x6069d81u; recomp_jump(c, 0x6069d83u); return;
}

void fn_06069d83(X86 *RECOMP_CTX c) {
    {   /* 06069d83 SUB ESP,0x24 */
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
    c->eip = 0x6069d83u; recomp_jump(c, 0x6069d86u); return;
}

void fn_06069d86(X86 *RECOMP_CTX c) {
    {   /* 06069d86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069d86u; recomp_jump(c, 0x6069d87u); return;
}

void fn_06069d87(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 06069d87 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x6069d87u; recomp_jump(c, 0x6069d8du); return;
}

void fn_06069d8d(X86 *RECOMP_CTX c) {
    {   /* 06069d8d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069d8du; recomp_jump(c, 0x6069d8fu); return;
}

void fn_06069d8f(X86 *RECOMP_CTX c) {
    {   /* 06069d8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069d8fu; recomp_jump(c, 0x6069d90u); return;
}

void fn_06069d90(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06069d90 MOV EDI,ECX */
    c->eip = 0x6069d90u; recomp_jump(c, 0x6069d92u); return;
}

void fn_06069d92(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069d92u; recomp_jump(c, 0x6069e07u); return; }  /* 06069d92 JE 0x6069e07 */
    c->eip = 0x6069d92u; recomp_jump(c, 0x6069d94u); return;
}

void fn_06069d94(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069d94 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069d94u; recomp_jump(c, 0x6069d96u); return;
}

void fn_06069d96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069d96 MOV ECX,ESI */
    c->eip = 0x6069d96u; recomp_jump(c, 0x6069d98u); return;
}

void fn_06069d98(X86 *RECOMP_CTX c) {
    {   /* 06069d98 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069d9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069d98u; recomp_jump(c, 0x6069d9eu); return;
}

void fn_06069d9e(X86 *RECOMP_CTX c) {
    {   /* 06069d9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069d9eu; recomp_jump(c, 0x6069da0u); return;
}

void fn_06069da0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069da0u; recomp_jump(c, 0x6069e07u); return; }  /* 06069da0 JE 0x6069e07 */
    c->eip = 0x6069da0u; recomp_jump(c, 0x6069da2u); return;
}

void fn_06069da2(X86 *RECOMP_CTX c) {
    {   /* 06069da2 CMP byte ptr [0x60f8b4c],0x0 */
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
    c->eip = 0x6069da2u; recomp_jump(c, 0x6069da9u); return;
}

void fn_06069da9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069da9u; recomp_jump(c, 0x6069db3u); return; }  /* 06069da9 JNE 0x6069db3 */
    c->eip = 0x6069da9u; recomp_jump(c, 0x6069dabu); return;
}

void fn_06069dab(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06069dab FLD double ptr [0x60d79c8] */
    c->eip = 0x6069dabu; recomp_jump(c, 0x6069db1u); return;
}

void fn_06069db1(X86 *RECOMP_CTX c) {
    c->eip = 0x6069db1u; recomp_jump(c, 0x6069dd0u); return;  /* 06069db1 JMP 0x6069dd0 */
}

void fn_06069db3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069db3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069db3u; recomp_jump(c, 0x6069db5u); return;
}

void fn_06069db5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069db5 MOV ECX,ESI */
    c->eip = 0x6069db5u; recomp_jump(c, 0x6069db7u); return;
}

void fn_06069db7(X86 *RECOMP_CTX c) {
    {   /* 06069db7 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069dbdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069db7u; recomp_jump(c, 0x6069dbdu); return;
}

void fn_06069dbd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069dbd MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069dbdu; recomp_jump(c, 0x6069dbfu); return;
}

void fn_06069dbf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069dbf MOV ECX,EAX */
    c->eip = 0x6069dbfu; recomp_jump(c, 0x6069dc1u); return;
}

void fn_06069dc1(X86 *RECOMP_CTX c) {
    {   /* 06069dc1 CALL dword ptr [EDX + 0xc8] */
        uint32_t t_ = rd32((c->r[2] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069dc7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069dc1u; recomp_jump(c, 0x6069dc7u); return;
}

void fn_06069dc7(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 06069dc7 MOVZX EAX,AL */
    c->eip = 0x6069dc7u; recomp_jump(c, 0x6069dcau); return;
}

void fn_06069dca(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06069dca MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6069dcau; recomp_jump(c, 0x6069dcdu); return;
}

void fn_06069dcd(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06069dcd FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6069dcdu; recomp_jump(c, 0x6069dd0u); return;
}

void fn_06069dd0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06069dd0 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6069dd0u; recomp_jump(c, 0x6069dd3u); return;
}

void fn_06069dd3(X86 *RECOMP_CTX c) {
    {   /* 06069dd3 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069dd3u; recomp_jump(c, 0x6069dd6u); return;
}

void fn_06069dd6(X86 *RECOMP_CTX c) {
    {   /* 06069dd6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069dd6u; recomp_jump(c, 0x6069dd7u); return;
}

void fn_06069dd7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069dd7 MOV ECX,EDI */
    c->eip = 0x6069dd7u; recomp_jump(c, 0x6069dd9u); return;
}

void fn_06069dd9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06069dd9 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6069dd9u; recomp_jump(c, 0x6069dddu); return;
}

void fn_06069ddd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06069ddd MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6069dddu; recomp_jump(c, 0x6069de1u); return;
}

void fn_06069de1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 06069de1 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x6069de1u; recomp_jump(c, 0x6069de8u); return;
}

void fn_06069de8(X86 *RECOMP_CTX c) {
    {   /* 06069de8 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069dedu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069de8u; recomp_jump(c, 0x6069dedu); return;
}

void fn_06069ded(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06069ded LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6069dedu; recomp_jump(c, 0x6069df0u); return;
}

void fn_06069df0(X86 *RECOMP_CTX c) {
    {   /* 06069df0 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069df5u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6069df0u; recomp_jump(c, 0x6069df5u); return;
}

void fn_06069df5(X86 *RECOMP_CTX c) {
    {   /* 06069df5 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6069df5u; recomp_jump(c, 0x6069df9u); return;
}

void fn_06069df9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069df9u; recomp_jump(c, 0x6069e07u); return; }  /* 06069df9 JNE 0x6069e07 */
    c->eip = 0x6069df9u; recomp_jump(c, 0x6069dfbu); return;
}

void fn_06069dfb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 06069dfb MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6069dfbu; recomp_jump(c, 0x6069dfeu); return;
}

void fn_06069dfe(X86 *RECOMP_CTX c) {
    {   /* 06069dfe PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069dfeu; recomp_jump(c, 0x6069dffu); return;
}

void fn_06069dff(X86 *RECOMP_CTX c) {
    {   /* 06069dff CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069e04u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6069dffu; recomp_jump(c, 0x6069e04u); return;
}

void fn_06069e04(X86 *RECOMP_CTX c) {
    {   /* 06069e04 ADD ESP,0x4 */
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
    c->eip = 0x6069e04u; recomp_jump(c, 0x6069e07u); return;
}

void fn_06069e07(X86 *RECOMP_CTX c) {
    {   /* 06069e07 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069e07u; recomp_jump(c, 0x6069e08u); return;
}

void fn_06069e08(X86 *RECOMP_CTX c) {
    {   /* 06069e08 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069e08u; recomp_jump(c, 0x6069e09u); return;
}

void fn_06069e09(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069e09 MOV ESP,EBP */
    c->eip = 0x6069e09u; recomp_jump(c, 0x6069e0bu); return;
}

void fn_06069e0b(X86 *RECOMP_CTX c) {
    {   /* 06069e0b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069e0bu; recomp_jump(c, 0x6069e0cu); return;
}

void fn_06069e0c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069e0c RET 0xc */
}

void fn_06069e10(X86 *RECOMP_CTX c) {
    {   /* 06069e10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069e10u; recomp_jump(c, 0x6069e11u); return;
}

void fn_06069e11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06069e11 MOV EBP,ESP */
    c->eip = 0x6069e11u; recomp_jump(c, 0x6069e13u); return;
}

void fn_06069e13(X86 *RECOMP_CTX c) {
    {   /* 06069e13 SUB ESP,0x20 */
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
    c->eip = 0x6069e13u; recomp_jump(c, 0x6069e16u); return;
}

void fn_06069e16(X86 *RECOMP_CTX c) {
    {   /* 06069e16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069e16u; recomp_jump(c, 0x6069e17u); return;
}

void fn_06069e17(X86 *RECOMP_CTX c) {
    {   /* 06069e17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069e17u; recomp_jump(c, 0x6069e18u); return;
}

void fn_06069e18(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 06069e18 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x6069e18u; recomp_jump(c, 0x6069e1eu); return;
}

void fn_06069e1e(X86 *RECOMP_CTX c) {
    {   /* 06069e1e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069e1eu; recomp_jump(c, 0x6069e20u); return;
}

void fn_06069e20(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06069e20 MOV EBX,ECX */
    c->eip = 0x6069e20u; recomp_jump(c, 0x6069e22u); return;
}

void fn_06069e22(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069e22u; recomp_jump(c, 0x6069f40u); return; }  /* 06069e22 JE 0x6069f40 */
    c->eip = 0x6069e22u; recomp_jump(c, 0x6069e28u); return;
}

void fn_06069e28(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069e28 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069e28u; recomp_jump(c, 0x6069e2au); return;
}

void fn_06069e2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069e2a MOV ECX,ESI */
    c->eip = 0x6069e2au; recomp_jump(c, 0x6069e2cu); return;
}

void fn_06069e2c(X86 *RECOMP_CTX c) {
    {   /* 06069e2c CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069e32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069e2cu; recomp_jump(c, 0x6069e32u); return;
}

void fn_06069e32(X86 *RECOMP_CTX c) {
    {   /* 06069e32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069e32u; recomp_jump(c, 0x6069e34u); return;
}

void fn_06069e34(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069e34u; recomp_jump(c, 0x6069f40u); return; }  /* 06069e34 JE 0x6069f40 */
    c->eip = 0x6069e34u; recomp_jump(c, 0x6069e3au); return;
}

void fn_06069e3a(X86 *RECOMP_CTX c) {
    {   /* 06069e3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069e3au; recomp_jump(c, 0x6069e3bu); return;
}

void fn_06069e3b(X86 *RECOMP_CTX c) {
    {   /* 06069e3b PUSH 0x60d7a44 */
        uint32_t v_ = 0x60d7a44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069e3bu; recomp_jump(c, 0x6069e40u); return;
}

void fn_06069e40(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06069e40 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069e40u; recomp_jump(c, 0x6069e43u); return;
}

void fn_06069e43(X86 *RECOMP_CTX c) {
    {   /* 06069e43 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069e49u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069e43u; recomp_jump(c, 0x6069e49u); return;
}

void fn_06069e49(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06069e49 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6069e49u; recomp_jump(c, 0x6069e4fu); return;
}

void fn_06069e4f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06069e4f MOV EDX,dword ptr [ECX] */
    c->eip = 0x6069e4fu; recomp_jump(c, 0x6069e51u); return;
}

void fn_06069e51(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06069e51 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069e51u; recomp_jump(c, 0x6069e54u); return;
}

void fn_06069e54(X86 *RECOMP_CTX c) {
    {   /* 06069e54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069e54u; recomp_jump(c, 0x6069e55u); return;
}

void fn_06069e55(X86 *RECOMP_CTX c) {
    {   /* 06069e55 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069e58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069e55u; recomp_jump(c, 0x6069e58u); return;
}

void fn_06069e58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06069e58 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6069e58u; recomp_jump(c, 0x6069e5bu); return;
}

void fn_06069e5b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06069e5b MOV EDI,EAX */
    c->eip = 0x6069e5bu; recomp_jump(c, 0x6069e5du); return;
}

void fn_06069e5d(X86 *RECOMP_CTX c) {
    {   /* 06069e5d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6069e63u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069e5du; recomp_jump(c, 0x6069e63u); return;
}

void fn_06069e63(X86 *RECOMP_CTX c) {
    {   /* 06069e63 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069e63u; recomp_jump(c, 0x6069e65u); return;
}

void fn_06069e65(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069e65u; recomp_jump(c, 0x6069eb1u); return; }  /* 06069e65 JNE 0x6069eb1 */
    c->eip = 0x6069e65u; recomp_jump(c, 0x6069e67u); return;
}

void fn_06069e67(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06069e67 FLD double ptr [0x60d79c8] */
    c->eip = 0x6069e67u; recomp_jump(c, 0x6069e6du); return;
}

void fn_06069e6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069e6d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069e6du; recomp_jump(c, 0x6069e70u); return;
}

void fn_06069e70(X86 *RECOMP_CTX c) {
    {   /* 06069e70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069e70u; recomp_jump(c, 0x6069e71u); return;
}

void fn_06069e71(X86 *RECOMP_CTX c) {
    {   /* 06069e71 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069e71u; recomp_jump(c, 0x6069e74u); return;
}

void fn_06069e74(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06069e74 MOV ECX,EBX */
    c->eip = 0x6069e74u; recomp_jump(c, 0x6069e76u); return;
}

void fn_06069e76(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 06069e76 MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x6069e76u; recomp_jump(c, 0x6069e7du); return;
}

void fn_06069e7d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06069e7d MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6069e7du; recomp_jump(c, 0x6069e81u); return;
}

void fn_06069e81(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06069e81 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6069e81u; recomp_jump(c, 0x6069e85u); return;
}

void fn_06069e85(X86 *RECOMP_CTX c) {
    {   /* 06069e85 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069e8au);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069e85u; recomp_jump(c, 0x6069e8au); return;
}

void fn_06069e8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069e8a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069e8au; recomp_jump(c, 0x6069e8du); return;
}

void fn_06069e8d(X86 *RECOMP_CTX c) {
    {   /* 06069e8d CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069e92u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6069e8du; recomp_jump(c, 0x6069e92u); return;
}

void fn_06069e92(X86 *RECOMP_CTX c) {
    {   /* 06069e92 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6069e92u; recomp_jump(c, 0x6069e96u); return;
}

void fn_06069e96(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069e96u; recomp_jump(c, 0x6069f3fu); return; }  /* 06069e96 JNE 0x6069f3f */
    c->eip = 0x6069e96u; recomp_jump(c, 0x6069e9cu); return;
}

void fn_06069e9c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06069e9c MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6069e9cu; recomp_jump(c, 0x6069e9fu); return;
}

void fn_06069e9f(X86 *RECOMP_CTX c) {
    {   /* 06069e9f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069e9fu; recomp_jump(c, 0x6069ea0u); return;
}

void fn_06069ea0(X86 *RECOMP_CTX c) {
    {   /* 06069ea0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069ea5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6069ea0u; recomp_jump(c, 0x6069ea5u); return;
}

void fn_06069ea5(X86 *RECOMP_CTX c) {
    {   /* 06069ea5 ADD ESP,0x4 */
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
    c->eip = 0x6069ea5u; recomp_jump(c, 0x6069ea8u); return;
}

void fn_06069ea8(X86 *RECOMP_CTX c) {
    {   /* 06069ea8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069ea8u; recomp_jump(c, 0x6069ea9u); return;
}

void fn_06069ea9(X86 *RECOMP_CTX c) {
    {   /* 06069ea9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069ea9u; recomp_jump(c, 0x6069eaau); return;
}

void fn_06069eaa(X86 *RECOMP_CTX c) {
    {   /* 06069eaa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6069eaau; recomp_jump(c, 0x6069eabu); return;
}

void fn_06069eab(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069eab MOV ESP,EBP */
    c->eip = 0x6069eabu; recomp_jump(c, 0x6069eadu); return;
}

void fn_06069ead(X86 *RECOMP_CTX c) {
    {   /* 06069ead POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069eadu; recomp_jump(c, 0x6069eaeu); return;
}

void fn_06069eae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069eae RET 0xc */
}

void fn_06069eb1(X86 *RECOMP_CTX c) {
    {   /* 06069eb1 CMP byte ptr [0x60f8b4c],0x0 */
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
    c->eip = 0x6069eb1u; recomp_jump(c, 0x6069eb8u); return;
}

void fn_06069eb8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069eb8u; recomp_jump(c, 0x6069f00u); return; }  /* 06069eb8 JNE 0x6069f00 */
    c->eip = 0x6069eb8u; recomp_jump(c, 0x6069ebau); return;
}

void fn_06069eba(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06069eba FLD double ptr [0x60d79c8] */
    c->eip = 0x6069ebau; recomp_jump(c, 0x6069ec0u); return;
}

void fn_06069ec0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06069ec0 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069ec0u; recomp_jump(c, 0x6069ec3u); return;
}

void fn_06069ec3(X86 *RECOMP_CTX c) {
    {   /* 06069ec3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069ec3u; recomp_jump(c, 0x6069ec4u); return;
}

void fn_06069ec4(X86 *RECOMP_CTX c) {
    {   /* 06069ec4 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069ec4u; recomp_jump(c, 0x6069ec7u); return;
}

void fn_06069ec7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06069ec7 MOV ECX,EBX */
    c->eip = 0x6069ec7u; recomp_jump(c, 0x6069ec9u); return;
}

void fn_06069ec9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 06069ec9 MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x6069ec9u; recomp_jump(c, 0x6069ed0u); return;
}

void fn_06069ed0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06069ed0 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6069ed0u; recomp_jump(c, 0x6069ed4u); return;
}

void fn_06069ed4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06069ed4 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6069ed4u; recomp_jump(c, 0x6069ed8u); return;
}

void fn_06069ed8(X86 *RECOMP_CTX c) {
    {   /* 06069ed8 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069eddu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069ed8u; recomp_jump(c, 0x6069eddu); return;
}

void fn_06069edd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06069edd LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6069eddu; recomp_jump(c, 0x6069ee0u); return;
}

void fn_06069ee0(X86 *RECOMP_CTX c) {
    {   /* 06069ee0 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069ee5u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6069ee0u; recomp_jump(c, 0x6069ee5u); return;
}

void fn_06069ee5(X86 *RECOMP_CTX c) {
    {   /* 06069ee5 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6069ee5u; recomp_jump(c, 0x6069ee9u); return;
}

void fn_06069ee9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069ee9u; recomp_jump(c, 0x6069f3fu); return; }  /* 06069ee9 JNE 0x6069f3f */
    c->eip = 0x6069ee9u; recomp_jump(c, 0x6069eebu); return;
}

void fn_06069eeb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06069eeb MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6069eebu; recomp_jump(c, 0x6069eeeu); return;
}

void fn_06069eee(X86 *RECOMP_CTX c) {
    {   /* 06069eee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069eeeu; recomp_jump(c, 0x6069eefu); return;
}

void fn_06069eef(X86 *RECOMP_CTX c) {
    {   /* 06069eef CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069ef4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6069eefu; recomp_jump(c, 0x6069ef4u); return;
}

void fn_06069ef4(X86 *RECOMP_CTX c) {
    {   /* 06069ef4 ADD ESP,0x4 */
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
    c->eip = 0x6069ef4u; recomp_jump(c, 0x6069ef7u); return;
}

void fn_06069ef7(X86 *RECOMP_CTX c) {
    {   /* 06069ef7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069ef7u; recomp_jump(c, 0x6069ef8u); return;
}

void fn_06069ef8(X86 *RECOMP_CTX c) {
    {   /* 06069ef8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069ef8u; recomp_jump(c, 0x6069ef9u); return;
}

void fn_06069ef9(X86 *RECOMP_CTX c) {
    {   /* 06069ef9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6069ef9u; recomp_jump(c, 0x6069efau); return;
}

void fn_06069efa(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069efa MOV ESP,EBP */
    c->eip = 0x6069efau; recomp_jump(c, 0x6069efcu); return;
}

void fn_06069efc(X86 *RECOMP_CTX c) {
    {   /* 06069efc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069efcu; recomp_jump(c, 0x6069efdu); return;
}

void fn_06069efd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069efd RET 0xc */
}

void fn_06069f00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06069f00 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6069f00u; recomp_jump(c, 0x6069f03u); return;
}

void fn_06069f03(X86 *RECOMP_CTX c) {
    {   /* 06069f03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069f03u; recomp_jump(c, 0x6069f05u); return;
}

void fn_06069f05(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06069f05 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6069f05u; recomp_jump(c, 0x6069f08u); return;
}

void fn_06069f08(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6069f08u; recomp_jump(c, 0x6069f0fu); return; }  /* 06069f08 JL 0x6069f0f */
    c->eip = 0x6069f08u; recomp_jump(c, 0x6069f0au); return;
}

void fn_06069f0a(X86 *RECOMP_CTX c) {
    {   /* 06069f0a CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6069f0au; recomp_jump(c, 0x6069f0du); return;
}

void fn_06069f0d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6069f0du; recomp_jump(c, 0x6069f10u); return; }  /* 06069f0d JL 0x6069f10 */
    c->eip = 0x6069f0du; recomp_jump(c, 0x6069f0fu); return;
}

void fn_06069f0f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06069f0f INT3 */
}

void fn_06069f10(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06069f10 SHL EAX,0x5 */
    c->eip = 0x6069f10u; recomp_jump(c, 0x6069f13u); return;
}

void fn_06069f13(X86 *RECOMP_CTX c) {
    {   /* 06069f13 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6069f13u; recomp_jump(c, 0x6069f15u); return;
}

void fn_06069f15(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069f15 MOV ECX,EAX */
    c->eip = 0x6069f15u; recomp_jump(c, 0x6069f17u); return;
}

void fn_06069f17(X86 *RECOMP_CTX c) {
    {   /* 06069f17 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069f1cu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6069f17u; recomp_jump(c, 0x6069f1cu); return;
}

void fn_06069f1c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06069f1c MOV EDX,dword ptr [ESI] */
    c->eip = 0x6069f1cu; recomp_jump(c, 0x6069f1eu); return;
}

void fn_06069f1e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069f1e MOV ECX,ESI */
    c->eip = 0x6069f1eu; recomp_jump(c, 0x6069f20u); return;
}

void fn_06069f20(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 06069f20 MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x6069f20u; recomp_jump(c, 0x6069f23u); return;
}

void fn_06069f23(X86 *RECOMP_CTX c) {
    {   /* 06069f23 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069f29u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069f23u; recomp_jump(c, 0x6069f29u); return;
}

void fn_06069f29(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 06069f29 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x6069f29u; recomp_jump(c, 0x6069f2cu); return;
}

void fn_06069f2c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069f2c MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069f2cu; recomp_jump(c, 0x6069f2eu); return;
}

void fn_06069f2e(X86 *RECOMP_CTX c) {
    {   /* 06069f2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069f2eu; recomp_jump(c, 0x6069f2fu); return;
}

void fn_06069f2f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069f2f MOV ECX,EAX */
    c->eip = 0x6069f2fu; recomp_jump(c, 0x6069f31u); return;
}

void fn_06069f31(X86 *RECOMP_CTX c) {
    {   /* 06069f31 CALL dword ptr [EDX + 0xac] */
        uint32_t t_ = rd32((c->r[2] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069f37u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069f31u; recomp_jump(c, 0x6069f37u); return;
}

void fn_06069f37(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 06069f37 MOV EAX,dword ptr [EDI] */
    c->eip = 0x6069f37u; recomp_jump(c, 0x6069f39u); return;
}

void fn_06069f39(X86 *RECOMP_CTX c) {
    {   /* 06069f39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069f39u; recomp_jump(c, 0x6069f3au); return;
}

void fn_06069f3a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069f3a MOV ECX,EDI */
    c->eip = 0x6069f3au; recomp_jump(c, 0x6069f3cu); return;
}

void fn_06069f3c(X86 *RECOMP_CTX c) {
    {   /* 06069f3c CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069f3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069f3cu; recomp_jump(c, 0x6069f3fu); return;
}

void fn_06069f3f(X86 *RECOMP_CTX c) {
    {   /* 06069f3f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069f3fu; recomp_jump(c, 0x6069f40u); return;
}

void fn_06069f40(X86 *RECOMP_CTX c) {
    {   /* 06069f40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069f40u; recomp_jump(c, 0x6069f41u); return;
}

void fn_06069f41(X86 *RECOMP_CTX c) {
    {   /* 06069f41 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6069f41u; recomp_jump(c, 0x6069f42u); return;
}

void fn_06069f42(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069f42 MOV ESP,EBP */
    c->eip = 0x6069f42u; recomp_jump(c, 0x6069f44u); return;
}

void fn_06069f44(X86 *RECOMP_CTX c) {
    {   /* 06069f44 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069f44u; recomp_jump(c, 0x6069f45u); return;
}

void fn_06069f45(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069f45 RET 0xc */
}

void fn_06069f50(X86 *RECOMP_CTX c) {
    {   /* 06069f50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069f50u; recomp_jump(c, 0x6069f51u); return;
}

void fn_06069f51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06069f51 MOV EBP,ESP */
    c->eip = 0x6069f51u; recomp_jump(c, 0x6069f53u); return;
}

void fn_06069f53(X86 *RECOMP_CTX c) {
    {   /* 06069f53 SUB ESP,0x24 */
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
    c->eip = 0x6069f53u; recomp_jump(c, 0x6069f56u); return;
}

void fn_06069f56(X86 *RECOMP_CTX c) {
    {   /* 06069f56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069f56u; recomp_jump(c, 0x6069f57u); return;
}

void fn_06069f57(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 06069f57 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x6069f57u; recomp_jump(c, 0x6069f5du); return;
}

void fn_06069f5d(X86 *RECOMP_CTX c) {
    {   /* 06069f5d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069f5du; recomp_jump(c, 0x6069f5fu); return;
}

void fn_06069f5f(X86 *RECOMP_CTX c) {
    {   /* 06069f5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069f5fu; recomp_jump(c, 0x6069f60u); return;
}

void fn_06069f60(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06069f60 MOV EDI,ECX */
    c->eip = 0x6069f60u; recomp_jump(c, 0x6069f62u); return;
}

void fn_06069f62(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069f62u; recomp_jump(c, 0x6069fd7u); return; }  /* 06069f62 JE 0x6069fd7 */
    c->eip = 0x6069f62u; recomp_jump(c, 0x6069f64u); return;
}

void fn_06069f64(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069f64 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069f64u; recomp_jump(c, 0x6069f66u); return;
}

void fn_06069f66(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069f66 MOV ECX,ESI */
    c->eip = 0x6069f66u; recomp_jump(c, 0x6069f68u); return;
}

void fn_06069f68(X86 *RECOMP_CTX c) {
    {   /* 06069f68 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069f6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069f68u; recomp_jump(c, 0x6069f6eu); return;
}

void fn_06069f6e(X86 *RECOMP_CTX c) {
    {   /* 06069f6e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069f6eu; recomp_jump(c, 0x6069f70u); return;
}

void fn_06069f70(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6069f70u; recomp_jump(c, 0x6069fd7u); return; }  /* 06069f70 JE 0x6069fd7 */
    c->eip = 0x6069f70u; recomp_jump(c, 0x6069f72u); return;
}

void fn_06069f72(X86 *RECOMP_CTX c) {
    {   /* 06069f72 CMP byte ptr [0x60f8b4c],0x0 */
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
    c->eip = 0x6069f72u; recomp_jump(c, 0x6069f79u); return;
}

void fn_06069f79(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069f79u; recomp_jump(c, 0x6069f83u); return; }  /* 06069f79 JNE 0x6069f83 */
    c->eip = 0x6069f79u; recomp_jump(c, 0x6069f7bu); return;
}

void fn_06069f7b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06069f7b FLD double ptr [0x60d79c8] */
    c->eip = 0x6069f7bu; recomp_jump(c, 0x6069f81u); return;
}

void fn_06069f81(X86 *RECOMP_CTX c) {
    c->eip = 0x6069f81u; recomp_jump(c, 0x6069fa0u); return;  /* 06069f81 JMP 0x6069fa0 */
}

void fn_06069f83(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06069f83 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6069f83u; recomp_jump(c, 0x6069f85u); return;
}

void fn_06069f85(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06069f85 MOV ECX,ESI */
    c->eip = 0x6069f85u; recomp_jump(c, 0x6069f87u); return;
}

void fn_06069f87(X86 *RECOMP_CTX c) {
    {   /* 06069f87 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6069f8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069f87u; recomp_jump(c, 0x6069f8du); return;
}

void fn_06069f8d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06069f8d MOV EDX,dword ptr [EAX] */
    c->eip = 0x6069f8du; recomp_jump(c, 0x6069f8fu); return;
}

void fn_06069f8f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06069f8f MOV ECX,EAX */
    c->eip = 0x6069f8fu; recomp_jump(c, 0x6069f91u); return;
}

void fn_06069f91(X86 *RECOMP_CTX c) {
    {   /* 06069f91 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6069f97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6069f91u; recomp_jump(c, 0x6069f97u); return;
}

void fn_06069f97(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 06069f97 MOVZX EAX,AL */
    c->eip = 0x6069f97u; recomp_jump(c, 0x6069f9au); return;
}

void fn_06069f9a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06069f9a MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6069f9au; recomp_jump(c, 0x6069f9du); return;
}

void fn_06069f9d(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06069f9d FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6069f9du; recomp_jump(c, 0x6069fa0u); return;
}

void fn_06069fa0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06069fa0 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6069fa0u; recomp_jump(c, 0x6069fa3u); return;
}

void fn_06069fa3(X86 *RECOMP_CTX c) {
    {   /* 06069fa3 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069fa3u; recomp_jump(c, 0x6069fa6u); return;
}

void fn_06069fa6(X86 *RECOMP_CTX c) {
    {   /* 06069fa6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069fa6u; recomp_jump(c, 0x6069fa7u); return;
}

void fn_06069fa7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06069fa7 MOV ECX,EDI */
    c->eip = 0x6069fa7u; recomp_jump(c, 0x6069fa9u); return;
}

void fn_06069fa9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06069fa9 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6069fa9u; recomp_jump(c, 0x6069fadu); return;
}

void fn_06069fad(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06069fad MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6069fadu; recomp_jump(c, 0x6069fb1u); return;
}

void fn_06069fb1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 06069fb1 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x6069fb1u; recomp_jump(c, 0x6069fb8u); return;
}

void fn_06069fb8(X86 *RECOMP_CTX c) {
    {   /* 06069fb8 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069fbdu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6069fb8u; recomp_jump(c, 0x6069fbdu); return;
}

void fn_06069fbd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06069fbd LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6069fbdu; recomp_jump(c, 0x6069fc0u); return;
}

void fn_06069fc0(X86 *RECOMP_CTX c) {
    {   /* 06069fc0 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069fc5u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6069fc0u; recomp_jump(c, 0x6069fc5u); return;
}

void fn_06069fc5(X86 *RECOMP_CTX c) {
    {   /* 06069fc5 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6069fc5u; recomp_jump(c, 0x6069fc9u); return;
}

void fn_06069fc9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6069fc9u; recomp_jump(c, 0x6069fd7u); return; }  /* 06069fc9 JNE 0x6069fd7 */
    c->eip = 0x6069fc9u; recomp_jump(c, 0x6069fcbu); return;
}

void fn_06069fcb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 06069fcb MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6069fcbu; recomp_jump(c, 0x6069fceu); return;
}

void fn_06069fce(X86 *RECOMP_CTX c) {
    {   /* 06069fce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069fceu; recomp_jump(c, 0x6069fcfu); return;
}

void fn_06069fcf(X86 *RECOMP_CTX c) {
    {   /* 06069fcf CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6069fd4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6069fcfu; recomp_jump(c, 0x6069fd4u); return;
}

void fn_06069fd4(X86 *RECOMP_CTX c) {
    {   /* 06069fd4 ADD ESP,0x4 */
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
    c->eip = 0x6069fd4u; recomp_jump(c, 0x6069fd7u); return;
}

void fn_06069fd7(X86 *RECOMP_CTX c) {
    {   /* 06069fd7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6069fd7u; recomp_jump(c, 0x6069fd8u); return;
}

void fn_06069fd8(X86 *RECOMP_CTX c) {
    {   /* 06069fd8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6069fd8u; recomp_jump(c, 0x6069fd9u); return;
}

void fn_06069fd9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06069fd9 MOV ESP,EBP */
    c->eip = 0x6069fd9u; recomp_jump(c, 0x6069fdbu); return;
}

void fn_06069fdb(X86 *RECOMP_CTX c) {
    {   /* 06069fdb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6069fdbu; recomp_jump(c, 0x6069fdcu); return;
}

void fn_06069fdc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06069fdc RET 0xc */
}

void fn_06069fe0(X86 *RECOMP_CTX c) {
    {   /* 06069fe0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069fe0u; recomp_jump(c, 0x6069fe1u); return;
}

void fn_06069fe1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06069fe1 MOV EBP,ESP */
    c->eip = 0x6069fe1u; recomp_jump(c, 0x6069fe3u); return;
}

void fn_06069fe3(X86 *RECOMP_CTX c) {
    {   /* 06069fe3 SUB ESP,0x28 */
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
    c->eip = 0x6069fe3u; recomp_jump(c, 0x6069fe6u); return;
}

void fn_06069fe6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06069fe6 FLD double ptr [0x60d79c8] */
    c->eip = 0x6069fe6u; recomp_jump(c, 0x6069fecu); return;
}

void fn_06069fec(X86 *RECOMP_CTX c) {
    {   /* 06069fec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069fecu; recomp_jump(c, 0x6069fedu); return;
}

void fn_06069fed(X86 *RECOMP_CTX c) {
    {   /* 06069fed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069fedu; recomp_jump(c, 0x6069feeu); return;
}

void fn_06069fee(X86 *RECOMP_CTX c) {
    {   /* 06069fee FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6069feeu; recomp_jump(c, 0x6069ff1u); return;
}

void fn_06069ff1(X86 *RECOMP_CTX c) {
    {   /* 06069ff1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069ff1u; recomp_jump(c, 0x6069ff2u); return;
}

void fn_06069ff2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 06069ff2 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x6069ff2u; recomp_jump(c, 0x6069ff5u); return;
}

void fn_06069ff5(X86 *RECOMP_CTX c) {
    {   /* 06069ff5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6069ff5u; recomp_jump(c, 0x6069ff7u); return;
}

void fn_06069ff7(X86 *RECOMP_CTX c) {
    {   /* 06069ff7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6069ff7u; recomp_jump(c, 0x6069ff8u); return;
}

void fn_06069ff8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06069ff8 MOV EDI,ECX */
    c->eip = 0x6069ff8u; recomp_jump(c, 0x6069ffau); return;
}

void fn_06069ffa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x3u));  /* 06069ffa MOV dword ptr [EBP + -0x28],0x3 */
    c->eip = 0x6069ffau; recomp_jump(c, 0x606a001u); return;
}

void fn_0606a001(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 0606a001 MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x606a001u; recomp_jump(c, 0x606a005u); return;
}

void fn_0606a005(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)((uint8_t)c->r[3]));  /* 0606a005 MOV byte ptr [EBP + -0x1f],BL */
    c->eip = 0x606a005u; recomp_jump(c, 0x606a008u); return;
}

void fn_0606a008(X86 *RECOMP_CTX c) {
    {   /* 0606a008 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a00du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606a008u; recomp_jump(c, 0x606a00du); return;
}

void fn_0606a00d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0606a00d LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x606a00du; recomp_jump(c, 0x606a010u); return;
}

void fn_0606a010(X86 *RECOMP_CTX c) {
    {   /* 0606a010 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a015u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606a010u; recomp_jump(c, 0x606a015u); return;
}

void fn_0606a015(X86 *RECOMP_CTX c) {
    {   /* 0606a015 CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x606a015u; recomp_jump(c, 0x606a019u); return;
}

void fn_0606a019(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606a019u; recomp_jump(c, 0x606a027u); return; }  /* 0606a019 JNE 0x606a027 */
    c->eip = 0x606a019u; recomp_jump(c, 0x606a01bu); return;
}

void fn_0606a01b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0606a01b MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x606a01bu; recomp_jump(c, 0x606a01eu); return;
}

void fn_0606a01e(X86 *RECOMP_CTX c) {
    {   /* 0606a01e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a01eu; recomp_jump(c, 0x606a01fu); return;
}

void fn_0606a01f(X86 *RECOMP_CTX c) {
    {   /* 0606a01f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a024u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606a01fu; recomp_jump(c, 0x606a024u); return;
}

void fn_0606a024(X86 *RECOMP_CTX c) {
    {   /* 0606a024 ADD ESP,0x4 */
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
    c->eip = 0x606a024u; recomp_jump(c, 0x606a027u); return;
}

void fn_0606a027(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 0606a027 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x606a027u; recomp_jump(c, 0x606a02du); return;
}

void fn_0606a02d(X86 *RECOMP_CTX c) {
    {   /* 0606a02d CMP ESI,EBX */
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
    c->eip = 0x606a02du; recomp_jump(c, 0x606a02fu); return;
}

void fn_0606a02f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606a02fu; recomp_jump(c, 0x606a0deu); return; }  /* 0606a02f JE 0x606a0de */
    c->eip = 0x606a02fu; recomp_jump(c, 0x606a035u); return;
}

void fn_0606a035(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606a035 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606a035u; recomp_jump(c, 0x606a037u); return;
}

void fn_0606a037(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606a037 MOV ECX,ESI */
    c->eip = 0x606a037u; recomp_jump(c, 0x606a039u); return;
}

void fn_0606a039(X86 *RECOMP_CTX c) {
    {   /* 0606a039 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606a03fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606a039u; recomp_jump(c, 0x606a03fu); return;
}

void fn_0606a03f(X86 *RECOMP_CTX c) {
    {   /* 0606a03f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606a03fu; recomp_jump(c, 0x606a041u); return;
}

void fn_0606a041(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606a041u; recomp_jump(c, 0x606a0deu); return; }  /* 0606a041 JE 0x606a0de */
    c->eip = 0x606a041u; recomp_jump(c, 0x606a047u); return;
}

void fn_0606a047(X86 *RECOMP_CTX c) {
    {   /* 0606a047 CMP byte ptr [0x60f8b4c],BL */
        uint32_t ad_ = 0x60f8b4cu;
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
    c->eip = 0x606a047u; recomp_jump(c, 0x606a04du); return;
}

void fn_0606a04d(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606a04d FLD double ptr [0x60d79c8] */
    c->eip = 0x606a04du; recomp_jump(c, 0x606a053u); return;
}

void fn_0606a053(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606a053u; recomp_jump(c, 0x606a0a8u); return; }  /* 0606a053 JE 0x606a0a8 */
    c->eip = 0x606a053u; recomp_jump(c, 0x606a055u); return;
}

void fn_0606a055(X86 *RECOMP_CTX c) {
    {   /* 0606a055 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606a055u; recomp_jump(c, 0x606a058u); return;
}

void fn_0606a058(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606a058 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606a058u; recomp_jump(c, 0x606a05au); return;
}

void fn_0606a05a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606a05a MOV ECX,ESI */
    c->eip = 0x606a05au; recomp_jump(c, 0x606a05cu); return;
}

void fn_0606a05c(X86 *RECOMP_CTX c) {
    {   /* 0606a05c CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606a062u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606a05cu; recomp_jump(c, 0x606a062u); return;
}

void fn_0606a062(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0606a062 MOV EDX,dword ptr [EAX] */
    c->eip = 0x606a062u; recomp_jump(c, 0x606a064u); return;
}

void fn_0606a064(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0606a064 LEA ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x606a064u; recomp_jump(c, 0x606a067u); return;
}

void fn_0606a067(X86 *RECOMP_CTX c) {
    {   /* 0606a067 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a067u; recomp_jump(c, 0x606a068u); return;
}

void fn_0606a068(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606a068 MOV ECX,EAX */
    c->eip = 0x606a068u; recomp_jump(c, 0x606a06au); return;
}

void fn_0606a06a(X86 *RECOMP_CTX c) {
    {   /* 0606a06a CALL dword ptr [EDX + 0x3c] */
        uint32_t t_ = rd32((c->r[2] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606a06du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606a06au; recomp_jump(c, 0x606a06du); return;
}

void fn_0606a06d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x60ec92cu));  /* 0606a06d FLD float ptr [0x60ec92c] */
    c->eip = 0x606a06du; recomp_jump(c, 0x606a073u); return;
}

void fn_0606a073(X86 *RECOMP_CTX c) {
    {   /* 0606a073 FCOMP double ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x606a073u; recomp_jump(c, 0x606a076u); return;
}

void fn_0606a076(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606a076 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606a076u; recomp_jump(c, 0x606a078u); return;
}

void fn_0606a078(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606a078 MOV ECX,ESI */
    c->eip = 0x606a078u; recomp_jump(c, 0x606a07au); return;
}

void fn_0606a07a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0606a07a FNSTSW AX */
    c->eip = 0x606a07au; recomp_jump(c, 0x606a07cu); return;
}

void fn_0606a07c(X86 *RECOMP_CTX c) {
    {   /* 0606a07c TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606a07cu; recomp_jump(c, 0x606a07fu); return;
}

void fn_0606a07f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606a07fu; recomp_jump(c, 0x606a096u); return; }  /* 0606a07f JNE 0x606a096 */
    c->eip = 0x606a07fu; recomp_jump(c, 0x606a081u); return;
}

void fn_0606a081(X86 *RECOMP_CTX c) {
    {   /* 0606a081 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606a087u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606a081u; recomp_jump(c, 0x606a087u); return;
}

void fn_0606a087(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606a087 FLD double ptr [0x60d79c8] */
    c->eip = 0x606a087u; recomp_jump(c, 0x606a08du); return;
}

void fn_0606a08d(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x95u), (uint8_t)(0x1u));  /* 0606a08d MOV byte ptr [EAX + 0x95],0x1 */
    c->eip = 0x606a08du; recomp_jump(c, 0x606a094u); return;
}

void fn_0606a094(X86 *RECOMP_CTX c) {
    c->eip = 0x606a094u; recomp_jump(c, 0x606a0a8u); return;  /* 0606a094 JMP 0x606a0a8 */
}

void fn_0606a096(X86 *RECOMP_CTX c) {
    {   /* 0606a096 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606a09cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606a096u; recomp_jump(c, 0x606a09cu); return;
}

void fn_0606a09c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 0606a09c FLD double ptr [0x60d7e10] */
    c->eip = 0x606a09cu; recomp_jump(c, 0x606a0a2u); return;
}

void fn_0606a0a2(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x95u), (uint8_t)((uint8_t)c->r[3]));  /* 0606a0a2 MOV byte ptr [EAX + 0x95],BL */
    c->eip = 0x606a0a2u; recomp_jump(c, 0x606a0a8u); return;
}

void fn_0606a0a8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0606a0a8 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x606a0a8u; recomp_jump(c, 0x606a0abu); return;
}

void fn_0606a0ab(X86 *RECOMP_CTX c) {
    {   /* 0606a0ab FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606a0abu; recomp_jump(c, 0x606a0aeu); return;
}

void fn_0606a0ae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606a0ae MOV ECX,EDI */
    c->eip = 0x606a0aeu; recomp_jump(c, 0x606a0b0u); return;
}

void fn_0606a0b0(X86 *RECOMP_CTX c) {
    {   /* 0606a0b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a0b0u; recomp_jump(c, 0x606a0b1u); return;
}

void fn_0606a0b1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x3u));  /* 0606a0b1 MOV dword ptr [EBP + -0x28],0x3 */
    c->eip = 0x606a0b1u; recomp_jump(c, 0x606a0b8u); return;
}

void fn_0606a0b8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 0606a0b8 MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x606a0b8u; recomp_jump(c, 0x606a0bcu); return;
}

void fn_0606a0bc(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)((uint8_t)c->r[3]));  /* 0606a0bc MOV byte ptr [EBP + -0x1f],BL */
    c->eip = 0x606a0bcu; recomp_jump(c, 0x606a0bfu); return;
}

void fn_0606a0bf(X86 *RECOMP_CTX c) {
    {   /* 0606a0bf CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a0c4u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606a0bfu; recomp_jump(c, 0x606a0c4u); return;
}

void fn_0606a0c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0606a0c4 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x606a0c4u; recomp_jump(c, 0x606a0c7u); return;
}

void fn_0606a0c7(X86 *RECOMP_CTX c) {
    {   /* 0606a0c7 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a0ccu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606a0c7u; recomp_jump(c, 0x606a0ccu); return;
}

void fn_0606a0cc(X86 *RECOMP_CTX c) {
    {   /* 0606a0cc CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x606a0ccu; recomp_jump(c, 0x606a0d0u); return;
}

void fn_0606a0d0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606a0d0u; recomp_jump(c, 0x606a0deu); return; }  /* 0606a0d0 JNE 0x606a0de */
    c->eip = 0x606a0d0u; recomp_jump(c, 0x606a0d2u); return;
}

void fn_0606a0d2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0606a0d2 MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x606a0d2u; recomp_jump(c, 0x606a0d5u); return;
}

void fn_0606a0d5(X86 *RECOMP_CTX c) {
    {   /* 0606a0d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a0d5u; recomp_jump(c, 0x606a0d6u); return;
}

void fn_0606a0d6(X86 *RECOMP_CTX c) {
    {   /* 0606a0d6 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a0dbu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606a0d6u; recomp_jump(c, 0x606a0dbu); return;
}

void fn_0606a0db(X86 *RECOMP_CTX c) {
    {   /* 0606a0db ADD ESP,0x4 */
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
    c->eip = 0x606a0dbu; recomp_jump(c, 0x606a0deu); return;
}

void fn_0606a0de(X86 *RECOMP_CTX c) {
    {   /* 0606a0de POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606a0deu; recomp_jump(c, 0x606a0dfu); return;
}

void fn_0606a0df(X86 *RECOMP_CTX c) {
    {   /* 0606a0df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606a0dfu; recomp_jump(c, 0x606a0e0u); return;
}

void fn_0606a0e0(X86 *RECOMP_CTX c) {
    {   /* 0606a0e0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606a0e0u; recomp_jump(c, 0x606a0e1u); return;
}

void fn_0606a0e1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606a0e1 MOV ESP,EBP */
    c->eip = 0x606a0e1u; recomp_jump(c, 0x606a0e3u); return;
}

void fn_0606a0e3(X86 *RECOMP_CTX c) {
    {   /* 0606a0e3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606a0e3u; recomp_jump(c, 0x606a0e4u); return;
}

void fn_0606a0e4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606a0e4 RET 0xc */
}

void fn_0606a0f0(X86 *RECOMP_CTX c) {
    {   /* 0606a0f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a0f0u; recomp_jump(c, 0x606a0f1u); return;
}

void fn_0606a0f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606a0f1 MOV EBP,ESP */
    c->eip = 0x606a0f1u; recomp_jump(c, 0x606a0f3u); return;
}

void fn_0606a0f3(X86 *RECOMP_CTX c) {
    {   /* 0606a0f3 SUB ESP,0x28 */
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
    c->eip = 0x606a0f3u; recomp_jump(c, 0x606a0f6u); return;
}

void fn_0606a0f6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606a0f6 FLD double ptr [0x60d79c8] */
    c->eip = 0x606a0f6u; recomp_jump(c, 0x606a0fcu); return;
}

void fn_0606a0fc(X86 *RECOMP_CTX c) {
    {   /* 0606a0fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a0fcu; recomp_jump(c, 0x606a0fdu); return;
}

void fn_0606a0fd(X86 *RECOMP_CTX c) {
    {   /* 0606a0fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a0fdu; recomp_jump(c, 0x606a0feu); return;
}

void fn_0606a0fe(X86 *RECOMP_CTX c) {
    {   /* 0606a0fe FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606a0feu; recomp_jump(c, 0x606a101u); return;
}

void fn_0606a101(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0606a101 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x606a101u; recomp_jump(c, 0x606a104u); return;
}

void fn_0606a104(X86 *RECOMP_CTX c) {
    {   /* 0606a104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a104u; recomp_jump(c, 0x606a105u); return;
}

void fn_0606a105(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0606a105 MOV ESI,ECX */
    c->eip = 0x606a105u; recomp_jump(c, 0x606a107u); return;
}

void fn_0606a107(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x2u));  /* 0606a107 MOV dword ptr [EBP + -0x28],0x2 */
    c->eip = 0x606a107u; recomp_jump(c, 0x606a10eu); return;
}

void fn_0606a10e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 0606a10e MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x606a10eu; recomp_jump(c, 0x606a112u); return;
}

void fn_0606a112(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)(0x0u));  /* 0606a112 MOV byte ptr [EBP + -0x1f],0x0 */
    c->eip = 0x606a112u; recomp_jump(c, 0x606a116u); return;
}

void fn_0606a116(X86 *RECOMP_CTX c) {
    {   /* 0606a116 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a11bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606a116u; recomp_jump(c, 0x606a11bu); return;
}

void fn_0606a11b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0606a11b LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x606a11bu; recomp_jump(c, 0x606a11eu); return;
}

void fn_0606a11e(X86 *RECOMP_CTX c) {
    {   /* 0606a11e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a123u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606a11eu; recomp_jump(c, 0x606a123u); return;
}

void fn_0606a123(X86 *RECOMP_CTX c) {
    {   /* 0606a123 CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x606a123u; recomp_jump(c, 0x606a127u); return;
}

void fn_0606a127(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606a127u; recomp_jump(c, 0x606a135u); return; }  /* 0606a127 JNE 0x606a135 */
    c->eip = 0x606a127u; recomp_jump(c, 0x606a129u); return;
}

void fn_0606a129(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0606a129 MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x606a129u; recomp_jump(c, 0x606a12cu); return;
}

void fn_0606a12c(X86 *RECOMP_CTX c) {
    {   /* 0606a12c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a12cu; recomp_jump(c, 0x606a12du); return;
}

void fn_0606a12d(X86 *RECOMP_CTX c) {
    {   /* 0606a12d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a132u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606a12du; recomp_jump(c, 0x606a132u); return;
}

void fn_0606a132(X86 *RECOMP_CTX c) {
    {   /* 0606a132 ADD ESP,0x4 */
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
    c->eip = 0x606a132u; recomp_jump(c, 0x606a135u); return;
}

void fn_0606a135(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x60f2f20u);  /* 0606a135 MOV EDI,dword ptr [0x60f2f20] */
    c->eip = 0x606a135u; recomp_jump(c, 0x606a13bu); return;
}

void fn_0606a13b(X86 *RECOMP_CTX c) {
    {   /* 0606a13b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606a13bu; recomp_jump(c, 0x606a13du); return;
}

void fn_0606a13d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606a13du; recomp_jump(c, 0x606a1f4u); return; }  /* 0606a13d JE 0x606a1f4 */
    c->eip = 0x606a13du; recomp_jump(c, 0x606a143u); return;
}

void fn_0606a143(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0606a143 MOV EDX,dword ptr [EDI] */
    c->eip = 0x606a143u; recomp_jump(c, 0x606a145u); return;
}

void fn_0606a145(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606a145 MOV ECX,EDI */
    c->eip = 0x606a145u; recomp_jump(c, 0x606a147u); return;
}

void fn_0606a147(X86 *RECOMP_CTX c) {
    {   /* 0606a147 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606a14du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606a147u; recomp_jump(c, 0x606a14du); return;
}

void fn_0606a14d(X86 *RECOMP_CTX c) {
    {   /* 0606a14d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606a14du; recomp_jump(c, 0x606a14fu); return;
}

void fn_0606a14f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606a14fu; recomp_jump(c, 0x606a1f4u); return; }  /* 0606a14f JE 0x606a1f4 */
    c->eip = 0x606a14fu; recomp_jump(c, 0x606a155u); return;
}

void fn_0606a155(X86 *RECOMP_CTX c) {
    {   /* 0606a155 CMP byte ptr [0x60f8b4c],0x0 */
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
    c->eip = 0x606a155u; recomp_jump(c, 0x606a15cu); return;
}

void fn_0606a15c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606a15cu; recomp_jump(c, 0x606a1f4u); return; }  /* 0606a15c JE 0x606a1f4 */
    c->eip = 0x606a15cu; recomp_jump(c, 0x606a162u); return;
}

void fn_0606a162(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606a162 FLD double ptr [0x60d79c8] */
    c->eip = 0x606a162u; recomp_jump(c, 0x606a168u); return;
}

void fn_0606a168(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606a168 MOV ECX,EDI */
    c->eip = 0x606a168u; recomp_jump(c, 0x606a16au); return;
}

void fn_0606a16a(X86 *RECOMP_CTX c) {
    {   /* 0606a16a FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606a16au; recomp_jump(c, 0x606a16du); return;
}

void fn_0606a16d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0606a16d MOV EAX,dword ptr [EDI] */
    c->eip = 0x606a16du; recomp_jump(c, 0x606a16fu); return;
}

void fn_0606a16f(X86 *RECOMP_CTX c) {
    {   /* 0606a16f CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606a175u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606a16fu; recomp_jump(c, 0x606a175u); return;
}

void fn_0606a175(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0606a175 MOV EDX,dword ptr [EAX] */
    c->eip = 0x606a175u; recomp_jump(c, 0x606a177u); return;
}

void fn_0606a177(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0606a177 LEA ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x606a177u; recomp_jump(c, 0x606a17au); return;
}

void fn_0606a17a(X86 *RECOMP_CTX c) {
    {   /* 0606a17a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a17au; recomp_jump(c, 0x606a17bu); return;
}

void fn_0606a17b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606a17b MOV ECX,EAX */
    c->eip = 0x606a17bu; recomp_jump(c, 0x606a17du); return;
}

void fn_0606a17d(X86 *RECOMP_CTX c) {
    {   /* 0606a17d CALL dword ptr [EDX + 0x3c] */
        uint32_t t_ = rd32((c->r[2] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606a180u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606a17du; recomp_jump(c, 0x606a180u); return;
}

void fn_0606a180(X86 *RECOMP_CTX c) {
    {   /* 0606a180 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606a180u; recomp_jump(c, 0x606a182u); return;
}

void fn_0606a182(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)(0x0u));  /* 0606a182 MOV byte ptr [EBP + -0x1f],0x0 */
    c->eip = 0x606a182u; recomp_jump(c, 0x606a186u); return;
}

void fn_0606a186(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 0606a186 MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x606a186u; recomp_jump(c, 0x606a18au); return;
}

void fn_0606a18a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x2u));  /* 0606a18a MOV dword ptr [EBP + -0x28],0x2 */
    c->eip = 0x606a18au; recomp_jump(c, 0x606a191u); return;
}

void fn_0606a191(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606a191u; recomp_jump(c, 0x606a1c6u); return; }  /* 0606a191 JE 0x606a1c6 */
    c->eip = 0x606a191u; recomp_jump(c, 0x606a193u); return;
}

void fn_0606a193(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 0606a193 FLD double ptr [EBP + -0x8] */
    c->eip = 0x606a193u; recomp_jump(c, 0x606a196u); return;
}

void fn_0606a196(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0606a196 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x606a196u; recomp_jump(c, 0x606a199u); return;
}

void fn_0606a199(X86 *RECOMP_CTX c) {
    {   /* 0606a199 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a199u; recomp_jump(c, 0x606a19au); return;
}

void fn_0606a19a(X86 *RECOMP_CTX c) {
    {   /* 0606a19a FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606a19au; recomp_jump(c, 0x606a19du); return;
}

void fn_0606a19d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606a19d MOV ECX,ESI */
    c->eip = 0x606a19du; recomp_jump(c, 0x606a19fu); return;
}

void fn_0606a19f(X86 *RECOMP_CTX c) {
    {   /* 0606a19f CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a1a4u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606a19fu; recomp_jump(c, 0x606a1a4u); return;
}

void fn_0606a1a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0606a1a4 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x606a1a4u; recomp_jump(c, 0x606a1a7u); return;
}

void fn_0606a1a7(X86 *RECOMP_CTX c) {
    {   /* 0606a1a7 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a1acu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606a1a7u; recomp_jump(c, 0x606a1acu); return;
}

void fn_0606a1ac(X86 *RECOMP_CTX c) {
    {   /* 0606a1ac CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x606a1acu; recomp_jump(c, 0x606a1b0u); return;
}

void fn_0606a1b0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606a1b0u; recomp_jump(c, 0x606a1f4u); return; }  /* 0606a1b0 JNE 0x606a1f4 */
    c->eip = 0x606a1b0u; recomp_jump(c, 0x606a1b2u); return;
}

void fn_0606a1b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0606a1b2 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x606a1b2u; recomp_jump(c, 0x606a1b5u); return;
}

void fn_0606a1b5(X86 *RECOMP_CTX c) {
    {   /* 0606a1b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a1b5u; recomp_jump(c, 0x606a1b6u); return;
}

void fn_0606a1b6(X86 *RECOMP_CTX c) {
    {   /* 0606a1b6 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a1bbu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606a1b6u; recomp_jump(c, 0x606a1bbu); return;
}

void fn_0606a1bb(X86 *RECOMP_CTX c) {
    {   /* 0606a1bb ADD ESP,0x4 */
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
    c->eip = 0x606a1bbu; recomp_jump(c, 0x606a1beu); return;
}

void fn_0606a1be(X86 *RECOMP_CTX c) {
    {   /* 0606a1be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606a1beu; recomp_jump(c, 0x606a1bfu); return;
}

void fn_0606a1bf(X86 *RECOMP_CTX c) {
    {   /* 0606a1bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606a1bfu; recomp_jump(c, 0x606a1c0u); return;
}

void fn_0606a1c0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606a1c0 MOV ESP,EBP */
    c->eip = 0x606a1c0u; recomp_jump(c, 0x606a1c2u); return;
}

void fn_0606a1c2(X86 *RECOMP_CTX c) {
    {   /* 0606a1c2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606a1c2u; recomp_jump(c, 0x606a1c3u); return;
}

void fn_0606a1c3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606a1c3 RET 0xc */
}

void fn_0606a1c6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606a1c6 FLD double ptr [0x60d79c8] */
    c->eip = 0x606a1c6u; recomp_jump(c, 0x606a1ccu); return;
}

void fn_0606a1cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0606a1cc LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x606a1ccu; recomp_jump(c, 0x606a1cfu); return;
}

void fn_0606a1cf(X86 *RECOMP_CTX c) {
    {   /* 0606a1cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a1cfu; recomp_jump(c, 0x606a1d0u); return;
}

void fn_0606a1d0(X86 *RECOMP_CTX c) {
    {   /* 0606a1d0 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606a1d0u; recomp_jump(c, 0x606a1d3u); return;
}

void fn_0606a1d3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606a1d3 MOV ECX,ESI */
    c->eip = 0x606a1d3u; recomp_jump(c, 0x606a1d5u); return;
}

void fn_0606a1d5(X86 *RECOMP_CTX c) {
    {   /* 0606a1d5 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a1dau);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606a1d5u; recomp_jump(c, 0x606a1dau); return;
}

void fn_0606a1da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0606a1da LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x606a1dau; recomp_jump(c, 0x606a1ddu); return;
}

void fn_0606a1dd(X86 *RECOMP_CTX c) {
    {   /* 0606a1dd CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a1e2u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606a1ddu; recomp_jump(c, 0x606a1e2u); return;
}

void fn_0606a1e2(X86 *RECOMP_CTX c) {
    {   /* 0606a1e2 CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x606a1e2u; recomp_jump(c, 0x606a1e6u); return;
}

void fn_0606a1e6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606a1e6u; recomp_jump(c, 0x606a1f4u); return; }  /* 0606a1e6 JNE 0x606a1f4 */
    c->eip = 0x606a1e6u; recomp_jump(c, 0x606a1e8u); return;
}

void fn_0606a1e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0606a1e8 MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x606a1e8u; recomp_jump(c, 0x606a1ebu); return;
}

void fn_0606a1eb(X86 *RECOMP_CTX c) {
    {   /* 0606a1eb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606a1ebu; recomp_jump(c, 0x606a1ecu); return;
}

void fn_0606a1ec(X86 *RECOMP_CTX c) {
    {   /* 0606a1ec CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606a1f1u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606a1ecu; recomp_jump(c, 0x606a1f1u); return;
}

void fn_0606a1f1(X86 *RECOMP_CTX c) {
    {   /* 0606a1f1 ADD ESP,0x4 */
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
    c->eip = 0x606a1f1u; recomp_jump(c, 0x606a1f4u); return;
}

void fn_0606a1f4(X86 *RECOMP_CTX c) {
    {   /* 0606a1f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606a1f4u; recomp_jump(c, 0x606a1f5u); return;
}

void fn_0606a1f5(X86 *RECOMP_CTX c) {
    {   /* 0606a1f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606a1f5u; recomp_jump(c, 0x606a1f6u); return;
}

void fn_0606a1f6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606a1f6 MOV ESP,EBP */
    c->eip = 0x606a1f6u; recomp_jump(c, 0x606a1f8u); return;
}

void fn_0606a1f8(X86 *RECOMP_CTX c) {
    {   /* 0606a1f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606a1f8u; recomp_jump(c, 0x606a1f9u); return;
}

void fn_0606a1f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606a1f9 RET 0xc */
}

void fn_0606aab0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606aab0 RET 0xc */
}

void fn_0606aac0(X86 *RECOMP_CTX c) {
    {   /* 0606aac0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606aac0u; recomp_jump(c, 0x606aac1u); return;
}

void fn_0606aac1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606aac1 MOV EBP,ESP */
    c->eip = 0x606aac1u; recomp_jump(c, 0x606aac3u); return;
}

void fn_0606aac3(X86 *RECOMP_CTX c) {
    {   /* 0606aac3 SUB ESP,0x1c */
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
    c->eip = 0x606aac3u; recomp_jump(c, 0x606aac6u); return;
}

void fn_0606aac6(X86 *RECOMP_CTX c) {
    {   /* 0606aac6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606aac6u; recomp_jump(c, 0x606aac7u); return;
}

void fn_0606aac7(X86 *RECOMP_CTX c) {
    {   /* 0606aac7 PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606aac7u; recomp_jump(c, 0x606aaccu); return;
}

void fn_0606aacc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606aacc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606aaccu; recomp_jump(c, 0x606aacfu); return;
}

void fn_0606aacf(X86 *RECOMP_CTX c) {
    {   /* 0606aacf CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606aad5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606aacfu; recomp_jump(c, 0x606aad5u); return;
}

void fn_0606aad5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606aad5 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606aad5u; recomp_jump(c, 0x606aadbu); return;
}

void fn_0606aadb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606aadb MOV EAX,dword ptr [ECX] */
    c->eip = 0x606aadbu; recomp_jump(c, 0x606aaddu); return;
}

void fn_0606aadd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606aadd LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606aaddu; recomp_jump(c, 0x606aae0u); return;
}

void fn_0606aae0(X86 *RECOMP_CTX c) {
    {   /* 0606aae0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606aae0u; recomp_jump(c, 0x606aae1u); return;
}

void fn_0606aae1(X86 *RECOMP_CTX c) {
    {   /* 0606aae1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606aae4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606aae1u; recomp_jump(c, 0x606aae4u); return;
}

void fn_0606aae4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606aae4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606aae4u; recomp_jump(c, 0x606aae7u); return;
}

void fn_0606aae7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606aae7 MOV ESI,EAX */
    c->eip = 0x606aae7u; recomp_jump(c, 0x606aae9u); return;
}

void fn_0606aae9(X86 *RECOMP_CTX c) {
    {   /* 0606aae9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606aaefu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606aae9u; recomp_jump(c, 0x606aaefu); return;
}

void fn_0606aaef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606aaef MOV EAX,dword ptr [ESI] */
    c->eip = 0x606aaefu; recomp_jump(c, 0x606aaf1u); return;
}

void fn_0606aaf1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606aaf1 MOV ECX,ESI */
    c->eip = 0x606aaf1u; recomp_jump(c, 0x606aaf3u); return;
}

void fn_0606aaf3(X86 *RECOMP_CTX c) {
    {   /* 0606aaf3 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x606aaf6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606aaf3u; recomp_jump(c, 0x606aaf6u); return;
}

void fn_0606aaf6(X86 *RECOMP_CTX c) {
    {   /* 0606aaf6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606aaf6u; recomp_jump(c, 0x606aaf7u); return;
}

void fn_0606aaf7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606aaf7 MOV ESP,EBP */
    c->eip = 0x606aaf7u; recomp_jump(c, 0x606aaf9u); return;
}

void fn_0606aaf9(X86 *RECOMP_CTX c) {
    {   /* 0606aaf9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606aaf9u; recomp_jump(c, 0x606aafau); return;
}

void fn_0606aafa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606aafa RET 0xc */
}

void fn_0606ab00(X86 *RECOMP_CTX c) {
    {   /* 0606ab00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ab00u; recomp_jump(c, 0x606ab01u); return;
}

void fn_0606ab01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606ab01 MOV EBP,ESP */
    c->eip = 0x606ab01u; recomp_jump(c, 0x606ab03u); return;
}

void fn_0606ab03(X86 *RECOMP_CTX c) {
    {   /* 0606ab03 SUB ESP,0x1c */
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
    c->eip = 0x606ab03u; recomp_jump(c, 0x606ab06u); return;
}

void fn_0606ab06(X86 *RECOMP_CTX c) {
    {   /* 0606ab06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ab06u; recomp_jump(c, 0x606ab07u); return;
}

void fn_0606ab07(X86 *RECOMP_CTX c) {
    {   /* 0606ab07 PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ab07u; recomp_jump(c, 0x606ab0cu); return;
}

void fn_0606ab0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ab0c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ab0cu; recomp_jump(c, 0x606ab0fu); return;
}

void fn_0606ab0f(X86 *RECOMP_CTX c) {
    {   /* 0606ab0f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ab15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ab0fu; recomp_jump(c, 0x606ab15u); return;
}

void fn_0606ab15(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606ab15 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606ab15u; recomp_jump(c, 0x606ab1bu); return;
}

void fn_0606ab1b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606ab1b MOV EAX,dword ptr [ECX] */
    c->eip = 0x606ab1bu; recomp_jump(c, 0x606ab1du); return;
}

void fn_0606ab1d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606ab1d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ab1du; recomp_jump(c, 0x606ab20u); return;
}

void fn_0606ab20(X86 *RECOMP_CTX c) {
    {   /* 0606ab20 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ab20u; recomp_jump(c, 0x606ab21u); return;
}

void fn_0606ab21(X86 *RECOMP_CTX c) {
    {   /* 0606ab21 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ab24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ab21u; recomp_jump(c, 0x606ab24u); return;
}

void fn_0606ab24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ab24 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ab24u; recomp_jump(c, 0x606ab27u); return;
}

void fn_0606ab27(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606ab27 MOV ESI,EAX */
    c->eip = 0x606ab27u; recomp_jump(c, 0x606ab29u); return;
}

void fn_0606ab29(X86 *RECOMP_CTX c) {
    {   /* 0606ab29 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ab2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ab29u; recomp_jump(c, 0x606ab2fu); return;
}

void fn_0606ab2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606ab2f MOV EAX,dword ptr [ESI] */
    c->eip = 0x606ab2fu; recomp_jump(c, 0x606ab31u); return;
}

void fn_0606ab31(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606ab31 MOV ECX,ESI */
    c->eip = 0x606ab31u; recomp_jump(c, 0x606ab33u); return;
}

void fn_0606ab33(X86 *RECOMP_CTX c) {
    {   /* 0606ab33 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ab36u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ab33u; recomp_jump(c, 0x606ab36u); return;
}

void fn_0606ab36(X86 *RECOMP_CTX c) {
    {   /* 0606ab36 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606ab36u; recomp_jump(c, 0x606ab37u); return;
}

void fn_0606ab37(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606ab37 MOV ESP,EBP */
    c->eip = 0x606ab37u; recomp_jump(c, 0x606ab39u); return;
}

void fn_0606ab39(X86 *RECOMP_CTX c) {
    {   /* 0606ab39 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606ab39u; recomp_jump(c, 0x606ab3au); return;
}

void fn_0606ab3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606ab3a RET 0xc */
}

void fn_0606ab40(X86 *RECOMP_CTX c) {
    {   /* 0606ab40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ab40u; recomp_jump(c, 0x606ab41u); return;
}

void fn_0606ab41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606ab41 MOV EBP,ESP */
    c->eip = 0x606ab41u; recomp_jump(c, 0x606ab43u); return;
}

void fn_0606ab43(X86 *RECOMP_CTX c) {
    {   /* 0606ab43 SUB ESP,0x1c */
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
    c->eip = 0x606ab43u; recomp_jump(c, 0x606ab46u); return;
}

void fn_0606ab46(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0606ab46 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x606ab46u; recomp_jump(c, 0x606ab49u); return;
}

void fn_0606ab49(X86 *RECOMP_CTX c) {
    {   /* 0606ab49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606ab49u; recomp_jump(c, 0x606ab4bu); return;
}

void fn_0606ab4b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606ab4b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606ab4bu; recomp_jump(c, 0x606ab4eu); return;
}

void fn_0606ab4e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606ab4eu; recomp_jump(c, 0x606ab55u); return; }  /* 0606ab4e JL 0x606ab55 */
    c->eip = 0x606ab4eu; recomp_jump(c, 0x606ab50u); return;
}

void fn_0606ab50(X86 *RECOMP_CTX c) {
    {   /* 0606ab50 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x606ab50u; recomp_jump(c, 0x606ab53u); return;
}

void fn_0606ab53(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606ab53u; recomp_jump(c, 0x606ab56u); return; }  /* 0606ab53 JL 0x606ab56 */
    c->eip = 0x606ab53u; recomp_jump(c, 0x606ab55u); return;
}

void fn_0606ab55(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606ab55 INT3 */
}

void fn_0606ab56(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0606ab56 SHL EAX,0x5 */
    c->eip = 0x606ab56u; recomp_jump(c, 0x606ab59u); return;
}

void fn_0606ab59(X86 *RECOMP_CTX c) {
    {   /* 0606ab59 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606ab59u; recomp_jump(c, 0x606ab5bu); return;
}

void fn_0606ab5b(X86 *RECOMP_CTX c) {
    {   /* 0606ab5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ab5bu; recomp_jump(c, 0x606ab5cu); return;
}

void fn_0606ab5c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606ab5c MOV ECX,EAX */
    c->eip = 0x606ab5cu; recomp_jump(c, 0x606ab5eu); return;
}

void fn_0606ab5e(X86 *RECOMP_CTX c) {
    {   /* 0606ab5e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606ab63u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x606ab5eu; recomp_jump(c, 0x606ab63u); return;
}

void fn_0606ab63(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0606ab63 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x606ab63u; recomp_jump(c, 0x606ab66u); return;
}

void fn_0606ab66(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0606ab66 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x606ab66u; recomp_jump(c, 0x606ab6au); return;
}

void fn_0606ab6a(X86 *RECOMP_CTX c) {
    {   /* 0606ab6a OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606ab6au; recomp_jump(c, 0x606ab6du); return;
}

void fn_0606ab6d(X86 *RECOMP_CTX c) {
    {   /* 0606ab6d PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ab6du; recomp_jump(c, 0x606ab72u); return;
}

void fn_0606ab72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ab72 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ab72u; recomp_jump(c, 0x606ab75u); return;
}

void fn_0606ab75(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606ab75 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606ab75u; recomp_jump(c, 0x606ab78u); return;
}

void fn_0606ab78(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606ab78 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606ab78u; recomp_jump(c, 0x606ab7bu); return;
}

void fn_0606ab7b(X86 *RECOMP_CTX c) {
    {   /* 0606ab7b FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x606ab7bu; recomp_jump(c, 0x606ab7eu); return;
}

void fn_0606ab7e(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0606ab7e FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x606ab7eu; recomp_jump(c, 0x606ab81u); return;
}

void fn_0606ab81(X86 *RECOMP_CTX c) {
    {   /* 0606ab81 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ab87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ab81u; recomp_jump(c, 0x606ab87u); return;
}

void fn_0606ab87(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606ab87 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606ab87u; recomp_jump(c, 0x606ab8du); return;
}

void fn_0606ab8d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606ab8d MOV EAX,dword ptr [ECX] */
    c->eip = 0x606ab8du; recomp_jump(c, 0x606ab8fu); return;
}

void fn_0606ab8f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606ab8f LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ab8fu; recomp_jump(c, 0x606ab92u); return;
}

void fn_0606ab92(X86 *RECOMP_CTX c) {
    {   /* 0606ab92 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ab92u; recomp_jump(c, 0x606ab93u); return;
}

void fn_0606ab93(X86 *RECOMP_CTX c) {
    {   /* 0606ab93 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ab96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ab93u; recomp_jump(c, 0x606ab96u); return;
}

void fn_0606ab96(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ab96 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ab96u; recomp_jump(c, 0x606ab99u); return;
}

void fn_0606ab99(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606ab99 MOV ESI,EAX */
    c->eip = 0x606ab99u; recomp_jump(c, 0x606ab9bu); return;
}

void fn_0606ab9b(X86 *RECOMP_CTX c) {
    {   /* 0606ab9b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606aba1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ab9bu; recomp_jump(c, 0x606aba1u); return;
}

void fn_0606aba1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606aba1 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606aba1u; recomp_jump(c, 0x606aba4u); return;
}

void fn_0606aba4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606aba4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606aba4u; recomp_jump(c, 0x606aba6u); return;
}

void fn_0606aba6(X86 *RECOMP_CTX c) {
    {   /* 0606aba6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606aba6u; recomp_jump(c, 0x606aba7u); return;
}

void fn_0606aba7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606aba7 MOV ECX,ESI */
    c->eip = 0x606aba7u; recomp_jump(c, 0x606aba9u); return;
}

void fn_0606aba9(X86 *RECOMP_CTX c) {
    {   /* 0606aba9 CALL dword ptr [EAX + 0xdc] */
        uint32_t t_ = rd32((c->r[0] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x606abafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606aba9u; recomp_jump(c, 0x606abafu); return;
}

void fn_0606abaf(X86 *RECOMP_CTX c) {
    {   /* 0606abaf PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606abafu; recomp_jump(c, 0x606abb4u); return;
}

void fn_0606abb4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606abb4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606abb4u; recomp_jump(c, 0x606abb7u); return;
}

void fn_0606abb7(X86 *RECOMP_CTX c) {
    {   /* 0606abb7 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606abbdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606abb7u; recomp_jump(c, 0x606abbdu); return;
}

void fn_0606abbd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606abbd MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606abbdu; recomp_jump(c, 0x606abc3u); return;
}

void fn_0606abc3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606abc3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606abc3u; recomp_jump(c, 0x606abc5u); return;
}

void fn_0606abc5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0606abc5 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606abc5u; recomp_jump(c, 0x606abc8u); return;
}

void fn_0606abc8(X86 *RECOMP_CTX c) {
    {   /* 0606abc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606abc8u; recomp_jump(c, 0x606abc9u); return;
}

void fn_0606abc9(X86 *RECOMP_CTX c) {
    {   /* 0606abc9 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606abccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606abc9u; recomp_jump(c, 0x606abccu); return;
}

void fn_0606abcc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606abcc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606abccu; recomp_jump(c, 0x606abcfu); return;
}

void fn_0606abcf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606abcf MOV ESI,EAX */
    c->eip = 0x606abcfu; recomp_jump(c, 0x606abd1u); return;
}

void fn_0606abd1(X86 *RECOMP_CTX c) {
    {   /* 0606abd1 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606abd7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606abd1u; recomp_jump(c, 0x606abd7u); return;
}

void fn_0606abd7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606abd7 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606abd7u; recomp_jump(c, 0x606abd9u); return;
}

void fn_0606abd9(X86 *RECOMP_CTX c) {
    {   /* 0606abd9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606abd9u; recomp_jump(c, 0x606abdbu); return;
}

void fn_0606abdb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606abdb MOV ECX,ESI */
    c->eip = 0x606abdbu; recomp_jump(c, 0x606abddu); return;
}

void fn_0606abdd(X86 *RECOMP_CTX c) {
    {   /* 0606abdd CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x606abe0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606abddu; recomp_jump(c, 0x606abe0u); return;
}

void fn_0606abe0(X86 *RECOMP_CTX c) {
    {   /* 0606abe0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606abe0u; recomp_jump(c, 0x606abe1u); return;
}

void fn_0606abe1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606abe1 MOV ESP,EBP */
    c->eip = 0x606abe1u; recomp_jump(c, 0x606abe3u); return;
}

void fn_0606abe3(X86 *RECOMP_CTX c) {
    {   /* 0606abe3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606abe3u; recomp_jump(c, 0x606abe4u); return;
}

void fn_0606abe4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606abe4 RET 0xc */
}

void fn_0606abf0(X86 *RECOMP_CTX c) {
    {   /* 0606abf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606abf0u; recomp_jump(c, 0x606abf1u); return;
}

void fn_0606abf1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606abf1 MOV EBP,ESP */
    c->eip = 0x606abf1u; recomp_jump(c, 0x606abf3u); return;
}

void fn_0606abf3(X86 *RECOMP_CTX c) {
    {   /* 0606abf3 SUB ESP,0x1c */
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
    c->eip = 0x606abf3u; recomp_jump(c, 0x606abf6u); return;
}

void fn_0606abf6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0606abf6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x606abf6u; recomp_jump(c, 0x606abf9u); return;
}

void fn_0606abf9(X86 *RECOMP_CTX c) {
    {   /* 0606abf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606abf9u; recomp_jump(c, 0x606abfbu); return;
}

void fn_0606abfb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606abfb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606abfbu; recomp_jump(c, 0x606abfeu); return;
}

void fn_0606abfe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606abfeu; recomp_jump(c, 0x606ac05u); return; }  /* 0606abfe JL 0x606ac05 */
    c->eip = 0x606abfeu; recomp_jump(c, 0x606ac00u); return;
}

void fn_0606ac00(X86 *RECOMP_CTX c) {
    {   /* 0606ac00 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x606ac00u; recomp_jump(c, 0x606ac03u); return;
}

void fn_0606ac03(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606ac03u; recomp_jump(c, 0x606ac06u); return; }  /* 0606ac03 JL 0x606ac06 */
    c->eip = 0x606ac03u; recomp_jump(c, 0x606ac05u); return;
}

void fn_0606ac05(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606ac05 INT3 */
}

void fn_0606ac06(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0606ac06 SHL EAX,0x5 */
    c->eip = 0x606ac06u; recomp_jump(c, 0x606ac09u); return;
}

void fn_0606ac09(X86 *RECOMP_CTX c) {
    {   /* 0606ac09 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606ac09u; recomp_jump(c, 0x606ac0bu); return;
}

void fn_0606ac0b(X86 *RECOMP_CTX c) {
    {   /* 0606ac0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ac0bu; recomp_jump(c, 0x606ac0cu); return;
}

void fn_0606ac0c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606ac0c MOV ECX,EAX */
    c->eip = 0x606ac0cu; recomp_jump(c, 0x606ac0eu); return;
}

void fn_0606ac0e(X86 *RECOMP_CTX c) {
    {   /* 0606ac0e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606ac13u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x606ac0eu; recomp_jump(c, 0x606ac13u); return;
}

void fn_0606ac13(X86 *RECOMP_CTX c) {
    {   /* 0606ac13 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x606ac13u; recomp_jump(c, 0x606ac16u); return;
}

void fn_0606ac16(X86 *RECOMP_CTX c) {
    {   /* 0606ac16 PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ac16u; recomp_jump(c, 0x606ac1bu); return;
}

void fn_0606ac1b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ac1b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ac1bu; recomp_jump(c, 0x606ac1eu); return;
}

void fn_0606ac1e(X86 *RECOMP_CTX c) {
    {   /* 0606ac1e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ac24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ac1eu; recomp_jump(c, 0x606ac24u); return;
}

void fn_0606ac24(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606ac24 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606ac24u; recomp_jump(c, 0x606ac2au); return;
}

void fn_0606ac2a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606ac2a MOV EAX,dword ptr [ECX] */
    c->eip = 0x606ac2au; recomp_jump(c, 0x606ac2cu); return;
}

void fn_0606ac2c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606ac2c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ac2cu; recomp_jump(c, 0x606ac2fu); return;
}

void fn_0606ac2f(X86 *RECOMP_CTX c) {
    {   /* 0606ac2f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ac2fu; recomp_jump(c, 0x606ac30u); return;
}

void fn_0606ac30(X86 *RECOMP_CTX c) {
    {   /* 0606ac30 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ac33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ac30u; recomp_jump(c, 0x606ac33u); return;
}

void fn_0606ac33(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ac33 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ac33u; recomp_jump(c, 0x606ac36u); return;
}

void fn_0606ac36(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606ac36 MOV ESI,EAX */
    c->eip = 0x606ac36u; recomp_jump(c, 0x606ac38u); return;
}

void fn_0606ac38(X86 *RECOMP_CTX c) {
    {   /* 0606ac38 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ac3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ac38u; recomp_jump(c, 0x606ac3eu); return;
}

void fn_0606ac3e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0606ac3e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x606ac3eu; recomp_jump(c, 0x606ac41u); return;
}

void fn_0606ac41(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606ac41 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606ac41u; recomp_jump(c, 0x606ac43u); return;
}

void fn_0606ac43(X86 *RECOMP_CTX c) {
    {   /* 0606ac43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ac43u; recomp_jump(c, 0x606ac44u); return;
}

void fn_0606ac44(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606ac44 MOV ECX,ESI */
    c->eip = 0x606ac44u; recomp_jump(c, 0x606ac46u); return;
}

void fn_0606ac46(X86 *RECOMP_CTX c) {
    {   /* 0606ac46 CALL dword ptr [EAX + 0x94] */
        uint32_t t_ = rd32((c->r[0] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ac4cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ac46u; recomp_jump(c, 0x606ac4cu); return;
}

void fn_0606ac4c(X86 *RECOMP_CTX c) {
    {   /* 0606ac4c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606ac4cu; recomp_jump(c, 0x606ac4du); return;
}

void fn_0606ac4d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606ac4d MOV ESP,EBP */
    c->eip = 0x606ac4du; recomp_jump(c, 0x606ac4fu); return;
}

void fn_0606ac4f(X86 *RECOMP_CTX c) {
    {   /* 0606ac4f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606ac4fu; recomp_jump(c, 0x606ac50u); return;
}

void fn_0606ac50(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606ac50 RET 0xc */
}

void fn_0606ac60(X86 *RECOMP_CTX c) {
    {   /* 0606ac60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ac60u; recomp_jump(c, 0x606ac61u); return;
}

void fn_0606ac61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606ac61 MOV EBP,ESP */
    c->eip = 0x606ac61u; recomp_jump(c, 0x606ac63u); return;
}

void fn_0606ac63(X86 *RECOMP_CTX c) {
    {   /* 0606ac63 SUB ESP,0x1c */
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
    c->eip = 0x606ac63u; recomp_jump(c, 0x606ac66u); return;
}

void fn_0606ac66(X86 *RECOMP_CTX c) {
    {   /* 0606ac66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ac66u; recomp_jump(c, 0x606ac67u); return;
}

void fn_0606ac67(X86 *RECOMP_CTX c) {
    {   /* 0606ac67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ac67u; recomp_jump(c, 0x606ac68u); return;
}

void fn_0606ac68(X86 *RECOMP_CTX c) {
    {   /* 0606ac68 PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ac68u; recomp_jump(c, 0x606ac6du); return;
}

void fn_0606ac6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ac6d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ac6du; recomp_jump(c, 0x606ac70u); return;
}

void fn_0606ac70(X86 *RECOMP_CTX c) {
    {   /* 0606ac70 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ac76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ac70u; recomp_jump(c, 0x606ac76u); return;
}

void fn_0606ac76(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606ac76 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606ac76u; recomp_jump(c, 0x606ac7cu); return;
}

void fn_0606ac7c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606ac7c MOV EAX,dword ptr [ECX] */
    c->eip = 0x606ac7cu; recomp_jump(c, 0x606ac7eu); return;
}

void fn_0606ac7e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606ac7e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ac7eu; recomp_jump(c, 0x606ac81u); return;
}

void fn_0606ac81(X86 *RECOMP_CTX c) {
    {   /* 0606ac81 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ac81u; recomp_jump(c, 0x606ac82u); return;
}

void fn_0606ac82(X86 *RECOMP_CTX c) {
    {   /* 0606ac82 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ac85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ac82u; recomp_jump(c, 0x606ac85u); return;
}

void fn_0606ac85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ac85 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ac85u; recomp_jump(c, 0x606ac88u); return;
}

void fn_0606ac88(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606ac88 MOV ESI,EAX */
    c->eip = 0x606ac88u; recomp_jump(c, 0x606ac8au); return;
}

void fn_0606ac8a(X86 *RECOMP_CTX c) {
    {   /* 0606ac8a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ac90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ac8au; recomp_jump(c, 0x606ac90u); return;
}

void fn_0606ac90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0606ac90 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x606ac90u; recomp_jump(c, 0x606ac93u); return;
}

void fn_0606ac93(X86 *RECOMP_CTX c) {
    {   /* 0606ac93 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606ac93u; recomp_jump(c, 0x606ac95u); return;
}

void fn_0606ac95(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606ac95 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606ac95u; recomp_jump(c, 0x606ac98u); return;
}

void fn_0606ac98(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606ac98u; recomp_jump(c, 0x606ac9fu); return; }  /* 0606ac98 JL 0x606ac9f */
    c->eip = 0x606ac98u; recomp_jump(c, 0x606ac9au); return;
}

void fn_0606ac9a(X86 *RECOMP_CTX c) {
    {   /* 0606ac9a CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x606ac9au; recomp_jump(c, 0x606ac9du); return;
}

void fn_0606ac9d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606ac9du; recomp_jump(c, 0x606aca0u); return; }  /* 0606ac9d JL 0x606aca0 */
    c->eip = 0x606ac9du; recomp_jump(c, 0x606ac9fu); return;
}

void fn_0606ac9f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606ac9f INT3 */
}

void fn_0606aca0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0606aca0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x606aca0u; recomp_jump(c, 0x606aca2u); return;
}

void fn_0606aca2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0606aca2 SHL EAX,0x5 */
    c->eip = 0x606aca2u; recomp_jump(c, 0x606aca5u); return;
}

void fn_0606aca5(X86 *RECOMP_CTX c) {
    {   /* 0606aca5 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606aca5u; recomp_jump(c, 0x606aca7u); return;
}

void fn_0606aca7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606aca7 MOV ECX,EAX */
    c->eip = 0x606aca7u; recomp_jump(c, 0x606aca9u); return;
}

void fn_0606aca9(X86 *RECOMP_CTX c) {
    {   /* 0606aca9 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606acaeu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x606aca9u; recomp_jump(c, 0x606acaeu); return;
}

void fn_0606acae(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0606acae FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x606acaeu; recomp_jump(c, 0x606acb1u); return;
}

void fn_0606acb1(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0606acb1 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x606acb1u; recomp_jump(c, 0x606acb5u); return;
}

void fn_0606acb5(X86 *RECOMP_CTX c) {
    {   /* 0606acb5 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606acb5u; recomp_jump(c, 0x606acb8u); return;
}

void fn_0606acb8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606acb8 MOV ECX,ESI */
    c->eip = 0x606acb8u; recomp_jump(c, 0x606acbau); return;
}

void fn_0606acba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606acba MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606acbau; recomp_jump(c, 0x606acbdu); return;
}

void fn_0606acbd(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606acbd FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606acbdu; recomp_jump(c, 0x606acc0u); return;
}

void fn_0606acc0(X86 *RECOMP_CTX c) {
    {   /* 0606acc0 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x606acc0u; recomp_jump(c, 0x606acc3u); return;
}

void fn_0606acc3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0606acc3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x606acc3u; recomp_jump(c, 0x606acc6u); return;
}

void fn_0606acc6(X86 *RECOMP_CTX c) {
    {   /* 0606acc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606acc6u; recomp_jump(c, 0x606acc7u); return;
}

void fn_0606acc7(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0606acc7 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x606acc7u; recomp_jump(c, 0x606accau); return;
}

void fn_0606acca(X86 *RECOMP_CTX c) {
    {   /* 0606acca CALL dword ptr [EDI + 0x44] */
        uint32_t t_ = rd32((c->r[7] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x606accdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606accau; recomp_jump(c, 0x606accdu); return;
}

void fn_0606accd(X86 *RECOMP_CTX c) {
    {   /* 0606accd PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606accdu; recomp_jump(c, 0x606acd2u); return;
}

void fn_0606acd2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606acd2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606acd2u; recomp_jump(c, 0x606acd5u); return;
}

void fn_0606acd5(X86 *RECOMP_CTX c) {
    {   /* 0606acd5 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606acdbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606acd5u; recomp_jump(c, 0x606acdbu); return;
}

void fn_0606acdb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606acdb MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606acdbu; recomp_jump(c, 0x606ace1u); return;
}

void fn_0606ace1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606ace1 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606ace1u; recomp_jump(c, 0x606ace3u); return;
}

void fn_0606ace3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0606ace3 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ace3u; recomp_jump(c, 0x606ace6u); return;
}

void fn_0606ace6(X86 *RECOMP_CTX c) {
    {   /* 0606ace6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ace6u; recomp_jump(c, 0x606ace7u); return;
}

void fn_0606ace7(X86 *RECOMP_CTX c) {
    {   /* 0606ace7 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606aceau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ace7u; recomp_jump(c, 0x606aceau); return;
}

void fn_0606acea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606acea LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606aceau; recomp_jump(c, 0x606acedu); return;
}

void fn_0606aced(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606aced MOV ESI,EAX */
    c->eip = 0x606acedu; recomp_jump(c, 0x606acefu); return;
}

void fn_0606acef(X86 *RECOMP_CTX c) {
    {   /* 0606acef CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606acf5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606acefu; recomp_jump(c, 0x606acf5u); return;
}

void fn_0606acf5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606acf5 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606acf5u; recomp_jump(c, 0x606acf7u); return;
}

void fn_0606acf7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606acf7 MOV ECX,ESI */
    c->eip = 0x606acf7u; recomp_jump(c, 0x606acf9u); return;
}

void fn_0606acf9(X86 *RECOMP_CTX c) {
    {   /* 0606acf9 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x606acfcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606acf9u; recomp_jump(c, 0x606acfcu); return;
}

void fn_0606acfc(X86 *RECOMP_CTX c) {
    {   /* 0606acfc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606acfcu; recomp_jump(c, 0x606acfdu); return;
}

void fn_0606acfd(X86 *RECOMP_CTX c) {
    {   /* 0606acfd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606acfdu; recomp_jump(c, 0x606acfeu); return;
}

void fn_0606acfe(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606acfe MOV ESP,EBP */
    c->eip = 0x606acfeu; recomp_jump(c, 0x606ad00u); return;
}

void fn_0606ad00(X86 *RECOMP_CTX c) {
    {   /* 0606ad00 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606ad00u; recomp_jump(c, 0x606ad01u); return;
}

void fn_0606ad01(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606ad01 RET 0xc */
}

void fn_0606ad10(X86 *RECOMP_CTX c) {
    {   /* 0606ad10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ad10u; recomp_jump(c, 0x606ad11u); return;
}

void fn_0606ad11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606ad11 MOV EBP,ESP */
    c->eip = 0x606ad11u; recomp_jump(c, 0x606ad13u); return;
}

void fn_0606ad13(X86 *RECOMP_CTX c) {
    {   /* 0606ad13 SUB ESP,0x1c */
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
    c->eip = 0x606ad13u; recomp_jump(c, 0x606ad16u); return;
}

void fn_0606ad16(X86 *RECOMP_CTX c) {
    {   /* 0606ad16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ad16u; recomp_jump(c, 0x606ad17u); return;
}

void fn_0606ad17(X86 *RECOMP_CTX c) {
    {   /* 0606ad17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ad17u; recomp_jump(c, 0x606ad18u); return;
}

void fn_0606ad18(X86 *RECOMP_CTX c) {
    {   /* 0606ad18 PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ad18u; recomp_jump(c, 0x606ad1du); return;
}

void fn_0606ad1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ad1d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ad1du; recomp_jump(c, 0x606ad20u); return;
}

void fn_0606ad20(X86 *RECOMP_CTX c) {
    {   /* 0606ad20 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ad26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ad20u; recomp_jump(c, 0x606ad26u); return;
}

void fn_0606ad26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606ad26 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606ad26u; recomp_jump(c, 0x606ad2cu); return;
}

void fn_0606ad2c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606ad2c MOV EAX,dword ptr [ECX] */
    c->eip = 0x606ad2cu; recomp_jump(c, 0x606ad2eu); return;
}

void fn_0606ad2e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606ad2e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ad2eu; recomp_jump(c, 0x606ad31u); return;
}

void fn_0606ad31(X86 *RECOMP_CTX c) {
    {   /* 0606ad31 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ad31u; recomp_jump(c, 0x606ad32u); return;
}

void fn_0606ad32(X86 *RECOMP_CTX c) {
    {   /* 0606ad32 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ad35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ad32u; recomp_jump(c, 0x606ad35u); return;
}

void fn_0606ad35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ad35 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ad35u; recomp_jump(c, 0x606ad38u); return;
}

void fn_0606ad38(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606ad38 MOV ESI,EAX */
    c->eip = 0x606ad38u; recomp_jump(c, 0x606ad3au); return;
}

void fn_0606ad3a(X86 *RECOMP_CTX c) {
    {   /* 0606ad3a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ad40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ad3au; recomp_jump(c, 0x606ad40u); return;
}

void fn_0606ad40(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0606ad40 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x606ad40u; recomp_jump(c, 0x606ad43u); return;
}

void fn_0606ad43(X86 *RECOMP_CTX c) {
    {   /* 0606ad43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606ad43u; recomp_jump(c, 0x606ad45u); return;
}

void fn_0606ad45(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606ad45 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606ad45u; recomp_jump(c, 0x606ad48u); return;
}

void fn_0606ad48(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606ad48u; recomp_jump(c, 0x606ad4fu); return; }  /* 0606ad48 JL 0x606ad4f */
    c->eip = 0x606ad48u; recomp_jump(c, 0x606ad4au); return;
}

void fn_0606ad4a(X86 *RECOMP_CTX c) {
    {   /* 0606ad4a CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x606ad4au; recomp_jump(c, 0x606ad4du); return;
}

void fn_0606ad4d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606ad4du; recomp_jump(c, 0x606ad50u); return; }  /* 0606ad4d JL 0x606ad50 */
    c->eip = 0x606ad4du; recomp_jump(c, 0x606ad4fu); return;
}

void fn_0606ad4f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606ad4f INT3 */
}

void fn_0606ad50(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0606ad50 MOV EDI,dword ptr [ESI] */
    c->eip = 0x606ad50u; recomp_jump(c, 0x606ad52u); return;
}

void fn_0606ad52(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0606ad52 SHL EAX,0x5 */
    c->eip = 0x606ad52u; recomp_jump(c, 0x606ad55u); return;
}

void fn_0606ad55(X86 *RECOMP_CTX c) {
    {   /* 0606ad55 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606ad55u; recomp_jump(c, 0x606ad57u); return;
}

void fn_0606ad57(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606ad57 MOV ECX,EAX */
    c->eip = 0x606ad57u; recomp_jump(c, 0x606ad59u); return;
}

void fn_0606ad59(X86 *RECOMP_CTX c) {
    {   /* 0606ad59 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606ad5eu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x606ad59u; recomp_jump(c, 0x606ad5eu); return;
}

void fn_0606ad5e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0606ad5e FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x606ad5eu; recomp_jump(c, 0x606ad61u); return;
}

void fn_0606ad61(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0606ad61 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x606ad61u; recomp_jump(c, 0x606ad65u); return;
}

void fn_0606ad65(X86 *RECOMP_CTX c) {
    {   /* 0606ad65 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606ad65u; recomp_jump(c, 0x606ad68u); return;
}

void fn_0606ad68(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606ad68 MOV ECX,ESI */
    c->eip = 0x606ad68u; recomp_jump(c, 0x606ad6au); return;
}

void fn_0606ad6a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606ad6a MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606ad6au; recomp_jump(c, 0x606ad6du); return;
}

void fn_0606ad6d(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606ad6d FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606ad6du; recomp_jump(c, 0x606ad70u); return;
}

void fn_0606ad70(X86 *RECOMP_CTX c) {
    {   /* 0606ad70 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x606ad70u; recomp_jump(c, 0x606ad73u); return;
}

void fn_0606ad73(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0606ad73 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x606ad73u; recomp_jump(c, 0x606ad76u); return;
}

void fn_0606ad76(X86 *RECOMP_CTX c) {
    {   /* 0606ad76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ad76u; recomp_jump(c, 0x606ad77u); return;
}

void fn_0606ad77(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0606ad77 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x606ad77u; recomp_jump(c, 0x606ad7au); return;
}

void fn_0606ad7a(X86 *RECOMP_CTX c) {
    {   /* 0606ad7a CALL dword ptr [EDI + 0x4c] */
        uint32_t t_ = rd32((c->r[7] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606ad7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ad7au; recomp_jump(c, 0x606ad7du); return;
}

void fn_0606ad7d(X86 *RECOMP_CTX c) {
    {   /* 0606ad7d PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ad7du; recomp_jump(c, 0x606ad82u); return;
}

void fn_0606ad82(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ad82 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ad82u; recomp_jump(c, 0x606ad85u); return;
}

void fn_0606ad85(X86 *RECOMP_CTX c) {
    {   /* 0606ad85 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ad8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ad85u; recomp_jump(c, 0x606ad8bu); return;
}

void fn_0606ad8b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606ad8b MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606ad8bu; recomp_jump(c, 0x606ad91u); return;
}

void fn_0606ad91(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606ad91 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606ad91u; recomp_jump(c, 0x606ad93u); return;
}

void fn_0606ad93(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0606ad93 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ad93u; recomp_jump(c, 0x606ad96u); return;
}

void fn_0606ad96(X86 *RECOMP_CTX c) {
    {   /* 0606ad96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ad96u; recomp_jump(c, 0x606ad97u); return;
}

void fn_0606ad97(X86 *RECOMP_CTX c) {
    {   /* 0606ad97 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ad9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ad97u; recomp_jump(c, 0x606ad9au); return;
}

void fn_0606ad9a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ad9a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ad9au; recomp_jump(c, 0x606ad9du); return;
}

void fn_0606ad9d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606ad9d MOV ESI,EAX */
    c->eip = 0x606ad9du; recomp_jump(c, 0x606ad9fu); return;
}

void fn_0606ad9f(X86 *RECOMP_CTX c) {
    {   /* 0606ad9f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ada5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ad9fu; recomp_jump(c, 0x606ada5u); return;
}

void fn_0606ada5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606ada5 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606ada5u; recomp_jump(c, 0x606ada7u); return;
}

void fn_0606ada7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606ada7 MOV ECX,ESI */
    c->eip = 0x606ada7u; recomp_jump(c, 0x606ada9u); return;
}

void fn_0606ada9(X86 *RECOMP_CTX c) {
    {   /* 0606ada9 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x606adacu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ada9u; recomp_jump(c, 0x606adacu); return;
}

void fn_0606adac(X86 *RECOMP_CTX c) {
    {   /* 0606adac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606adacu; recomp_jump(c, 0x606adadu); return;
}

void fn_0606adad(X86 *RECOMP_CTX c) {
    {   /* 0606adad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606adadu; recomp_jump(c, 0x606adaeu); return;
}

void fn_0606adae(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606adae MOV ESP,EBP */
    c->eip = 0x606adaeu; recomp_jump(c, 0x606adb0u); return;
}

void fn_0606adb0(X86 *RECOMP_CTX c) {
    {   /* 0606adb0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606adb0u; recomp_jump(c, 0x606adb1u); return;
}

void fn_0606adb1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606adb1 RET 0xc */
}

void fn_0606adc0(X86 *RECOMP_CTX c) {
    {   /* 0606adc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606adc0u; recomp_jump(c, 0x606adc1u); return;
}

void fn_0606adc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606adc1 MOV EBP,ESP */
    c->eip = 0x606adc1u; recomp_jump(c, 0x606adc3u); return;
}

void fn_0606adc3(X86 *RECOMP_CTX c) {
    {   /* 0606adc3 SUB ESP,0x1c */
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
    c->eip = 0x606adc3u; recomp_jump(c, 0x606adc6u); return;
}

void fn_0606adc6(X86 *RECOMP_CTX c) {
    {   /* 0606adc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606adc6u; recomp_jump(c, 0x606adc7u); return;
}

void fn_0606adc7(X86 *RECOMP_CTX c) {
    {   /* 0606adc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606adc7u; recomp_jump(c, 0x606adc8u); return;
}

void fn_0606adc8(X86 *RECOMP_CTX c) {
    {   /* 0606adc8 PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606adc8u; recomp_jump(c, 0x606adcdu); return;
}

void fn_0606adcd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606adcd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606adcdu; recomp_jump(c, 0x606add0u); return;
}

void fn_0606add0(X86 *RECOMP_CTX c) {
    {   /* 0606add0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606add6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606add0u; recomp_jump(c, 0x606add6u); return;
}

void fn_0606add6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606add6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606add6u; recomp_jump(c, 0x606addcu); return;
}

void fn_0606addc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606addc MOV EAX,dword ptr [ECX] */
    c->eip = 0x606addcu; recomp_jump(c, 0x606addeu); return;
}

void fn_0606adde(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606adde LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606addeu; recomp_jump(c, 0x606ade1u); return;
}

void fn_0606ade1(X86 *RECOMP_CTX c) {
    {   /* 0606ade1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ade1u; recomp_jump(c, 0x606ade2u); return;
}

void fn_0606ade2(X86 *RECOMP_CTX c) {
    {   /* 0606ade2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ade5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ade2u; recomp_jump(c, 0x606ade5u); return;
}

void fn_0606ade5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ade5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ade5u; recomp_jump(c, 0x606ade8u); return;
}

void fn_0606ade8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606ade8 MOV ESI,EAX */
    c->eip = 0x606ade8u; recomp_jump(c, 0x606adeau); return;
}

void fn_0606adea(X86 *RECOMP_CTX c) {
    {   /* 0606adea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606adf0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606adeau; recomp_jump(c, 0x606adf0u); return;
}

void fn_0606adf0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0606adf0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x606adf0u; recomp_jump(c, 0x606adf3u); return;
}

void fn_0606adf3(X86 *RECOMP_CTX c) {
    {   /* 0606adf3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606adf3u; recomp_jump(c, 0x606adf5u); return;
}

void fn_0606adf5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606adf5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606adf5u; recomp_jump(c, 0x606adf8u); return;
}

void fn_0606adf8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606adf8u; recomp_jump(c, 0x606adffu); return; }  /* 0606adf8 JL 0x606adff */
    c->eip = 0x606adf8u; recomp_jump(c, 0x606adfau); return;
}

void fn_0606adfa(X86 *RECOMP_CTX c) {
    {   /* 0606adfa CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x606adfau; recomp_jump(c, 0x606adfdu); return;
}

void fn_0606adfd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606adfdu; recomp_jump(c, 0x606ae00u); return; }  /* 0606adfd JL 0x606ae00 */
    c->eip = 0x606adfdu; recomp_jump(c, 0x606adffu); return;
}

void fn_0606adff(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606adff INT3 */
}

void fn_0606ae00(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0606ae00 MOV EDI,dword ptr [ESI] */
    c->eip = 0x606ae00u; recomp_jump(c, 0x606ae02u); return;
}

void fn_0606ae02(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0606ae02 SHL EAX,0x5 */
    c->eip = 0x606ae02u; recomp_jump(c, 0x606ae05u); return;
}

void fn_0606ae05(X86 *RECOMP_CTX c) {
    {   /* 0606ae05 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606ae05u; recomp_jump(c, 0x606ae07u); return;
}

void fn_0606ae07(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606ae07 MOV ECX,EAX */
    c->eip = 0x606ae07u; recomp_jump(c, 0x606ae09u); return;
}

void fn_0606ae09(X86 *RECOMP_CTX c) {
    {   /* 0606ae09 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606ae0eu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x606ae09u; recomp_jump(c, 0x606ae0eu); return;
}

void fn_0606ae0e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0606ae0e FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x606ae0eu; recomp_jump(c, 0x606ae11u); return;
}

void fn_0606ae11(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0606ae11 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x606ae11u; recomp_jump(c, 0x606ae15u); return;
}

void fn_0606ae15(X86 *RECOMP_CTX c) {
    {   /* 0606ae15 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606ae15u; recomp_jump(c, 0x606ae18u); return;
}

void fn_0606ae18(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606ae18 MOV ECX,ESI */
    c->eip = 0x606ae18u; recomp_jump(c, 0x606ae1au); return;
}

void fn_0606ae1a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606ae1a MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606ae1au; recomp_jump(c, 0x606ae1du); return;
}

void fn_0606ae1d(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606ae1d FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606ae1du; recomp_jump(c, 0x606ae20u); return;
}

void fn_0606ae20(X86 *RECOMP_CTX c) {
    {   /* 0606ae20 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x606ae20u; recomp_jump(c, 0x606ae23u); return;
}

void fn_0606ae23(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0606ae23 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x606ae23u; recomp_jump(c, 0x606ae26u); return;
}

void fn_0606ae26(X86 *RECOMP_CTX c) {
    {   /* 0606ae26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ae26u; recomp_jump(c, 0x606ae27u); return;
}

void fn_0606ae27(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0606ae27 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x606ae27u; recomp_jump(c, 0x606ae2au); return;
}

void fn_0606ae2a(X86 *RECOMP_CTX c) {
    {   /* 0606ae2a CALL dword ptr [EDI + 0x54] */
        uint32_t t_ = rd32((c->r[7] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ae2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ae2au; recomp_jump(c, 0x606ae2du); return;
}

void fn_0606ae2d(X86 *RECOMP_CTX c) {
    {   /* 0606ae2d PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ae2du; recomp_jump(c, 0x606ae32u); return;
}

void fn_0606ae32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ae32 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ae32u; recomp_jump(c, 0x606ae35u); return;
}

void fn_0606ae35(X86 *RECOMP_CTX c) {
    {   /* 0606ae35 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ae3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ae35u; recomp_jump(c, 0x606ae3bu); return;
}

void fn_0606ae3b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606ae3b MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606ae3bu; recomp_jump(c, 0x606ae41u); return;
}

void fn_0606ae41(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606ae41 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606ae41u; recomp_jump(c, 0x606ae43u); return;
}

void fn_0606ae43(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0606ae43 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ae43u; recomp_jump(c, 0x606ae46u); return;
}

void fn_0606ae46(X86 *RECOMP_CTX c) {
    {   /* 0606ae46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ae46u; recomp_jump(c, 0x606ae47u); return;
}

void fn_0606ae47(X86 *RECOMP_CTX c) {
    {   /* 0606ae47 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ae4au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ae47u; recomp_jump(c, 0x606ae4au); return;
}

void fn_0606ae4a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ae4a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ae4au; recomp_jump(c, 0x606ae4du); return;
}

void fn_0606ae4d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606ae4d MOV ESI,EAX */
    c->eip = 0x606ae4du; recomp_jump(c, 0x606ae4fu); return;
}

void fn_0606ae4f(X86 *RECOMP_CTX c) {
    {   /* 0606ae4f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ae55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ae4fu; recomp_jump(c, 0x606ae55u); return;
}

void fn_0606ae55(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606ae55 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606ae55u; recomp_jump(c, 0x606ae57u); return;
}

void fn_0606ae57(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606ae57 MOV ECX,ESI */
    c->eip = 0x606ae57u; recomp_jump(c, 0x606ae59u); return;
}

void fn_0606ae59(X86 *RECOMP_CTX c) {
    {   /* 0606ae59 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ae5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ae59u; recomp_jump(c, 0x606ae5cu); return;
}

void fn_0606ae5c(X86 *RECOMP_CTX c) {
    {   /* 0606ae5c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606ae5cu; recomp_jump(c, 0x606ae5du); return;
}

void fn_0606ae5d(X86 *RECOMP_CTX c) {
    {   /* 0606ae5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606ae5du; recomp_jump(c, 0x606ae5eu); return;
}

void fn_0606ae5e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606ae5e MOV ESP,EBP */
    c->eip = 0x606ae5eu; recomp_jump(c, 0x606ae60u); return;
}

void fn_0606ae60(X86 *RECOMP_CTX c) {
    {   /* 0606ae60 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606ae60u; recomp_jump(c, 0x606ae61u); return;
}

void fn_0606ae61(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606ae61 RET 0xc */
}

void fn_0606ae70(X86 *RECOMP_CTX c) {
    {   /* 0606ae70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ae70u; recomp_jump(c, 0x606ae71u); return;
}

void fn_0606ae71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606ae71 MOV EBP,ESP */
    c->eip = 0x606ae71u; recomp_jump(c, 0x606ae73u); return;
}

void fn_0606ae73(X86 *RECOMP_CTX c) {
    {   /* 0606ae73 SUB ESP,0x1c */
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
    c->eip = 0x606ae73u; recomp_jump(c, 0x606ae76u); return;
}

void fn_0606ae76(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0606ae76 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x606ae76u; recomp_jump(c, 0x606ae79u); return;
}

void fn_0606ae79(X86 *RECOMP_CTX c) {
    {   /* 0606ae79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606ae79u; recomp_jump(c, 0x606ae7bu); return;
}

void fn_0606ae7b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606ae7b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606ae7bu; recomp_jump(c, 0x606ae7eu); return;
}

void fn_0606ae7e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606ae7eu; recomp_jump(c, 0x606ae85u); return; }  /* 0606ae7e JL 0x606ae85 */
    c->eip = 0x606ae7eu; recomp_jump(c, 0x606ae80u); return;
}

void fn_0606ae80(X86 *RECOMP_CTX c) {
    {   /* 0606ae80 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x606ae80u; recomp_jump(c, 0x606ae83u); return;
}

void fn_0606ae83(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606ae83u; recomp_jump(c, 0x606ae86u); return; }  /* 0606ae83 JL 0x606ae86 */
    c->eip = 0x606ae83u; recomp_jump(c, 0x606ae85u); return;
}

void fn_0606ae85(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606ae85 INT3 */
}

void fn_0606ae86(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0606ae86 SHL EAX,0x5 */
    c->eip = 0x606ae86u; recomp_jump(c, 0x606ae89u); return;
}

void fn_0606ae89(X86 *RECOMP_CTX c) {
    {   /* 0606ae89 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606ae89u; recomp_jump(c, 0x606ae8bu); return;
}

void fn_0606ae8b(X86 *RECOMP_CTX c) {
    {   /* 0606ae8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ae8bu; recomp_jump(c, 0x606ae8cu); return;
}

void fn_0606ae8c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606ae8c MOV ECX,EAX */
    c->eip = 0x606ae8cu; recomp_jump(c, 0x606ae8eu); return;
}

void fn_0606ae8e(X86 *RECOMP_CTX c) {
    {   /* 0606ae8e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606ae93u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x606ae8eu; recomp_jump(c, 0x606ae93u); return;
}

void fn_0606ae93(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0606ae93 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x606ae93u; recomp_jump(c, 0x606ae96u); return;
}

void fn_0606ae96(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0606ae96 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x606ae96u; recomp_jump(c, 0x606ae9au); return;
}

void fn_0606ae9a(X86 *RECOMP_CTX c) {
    {   /* 0606ae9a OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606ae9au; recomp_jump(c, 0x606ae9du); return;
}

void fn_0606ae9d(X86 *RECOMP_CTX c) {
    {   /* 0606ae9d PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ae9du; recomp_jump(c, 0x606aea2u); return;
}

void fn_0606aea2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606aea2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606aea2u; recomp_jump(c, 0x606aea5u); return;
}

void fn_0606aea5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606aea5 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606aea5u; recomp_jump(c, 0x606aea8u); return;
}

void fn_0606aea8(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606aea8 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606aea8u; recomp_jump(c, 0x606aeabu); return;
}

void fn_0606aeab(X86 *RECOMP_CTX c) {
    {   /* 0606aeab FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x606aeabu; recomp_jump(c, 0x606aeaeu); return;
}

void fn_0606aeae(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0606aeae FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x606aeaeu; recomp_jump(c, 0x606aeb1u); return;
}

void fn_0606aeb1(X86 *RECOMP_CTX c) {
    {   /* 0606aeb1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606aeb7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606aeb1u; recomp_jump(c, 0x606aeb7u); return;
}

void fn_0606aeb7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606aeb7 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606aeb7u; recomp_jump(c, 0x606aebdu); return;
}

void fn_0606aebd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606aebd MOV EAX,dword ptr [ECX] */
    c->eip = 0x606aebdu; recomp_jump(c, 0x606aebfu); return;
}

void fn_0606aebf(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606aebf LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606aebfu; recomp_jump(c, 0x606aec2u); return;
}

void fn_0606aec2(X86 *RECOMP_CTX c) {
    {   /* 0606aec2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606aec2u; recomp_jump(c, 0x606aec3u); return;
}

void fn_0606aec3(X86 *RECOMP_CTX c) {
    {   /* 0606aec3 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606aec6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606aec3u; recomp_jump(c, 0x606aec6u); return;
}

void fn_0606aec6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606aec6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606aec6u; recomp_jump(c, 0x606aec9u); return;
}

void fn_0606aec9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606aec9 MOV ESI,EAX */
    c->eip = 0x606aec9u; recomp_jump(c, 0x606aecbu); return;
}

void fn_0606aecb(X86 *RECOMP_CTX c) {
    {   /* 0606aecb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606aed1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606aecbu; recomp_jump(c, 0x606aed1u); return;
}

void fn_0606aed1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606aed1 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606aed1u; recomp_jump(c, 0x606aed4u); return;
}

void fn_0606aed4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606aed4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606aed4u; recomp_jump(c, 0x606aed6u); return;
}

void fn_0606aed6(X86 *RECOMP_CTX c) {
    {   /* 0606aed6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606aed6u; recomp_jump(c, 0x606aed7u); return;
}

void fn_0606aed7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606aed7 MOV ECX,ESI */
    c->eip = 0x606aed7u; recomp_jump(c, 0x606aed9u); return;
}

void fn_0606aed9(X86 *RECOMP_CTX c) {
    {   /* 0606aed9 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606aedcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606aed9u; recomp_jump(c, 0x606aedcu); return;
}

void fn_0606aedc(X86 *RECOMP_CTX c) {
    {   /* 0606aedc PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606aedcu; recomp_jump(c, 0x606aee1u); return;
}

void fn_0606aee1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606aee1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606aee1u; recomp_jump(c, 0x606aee4u); return;
}

void fn_0606aee4(X86 *RECOMP_CTX c) {
    {   /* 0606aee4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606aeeau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606aee4u; recomp_jump(c, 0x606aeeau); return;
}

void fn_0606aeea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606aeea MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606aeeau; recomp_jump(c, 0x606aef0u); return;
}

void fn_0606aef0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606aef0 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606aef0u; recomp_jump(c, 0x606aef2u); return;
}

void fn_0606aef2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0606aef2 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606aef2u; recomp_jump(c, 0x606aef5u); return;
}

void fn_0606aef5(X86 *RECOMP_CTX c) {
    {   /* 0606aef5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606aef5u; recomp_jump(c, 0x606aef6u); return;
}

void fn_0606aef6(X86 *RECOMP_CTX c) {
    {   /* 0606aef6 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606aef9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606aef6u; recomp_jump(c, 0x606aef9u); return;
}

void fn_0606aef9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606aef9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606aef9u; recomp_jump(c, 0x606aefcu); return;
}

void fn_0606aefc(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606aefc MOV ESI,EAX */
    c->eip = 0x606aefcu; recomp_jump(c, 0x606aefeu); return;
}

void fn_0606aefe(X86 *RECOMP_CTX c) {
    {   /* 0606aefe CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606af04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606aefeu; recomp_jump(c, 0x606af04u); return;
}

void fn_0606af04(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606af04 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606af04u; recomp_jump(c, 0x606af06u); return;
}

void fn_0606af06(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606af06 MOV ECX,ESI */
    c->eip = 0x606af06u; recomp_jump(c, 0x606af08u); return;
}

void fn_0606af08(X86 *RECOMP_CTX c) {
    {   /* 0606af08 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x606af0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606af08u; recomp_jump(c, 0x606af0bu); return;
}

void fn_0606af0b(X86 *RECOMP_CTX c) {
    {   /* 0606af0b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606af0bu; recomp_jump(c, 0x606af0cu); return;
}

void fn_0606af0c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606af0c MOV ESP,EBP */
    c->eip = 0x606af0cu; recomp_jump(c, 0x606af0eu); return;
}

void fn_0606af0e(X86 *RECOMP_CTX c) {
    {   /* 0606af0e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606af0eu; recomp_jump(c, 0x606af0fu); return;
}

void fn_0606af0f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606af0f RET 0xc */
}

void fn_0606af20(X86 *RECOMP_CTX c) {
    {   /* 0606af20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606af20u; recomp_jump(c, 0x606af21u); return;
}

void fn_0606af21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606af21 MOV EBP,ESP */
    c->eip = 0x606af21u; recomp_jump(c, 0x606af23u); return;
}

void fn_0606af23(X86 *RECOMP_CTX c) {
    {   /* 0606af23 SUB ESP,0x1c */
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
    c->eip = 0x606af23u; recomp_jump(c, 0x606af26u); return;
}

void fn_0606af26(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0606af26 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x606af26u; recomp_jump(c, 0x606af29u); return;
}

void fn_0606af29(X86 *RECOMP_CTX c) {
    {   /* 0606af29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606af29u; recomp_jump(c, 0x606af2bu); return;
}

void fn_0606af2b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606af2b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606af2bu; recomp_jump(c, 0x606af2eu); return;
}

void fn_0606af2e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606af2eu; recomp_jump(c, 0x606af35u); return; }  /* 0606af2e JL 0x606af35 */
    c->eip = 0x606af2eu; recomp_jump(c, 0x606af30u); return;
}

void fn_0606af30(X86 *RECOMP_CTX c) {
    {   /* 0606af30 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x606af30u; recomp_jump(c, 0x606af33u); return;
}

void fn_0606af33(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606af33u; recomp_jump(c, 0x606af36u); return; }  /* 0606af33 JL 0x606af36 */
    c->eip = 0x606af33u; recomp_jump(c, 0x606af35u); return;
}

void fn_0606af35(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606af35 INT3 */
}

void fn_0606af36(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0606af36 SHL EAX,0x5 */
    c->eip = 0x606af36u; recomp_jump(c, 0x606af39u); return;
}

void fn_0606af39(X86 *RECOMP_CTX c) {
    {   /* 0606af39 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606af39u; recomp_jump(c, 0x606af3bu); return;
}

void fn_0606af3b(X86 *RECOMP_CTX c) {
    {   /* 0606af3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606af3bu; recomp_jump(c, 0x606af3cu); return;
}

void fn_0606af3c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606af3c MOV ECX,EAX */
    c->eip = 0x606af3cu; recomp_jump(c, 0x606af3eu); return;
}

void fn_0606af3e(X86 *RECOMP_CTX c) {
    {   /* 0606af3e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606af43u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x606af3eu; recomp_jump(c, 0x606af43u); return;
}

void fn_0606af43(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0606af43 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x606af43u; recomp_jump(c, 0x606af46u); return;
}

void fn_0606af46(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0606af46 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x606af46u; recomp_jump(c, 0x606af4au); return;
}

void fn_0606af4a(X86 *RECOMP_CTX c) {
    {   /* 0606af4a OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606af4au; recomp_jump(c, 0x606af4du); return;
}

void fn_0606af4d(X86 *RECOMP_CTX c) {
    {   /* 0606af4d PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606af4du; recomp_jump(c, 0x606af52u); return;
}

void fn_0606af52(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606af52 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606af52u; recomp_jump(c, 0x606af55u); return;
}

void fn_0606af55(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606af55 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606af55u; recomp_jump(c, 0x606af58u); return;
}

void fn_0606af58(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606af58 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606af58u; recomp_jump(c, 0x606af5bu); return;
}

void fn_0606af5b(X86 *RECOMP_CTX c) {
    {   /* 0606af5b FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x606af5bu; recomp_jump(c, 0x606af5eu); return;
}

void fn_0606af5e(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0606af5e FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x606af5eu; recomp_jump(c, 0x606af61u); return;
}

void fn_0606af61(X86 *RECOMP_CTX c) {
    {   /* 0606af61 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606af67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606af61u; recomp_jump(c, 0x606af67u); return;
}

void fn_0606af67(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606af67 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606af67u; recomp_jump(c, 0x606af6du); return;
}

void fn_0606af6d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606af6d MOV EAX,dword ptr [ECX] */
    c->eip = 0x606af6du; recomp_jump(c, 0x606af6fu); return;
}

void fn_0606af6f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606af6f LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606af6fu; recomp_jump(c, 0x606af72u); return;
}

void fn_0606af72(X86 *RECOMP_CTX c) {
    {   /* 0606af72 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606af72u; recomp_jump(c, 0x606af73u); return;
}

void fn_0606af73(X86 *RECOMP_CTX c) {
    {   /* 0606af73 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606af76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606af73u; recomp_jump(c, 0x606af76u); return;
}

void fn_0606af76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606af76 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606af76u; recomp_jump(c, 0x606af79u); return;
}

void fn_0606af79(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606af79 MOV ESI,EAX */
    c->eip = 0x606af79u; recomp_jump(c, 0x606af7bu); return;
}

void fn_0606af7b(X86 *RECOMP_CTX c) {
    {   /* 0606af7b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606af81u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606af7bu; recomp_jump(c, 0x606af81u); return;
}

void fn_0606af81(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606af81 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606af81u; recomp_jump(c, 0x606af84u); return;
}

void fn_0606af84(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606af84 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606af84u; recomp_jump(c, 0x606af86u); return;
}

void fn_0606af86(X86 *RECOMP_CTX c) {
    {   /* 0606af86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606af86u; recomp_jump(c, 0x606af87u); return;
}

void fn_0606af87(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606af87 MOV ECX,ESI */
    c->eip = 0x606af87u; recomp_jump(c, 0x606af89u); return;
}

void fn_0606af89(X86 *RECOMP_CTX c) {
    {   /* 0606af89 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x606af8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606af89u; recomp_jump(c, 0x606af8cu); return;
}

void fn_0606af8c(X86 *RECOMP_CTX c) {
    {   /* 0606af8c PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606af8cu; recomp_jump(c, 0x606af91u); return;
}

void fn_0606af91(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606af91 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606af91u; recomp_jump(c, 0x606af94u); return;
}

void fn_0606af94(X86 *RECOMP_CTX c) {
    {   /* 0606af94 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606af9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606af94u; recomp_jump(c, 0x606af9au); return;
}

void fn_0606af9a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606af9a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606af9au; recomp_jump(c, 0x606afa0u); return;
}

void fn_0606afa0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606afa0 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606afa0u; recomp_jump(c, 0x606afa2u); return;
}

void fn_0606afa2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0606afa2 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606afa2u; recomp_jump(c, 0x606afa5u); return;
}

void fn_0606afa5(X86 *RECOMP_CTX c) {
    {   /* 0606afa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606afa5u; recomp_jump(c, 0x606afa6u); return;
}

void fn_0606afa6(X86 *RECOMP_CTX c) {
    {   /* 0606afa6 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606afa9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606afa6u; recomp_jump(c, 0x606afa9u); return;
}

void fn_0606afa9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606afa9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606afa9u; recomp_jump(c, 0x606afacu); return;
}

void fn_0606afac(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606afac MOV ESI,EAX */
    c->eip = 0x606afacu; recomp_jump(c, 0x606afaeu); return;
}

void fn_0606afae(X86 *RECOMP_CTX c) {
    {   /* 0606afae CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606afb4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606afaeu; recomp_jump(c, 0x606afb4u); return;
}

void fn_0606afb4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606afb4 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606afb4u; recomp_jump(c, 0x606afb6u); return;
}

void fn_0606afb6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606afb6 MOV ECX,ESI */
    c->eip = 0x606afb6u; recomp_jump(c, 0x606afb8u); return;
}

void fn_0606afb8(X86 *RECOMP_CTX c) {
    {   /* 0606afb8 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x606afbbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606afb8u; recomp_jump(c, 0x606afbbu); return;
}

void fn_0606afbb(X86 *RECOMP_CTX c) {
    {   /* 0606afbb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606afbbu; recomp_jump(c, 0x606afbcu); return;
}

void fn_0606afbc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606afbc MOV ESP,EBP */
    c->eip = 0x606afbcu; recomp_jump(c, 0x606afbeu); return;
}

void fn_0606afbe(X86 *RECOMP_CTX c) {
    {   /* 0606afbe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606afbeu; recomp_jump(c, 0x606afbfu); return;
}

void fn_0606afbf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606afbf RET 0xc */
}

void fn_0606afd0(X86 *RECOMP_CTX c) {
    {   /* 0606afd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606afd0u; recomp_jump(c, 0x606afd1u); return;
}

void fn_0606afd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606afd1 MOV EBP,ESP */
    c->eip = 0x606afd1u; recomp_jump(c, 0x606afd3u); return;
}

void fn_0606afd3(X86 *RECOMP_CTX c) {
    {   /* 0606afd3 SUB ESP,0x1c */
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
    c->eip = 0x606afd3u; recomp_jump(c, 0x606afd6u); return;
}

void fn_0606afd6(X86 *RECOMP_CTX c) {
    {   /* 0606afd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606afd6u; recomp_jump(c, 0x606afd7u); return;
}

void fn_0606afd7(X86 *RECOMP_CTX c) {
    {   /* 0606afd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606afd7u; recomp_jump(c, 0x606afd8u); return;
}

void fn_0606afd8(X86 *RECOMP_CTX c) {
    {   /* 0606afd8 PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606afd8u; recomp_jump(c, 0x606afddu); return;
}

void fn_0606afdd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606afdd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606afddu; recomp_jump(c, 0x606afe0u); return;
}

void fn_0606afe0(X86 *RECOMP_CTX c) {
    {   /* 0606afe0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606afe6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606afe0u; recomp_jump(c, 0x606afe6u); return;
}

void fn_0606afe6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606afe6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606afe6u; recomp_jump(c, 0x606afecu); return;
}

void fn_0606afec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606afec MOV EAX,dword ptr [ECX] */
    c->eip = 0x606afecu; recomp_jump(c, 0x606afeeu); return;
}

void fn_0606afee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606afee LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606afeeu; recomp_jump(c, 0x606aff1u); return;
}

void fn_0606aff1(X86 *RECOMP_CTX c) {
    {   /* 0606aff1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606aff1u; recomp_jump(c, 0x606aff2u); return;
}

void fn_0606aff2(X86 *RECOMP_CTX c) {
    {   /* 0606aff2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606aff5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606aff2u; recomp_jump(c, 0x606aff5u); return;
}

void fn_0606aff5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606aff5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606aff5u; recomp_jump(c, 0x606aff8u); return;
}

void fn_0606aff8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606aff8 MOV ESI,EAX */
    c->eip = 0x606aff8u; recomp_jump(c, 0x606affau); return;
}

void fn_0606affa(X86 *RECOMP_CTX c) {
    {   /* 0606affa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b000u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606affau; recomp_jump(c, 0x606b000u); return;
}

void fn_0606b000(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0606b000 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x606b000u; recomp_jump(c, 0x606b003u); return;
}

void fn_0606b003(X86 *RECOMP_CTX c) {
    {   /* 0606b003 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606b003u; recomp_jump(c, 0x606b005u); return;
}

void fn_0606b005(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606b005 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606b005u; recomp_jump(c, 0x606b008u); return;
}

void fn_0606b008(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606b008u; recomp_jump(c, 0x606b00fu); return; }  /* 0606b008 JL 0x606b00f */
    c->eip = 0x606b008u; recomp_jump(c, 0x606b00au); return;
}

void fn_0606b00a(X86 *RECOMP_CTX c) {
    {   /* 0606b00a CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x606b00au; recomp_jump(c, 0x606b00du); return;
}

void fn_0606b00d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606b00du; recomp_jump(c, 0x606b010u); return; }  /* 0606b00d JL 0x606b010 */
    c->eip = 0x606b00du; recomp_jump(c, 0x606b00fu); return;
}

void fn_0606b00f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606b00f INT3 */
}

void fn_0606b010(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0606b010 MOV EDI,dword ptr [ESI] */
    c->eip = 0x606b010u; recomp_jump(c, 0x606b012u); return;
}

void fn_0606b012(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0606b012 SHL EAX,0x5 */
    c->eip = 0x606b012u; recomp_jump(c, 0x606b015u); return;
}

void fn_0606b015(X86 *RECOMP_CTX c) {
    {   /* 0606b015 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606b015u; recomp_jump(c, 0x606b017u); return;
}

void fn_0606b017(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606b017 MOV ECX,EAX */
    c->eip = 0x606b017u; recomp_jump(c, 0x606b019u); return;
}

void fn_0606b019(X86 *RECOMP_CTX c) {
    {   /* 0606b019 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b01eu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x606b019u; recomp_jump(c, 0x606b01eu); return;
}

void fn_0606b01e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0606b01e FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x606b01eu; recomp_jump(c, 0x606b021u); return;
}

void fn_0606b021(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0606b021 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x606b021u; recomp_jump(c, 0x606b025u); return;
}

void fn_0606b025(X86 *RECOMP_CTX c) {
    {   /* 0606b025 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606b025u; recomp_jump(c, 0x606b028u); return;
}

void fn_0606b028(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b028 MOV ECX,ESI */
    c->eip = 0x606b028u; recomp_jump(c, 0x606b02au); return;
}

void fn_0606b02a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606b02a MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606b02au; recomp_jump(c, 0x606b02du); return;
}

void fn_0606b02d(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606b02d FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606b02du; recomp_jump(c, 0x606b030u); return;
}

void fn_0606b030(X86 *RECOMP_CTX c) {
    {   /* 0606b030 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x606b030u; recomp_jump(c, 0x606b033u); return;
}

void fn_0606b033(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0606b033 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x606b033u; recomp_jump(c, 0x606b036u); return;
}

void fn_0606b036(X86 *RECOMP_CTX c) {
    {   /* 0606b036 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b036u; recomp_jump(c, 0x606b037u); return;
}

void fn_0606b037(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0606b037 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x606b037u; recomp_jump(c, 0x606b03au); return;
}

void fn_0606b03a(X86 *RECOMP_CTX c) {
    {   /* 0606b03a CALL dword ptr [EDI + 0x6c] */
        uint32_t t_ = rd32((c->r[7] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606b03du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b03au; recomp_jump(c, 0x606b03du); return;
}

void fn_0606b03d(X86 *RECOMP_CTX c) {
    {   /* 0606b03d PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b03du; recomp_jump(c, 0x606b042u); return;
}

void fn_0606b042(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b042 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b042u; recomp_jump(c, 0x606b045u); return;
}

void fn_0606b045(X86 *RECOMP_CTX c) {
    {   /* 0606b045 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b04bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b045u; recomp_jump(c, 0x606b04bu); return;
}

void fn_0606b04b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b04b MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b04bu; recomp_jump(c, 0x606b051u); return;
}

void fn_0606b051(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606b051 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606b051u; recomp_jump(c, 0x606b053u); return;
}

void fn_0606b053(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0606b053 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b053u; recomp_jump(c, 0x606b056u); return;
}

void fn_0606b056(X86 *RECOMP_CTX c) {
    {   /* 0606b056 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b056u; recomp_jump(c, 0x606b057u); return;
}

void fn_0606b057(X86 *RECOMP_CTX c) {
    {   /* 0606b057 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b05au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b057u; recomp_jump(c, 0x606b05au); return;
}

void fn_0606b05a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b05a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b05au; recomp_jump(c, 0x606b05du); return;
}

void fn_0606b05d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b05d MOV ESI,EAX */
    c->eip = 0x606b05du; recomp_jump(c, 0x606b05fu); return;
}

void fn_0606b05f(X86 *RECOMP_CTX c) {
    {   /* 0606b05f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b065u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b05fu; recomp_jump(c, 0x606b065u); return;
}

void fn_0606b065(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606b065 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606b065u; recomp_jump(c, 0x606b067u); return;
}

void fn_0606b067(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b067 MOV ECX,ESI */
    c->eip = 0x606b067u; recomp_jump(c, 0x606b069u); return;
}

void fn_0606b069(X86 *RECOMP_CTX c) {
    {   /* 0606b069 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b06cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b069u; recomp_jump(c, 0x606b06cu); return;
}

void fn_0606b06c(X86 *RECOMP_CTX c) {
    {   /* 0606b06c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b06cu; recomp_jump(c, 0x606b06du); return;
}

void fn_0606b06d(X86 *RECOMP_CTX c) {
    {   /* 0606b06d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b06du; recomp_jump(c, 0x606b06eu); return;
}

void fn_0606b06e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b06e MOV ESP,EBP */
    c->eip = 0x606b06eu; recomp_jump(c, 0x606b070u); return;
}

void fn_0606b070(X86 *RECOMP_CTX c) {
    {   /* 0606b070 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b070u; recomp_jump(c, 0x606b071u); return;
}

void fn_0606b071(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b071 RET 0xc */
}

void fn_0606b080(X86 *RECOMP_CTX c) {
    {   /* 0606b080 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b080u; recomp_jump(c, 0x606b081u); return;
}

void fn_0606b081(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b081 MOV EBP,ESP */
    c->eip = 0x606b081u; recomp_jump(c, 0x606b083u); return;
}

void fn_0606b083(X86 *RECOMP_CTX c) {
    {   /* 0606b083 SUB ESP,0x1c */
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
    c->eip = 0x606b083u; recomp_jump(c, 0x606b086u); return;
}

void fn_0606b086(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0606b086 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x606b086u; recomp_jump(c, 0x606b089u); return;
}

void fn_0606b089(X86 *RECOMP_CTX c) {
    {   /* 0606b089 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606b089u; recomp_jump(c, 0x606b08bu); return;
}

void fn_0606b08b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606b08b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606b08bu; recomp_jump(c, 0x606b08eu); return;
}

void fn_0606b08e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606b08eu; recomp_jump(c, 0x606b095u); return; }  /* 0606b08e JL 0x606b095 */
    c->eip = 0x606b08eu; recomp_jump(c, 0x606b090u); return;
}

void fn_0606b090(X86 *RECOMP_CTX c) {
    {   /* 0606b090 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x606b090u; recomp_jump(c, 0x606b093u); return;
}

void fn_0606b093(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606b093u; recomp_jump(c, 0x606b096u); return; }  /* 0606b093 JL 0x606b096 */
    c->eip = 0x606b093u; recomp_jump(c, 0x606b095u); return;
}

void fn_0606b095(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606b095 INT3 */
}

void fn_0606b096(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0606b096 SHL EAX,0x5 */
    c->eip = 0x606b096u; recomp_jump(c, 0x606b099u); return;
}

void fn_0606b099(X86 *RECOMP_CTX c) {
    {   /* 0606b099 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606b099u; recomp_jump(c, 0x606b09bu); return;
}

void fn_0606b09b(X86 *RECOMP_CTX c) {
    {   /* 0606b09b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b09bu; recomp_jump(c, 0x606b09cu); return;
}

void fn_0606b09c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606b09c MOV ECX,EAX */
    c->eip = 0x606b09cu; recomp_jump(c, 0x606b09eu); return;
}

void fn_0606b09e(X86 *RECOMP_CTX c) {
    {   /* 0606b09e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b0a3u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x606b09eu; recomp_jump(c, 0x606b0a3u); return;
}

void fn_0606b0a3(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0606b0a3 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x606b0a3u; recomp_jump(c, 0x606b0a6u); return;
}

void fn_0606b0a6(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0606b0a6 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x606b0a6u; recomp_jump(c, 0x606b0aau); return;
}

void fn_0606b0aa(X86 *RECOMP_CTX c) {
    {   /* 0606b0aa OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606b0aau; recomp_jump(c, 0x606b0adu); return;
}

void fn_0606b0ad(X86 *RECOMP_CTX c) {
    {   /* 0606b0ad PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b0adu; recomp_jump(c, 0x606b0b2u); return;
}

void fn_0606b0b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b0b2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b0b2u; recomp_jump(c, 0x606b0b5u); return;
}

void fn_0606b0b5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606b0b5 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606b0b5u; recomp_jump(c, 0x606b0b8u); return;
}

void fn_0606b0b8(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606b0b8 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606b0b8u; recomp_jump(c, 0x606b0bbu); return;
}

void fn_0606b0bb(X86 *RECOMP_CTX c) {
    {   /* 0606b0bb FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x606b0bbu; recomp_jump(c, 0x606b0beu); return;
}

void fn_0606b0be(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0606b0be FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x606b0beu; recomp_jump(c, 0x606b0c1u); return;
}

void fn_0606b0c1(X86 *RECOMP_CTX c) {
    {   /* 0606b0c1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b0c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b0c1u; recomp_jump(c, 0x606b0c7u); return;
}

void fn_0606b0c7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b0c7 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b0c7u; recomp_jump(c, 0x606b0cdu); return;
}

void fn_0606b0cd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b0cd MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b0cdu; recomp_jump(c, 0x606b0cfu); return;
}

void fn_0606b0cf(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606b0cf LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b0cfu; recomp_jump(c, 0x606b0d2u); return;
}

void fn_0606b0d2(X86 *RECOMP_CTX c) {
    {   /* 0606b0d2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b0d2u; recomp_jump(c, 0x606b0d3u); return;
}

void fn_0606b0d3(X86 *RECOMP_CTX c) {
    {   /* 0606b0d3 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b0d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b0d3u; recomp_jump(c, 0x606b0d6u); return;
}

void fn_0606b0d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b0d6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b0d6u; recomp_jump(c, 0x606b0d9u); return;
}

void fn_0606b0d9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b0d9 MOV ESI,EAX */
    c->eip = 0x606b0d9u; recomp_jump(c, 0x606b0dbu); return;
}

void fn_0606b0db(X86 *RECOMP_CTX c) {
    {   /* 0606b0db CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b0e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b0dbu; recomp_jump(c, 0x606b0e1u); return;
}

void fn_0606b0e1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606b0e1 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606b0e1u; recomp_jump(c, 0x606b0e4u); return;
}

void fn_0606b0e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b0e4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b0e4u; recomp_jump(c, 0x606b0e6u); return;
}

void fn_0606b0e6(X86 *RECOMP_CTX c) {
    {   /* 0606b0e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b0e6u; recomp_jump(c, 0x606b0e7u); return;
}

void fn_0606b0e7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b0e7 MOV ECX,ESI */
    c->eip = 0x606b0e7u; recomp_jump(c, 0x606b0e9u); return;
}

void fn_0606b0e9(X86 *RECOMP_CTX c) {
    {   /* 0606b0e9 CALL dword ptr [EAX + 0x74] */
        uint32_t t_ = rd32((c->r[0] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b0ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b0e9u; recomp_jump(c, 0x606b0ecu); return;
}

void fn_0606b0ec(X86 *RECOMP_CTX c) {
    {   /* 0606b0ec PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b0ecu; recomp_jump(c, 0x606b0f1u); return;
}

void fn_0606b0f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b0f1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b0f1u; recomp_jump(c, 0x606b0f4u); return;
}

void fn_0606b0f4(X86 *RECOMP_CTX c) {
    {   /* 0606b0f4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b0fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b0f4u; recomp_jump(c, 0x606b0fau); return;
}

void fn_0606b0fa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b0fa MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b0fau; recomp_jump(c, 0x606b100u); return;
}

void fn_0606b100(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606b100 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606b100u; recomp_jump(c, 0x606b102u); return;
}

void fn_0606b102(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0606b102 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b102u; recomp_jump(c, 0x606b105u); return;
}

void fn_0606b105(X86 *RECOMP_CTX c) {
    {   /* 0606b105 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b105u; recomp_jump(c, 0x606b106u); return;
}

void fn_0606b106(X86 *RECOMP_CTX c) {
    {   /* 0606b106 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b109u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b106u; recomp_jump(c, 0x606b109u); return;
}

void fn_0606b109(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b109 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b109u; recomp_jump(c, 0x606b10cu); return;
}

void fn_0606b10c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b10c MOV ESI,EAX */
    c->eip = 0x606b10cu; recomp_jump(c, 0x606b10eu); return;
}

void fn_0606b10e(X86 *RECOMP_CTX c) {
    {   /* 0606b10e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b114u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b10eu; recomp_jump(c, 0x606b114u); return;
}

void fn_0606b114(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606b114 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606b114u; recomp_jump(c, 0x606b116u); return;
}

void fn_0606b116(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b116 MOV ECX,ESI */
    c->eip = 0x606b116u; recomp_jump(c, 0x606b118u); return;
}

void fn_0606b118(X86 *RECOMP_CTX c) {
    {   /* 0606b118 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b11bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b118u; recomp_jump(c, 0x606b11bu); return;
}

void fn_0606b11b(X86 *RECOMP_CTX c) {
    {   /* 0606b11b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b11bu; recomp_jump(c, 0x606b11cu); return;
}

void fn_0606b11c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b11c MOV ESP,EBP */
    c->eip = 0x606b11cu; recomp_jump(c, 0x606b11eu); return;
}

void fn_0606b11e(X86 *RECOMP_CTX c) {
    {   /* 0606b11e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b11eu; recomp_jump(c, 0x606b11fu); return;
}

void fn_0606b11f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b11f RET 0xc */
}

void fn_0606b130(X86 *RECOMP_CTX c) {
    {   /* 0606b130 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b130u; recomp_jump(c, 0x606b131u); return;
}

void fn_0606b131(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b131 MOV EBP,ESP */
    c->eip = 0x606b131u; recomp_jump(c, 0x606b133u); return;
}

void fn_0606b133(X86 *RECOMP_CTX c) {
    {   /* 0606b133 SUB ESP,0x38 */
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
    c->eip = 0x606b133u; recomp_jump(c, 0x606b136u); return;
}

void fn_0606b136(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0606b136 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x606b136u; recomp_jump(c, 0x606b139u); return;
}

void fn_0606b139(X86 *RECOMP_CTX c) {
    {   /* 0606b139 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606b139u; recomp_jump(c, 0x606b13bu); return;
}

void fn_0606b13b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606b13b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606b13bu; recomp_jump(c, 0x606b13eu); return;
}

void fn_0606b13e(X86 *RECOMP_CTX c) {
    {   /* 0606b13e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b13eu; recomp_jump(c, 0x606b13fu); return;
}

void fn_0606b13f(X86 *RECOMP_CTX c) {
    {   /* 0606b13f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b13fu; recomp_jump(c, 0x606b140u); return;
}

void fn_0606b140(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606b140u; recomp_jump(c, 0x606b147u); return; }  /* 0606b140 JL 0x606b147 */
    c->eip = 0x606b140u; recomp_jump(c, 0x606b142u); return;
}

void fn_0606b142(X86 *RECOMP_CTX c) {
    {   /* 0606b142 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x606b142u; recomp_jump(c, 0x606b145u); return;
}

void fn_0606b145(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606b145u; recomp_jump(c, 0x606b148u); return; }  /* 0606b145 JL 0x606b148 */
    c->eip = 0x606b145u; recomp_jump(c, 0x606b147u); return;
}

void fn_0606b147(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606b147 INT3 */
}

void fn_0606b148(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0606b148 SHL EAX,0x5 */
    c->eip = 0x606b148u; recomp_jump(c, 0x606b14bu); return;
}

void fn_0606b14b(X86 *RECOMP_CTX c) {
    {   /* 0606b14b ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606b14bu; recomp_jump(c, 0x606b14du); return;
}

void fn_0606b14d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606b14d MOV ECX,EAX */
    c->eip = 0x606b14du; recomp_jump(c, 0x606b14fu); return;
}

void fn_0606b14f(X86 *RECOMP_CTX c) {
    {   /* 0606b14f CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b154u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x606b14fu; recomp_jump(c, 0x606b154u); return;
}

void fn_0606b154(X86 *RECOMP_CTX c) {
    {   /* 0606b154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b154u; recomp_jump(c, 0x606b155u); return;
}

void fn_0606b155(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b155 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b155u; recomp_jump(c, 0x606b158u); return;
}

void fn_0606b158(X86 *RECOMP_CTX c) {
    {   /* 0606b158 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b15eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b158u; recomp_jump(c, 0x606b15eu); return;
}

void fn_0606b15e(X86 *RECOMP_CTX c) {
    {   /* 0606b15e PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b15eu; recomp_jump(c, 0x606b163u); return;
}

void fn_0606b163(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606b163 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606b163u; recomp_jump(c, 0x606b166u); return;
}

void fn_0606b166(X86 *RECOMP_CTX c) {
    {   /* 0606b166 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b16cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b166u; recomp_jump(c, 0x606b16cu); return;
}

void fn_0606b16c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b16c MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b16cu; recomp_jump(c, 0x606b172u); return;
}

void fn_0606b172(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b172 MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b172u; recomp_jump(c, 0x606b174u); return;
}

void fn_0606b174(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0606b174 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x606b174u; recomp_jump(c, 0x606b177u); return;
}

void fn_0606b177(X86 *RECOMP_CTX c) {
    {   /* 0606b177 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b177u; recomp_jump(c, 0x606b178u); return;
}

void fn_0606b178(X86 *RECOMP_CTX c) {
    {   /* 0606b178 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b17bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b178u; recomp_jump(c, 0x606b17bu); return;
}

void fn_0606b17b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606b17b LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606b17bu; recomp_jump(c, 0x606b17eu); return;
}

void fn_0606b17e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b17e MOV ESI,EAX */
    c->eip = 0x606b17eu; recomp_jump(c, 0x606b180u); return;
}

void fn_0606b180(X86 *RECOMP_CTX c) {
    {   /* 0606b180 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b186u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b180u; recomp_jump(c, 0x606b186u); return;
}

void fn_0606b186(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0606b186 MOV EDI,dword ptr [ESI] */
    c->eip = 0x606b186u; recomp_jump(c, 0x606b188u); return;
}

void fn_0606b188(X86 *RECOMP_CTX c) {
    {   /* 0606b188 SUB ESP,0x1c */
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
    c->eip = 0x606b188u; recomp_jump(c, 0x606b18bu); return;
}

void fn_0606b18b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0606b18b LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b18bu; recomp_jump(c, 0x606b18eu); return;
}

void fn_0606b18e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 0606b18e MOV ECX,ESP */
    c->eip = 0x606b18eu; recomp_jump(c, 0x606b190u); return;
}

void fn_0606b190(X86 *RECOMP_CTX c) {
    {   /* 0606b190 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b190u; recomp_jump(c, 0x606b191u); return;
}

void fn_0606b191(X86 *RECOMP_CTX c) {
    {   /* 0606b191 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606b197u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b191u; recomp_jump(c, 0x606b197u); return;
}

void fn_0606b197(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b197 MOV ECX,ESI */
    c->eip = 0x606b197u; recomp_jump(c, 0x606b199u); return;
}

void fn_0606b199(X86 *RECOMP_CTX c) {
    {   /* 0606b199 CALL dword ptr [EDI + 0x84] */
        uint32_t t_ = rd32((c->r[7] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b19fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b199u; recomp_jump(c, 0x606b19fu); return;
}

void fn_0606b19f(X86 *RECOMP_CTX c) {
    {   /* 0606b19f PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b19fu; recomp_jump(c, 0x606b1a4u); return;
}

void fn_0606b1a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606b1a4 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606b1a4u; recomp_jump(c, 0x606b1a7u); return;
}

void fn_0606b1a7(X86 *RECOMP_CTX c) {
    {   /* 0606b1a7 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b1adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b1a7u; recomp_jump(c, 0x606b1adu); return;
}

void fn_0606b1ad(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b1ad MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b1adu; recomp_jump(c, 0x606b1b3u); return;
}

void fn_0606b1b3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606b1b3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606b1b3u; recomp_jump(c, 0x606b1b5u); return;
}

void fn_0606b1b5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606b1b5 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606b1b5u; recomp_jump(c, 0x606b1b8u); return;
}

void fn_0606b1b8(X86 *RECOMP_CTX c) {
    {   /* 0606b1b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b1b8u; recomp_jump(c, 0x606b1b9u); return;
}

void fn_0606b1b9(X86 *RECOMP_CTX c) {
    {   /* 0606b1b9 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b1bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b1b9u; recomp_jump(c, 0x606b1bcu); return;
}

void fn_0606b1bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606b1bc LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606b1bcu; recomp_jump(c, 0x606b1bfu); return;
}

void fn_0606b1bf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b1bf MOV ESI,EAX */
    c->eip = 0x606b1bfu; recomp_jump(c, 0x606b1c1u); return;
}

void fn_0606b1c1(X86 *RECOMP_CTX c) {
    {   /* 0606b1c1 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b1c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b1c1u; recomp_jump(c, 0x606b1c7u); return;
}

void fn_0606b1c7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606b1c7 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606b1c7u; recomp_jump(c, 0x606b1c9u); return;
}

void fn_0606b1c9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b1c9 MOV ECX,ESI */
    c->eip = 0x606b1c9u; recomp_jump(c, 0x606b1cbu); return;
}

void fn_0606b1cb(X86 *RECOMP_CTX c) {
    {   /* 0606b1cb CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b1ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b1cbu; recomp_jump(c, 0x606b1ceu); return;
}

void fn_0606b1ce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b1ce LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b1ceu; recomp_jump(c, 0x606b1d1u); return;
}

void fn_0606b1d1(X86 *RECOMP_CTX c) {
    {   /* 0606b1d1 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b1d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b1d1u; recomp_jump(c, 0x606b1d7u); return;
}

void fn_0606b1d7(X86 *RECOMP_CTX c) {
    {   /* 0606b1d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b1d7u; recomp_jump(c, 0x606b1d8u); return;
}

void fn_0606b1d8(X86 *RECOMP_CTX c) {
    {   /* 0606b1d8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b1d8u; recomp_jump(c, 0x606b1d9u); return;
}

void fn_0606b1d9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b1d9 MOV ESP,EBP */
    c->eip = 0x606b1d9u; recomp_jump(c, 0x606b1dbu); return;
}

void fn_0606b1db(X86 *RECOMP_CTX c) {
    {   /* 0606b1db POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b1dbu; recomp_jump(c, 0x606b1dcu); return;
}

void fn_0606b1dc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b1dc RET 0xc */
}

void fn_0606b1e0(X86 *RECOMP_CTX c) {
    {   /* 0606b1e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b1e0u; recomp_jump(c, 0x606b1e1u); return;
}

void fn_0606b1e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b1e1 MOV EBP,ESP */
    c->eip = 0x606b1e1u; recomp_jump(c, 0x606b1e3u); return;
}

void fn_0606b1e3(X86 *RECOMP_CTX c) {
    {   /* 0606b1e3 SUB ESP,0x38 */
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
    c->eip = 0x606b1e3u; recomp_jump(c, 0x606b1e6u); return;
}

void fn_0606b1e6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0606b1e6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x606b1e6u; recomp_jump(c, 0x606b1e9u); return;
}

void fn_0606b1e9(X86 *RECOMP_CTX c) {
    {   /* 0606b1e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606b1e9u; recomp_jump(c, 0x606b1ebu); return;
}

void fn_0606b1eb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606b1eb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606b1ebu; recomp_jump(c, 0x606b1eeu); return;
}

void fn_0606b1ee(X86 *RECOMP_CTX c) {
    {   /* 0606b1ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b1eeu; recomp_jump(c, 0x606b1efu); return;
}

void fn_0606b1ef(X86 *RECOMP_CTX c) {
    {   /* 0606b1ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b1efu; recomp_jump(c, 0x606b1f0u); return;
}

void fn_0606b1f0(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606b1f0u; recomp_jump(c, 0x606b1f7u); return; }  /* 0606b1f0 JL 0x606b1f7 */
    c->eip = 0x606b1f0u; recomp_jump(c, 0x606b1f2u); return;
}

void fn_0606b1f2(X86 *RECOMP_CTX c) {
    {   /* 0606b1f2 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x606b1f2u; recomp_jump(c, 0x606b1f5u); return;
}

void fn_0606b1f5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606b1f5u; recomp_jump(c, 0x606b1f8u); return; }  /* 0606b1f5 JL 0x606b1f8 */
    c->eip = 0x606b1f5u; recomp_jump(c, 0x606b1f7u); return;
}

void fn_0606b1f7(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606b1f7 INT3 */
}

void fn_0606b1f8(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0606b1f8 SHL EAX,0x5 */
    c->eip = 0x606b1f8u; recomp_jump(c, 0x606b1fbu); return;
}

void fn_0606b1fb(X86 *RECOMP_CTX c) {
    {   /* 0606b1fb ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606b1fbu; recomp_jump(c, 0x606b1fdu); return;
}

void fn_0606b1fd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606b1fd MOV ECX,EAX */
    c->eip = 0x606b1fdu; recomp_jump(c, 0x606b1ffu); return;
}

void fn_0606b1ff(X86 *RECOMP_CTX c) {
    {   /* 0606b1ff CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b204u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x606b1ffu; recomp_jump(c, 0x606b204u); return;
}

void fn_0606b204(X86 *RECOMP_CTX c) {
    {   /* 0606b204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b204u; recomp_jump(c, 0x606b205u); return;
}

void fn_0606b205(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b205 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b205u; recomp_jump(c, 0x606b208u); return;
}

void fn_0606b208(X86 *RECOMP_CTX c) {
    {   /* 0606b208 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b20eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b208u; recomp_jump(c, 0x606b20eu); return;
}

void fn_0606b20e(X86 *RECOMP_CTX c) {
    {   /* 0606b20e PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b20eu; recomp_jump(c, 0x606b213u); return;
}

void fn_0606b213(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606b213 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606b213u; recomp_jump(c, 0x606b216u); return;
}

void fn_0606b216(X86 *RECOMP_CTX c) {
    {   /* 0606b216 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b21cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b216u; recomp_jump(c, 0x606b21cu); return;
}

void fn_0606b21c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b21c MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b21cu; recomp_jump(c, 0x606b222u); return;
}

void fn_0606b222(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b222 MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b222u; recomp_jump(c, 0x606b224u); return;
}

void fn_0606b224(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0606b224 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x606b224u; recomp_jump(c, 0x606b227u); return;
}

void fn_0606b227(X86 *RECOMP_CTX c) {
    {   /* 0606b227 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b227u; recomp_jump(c, 0x606b228u); return;
}

void fn_0606b228(X86 *RECOMP_CTX c) {
    {   /* 0606b228 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b22bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b228u; recomp_jump(c, 0x606b22bu); return;
}

void fn_0606b22b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606b22b LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606b22bu; recomp_jump(c, 0x606b22eu); return;
}

void fn_0606b22e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b22e MOV ESI,EAX */
    c->eip = 0x606b22eu; recomp_jump(c, 0x606b230u); return;
}

void fn_0606b230(X86 *RECOMP_CTX c) {
    {   /* 0606b230 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b236u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b230u; recomp_jump(c, 0x606b236u); return;
}

void fn_0606b236(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0606b236 MOV EDI,dword ptr [ESI] */
    c->eip = 0x606b236u; recomp_jump(c, 0x606b238u); return;
}

void fn_0606b238(X86 *RECOMP_CTX c) {
    {   /* 0606b238 SUB ESP,0x1c */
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
    c->eip = 0x606b238u; recomp_jump(c, 0x606b23bu); return;
}

void fn_0606b23b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0606b23b LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b23bu; recomp_jump(c, 0x606b23eu); return;
}

void fn_0606b23e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 0606b23e MOV ECX,ESP */
    c->eip = 0x606b23eu; recomp_jump(c, 0x606b240u); return;
}

void fn_0606b240(X86 *RECOMP_CTX c) {
    {   /* 0606b240 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b240u; recomp_jump(c, 0x606b241u); return;
}

void fn_0606b241(X86 *RECOMP_CTX c) {
    {   /* 0606b241 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606b247u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b241u; recomp_jump(c, 0x606b247u); return;
}

void fn_0606b247(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b247 MOV ECX,ESI */
    c->eip = 0x606b247u; recomp_jump(c, 0x606b249u); return;
}

void fn_0606b249(X86 *RECOMP_CTX c) {
    {   /* 0606b249 CALL dword ptr [EDI + 0x8c] */
        uint32_t t_ = rd32((c->r[7] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606b24fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b249u; recomp_jump(c, 0x606b24fu); return;
}

void fn_0606b24f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b24f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b24fu; recomp_jump(c, 0x606b252u); return;
}

void fn_0606b252(X86 *RECOMP_CTX c) {
    {   /* 0606b252 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b258u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b252u; recomp_jump(c, 0x606b258u); return;
}

void fn_0606b258(X86 *RECOMP_CTX c) {
    {   /* 0606b258 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b258u; recomp_jump(c, 0x606b259u); return;
}

void fn_0606b259(X86 *RECOMP_CTX c) {
    {   /* 0606b259 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b259u; recomp_jump(c, 0x606b25au); return;
}

void fn_0606b25a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b25a MOV ESP,EBP */
    c->eip = 0x606b25au; recomp_jump(c, 0x606b25cu); return;
}

void fn_0606b25c(X86 *RECOMP_CTX c) {
    {   /* 0606b25c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b25cu; recomp_jump(c, 0x606b25du); return;
}

void fn_0606b25d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b25d RET 0xc */
}

void fn_0606b260(X86 *RECOMP_CTX c) {
    {   /* 0606b260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b260u; recomp_jump(c, 0x606b261u); return;
}

void fn_0606b261(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b261 MOV EBP,ESP */
    c->eip = 0x606b261u; recomp_jump(c, 0x606b263u); return;
}

void fn_0606b263(X86 *RECOMP_CTX c) {
    {   /* 0606b263 SUB ESP,0x1c */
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
    c->eip = 0x606b263u; recomp_jump(c, 0x606b266u); return;
}

void fn_0606b266(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0606b266 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x606b266u; recomp_jump(c, 0x606b269u); return;
}

void fn_0606b269(X86 *RECOMP_CTX c) {
    {   /* 0606b269 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606b269u; recomp_jump(c, 0x606b26bu); return;
}

void fn_0606b26b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606b26b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606b26bu; recomp_jump(c, 0x606b26eu); return;
}

void fn_0606b26e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606b26eu; recomp_jump(c, 0x606b275u); return; }  /* 0606b26e JL 0x606b275 */
    c->eip = 0x606b26eu; recomp_jump(c, 0x606b270u); return;
}

void fn_0606b270(X86 *RECOMP_CTX c) {
    {   /* 0606b270 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x606b270u; recomp_jump(c, 0x606b273u); return;
}

void fn_0606b273(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606b273u; recomp_jump(c, 0x606b276u); return; }  /* 0606b273 JL 0x606b276 */
    c->eip = 0x606b273u; recomp_jump(c, 0x606b275u); return;
}

void fn_0606b275(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606b275 INT3 */
}

void fn_0606b276(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0606b276 SHL EAX,0x5 */
    c->eip = 0x606b276u; recomp_jump(c, 0x606b279u); return;
}

void fn_0606b279(X86 *RECOMP_CTX c) {
    {   /* 0606b279 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606b279u; recomp_jump(c, 0x606b27bu); return;
}

void fn_0606b27b(X86 *RECOMP_CTX c) {
    {   /* 0606b27b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b27bu; recomp_jump(c, 0x606b27cu); return;
}

void fn_0606b27c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606b27c MOV ECX,EAX */
    c->eip = 0x606b27cu; recomp_jump(c, 0x606b27eu); return;
}

void fn_0606b27e(X86 *RECOMP_CTX c) {
    {   /* 0606b27e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b283u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x606b27eu; recomp_jump(c, 0x606b283u); return;
}

void fn_0606b283(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0606b283 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x606b283u; recomp_jump(c, 0x606b286u); return;
}

void fn_0606b286(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0606b286 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x606b286u; recomp_jump(c, 0x606b28au); return;
}

void fn_0606b28a(X86 *RECOMP_CTX c) {
    {   /* 0606b28a OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606b28au; recomp_jump(c, 0x606b28du); return;
}

void fn_0606b28d(X86 *RECOMP_CTX c) {
    {   /* 0606b28d PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b28du; recomp_jump(c, 0x606b292u); return;
}

void fn_0606b292(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b292 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b292u; recomp_jump(c, 0x606b295u); return;
}

void fn_0606b295(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0606b295 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x606b295u; recomp_jump(c, 0x606b298u); return;
}

void fn_0606b298(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0606b298 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x606b298u; recomp_jump(c, 0x606b29bu); return;
}

void fn_0606b29b(X86 *RECOMP_CTX c) {
    {   /* 0606b29b FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x606b29bu; recomp_jump(c, 0x606b29eu); return;
}

void fn_0606b29e(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0606b29e FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x606b29eu; recomp_jump(c, 0x606b2a1u); return;
}

void fn_0606b2a1(X86 *RECOMP_CTX c) {
    {   /* 0606b2a1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b2a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b2a1u; recomp_jump(c, 0x606b2a7u); return;
}

void fn_0606b2a7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b2a7 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b2a7u; recomp_jump(c, 0x606b2adu); return;
}

void fn_0606b2ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b2ad MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b2adu; recomp_jump(c, 0x606b2afu); return;
}

void fn_0606b2af(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606b2af LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b2afu; recomp_jump(c, 0x606b2b2u); return;
}

void fn_0606b2b2(X86 *RECOMP_CTX c) {
    {   /* 0606b2b2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b2b2u; recomp_jump(c, 0x606b2b3u); return;
}

void fn_0606b2b3(X86 *RECOMP_CTX c) {
    {   /* 0606b2b3 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b2b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b2b3u; recomp_jump(c, 0x606b2b6u); return;
}

void fn_0606b2b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b2b6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b2b6u; recomp_jump(c, 0x606b2b9u); return;
}

void fn_0606b2b9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b2b9 MOV ESI,EAX */
    c->eip = 0x606b2b9u; recomp_jump(c, 0x606b2bbu); return;
}

void fn_0606b2bb(X86 *RECOMP_CTX c) {
    {   /* 0606b2bb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b2c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b2bbu; recomp_jump(c, 0x606b2c1u); return;
}

void fn_0606b2c1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606b2c1 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606b2c1u; recomp_jump(c, 0x606b2c4u); return;
}

void fn_0606b2c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b2c4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b2c4u; recomp_jump(c, 0x606b2c6u); return;
}

void fn_0606b2c6(X86 *RECOMP_CTX c) {
    {   /* 0606b2c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b2c6u; recomp_jump(c, 0x606b2c7u); return;
}

void fn_0606b2c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b2c7 MOV ECX,ESI */
    c->eip = 0x606b2c7u; recomp_jump(c, 0x606b2c9u); return;
}

void fn_0606b2c9(X86 *RECOMP_CTX c) {
    {   /* 0606b2c9 CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606b2ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b2c9u; recomp_jump(c, 0x606b2ccu); return;
}

void fn_0606b2cc(X86 *RECOMP_CTX c) {
    {   /* 0606b2cc PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b2ccu; recomp_jump(c, 0x606b2d1u); return;
}

void fn_0606b2d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b2d1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b2d1u; recomp_jump(c, 0x606b2d4u); return;
}

void fn_0606b2d4(X86 *RECOMP_CTX c) {
    {   /* 0606b2d4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b2dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b2d4u; recomp_jump(c, 0x606b2dau); return;
}

void fn_0606b2da(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b2da MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b2dau; recomp_jump(c, 0x606b2e0u); return;
}

void fn_0606b2e0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606b2e0 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606b2e0u; recomp_jump(c, 0x606b2e2u); return;
}

void fn_0606b2e2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0606b2e2 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b2e2u; recomp_jump(c, 0x606b2e5u); return;
}

void fn_0606b2e5(X86 *RECOMP_CTX c) {
    {   /* 0606b2e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b2e5u; recomp_jump(c, 0x606b2e6u); return;
}

void fn_0606b2e6(X86 *RECOMP_CTX c) {
    {   /* 0606b2e6 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b2e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b2e6u; recomp_jump(c, 0x606b2e9u); return;
}

void fn_0606b2e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b2e9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b2e9u; recomp_jump(c, 0x606b2ecu); return;
}

void fn_0606b2ec(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b2ec MOV ESI,EAX */
    c->eip = 0x606b2ecu; recomp_jump(c, 0x606b2eeu); return;
}

void fn_0606b2ee(X86 *RECOMP_CTX c) {
    {   /* 0606b2ee CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b2f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b2eeu; recomp_jump(c, 0x606b2f4u); return;
}

void fn_0606b2f4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606b2f4 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606b2f4u; recomp_jump(c, 0x606b2f6u); return;
}

void fn_0606b2f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b2f6 MOV ECX,ESI */
    c->eip = 0x606b2f6u; recomp_jump(c, 0x606b2f8u); return;
}

void fn_0606b2f8(X86 *RECOMP_CTX c) {
    {   /* 0606b2f8 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b2fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b2f8u; recomp_jump(c, 0x606b2fbu); return;
}

void fn_0606b2fb(X86 *RECOMP_CTX c) {
    {   /* 0606b2fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b2fbu; recomp_jump(c, 0x606b2fcu); return;
}

void fn_0606b2fc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b2fc MOV ESP,EBP */
    c->eip = 0x606b2fcu; recomp_jump(c, 0x606b2feu); return;
}

void fn_0606b2fe(X86 *RECOMP_CTX c) {
    {   /* 0606b2fe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b2feu; recomp_jump(c, 0x606b2ffu); return;
}

void fn_0606b2ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b2ff RET 0xc */
}

void fn_0606b310(X86 *RECOMP_CTX c) {
    {   /* 0606b310 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b310u; recomp_jump(c, 0x606b311u); return;
}

void fn_0606b311(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b311 MOV EBP,ESP */
    c->eip = 0x606b311u; recomp_jump(c, 0x606b313u); return;
}

void fn_0606b313(X86 *RECOMP_CTX c) {
    {   /* 0606b313 SUB ESP,0x1c */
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
    c->eip = 0x606b313u; recomp_jump(c, 0x606b316u); return;
}

void fn_0606b316(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0606b316 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x606b316u; recomp_jump(c, 0x606b31cu); return;
}

void fn_0606b31c(X86 *RECOMP_CTX c) {
    {   /* 0606b31c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b31cu; recomp_jump(c, 0x606b31du); return;
}

void fn_0606b31d(X86 *RECOMP_CTX c) {
    {   /* 0606b31d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b31du; recomp_jump(c, 0x606b31eu); return;
}

void fn_0606b31e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606b31e MOV EDI,EAX */
    c->eip = 0x606b31eu; recomp_jump(c, 0x606b320u); return;
}

void fn_0606b320(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b320 MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b320u; recomp_jump(c, 0x606b322u); return;
}

void fn_0606b322(X86 *RECOMP_CTX c) {
    {   /* 0606b322 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606b325u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b322u; recomp_jump(c, 0x606b325u); return;
}

void fn_0606b325(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b325 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b325u; recomp_jump(c, 0x606b328u); return;
}

void fn_0606b328(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b328 MOV ESI,EAX */
    c->eip = 0x606b328u; recomp_jump(c, 0x606b32au); return;
}

void fn_0606b32a(X86 *RECOMP_CTX c) {
    {   /* 0606b32a CALL dword ptr [0x60d7148] */
        uint32_t t_ = rd32(0x60d7148u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b330u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b32au; recomp_jump(c, 0x606b330u); return;
}

void fn_0606b330(X86 *RECOMP_CTX c) {
    {   /* 0606b330 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b330u; recomp_jump(c, 0x606b335u); return;
}

void fn_0606b335(X86 *RECOMP_CTX c) {
    {   /* 0606b335 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b335u; recomp_jump(c, 0x606b336u); return;
}

void fn_0606b336(X86 *RECOMP_CTX c) {
    {   /* 0606b336 CALL dword ptr [0x60d7168] */
        uint32_t t_ = rd32(0x60d7168u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b33cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b336u; recomp_jump(c, 0x606b33cu); return;
}

void fn_0606b33c(X86 *RECOMP_CTX c) {
    {   /* 0606b33c ADD ESP,0x8 */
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
    c->eip = 0x606b33cu; recomp_jump(c, 0x606b33fu); return;
}

void fn_0606b33f(X86 *RECOMP_CTX c) {
    {   /* 0606b33f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606b33fu; recomp_jump(c, 0x606b341u); return;
}

void fn_0606b341(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606b341u; recomp_jump(c, 0x606b398u); return; }  /* 0606b341 JE 0x606b398 */
    c->eip = 0x606b341u; recomp_jump(c, 0x606b343u); return;
}

void fn_0606b343(X86 *RECOMP_CTX c) {
    {   /* 0606b343 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b343u; recomp_jump(c, 0x606b345u); return;
}

void fn_0606b345(X86 *RECOMP_CTX c) {
    {   /* 0606b345 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b34au);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x606b345u; recomp_jump(c, 0x606b34au); return;
}

void fn_0606b34a(X86 *RECOMP_CTX c) {
    {   /* 0606b34a ADD ESP,0x4 */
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
    c->eip = 0x606b34au; recomp_jump(c, 0x606b34du); return;
}

void fn_0606b34d(X86 *RECOMP_CTX c) {
    {   /* 0606b34d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606b34du; recomp_jump(c, 0x606b34fu); return;
}

void fn_0606b34f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606b34fu; recomp_jump(c, 0x606b35eu); return; }  /* 0606b34f JE 0x606b35e */
    c->eip = 0x606b34fu; recomp_jump(c, 0x606b351u); return;
}

void fn_0606b351(X86 *RECOMP_CTX c) {
    {   /* 0606b351 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b351u; recomp_jump(c, 0x606b353u); return;
}

void fn_0606b353(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606b353 MOV ECX,EAX */
    c->eip = 0x606b353u; recomp_jump(c, 0x606b355u); return;
}

void fn_0606b355(X86 *RECOMP_CTX c) {
    {   /* 0606b355 CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b35au);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x606b355u; recomp_jump(c, 0x606b35au); return;
}

void fn_0606b35a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b35a MOV ESI,EAX */
    c->eip = 0x606b35au; recomp_jump(c, 0x606b35cu); return;
}

void fn_0606b35c(X86 *RECOMP_CTX c) {
    c->eip = 0x606b35cu; recomp_jump(c, 0x606b360u); return;  /* 0606b35c JMP 0x606b360 */
}

void fn_0606b35e(X86 *RECOMP_CTX c) {
    {   /* 0606b35e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606b35eu; recomp_jump(c, 0x606b360u); return;
}

void fn_0606b360(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606b360 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606b360u; recomp_jump(c, 0x606b362u); return;
}

void fn_0606b362(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b362 MOV ECX,ESI */
    c->eip = 0x606b362u; recomp_jump(c, 0x606b364u); return;
}

void fn_0606b364(X86 *RECOMP_CTX c) {
    {   /* 0606b364 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x606b367u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b364u; recomp_jump(c, 0x606b367u); return;
}

void fn_0606b367(X86 *RECOMP_CTX c) {
    {   /* 0606b367 CMP dword ptr [EDI + 0x18],0x10 */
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
    c->eip = 0x606b367u; recomp_jump(c, 0x606b36bu); return;
}

void fn_0606b36b(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x606b36bu; recomp_jump(c, 0x606b372u); return; }  /* 0606b36b JB 0x606b372 */
    c->eip = 0x606b36bu; recomp_jump(c, 0x606b36du); return;
}

void fn_0606b36d(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 0606b36d MOV EDI,dword ptr [EDI + 0x4] */
    c->eip = 0x606b36du; recomp_jump(c, 0x606b370u); return;
}

void fn_0606b370(X86 *RECOMP_CTX c) {
    c->eip = 0x606b370u; recomp_jump(c, 0x606b375u); return;  /* 0606b370 JMP 0x606b375 */
}

void fn_0606b372(X86 *RECOMP_CTX c) {
    {   /* 0606b372 ADD EDI,0x4 */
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
    c->eip = 0x606b372u; recomp_jump(c, 0x606b375u); return;
}

void fn_0606b375(X86 *RECOMP_CTX c) {
    {   /* 0606b375 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b375u; recomp_jump(c, 0x606b376u); return;
}

void fn_0606b376(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0606b376 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x606b376u; recomp_jump(c, 0x606b379u); return;
}

void fn_0606b379(X86 *RECOMP_CTX c) {
    {   /* 0606b379 CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b37eu);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x606b379u; recomp_jump(c, 0x606b37eu); return;
}

void fn_0606b37e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0606b37e LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x606b37eu; recomp_jump(c, 0x606b381u); return;
}

void fn_0606b381(X86 *RECOMP_CTX c) {
    {   /* 0606b381 CALL dword ptr [0x60d7164] */
        uint32_t t_ = rd32(0x60d7164u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b387u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b381u; recomp_jump(c, 0x606b387u); return;
}

void fn_0606b387(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b387 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b387u; recomp_jump(c, 0x606b38au); return;
}

void fn_0606b38a(X86 *RECOMP_CTX c) {
    {   /* 0606b38a CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b390u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b38au; recomp_jump(c, 0x606b390u); return;
}

void fn_0606b390(X86 *RECOMP_CTX c) {
    {   /* 0606b390 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b390u; recomp_jump(c, 0x606b391u); return;
}

void fn_0606b391(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0606b391 MOV EAX,ESI */
    c->eip = 0x606b391u; recomp_jump(c, 0x606b393u); return;
}

void fn_0606b393(X86 *RECOMP_CTX c) {
    {   /* 0606b393 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b393u; recomp_jump(c, 0x606b394u); return;
}

void fn_0606b394(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b394 MOV ESP,EBP */
    c->eip = 0x606b394u; recomp_jump(c, 0x606b396u); return;
}

void fn_0606b396(X86 *RECOMP_CTX c) {
    {   /* 0606b396 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b396u; recomp_jump(c, 0x606b397u); return;
}

void fn_0606b397(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0606b397 RET */
}

void fn_0606b398(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b398 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b398u; recomp_jump(c, 0x606b39au); return;
}

void fn_0606b39a(X86 *RECOMP_CTX c) {
    {   /* 0606b39a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b39au; recomp_jump(c, 0x606b39bu); return;
}

void fn_0606b39b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b39b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b39bu; recomp_jump(c, 0x606b39eu); return;
}

void fn_0606b39e(X86 *RECOMP_CTX c) {
    {   /* 0606b39e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b39eu; recomp_jump(c, 0x606b39fu); return;
}

void fn_0606b39f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b39f MOV ECX,ESI */
    c->eip = 0x606b39fu; recomp_jump(c, 0x606b3a1u); return;
}

void fn_0606b3a1(X86 *RECOMP_CTX c) {
    {   /* 0606b3a1 CALL dword ptr [EAX + 0xa8] */
        uint32_t t_ = rd32((c->r[0] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b3a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b3a1u; recomp_jump(c, 0x606b3a7u); return;
}

void fn_0606b3a7(X86 *RECOMP_CTX c) {
    {   /* 0606b3a7 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b3a7u; recomp_jump(c, 0x606b3a9u); return;
}

void fn_0606b3a9(X86 *RECOMP_CTX c) {
    {   /* 0606b3a9 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b3aeu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x606b3a9u; recomp_jump(c, 0x606b3aeu); return;
}

void fn_0606b3ae(X86 *RECOMP_CTX c) {
    {   /* 0606b3ae ADD ESP,0x4 */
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
    c->eip = 0x606b3aeu; recomp_jump(c, 0x606b3b1u); return;
}

void fn_0606b3b1(X86 *RECOMP_CTX c) {
    {   /* 0606b3b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606b3b1u; recomp_jump(c, 0x606b3b3u); return;
}

void fn_0606b3b3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606b3b3u; recomp_jump(c, 0x606b3c2u); return; }  /* 0606b3b3 JE 0x606b3c2 */
    c->eip = 0x606b3b3u; recomp_jump(c, 0x606b3b5u); return;
}

void fn_0606b3b5(X86 *RECOMP_CTX c) {
    {   /* 0606b3b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b3b5u; recomp_jump(c, 0x606b3b7u); return;
}

void fn_0606b3b7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606b3b7 MOV ECX,EAX */
    c->eip = 0x606b3b7u; recomp_jump(c, 0x606b3b9u); return;
}

void fn_0606b3b9(X86 *RECOMP_CTX c) {
    {   /* 0606b3b9 CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b3beu);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x606b3b9u; recomp_jump(c, 0x606b3beu); return;
}

void fn_0606b3be(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b3be MOV ESI,EAX */
    c->eip = 0x606b3beu; recomp_jump(c, 0x606b3c0u); return;
}

void fn_0606b3c0(X86 *RECOMP_CTX c) {
    c->eip = 0x606b3c0u; recomp_jump(c, 0x606b3c4u); return;  /* 0606b3c0 JMP 0x606b3c4 */
}

void fn_0606b3c2(X86 *RECOMP_CTX c) {
    {   /* 0606b3c2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606b3c2u; recomp_jump(c, 0x606b3c4u); return;
}

void fn_0606b3c4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606b3c4 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606b3c4u; recomp_jump(c, 0x606b3c6u); return;
}

void fn_0606b3c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b3c6 MOV ECX,ESI */
    c->eip = 0x606b3c6u; recomp_jump(c, 0x606b3c8u); return;
}

void fn_0606b3c8(X86 *RECOMP_CTX c) {
    {   /* 0606b3c8 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x606b3cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b3c8u; recomp_jump(c, 0x606b3cbu); return;
}

void fn_0606b3cb(X86 *RECOMP_CTX c) {
    {   /* 0606b3cb CMP dword ptr [EBP + -0x4],0x8 */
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
    c->eip = 0x606b3cbu; recomp_jump(c, 0x606b3cfu); return;
}

void fn_0606b3cf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0606b3cf MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x606b3cfu; recomp_jump(c, 0x606b3d2u); return;
}

void fn_0606b3d2(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x606b3d2u; recomp_jump(c, 0x606b3d7u); return; }  /* 0606b3d2 JAE 0x606b3d7 */
    c->eip = 0x606b3d2u; recomp_jump(c, 0x606b3d4u); return;
}

void fn_0606b3d4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0606b3d4 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x606b3d4u; recomp_jump(c, 0x606b3d7u); return;
}

void fn_0606b3d7(X86 *RECOMP_CTX c) {
    {   /* 0606b3d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b3d7u; recomp_jump(c, 0x606b3d8u); return;
}

void fn_0606b3d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0606b3d8 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x606b3d8u; recomp_jump(c, 0x606b3dbu); return;
}

void fn_0606b3db(X86 *RECOMP_CTX c) {
    {   /* 0606b3db CALL dword ptr [0x60d7160] */
        uint32_t t_ = rd32(0x60d7160u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b3e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b3dbu; recomp_jump(c, 0x606b3e1u); return;
}

void fn_0606b3e1(X86 *RECOMP_CTX c) {
    {   /* 0606b3e1 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b3e1u; recomp_jump(c, 0x606b3e6u); return;
}

void fn_0606b3e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0606b3e6 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x606b3e6u; recomp_jump(c, 0x606b3e9u); return;
}

void fn_0606b3e9(X86 *RECOMP_CTX c) {
    {   /* 0606b3e9 CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b3eeu);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x606b3e9u; recomp_jump(c, 0x606b3eeu); return;
}

void fn_0606b3ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b3ee LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b3eeu; recomp_jump(c, 0x606b3f1u); return;
}

void fn_0606b3f1(X86 *RECOMP_CTX c) {
    {   /* 0606b3f1 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b3f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b3f1u; recomp_jump(c, 0x606b3f7u); return;
}

void fn_0606b3f7(X86 *RECOMP_CTX c) {
    {   /* 0606b3f7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b3f7u; recomp_jump(c, 0x606b3f8u); return;
}

void fn_0606b3f8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0606b3f8 MOV EAX,ESI */
    c->eip = 0x606b3f8u; recomp_jump(c, 0x606b3fau); return;
}

void fn_0606b3fa(X86 *RECOMP_CTX c) {
    {   /* 0606b3fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b3fau; recomp_jump(c, 0x606b3fbu); return;
}

void fn_0606b3fb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b3fb MOV ESP,EBP */
    c->eip = 0x606b3fbu; recomp_jump(c, 0x606b3fdu); return;
}

void fn_0606b3fd(X86 *RECOMP_CTX c) {
    {   /* 0606b3fd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b3fdu; recomp_jump(c, 0x606b3feu); return;
}

void fn_0606b3fe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0606b3fe RET */
}

void fn_0606b400(X86 *RECOMP_CTX c) {
    {   /* 0606b400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b400u; recomp_jump(c, 0x606b401u); return;
}

void fn_0606b401(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b401 MOV EBP,ESP */
    c->eip = 0x606b401u; recomp_jump(c, 0x606b403u); return;
}

void fn_0606b403(X86 *RECOMP_CTX c) {
    {   /* 0606b403 SUB ESP,0x40 */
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
    c->eip = 0x606b403u; recomp_jump(c, 0x606b406u); return;
}

void fn_0606b406(X86 *RECOMP_CTX c) {
    {   /* 0606b406 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b406u; recomp_jump(c, 0x606b407u); return;
}

void fn_0606b407(X86 *RECOMP_CTX c) {
    {   /* 0606b407 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b407u; recomp_jump(c, 0x606b408u); return;
}

void fn_0606b408(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606b408 MOV EDI,ECX */
    c->eip = 0x606b408u; recomp_jump(c, 0x606b40au); return;
}

void fn_0606b40a(X86 *RECOMP_CTX c) {
    {   /* 0606b40a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b40au; recomp_jump(c, 0x606b40fu); return;
}

void fn_0606b40f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b40f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b40fu; recomp_jump(c, 0x606b412u); return;
}

void fn_0606b412(X86 *RECOMP_CTX c) {
    {   /* 0606b412 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b418u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b412u; recomp_jump(c, 0x606b418u); return;
}

void fn_0606b418(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b418 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b418u; recomp_jump(c, 0x606b41eu); return;
}

void fn_0606b41e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b41e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b41eu; recomp_jump(c, 0x606b420u); return;
}

void fn_0606b420(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606b420 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b420u; recomp_jump(c, 0x606b423u); return;
}

void fn_0606b423(X86 *RECOMP_CTX c) {
    {   /* 0606b423 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b423u; recomp_jump(c, 0x606b424u); return;
}

void fn_0606b424(X86 *RECOMP_CTX c) {
    {   /* 0606b424 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b427u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b424u; recomp_jump(c, 0x606b427u); return;
}

void fn_0606b427(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b427 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b427u; recomp_jump(c, 0x606b42au); return;
}

void fn_0606b42a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b42a MOV ESI,EAX */
    c->eip = 0x606b42au; recomp_jump(c, 0x606b42cu); return;
}

void fn_0606b42c(X86 *RECOMP_CTX c) {
    {   /* 0606b42c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b432u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b42cu; recomp_jump(c, 0x606b432u); return;
}

void fn_0606b432(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b432 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b432u; recomp_jump(c, 0x606b434u); return;
}

void fn_0606b434(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b434 MOV ECX,ESI */
    c->eip = 0x606b434u; recomp_jump(c, 0x606b436u); return;
}

void fn_0606b436(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 0606b436 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x606b436u; recomp_jump(c, 0x606b43du); return;
}

void fn_0606b43d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606b43d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606b43du; recomp_jump(c, 0x606b441u); return;
}

void fn_0606b441(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606b441 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606b441u; recomp_jump(c, 0x606b445u); return;
}

void fn_0606b445(X86 *RECOMP_CTX c) {
    {   /* 0606b445 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b448u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b445u; recomp_jump(c, 0x606b448u); return;
}

void fn_0606b448(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0606b448 MOVZX ECX,AL */
    c->eip = 0x606b448u; recomp_jump(c, 0x606b44bu); return;
}

void fn_0606b44b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0606b44b MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x606b44bu; recomp_jump(c, 0x606b44eu); return;
}

void fn_0606b44e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0606b44e LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b44eu; recomp_jump(c, 0x606b451u); return;
}

void fn_0606b451(X86 *RECOMP_CTX c) {
    {   /* 0606b451 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b451u; recomp_jump(c, 0x606b452u); return;
}

void fn_0606b452(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606b452 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606b452u; recomp_jump(c, 0x606b455u); return;
}

void fn_0606b455(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606b455 MOV ECX,EDI */
    c->eip = 0x606b455u; recomp_jump(c, 0x606b457u); return;
}

void fn_0606b457(X86 *RECOMP_CTX c) {
    {   /* 0606b457 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606b457u; recomp_jump(c, 0x606b45au); return;
}

void fn_0606b45a(X86 *RECOMP_CTX c) {
    {   /* 0606b45a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b45fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606b45au; recomp_jump(c, 0x606b45fu); return;
}

void fn_0606b45f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b45f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b45fu; recomp_jump(c, 0x606b462u); return;
}

void fn_0606b462(X86 *RECOMP_CTX c) {
    {   /* 0606b462 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b467u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606b462u; recomp_jump(c, 0x606b467u); return;
}

void fn_0606b467(X86 *RECOMP_CTX c) {
    {   /* 0606b467 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606b467u; recomp_jump(c, 0x606b46bu); return;
}

void fn_0606b46b(X86 *RECOMP_CTX c) {
    {   /* 0606b46b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b46bu; recomp_jump(c, 0x606b46cu); return;
}

void fn_0606b46c(X86 *RECOMP_CTX c) {
    {   /* 0606b46c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b46cu; recomp_jump(c, 0x606b46du); return;
}

void fn_0606b46d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606b46du; recomp_jump(c, 0x606b47bu); return; }  /* 0606b46d JNE 0x606b47b */
    c->eip = 0x606b46du; recomp_jump(c, 0x606b46fu); return;
}

void fn_0606b46f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0606b46f MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606b46fu; recomp_jump(c, 0x606b472u); return;
}

void fn_0606b472(X86 *RECOMP_CTX c) {
    {   /* 0606b472 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b472u; recomp_jump(c, 0x606b473u); return;
}

void fn_0606b473(X86 *RECOMP_CTX c) {
    {   /* 0606b473 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b478u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606b473u; recomp_jump(c, 0x606b478u); return;
}

void fn_0606b478(X86 *RECOMP_CTX c) {
    {   /* 0606b478 ADD ESP,0x4 */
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
    c->eip = 0x606b478u; recomp_jump(c, 0x606b47bu); return;
}

void fn_0606b47b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b47b MOV ESP,EBP */
    c->eip = 0x606b47bu; recomp_jump(c, 0x606b47du); return;
}

void fn_0606b47d(X86 *RECOMP_CTX c) {
    {   /* 0606b47d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b47du; recomp_jump(c, 0x606b47eu); return;
}

void fn_0606b47e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b47e RET 0xc */
}

void fn_0606b490(X86 *RECOMP_CTX c) {
    {   /* 0606b490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b490u; recomp_jump(c, 0x606b491u); return;
}

void fn_0606b491(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b491 MOV EBP,ESP */
    c->eip = 0x606b491u; recomp_jump(c, 0x606b493u); return;
}

void fn_0606b493(X86 *RECOMP_CTX c) {
    {   /* 0606b493 SUB ESP,0x24 */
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
    c->eip = 0x606b493u; recomp_jump(c, 0x606b496u); return;
}

void fn_0606b496(X86 *RECOMP_CTX c) {
    {   /* 0606b496 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b496u; recomp_jump(c, 0x606b497u); return;
}

void fn_0606b497(X86 *RECOMP_CTX c) {
    {   /* 0606b497 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b497u; recomp_jump(c, 0x606b498u); return;
}

void fn_0606b498(X86 *RECOMP_CTX c) {
    {   /* 0606b498 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b498u; recomp_jump(c, 0x606b499u); return;
}

void fn_0606b499(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606b499 MOV EDI,ECX */
    c->eip = 0x606b499u; recomp_jump(c, 0x606b49bu); return;
}

void fn_0606b49b(X86 *RECOMP_CTX c) {
    {   /* 0606b49b PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b49bu; recomp_jump(c, 0x606b4a0u); return;
}

void fn_0606b4a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b4a0 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b4a0u; recomp_jump(c, 0x606b4a3u); return;
}

void fn_0606b4a3(X86 *RECOMP_CTX c) {
    {   /* 0606b4a3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b4a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b4a3u; recomp_jump(c, 0x606b4a9u); return;
}

void fn_0606b4a9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b4a9 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b4a9u; recomp_jump(c, 0x606b4afu); return;
}

void fn_0606b4af(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b4af MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b4afu; recomp_jump(c, 0x606b4b1u); return;
}

void fn_0606b4b1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606b4b1 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b4b1u; recomp_jump(c, 0x606b4b4u); return;
}

void fn_0606b4b4(X86 *RECOMP_CTX c) {
    {   /* 0606b4b4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b4b4u; recomp_jump(c, 0x606b4b5u); return;
}

void fn_0606b4b5(X86 *RECOMP_CTX c) {
    {   /* 0606b4b5 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b4b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b4b5u; recomp_jump(c, 0x606b4b8u); return;
}

void fn_0606b4b8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b4b8 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b4b8u; recomp_jump(c, 0x606b4bbu); return;
}

void fn_0606b4bb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b4bb MOV ESI,EAX */
    c->eip = 0x606b4bbu; recomp_jump(c, 0x606b4bdu); return;
}

void fn_0606b4bd(X86 *RECOMP_CTX c) {
    {   /* 0606b4bd CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b4c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b4bdu; recomp_jump(c, 0x606b4c3u); return;
}

void fn_0606b4c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b4c3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b4c3u; recomp_jump(c, 0x606b4c5u); return;
}

void fn_0606b4c5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b4c5 MOV ECX,ESI */
    c->eip = 0x606b4c5u; recomp_jump(c, 0x606b4c7u); return;
}

void fn_0606b4c7(X86 *RECOMP_CTX c) {
    {   /* 0606b4c7 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606b4cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b4c7u; recomp_jump(c, 0x606b4cau); return;
}

void fn_0606b4ca(X86 *RECOMP_CTX c) {
    {   /* 0606b4ca PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b4cau; recomp_jump(c, 0x606b4cfu); return;
}

void fn_0606b4cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b4cf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b4cfu; recomp_jump(c, 0x606b4d2u); return;
}

void fn_0606b4d2(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0606b4d2 MOV BL,AL */
    c->eip = 0x606b4d2u; recomp_jump(c, 0x606b4d4u); return;
}

void fn_0606b4d4(X86 *RECOMP_CTX c) {
    {   /* 0606b4d4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b4dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b4d4u; recomp_jump(c, 0x606b4dau); return;
}

void fn_0606b4da(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b4da MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b4dau; recomp_jump(c, 0x606b4e0u); return;
}

void fn_0606b4e0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606b4e0 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606b4e0u; recomp_jump(c, 0x606b4e2u); return;
}

void fn_0606b4e2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0606b4e2 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b4e2u; recomp_jump(c, 0x606b4e5u); return;
}

void fn_0606b4e5(X86 *RECOMP_CTX c) {
    {   /* 0606b4e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b4e5u; recomp_jump(c, 0x606b4e6u); return;
}

void fn_0606b4e6(X86 *RECOMP_CTX c) {
    {   /* 0606b4e6 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b4e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b4e6u; recomp_jump(c, 0x606b4e9u); return;
}

void fn_0606b4e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b4e9 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b4e9u; recomp_jump(c, 0x606b4ecu); return;
}

void fn_0606b4ec(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b4ec MOV ESI,EAX */
    c->eip = 0x606b4ecu; recomp_jump(c, 0x606b4eeu); return;
}

void fn_0606b4ee(X86 *RECOMP_CTX c) {
    {   /* 0606b4ee CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b4f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b4eeu; recomp_jump(c, 0x606b4f4u); return;
}

void fn_0606b4f4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606b4f4 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606b4f4u; recomp_jump(c, 0x606b4f6u); return;
}

void fn_0606b4f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b4f6 MOV ECX,ESI */
    c->eip = 0x606b4f6u; recomp_jump(c, 0x606b4f8u); return;
}

void fn_0606b4f8(X86 *RECOMP_CTX c) {
    {   /* 0606b4f8 CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b4fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b4f8u; recomp_jump(c, 0x606b4fbu); return;
}

void fn_0606b4fb(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[3]);  /* 0606b4fb MOVZX EAX,BL */
    c->eip = 0x606b4fbu; recomp_jump(c, 0x606b4feu); return;
}

void fn_0606b4fe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606b4fe MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606b4feu; recomp_jump(c, 0x606b501u); return;
}

void fn_0606b501(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606b501 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606b501u; recomp_jump(c, 0x606b504u); return;
}

void fn_0606b504(X86 *RECOMP_CTX c) {
    {   /* 0606b504 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b504u; recomp_jump(c, 0x606b505u); return;
}

void fn_0606b505(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606b505 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606b505u; recomp_jump(c, 0x606b508u); return;
}

void fn_0606b508(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606b508 MOV ECX,EDI */
    c->eip = 0x606b508u; recomp_jump(c, 0x606b50au); return;
}

void fn_0606b50a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0606b50a MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x606b50au; recomp_jump(c, 0x606b511u); return;
}

void fn_0606b511(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0606b511 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x606b511u; recomp_jump(c, 0x606b515u); return;
}

void fn_0606b515(X86 *RECOMP_CTX c) {
    {   /* 0606b515 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606b515u; recomp_jump(c, 0x606b518u); return;
}

void fn_0606b518(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0606b518 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x606b518u; recomp_jump(c, 0x606b51cu); return;
}

void fn_0606b51c(X86 *RECOMP_CTX c) {
    {   /* 0606b51c CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b521u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606b51cu; recomp_jump(c, 0x606b521u); return;
}

void fn_0606b521(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606b521 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606b521u; recomp_jump(c, 0x606b524u); return;
}

void fn_0606b524(X86 *RECOMP_CTX c) {
    {   /* 0606b524 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b529u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606b524u; recomp_jump(c, 0x606b529u); return;
}

void fn_0606b529(X86 *RECOMP_CTX c) {
    {   /* 0606b529 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x606b529u; recomp_jump(c, 0x606b52du); return;
}

void fn_0606b52d(X86 *RECOMP_CTX c) {
    {   /* 0606b52d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b52du; recomp_jump(c, 0x606b52eu); return;
}

void fn_0606b52e(X86 *RECOMP_CTX c) {
    {   /* 0606b52e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b52eu; recomp_jump(c, 0x606b52fu); return;
}

void fn_0606b52f(X86 *RECOMP_CTX c) {
    {   /* 0606b52f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606b52fu; recomp_jump(c, 0x606b530u); return;
}

void fn_0606b530(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606b530u; recomp_jump(c, 0x606b53eu); return; }  /* 0606b530 JNE 0x606b53e */
    c->eip = 0x606b530u; recomp_jump(c, 0x606b532u); return;
}

void fn_0606b532(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0606b532 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x606b532u; recomp_jump(c, 0x606b535u); return;
}

void fn_0606b535(X86 *RECOMP_CTX c) {
    {   /* 0606b535 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b535u; recomp_jump(c, 0x606b536u); return;
}

void fn_0606b536(X86 *RECOMP_CTX c) {
    {   /* 0606b536 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b53bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606b536u; recomp_jump(c, 0x606b53bu); return;
}

void fn_0606b53b(X86 *RECOMP_CTX c) {
    {   /* 0606b53b ADD ESP,0x4 */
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
    c->eip = 0x606b53bu; recomp_jump(c, 0x606b53eu); return;
}

void fn_0606b53e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b53e MOV ESP,EBP */
    c->eip = 0x606b53eu; recomp_jump(c, 0x606b540u); return;
}

void fn_0606b540(X86 *RECOMP_CTX c) {
    {   /* 0606b540 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b540u; recomp_jump(c, 0x606b541u); return;
}

void fn_0606b541(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b541 RET 0xc */
}

void fn_0606b550(X86 *RECOMP_CTX c) {
    {   /* 0606b550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b550u; recomp_jump(c, 0x606b551u); return;
}

void fn_0606b551(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b551 MOV EBP,ESP */
    c->eip = 0x606b551u; recomp_jump(c, 0x606b553u); return;
}

void fn_0606b553(X86 *RECOMP_CTX c) {
    {   /* 0606b553 SUB ESP,0x40 */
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
    c->eip = 0x606b553u; recomp_jump(c, 0x606b556u); return;
}

void fn_0606b556(X86 *RECOMP_CTX c) {
    {   /* 0606b556 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b556u; recomp_jump(c, 0x606b557u); return;
}

void fn_0606b557(X86 *RECOMP_CTX c) {
    {   /* 0606b557 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b557u; recomp_jump(c, 0x606b558u); return;
}

void fn_0606b558(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606b558 MOV EDI,ECX */
    c->eip = 0x606b558u; recomp_jump(c, 0x606b55au); return;
}

void fn_0606b55a(X86 *RECOMP_CTX c) {
    {   /* 0606b55a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b55au; recomp_jump(c, 0x606b55fu); return;
}

void fn_0606b55f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b55f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b55fu; recomp_jump(c, 0x606b562u); return;
}

void fn_0606b562(X86 *RECOMP_CTX c) {
    {   /* 0606b562 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b568u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b562u; recomp_jump(c, 0x606b568u); return;
}

void fn_0606b568(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b568 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b568u; recomp_jump(c, 0x606b56eu); return;
}

void fn_0606b56e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b56e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b56eu; recomp_jump(c, 0x606b570u); return;
}

void fn_0606b570(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606b570 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b570u; recomp_jump(c, 0x606b573u); return;
}

void fn_0606b573(X86 *RECOMP_CTX c) {
    {   /* 0606b573 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b573u; recomp_jump(c, 0x606b574u); return;
}

void fn_0606b574(X86 *RECOMP_CTX c) {
    {   /* 0606b574 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b577u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b574u; recomp_jump(c, 0x606b577u); return;
}

void fn_0606b577(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b577 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b577u; recomp_jump(c, 0x606b57au); return;
}

void fn_0606b57a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b57a MOV ESI,EAX */
    c->eip = 0x606b57au; recomp_jump(c, 0x606b57cu); return;
}

void fn_0606b57c(X86 *RECOMP_CTX c) {
    {   /* 0606b57c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b582u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b57cu; recomp_jump(c, 0x606b582u); return;
}

void fn_0606b582(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b582 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b582u; recomp_jump(c, 0x606b584u); return;
}

void fn_0606b584(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b584 MOV ECX,ESI */
    c->eip = 0x606b584u; recomp_jump(c, 0x606b586u); return;
}

void fn_0606b586(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0606b586 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x606b586u; recomp_jump(c, 0x606b58du); return;
}

void fn_0606b58d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606b58d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606b58du; recomp_jump(c, 0x606b591u); return;
}

void fn_0606b591(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606b591 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606b591u; recomp_jump(c, 0x606b595u); return;
}

void fn_0606b595(X86 *RECOMP_CTX c) {
    {   /* 0606b595 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606b598u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b595u; recomp_jump(c, 0x606b598u); return;
}

void fn_0606b598(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606b598 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606b598u; recomp_jump(c, 0x606b59bu); return;
}

void fn_0606b59b(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606b59b FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606b59bu; recomp_jump(c, 0x606b59eu); return;
}

void fn_0606b59e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b59e LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b59eu; recomp_jump(c, 0x606b5a1u); return;
}

void fn_0606b5a1(X86 *RECOMP_CTX c) {
    {   /* 0606b5a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b5a1u; recomp_jump(c, 0x606b5a2u); return;
}

void fn_0606b5a2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606b5a2 MOV ECX,EDI */
    c->eip = 0x606b5a2u; recomp_jump(c, 0x606b5a4u); return;
}

void fn_0606b5a4(X86 *RECOMP_CTX c) {
    {   /* 0606b5a4 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606b5a4u; recomp_jump(c, 0x606b5a7u); return;
}

void fn_0606b5a7(X86 *RECOMP_CTX c) {
    {   /* 0606b5a7 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b5acu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606b5a7u; recomp_jump(c, 0x606b5acu); return;
}

void fn_0606b5ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b5ac LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b5acu; recomp_jump(c, 0x606b5afu); return;
}

void fn_0606b5af(X86 *RECOMP_CTX c) {
    {   /* 0606b5af CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b5b4u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606b5afu; recomp_jump(c, 0x606b5b4u); return;
}

void fn_0606b5b4(X86 *RECOMP_CTX c) {
    {   /* 0606b5b4 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606b5b4u; recomp_jump(c, 0x606b5b8u); return;
}

void fn_0606b5b8(X86 *RECOMP_CTX c) {
    {   /* 0606b5b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b5b8u; recomp_jump(c, 0x606b5b9u); return;
}

void fn_0606b5b9(X86 *RECOMP_CTX c) {
    {   /* 0606b5b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b5b9u; recomp_jump(c, 0x606b5bau); return;
}

void fn_0606b5ba(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606b5bau; recomp_jump(c, 0x606b5c8u); return; }  /* 0606b5ba JNE 0x606b5c8 */
    c->eip = 0x606b5bau; recomp_jump(c, 0x606b5bcu); return;
}

void fn_0606b5bc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0606b5bc MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606b5bcu; recomp_jump(c, 0x606b5bfu); return;
}

void fn_0606b5bf(X86 *RECOMP_CTX c) {
    {   /* 0606b5bf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b5bfu; recomp_jump(c, 0x606b5c0u); return;
}

void fn_0606b5c0(X86 *RECOMP_CTX c) {
    {   /* 0606b5c0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b5c5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606b5c0u; recomp_jump(c, 0x606b5c5u); return;
}

void fn_0606b5c5(X86 *RECOMP_CTX c) {
    {   /* 0606b5c5 ADD ESP,0x4 */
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
    c->eip = 0x606b5c5u; recomp_jump(c, 0x606b5c8u); return;
}

void fn_0606b5c8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b5c8 MOV ESP,EBP */
    c->eip = 0x606b5c8u; recomp_jump(c, 0x606b5cau); return;
}

void fn_0606b5ca(X86 *RECOMP_CTX c) {
    {   /* 0606b5ca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b5cau; recomp_jump(c, 0x606b5cbu); return;
}

void fn_0606b5cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b5cb RET 0xc */
}

void fn_0606b5d0(X86 *RECOMP_CTX c) {
    {   /* 0606b5d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b5d0u; recomp_jump(c, 0x606b5d1u); return;
}

void fn_0606b5d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b5d1 MOV EBP,ESP */
    c->eip = 0x606b5d1u; recomp_jump(c, 0x606b5d3u); return;
}

void fn_0606b5d3(X86 *RECOMP_CTX c) {
    {   /* 0606b5d3 SUB ESP,0x40 */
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
    c->eip = 0x606b5d3u; recomp_jump(c, 0x606b5d6u); return;
}

void fn_0606b5d6(X86 *RECOMP_CTX c) {
    {   /* 0606b5d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b5d6u; recomp_jump(c, 0x606b5d7u); return;
}

void fn_0606b5d7(X86 *RECOMP_CTX c) {
    {   /* 0606b5d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b5d7u; recomp_jump(c, 0x606b5d8u); return;
}

void fn_0606b5d8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606b5d8 MOV EDI,ECX */
    c->eip = 0x606b5d8u; recomp_jump(c, 0x606b5dau); return;
}

void fn_0606b5da(X86 *RECOMP_CTX c) {
    {   /* 0606b5da PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b5dau; recomp_jump(c, 0x606b5dfu); return;
}

void fn_0606b5df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b5df LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b5dfu; recomp_jump(c, 0x606b5e2u); return;
}

void fn_0606b5e2(X86 *RECOMP_CTX c) {
    {   /* 0606b5e2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b5e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b5e2u; recomp_jump(c, 0x606b5e8u); return;
}

void fn_0606b5e8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b5e8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b5e8u; recomp_jump(c, 0x606b5eeu); return;
}

void fn_0606b5ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b5ee MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b5eeu; recomp_jump(c, 0x606b5f0u); return;
}

void fn_0606b5f0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606b5f0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b5f0u; recomp_jump(c, 0x606b5f3u); return;
}

void fn_0606b5f3(X86 *RECOMP_CTX c) {
    {   /* 0606b5f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b5f3u; recomp_jump(c, 0x606b5f4u); return;
}

void fn_0606b5f4(X86 *RECOMP_CTX c) {
    {   /* 0606b5f4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b5f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b5f4u; recomp_jump(c, 0x606b5f7u); return;
}

void fn_0606b5f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b5f7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b5f7u; recomp_jump(c, 0x606b5fau); return;
}

void fn_0606b5fa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b5fa MOV ESI,EAX */
    c->eip = 0x606b5fau; recomp_jump(c, 0x606b5fcu); return;
}

void fn_0606b5fc(X86 *RECOMP_CTX c) {
    {   /* 0606b5fc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b602u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b5fcu; recomp_jump(c, 0x606b602u); return;
}

void fn_0606b602(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b602 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b602u; recomp_jump(c, 0x606b604u); return;
}

void fn_0606b604(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b604 MOV ECX,ESI */
    c->eip = 0x606b604u; recomp_jump(c, 0x606b606u); return;
}

void fn_0606b606(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0606b606 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x606b606u; recomp_jump(c, 0x606b60du); return;
}

void fn_0606b60d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606b60d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606b60du; recomp_jump(c, 0x606b611u); return;
}

void fn_0606b611(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606b611 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606b611u; recomp_jump(c, 0x606b615u); return;
}

void fn_0606b615(X86 *RECOMP_CTX c) {
    {   /* 0606b615 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b61bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b615u; recomp_jump(c, 0x606b61bu); return;
}

void fn_0606b61b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606b61b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606b61bu; recomp_jump(c, 0x606b61eu); return;
}

void fn_0606b61e(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606b61e FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606b61eu; recomp_jump(c, 0x606b621u); return;
}

void fn_0606b621(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b621 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b621u; recomp_jump(c, 0x606b624u); return;
}

void fn_0606b624(X86 *RECOMP_CTX c) {
    {   /* 0606b624 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b624u; recomp_jump(c, 0x606b625u); return;
}

void fn_0606b625(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606b625 MOV ECX,EDI */
    c->eip = 0x606b625u; recomp_jump(c, 0x606b627u); return;
}

void fn_0606b627(X86 *RECOMP_CTX c) {
    {   /* 0606b627 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606b627u; recomp_jump(c, 0x606b62au); return;
}

void fn_0606b62a(X86 *RECOMP_CTX c) {
    {   /* 0606b62a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b62fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606b62au; recomp_jump(c, 0x606b62fu); return;
}

void fn_0606b62f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b62f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b62fu; recomp_jump(c, 0x606b632u); return;
}

void fn_0606b632(X86 *RECOMP_CTX c) {
    {   /* 0606b632 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b637u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606b632u; recomp_jump(c, 0x606b637u); return;
}

void fn_0606b637(X86 *RECOMP_CTX c) {
    {   /* 0606b637 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606b637u; recomp_jump(c, 0x606b63bu); return;
}

void fn_0606b63b(X86 *RECOMP_CTX c) {
    {   /* 0606b63b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b63bu; recomp_jump(c, 0x606b63cu); return;
}

void fn_0606b63c(X86 *RECOMP_CTX c) {
    {   /* 0606b63c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b63cu; recomp_jump(c, 0x606b63du); return;
}

void fn_0606b63d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606b63du; recomp_jump(c, 0x606b64bu); return; }  /* 0606b63d JNE 0x606b64b */
    c->eip = 0x606b63du; recomp_jump(c, 0x606b63fu); return;
}

void fn_0606b63f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0606b63f MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606b63fu; recomp_jump(c, 0x606b642u); return;
}

void fn_0606b642(X86 *RECOMP_CTX c) {
    {   /* 0606b642 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b642u; recomp_jump(c, 0x606b643u); return;
}

void fn_0606b643(X86 *RECOMP_CTX c) {
    {   /* 0606b643 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b648u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606b643u; recomp_jump(c, 0x606b648u); return;
}

void fn_0606b648(X86 *RECOMP_CTX c) {
    {   /* 0606b648 ADD ESP,0x4 */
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
    c->eip = 0x606b648u; recomp_jump(c, 0x606b64bu); return;
}

void fn_0606b64b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b64b MOV ESP,EBP */
    c->eip = 0x606b64bu; recomp_jump(c, 0x606b64du); return;
}

void fn_0606b64d(X86 *RECOMP_CTX c) {
    {   /* 0606b64d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b64du; recomp_jump(c, 0x606b64eu); return;
}

void fn_0606b64e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b64e RET 0xc */
}

void fn_0606b660(X86 *RECOMP_CTX c) {
    {   /* 0606b660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b660u; recomp_jump(c, 0x606b661u); return;
}

void fn_0606b661(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b661 MOV EBP,ESP */
    c->eip = 0x606b661u; recomp_jump(c, 0x606b663u); return;
}

void fn_0606b663(X86 *RECOMP_CTX c) {
    {   /* 0606b663 SUB ESP,0x3c */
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
    c->eip = 0x606b663u; recomp_jump(c, 0x606b666u); return;
}

void fn_0606b666(X86 *RECOMP_CTX c) {
    {   /* 0606b666 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b666u; recomp_jump(c, 0x606b667u); return;
}

void fn_0606b667(X86 *RECOMP_CTX c) {
    {   /* 0606b667 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b667u; recomp_jump(c, 0x606b668u); return;
}

void fn_0606b668(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606b668 MOV EDI,ECX */
    c->eip = 0x606b668u; recomp_jump(c, 0x606b66au); return;
}

void fn_0606b66a(X86 *RECOMP_CTX c) {
    {   /* 0606b66a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b66au; recomp_jump(c, 0x606b66fu); return;
}

void fn_0606b66f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b66f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b66fu; recomp_jump(c, 0x606b672u); return;
}

void fn_0606b672(X86 *RECOMP_CTX c) {
    {   /* 0606b672 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b678u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b672u; recomp_jump(c, 0x606b678u); return;
}

void fn_0606b678(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b678 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b678u; recomp_jump(c, 0x606b67eu); return;
}

void fn_0606b67e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b67e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b67eu; recomp_jump(c, 0x606b680u); return;
}

void fn_0606b680(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606b680 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b680u; recomp_jump(c, 0x606b683u); return;
}

void fn_0606b683(X86 *RECOMP_CTX c) {
    {   /* 0606b683 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b683u; recomp_jump(c, 0x606b684u); return;
}

void fn_0606b684(X86 *RECOMP_CTX c) {
    {   /* 0606b684 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b687u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b684u; recomp_jump(c, 0x606b687u); return;
}

void fn_0606b687(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606b687 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606b687u; recomp_jump(c, 0x606b68au); return;
}

void fn_0606b68a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b68a MOV ESI,EAX */
    c->eip = 0x606b68au; recomp_jump(c, 0x606b68cu); return;
}

void fn_0606b68c(X86 *RECOMP_CTX c) {
    {   /* 0606b68c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b692u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b68cu; recomp_jump(c, 0x606b692u); return;
}

void fn_0606b692(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b692 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b692u; recomp_jump(c, 0x606b694u); return;
}

void fn_0606b694(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b694 MOV ECX,ESI */
    c->eip = 0x606b694u; recomp_jump(c, 0x606b696u); return;
}

void fn_0606b696(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 0606b696 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x606b696u; recomp_jump(c, 0x606b69du); return;
}

void fn_0606b69d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0606b69d MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x606b69du; recomp_jump(c, 0x606b6a1u); return;
}

void fn_0606b6a1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 0606b6a1 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x606b6a1u; recomp_jump(c, 0x606b6a5u); return;
}

void fn_0606b6a5(X86 *RECOMP_CTX c) {
    {   /* 0606b6a5 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b6abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b6a5u; recomp_jump(c, 0x606b6abu); return;
}

void fn_0606b6ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0606b6ab LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x606b6abu; recomp_jump(c, 0x606b6aeu); return;
}

void fn_0606b6ae(X86 *RECOMP_CTX c) {
    {   /* 0606b6ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b6aeu; recomp_jump(c, 0x606b6afu); return;
}

void fn_0606b6af(X86 *RECOMP_CTX c) {
    {   /* 0606b6af FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606b6afu; recomp_jump(c, 0x606b6b2u); return;
}

void fn_0606b6b2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606b6b2 MOV ECX,EDI */
    c->eip = 0x606b6b2u; recomp_jump(c, 0x606b6b4u); return;
}

void fn_0606b6b4(X86 *RECOMP_CTX c) {
    {   /* 0606b6b4 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b6b9u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606b6b4u; recomp_jump(c, 0x606b6b9u); return;
}

void fn_0606b6b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0606b6b9 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x606b6b9u; recomp_jump(c, 0x606b6bcu); return;
}

void fn_0606b6bc(X86 *RECOMP_CTX c) {
    {   /* 0606b6bc CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b6c1u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606b6bcu; recomp_jump(c, 0x606b6c1u); return;
}

void fn_0606b6c1(X86 *RECOMP_CTX c) {
    {   /* 0606b6c1 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x606b6c1u; recomp_jump(c, 0x606b6c5u); return;
}

void fn_0606b6c5(X86 *RECOMP_CTX c) {
    {   /* 0606b6c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b6c5u; recomp_jump(c, 0x606b6c6u); return;
}

void fn_0606b6c6(X86 *RECOMP_CTX c) {
    {   /* 0606b6c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b6c6u; recomp_jump(c, 0x606b6c7u); return;
}

void fn_0606b6c7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606b6c7u; recomp_jump(c, 0x606b6d5u); return; }  /* 0606b6c7 JNE 0x606b6d5 */
    c->eip = 0x606b6c7u; recomp_jump(c, 0x606b6c9u); return;
}

void fn_0606b6c9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0606b6c9 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x606b6c9u; recomp_jump(c, 0x606b6ccu); return;
}

void fn_0606b6cc(X86 *RECOMP_CTX c) {
    {   /* 0606b6cc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b6ccu; recomp_jump(c, 0x606b6cdu); return;
}

void fn_0606b6cd(X86 *RECOMP_CTX c) {
    {   /* 0606b6cd CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b6d2u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606b6cdu; recomp_jump(c, 0x606b6d2u); return;
}

void fn_0606b6d2(X86 *RECOMP_CTX c) {
    {   /* 0606b6d2 ADD ESP,0x4 */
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
    c->eip = 0x606b6d2u; recomp_jump(c, 0x606b6d5u); return;
}

void fn_0606b6d5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b6d5 MOV ESP,EBP */
    c->eip = 0x606b6d5u; recomp_jump(c, 0x606b6d7u); return;
}

void fn_0606b6d7(X86 *RECOMP_CTX c) {
    {   /* 0606b6d7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b6d7u; recomp_jump(c, 0x606b6d8u); return;
}

void fn_0606b6d8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b6d8 RET 0xc */
}

void fn_0606b6e0(X86 *RECOMP_CTX c) {
    {   /* 0606b6e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b6e0u; recomp_jump(c, 0x606b6e1u); return;
}

void fn_0606b6e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b6e1 MOV EBP,ESP */
    c->eip = 0x606b6e1u; recomp_jump(c, 0x606b6e3u); return;
}

void fn_0606b6e3(X86 *RECOMP_CTX c) {
    {   /* 0606b6e3 SUB ESP,0x40 */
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
    c->eip = 0x606b6e3u; recomp_jump(c, 0x606b6e6u); return;
}

void fn_0606b6e6(X86 *RECOMP_CTX c) {
    {   /* 0606b6e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b6e6u; recomp_jump(c, 0x606b6e7u); return;
}

void fn_0606b6e7(X86 *RECOMP_CTX c) {
    {   /* 0606b6e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b6e7u; recomp_jump(c, 0x606b6e8u); return;
}

void fn_0606b6e8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606b6e8 MOV EDI,ECX */
    c->eip = 0x606b6e8u; recomp_jump(c, 0x606b6eau); return;
}

void fn_0606b6ea(X86 *RECOMP_CTX c) {
    {   /* 0606b6ea PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b6eau; recomp_jump(c, 0x606b6efu); return;
}

void fn_0606b6ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b6ef LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b6efu; recomp_jump(c, 0x606b6f2u); return;
}

void fn_0606b6f2(X86 *RECOMP_CTX c) {
    {   /* 0606b6f2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b6f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b6f2u; recomp_jump(c, 0x606b6f8u); return;
}

void fn_0606b6f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b6f8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b6f8u; recomp_jump(c, 0x606b6feu); return;
}

void fn_0606b6fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b6fe MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b6feu; recomp_jump(c, 0x606b700u); return;
}

void fn_0606b700(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606b700 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b700u; recomp_jump(c, 0x606b703u); return;
}

void fn_0606b703(X86 *RECOMP_CTX c) {
    {   /* 0606b703 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b703u; recomp_jump(c, 0x606b704u); return;
}

void fn_0606b704(X86 *RECOMP_CTX c) {
    {   /* 0606b704 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b707u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b704u; recomp_jump(c, 0x606b707u); return;
}

void fn_0606b707(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b707 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b707u; recomp_jump(c, 0x606b70au); return;
}

void fn_0606b70a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b70a MOV ESI,EAX */
    c->eip = 0x606b70au; recomp_jump(c, 0x606b70cu); return;
}

void fn_0606b70c(X86 *RECOMP_CTX c) {
    {   /* 0606b70c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b712u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b70cu; recomp_jump(c, 0x606b712u); return;
}

void fn_0606b712(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b712 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b712u; recomp_jump(c, 0x606b714u); return;
}

void fn_0606b714(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b714 MOV ECX,ESI */
    c->eip = 0x606b714u; recomp_jump(c, 0x606b716u); return;
}

void fn_0606b716(X86 *RECOMP_CTX c) {
    {   /* 0606b716 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b719u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b716u; recomp_jump(c, 0x606b719u); return;
}

void fn_0606b719(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606b719 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606b719u; recomp_jump(c, 0x606b71cu); return;
}

void fn_0606b71c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606b71c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606b71cu; recomp_jump(c, 0x606b71fu); return;
}

void fn_0606b71f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b71f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b71fu; recomp_jump(c, 0x606b722u); return;
}

void fn_0606b722(X86 *RECOMP_CTX c) {
    {   /* 0606b722 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b722u; recomp_jump(c, 0x606b723u); return;
}

void fn_0606b723(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606b723 MOV ECX,EDI */
    c->eip = 0x606b723u; recomp_jump(c, 0x606b725u); return;
}

void fn_0606b725(X86 *RECOMP_CTX c) {
    {   /* 0606b725 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606b725u; recomp_jump(c, 0x606b728u); return;
}

void fn_0606b728(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0606b728 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x606b728u; recomp_jump(c, 0x606b72fu); return;
}

void fn_0606b72f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606b72f MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606b72fu; recomp_jump(c, 0x606b733u); return;
}

void fn_0606b733(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606b733 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606b733u; recomp_jump(c, 0x606b737u); return;
}

void fn_0606b737(X86 *RECOMP_CTX c) {
    {   /* 0606b737 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b73cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606b737u; recomp_jump(c, 0x606b73cu); return;
}

void fn_0606b73c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b73c LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b73cu; recomp_jump(c, 0x606b73fu); return;
}

void fn_0606b73f(X86 *RECOMP_CTX c) {
    {   /* 0606b73f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b744u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606b73fu; recomp_jump(c, 0x606b744u); return;
}

void fn_0606b744(X86 *RECOMP_CTX c) {
    {   /* 0606b744 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606b744u; recomp_jump(c, 0x606b748u); return;
}

void fn_0606b748(X86 *RECOMP_CTX c) {
    {   /* 0606b748 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b748u; recomp_jump(c, 0x606b749u); return;
}

void fn_0606b749(X86 *RECOMP_CTX c) {
    {   /* 0606b749 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b749u; recomp_jump(c, 0x606b74au); return;
}

void fn_0606b74a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606b74au; recomp_jump(c, 0x606b758u); return; }  /* 0606b74a JNE 0x606b758 */
    c->eip = 0x606b74au; recomp_jump(c, 0x606b74cu); return;
}

void fn_0606b74c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0606b74c MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606b74cu; recomp_jump(c, 0x606b74fu); return;
}

void fn_0606b74f(X86 *RECOMP_CTX c) {
    {   /* 0606b74f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b74fu; recomp_jump(c, 0x606b750u); return;
}

void fn_0606b750(X86 *RECOMP_CTX c) {
    {   /* 0606b750 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b755u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606b750u; recomp_jump(c, 0x606b755u); return;
}

void fn_0606b755(X86 *RECOMP_CTX c) {
    {   /* 0606b755 ADD ESP,0x4 */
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
    c->eip = 0x606b755u; recomp_jump(c, 0x606b758u); return;
}

void fn_0606b758(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b758 MOV ESP,EBP */
    c->eip = 0x606b758u; recomp_jump(c, 0x606b75au); return;
}

void fn_0606b75a(X86 *RECOMP_CTX c) {
    {   /* 0606b75a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b75au; recomp_jump(c, 0x606b75bu); return;
}

void fn_0606b75b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b75b RET 0xc */
}

void fn_0606b760(X86 *RECOMP_CTX c) {
    {   /* 0606b760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b760u; recomp_jump(c, 0x606b761u); return;
}

void fn_0606b761(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b761 MOV EBP,ESP */
    c->eip = 0x606b761u; recomp_jump(c, 0x606b763u); return;
}

void fn_0606b763(X86 *RECOMP_CTX c) {
    {   /* 0606b763 SUB ESP,0x40 */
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
    c->eip = 0x606b763u; recomp_jump(c, 0x606b766u); return;
}

void fn_0606b766(X86 *RECOMP_CTX c) {
    {   /* 0606b766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b766u; recomp_jump(c, 0x606b767u); return;
}

void fn_0606b767(X86 *RECOMP_CTX c) {
    {   /* 0606b767 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b767u; recomp_jump(c, 0x606b768u); return;
}

void fn_0606b768(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606b768 MOV EDI,ECX */
    c->eip = 0x606b768u; recomp_jump(c, 0x606b76au); return;
}

void fn_0606b76a(X86 *RECOMP_CTX c) {
    {   /* 0606b76a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b76au; recomp_jump(c, 0x606b76fu); return;
}

void fn_0606b76f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b76f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b76fu; recomp_jump(c, 0x606b772u); return;
}

void fn_0606b772(X86 *RECOMP_CTX c) {
    {   /* 0606b772 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b778u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b772u; recomp_jump(c, 0x606b778u); return;
}

void fn_0606b778(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b778 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b778u; recomp_jump(c, 0x606b77eu); return;
}

void fn_0606b77e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b77e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b77eu; recomp_jump(c, 0x606b780u); return;
}

void fn_0606b780(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606b780 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b780u; recomp_jump(c, 0x606b783u); return;
}

void fn_0606b783(X86 *RECOMP_CTX c) {
    {   /* 0606b783 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b783u; recomp_jump(c, 0x606b784u); return;
}

void fn_0606b784(X86 *RECOMP_CTX c) {
    {   /* 0606b784 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b787u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b784u; recomp_jump(c, 0x606b787u); return;
}

void fn_0606b787(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b787 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b787u; recomp_jump(c, 0x606b78au); return;
}

void fn_0606b78a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b78a MOV ESI,EAX */
    c->eip = 0x606b78au; recomp_jump(c, 0x606b78cu); return;
}

void fn_0606b78c(X86 *RECOMP_CTX c) {
    {   /* 0606b78c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b792u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b78cu; recomp_jump(c, 0x606b792u); return;
}

void fn_0606b792(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b792 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b792u; recomp_jump(c, 0x606b794u); return;
}

void fn_0606b794(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b794 MOV ECX,ESI */
    c->eip = 0x606b794u; recomp_jump(c, 0x606b796u); return;
}

void fn_0606b796(X86 *RECOMP_CTX c) {
    {   /* 0606b796 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b799u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b796u; recomp_jump(c, 0x606b799u); return;
}

void fn_0606b799(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606b799 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606b799u; recomp_jump(c, 0x606b79cu); return;
}

void fn_0606b79c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606b79c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606b79cu; recomp_jump(c, 0x606b79fu); return;
}

void fn_0606b79f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b79f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b79fu; recomp_jump(c, 0x606b7a2u); return;
}

void fn_0606b7a2(X86 *RECOMP_CTX c) {
    {   /* 0606b7a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b7a2u; recomp_jump(c, 0x606b7a3u); return;
}

void fn_0606b7a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606b7a3 MOV ECX,EDI */
    c->eip = 0x606b7a3u; recomp_jump(c, 0x606b7a5u); return;
}

void fn_0606b7a5(X86 *RECOMP_CTX c) {
    {   /* 0606b7a5 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606b7a5u; recomp_jump(c, 0x606b7a8u); return;
}

void fn_0606b7a8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0606b7a8 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x606b7a8u; recomp_jump(c, 0x606b7afu); return;
}

void fn_0606b7af(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606b7af MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606b7afu; recomp_jump(c, 0x606b7b3u); return;
}

void fn_0606b7b3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606b7b3 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606b7b3u; recomp_jump(c, 0x606b7b7u); return;
}

void fn_0606b7b7(X86 *RECOMP_CTX c) {
    {   /* 0606b7b7 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b7bcu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606b7b7u; recomp_jump(c, 0x606b7bcu); return;
}

void fn_0606b7bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b7bc LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b7bcu; recomp_jump(c, 0x606b7bfu); return;
}

void fn_0606b7bf(X86 *RECOMP_CTX c) {
    {   /* 0606b7bf CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b7c4u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606b7bfu; recomp_jump(c, 0x606b7c4u); return;
}

void fn_0606b7c4(X86 *RECOMP_CTX c) {
    {   /* 0606b7c4 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606b7c4u; recomp_jump(c, 0x606b7c8u); return;
}

void fn_0606b7c8(X86 *RECOMP_CTX c) {
    {   /* 0606b7c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b7c8u; recomp_jump(c, 0x606b7c9u); return;
}

void fn_0606b7c9(X86 *RECOMP_CTX c) {
    {   /* 0606b7c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b7c9u; recomp_jump(c, 0x606b7cau); return;
}

void fn_0606b7ca(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606b7cau; recomp_jump(c, 0x606b7d8u); return; }  /* 0606b7ca JNE 0x606b7d8 */
    c->eip = 0x606b7cau; recomp_jump(c, 0x606b7ccu); return;
}

void fn_0606b7cc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0606b7cc MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606b7ccu; recomp_jump(c, 0x606b7cfu); return;
}

void fn_0606b7cf(X86 *RECOMP_CTX c) {
    {   /* 0606b7cf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b7cfu; recomp_jump(c, 0x606b7d0u); return;
}

void fn_0606b7d0(X86 *RECOMP_CTX c) {
    {   /* 0606b7d0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b7d5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606b7d0u; recomp_jump(c, 0x606b7d5u); return;
}

void fn_0606b7d5(X86 *RECOMP_CTX c) {
    {   /* 0606b7d5 ADD ESP,0x4 */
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
    c->eip = 0x606b7d5u; recomp_jump(c, 0x606b7d8u); return;
}

void fn_0606b7d8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b7d8 MOV ESP,EBP */
    c->eip = 0x606b7d8u; recomp_jump(c, 0x606b7dau); return;
}

void fn_0606b7da(X86 *RECOMP_CTX c) {
    {   /* 0606b7da POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b7dau; recomp_jump(c, 0x606b7dbu); return;
}

void fn_0606b7db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b7db RET 0xc */
}

void fn_0606b7e0(X86 *RECOMP_CTX c) {
    {   /* 0606b7e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b7e0u; recomp_jump(c, 0x606b7e1u); return;
}

void fn_0606b7e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b7e1 MOV EBP,ESP */
    c->eip = 0x606b7e1u; recomp_jump(c, 0x606b7e3u); return;
}

void fn_0606b7e3(X86 *RECOMP_CTX c) {
    {   /* 0606b7e3 SUB ESP,0x40 */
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
    c->eip = 0x606b7e3u; recomp_jump(c, 0x606b7e6u); return;
}

void fn_0606b7e6(X86 *RECOMP_CTX c) {
    {   /* 0606b7e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b7e6u; recomp_jump(c, 0x606b7e7u); return;
}

void fn_0606b7e7(X86 *RECOMP_CTX c) {
    {   /* 0606b7e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b7e7u; recomp_jump(c, 0x606b7e8u); return;
}

void fn_0606b7e8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606b7e8 MOV EDI,ECX */
    c->eip = 0x606b7e8u; recomp_jump(c, 0x606b7eau); return;
}

void fn_0606b7ea(X86 *RECOMP_CTX c) {
    {   /* 0606b7ea PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b7eau; recomp_jump(c, 0x606b7efu); return;
}

void fn_0606b7ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b7ef LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b7efu; recomp_jump(c, 0x606b7f2u); return;
}

void fn_0606b7f2(X86 *RECOMP_CTX c) {
    {   /* 0606b7f2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b7f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b7f2u; recomp_jump(c, 0x606b7f8u); return;
}

void fn_0606b7f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b7f8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b7f8u; recomp_jump(c, 0x606b7feu); return;
}

void fn_0606b7fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b7fe MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b7feu; recomp_jump(c, 0x606b800u); return;
}

void fn_0606b800(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606b800 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b800u; recomp_jump(c, 0x606b803u); return;
}

void fn_0606b803(X86 *RECOMP_CTX c) {
    {   /* 0606b803 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b803u; recomp_jump(c, 0x606b804u); return;
}

void fn_0606b804(X86 *RECOMP_CTX c) {
    {   /* 0606b804 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b807u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b804u; recomp_jump(c, 0x606b807u); return;
}

void fn_0606b807(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b807 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b807u; recomp_jump(c, 0x606b80au); return;
}

void fn_0606b80a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b80a MOV ESI,EAX */
    c->eip = 0x606b80au; recomp_jump(c, 0x606b80cu); return;
}

void fn_0606b80c(X86 *RECOMP_CTX c) {
    {   /* 0606b80c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b812u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b80cu; recomp_jump(c, 0x606b812u); return;
}

void fn_0606b812(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b812 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b812u; recomp_jump(c, 0x606b814u); return;
}

void fn_0606b814(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b814 MOV ECX,ESI */
    c->eip = 0x606b814u; recomp_jump(c, 0x606b816u); return;
}

void fn_0606b816(X86 *RECOMP_CTX c) {
    {   /* 0606b816 CALL dword ptr [EAX + 0x50] */
        uint32_t t_ = rd32((c->r[0] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b819u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b816u; recomp_jump(c, 0x606b819u); return;
}

void fn_0606b819(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606b819 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606b819u; recomp_jump(c, 0x606b81cu); return;
}

void fn_0606b81c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606b81c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606b81cu; recomp_jump(c, 0x606b81fu); return;
}

void fn_0606b81f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b81f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b81fu; recomp_jump(c, 0x606b822u); return;
}

void fn_0606b822(X86 *RECOMP_CTX c) {
    {   /* 0606b822 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b822u; recomp_jump(c, 0x606b823u); return;
}

void fn_0606b823(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606b823 MOV ECX,EDI */
    c->eip = 0x606b823u; recomp_jump(c, 0x606b825u); return;
}

void fn_0606b825(X86 *RECOMP_CTX c) {
    {   /* 0606b825 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606b825u; recomp_jump(c, 0x606b828u); return;
}

void fn_0606b828(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0606b828 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x606b828u; recomp_jump(c, 0x606b82fu); return;
}

void fn_0606b82f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606b82f MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606b82fu; recomp_jump(c, 0x606b833u); return;
}

void fn_0606b833(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606b833 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606b833u; recomp_jump(c, 0x606b837u); return;
}

void fn_0606b837(X86 *RECOMP_CTX c) {
    {   /* 0606b837 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b83cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606b837u; recomp_jump(c, 0x606b83cu); return;
}

void fn_0606b83c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b83c LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b83cu; recomp_jump(c, 0x606b83fu); return;
}

void fn_0606b83f(X86 *RECOMP_CTX c) {
    {   /* 0606b83f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b844u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606b83fu; recomp_jump(c, 0x606b844u); return;
}

void fn_0606b844(X86 *RECOMP_CTX c) {
    {   /* 0606b844 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606b844u; recomp_jump(c, 0x606b848u); return;
}

void fn_0606b848(X86 *RECOMP_CTX c) {
    {   /* 0606b848 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b848u; recomp_jump(c, 0x606b849u); return;
}

void fn_0606b849(X86 *RECOMP_CTX c) {
    {   /* 0606b849 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b849u; recomp_jump(c, 0x606b84au); return;
}

void fn_0606b84a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606b84au; recomp_jump(c, 0x606b858u); return; }  /* 0606b84a JNE 0x606b858 */
    c->eip = 0x606b84au; recomp_jump(c, 0x606b84cu); return;
}

void fn_0606b84c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0606b84c MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606b84cu; recomp_jump(c, 0x606b84fu); return;
}

void fn_0606b84f(X86 *RECOMP_CTX c) {
    {   /* 0606b84f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b84fu; recomp_jump(c, 0x606b850u); return;
}

void fn_0606b850(X86 *RECOMP_CTX c) {
    {   /* 0606b850 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b855u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606b850u; recomp_jump(c, 0x606b855u); return;
}

void fn_0606b855(X86 *RECOMP_CTX c) {
    {   /* 0606b855 ADD ESP,0x4 */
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
    c->eip = 0x606b855u; recomp_jump(c, 0x606b858u); return;
}

void fn_0606b858(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b858 MOV ESP,EBP */
    c->eip = 0x606b858u; recomp_jump(c, 0x606b85au); return;
}

void fn_0606b85a(X86 *RECOMP_CTX c) {
    {   /* 0606b85a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b85au; recomp_jump(c, 0x606b85bu); return;
}

void fn_0606b85b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b85b RET 0xc */
}

void fn_0606b860(X86 *RECOMP_CTX c) {
    {   /* 0606b860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b860u; recomp_jump(c, 0x606b861u); return;
}

void fn_0606b861(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b861 MOV EBP,ESP */
    c->eip = 0x606b861u; recomp_jump(c, 0x606b863u); return;
}

void fn_0606b863(X86 *RECOMP_CTX c) {
    {   /* 0606b863 SUB ESP,0x40 */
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
    c->eip = 0x606b863u; recomp_jump(c, 0x606b866u); return;
}

void fn_0606b866(X86 *RECOMP_CTX c) {
    {   /* 0606b866 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b866u; recomp_jump(c, 0x606b867u); return;
}

void fn_0606b867(X86 *RECOMP_CTX c) {
    {   /* 0606b867 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b867u; recomp_jump(c, 0x606b868u); return;
}

void fn_0606b868(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606b868 MOV EDI,ECX */
    c->eip = 0x606b868u; recomp_jump(c, 0x606b86au); return;
}

void fn_0606b86a(X86 *RECOMP_CTX c) {
    {   /* 0606b86a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b86au; recomp_jump(c, 0x606b86fu); return;
}

void fn_0606b86f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b86f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b86fu; recomp_jump(c, 0x606b872u); return;
}

void fn_0606b872(X86 *RECOMP_CTX c) {
    {   /* 0606b872 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b878u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b872u; recomp_jump(c, 0x606b878u); return;
}

void fn_0606b878(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b878 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b878u; recomp_jump(c, 0x606b87eu); return;
}

void fn_0606b87e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b87e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b87eu; recomp_jump(c, 0x606b880u); return;
}

void fn_0606b880(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606b880 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b880u; recomp_jump(c, 0x606b883u); return;
}

void fn_0606b883(X86 *RECOMP_CTX c) {
    {   /* 0606b883 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b883u; recomp_jump(c, 0x606b884u); return;
}

void fn_0606b884(X86 *RECOMP_CTX c) {
    {   /* 0606b884 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b887u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b884u; recomp_jump(c, 0x606b887u); return;
}

void fn_0606b887(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b887 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b887u; recomp_jump(c, 0x606b88au); return;
}

void fn_0606b88a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b88a MOV ESI,EAX */
    c->eip = 0x606b88au; recomp_jump(c, 0x606b88cu); return;
}

void fn_0606b88c(X86 *RECOMP_CTX c) {
    {   /* 0606b88c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b892u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b88cu; recomp_jump(c, 0x606b892u); return;
}

void fn_0606b892(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b892 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b892u; recomp_jump(c, 0x606b894u); return;
}

void fn_0606b894(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b894 MOV ECX,ESI */
    c->eip = 0x606b894u; recomp_jump(c, 0x606b896u); return;
}

void fn_0606b896(X86 *RECOMP_CTX c) {
    {   /* 0606b896 CALL dword ptr [EAX + 0x58] */
        uint32_t t_ = rd32((c->r[0] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b899u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b896u; recomp_jump(c, 0x606b899u); return;
}

void fn_0606b899(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606b899 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606b899u; recomp_jump(c, 0x606b89cu); return;
}

void fn_0606b89c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606b89c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606b89cu; recomp_jump(c, 0x606b89fu); return;
}

void fn_0606b89f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b89f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b89fu; recomp_jump(c, 0x606b8a2u); return;
}

void fn_0606b8a2(X86 *RECOMP_CTX c) {
    {   /* 0606b8a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b8a2u; recomp_jump(c, 0x606b8a3u); return;
}

void fn_0606b8a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606b8a3 MOV ECX,EDI */
    c->eip = 0x606b8a3u; recomp_jump(c, 0x606b8a5u); return;
}

void fn_0606b8a5(X86 *RECOMP_CTX c) {
    {   /* 0606b8a5 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606b8a5u; recomp_jump(c, 0x606b8a8u); return;
}

void fn_0606b8a8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0606b8a8 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x606b8a8u; recomp_jump(c, 0x606b8afu); return;
}

void fn_0606b8af(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606b8af MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606b8afu; recomp_jump(c, 0x606b8b3u); return;
}

void fn_0606b8b3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606b8b3 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606b8b3u; recomp_jump(c, 0x606b8b7u); return;
}

void fn_0606b8b7(X86 *RECOMP_CTX c) {
    {   /* 0606b8b7 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b8bcu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606b8b7u; recomp_jump(c, 0x606b8bcu); return;
}

void fn_0606b8bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b8bc LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b8bcu; recomp_jump(c, 0x606b8bfu); return;
}

void fn_0606b8bf(X86 *RECOMP_CTX c) {
    {   /* 0606b8bf CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b8c4u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606b8bfu; recomp_jump(c, 0x606b8c4u); return;
}

void fn_0606b8c4(X86 *RECOMP_CTX c) {
    {   /* 0606b8c4 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606b8c4u; recomp_jump(c, 0x606b8c8u); return;
}

void fn_0606b8c8(X86 *RECOMP_CTX c) {
    {   /* 0606b8c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b8c8u; recomp_jump(c, 0x606b8c9u); return;
}

void fn_0606b8c9(X86 *RECOMP_CTX c) {
    {   /* 0606b8c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b8c9u; recomp_jump(c, 0x606b8cau); return;
}

void fn_0606b8ca(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606b8cau; recomp_jump(c, 0x606b8d8u); return; }  /* 0606b8ca JNE 0x606b8d8 */
    c->eip = 0x606b8cau; recomp_jump(c, 0x606b8ccu); return;
}

void fn_0606b8cc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0606b8cc MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606b8ccu; recomp_jump(c, 0x606b8cfu); return;
}

void fn_0606b8cf(X86 *RECOMP_CTX c) {
    {   /* 0606b8cf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b8cfu; recomp_jump(c, 0x606b8d0u); return;
}

void fn_0606b8d0(X86 *RECOMP_CTX c) {
    {   /* 0606b8d0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b8d5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606b8d0u; recomp_jump(c, 0x606b8d5u); return;
}

void fn_0606b8d5(X86 *RECOMP_CTX c) {
    {   /* 0606b8d5 ADD ESP,0x4 */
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
    c->eip = 0x606b8d5u; recomp_jump(c, 0x606b8d8u); return;
}

void fn_0606b8d8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b8d8 MOV ESP,EBP */
    c->eip = 0x606b8d8u; recomp_jump(c, 0x606b8dau); return;
}

void fn_0606b8da(X86 *RECOMP_CTX c) {
    {   /* 0606b8da POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b8dau; recomp_jump(c, 0x606b8dbu); return;
}

void fn_0606b8db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b8db RET 0xc */
}

void fn_0606b8e0(X86 *RECOMP_CTX c) {
    {   /* 0606b8e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b8e0u; recomp_jump(c, 0x606b8e1u); return;
}

void fn_0606b8e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b8e1 MOV EBP,ESP */
    c->eip = 0x606b8e1u; recomp_jump(c, 0x606b8e3u); return;
}

void fn_0606b8e3(X86 *RECOMP_CTX c) {
    {   /* 0606b8e3 SUB ESP,0x40 */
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
    c->eip = 0x606b8e3u; recomp_jump(c, 0x606b8e6u); return;
}

void fn_0606b8e6(X86 *RECOMP_CTX c) {
    {   /* 0606b8e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b8e6u; recomp_jump(c, 0x606b8e7u); return;
}

void fn_0606b8e7(X86 *RECOMP_CTX c) {
    {   /* 0606b8e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b8e7u; recomp_jump(c, 0x606b8e8u); return;
}

void fn_0606b8e8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606b8e8 MOV EDI,ECX */
    c->eip = 0x606b8e8u; recomp_jump(c, 0x606b8eau); return;
}

void fn_0606b8ea(X86 *RECOMP_CTX c) {
    {   /* 0606b8ea PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b8eau; recomp_jump(c, 0x606b8efu); return;
}

void fn_0606b8ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b8ef LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b8efu; recomp_jump(c, 0x606b8f2u); return;
}

void fn_0606b8f2(X86 *RECOMP_CTX c) {
    {   /* 0606b8f2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b8f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b8f2u; recomp_jump(c, 0x606b8f8u); return;
}

void fn_0606b8f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b8f8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b8f8u; recomp_jump(c, 0x606b8feu); return;
}

void fn_0606b8fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b8fe MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b8feu; recomp_jump(c, 0x606b900u); return;
}

void fn_0606b900(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606b900 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b900u; recomp_jump(c, 0x606b903u); return;
}

void fn_0606b903(X86 *RECOMP_CTX c) {
    {   /* 0606b903 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b903u; recomp_jump(c, 0x606b904u); return;
}

void fn_0606b904(X86 *RECOMP_CTX c) {
    {   /* 0606b904 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b907u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b904u; recomp_jump(c, 0x606b907u); return;
}

void fn_0606b907(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b907 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b907u; recomp_jump(c, 0x606b90au); return;
}

void fn_0606b90a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b90a MOV ESI,EAX */
    c->eip = 0x606b90au; recomp_jump(c, 0x606b90cu); return;
}

void fn_0606b90c(X86 *RECOMP_CTX c) {
    {   /* 0606b90c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b912u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b90cu; recomp_jump(c, 0x606b912u); return;
}

void fn_0606b912(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b912 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b912u; recomp_jump(c, 0x606b914u); return;
}

void fn_0606b914(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b914 MOV ECX,ESI */
    c->eip = 0x606b914u; recomp_jump(c, 0x606b916u); return;
}

void fn_0606b916(X86 *RECOMP_CTX c) {
    {   /* 0606b916 CALL dword ptr [EAX + 0x60] */
        uint32_t t_ = rd32((c->r[0] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b919u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b916u; recomp_jump(c, 0x606b919u); return;
}

void fn_0606b919(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606b919 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606b919u; recomp_jump(c, 0x606b91cu); return;
}

void fn_0606b91c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606b91c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606b91cu; recomp_jump(c, 0x606b91fu); return;
}

void fn_0606b91f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b91f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b91fu; recomp_jump(c, 0x606b922u); return;
}

void fn_0606b922(X86 *RECOMP_CTX c) {
    {   /* 0606b922 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b922u; recomp_jump(c, 0x606b923u); return;
}

void fn_0606b923(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606b923 MOV ECX,EDI */
    c->eip = 0x606b923u; recomp_jump(c, 0x606b925u); return;
}

void fn_0606b925(X86 *RECOMP_CTX c) {
    {   /* 0606b925 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606b925u; recomp_jump(c, 0x606b928u); return;
}

void fn_0606b928(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0606b928 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x606b928u; recomp_jump(c, 0x606b92fu); return;
}

void fn_0606b92f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606b92f MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606b92fu; recomp_jump(c, 0x606b933u); return;
}

void fn_0606b933(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606b933 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606b933u; recomp_jump(c, 0x606b937u); return;
}

void fn_0606b937(X86 *RECOMP_CTX c) {
    {   /* 0606b937 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b93cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606b937u; recomp_jump(c, 0x606b93cu); return;
}

void fn_0606b93c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b93c LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b93cu; recomp_jump(c, 0x606b93fu); return;
}

void fn_0606b93f(X86 *RECOMP_CTX c) {
    {   /* 0606b93f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b944u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606b93fu; recomp_jump(c, 0x606b944u); return;
}

void fn_0606b944(X86 *RECOMP_CTX c) {
    {   /* 0606b944 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606b944u; recomp_jump(c, 0x606b948u); return;
}

void fn_0606b948(X86 *RECOMP_CTX c) {
    {   /* 0606b948 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b948u; recomp_jump(c, 0x606b949u); return;
}

void fn_0606b949(X86 *RECOMP_CTX c) {
    {   /* 0606b949 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b949u; recomp_jump(c, 0x606b94au); return;
}

void fn_0606b94a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606b94au; recomp_jump(c, 0x606b958u); return; }  /* 0606b94a JNE 0x606b958 */
    c->eip = 0x606b94au; recomp_jump(c, 0x606b94cu); return;
}

void fn_0606b94c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0606b94c MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606b94cu; recomp_jump(c, 0x606b94fu); return;
}

void fn_0606b94f(X86 *RECOMP_CTX c) {
    {   /* 0606b94f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b94fu; recomp_jump(c, 0x606b950u); return;
}

void fn_0606b950(X86 *RECOMP_CTX c) {
    {   /* 0606b950 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b955u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606b950u; recomp_jump(c, 0x606b955u); return;
}

void fn_0606b955(X86 *RECOMP_CTX c) {
    {   /* 0606b955 ADD ESP,0x4 */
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
    c->eip = 0x606b955u; recomp_jump(c, 0x606b958u); return;
}

void fn_0606b958(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b958 MOV ESP,EBP */
    c->eip = 0x606b958u; recomp_jump(c, 0x606b95au); return;
}

void fn_0606b95a(X86 *RECOMP_CTX c) {
    {   /* 0606b95a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b95au; recomp_jump(c, 0x606b95bu); return;
}

void fn_0606b95b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b95b RET 0xc */
}

void fn_0606b960(X86 *RECOMP_CTX c) {
    {   /* 0606b960 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b960u; recomp_jump(c, 0x606b961u); return;
}

void fn_0606b961(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b961 MOV EBP,ESP */
    c->eip = 0x606b961u; recomp_jump(c, 0x606b963u); return;
}

void fn_0606b963(X86 *RECOMP_CTX c) {
    {   /* 0606b963 SUB ESP,0x40 */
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
    c->eip = 0x606b963u; recomp_jump(c, 0x606b966u); return;
}

void fn_0606b966(X86 *RECOMP_CTX c) {
    {   /* 0606b966 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b966u; recomp_jump(c, 0x606b967u); return;
}

void fn_0606b967(X86 *RECOMP_CTX c) {
    {   /* 0606b967 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b967u; recomp_jump(c, 0x606b968u); return;
}

void fn_0606b968(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606b968 MOV EDI,ECX */
    c->eip = 0x606b968u; recomp_jump(c, 0x606b96au); return;
}

void fn_0606b96a(X86 *RECOMP_CTX c) {
    {   /* 0606b96a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b96au; recomp_jump(c, 0x606b96fu); return;
}

void fn_0606b96f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b96f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b96fu; recomp_jump(c, 0x606b972u); return;
}

void fn_0606b972(X86 *RECOMP_CTX c) {
    {   /* 0606b972 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b978u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b972u; recomp_jump(c, 0x606b978u); return;
}

void fn_0606b978(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b978 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b978u; recomp_jump(c, 0x606b97eu); return;
}

void fn_0606b97e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b97e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b97eu; recomp_jump(c, 0x606b980u); return;
}

void fn_0606b980(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606b980 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b980u; recomp_jump(c, 0x606b983u); return;
}

void fn_0606b983(X86 *RECOMP_CTX c) {
    {   /* 0606b983 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b983u; recomp_jump(c, 0x606b984u); return;
}

void fn_0606b984(X86 *RECOMP_CTX c) {
    {   /* 0606b984 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b987u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b984u; recomp_jump(c, 0x606b987u); return;
}

void fn_0606b987(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b987 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b987u; recomp_jump(c, 0x606b98au); return;
}

void fn_0606b98a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606b98a MOV ESI,EAX */
    c->eip = 0x606b98au; recomp_jump(c, 0x606b98cu); return;
}

void fn_0606b98c(X86 *RECOMP_CTX c) {
    {   /* 0606b98c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b992u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b98cu; recomp_jump(c, 0x606b992u); return;
}

void fn_0606b992(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606b992 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606b992u; recomp_jump(c, 0x606b994u); return;
}

void fn_0606b994(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606b994 MOV ECX,ESI */
    c->eip = 0x606b994u; recomp_jump(c, 0x606b996u); return;
}

void fn_0606b996(X86 *RECOMP_CTX c) {
    {   /* 0606b996 CALL dword ptr [EAX + 0x68] */
        uint32_t t_ = rd32((c->r[0] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], 0x606b999u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b996u; recomp_jump(c, 0x606b999u); return;
}

void fn_0606b999(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606b999 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606b999u; recomp_jump(c, 0x606b99cu); return;
}

void fn_0606b99c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606b99c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606b99cu; recomp_jump(c, 0x606b99fu); return;
}

void fn_0606b99f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b99f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b99fu; recomp_jump(c, 0x606b9a2u); return;
}

void fn_0606b9a2(X86 *RECOMP_CTX c) {
    {   /* 0606b9a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b9a2u; recomp_jump(c, 0x606b9a3u); return;
}

void fn_0606b9a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606b9a3 MOV ECX,EDI */
    c->eip = 0x606b9a3u; recomp_jump(c, 0x606b9a5u); return;
}

void fn_0606b9a5(X86 *RECOMP_CTX c) {
    {   /* 0606b9a5 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606b9a5u; recomp_jump(c, 0x606b9a8u); return;
}

void fn_0606b9a8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0606b9a8 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x606b9a8u; recomp_jump(c, 0x606b9afu); return;
}

void fn_0606b9af(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606b9af MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606b9afu; recomp_jump(c, 0x606b9b3u); return;
}

void fn_0606b9b3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606b9b3 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606b9b3u; recomp_jump(c, 0x606b9b7u); return;
}

void fn_0606b9b7(X86 *RECOMP_CTX c) {
    {   /* 0606b9b7 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b9bcu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606b9b7u; recomp_jump(c, 0x606b9bcu); return;
}

void fn_0606b9bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606b9bc LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606b9bcu; recomp_jump(c, 0x606b9bfu); return;
}

void fn_0606b9bf(X86 *RECOMP_CTX c) {
    {   /* 0606b9bf CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b9c4u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606b9bfu; recomp_jump(c, 0x606b9c4u); return;
}

void fn_0606b9c4(X86 *RECOMP_CTX c) {
    {   /* 0606b9c4 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606b9c4u; recomp_jump(c, 0x606b9c8u); return;
}

void fn_0606b9c8(X86 *RECOMP_CTX c) {
    {   /* 0606b9c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606b9c8u; recomp_jump(c, 0x606b9c9u); return;
}

void fn_0606b9c9(X86 *RECOMP_CTX c) {
    {   /* 0606b9c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606b9c9u; recomp_jump(c, 0x606b9cau); return;
}

void fn_0606b9ca(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606b9cau; recomp_jump(c, 0x606b9d8u); return; }  /* 0606b9ca JNE 0x606b9d8 */
    c->eip = 0x606b9cau; recomp_jump(c, 0x606b9ccu); return;
}

void fn_0606b9cc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0606b9cc MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606b9ccu; recomp_jump(c, 0x606b9cfu); return;
}

void fn_0606b9cf(X86 *RECOMP_CTX c) {
    {   /* 0606b9cf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b9cfu; recomp_jump(c, 0x606b9d0u); return;
}

void fn_0606b9d0(X86 *RECOMP_CTX c) {
    {   /* 0606b9d0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606b9d5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606b9d0u; recomp_jump(c, 0x606b9d5u); return;
}

void fn_0606b9d5(X86 *RECOMP_CTX c) {
    {   /* 0606b9d5 ADD ESP,0x4 */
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
    c->eip = 0x606b9d5u; recomp_jump(c, 0x606b9d8u); return;
}

void fn_0606b9d8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606b9d8 MOV ESP,EBP */
    c->eip = 0x606b9d8u; recomp_jump(c, 0x606b9dau); return;
}

void fn_0606b9da(X86 *RECOMP_CTX c) {
    {   /* 0606b9da POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606b9dau; recomp_jump(c, 0x606b9dbu); return;
}

void fn_0606b9db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606b9db RET 0xc */
}

void fn_0606b9e0(X86 *RECOMP_CTX c) {
    {   /* 0606b9e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b9e0u; recomp_jump(c, 0x606b9e1u); return;
}

void fn_0606b9e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606b9e1 MOV EBP,ESP */
    c->eip = 0x606b9e1u; recomp_jump(c, 0x606b9e3u); return;
}

void fn_0606b9e3(X86 *RECOMP_CTX c) {
    {   /* 0606b9e3 SUB ESP,0x40 */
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
    c->eip = 0x606b9e3u; recomp_jump(c, 0x606b9e6u); return;
}

void fn_0606b9e6(X86 *RECOMP_CTX c) {
    {   /* 0606b9e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b9e6u; recomp_jump(c, 0x606b9e7u); return;
}

void fn_0606b9e7(X86 *RECOMP_CTX c) {
    {   /* 0606b9e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b9e7u; recomp_jump(c, 0x606b9e8u); return;
}

void fn_0606b9e8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606b9e8 MOV EDI,ECX */
    c->eip = 0x606b9e8u; recomp_jump(c, 0x606b9eau); return;
}

void fn_0606b9ea(X86 *RECOMP_CTX c) {
    {   /* 0606b9ea PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606b9eau; recomp_jump(c, 0x606b9efu); return;
}

void fn_0606b9ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606b9ef LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606b9efu; recomp_jump(c, 0x606b9f2u); return;
}

void fn_0606b9f2(X86 *RECOMP_CTX c) {
    {   /* 0606b9f2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606b9f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606b9f2u; recomp_jump(c, 0x606b9f8u); return;
}

void fn_0606b9f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606b9f8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606b9f8u; recomp_jump(c, 0x606b9feu); return;
}

void fn_0606b9fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606b9fe MOV EAX,dword ptr [ECX] */
    c->eip = 0x606b9feu; recomp_jump(c, 0x606ba00u); return;
}

void fn_0606ba00(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606ba00 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606ba00u; recomp_jump(c, 0x606ba03u); return;
}

void fn_0606ba03(X86 *RECOMP_CTX c) {
    {   /* 0606ba03 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ba03u; recomp_jump(c, 0x606ba04u); return;
}

void fn_0606ba04(X86 *RECOMP_CTX c) {
    {   /* 0606ba04 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ba07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ba04u; recomp_jump(c, 0x606ba07u); return;
}

void fn_0606ba07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606ba07 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606ba07u; recomp_jump(c, 0x606ba0au); return;
}

void fn_0606ba0a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606ba0a MOV ESI,EAX */
    c->eip = 0x606ba0au; recomp_jump(c, 0x606ba0cu); return;
}

void fn_0606ba0c(X86 *RECOMP_CTX c) {
    {   /* 0606ba0c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ba12u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ba0cu; recomp_jump(c, 0x606ba12u); return;
}

void fn_0606ba12(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606ba12 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606ba12u; recomp_jump(c, 0x606ba14u); return;
}

void fn_0606ba14(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606ba14 MOV ECX,ESI */
    c->eip = 0x606ba14u; recomp_jump(c, 0x606ba16u); return;
}

void fn_0606ba16(X86 *RECOMP_CTX c) {
    {   /* 0606ba16 CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ba19u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ba16u; recomp_jump(c, 0x606ba19u); return;
}

void fn_0606ba19(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606ba19 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606ba19u; recomp_jump(c, 0x606ba1cu); return;
}

void fn_0606ba1c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606ba1c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606ba1cu; recomp_jump(c, 0x606ba1fu); return;
}

void fn_0606ba1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606ba1f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606ba1fu; recomp_jump(c, 0x606ba22u); return;
}

void fn_0606ba22(X86 *RECOMP_CTX c) {
    {   /* 0606ba22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ba22u; recomp_jump(c, 0x606ba23u); return;
}

void fn_0606ba23(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606ba23 MOV ECX,EDI */
    c->eip = 0x606ba23u; recomp_jump(c, 0x606ba25u); return;
}

void fn_0606ba25(X86 *RECOMP_CTX c) {
    {   /* 0606ba25 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606ba25u; recomp_jump(c, 0x606ba28u); return;
}

void fn_0606ba28(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0606ba28 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x606ba28u; recomp_jump(c, 0x606ba2fu); return;
}

void fn_0606ba2f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606ba2f MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606ba2fu; recomp_jump(c, 0x606ba33u); return;
}

void fn_0606ba33(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606ba33 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606ba33u; recomp_jump(c, 0x606ba37u); return;
}

void fn_0606ba37(X86 *RECOMP_CTX c) {
    {   /* 0606ba37 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606ba3cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606ba37u; recomp_jump(c, 0x606ba3cu); return;
}

void fn_0606ba3c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606ba3c LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606ba3cu; recomp_jump(c, 0x606ba3fu); return;
}

void fn_0606ba3f(X86 *RECOMP_CTX c) {
    {   /* 0606ba3f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606ba44u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606ba3fu; recomp_jump(c, 0x606ba44u); return;
}

void fn_0606ba44(X86 *RECOMP_CTX c) {
    {   /* 0606ba44 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606ba44u; recomp_jump(c, 0x606ba48u); return;
}

void fn_0606ba48(X86 *RECOMP_CTX c) {
    {   /* 0606ba48 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606ba48u; recomp_jump(c, 0x606ba49u); return;
}

void fn_0606ba49(X86 *RECOMP_CTX c) {
    {   /* 0606ba49 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606ba49u; recomp_jump(c, 0x606ba4au); return;
}

void fn_0606ba4a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606ba4au; recomp_jump(c, 0x606ba58u); return; }  /* 0606ba4a JNE 0x606ba58 */
    c->eip = 0x606ba4au; recomp_jump(c, 0x606ba4cu); return;
}

void fn_0606ba4c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0606ba4c MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606ba4cu; recomp_jump(c, 0x606ba4fu); return;
}

void fn_0606ba4f(X86 *RECOMP_CTX c) {
    {   /* 0606ba4f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ba4fu; recomp_jump(c, 0x606ba50u); return;
}

void fn_0606ba50(X86 *RECOMP_CTX c) {
    {   /* 0606ba50 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606ba55u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606ba50u; recomp_jump(c, 0x606ba55u); return;
}

void fn_0606ba55(X86 *RECOMP_CTX c) {
    {   /* 0606ba55 ADD ESP,0x4 */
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
    c->eip = 0x606ba55u; recomp_jump(c, 0x606ba58u); return;
}

void fn_0606ba58(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606ba58 MOV ESP,EBP */
    c->eip = 0x606ba58u; recomp_jump(c, 0x606ba5au); return;
}

void fn_0606ba5a(X86 *RECOMP_CTX c) {
    {   /* 0606ba5a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606ba5au; recomp_jump(c, 0x606ba5bu); return;
}

void fn_0606ba5b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606ba5b RET 0xc */
}

void fn_0606ba60(X86 *RECOMP_CTX c) {
    {   /* 0606ba60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ba60u; recomp_jump(c, 0x606ba61u); return;
}

void fn_0606ba61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606ba61 MOV EBP,ESP */
    c->eip = 0x606ba61u; recomp_jump(c, 0x606ba63u); return;
}

void fn_0606ba63(X86 *RECOMP_CTX c) {
    {   /* 0606ba63 SUB ESP,0x3c */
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
    c->eip = 0x606ba63u; recomp_jump(c, 0x606ba66u); return;
}

void fn_0606ba66(X86 *RECOMP_CTX c) {
    {   /* 0606ba66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ba66u; recomp_jump(c, 0x606ba67u); return;
}

void fn_0606ba67(X86 *RECOMP_CTX c) {
    {   /* 0606ba67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ba67u; recomp_jump(c, 0x606ba68u); return;
}

void fn_0606ba68(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606ba68 MOV EDI,ECX */
    c->eip = 0x606ba68u; recomp_jump(c, 0x606ba6au); return;
}

void fn_0606ba6a(X86 *RECOMP_CTX c) {
    {   /* 0606ba6a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ba6au; recomp_jump(c, 0x606ba6fu); return;
}

void fn_0606ba6f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606ba6f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606ba6fu; recomp_jump(c, 0x606ba72u); return;
}

void fn_0606ba72(X86 *RECOMP_CTX c) {
    {   /* 0606ba72 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ba78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ba72u; recomp_jump(c, 0x606ba78u); return;
}

void fn_0606ba78(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606ba78 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606ba78u; recomp_jump(c, 0x606ba7eu); return;
}

void fn_0606ba7e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606ba7e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606ba7eu; recomp_jump(c, 0x606ba80u); return;
}

void fn_0606ba80(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0606ba80 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x606ba80u; recomp_jump(c, 0x606ba83u); return;
}

void fn_0606ba83(X86 *RECOMP_CTX c) {
    {   /* 0606ba83 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ba83u; recomp_jump(c, 0x606ba84u); return;
}

void fn_0606ba84(X86 *RECOMP_CTX c) {
    {   /* 0606ba84 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606ba87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ba84u; recomp_jump(c, 0x606ba87u); return;
}

void fn_0606ba87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606ba87 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606ba87u; recomp_jump(c, 0x606ba8au); return;
}

void fn_0606ba8a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606ba8a MOV ESI,EAX */
    c->eip = 0x606ba8au; recomp_jump(c, 0x606ba8cu); return;
}

void fn_0606ba8c(X86 *RECOMP_CTX c) {
    {   /* 0606ba8c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ba92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ba8cu; recomp_jump(c, 0x606ba92u); return;
}

void fn_0606ba92(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606ba92 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606ba92u; recomp_jump(c, 0x606ba94u); return;
}

void fn_0606ba94(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ba94 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ba94u; recomp_jump(c, 0x606ba97u); return;
}

void fn_0606ba97(X86 *RECOMP_CTX c) {
    {   /* 0606ba97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ba97u; recomp_jump(c, 0x606ba98u); return;
}

void fn_0606ba98(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606ba98 MOV ECX,ESI */
    c->eip = 0x606ba98u; recomp_jump(c, 0x606ba9au); return;
}

void fn_0606ba9a(X86 *RECOMP_CTX c) {
    {   /* 0606ba9a CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x606baa0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ba9au; recomp_jump(c, 0x606baa0u); return;
}

void fn_0606baa0(X86 *RECOMP_CTX c) {
    {   /* 0606baa0 CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x606baa0u; recomp_jump(c, 0x606baa4u); return;
}

void fn_0606baa4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0606baa4 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x606baa4u; recomp_jump(c, 0x606baa7u); return;
}

void fn_0606baa7(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x606baa7u; recomp_jump(c, 0x606baacu); return; }  /* 0606baa7 JAE 0x606baac */
    c->eip = 0x606baa7u; recomp_jump(c, 0x606baa9u); return;
}

void fn_0606baa9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0606baa9 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x606baa9u; recomp_jump(c, 0x606baacu); return;
}

void fn_0606baac(X86 *RECOMP_CTX c) {
    {   /* 0606baac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606baacu; recomp_jump(c, 0x606baadu); return;
}

void fn_0606baad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0606baad LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x606baadu; recomp_jump(c, 0x606bab0u); return;
}

void fn_0606bab0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0606bab0 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x606bab0u; recomp_jump(c, 0x606bab7u); return;
}

void fn_0606bab7(X86 *RECOMP_CTX c) {
    {   /* 0606bab7 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x606babcu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x606bab7u; recomp_jump(c, 0x606babcu); return;
}

void fn_0606babc(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606babc FLD double ptr [0x60d79c8] */
    c->eip = 0x606babcu; recomp_jump(c, 0x606bac2u); return;
}

void fn_0606bac2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 0606bac2 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x606bac2u; recomp_jump(c, 0x606bac5u); return;
}

void fn_0606bac5(X86 *RECOMP_CTX c) {
    {   /* 0606bac5 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606bac5u; recomp_jump(c, 0x606bac8u); return;
}

void fn_0606bac8(X86 *RECOMP_CTX c) {
    {   /* 0606bac8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bac8u; recomp_jump(c, 0x606bac9u); return;
}

void fn_0606bac9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606bac9 MOV ECX,EDI */
    c->eip = 0x606bac9u; recomp_jump(c, 0x606bacbu); return;
}

void fn_0606bacb(X86 *RECOMP_CTX c) {
    {   /* 0606bacb CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bad0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606bacbu; recomp_jump(c, 0x606bad0u); return;
}

void fn_0606bad0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0606bad0 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x606bad0u; recomp_jump(c, 0x606bad3u); return;
}

void fn_0606bad3(X86 *RECOMP_CTX c) {
    {   /* 0606bad3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bad8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606bad3u; recomp_jump(c, 0x606bad8u); return;
}

void fn_0606bad8(X86 *RECOMP_CTX c) {
    {   /* 0606bad8 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x606bad8u; recomp_jump(c, 0x606badcu); return;
}

void fn_0606badc(X86 *RECOMP_CTX c) {
    {   /* 0606badc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606badcu; recomp_jump(c, 0x606baddu); return;
}

void fn_0606badd(X86 *RECOMP_CTX c) {
    {   /* 0606badd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606baddu; recomp_jump(c, 0x606badeu); return;
}

void fn_0606bade(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606badeu; recomp_jump(c, 0x606baecu); return; }  /* 0606bade JNE 0x606baec */
    c->eip = 0x606badeu; recomp_jump(c, 0x606bae0u); return;
}

void fn_0606bae0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0606bae0 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x606bae0u; recomp_jump(c, 0x606bae3u); return;
}

void fn_0606bae3(X86 *RECOMP_CTX c) {
    {   /* 0606bae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bae3u; recomp_jump(c, 0x606bae4u); return;
}

void fn_0606bae4(X86 *RECOMP_CTX c) {
    {   /* 0606bae4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bae9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606bae4u; recomp_jump(c, 0x606bae9u); return;
}

void fn_0606bae9(X86 *RECOMP_CTX c) {
    {   /* 0606bae9 ADD ESP,0x4 */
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
    c->eip = 0x606bae9u; recomp_jump(c, 0x606baecu); return;
}

void fn_0606baec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606baec LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606baecu; recomp_jump(c, 0x606baefu); return;
}

void fn_0606baef(X86 *RECOMP_CTX c) {
    {   /* 0606baef CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606baf5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606baefu; recomp_jump(c, 0x606baf5u); return;
}

void fn_0606baf5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606baf5 MOV ESP,EBP */
    c->eip = 0x606baf5u; recomp_jump(c, 0x606baf7u); return;
}

void fn_0606baf7(X86 *RECOMP_CTX c) {
    {   /* 0606baf7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606baf7u; recomp_jump(c, 0x606baf8u); return;
}

void fn_0606baf8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606baf8 RET 0xc */
}

void fn_0606bb00(X86 *RECOMP_CTX c) {
    {   /* 0606bb00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bb00u; recomp_jump(c, 0x606bb01u); return;
}

void fn_0606bb01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606bb01 MOV EBP,ESP */
    c->eip = 0x606bb01u; recomp_jump(c, 0x606bb03u); return;
}

void fn_0606bb03(X86 *RECOMP_CTX c) {
    {   /* 0606bb03 SUB ESP,0x3c */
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
    c->eip = 0x606bb03u; recomp_jump(c, 0x606bb06u); return;
}

void fn_0606bb06(X86 *RECOMP_CTX c) {
    {   /* 0606bb06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bb06u; recomp_jump(c, 0x606bb07u); return;
}

void fn_0606bb07(X86 *RECOMP_CTX c) {
    {   /* 0606bb07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bb07u; recomp_jump(c, 0x606bb08u); return;
}

void fn_0606bb08(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606bb08 MOV EDI,ECX */
    c->eip = 0x606bb08u; recomp_jump(c, 0x606bb0au); return;
}

void fn_0606bb0a(X86 *RECOMP_CTX c) {
    {   /* 0606bb0a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bb0au; recomp_jump(c, 0x606bb0fu); return;
}

void fn_0606bb0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606bb0f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606bb0fu; recomp_jump(c, 0x606bb12u); return;
}

void fn_0606bb12(X86 *RECOMP_CTX c) {
    {   /* 0606bb12 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bb18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bb12u; recomp_jump(c, 0x606bb18u); return;
}

void fn_0606bb18(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606bb18 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606bb18u; recomp_jump(c, 0x606bb1eu); return;
}

void fn_0606bb1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606bb1e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606bb1eu; recomp_jump(c, 0x606bb20u); return;
}

void fn_0606bb20(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0606bb20 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x606bb20u; recomp_jump(c, 0x606bb23u); return;
}

void fn_0606bb23(X86 *RECOMP_CTX c) {
    {   /* 0606bb23 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bb23u; recomp_jump(c, 0x606bb24u); return;
}

void fn_0606bb24(X86 *RECOMP_CTX c) {
    {   /* 0606bb24 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606bb27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bb24u; recomp_jump(c, 0x606bb27u); return;
}

void fn_0606bb27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606bb27 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606bb27u; recomp_jump(c, 0x606bb2au); return;
}

void fn_0606bb2a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606bb2a MOV ESI,EAX */
    c->eip = 0x606bb2au; recomp_jump(c, 0x606bb2cu); return;
}

void fn_0606bb2c(X86 *RECOMP_CTX c) {
    {   /* 0606bb2c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bb32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bb2cu; recomp_jump(c, 0x606bb32u); return;
}

void fn_0606bb32(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606bb32 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606bb32u; recomp_jump(c, 0x606bb34u); return;
}

void fn_0606bb34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606bb34 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606bb34u; recomp_jump(c, 0x606bb37u); return;
}

void fn_0606bb37(X86 *RECOMP_CTX c) {
    {   /* 0606bb37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bb37u; recomp_jump(c, 0x606bb38u); return;
}

void fn_0606bb38(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606bb38 MOV ECX,ESI */
    c->eip = 0x606bb38u; recomp_jump(c, 0x606bb3au); return;
}

void fn_0606bb3a(X86 *RECOMP_CTX c) {
    {   /* 0606bb3a CALL dword ptr [EAX + 0x88] */
        uint32_t t_ = rd32((c->r[0] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], 0x606bb40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bb3au; recomp_jump(c, 0x606bb40u); return;
}

void fn_0606bb40(X86 *RECOMP_CTX c) {
    {   /* 0606bb40 CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x606bb40u; recomp_jump(c, 0x606bb44u); return;
}

void fn_0606bb44(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0606bb44 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x606bb44u; recomp_jump(c, 0x606bb47u); return;
}

void fn_0606bb47(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x606bb47u; recomp_jump(c, 0x606bb4cu); return; }  /* 0606bb47 JAE 0x606bb4c */
    c->eip = 0x606bb47u; recomp_jump(c, 0x606bb49u); return;
}

void fn_0606bb49(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0606bb49 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x606bb49u; recomp_jump(c, 0x606bb4cu); return;
}

void fn_0606bb4c(X86 *RECOMP_CTX c) {
    {   /* 0606bb4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bb4cu; recomp_jump(c, 0x606bb4du); return;
}

void fn_0606bb4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0606bb4d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x606bb4du; recomp_jump(c, 0x606bb50u); return;
}

void fn_0606bb50(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0606bb50 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x606bb50u; recomp_jump(c, 0x606bb57u); return;
}

void fn_0606bb57(X86 *RECOMP_CTX c) {
    {   /* 0606bb57 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bb5cu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x606bb57u; recomp_jump(c, 0x606bb5cu); return;
}

void fn_0606bb5c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606bb5c FLD double ptr [0x60d79c8] */
    c->eip = 0x606bb5cu; recomp_jump(c, 0x606bb62u); return;
}

void fn_0606bb62(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 0606bb62 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x606bb62u; recomp_jump(c, 0x606bb65u); return;
}

void fn_0606bb65(X86 *RECOMP_CTX c) {
    {   /* 0606bb65 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606bb65u; recomp_jump(c, 0x606bb68u); return;
}

void fn_0606bb68(X86 *RECOMP_CTX c) {
    {   /* 0606bb68 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bb68u; recomp_jump(c, 0x606bb69u); return;
}

void fn_0606bb69(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606bb69 MOV ECX,EDI */
    c->eip = 0x606bb69u; recomp_jump(c, 0x606bb6bu); return;
}

void fn_0606bb6b(X86 *RECOMP_CTX c) {
    {   /* 0606bb6b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bb70u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606bb6bu; recomp_jump(c, 0x606bb70u); return;
}

void fn_0606bb70(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0606bb70 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x606bb70u; recomp_jump(c, 0x606bb73u); return;
}

void fn_0606bb73(X86 *RECOMP_CTX c) {
    {   /* 0606bb73 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bb78u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606bb73u; recomp_jump(c, 0x606bb78u); return;
}

void fn_0606bb78(X86 *RECOMP_CTX c) {
    {   /* 0606bb78 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x606bb78u; recomp_jump(c, 0x606bb7cu); return;
}

void fn_0606bb7c(X86 *RECOMP_CTX c) {
    {   /* 0606bb7c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606bb7cu; recomp_jump(c, 0x606bb7du); return;
}

void fn_0606bb7d(X86 *RECOMP_CTX c) {
    {   /* 0606bb7d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606bb7du; recomp_jump(c, 0x606bb7eu); return;
}

void fn_0606bb7e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606bb7eu; recomp_jump(c, 0x606bb8cu); return; }  /* 0606bb7e JNE 0x606bb8c */
    c->eip = 0x606bb7eu; recomp_jump(c, 0x606bb80u); return;
}

void fn_0606bb80(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0606bb80 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x606bb80u; recomp_jump(c, 0x606bb83u); return;
}

void fn_0606bb83(X86 *RECOMP_CTX c) {
    {   /* 0606bb83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bb83u; recomp_jump(c, 0x606bb84u); return;
}

void fn_0606bb84(X86 *RECOMP_CTX c) {
    {   /* 0606bb84 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bb89u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606bb84u; recomp_jump(c, 0x606bb89u); return;
}

void fn_0606bb89(X86 *RECOMP_CTX c) {
    {   /* 0606bb89 ADD ESP,0x4 */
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
    c->eip = 0x606bb89u; recomp_jump(c, 0x606bb8cu); return;
}

void fn_0606bb8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606bb8c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606bb8cu; recomp_jump(c, 0x606bb8fu); return;
}

void fn_0606bb8f(X86 *RECOMP_CTX c) {
    {   /* 0606bb8f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bb95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bb8fu; recomp_jump(c, 0x606bb95u); return;
}

void fn_0606bb95(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606bb95 MOV ESP,EBP */
    c->eip = 0x606bb95u; recomp_jump(c, 0x606bb97u); return;
}

void fn_0606bb97(X86 *RECOMP_CTX c) {
    {   /* 0606bb97 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606bb97u; recomp_jump(c, 0x606bb98u); return;
}

void fn_0606bb98(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606bb98 RET 0xc */
}

void fn_0606bba0(X86 *RECOMP_CTX c) {
    {   /* 0606bba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bba0u; recomp_jump(c, 0x606bba1u); return;
}

void fn_0606bba1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606bba1 MOV EBP,ESP */
    c->eip = 0x606bba1u; recomp_jump(c, 0x606bba3u); return;
}

void fn_0606bba3(X86 *RECOMP_CTX c) {
    {   /* 0606bba3 SUB ESP,0x40 */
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
    c->eip = 0x606bba3u; recomp_jump(c, 0x606bba6u); return;
}

void fn_0606bba6(X86 *RECOMP_CTX c) {
    {   /* 0606bba6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bba6u; recomp_jump(c, 0x606bba7u); return;
}

void fn_0606bba7(X86 *RECOMP_CTX c) {
    {   /* 0606bba7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bba7u; recomp_jump(c, 0x606bba8u); return;
}

void fn_0606bba8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606bba8 MOV EDI,ECX */
    c->eip = 0x606bba8u; recomp_jump(c, 0x606bbaau); return;
}

void fn_0606bbaa(X86 *RECOMP_CTX c) {
    {   /* 0606bbaa PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bbaau; recomp_jump(c, 0x606bbafu); return;
}

void fn_0606bbaf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606bbaf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606bbafu; recomp_jump(c, 0x606bbb2u); return;
}

void fn_0606bbb2(X86 *RECOMP_CTX c) {
    {   /* 0606bbb2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bbb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bbb2u; recomp_jump(c, 0x606bbb8u); return;
}

void fn_0606bbb8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606bbb8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606bbb8u; recomp_jump(c, 0x606bbbeu); return;
}

void fn_0606bbbe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606bbbe MOV EAX,dword ptr [ECX] */
    c->eip = 0x606bbbeu; recomp_jump(c, 0x606bbc0u); return;
}

void fn_0606bbc0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606bbc0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606bbc0u; recomp_jump(c, 0x606bbc3u); return;
}

void fn_0606bbc3(X86 *RECOMP_CTX c) {
    {   /* 0606bbc3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bbc3u; recomp_jump(c, 0x606bbc4u); return;
}

void fn_0606bbc4(X86 *RECOMP_CTX c) {
    {   /* 0606bbc4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606bbc7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bbc4u; recomp_jump(c, 0x606bbc7u); return;
}

void fn_0606bbc7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606bbc7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606bbc7u; recomp_jump(c, 0x606bbcau); return;
}

void fn_0606bbca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606bbca MOV ESI,EAX */
    c->eip = 0x606bbcau; recomp_jump(c, 0x606bbccu); return;
}

void fn_0606bbcc(X86 *RECOMP_CTX c) {
    {   /* 0606bbcc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bbd2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bbccu; recomp_jump(c, 0x606bbd2u); return;
}

void fn_0606bbd2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606bbd2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606bbd2u; recomp_jump(c, 0x606bbd4u); return;
}

void fn_0606bbd4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606bbd4 MOV ECX,ESI */
    c->eip = 0x606bbd4u; recomp_jump(c, 0x606bbd6u); return;
}

void fn_0606bbd6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0606bbd6 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x606bbd6u; recomp_jump(c, 0x606bbddu); return;
}

void fn_0606bbdd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606bbdd MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606bbddu; recomp_jump(c, 0x606bbe1u); return;
}

void fn_0606bbe1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606bbe1 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606bbe1u; recomp_jump(c, 0x606bbe5u); return;
}

void fn_0606bbe5(X86 *RECOMP_CTX c) {
    {   /* 0606bbe5 CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x606bbe8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bbe5u; recomp_jump(c, 0x606bbe8u); return;
}

void fn_0606bbe8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606bbe8 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606bbe8u; recomp_jump(c, 0x606bbebu); return;
}

void fn_0606bbeb(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606bbeb FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606bbebu; recomp_jump(c, 0x606bbeeu); return;
}

void fn_0606bbee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606bbee LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606bbeeu; recomp_jump(c, 0x606bbf1u); return;
}

void fn_0606bbf1(X86 *RECOMP_CTX c) {
    {   /* 0606bbf1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bbf1u; recomp_jump(c, 0x606bbf2u); return;
}

void fn_0606bbf2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606bbf2 MOV ECX,EDI */
    c->eip = 0x606bbf2u; recomp_jump(c, 0x606bbf4u); return;
}

void fn_0606bbf4(X86 *RECOMP_CTX c) {
    {   /* 0606bbf4 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606bbf4u; recomp_jump(c, 0x606bbf7u); return;
}

void fn_0606bbf7(X86 *RECOMP_CTX c) {
    {   /* 0606bbf7 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bbfcu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606bbf7u; recomp_jump(c, 0x606bbfcu); return;
}

void fn_0606bbfc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606bbfc LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606bbfcu; recomp_jump(c, 0x606bbffu); return;
}

void fn_0606bbff(X86 *RECOMP_CTX c) {
    {   /* 0606bbff CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bc04u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606bbffu; recomp_jump(c, 0x606bc04u); return;
}

void fn_0606bc04(X86 *RECOMP_CTX c) {
    {   /* 0606bc04 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606bc04u; recomp_jump(c, 0x606bc08u); return;
}

void fn_0606bc08(X86 *RECOMP_CTX c) {
    {   /* 0606bc08 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606bc08u; recomp_jump(c, 0x606bc09u); return;
}

void fn_0606bc09(X86 *RECOMP_CTX c) {
    {   /* 0606bc09 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606bc09u; recomp_jump(c, 0x606bc0au); return;
}

void fn_0606bc0a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606bc0au; recomp_jump(c, 0x606bc18u); return; }  /* 0606bc0a JNE 0x606bc18 */
    c->eip = 0x606bc0au; recomp_jump(c, 0x606bc0cu); return;
}

void fn_0606bc0c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0606bc0c MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606bc0cu; recomp_jump(c, 0x606bc0fu); return;
}

void fn_0606bc0f(X86 *RECOMP_CTX c) {
    {   /* 0606bc0f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bc0fu; recomp_jump(c, 0x606bc10u); return;
}

void fn_0606bc10(X86 *RECOMP_CTX c) {
    {   /* 0606bc10 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bc15u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606bc10u; recomp_jump(c, 0x606bc15u); return;
}

void fn_0606bc15(X86 *RECOMP_CTX c) {
    {   /* 0606bc15 ADD ESP,0x4 */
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
    c->eip = 0x606bc15u; recomp_jump(c, 0x606bc18u); return;
}

void fn_0606bc18(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606bc18 MOV ESP,EBP */
    c->eip = 0x606bc18u; recomp_jump(c, 0x606bc1au); return;
}

void fn_0606bc1a(X86 *RECOMP_CTX c) {
    {   /* 0606bc1a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606bc1au; recomp_jump(c, 0x606bc1bu); return;
}

void fn_0606bc1b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606bc1b RET 0xc */
}

void fn_0606bc60(X86 *RECOMP_CTX c) {
    {   /* 0606bc60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bc60u; recomp_jump(c, 0x606bc61u); return;
}

void fn_0606bc61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606bc61 MOV EBP,ESP */
    c->eip = 0x606bc61u; recomp_jump(c, 0x606bc63u); return;
}

void fn_0606bc63(X86 *RECOMP_CTX c) {
    {   /* 0606bc63 SUB ESP,0x1c */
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
    c->eip = 0x606bc63u; recomp_jump(c, 0x606bc66u); return;
}

void fn_0606bc66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0606bc66 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x606bc66u; recomp_jump(c, 0x606bc69u); return;
}

void fn_0606bc69(X86 *RECOMP_CTX c) {
    {   /* 0606bc69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606bc69u; recomp_jump(c, 0x606bc6bu); return;
}

void fn_0606bc6b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606bc6b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606bc6bu; recomp_jump(c, 0x606bc6eu); return;
}

void fn_0606bc6e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606bc6eu; recomp_jump(c, 0x606bc75u); return; }  /* 0606bc6e JL 0x606bc75 */
    c->eip = 0x606bc6eu; recomp_jump(c, 0x606bc70u); return;
}

void fn_0606bc70(X86 *RECOMP_CTX c) {
    {   /* 0606bc70 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x606bc70u; recomp_jump(c, 0x606bc73u); return;
}

void fn_0606bc73(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x606bc73u; recomp_jump(c, 0x606bc76u); return; }  /* 0606bc73 JL 0x606bc76 */
    c->eip = 0x606bc73u; recomp_jump(c, 0x606bc75u); return;
}

void fn_0606bc75(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0606bc75 INT3 */
}

void fn_0606bc76(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0606bc76 SHL EAX,0x5 */
    c->eip = 0x606bc76u; recomp_jump(c, 0x606bc79u); return;
}

void fn_0606bc79(X86 *RECOMP_CTX c) {
    {   /* 0606bc79 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x606bc79u; recomp_jump(c, 0x606bc7bu); return;
}

void fn_0606bc7b(X86 *RECOMP_CTX c) {
    {   /* 0606bc7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bc7bu; recomp_jump(c, 0x606bc7cu); return;
}

void fn_0606bc7c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606bc7c MOV ECX,EAX */
    c->eip = 0x606bc7cu; recomp_jump(c, 0x606bc7eu); return;
}

void fn_0606bc7e(X86 *RECOMP_CTX c) {
    {   /* 0606bc7e CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bc83u);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x606bc7eu; recomp_jump(c, 0x606bc83u); return;
}

void fn_0606bc83(X86 *RECOMP_CTX c) {
    {   /* 0606bc83 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bc83u; recomp_jump(c, 0x606bc88u); return;
}

void fn_0606bc88(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606bc88 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606bc88u; recomp_jump(c, 0x606bc8bu); return;
}

void fn_0606bc8b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 0606bc8b MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x606bc8bu; recomp_jump(c, 0x606bc8eu); return;
}

void fn_0606bc8e(X86 *RECOMP_CTX c) {
    {   /* 0606bc8e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bc94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bc8eu; recomp_jump(c, 0x606bc94u); return;
}

void fn_0606bc94(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606bc94 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606bc94u; recomp_jump(c, 0x606bc9au); return;
}

void fn_0606bc9a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606bc9a MOV EAX,dword ptr [ECX] */
    c->eip = 0x606bc9au; recomp_jump(c, 0x606bc9cu); return;
}

void fn_0606bc9c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606bc9c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606bc9cu; recomp_jump(c, 0x606bc9fu); return;
}

void fn_0606bc9f(X86 *RECOMP_CTX c) {
    {   /* 0606bc9f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bc9fu; recomp_jump(c, 0x606bca0u); return;
}

void fn_0606bca0(X86 *RECOMP_CTX c) {
    {   /* 0606bca0 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606bca3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bca0u; recomp_jump(c, 0x606bca3u); return;
}

void fn_0606bca3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606bca3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606bca3u; recomp_jump(c, 0x606bca6u); return;
}

void fn_0606bca6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606bca6 MOV ESI,EAX */
    c->eip = 0x606bca6u; recomp_jump(c, 0x606bca8u); return;
}

void fn_0606bca8(X86 *RECOMP_CTX c) {
    {   /* 0606bca8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bcaeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bca8u; recomp_jump(c, 0x606bcaeu); return;
}

void fn_0606bcae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0606bcae MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x606bcaeu; recomp_jump(c, 0x606bcb1u); return;
}

void fn_0606bcb1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606bcb1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606bcb1u; recomp_jump(c, 0x606bcb3u); return;
}

void fn_0606bcb3(X86 *RECOMP_CTX c) {
    {   /* 0606bcb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bcb3u; recomp_jump(c, 0x606bcb4u); return;
}

void fn_0606bcb4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606bcb4 MOV ECX,ESI */
    c->eip = 0x606bcb4u; recomp_jump(c, 0x606bcb6u); return;
}

void fn_0606bcb6(X86 *RECOMP_CTX c) {
    {   /* 0606bcb6 CALL dword ptr [EAX + 0x160] */
        uint32_t t_ = rd32((c->r[0] + 0x160u));
        c->r[4] -= 4; wr32(c->r[4], 0x606bcbcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bcb6u; recomp_jump(c, 0x606bcbcu); return;
}

void fn_0606bcbc(X86 *RECOMP_CTX c) {
    {   /* 0606bcbc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606bcbcu; recomp_jump(c, 0x606bcbdu); return;
}

void fn_0606bcbd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606bcbd MOV ESP,EBP */
    c->eip = 0x606bcbdu; recomp_jump(c, 0x606bcbfu); return;
}

void fn_0606bcbf(X86 *RECOMP_CTX c) {
    {   /* 0606bcbf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606bcbfu; recomp_jump(c, 0x606bcc0u); return;
}

void fn_0606bcc0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606bcc0 RET 0xc */
}

void fn_0606bcd0(X86 *RECOMP_CTX c) {
    {   /* 0606bcd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bcd0u; recomp_jump(c, 0x606bcd1u); return;
}

void fn_0606bcd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606bcd1 MOV EBP,ESP */
    c->eip = 0x606bcd1u; recomp_jump(c, 0x606bcd3u); return;
}

void fn_0606bcd3(X86 *RECOMP_CTX c) {
    {   /* 0606bcd3 SUB ESP,0x40 */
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
    c->eip = 0x606bcd3u; recomp_jump(c, 0x606bcd6u); return;
}

void fn_0606bcd6(X86 *RECOMP_CTX c) {
    {   /* 0606bcd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bcd6u; recomp_jump(c, 0x606bcd7u); return;
}

void fn_0606bcd7(X86 *RECOMP_CTX c) {
    {   /* 0606bcd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bcd7u; recomp_jump(c, 0x606bcd8u); return;
}

void fn_0606bcd8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606bcd8 MOV EDI,ECX */
    c->eip = 0x606bcd8u; recomp_jump(c, 0x606bcdau); return;
}

void fn_0606bcda(X86 *RECOMP_CTX c) {
    {   /* 0606bcda PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bcdau; recomp_jump(c, 0x606bcdfu); return;
}

void fn_0606bcdf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606bcdf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606bcdfu; recomp_jump(c, 0x606bce2u); return;
}

void fn_0606bce2(X86 *RECOMP_CTX c) {
    {   /* 0606bce2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bce8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bce2u; recomp_jump(c, 0x606bce8u); return;
}

void fn_0606bce8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606bce8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606bce8u; recomp_jump(c, 0x606bceeu); return;
}

void fn_0606bcee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606bcee MOV EAX,dword ptr [ECX] */
    c->eip = 0x606bceeu; recomp_jump(c, 0x606bcf0u); return;
}

void fn_0606bcf0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606bcf0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606bcf0u; recomp_jump(c, 0x606bcf3u); return;
}

void fn_0606bcf3(X86 *RECOMP_CTX c) {
    {   /* 0606bcf3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bcf3u; recomp_jump(c, 0x606bcf4u); return;
}

void fn_0606bcf4(X86 *RECOMP_CTX c) {
    {   /* 0606bcf4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606bcf7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bcf4u; recomp_jump(c, 0x606bcf7u); return;
}

void fn_0606bcf7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606bcf7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606bcf7u; recomp_jump(c, 0x606bcfau); return;
}

void fn_0606bcfa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606bcfa MOV ESI,EAX */
    c->eip = 0x606bcfau; recomp_jump(c, 0x606bcfcu); return;
}

void fn_0606bcfc(X86 *RECOMP_CTX c) {
    {   /* 0606bcfc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bd02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bcfcu; recomp_jump(c, 0x606bd02u); return;
}

void fn_0606bd02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606bd02 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606bd02u; recomp_jump(c, 0x606bd04u); return;
}

void fn_0606bd04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606bd04 MOV ECX,ESI */
    c->eip = 0x606bd04u; recomp_jump(c, 0x606bd06u); return;
}

void fn_0606bd06(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 0606bd06 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x606bd06u; recomp_jump(c, 0x606bd0du); return;
}

void fn_0606bd0d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606bd0d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606bd0du; recomp_jump(c, 0x606bd11u); return;
}

void fn_0606bd11(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606bd11 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606bd11u; recomp_jump(c, 0x606bd15u); return;
}

void fn_0606bd15(X86 *RECOMP_CTX c) {
    {   /* 0606bd15 CALL dword ptr [EAX + 0x15c] */
        uint32_t t_ = rd32((c->r[0] + 0x15cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606bd1bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bd15u; recomp_jump(c, 0x606bd1bu); return;
}

void fn_0606bd1b(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0606bd1b MOVZX ECX,AL */
    c->eip = 0x606bd1bu; recomp_jump(c, 0x606bd1eu); return;
}

void fn_0606bd1e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0606bd1e MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x606bd1eu; recomp_jump(c, 0x606bd21u); return;
}

void fn_0606bd21(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0606bd21 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x606bd21u; recomp_jump(c, 0x606bd24u); return;
}

void fn_0606bd24(X86 *RECOMP_CTX c) {
    {   /* 0606bd24 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bd24u; recomp_jump(c, 0x606bd25u); return;
}

void fn_0606bd25(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606bd25 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606bd25u; recomp_jump(c, 0x606bd28u); return;
}

void fn_0606bd28(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606bd28 MOV ECX,EDI */
    c->eip = 0x606bd28u; recomp_jump(c, 0x606bd2au); return;
}

void fn_0606bd2a(X86 *RECOMP_CTX c) {
    {   /* 0606bd2a FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606bd2au; recomp_jump(c, 0x606bd2du); return;
}

void fn_0606bd2d(X86 *RECOMP_CTX c) {
    {   /* 0606bd2d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bd32u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606bd2du; recomp_jump(c, 0x606bd32u); return;
}

void fn_0606bd32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606bd32 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606bd32u; recomp_jump(c, 0x606bd35u); return;
}

void fn_0606bd35(X86 *RECOMP_CTX c) {
    {   /* 0606bd35 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bd3au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606bd35u; recomp_jump(c, 0x606bd3au); return;
}

void fn_0606bd3a(X86 *RECOMP_CTX c) {
    {   /* 0606bd3a CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606bd3au; recomp_jump(c, 0x606bd3eu); return;
}

void fn_0606bd3e(X86 *RECOMP_CTX c) {
    {   /* 0606bd3e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606bd3eu; recomp_jump(c, 0x606bd3fu); return;
}

void fn_0606bd3f(X86 *RECOMP_CTX c) {
    {   /* 0606bd3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606bd3fu; recomp_jump(c, 0x606bd40u); return;
}

void fn_0606bd40(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606bd40u; recomp_jump(c, 0x606bd4eu); return; }  /* 0606bd40 JNE 0x606bd4e */
    c->eip = 0x606bd40u; recomp_jump(c, 0x606bd42u); return;
}

void fn_0606bd42(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0606bd42 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606bd42u; recomp_jump(c, 0x606bd45u); return;
}

void fn_0606bd45(X86 *RECOMP_CTX c) {
    {   /* 0606bd45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bd45u; recomp_jump(c, 0x606bd46u); return;
}

void fn_0606bd46(X86 *RECOMP_CTX c) {
    {   /* 0606bd46 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bd4bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606bd46u; recomp_jump(c, 0x606bd4bu); return;
}

void fn_0606bd4b(X86 *RECOMP_CTX c) {
    {   /* 0606bd4b ADD ESP,0x4 */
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
    c->eip = 0x606bd4bu; recomp_jump(c, 0x606bd4eu); return;
}

void fn_0606bd4e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606bd4e MOV ESP,EBP */
    c->eip = 0x606bd4eu; recomp_jump(c, 0x606bd50u); return;
}

void fn_0606bd50(X86 *RECOMP_CTX c) {
    {   /* 0606bd50 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606bd50u; recomp_jump(c, 0x606bd51u); return;
}

void fn_0606bd51(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606bd51 RET 0xc */
}

void fn_0606bd60(X86 *RECOMP_CTX c) {
    {   /* 0606bd60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bd60u; recomp_jump(c, 0x606bd61u); return;
}

void fn_0606bd61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606bd61 MOV EBP,ESP */
    c->eip = 0x606bd61u; recomp_jump(c, 0x606bd63u); return;
}

void fn_0606bd63(X86 *RECOMP_CTX c) {
    {   /* 0606bd63 SUB ESP,0x24 */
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
    c->eip = 0x606bd63u; recomp_jump(c, 0x606bd66u); return;
}

void fn_0606bd66(X86 *RECOMP_CTX c) {
    {   /* 0606bd66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bd66u; recomp_jump(c, 0x606bd67u); return;
}

void fn_0606bd67(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0606bd67 MOV ESI,ECX */
    c->eip = 0x606bd67u; recomp_jump(c, 0x606bd69u); return;
}

void fn_0606bd69(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0606bd69 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x606bd69u; recomp_jump(c, 0x606bd6fu); return;
}

void fn_0606bd6f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606bd6f MOV EAX,dword ptr [ECX] */
    c->eip = 0x606bd6fu; recomp_jump(c, 0x606bd71u); return;
}

void fn_0606bd71(X86 *RECOMP_CTX c) {
    {   /* 0606bd71 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606bd74u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bd71u; recomp_jump(c, 0x606bd74u); return;
}

void fn_0606bd74(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0606bd74 MOV EDX,dword ptr [EAX] */
    c->eip = 0x606bd74u; recomp_jump(c, 0x606bd76u); return;
}

void fn_0606bd76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606bd76 MOV ECX,EAX */
    c->eip = 0x606bd76u; recomp_jump(c, 0x606bd78u); return;
}

void fn_0606bd78(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0606bd78 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x606bd78u; recomp_jump(c, 0x606bd7fu); return;
}

void fn_0606bd7f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0606bd7f MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x606bd7fu; recomp_jump(c, 0x606bd83u); return;
}

void fn_0606bd83(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0606bd83 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x606bd83u; recomp_jump(c, 0x606bd87u); return;
}

void fn_0606bd87(X86 *RECOMP_CTX c) {
    {   /* 0606bd87 CALL dword ptr [EDX + 0x324] */
        uint32_t t_ = rd32((c->r[2] + 0x324u));
        c->r[4] -= 4; wr32(c->r[4], 0x606bd8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bd87u; recomp_jump(c, 0x606bd8du); return;
}

void fn_0606bd8d(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0606bd8d MOVZX EAX,AL */
    c->eip = 0x606bd8du; recomp_jump(c, 0x606bd90u); return;
}

void fn_0606bd90(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606bd90 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606bd90u; recomp_jump(c, 0x606bd93u); return;
}

void fn_0606bd93(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606bd93 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606bd93u; recomp_jump(c, 0x606bd96u); return;
}

void fn_0606bd96(X86 *RECOMP_CTX c) {
    {   /* 0606bd96 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bd96u; recomp_jump(c, 0x606bd97u); return;
}

void fn_0606bd97(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606bd97 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606bd97u; recomp_jump(c, 0x606bd9au); return;
}

void fn_0606bd9a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606bd9a MOV ECX,ESI */
    c->eip = 0x606bd9au; recomp_jump(c, 0x606bd9cu); return;
}

void fn_0606bd9c(X86 *RECOMP_CTX c) {
    {   /* 0606bd9c FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606bd9cu; recomp_jump(c, 0x606bd9fu); return;
}

void fn_0606bd9f(X86 *RECOMP_CTX c) {
    {   /* 0606bd9f CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bda4u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606bd9fu; recomp_jump(c, 0x606bda4u); return;
}

void fn_0606bda4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606bda4 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606bda4u; recomp_jump(c, 0x606bda7u); return;
}

void fn_0606bda7(X86 *RECOMP_CTX c) {
    {   /* 0606bda7 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bdacu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606bda7u; recomp_jump(c, 0x606bdacu); return;
}

void fn_0606bdac(X86 *RECOMP_CTX c) {
    {   /* 0606bdac CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x606bdacu; recomp_jump(c, 0x606bdb0u); return;
}

void fn_0606bdb0(X86 *RECOMP_CTX c) {
    {   /* 0606bdb0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606bdb0u; recomp_jump(c, 0x606bdb1u); return;
}

void fn_0606bdb1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606bdb1u; recomp_jump(c, 0x606bdbfu); return; }  /* 0606bdb1 JNE 0x606bdbf */
    c->eip = 0x606bdb1u; recomp_jump(c, 0x606bdb3u); return;
}

void fn_0606bdb3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0606bdb3 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x606bdb3u; recomp_jump(c, 0x606bdb6u); return;
}

void fn_0606bdb6(X86 *RECOMP_CTX c) {
    {   /* 0606bdb6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bdb6u; recomp_jump(c, 0x606bdb7u); return;
}

void fn_0606bdb7(X86 *RECOMP_CTX c) {
    {   /* 0606bdb7 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bdbcu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606bdb7u; recomp_jump(c, 0x606bdbcu); return;
}

void fn_0606bdbc(X86 *RECOMP_CTX c) {
    {   /* 0606bdbc ADD ESP,0x4 */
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
    c->eip = 0x606bdbcu; recomp_jump(c, 0x606bdbfu); return;
}

void fn_0606bdbf(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606bdbf MOV ESP,EBP */
    c->eip = 0x606bdbfu; recomp_jump(c, 0x606bdc1u); return;
}

void fn_0606bdc1(X86 *RECOMP_CTX c) {
    {   /* 0606bdc1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606bdc1u; recomp_jump(c, 0x606bdc2u); return;
}

void fn_0606bdc2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606bdc2 RET 0xc */
}

void fn_0606bdd0(X86 *RECOMP_CTX c) {
    {   /* 0606bdd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bdd0u; recomp_jump(c, 0x606bdd1u); return;
}

void fn_0606bdd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606bdd1 MOV EBP,ESP */
    c->eip = 0x606bdd1u; recomp_jump(c, 0x606bdd3u); return;
}

void fn_0606bdd3(X86 *RECOMP_CTX c) {
    {   /* 0606bdd3 SUB ESP,0x24 */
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
    c->eip = 0x606bdd3u; recomp_jump(c, 0x606bdd6u); return;
}

void fn_0606bdd6(X86 *RECOMP_CTX c) {
    {   /* 0606bdd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bdd6u; recomp_jump(c, 0x606bdd7u); return;
}

void fn_0606bdd7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0606bdd7 MOV ESI,ECX */
    c->eip = 0x606bdd7u; recomp_jump(c, 0x606bdd9u); return;
}

void fn_0606bdd9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0606bdd9 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x606bdd9u; recomp_jump(c, 0x606bddfu); return;
}

void fn_0606bddf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606bddf MOV EAX,dword ptr [ECX] */
    c->eip = 0x606bddfu; recomp_jump(c, 0x606bde1u); return;
}

void fn_0606bde1(X86 *RECOMP_CTX c) {
    {   /* 0606bde1 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606bde4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bde1u; recomp_jump(c, 0x606bde4u); return;
}

void fn_0606bde4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0606bde4 MOV EDX,dword ptr [EAX] */
    c->eip = 0x606bde4u; recomp_jump(c, 0x606bde6u); return;
}

void fn_0606bde6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606bde6 MOV ECX,EAX */
    c->eip = 0x606bde6u; recomp_jump(c, 0x606bde8u); return;
}

void fn_0606bde8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0606bde8 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x606bde8u; recomp_jump(c, 0x606bdefu); return;
}

void fn_0606bdef(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0606bdef MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x606bdefu; recomp_jump(c, 0x606bdf3u); return;
}

void fn_0606bdf3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0606bdf3 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x606bdf3u; recomp_jump(c, 0x606bdf7u); return;
}

void fn_0606bdf7(X86 *RECOMP_CTX c) {
    {   /* 0606bdf7 CALL dword ptr [EDX + 0x31c] */
        uint32_t t_ = rd32((c->r[2] + 0x31cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606bdfdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bdf7u; recomp_jump(c, 0x606bdfdu); return;
}

void fn_0606bdfd(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0606bdfd MOVZX EAX,AL */
    c->eip = 0x606bdfdu; recomp_jump(c, 0x606be00u); return;
}

void fn_0606be00(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0606be00 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x606be00u; recomp_jump(c, 0x606be03u); return;
}

void fn_0606be03(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606be03 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606be03u; recomp_jump(c, 0x606be06u); return;
}

void fn_0606be06(X86 *RECOMP_CTX c) {
    {   /* 0606be06 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606be06u; recomp_jump(c, 0x606be07u); return;
}

void fn_0606be07(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606be07 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606be07u; recomp_jump(c, 0x606be0au); return;
}

void fn_0606be0a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606be0a MOV ECX,ESI */
    c->eip = 0x606be0au; recomp_jump(c, 0x606be0cu); return;
}

void fn_0606be0c(X86 *RECOMP_CTX c) {
    {   /* 0606be0c FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606be0cu; recomp_jump(c, 0x606be0fu); return;
}

void fn_0606be0f(X86 *RECOMP_CTX c) {
    {   /* 0606be0f CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606be14u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606be0fu; recomp_jump(c, 0x606be14u); return;
}

void fn_0606be14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0606be14 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x606be14u; recomp_jump(c, 0x606be17u); return;
}

void fn_0606be17(X86 *RECOMP_CTX c) {
    {   /* 0606be17 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606be1cu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606be17u; recomp_jump(c, 0x606be1cu); return;
}

void fn_0606be1c(X86 *RECOMP_CTX c) {
    {   /* 0606be1c CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x606be1cu; recomp_jump(c, 0x606be20u); return;
}

void fn_0606be20(X86 *RECOMP_CTX c) {
    {   /* 0606be20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606be20u; recomp_jump(c, 0x606be21u); return;
}

void fn_0606be21(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606be21u; recomp_jump(c, 0x606be2fu); return; }  /* 0606be21 JNE 0x606be2f */
    c->eip = 0x606be21u; recomp_jump(c, 0x606be23u); return;
}

void fn_0606be23(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0606be23 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x606be23u; recomp_jump(c, 0x606be26u); return;
}

void fn_0606be26(X86 *RECOMP_CTX c) {
    {   /* 0606be26 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606be26u; recomp_jump(c, 0x606be27u); return;
}

void fn_0606be27(X86 *RECOMP_CTX c) {
    {   /* 0606be27 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606be2cu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606be27u; recomp_jump(c, 0x606be2cu); return;
}

void fn_0606be2c(X86 *RECOMP_CTX c) {
    {   /* 0606be2c ADD ESP,0x4 */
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
    c->eip = 0x606be2cu; recomp_jump(c, 0x606be2fu); return;
}

void fn_0606be2f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606be2f MOV ESP,EBP */
    c->eip = 0x606be2fu; recomp_jump(c, 0x606be31u); return;
}

void fn_0606be31(X86 *RECOMP_CTX c) {
    {   /* 0606be31 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606be31u; recomp_jump(c, 0x606be32u); return;
}

void fn_0606be32(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606be32 RET 0xc */
}

void fn_0606be40(X86 *RECOMP_CTX c) {
    {   /* 0606be40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606be40u; recomp_jump(c, 0x606be41u); return;
}

void fn_0606be41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606be41 MOV EBP,ESP */
    c->eip = 0x606be41u; recomp_jump(c, 0x606be43u); return;
}

void fn_0606be43(X86 *RECOMP_CTX c) {
    {   /* 0606be43 SUB ESP,0x40 */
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
    c->eip = 0x606be43u; recomp_jump(c, 0x606be46u); return;
}

void fn_0606be46(X86 *RECOMP_CTX c) {
    {   /* 0606be46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606be46u; recomp_jump(c, 0x606be47u); return;
}

void fn_0606be47(X86 *RECOMP_CTX c) {
    {   /* 0606be47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606be47u; recomp_jump(c, 0x606be48u); return;
}

void fn_0606be48(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606be48 MOV EDI,ECX */
    c->eip = 0x606be48u; recomp_jump(c, 0x606be4au); return;
}

void fn_0606be4a(X86 *RECOMP_CTX c) {
    {   /* 0606be4a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606be4au; recomp_jump(c, 0x606be4fu); return;
}

void fn_0606be4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606be4f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606be4fu; recomp_jump(c, 0x606be52u); return;
}

void fn_0606be52(X86 *RECOMP_CTX c) {
    {   /* 0606be52 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606be58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606be52u; recomp_jump(c, 0x606be58u); return;
}

void fn_0606be58(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606be58 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606be58u; recomp_jump(c, 0x606be5eu); return;
}

void fn_0606be5e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606be5e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606be5eu; recomp_jump(c, 0x606be60u); return;
}

void fn_0606be60(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606be60 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606be60u; recomp_jump(c, 0x606be63u); return;
}

void fn_0606be63(X86 *RECOMP_CTX c) {
    {   /* 0606be63 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606be63u; recomp_jump(c, 0x606be64u); return;
}

void fn_0606be64(X86 *RECOMP_CTX c) {
    {   /* 0606be64 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606be67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606be64u; recomp_jump(c, 0x606be67u); return;
}

void fn_0606be67(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606be67 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606be67u; recomp_jump(c, 0x606be6au); return;
}

void fn_0606be6a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606be6a MOV ESI,EAX */
    c->eip = 0x606be6au; recomp_jump(c, 0x606be6cu); return;
}

void fn_0606be6c(X86 *RECOMP_CTX c) {
    {   /* 0606be6c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606be72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606be6cu; recomp_jump(c, 0x606be72u); return;
}

void fn_0606be72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606be72 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606be72u; recomp_jump(c, 0x606be74u); return;
}

void fn_0606be74(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606be74 MOV ECX,ESI */
    c->eip = 0x606be74u; recomp_jump(c, 0x606be76u); return;
}

void fn_0606be76(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 0606be76 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x606be76u; recomp_jump(c, 0x606be7du); return;
}

void fn_0606be7d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606be7d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606be7du; recomp_jump(c, 0x606be81u); return;
}

void fn_0606be81(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606be81 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606be81u; recomp_jump(c, 0x606be85u); return;
}

void fn_0606be85(X86 *RECOMP_CTX c) {
    {   /* 0606be85 CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x606be88u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606be85u; recomp_jump(c, 0x606be88u); return;
}

void fn_0606be88(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0606be88 MOVZX ECX,AL */
    c->eip = 0x606be88u; recomp_jump(c, 0x606be8bu); return;
}

void fn_0606be8b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0606be8b MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x606be8bu; recomp_jump(c, 0x606be8eu); return;
}

void fn_0606be8e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0606be8e LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x606be8eu; recomp_jump(c, 0x606be91u); return;
}

void fn_0606be91(X86 *RECOMP_CTX c) {
    {   /* 0606be91 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606be91u; recomp_jump(c, 0x606be92u); return;
}

void fn_0606be92(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606be92 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606be92u; recomp_jump(c, 0x606be95u); return;
}

void fn_0606be95(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606be95 MOV ECX,EDI */
    c->eip = 0x606be95u; recomp_jump(c, 0x606be97u); return;
}

void fn_0606be97(X86 *RECOMP_CTX c) {
    {   /* 0606be97 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606be97u; recomp_jump(c, 0x606be9au); return;
}

void fn_0606be9a(X86 *RECOMP_CTX c) {
    {   /* 0606be9a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606be9fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606be9au; recomp_jump(c, 0x606be9fu); return;
}

void fn_0606be9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606be9f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606be9fu; recomp_jump(c, 0x606bea2u); return;
}

void fn_0606bea2(X86 *RECOMP_CTX c) {
    {   /* 0606bea2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bea7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606bea2u; recomp_jump(c, 0x606bea7u); return;
}

void fn_0606bea7(X86 *RECOMP_CTX c) {
    {   /* 0606bea7 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606bea7u; recomp_jump(c, 0x606beabu); return;
}

void fn_0606beab(X86 *RECOMP_CTX c) {
    {   /* 0606beab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606beabu; recomp_jump(c, 0x606beacu); return;
}

void fn_0606beac(X86 *RECOMP_CTX c) {
    {   /* 0606beac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606beacu; recomp_jump(c, 0x606beadu); return;
}

void fn_0606bead(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606beadu; recomp_jump(c, 0x606bebbu); return; }  /* 0606bead JNE 0x606bebb */
    c->eip = 0x606beadu; recomp_jump(c, 0x606beafu); return;
}

void fn_0606beaf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0606beaf MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606beafu; recomp_jump(c, 0x606beb2u); return;
}

void fn_0606beb2(X86 *RECOMP_CTX c) {
    {   /* 0606beb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606beb2u; recomp_jump(c, 0x606beb3u); return;
}

void fn_0606beb3(X86 *RECOMP_CTX c) {
    {   /* 0606beb3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606beb8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606beb3u; recomp_jump(c, 0x606beb8u); return;
}

void fn_0606beb8(X86 *RECOMP_CTX c) {
    {   /* 0606beb8 ADD ESP,0x4 */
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
    c->eip = 0x606beb8u; recomp_jump(c, 0x606bebbu); return;
}

void fn_0606bebb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606bebb MOV ESP,EBP */
    c->eip = 0x606bebbu; recomp_jump(c, 0x606bebdu); return;
}

void fn_0606bebd(X86 *RECOMP_CTX c) {
    {   /* 0606bebd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606bebdu; recomp_jump(c, 0x606bebeu); return;
}

void fn_0606bebe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606bebe RET 0xc */
}

void fn_0606bed0(X86 *RECOMP_CTX c) {
    {   /* 0606bed0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bed0u; recomp_jump(c, 0x606bed1u); return;
}

void fn_0606bed1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606bed1 MOV EBP,ESP */
    c->eip = 0x606bed1u; recomp_jump(c, 0x606bed3u); return;
}

void fn_0606bed3(X86 *RECOMP_CTX c) {
    {   /* 0606bed3 SUB ESP,0x40 */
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
    c->eip = 0x606bed3u; recomp_jump(c, 0x606bed6u); return;
}

void fn_0606bed6(X86 *RECOMP_CTX c) {
    {   /* 0606bed6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bed6u; recomp_jump(c, 0x606bed7u); return;
}

void fn_0606bed7(X86 *RECOMP_CTX c) {
    {   /* 0606bed7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bed7u; recomp_jump(c, 0x606bed8u); return;
}

void fn_0606bed8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606bed8 MOV EDI,ECX */
    c->eip = 0x606bed8u; recomp_jump(c, 0x606bedau); return;
}

void fn_0606beda(X86 *RECOMP_CTX c) {
    {   /* 0606beda PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bedau; recomp_jump(c, 0x606bedfu); return;
}

void fn_0606bedf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606bedf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606bedfu; recomp_jump(c, 0x606bee2u); return;
}

void fn_0606bee2(X86 *RECOMP_CTX c) {
    {   /* 0606bee2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bee8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bee2u; recomp_jump(c, 0x606bee8u); return;
}

void fn_0606bee8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606bee8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606bee8u; recomp_jump(c, 0x606beeeu); return;
}

void fn_0606beee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606beee MOV EAX,dword ptr [ECX] */
    c->eip = 0x606beeeu; recomp_jump(c, 0x606bef0u); return;
}

void fn_0606bef0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0606bef0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x606bef0u; recomp_jump(c, 0x606bef3u); return;
}

void fn_0606bef3(X86 *RECOMP_CTX c) {
    {   /* 0606bef3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bef3u; recomp_jump(c, 0x606bef4u); return;
}

void fn_0606bef4(X86 *RECOMP_CTX c) {
    {   /* 0606bef4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606bef7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bef4u; recomp_jump(c, 0x606bef7u); return;
}

void fn_0606bef7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0606bef7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x606bef7u; recomp_jump(c, 0x606befau); return;
}

void fn_0606befa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606befa MOV ESI,EAX */
    c->eip = 0x606befau; recomp_jump(c, 0x606befcu); return;
}

void fn_0606befc(X86 *RECOMP_CTX c) {
    {   /* 0606befc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bf02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606befcu; recomp_jump(c, 0x606bf02u); return;
}

void fn_0606bf02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606bf02 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606bf02u; recomp_jump(c, 0x606bf04u); return;
}

void fn_0606bf04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606bf04 MOV ECX,ESI */
    c->eip = 0x606bf04u; recomp_jump(c, 0x606bf06u); return;
}

void fn_0606bf06(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 0606bf06 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x606bf06u; recomp_jump(c, 0x606bf0du); return;
}

void fn_0606bf0d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0606bf0d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x606bf0du; recomp_jump(c, 0x606bf11u); return;
}

void fn_0606bf11(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0606bf11 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x606bf11u; recomp_jump(c, 0x606bf15u); return;
}

void fn_0606bf15(X86 *RECOMP_CTX c) {
    {   /* 0606bf15 CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606bf18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bf15u; recomp_jump(c, 0x606bf18u); return;
}

void fn_0606bf18(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0606bf18 MOVZX ECX,AL */
    c->eip = 0x606bf18u; recomp_jump(c, 0x606bf1bu); return;
}

void fn_0606bf1b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0606bf1b MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x606bf1bu; recomp_jump(c, 0x606bf1eu); return;
}

void fn_0606bf1e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0606bf1e LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x606bf1eu; recomp_jump(c, 0x606bf21u); return;
}

void fn_0606bf21(X86 *RECOMP_CTX c) {
    {   /* 0606bf21 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bf21u; recomp_jump(c, 0x606bf22u); return;
}

void fn_0606bf22(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606bf22 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606bf22u; recomp_jump(c, 0x606bf25u); return;
}

void fn_0606bf25(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606bf25 MOV ECX,EDI */
    c->eip = 0x606bf25u; recomp_jump(c, 0x606bf27u); return;
}

void fn_0606bf27(X86 *RECOMP_CTX c) {
    {   /* 0606bf27 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606bf27u; recomp_jump(c, 0x606bf2au); return;
}

void fn_0606bf2a(X86 *RECOMP_CTX c) {
    {   /* 0606bf2a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bf2fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606bf2au; recomp_jump(c, 0x606bf2fu); return;
}

void fn_0606bf2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0606bf2f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x606bf2fu; recomp_jump(c, 0x606bf32u); return;
}

void fn_0606bf32(X86 *RECOMP_CTX c) {
    {   /* 0606bf32 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bf37u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606bf32u; recomp_jump(c, 0x606bf37u); return;
}

void fn_0606bf37(X86 *RECOMP_CTX c) {
    {   /* 0606bf37 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x606bf37u; recomp_jump(c, 0x606bf3bu); return;
}

void fn_0606bf3b(X86 *RECOMP_CTX c) {
    {   /* 0606bf3b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606bf3bu; recomp_jump(c, 0x606bf3cu); return;
}

void fn_0606bf3c(X86 *RECOMP_CTX c) {
    {   /* 0606bf3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606bf3cu; recomp_jump(c, 0x606bf3du); return;
}

void fn_0606bf3d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606bf3du; recomp_jump(c, 0x606bf4bu); return; }  /* 0606bf3d JNE 0x606bf4b */
    c->eip = 0x606bf3du; recomp_jump(c, 0x606bf3fu); return;
}

void fn_0606bf3f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0606bf3f MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x606bf3fu; recomp_jump(c, 0x606bf42u); return;
}

void fn_0606bf42(X86 *RECOMP_CTX c) {
    {   /* 0606bf42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bf42u; recomp_jump(c, 0x606bf43u); return;
}

void fn_0606bf43(X86 *RECOMP_CTX c) {
    {   /* 0606bf43 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bf48u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606bf43u; recomp_jump(c, 0x606bf48u); return;
}

void fn_0606bf48(X86 *RECOMP_CTX c) {
    {   /* 0606bf48 ADD ESP,0x4 */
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
    c->eip = 0x606bf48u; recomp_jump(c, 0x606bf4bu); return;
}

void fn_0606bf4b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606bf4b MOV ESP,EBP */
    c->eip = 0x606bf4bu; recomp_jump(c, 0x606bf4du); return;
}

void fn_0606bf4d(X86 *RECOMP_CTX c) {
    {   /* 0606bf4d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606bf4du; recomp_jump(c, 0x606bf4eu); return;
}

void fn_0606bf4e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606bf4e RET 0xc */
}

void fn_0606bf60(X86 *RECOMP_CTX c) {
    {   /* 0606bf60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bf60u; recomp_jump(c, 0x606bf61u); return;
}

void fn_0606bf61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606bf61 MOV EBP,ESP */
    c->eip = 0x606bf61u; recomp_jump(c, 0x606bf63u); return;
}

void fn_0606bf63(X86 *RECOMP_CTX c) {
    {   /* 0606bf63 SUB ESP,0x3c */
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
    c->eip = 0x606bf63u; recomp_jump(c, 0x606bf66u); return;
}

void fn_0606bf66(X86 *RECOMP_CTX c) {
    {   /* 0606bf66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bf66u; recomp_jump(c, 0x606bf67u); return;
}

void fn_0606bf67(X86 *RECOMP_CTX c) {
    {   /* 0606bf67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bf67u; recomp_jump(c, 0x606bf68u); return;
}

void fn_0606bf68(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606bf68 MOV EDI,ECX */
    c->eip = 0x606bf68u; recomp_jump(c, 0x606bf6au); return;
}

void fn_0606bf6a(X86 *RECOMP_CTX c) {
    {   /* 0606bf6a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bf6au; recomp_jump(c, 0x606bf6fu); return;
}

void fn_0606bf6f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606bf6f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606bf6fu; recomp_jump(c, 0x606bf72u); return;
}

void fn_0606bf72(X86 *RECOMP_CTX c) {
    {   /* 0606bf72 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bf78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bf72u; recomp_jump(c, 0x606bf78u); return;
}

void fn_0606bf78(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606bf78 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606bf78u; recomp_jump(c, 0x606bf7eu); return;
}

void fn_0606bf7e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606bf7e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606bf7eu; recomp_jump(c, 0x606bf80u); return;
}

void fn_0606bf80(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0606bf80 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x606bf80u; recomp_jump(c, 0x606bf83u); return;
}

void fn_0606bf83(X86 *RECOMP_CTX c) {
    {   /* 0606bf83 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bf83u; recomp_jump(c, 0x606bf84u); return;
}

void fn_0606bf84(X86 *RECOMP_CTX c) {
    {   /* 0606bf84 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606bf87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bf84u; recomp_jump(c, 0x606bf87u); return;
}

void fn_0606bf87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606bf87 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606bf87u; recomp_jump(c, 0x606bf8au); return;
}

void fn_0606bf8a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606bf8a MOV ESI,EAX */
    c->eip = 0x606bf8au; recomp_jump(c, 0x606bf8cu); return;
}

void fn_0606bf8c(X86 *RECOMP_CTX c) {
    {   /* 0606bf8c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bf92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bf8cu; recomp_jump(c, 0x606bf92u); return;
}

void fn_0606bf92(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606bf92 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606bf92u; recomp_jump(c, 0x606bf94u); return;
}

void fn_0606bf94(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606bf94 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606bf94u; recomp_jump(c, 0x606bf97u); return;
}

void fn_0606bf97(X86 *RECOMP_CTX c) {
    {   /* 0606bf97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bf97u; recomp_jump(c, 0x606bf98u); return;
}

void fn_0606bf98(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606bf98 MOV ECX,ESI */
    c->eip = 0x606bf98u; recomp_jump(c, 0x606bf9au); return;
}

void fn_0606bf9a(X86 *RECOMP_CTX c) {
    {   /* 0606bf9a CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x606bfa0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bf9au; recomp_jump(c, 0x606bfa0u); return;
}

void fn_0606bfa0(X86 *RECOMP_CTX c) {
    {   /* 0606bfa0 CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x606bfa0u; recomp_jump(c, 0x606bfa4u); return;
}

void fn_0606bfa4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0606bfa4 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x606bfa4u; recomp_jump(c, 0x606bfa7u); return;
}

void fn_0606bfa7(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x606bfa7u; recomp_jump(c, 0x606bfacu); return; }  /* 0606bfa7 JAE 0x606bfac */
    c->eip = 0x606bfa7u; recomp_jump(c, 0x606bfa9u); return;
}

void fn_0606bfa9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0606bfa9 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x606bfa9u; recomp_jump(c, 0x606bfacu); return;
}

void fn_0606bfac(X86 *RECOMP_CTX c) {
    {   /* 0606bfac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bfacu; recomp_jump(c, 0x606bfadu); return;
}

void fn_0606bfad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0606bfad LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x606bfadu; recomp_jump(c, 0x606bfb0u); return;
}

void fn_0606bfb0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0606bfb0 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x606bfb0u; recomp_jump(c, 0x606bfb7u); return;
}

void fn_0606bfb7(X86 *RECOMP_CTX c) {
    {   /* 0606bfb7 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bfbcu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x606bfb7u; recomp_jump(c, 0x606bfbcu); return;
}

void fn_0606bfbc(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0606bfbc FLD double ptr [0x60d79c8] */
    c->eip = 0x606bfbcu; recomp_jump(c, 0x606bfc2u); return;
}

void fn_0606bfc2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 0606bfc2 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x606bfc2u; recomp_jump(c, 0x606bfc5u); return;
}

void fn_0606bfc5(X86 *RECOMP_CTX c) {
    {   /* 0606bfc5 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606bfc5u; recomp_jump(c, 0x606bfc8u); return;
}

void fn_0606bfc8(X86 *RECOMP_CTX c) {
    {   /* 0606bfc8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bfc8u; recomp_jump(c, 0x606bfc9u); return;
}

void fn_0606bfc9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606bfc9 MOV ECX,EDI */
    c->eip = 0x606bfc9u; recomp_jump(c, 0x606bfcbu); return;
}

void fn_0606bfcb(X86 *RECOMP_CTX c) {
    {   /* 0606bfcb CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bfd0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606bfcbu; recomp_jump(c, 0x606bfd0u); return;
}

void fn_0606bfd0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0606bfd0 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x606bfd0u; recomp_jump(c, 0x606bfd3u); return;
}

void fn_0606bfd3(X86 *RECOMP_CTX c) {
    {   /* 0606bfd3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bfd8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606bfd3u; recomp_jump(c, 0x606bfd8u); return;
}

void fn_0606bfd8(X86 *RECOMP_CTX c) {
    {   /* 0606bfd8 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x606bfd8u; recomp_jump(c, 0x606bfdcu); return;
}

void fn_0606bfdc(X86 *RECOMP_CTX c) {
    {   /* 0606bfdc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606bfdcu; recomp_jump(c, 0x606bfddu); return;
}

void fn_0606bfdd(X86 *RECOMP_CTX c) {
    {   /* 0606bfdd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606bfddu; recomp_jump(c, 0x606bfdeu); return;
}

void fn_0606bfde(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606bfdeu; recomp_jump(c, 0x606bfecu); return; }  /* 0606bfde JNE 0x606bfec */
    c->eip = 0x606bfdeu; recomp_jump(c, 0x606bfe0u); return;
}

void fn_0606bfe0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0606bfe0 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x606bfe0u; recomp_jump(c, 0x606bfe3u); return;
}

void fn_0606bfe3(X86 *RECOMP_CTX c) {
    {   /* 0606bfe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606bfe3u; recomp_jump(c, 0x606bfe4u); return;
}

void fn_0606bfe4(X86 *RECOMP_CTX c) {
    {   /* 0606bfe4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606bfe9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606bfe4u; recomp_jump(c, 0x606bfe9u); return;
}

void fn_0606bfe9(X86 *RECOMP_CTX c) {
    {   /* 0606bfe9 ADD ESP,0x4 */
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
    c->eip = 0x606bfe9u; recomp_jump(c, 0x606bfecu); return;
}

void fn_0606bfec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606bfec LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606bfecu; recomp_jump(c, 0x606bfefu); return;
}

void fn_0606bfef(X86 *RECOMP_CTX c) {
    {   /* 0606bfef CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606bff5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606bfefu; recomp_jump(c, 0x606bff5u); return;
}

void fn_0606bff5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606bff5 MOV ESP,EBP */
    c->eip = 0x606bff5u; recomp_jump(c, 0x606bff7u); return;
}

void fn_0606bff7(X86 *RECOMP_CTX c) {
    {   /* 0606bff7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606bff7u; recomp_jump(c, 0x606bff8u); return;
}

void fn_0606bff8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606bff8 RET 0xc */
}

void fn_0606c000(X86 *RECOMP_CTX c) {
    {   /* 0606c000 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c000u; recomp_jump(c, 0x606c001u); return;
}

void fn_0606c001(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606c001 MOV EBP,ESP */
    c->eip = 0x606c001u; recomp_jump(c, 0x606c003u); return;
}

void fn_0606c003(X86 *RECOMP_CTX c) {
    {   /* 0606c003 SUB ESP,0x74 */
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
    c->eip = 0x606c003u; recomp_jump(c, 0x606c006u); return;
}

void fn_0606c006(X86 *RECOMP_CTX c) {
    {   /* 0606c006 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c006u; recomp_jump(c, 0x606c007u); return;
}

void fn_0606c007(X86 *RECOMP_CTX c) {
    {   /* 0606c007 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c007u; recomp_jump(c, 0x606c008u); return;
}

void fn_0606c008(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606c008 MOV EDI,ECX */
    c->eip = 0x606c008u; recomp_jump(c, 0x606c00au); return;
}

void fn_0606c00a(X86 *RECOMP_CTX c) {
    {   /* 0606c00a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c00au; recomp_jump(c, 0x606c00fu); return;
}

void fn_0606c00f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c00f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c00fu; recomp_jump(c, 0x606c012u); return;
}

void fn_0606c012(X86 *RECOMP_CTX c) {
    {   /* 0606c012 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c018u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c012u; recomp_jump(c, 0x606c018u); return;
}

void fn_0606c018(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c018 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c018u; recomp_jump(c, 0x606c01eu); return;
}

void fn_0606c01e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606c01e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606c01eu; recomp_jump(c, 0x606c020u); return;
}

void fn_0606c020(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606c020 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c020u; recomp_jump(c, 0x606c023u); return;
}

void fn_0606c023(X86 *RECOMP_CTX c) {
    {   /* 0606c023 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c023u; recomp_jump(c, 0x606c024u); return;
}

void fn_0606c024(X86 *RECOMP_CTX c) {
    {   /* 0606c024 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c027u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c024u; recomp_jump(c, 0x606c027u); return;
}

void fn_0606c027(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c027 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c027u; recomp_jump(c, 0x606c02au); return;
}

void fn_0606c02a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c02a MOV ESI,EAX */
    c->eip = 0x606c02au; recomp_jump(c, 0x606c02cu); return;
}

void fn_0606c02c(X86 *RECOMP_CTX c) {
    {   /* 0606c02c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c032u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c02cu; recomp_jump(c, 0x606c032u); return;
}

void fn_0606c032(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606c032 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606c032u; recomp_jump(c, 0x606c034u); return;
}

void fn_0606c034(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c034 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c034u; recomp_jump(c, 0x606c037u); return;
}

void fn_0606c037(X86 *RECOMP_CTX c) {
    {   /* 0606c037 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c037u; recomp_jump(c, 0x606c038u); return;
}

void fn_0606c038(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606c038 MOV ECX,ESI */
    c->eip = 0x606c038u; recomp_jump(c, 0x606c03au); return;
}

void fn_0606c03a(X86 *RECOMP_CTX c) {
    {   /* 0606c03a CALL dword ptr [EAX + 0x88] */
        uint32_t t_ = rd32((c->r[0] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c040u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c03au; recomp_jump(c, 0x606c040u); return;
}

void fn_0606c040(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0606c040 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c040u; recomp_jump(c, 0x606c043u); return;
}

void fn_0606c043(X86 *RECOMP_CTX c) {
    {   /* 0606c043 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c043u; recomp_jump(c, 0x606c044u); return;
}

void fn_0606c044(X86 *RECOMP_CTX c) {
    {   /* 0606c044 PUSH 0x60d9450 */
        uint32_t v_ = 0x60d9450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c044u; recomp_jump(c, 0x606c049u); return;
}

void fn_0606c049(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c049 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c049u; recomp_jump(c, 0x606c04cu); return;
}

void fn_0606c04c(X86 *RECOMP_CTX c) {
    {   /* 0606c04c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c052u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c04cu; recomp_jump(c, 0x606c052u); return;
}

void fn_0606c052(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606c052 MOV ECX,EAX */
    c->eip = 0x606c052u; recomp_jump(c, 0x606c054u); return;
}

void fn_0606c054(X86 *RECOMP_CTX c) {
    {   /* 0606c054 CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c05au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c054u; recomp_jump(c, 0x606c05au); return;
}

void fn_0606c05a(X86 *RECOMP_CTX c) {
    {   /* 0606c05a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c05au; recomp_jump(c, 0x606c05bu); return;
}

void fn_0606c05b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c05b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c05bu; recomp_jump(c, 0x606c05eu); return;
}

void fn_0606c05e(X86 *RECOMP_CTX c) {
    {   /* 0606c05e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c064u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c05eu; recomp_jump(c, 0x606c064u); return;
}

void fn_0606c064(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c064 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c064u; recomp_jump(c, 0x606c067u); return;
}

void fn_0606c067(X86 *RECOMP_CTX c) {
    {   /* 0606c067 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c06du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c067u; recomp_jump(c, 0x606c06du); return;
}

void fn_0606c06d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0606c06d LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c06du; recomp_jump(c, 0x606c070u); return;
}

void fn_0606c070(X86 *RECOMP_CTX c) {
    {   /* 0606c070 CALL 0x606b310 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c075u);
        recomp_call(c, 0x606b310u);
    }
    c->eip = 0x606c070u; recomp_jump(c, 0x606c075u); return;
}

void fn_0606c075(X86 *RECOMP_CTX c) {
    {   /* 0606c075 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c075u; recomp_jump(c, 0x606c076u); return;
}

void fn_0606c076(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c076 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c076u; recomp_jump(c, 0x606c079u); return;
}

void fn_0606c079(X86 *RECOMP_CTX c) {
    {   /* 0606c079 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c07eu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x606c079u; recomp_jump(c, 0x606c07eu); return;
}

void fn_0606c07e(X86 *RECOMP_CTX c) {
    {   /* 0606c07e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c07eu; recomp_jump(c, 0x606c07fu); return;
}

void fn_0606c07f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606c07f MOV ECX,EDI */
    c->eip = 0x606c07fu; recomp_jump(c, 0x606c081u); return;
}

void fn_0606c081(X86 *RECOMP_CTX c) {
    {   /* 0606c081 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c086u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606c081u; recomp_jump(c, 0x606c086u); return;
}

void fn_0606c086(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c086 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c086u; recomp_jump(c, 0x606c089u); return;
}

void fn_0606c089(X86 *RECOMP_CTX c) {
    {   /* 0606c089 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c08eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606c089u; recomp_jump(c, 0x606c08eu); return;
}

void fn_0606c08e(X86 *RECOMP_CTX c) {
    {   /* 0606c08e CMP byte ptr [EBP + -0x6c],0xff */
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
    c->eip = 0x606c08eu; recomp_jump(c, 0x606c092u); return;
}

void fn_0606c092(X86 *RECOMP_CTX c) {
    {   /* 0606c092 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606c092u; recomp_jump(c, 0x606c093u); return;
}

void fn_0606c093(X86 *RECOMP_CTX c) {
    {   /* 0606c093 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606c093u; recomp_jump(c, 0x606c094u); return;
}

void fn_0606c094(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606c094u; recomp_jump(c, 0x606c0a2u); return; }  /* 0606c094 JNE 0x606c0a2 */
    c->eip = 0x606c094u; recomp_jump(c, 0x606c096u); return;
}

void fn_0606c096(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 0606c096 MOV EAX,dword ptr [EBP + -0x60] */
    c->eip = 0x606c096u; recomp_jump(c, 0x606c099u); return;
}

void fn_0606c099(X86 *RECOMP_CTX c) {
    {   /* 0606c099 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c099u; recomp_jump(c, 0x606c09au); return;
}

void fn_0606c09a(X86 *RECOMP_CTX c) {
    {   /* 0606c09a CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c09fu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606c09au; recomp_jump(c, 0x606c09fu); return;
}

void fn_0606c09f(X86 *RECOMP_CTX c) {
    {   /* 0606c09f ADD ESP,0x4 */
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
    c->eip = 0x606c09fu; recomp_jump(c, 0x606c0a2u); return;
}

void fn_0606c0a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c0a2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c0a2u; recomp_jump(c, 0x606c0a5u); return;
}

void fn_0606c0a5(X86 *RECOMP_CTX c) {
    {   /* 0606c0a5 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c0abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c0a5u; recomp_jump(c, 0x606c0abu); return;
}

void fn_0606c0ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c0ab LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c0abu; recomp_jump(c, 0x606c0aeu); return;
}

void fn_0606c0ae(X86 *RECOMP_CTX c) {
    {   /* 0606c0ae CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c0b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c0aeu; recomp_jump(c, 0x606c0b4u); return;
}

void fn_0606c0b4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606c0b4 MOV ESP,EBP */
    c->eip = 0x606c0b4u; recomp_jump(c, 0x606c0b6u); return;
}

void fn_0606c0b6(X86 *RECOMP_CTX c) {
    {   /* 0606c0b6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606c0b6u; recomp_jump(c, 0x606c0b7u); return;
}

void fn_0606c0b7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606c0b7 RET 0xc */
}

void fn_0606c0c0(X86 *RECOMP_CTX c) {
    {   /* 0606c0c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c0c0u; recomp_jump(c, 0x606c0c1u); return;
}

void fn_0606c0c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606c0c1 MOV EBP,ESP */
    c->eip = 0x606c0c1u; recomp_jump(c, 0x606c0c3u); return;
}

void fn_0606c0c3(X86 *RECOMP_CTX c) {
    {   /* 0606c0c3 SUB ESP,0x74 */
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
    c->eip = 0x606c0c3u; recomp_jump(c, 0x606c0c6u); return;
}

void fn_0606c0c6(X86 *RECOMP_CTX c) {
    {   /* 0606c0c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c0c6u; recomp_jump(c, 0x606c0c7u); return;
}

void fn_0606c0c7(X86 *RECOMP_CTX c) {
    {   /* 0606c0c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c0c7u; recomp_jump(c, 0x606c0c8u); return;
}

void fn_0606c0c8(X86 *RECOMP_CTX c) {
    {   /* 0606c0c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c0c8u; recomp_jump(c, 0x606c0c9u); return;
}

void fn_0606c0c9(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0606c0c9 MOV EBX,ECX */
    c->eip = 0x606c0c9u; recomp_jump(c, 0x606c0cbu); return;
}

void fn_0606c0cb(X86 *RECOMP_CTX c) {
    {   /* 0606c0cb PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c0cbu; recomp_jump(c, 0x606c0d0u); return;
}

void fn_0606c0d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c0d0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c0d0u; recomp_jump(c, 0x606c0d3u); return;
}

void fn_0606c0d3(X86 *RECOMP_CTX c) {
    {   /* 0606c0d3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c0d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c0d3u; recomp_jump(c, 0x606c0d9u); return;
}

void fn_0606c0d9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c0d9 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c0d9u; recomp_jump(c, 0x606c0dfu); return;
}

void fn_0606c0df(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606c0df MOV EAX,dword ptr [ECX] */
    c->eip = 0x606c0dfu; recomp_jump(c, 0x606c0e1u); return;
}

void fn_0606c0e1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606c0e1 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c0e1u; recomp_jump(c, 0x606c0e4u); return;
}

void fn_0606c0e4(X86 *RECOMP_CTX c) {
    {   /* 0606c0e4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c0e4u; recomp_jump(c, 0x606c0e5u); return;
}

void fn_0606c0e5(X86 *RECOMP_CTX c) {
    {   /* 0606c0e5 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c0e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c0e5u; recomp_jump(c, 0x606c0e8u); return;
}

void fn_0606c0e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c0e8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c0e8u; recomp_jump(c, 0x606c0ebu); return;
}

void fn_0606c0eb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c0eb MOV ESI,EAX */
    c->eip = 0x606c0ebu; recomp_jump(c, 0x606c0edu); return;
}

void fn_0606c0ed(X86 *RECOMP_CTX c) {
    {   /* 0606c0ed CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c0f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c0edu; recomp_jump(c, 0x606c0f3u); return;
}

void fn_0606c0f3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606c0f3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606c0f3u; recomp_jump(c, 0x606c0f5u); return;
}

void fn_0606c0f5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606c0f5 MOV ECX,ESI */
    c->eip = 0x606c0f5u; recomp_jump(c, 0x606c0f7u); return;
}

void fn_0606c0f7(X86 *RECOMP_CTX c) {
    {   /* 0606c0f7 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c0fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c0f7u; recomp_jump(c, 0x606c0fau); return;
}

void fn_0606c0fa(X86 *RECOMP_CTX c) {
    {   /* 0606c0fa PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c0fau; recomp_jump(c, 0x606c0ffu); return;
}

void fn_0606c0ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c0ff LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c0ffu; recomp_jump(c, 0x606c102u); return;
}

void fn_0606c102(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c102 MOV ESI,EAX */
    c->eip = 0x606c102u; recomp_jump(c, 0x606c104u); return;
}

void fn_0606c104(X86 *RECOMP_CTX c) {
    {   /* 0606c104 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c10au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c104u; recomp_jump(c, 0x606c10au); return;
}

void fn_0606c10a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c10a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c10au; recomp_jump(c, 0x606c110u); return;
}

void fn_0606c110(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606c110 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606c110u; recomp_jump(c, 0x606c112u); return;
}

void fn_0606c112(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c112 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c112u; recomp_jump(c, 0x606c115u); return;
}

void fn_0606c115(X86 *RECOMP_CTX c) {
    {   /* 0606c115 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c115u; recomp_jump(c, 0x606c116u); return;
}

void fn_0606c116(X86 *RECOMP_CTX c) {
    {   /* 0606c116 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c119u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c116u; recomp_jump(c, 0x606c119u); return;
}

void fn_0606c119(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c119 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c119u; recomp_jump(c, 0x606c11cu); return;
}

void fn_0606c11c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606c11c MOV EDI,EAX */
    c->eip = 0x606c11cu; recomp_jump(c, 0x606c11eu); return;
}

void fn_0606c11e(X86 *RECOMP_CTX c) {
    {   /* 0606c11e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c124u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c11eu; recomp_jump(c, 0x606c124u); return;
}

void fn_0606c124(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0606c124 MOV EDX,dword ptr [EDI] */
    c->eip = 0x606c124u; recomp_jump(c, 0x606c126u); return;
}

void fn_0606c126(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0606c126 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c126u; recomp_jump(c, 0x606c129u); return;
}

void fn_0606c129(X86 *RECOMP_CTX c) {
    {   /* 0606c129 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c129u; recomp_jump(c, 0x606c12au); return;
}

void fn_0606c12a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606c12a MOV ECX,EDI */
    c->eip = 0x606c12au; recomp_jump(c, 0x606c12cu); return;
}

void fn_0606c12c(X86 *RECOMP_CTX c) {
    {   /* 0606c12c CALL dword ptr [EDX + 0xf0] */
        uint32_t t_ = rd32((c->r[2] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c132u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c12cu; recomp_jump(c, 0x606c132u); return;
}

void fn_0606c132(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0606c132 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x606c132u; recomp_jump(c, 0x606c135u); return;
}

void fn_0606c135(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6] * 8u;  /* 0606c135 LEA ECX,dword ptr [ESI*0x8] */
    c->eip = 0x606c135u; recomp_jump(c, 0x606c13cu); return;
}

void fn_0606c13c(X86 *RECOMP_CTX c) {
    {   /* 0606c13c SUB ECX,ESI */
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
    c->eip = 0x606c13cu; recomp_jump(c, 0x606c13eu); return;
}

void fn_0606c13e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[1] * 4u);  /* 0606c13e LEA EAX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x606c13eu; recomp_jump(c, 0x606c141u); return;
}

void fn_0606c141(X86 *RECOMP_CTX c) {
    {   /* 0606c141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c141u; recomp_jump(c, 0x606c142u); return;
}

void fn_0606c142(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c142 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c142u; recomp_jump(c, 0x606c145u); return;
}

void fn_0606c145(X86 *RECOMP_CTX c) {
    {   /* 0606c145 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c14bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c145u; recomp_jump(c, 0x606c14bu); return;
}

void fn_0606c14b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0606c14b LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c14bu; recomp_jump(c, 0x606c14eu); return;
}

void fn_0606c14e(X86 *RECOMP_CTX c) {
    {   /* 0606c14e CALL 0x601cf30 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c153u);
        recomp_call(c, 0x601cf30u);
    }
    c->eip = 0x606c14eu; recomp_jump(c, 0x606c153u); return;
}

void fn_0606c153(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0606c153 LEA EAX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c153u; recomp_jump(c, 0x606c156u); return;
}

void fn_0606c156(X86 *RECOMP_CTX c) {
    {   /* 0606c156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c156u; recomp_jump(c, 0x606c157u); return;
}

void fn_0606c157(X86 *RECOMP_CTX c) {
    {   /* 0606c157 PUSH 0x60d9450 */
        uint32_t v_ = 0x60d9450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c157u; recomp_jump(c, 0x606c15cu); return;
}

void fn_0606c15c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c15c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c15cu; recomp_jump(c, 0x606c15fu); return;
}

void fn_0606c15f(X86 *RECOMP_CTX c) {
    {   /* 0606c15f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c165u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c15fu; recomp_jump(c, 0x606c165u); return;
}

void fn_0606c165(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606c165 MOV ECX,EAX */
    c->eip = 0x606c165u; recomp_jump(c, 0x606c167u); return;
}

void fn_0606c167(X86 *RECOMP_CTX c) {
    {   /* 0606c167 CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c16du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c167u; recomp_jump(c, 0x606c16du); return;
}

void fn_0606c16d(X86 *RECOMP_CTX c) {
    {   /* 0606c16d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c16du; recomp_jump(c, 0x606c16eu); return;
}

void fn_0606c16e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c16e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c16eu; recomp_jump(c, 0x606c171u); return;
}

void fn_0606c171(X86 *RECOMP_CTX c) {
    {   /* 0606c171 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c177u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c171u; recomp_jump(c, 0x606c177u); return;
}

void fn_0606c177(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c177 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c177u; recomp_jump(c, 0x606c17au); return;
}

void fn_0606c17a(X86 *RECOMP_CTX c) {
    {   /* 0606c17a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c180u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c17au; recomp_jump(c, 0x606c180u); return;
}

void fn_0606c180(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c180 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c180u; recomp_jump(c, 0x606c183u); return;
}

void fn_0606c183(X86 *RECOMP_CTX c) {
    {   /* 0606c183 CALL 0x606b310 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c188u);
        recomp_call(c, 0x606b310u);
    }
    c->eip = 0x606c183u; recomp_jump(c, 0x606c188u); return;
}

void fn_0606c188(X86 *RECOMP_CTX c) {
    {   /* 0606c188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c188u; recomp_jump(c, 0x606c189u); return;
}

void fn_0606c189(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c189 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c189u; recomp_jump(c, 0x606c18cu); return;
}

void fn_0606c18c(X86 *RECOMP_CTX c) {
    {   /* 0606c18c CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c191u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x606c18cu; recomp_jump(c, 0x606c191u); return;
}

void fn_0606c191(X86 *RECOMP_CTX c) {
    {   /* 0606c191 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c191u; recomp_jump(c, 0x606c192u); return;
}

void fn_0606c192(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0606c192 MOV ECX,EBX */
    c->eip = 0x606c192u; recomp_jump(c, 0x606c194u); return;
}

void fn_0606c194(X86 *RECOMP_CTX c) {
    {   /* 0606c194 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c199u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606c194u; recomp_jump(c, 0x606c199u); return;
}

void fn_0606c199(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c199 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c199u; recomp_jump(c, 0x606c19cu); return;
}

void fn_0606c19c(X86 *RECOMP_CTX c) {
    {   /* 0606c19c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c1a1u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606c19cu; recomp_jump(c, 0x606c1a1u); return;
}

void fn_0606c1a1(X86 *RECOMP_CTX c) {
    {   /* 0606c1a1 CMP byte ptr [EBP + -0x6c],0xff */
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
    c->eip = 0x606c1a1u; recomp_jump(c, 0x606c1a5u); return;
}

void fn_0606c1a5(X86 *RECOMP_CTX c) {
    {   /* 0606c1a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606c1a5u; recomp_jump(c, 0x606c1a6u); return;
}

void fn_0606c1a6(X86 *RECOMP_CTX c) {
    {   /* 0606c1a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606c1a6u; recomp_jump(c, 0x606c1a7u); return;
}

void fn_0606c1a7(X86 *RECOMP_CTX c) {
    {   /* 0606c1a7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606c1a7u; recomp_jump(c, 0x606c1a8u); return;
}

void fn_0606c1a8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606c1a8u; recomp_jump(c, 0x606c1b6u); return; }  /* 0606c1a8 JNE 0x606c1b6 */
    c->eip = 0x606c1a8u; recomp_jump(c, 0x606c1aau); return;
}

void fn_0606c1aa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 0606c1aa MOV ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x606c1aau; recomp_jump(c, 0x606c1adu); return;
}

void fn_0606c1ad(X86 *RECOMP_CTX c) {
    {   /* 0606c1ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c1adu; recomp_jump(c, 0x606c1aeu); return;
}

void fn_0606c1ae(X86 *RECOMP_CTX c) {
    {   /* 0606c1ae CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c1b3u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606c1aeu; recomp_jump(c, 0x606c1b3u); return;
}

void fn_0606c1b3(X86 *RECOMP_CTX c) {
    {   /* 0606c1b3 ADD ESP,0x4 */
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
    c->eip = 0x606c1b3u; recomp_jump(c, 0x606c1b6u); return;
}

void fn_0606c1b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c1b6 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c1b6u; recomp_jump(c, 0x606c1b9u); return;
}

void fn_0606c1b9(X86 *RECOMP_CTX c) {
    {   /* 0606c1b9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c1bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c1b9u; recomp_jump(c, 0x606c1bfu); return;
}

void fn_0606c1bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c1bf LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c1bfu; recomp_jump(c, 0x606c1c2u); return;
}

void fn_0606c1c2(X86 *RECOMP_CTX c) {
    {   /* 0606c1c2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c1c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c1c2u; recomp_jump(c, 0x606c1c8u); return;
}

void fn_0606c1c8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606c1c8 MOV ESP,EBP */
    c->eip = 0x606c1c8u; recomp_jump(c, 0x606c1cau); return;
}

void fn_0606c1ca(X86 *RECOMP_CTX c) {
    {   /* 0606c1ca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606c1cau; recomp_jump(c, 0x606c1cbu); return;
}

void fn_0606c1cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606c1cb RET 0xc */
}

void fn_0606c1d0(X86 *RECOMP_CTX c) {
    {   /* 0606c1d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c1d0u; recomp_jump(c, 0x606c1d1u); return;
}

void fn_0606c1d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606c1d1 MOV EBP,ESP */
    c->eip = 0x606c1d1u; recomp_jump(c, 0x606c1d3u); return;
}

void fn_0606c1d3(X86 *RECOMP_CTX c) {
    {   /* 0606c1d3 SUB ESP,0x74 */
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
    c->eip = 0x606c1d3u; recomp_jump(c, 0x606c1d6u); return;
}

void fn_0606c1d6(X86 *RECOMP_CTX c) {
    {   /* 0606c1d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c1d6u; recomp_jump(c, 0x606c1d7u); return;
}

void fn_0606c1d7(X86 *RECOMP_CTX c) {
    {   /* 0606c1d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c1d7u; recomp_jump(c, 0x606c1d8u); return;
}

void fn_0606c1d8(X86 *RECOMP_CTX c) {
    {   /* 0606c1d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c1d8u; recomp_jump(c, 0x606c1d9u); return;
}

void fn_0606c1d9(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0606c1d9 MOV EBX,ECX */
    c->eip = 0x606c1d9u; recomp_jump(c, 0x606c1dbu); return;
}

void fn_0606c1db(X86 *RECOMP_CTX c) {
    {   /* 0606c1db PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c1dbu; recomp_jump(c, 0x606c1e0u); return;
}

void fn_0606c1e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c1e0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c1e0u; recomp_jump(c, 0x606c1e3u); return;
}

void fn_0606c1e3(X86 *RECOMP_CTX c) {
    {   /* 0606c1e3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c1e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c1e3u; recomp_jump(c, 0x606c1e9u); return;
}

void fn_0606c1e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c1e9 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c1e9u; recomp_jump(c, 0x606c1efu); return;
}

void fn_0606c1ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606c1ef MOV EAX,dword ptr [ECX] */
    c->eip = 0x606c1efu; recomp_jump(c, 0x606c1f1u); return;
}

void fn_0606c1f1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606c1f1 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c1f1u; recomp_jump(c, 0x606c1f4u); return;
}

void fn_0606c1f4(X86 *RECOMP_CTX c) {
    {   /* 0606c1f4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c1f4u; recomp_jump(c, 0x606c1f5u); return;
}

void fn_0606c1f5(X86 *RECOMP_CTX c) {
    {   /* 0606c1f5 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c1f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c1f5u; recomp_jump(c, 0x606c1f8u); return;
}

void fn_0606c1f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c1f8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c1f8u; recomp_jump(c, 0x606c1fbu); return;
}

void fn_0606c1fb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c1fb MOV ESI,EAX */
    c->eip = 0x606c1fbu; recomp_jump(c, 0x606c1fdu); return;
}

void fn_0606c1fd(X86 *RECOMP_CTX c) {
    {   /* 0606c1fd CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c203u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c1fdu; recomp_jump(c, 0x606c203u); return;
}

void fn_0606c203(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606c203 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606c203u; recomp_jump(c, 0x606c205u); return;
}

void fn_0606c205(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606c205 MOV ECX,ESI */
    c->eip = 0x606c205u; recomp_jump(c, 0x606c207u); return;
}

void fn_0606c207(X86 *RECOMP_CTX c) {
    {   /* 0606c207 CALL dword ptr [EAX + 0x68] */
        uint32_t t_ = rd32((c->r[0] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c20au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c207u; recomp_jump(c, 0x606c20au); return;
}

void fn_0606c20a(X86 *RECOMP_CTX c) {
    {   /* 0606c20a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c20au; recomp_jump(c, 0x606c20fu); return;
}

void fn_0606c20f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c20f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c20fu; recomp_jump(c, 0x606c212u); return;
}

void fn_0606c212(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c212 MOV ESI,EAX */
    c->eip = 0x606c212u; recomp_jump(c, 0x606c214u); return;
}

void fn_0606c214(X86 *RECOMP_CTX c) {
    {   /* 0606c214 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c21au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c214u; recomp_jump(c, 0x606c21au); return;
}

void fn_0606c21a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c21a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c21au; recomp_jump(c, 0x606c220u); return;
}

void fn_0606c220(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606c220 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606c220u; recomp_jump(c, 0x606c222u); return;
}

void fn_0606c222(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c222 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c222u; recomp_jump(c, 0x606c225u); return;
}

void fn_0606c225(X86 *RECOMP_CTX c) {
    {   /* 0606c225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c225u; recomp_jump(c, 0x606c226u); return;
}

void fn_0606c226(X86 *RECOMP_CTX c) {
    {   /* 0606c226 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c229u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c226u; recomp_jump(c, 0x606c229u); return;
}

void fn_0606c229(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c229 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c229u; recomp_jump(c, 0x606c22cu); return;
}

void fn_0606c22c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606c22c MOV EDI,EAX */
    c->eip = 0x606c22cu; recomp_jump(c, 0x606c22eu); return;
}

void fn_0606c22e(X86 *RECOMP_CTX c) {
    {   /* 0606c22e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c234u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c22eu; recomp_jump(c, 0x606c234u); return;
}

void fn_0606c234(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0606c234 MOV EDX,dword ptr [EDI] */
    c->eip = 0x606c234u; recomp_jump(c, 0x606c236u); return;
}

void fn_0606c236(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0606c236 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c236u; recomp_jump(c, 0x606c239u); return;
}

void fn_0606c239(X86 *RECOMP_CTX c) {
    {   /* 0606c239 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c239u; recomp_jump(c, 0x606c23au); return;
}

void fn_0606c23a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606c23a MOV ECX,EDI */
    c->eip = 0x606c23au; recomp_jump(c, 0x606c23cu); return;
}

void fn_0606c23c(X86 *RECOMP_CTX c) {
    {   /* 0606c23c CALL dword ptr [EDX + 0xf0] */
        uint32_t t_ = rd32((c->r[2] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c242u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c23cu; recomp_jump(c, 0x606c242u); return;
}

void fn_0606c242(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0606c242 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x606c242u; recomp_jump(c, 0x606c245u); return;
}

void fn_0606c245(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6] * 8u;  /* 0606c245 LEA ECX,dword ptr [ESI*0x8] */
    c->eip = 0x606c245u; recomp_jump(c, 0x606c24cu); return;
}

void fn_0606c24c(X86 *RECOMP_CTX c) {
    {   /* 0606c24c SUB ECX,ESI */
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
    c->eip = 0x606c24cu; recomp_jump(c, 0x606c24eu); return;
}

void fn_0606c24e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[1] * 4u);  /* 0606c24e LEA EAX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x606c24eu; recomp_jump(c, 0x606c251u); return;
}

void fn_0606c251(X86 *RECOMP_CTX c) {
    {   /* 0606c251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c251u; recomp_jump(c, 0x606c252u); return;
}

void fn_0606c252(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c252 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c252u; recomp_jump(c, 0x606c255u); return;
}

void fn_0606c255(X86 *RECOMP_CTX c) {
    {   /* 0606c255 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c25bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c255u; recomp_jump(c, 0x606c25bu); return;
}

void fn_0606c25b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0606c25b LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c25bu; recomp_jump(c, 0x606c25eu); return;
}

void fn_0606c25e(X86 *RECOMP_CTX c) {
    {   /* 0606c25e CALL 0x601cf30 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c263u);
        recomp_call(c, 0x601cf30u);
    }
    c->eip = 0x606c25eu; recomp_jump(c, 0x606c263u); return;
}

void fn_0606c263(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0606c263 LEA EAX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c263u; recomp_jump(c, 0x606c266u); return;
}

void fn_0606c266(X86 *RECOMP_CTX c) {
    {   /* 0606c266 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c266u; recomp_jump(c, 0x606c267u); return;
}

void fn_0606c267(X86 *RECOMP_CTX c) {
    {   /* 0606c267 PUSH 0x60d9450 */
        uint32_t v_ = 0x60d9450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c267u; recomp_jump(c, 0x606c26cu); return;
}

void fn_0606c26c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c26c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c26cu; recomp_jump(c, 0x606c26fu); return;
}

void fn_0606c26f(X86 *RECOMP_CTX c) {
    {   /* 0606c26f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c275u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c26fu; recomp_jump(c, 0x606c275u); return;
}

void fn_0606c275(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606c275 MOV ECX,EAX */
    c->eip = 0x606c275u; recomp_jump(c, 0x606c277u); return;
}

void fn_0606c277(X86 *RECOMP_CTX c) {
    {   /* 0606c277 CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c27du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c277u; recomp_jump(c, 0x606c27du); return;
}

void fn_0606c27d(X86 *RECOMP_CTX c) {
    {   /* 0606c27d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c27du; recomp_jump(c, 0x606c27eu); return;
}

void fn_0606c27e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c27e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c27eu; recomp_jump(c, 0x606c281u); return;
}

void fn_0606c281(X86 *RECOMP_CTX c) {
    {   /* 0606c281 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c287u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c281u; recomp_jump(c, 0x606c287u); return;
}

void fn_0606c287(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c287 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c287u; recomp_jump(c, 0x606c28au); return;
}

void fn_0606c28a(X86 *RECOMP_CTX c) {
    {   /* 0606c28a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c290u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c28au; recomp_jump(c, 0x606c290u); return;
}

void fn_0606c290(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c290 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c290u; recomp_jump(c, 0x606c293u); return;
}

void fn_0606c293(X86 *RECOMP_CTX c) {
    {   /* 0606c293 CALL 0x606b310 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c298u);
        recomp_call(c, 0x606b310u);
    }
    c->eip = 0x606c293u; recomp_jump(c, 0x606c298u); return;
}

void fn_0606c298(X86 *RECOMP_CTX c) {
    {   /* 0606c298 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c298u; recomp_jump(c, 0x606c299u); return;
}

void fn_0606c299(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c299 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c299u; recomp_jump(c, 0x606c29cu); return;
}

void fn_0606c29c(X86 *RECOMP_CTX c) {
    {   /* 0606c29c CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c2a1u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x606c29cu; recomp_jump(c, 0x606c2a1u); return;
}

void fn_0606c2a1(X86 *RECOMP_CTX c) {
    {   /* 0606c2a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c2a1u; recomp_jump(c, 0x606c2a2u); return;
}

void fn_0606c2a2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0606c2a2 MOV ECX,EBX */
    c->eip = 0x606c2a2u; recomp_jump(c, 0x606c2a4u); return;
}

void fn_0606c2a4(X86 *RECOMP_CTX c) {
    {   /* 0606c2a4 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c2a9u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606c2a4u; recomp_jump(c, 0x606c2a9u); return;
}

void fn_0606c2a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c2a9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c2a9u; recomp_jump(c, 0x606c2acu); return;
}

void fn_0606c2ac(X86 *RECOMP_CTX c) {
    {   /* 0606c2ac CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c2b1u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606c2acu; recomp_jump(c, 0x606c2b1u); return;
}

void fn_0606c2b1(X86 *RECOMP_CTX c) {
    {   /* 0606c2b1 CMP byte ptr [EBP + -0x6c],0xff */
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
    c->eip = 0x606c2b1u; recomp_jump(c, 0x606c2b5u); return;
}

void fn_0606c2b5(X86 *RECOMP_CTX c) {
    {   /* 0606c2b5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606c2b5u; recomp_jump(c, 0x606c2b6u); return;
}

void fn_0606c2b6(X86 *RECOMP_CTX c) {
    {   /* 0606c2b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606c2b6u; recomp_jump(c, 0x606c2b7u); return;
}

void fn_0606c2b7(X86 *RECOMP_CTX c) {
    {   /* 0606c2b7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606c2b7u; recomp_jump(c, 0x606c2b8u); return;
}

void fn_0606c2b8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606c2b8u; recomp_jump(c, 0x606c2c6u); return; }  /* 0606c2b8 JNE 0x606c2c6 */
    c->eip = 0x606c2b8u; recomp_jump(c, 0x606c2bau); return;
}

void fn_0606c2ba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 0606c2ba MOV ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x606c2bau; recomp_jump(c, 0x606c2bdu); return;
}

void fn_0606c2bd(X86 *RECOMP_CTX c) {
    {   /* 0606c2bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c2bdu; recomp_jump(c, 0x606c2beu); return;
}

void fn_0606c2be(X86 *RECOMP_CTX c) {
    {   /* 0606c2be CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c2c3u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606c2beu; recomp_jump(c, 0x606c2c3u); return;
}

void fn_0606c2c3(X86 *RECOMP_CTX c) {
    {   /* 0606c2c3 ADD ESP,0x4 */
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
    c->eip = 0x606c2c3u; recomp_jump(c, 0x606c2c6u); return;
}

void fn_0606c2c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c2c6 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c2c6u; recomp_jump(c, 0x606c2c9u); return;
}

void fn_0606c2c9(X86 *RECOMP_CTX c) {
    {   /* 0606c2c9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c2cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c2c9u; recomp_jump(c, 0x606c2cfu); return;
}

void fn_0606c2cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c2cf LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c2cfu; recomp_jump(c, 0x606c2d2u); return;
}

void fn_0606c2d2(X86 *RECOMP_CTX c) {
    {   /* 0606c2d2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c2d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c2d2u; recomp_jump(c, 0x606c2d8u); return;
}

void fn_0606c2d8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606c2d8 MOV ESP,EBP */
    c->eip = 0x606c2d8u; recomp_jump(c, 0x606c2dau); return;
}

void fn_0606c2da(X86 *RECOMP_CTX c) {
    {   /* 0606c2da POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606c2dau; recomp_jump(c, 0x606c2dbu); return;
}

void fn_0606c2db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606c2db RET 0xc */
}

void fn_0606c2e0(X86 *RECOMP_CTX c) {
    {   /* 0606c2e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c2e0u; recomp_jump(c, 0x606c2e1u); return;
}

void fn_0606c2e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606c2e1 MOV EBP,ESP */
    c->eip = 0x606c2e1u; recomp_jump(c, 0x606c2e3u); return;
}

void fn_0606c2e3(X86 *RECOMP_CTX c) {
    {   /* 0606c2e3 SUB ESP,0x74 */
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
    c->eip = 0x606c2e3u; recomp_jump(c, 0x606c2e6u); return;
}

void fn_0606c2e6(X86 *RECOMP_CTX c) {
    {   /* 0606c2e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c2e6u; recomp_jump(c, 0x606c2e7u); return;
}

void fn_0606c2e7(X86 *RECOMP_CTX c) {
    {   /* 0606c2e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c2e7u; recomp_jump(c, 0x606c2e8u); return;
}

void fn_0606c2e8(X86 *RECOMP_CTX c) {
    {   /* 0606c2e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c2e8u; recomp_jump(c, 0x606c2e9u); return;
}

void fn_0606c2e9(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0606c2e9 MOV EBX,ECX */
    c->eip = 0x606c2e9u; recomp_jump(c, 0x606c2ebu); return;
}

void fn_0606c2eb(X86 *RECOMP_CTX c) {
    {   /* 0606c2eb PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c2ebu; recomp_jump(c, 0x606c2f0u); return;
}

void fn_0606c2f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c2f0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c2f0u; recomp_jump(c, 0x606c2f3u); return;
}

void fn_0606c2f3(X86 *RECOMP_CTX c) {
    {   /* 0606c2f3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c2f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c2f3u; recomp_jump(c, 0x606c2f9u); return;
}

void fn_0606c2f9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c2f9 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c2f9u; recomp_jump(c, 0x606c2ffu); return;
}

void fn_0606c2ff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606c2ff MOV EAX,dword ptr [ECX] */
    c->eip = 0x606c2ffu; recomp_jump(c, 0x606c301u); return;
}

void fn_0606c301(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606c301 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c301u; recomp_jump(c, 0x606c304u); return;
}

void fn_0606c304(X86 *RECOMP_CTX c) {
    {   /* 0606c304 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c304u; recomp_jump(c, 0x606c305u); return;
}

void fn_0606c305(X86 *RECOMP_CTX c) {
    {   /* 0606c305 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c308u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c305u; recomp_jump(c, 0x606c308u); return;
}

void fn_0606c308(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c308 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c308u; recomp_jump(c, 0x606c30bu); return;
}

void fn_0606c30b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c30b MOV ESI,EAX */
    c->eip = 0x606c30bu; recomp_jump(c, 0x606c30du); return;
}

void fn_0606c30d(X86 *RECOMP_CTX c) {
    {   /* 0606c30d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c313u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c30du; recomp_jump(c, 0x606c313u); return;
}

void fn_0606c313(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606c313 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606c313u; recomp_jump(c, 0x606c315u); return;
}

void fn_0606c315(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606c315 MOV ECX,ESI */
    c->eip = 0x606c315u; recomp_jump(c, 0x606c317u); return;
}

void fn_0606c317(X86 *RECOMP_CTX c) {
    {   /* 0606c317 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c31au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c317u; recomp_jump(c, 0x606c31au); return;
}

void fn_0606c31a(X86 *RECOMP_CTX c) {
    {   /* 0606c31a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c31au; recomp_jump(c, 0x606c31fu); return;
}

void fn_0606c31f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c31f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c31fu; recomp_jump(c, 0x606c322u); return;
}

void fn_0606c322(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c322 MOV ESI,EAX */
    c->eip = 0x606c322u; recomp_jump(c, 0x606c324u); return;
}

void fn_0606c324(X86 *RECOMP_CTX c) {
    {   /* 0606c324 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c32au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c324u; recomp_jump(c, 0x606c32au); return;
}

void fn_0606c32a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c32a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c32au; recomp_jump(c, 0x606c330u); return;
}

void fn_0606c330(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606c330 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606c330u; recomp_jump(c, 0x606c332u); return;
}

void fn_0606c332(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c332 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c332u; recomp_jump(c, 0x606c335u); return;
}

void fn_0606c335(X86 *RECOMP_CTX c) {
    {   /* 0606c335 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c335u; recomp_jump(c, 0x606c336u); return;
}

void fn_0606c336(X86 *RECOMP_CTX c) {
    {   /* 0606c336 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c339u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c336u; recomp_jump(c, 0x606c339u); return;
}

void fn_0606c339(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c339 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c339u; recomp_jump(c, 0x606c33cu); return;
}

void fn_0606c33c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606c33c MOV EDI,EAX */
    c->eip = 0x606c33cu; recomp_jump(c, 0x606c33eu); return;
}

void fn_0606c33e(X86 *RECOMP_CTX c) {
    {   /* 0606c33e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c344u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c33eu; recomp_jump(c, 0x606c344u); return;
}

void fn_0606c344(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0606c344 MOV EDX,dword ptr [EDI] */
    c->eip = 0x606c344u; recomp_jump(c, 0x606c346u); return;
}

void fn_0606c346(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0606c346 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c346u; recomp_jump(c, 0x606c349u); return;
}

void fn_0606c349(X86 *RECOMP_CTX c) {
    {   /* 0606c349 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c349u; recomp_jump(c, 0x606c34au); return;
}

void fn_0606c34a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606c34a MOV ECX,EDI */
    c->eip = 0x606c34au; recomp_jump(c, 0x606c34cu); return;
}

void fn_0606c34c(X86 *RECOMP_CTX c) {
    {   /* 0606c34c CALL dword ptr [EDX + 0xf0] */
        uint32_t t_ = rd32((c->r[2] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c352u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c34cu; recomp_jump(c, 0x606c352u); return;
}

void fn_0606c352(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0606c352 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x606c352u; recomp_jump(c, 0x606c355u); return;
}

void fn_0606c355(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6] * 8u;  /* 0606c355 LEA ECX,dword ptr [ESI*0x8] */
    c->eip = 0x606c355u; recomp_jump(c, 0x606c35cu); return;
}

void fn_0606c35c(X86 *RECOMP_CTX c) {
    {   /* 0606c35c SUB ECX,ESI */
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
    c->eip = 0x606c35cu; recomp_jump(c, 0x606c35eu); return;
}

void fn_0606c35e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[1] * 4u);  /* 0606c35e LEA EAX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x606c35eu; recomp_jump(c, 0x606c361u); return;
}

void fn_0606c361(X86 *RECOMP_CTX c) {
    {   /* 0606c361 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c361u; recomp_jump(c, 0x606c362u); return;
}

void fn_0606c362(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c362 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c362u; recomp_jump(c, 0x606c365u); return;
}

void fn_0606c365(X86 *RECOMP_CTX c) {
    {   /* 0606c365 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c36bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c365u; recomp_jump(c, 0x606c36bu); return;
}

void fn_0606c36b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0606c36b LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c36bu; recomp_jump(c, 0x606c36eu); return;
}

void fn_0606c36e(X86 *RECOMP_CTX c) {
    {   /* 0606c36e CALL 0x601cf30 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c373u);
        recomp_call(c, 0x601cf30u);
    }
    c->eip = 0x606c36eu; recomp_jump(c, 0x606c373u); return;
}

void fn_0606c373(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0606c373 LEA EAX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c373u; recomp_jump(c, 0x606c376u); return;
}

void fn_0606c376(X86 *RECOMP_CTX c) {
    {   /* 0606c376 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c376u; recomp_jump(c, 0x606c377u); return;
}

void fn_0606c377(X86 *RECOMP_CTX c) {
    {   /* 0606c377 PUSH 0x60d9450 */
        uint32_t v_ = 0x60d9450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c377u; recomp_jump(c, 0x606c37cu); return;
}

void fn_0606c37c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c37c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c37cu; recomp_jump(c, 0x606c37fu); return;
}

void fn_0606c37f(X86 *RECOMP_CTX c) {
    {   /* 0606c37f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c385u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c37fu; recomp_jump(c, 0x606c385u); return;
}

void fn_0606c385(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606c385 MOV ECX,EAX */
    c->eip = 0x606c385u; recomp_jump(c, 0x606c387u); return;
}

void fn_0606c387(X86 *RECOMP_CTX c) {
    {   /* 0606c387 CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c38du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c387u; recomp_jump(c, 0x606c38du); return;
}

void fn_0606c38d(X86 *RECOMP_CTX c) {
    {   /* 0606c38d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c38du; recomp_jump(c, 0x606c38eu); return;
}

void fn_0606c38e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c38e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c38eu; recomp_jump(c, 0x606c391u); return;
}

void fn_0606c391(X86 *RECOMP_CTX c) {
    {   /* 0606c391 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c397u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c391u; recomp_jump(c, 0x606c397u); return;
}

void fn_0606c397(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c397 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c397u; recomp_jump(c, 0x606c39au); return;
}

void fn_0606c39a(X86 *RECOMP_CTX c) {
    {   /* 0606c39a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c3a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c39au; recomp_jump(c, 0x606c3a0u); return;
}

void fn_0606c3a0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c3a0 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c3a0u; recomp_jump(c, 0x606c3a3u); return;
}

void fn_0606c3a3(X86 *RECOMP_CTX c) {
    {   /* 0606c3a3 CALL 0x606b310 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c3a8u);
        recomp_call(c, 0x606b310u);
    }
    c->eip = 0x606c3a3u; recomp_jump(c, 0x606c3a8u); return;
}

void fn_0606c3a8(X86 *RECOMP_CTX c) {
    {   /* 0606c3a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c3a8u; recomp_jump(c, 0x606c3a9u); return;
}

void fn_0606c3a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c3a9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c3a9u; recomp_jump(c, 0x606c3acu); return;
}

void fn_0606c3ac(X86 *RECOMP_CTX c) {
    {   /* 0606c3ac CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c3b1u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x606c3acu; recomp_jump(c, 0x606c3b1u); return;
}

void fn_0606c3b1(X86 *RECOMP_CTX c) {
    {   /* 0606c3b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c3b1u; recomp_jump(c, 0x606c3b2u); return;
}

void fn_0606c3b2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0606c3b2 MOV ECX,EBX */
    c->eip = 0x606c3b2u; recomp_jump(c, 0x606c3b4u); return;
}

void fn_0606c3b4(X86 *RECOMP_CTX c) {
    {   /* 0606c3b4 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c3b9u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606c3b4u; recomp_jump(c, 0x606c3b9u); return;
}

void fn_0606c3b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c3b9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c3b9u; recomp_jump(c, 0x606c3bcu); return;
}

void fn_0606c3bc(X86 *RECOMP_CTX c) {
    {   /* 0606c3bc CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c3c1u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606c3bcu; recomp_jump(c, 0x606c3c1u); return;
}

void fn_0606c3c1(X86 *RECOMP_CTX c) {
    {   /* 0606c3c1 CMP byte ptr [EBP + -0x6c],0xff */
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
    c->eip = 0x606c3c1u; recomp_jump(c, 0x606c3c5u); return;
}

void fn_0606c3c5(X86 *RECOMP_CTX c) {
    {   /* 0606c3c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606c3c5u; recomp_jump(c, 0x606c3c6u); return;
}

void fn_0606c3c6(X86 *RECOMP_CTX c) {
    {   /* 0606c3c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606c3c6u; recomp_jump(c, 0x606c3c7u); return;
}

void fn_0606c3c7(X86 *RECOMP_CTX c) {
    {   /* 0606c3c7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606c3c7u; recomp_jump(c, 0x606c3c8u); return;
}

void fn_0606c3c8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606c3c8u; recomp_jump(c, 0x606c3d6u); return; }  /* 0606c3c8 JNE 0x606c3d6 */
    c->eip = 0x606c3c8u; recomp_jump(c, 0x606c3cau); return;
}

void fn_0606c3ca(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 0606c3ca MOV ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x606c3cau; recomp_jump(c, 0x606c3cdu); return;
}

void fn_0606c3cd(X86 *RECOMP_CTX c) {
    {   /* 0606c3cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c3cdu; recomp_jump(c, 0x606c3ceu); return;
}

void fn_0606c3ce(X86 *RECOMP_CTX c) {
    {   /* 0606c3ce CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c3d3u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606c3ceu; recomp_jump(c, 0x606c3d3u); return;
}

void fn_0606c3d3(X86 *RECOMP_CTX c) {
    {   /* 0606c3d3 ADD ESP,0x4 */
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
    c->eip = 0x606c3d3u; recomp_jump(c, 0x606c3d6u); return;
}

void fn_0606c3d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c3d6 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c3d6u; recomp_jump(c, 0x606c3d9u); return;
}

void fn_0606c3d9(X86 *RECOMP_CTX c) {
    {   /* 0606c3d9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c3dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c3d9u; recomp_jump(c, 0x606c3dfu); return;
}

void fn_0606c3df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c3df LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c3dfu; recomp_jump(c, 0x606c3e2u); return;
}

void fn_0606c3e2(X86 *RECOMP_CTX c) {
    {   /* 0606c3e2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c3e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c3e2u; recomp_jump(c, 0x606c3e8u); return;
}

void fn_0606c3e8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606c3e8 MOV ESP,EBP */
    c->eip = 0x606c3e8u; recomp_jump(c, 0x606c3eau); return;
}

void fn_0606c3ea(X86 *RECOMP_CTX c) {
    {   /* 0606c3ea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606c3eau; recomp_jump(c, 0x606c3ebu); return;
}

void fn_0606c3eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606c3eb RET 0xc */
}

void fn_0606c3f0(X86 *RECOMP_CTX c) {
    {   /* 0606c3f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c3f0u; recomp_jump(c, 0x606c3f1u); return;
}

void fn_0606c3f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606c3f1 MOV EBP,ESP */
    c->eip = 0x606c3f1u; recomp_jump(c, 0x606c3f3u); return;
}

void fn_0606c3f3(X86 *RECOMP_CTX c) {
    {   /* 0606c3f3 SUB ESP,0x74 */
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
    c->eip = 0x606c3f3u; recomp_jump(c, 0x606c3f6u); return;
}

void fn_0606c3f6(X86 *RECOMP_CTX c) {
    {   /* 0606c3f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c3f6u; recomp_jump(c, 0x606c3f7u); return;
}

void fn_0606c3f7(X86 *RECOMP_CTX c) {
    {   /* 0606c3f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c3f7u; recomp_jump(c, 0x606c3f8u); return;
}

void fn_0606c3f8(X86 *RECOMP_CTX c) {
    {   /* 0606c3f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c3f8u; recomp_jump(c, 0x606c3f9u); return;
}

void fn_0606c3f9(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0606c3f9 MOV EBX,ECX */
    c->eip = 0x606c3f9u; recomp_jump(c, 0x606c3fbu); return;
}

void fn_0606c3fb(X86 *RECOMP_CTX c) {
    {   /* 0606c3fb PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c3fbu; recomp_jump(c, 0x606c400u); return;
}

void fn_0606c400(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c400 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c400u; recomp_jump(c, 0x606c403u); return;
}

void fn_0606c403(X86 *RECOMP_CTX c) {
    {   /* 0606c403 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c409u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c403u; recomp_jump(c, 0x606c409u); return;
}

void fn_0606c409(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c409 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c409u; recomp_jump(c, 0x606c40fu); return;
}

void fn_0606c40f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606c40f MOV EAX,dword ptr [ECX] */
    c->eip = 0x606c40fu; recomp_jump(c, 0x606c411u); return;
}

void fn_0606c411(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606c411 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c411u; recomp_jump(c, 0x606c414u); return;
}

void fn_0606c414(X86 *RECOMP_CTX c) {
    {   /* 0606c414 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c414u; recomp_jump(c, 0x606c415u); return;
}

void fn_0606c415(X86 *RECOMP_CTX c) {
    {   /* 0606c415 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c418u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c415u; recomp_jump(c, 0x606c418u); return;
}

void fn_0606c418(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c418 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c418u; recomp_jump(c, 0x606c41bu); return;
}

void fn_0606c41b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c41b MOV ESI,EAX */
    c->eip = 0x606c41bu; recomp_jump(c, 0x606c41du); return;
}

void fn_0606c41d(X86 *RECOMP_CTX c) {
    {   /* 0606c41d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c423u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c41du; recomp_jump(c, 0x606c423u); return;
}

void fn_0606c423(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606c423 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606c423u; recomp_jump(c, 0x606c425u); return;
}

void fn_0606c425(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606c425 MOV ECX,ESI */
    c->eip = 0x606c425u; recomp_jump(c, 0x606c427u); return;
}

void fn_0606c427(X86 *RECOMP_CTX c) {
    {   /* 0606c427 CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c42au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c427u; recomp_jump(c, 0x606c42au); return;
}

void fn_0606c42a(X86 *RECOMP_CTX c) {
    {   /* 0606c42a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c42au; recomp_jump(c, 0x606c42fu); return;
}

void fn_0606c42f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c42f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c42fu; recomp_jump(c, 0x606c432u); return;
}

void fn_0606c432(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c432 MOV ESI,EAX */
    c->eip = 0x606c432u; recomp_jump(c, 0x606c434u); return;
}

void fn_0606c434(X86 *RECOMP_CTX c) {
    {   /* 0606c434 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c43au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c434u; recomp_jump(c, 0x606c43au); return;
}

void fn_0606c43a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c43a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c43au; recomp_jump(c, 0x606c440u); return;
}

void fn_0606c440(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606c440 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606c440u; recomp_jump(c, 0x606c442u); return;
}

void fn_0606c442(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c442 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c442u; recomp_jump(c, 0x606c445u); return;
}

void fn_0606c445(X86 *RECOMP_CTX c) {
    {   /* 0606c445 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c445u; recomp_jump(c, 0x606c446u); return;
}

void fn_0606c446(X86 *RECOMP_CTX c) {
    {   /* 0606c446 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c449u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c446u; recomp_jump(c, 0x606c449u); return;
}

void fn_0606c449(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c449 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c449u; recomp_jump(c, 0x606c44cu); return;
}

void fn_0606c44c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606c44c MOV EDI,EAX */
    c->eip = 0x606c44cu; recomp_jump(c, 0x606c44eu); return;
}

void fn_0606c44e(X86 *RECOMP_CTX c) {
    {   /* 0606c44e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c454u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c44eu; recomp_jump(c, 0x606c454u); return;
}

void fn_0606c454(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0606c454 MOV EDX,dword ptr [EDI] */
    c->eip = 0x606c454u; recomp_jump(c, 0x606c456u); return;
}

void fn_0606c456(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0606c456 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c456u; recomp_jump(c, 0x606c459u); return;
}

void fn_0606c459(X86 *RECOMP_CTX c) {
    {   /* 0606c459 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c459u; recomp_jump(c, 0x606c45au); return;
}

void fn_0606c45a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606c45a MOV ECX,EDI */
    c->eip = 0x606c45au; recomp_jump(c, 0x606c45cu); return;
}

void fn_0606c45c(X86 *RECOMP_CTX c) {
    {   /* 0606c45c CALL dword ptr [EDX + 0xf0] */
        uint32_t t_ = rd32((c->r[2] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c462u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c45cu; recomp_jump(c, 0x606c462u); return;
}

void fn_0606c462(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0606c462 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x606c462u; recomp_jump(c, 0x606c465u); return;
}

void fn_0606c465(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6] * 8u;  /* 0606c465 LEA ECX,dword ptr [ESI*0x8] */
    c->eip = 0x606c465u; recomp_jump(c, 0x606c46cu); return;
}

void fn_0606c46c(X86 *RECOMP_CTX c) {
    {   /* 0606c46c SUB ECX,ESI */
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
    c->eip = 0x606c46cu; recomp_jump(c, 0x606c46eu); return;
}

void fn_0606c46e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[1] * 4u);  /* 0606c46e LEA EAX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x606c46eu; recomp_jump(c, 0x606c471u); return;
}

void fn_0606c471(X86 *RECOMP_CTX c) {
    {   /* 0606c471 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c471u; recomp_jump(c, 0x606c472u); return;
}

void fn_0606c472(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c472 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c472u; recomp_jump(c, 0x606c475u); return;
}

void fn_0606c475(X86 *RECOMP_CTX c) {
    {   /* 0606c475 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c47bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c475u; recomp_jump(c, 0x606c47bu); return;
}

void fn_0606c47b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0606c47b LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c47bu; recomp_jump(c, 0x606c47eu); return;
}

void fn_0606c47e(X86 *RECOMP_CTX c) {
    {   /* 0606c47e CALL 0x601cf30 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c483u);
        recomp_call(c, 0x601cf30u);
    }
    c->eip = 0x606c47eu; recomp_jump(c, 0x606c483u); return;
}

void fn_0606c483(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0606c483 LEA EAX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c483u; recomp_jump(c, 0x606c486u); return;
}

void fn_0606c486(X86 *RECOMP_CTX c) {
    {   /* 0606c486 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c486u; recomp_jump(c, 0x606c487u); return;
}

void fn_0606c487(X86 *RECOMP_CTX c) {
    {   /* 0606c487 PUSH 0x60d9450 */
        uint32_t v_ = 0x60d9450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c487u; recomp_jump(c, 0x606c48cu); return;
}

void fn_0606c48c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c48c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c48cu; recomp_jump(c, 0x606c48fu); return;
}

void fn_0606c48f(X86 *RECOMP_CTX c) {
    {   /* 0606c48f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c495u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c48fu; recomp_jump(c, 0x606c495u); return;
}

void fn_0606c495(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606c495 MOV ECX,EAX */
    c->eip = 0x606c495u; recomp_jump(c, 0x606c497u); return;
}

void fn_0606c497(X86 *RECOMP_CTX c) {
    {   /* 0606c497 CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c49du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c497u; recomp_jump(c, 0x606c49du); return;
}

void fn_0606c49d(X86 *RECOMP_CTX c) {
    {   /* 0606c49d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c49du; recomp_jump(c, 0x606c49eu); return;
}

void fn_0606c49e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c49e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c49eu; recomp_jump(c, 0x606c4a1u); return;
}

void fn_0606c4a1(X86 *RECOMP_CTX c) {
    {   /* 0606c4a1 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c4a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c4a1u; recomp_jump(c, 0x606c4a7u); return;
}

void fn_0606c4a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c4a7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c4a7u; recomp_jump(c, 0x606c4aau); return;
}

void fn_0606c4aa(X86 *RECOMP_CTX c) {
    {   /* 0606c4aa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c4b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c4aau; recomp_jump(c, 0x606c4b0u); return;
}

void fn_0606c4b0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c4b0 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c4b0u; recomp_jump(c, 0x606c4b3u); return;
}

void fn_0606c4b3(X86 *RECOMP_CTX c) {
    {   /* 0606c4b3 CALL 0x606b310 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c4b8u);
        recomp_call(c, 0x606b310u);
    }
    c->eip = 0x606c4b3u; recomp_jump(c, 0x606c4b8u); return;
}

void fn_0606c4b8(X86 *RECOMP_CTX c) {
    {   /* 0606c4b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c4b8u; recomp_jump(c, 0x606c4b9u); return;
}

void fn_0606c4b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c4b9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c4b9u; recomp_jump(c, 0x606c4bcu); return;
}

void fn_0606c4bc(X86 *RECOMP_CTX c) {
    {   /* 0606c4bc CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c4c1u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x606c4bcu; recomp_jump(c, 0x606c4c1u); return;
}

void fn_0606c4c1(X86 *RECOMP_CTX c) {
    {   /* 0606c4c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c4c1u; recomp_jump(c, 0x606c4c2u); return;
}

void fn_0606c4c2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0606c4c2 MOV ECX,EBX */
    c->eip = 0x606c4c2u; recomp_jump(c, 0x606c4c4u); return;
}

void fn_0606c4c4(X86 *RECOMP_CTX c) {
    {   /* 0606c4c4 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c4c9u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606c4c4u; recomp_jump(c, 0x606c4c9u); return;
}

void fn_0606c4c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c4c9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c4c9u; recomp_jump(c, 0x606c4ccu); return;
}

void fn_0606c4cc(X86 *RECOMP_CTX c) {
    {   /* 0606c4cc CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c4d1u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606c4ccu; recomp_jump(c, 0x606c4d1u); return;
}

void fn_0606c4d1(X86 *RECOMP_CTX c) {
    {   /* 0606c4d1 CMP byte ptr [EBP + -0x6c],0xff */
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
    c->eip = 0x606c4d1u; recomp_jump(c, 0x606c4d5u); return;
}

void fn_0606c4d5(X86 *RECOMP_CTX c) {
    {   /* 0606c4d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606c4d5u; recomp_jump(c, 0x606c4d6u); return;
}

void fn_0606c4d6(X86 *RECOMP_CTX c) {
    {   /* 0606c4d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606c4d6u; recomp_jump(c, 0x606c4d7u); return;
}

void fn_0606c4d7(X86 *RECOMP_CTX c) {
    {   /* 0606c4d7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606c4d7u; recomp_jump(c, 0x606c4d8u); return;
}

void fn_0606c4d8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606c4d8u; recomp_jump(c, 0x606c4e6u); return; }  /* 0606c4d8 JNE 0x606c4e6 */
    c->eip = 0x606c4d8u; recomp_jump(c, 0x606c4dau); return;
}

void fn_0606c4da(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 0606c4da MOV ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x606c4dau; recomp_jump(c, 0x606c4ddu); return;
}

void fn_0606c4dd(X86 *RECOMP_CTX c) {
    {   /* 0606c4dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c4ddu; recomp_jump(c, 0x606c4deu); return;
}

void fn_0606c4de(X86 *RECOMP_CTX c) {
    {   /* 0606c4de CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c4e3u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606c4deu; recomp_jump(c, 0x606c4e3u); return;
}

void fn_0606c4e3(X86 *RECOMP_CTX c) {
    {   /* 0606c4e3 ADD ESP,0x4 */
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
    c->eip = 0x606c4e3u; recomp_jump(c, 0x606c4e6u); return;
}

void fn_0606c4e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c4e6 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c4e6u; recomp_jump(c, 0x606c4e9u); return;
}

void fn_0606c4e9(X86 *RECOMP_CTX c) {
    {   /* 0606c4e9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c4efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c4e9u; recomp_jump(c, 0x606c4efu); return;
}

void fn_0606c4ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c4ef LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c4efu; recomp_jump(c, 0x606c4f2u); return;
}

void fn_0606c4f2(X86 *RECOMP_CTX c) {
    {   /* 0606c4f2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c4f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c4f2u; recomp_jump(c, 0x606c4f8u); return;
}

void fn_0606c4f8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606c4f8 MOV ESP,EBP */
    c->eip = 0x606c4f8u; recomp_jump(c, 0x606c4fau); return;
}

void fn_0606c4fa(X86 *RECOMP_CTX c) {
    {   /* 0606c4fa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606c4fau; recomp_jump(c, 0x606c4fbu); return;
}

void fn_0606c4fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606c4fb RET 0xc */
}

void fn_0606c500(X86 *RECOMP_CTX c) {
    {   /* 0606c500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c500u; recomp_jump(c, 0x606c501u); return;
}

void fn_0606c501(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606c501 MOV EBP,ESP */
    c->eip = 0x606c501u; recomp_jump(c, 0x606c503u); return;
}

void fn_0606c503(X86 *RECOMP_CTX c) {
    {   /* 0606c503 SUB ESP,0x74 */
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
    c->eip = 0x606c503u; recomp_jump(c, 0x606c506u); return;
}

void fn_0606c506(X86 *RECOMP_CTX c) {
    {   /* 0606c506 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c506u; recomp_jump(c, 0x606c507u); return;
}

void fn_0606c507(X86 *RECOMP_CTX c) {
    {   /* 0606c507 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c507u; recomp_jump(c, 0x606c508u); return;
}

void fn_0606c508(X86 *RECOMP_CTX c) {
    {   /* 0606c508 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c508u; recomp_jump(c, 0x606c509u); return;
}

void fn_0606c509(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0606c509 MOV EBX,ECX */
    c->eip = 0x606c509u; recomp_jump(c, 0x606c50bu); return;
}

void fn_0606c50b(X86 *RECOMP_CTX c) {
    {   /* 0606c50b PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c50bu; recomp_jump(c, 0x606c510u); return;
}

void fn_0606c510(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c510 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c510u; recomp_jump(c, 0x606c513u); return;
}

void fn_0606c513(X86 *RECOMP_CTX c) {
    {   /* 0606c513 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c519u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c513u; recomp_jump(c, 0x606c519u); return;
}

void fn_0606c519(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c519 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c519u; recomp_jump(c, 0x606c51fu); return;
}

void fn_0606c51f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606c51f MOV EAX,dword ptr [ECX] */
    c->eip = 0x606c51fu; recomp_jump(c, 0x606c521u); return;
}

void fn_0606c521(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606c521 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c521u; recomp_jump(c, 0x606c524u); return;
}

void fn_0606c524(X86 *RECOMP_CTX c) {
    {   /* 0606c524 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c524u; recomp_jump(c, 0x606c525u); return;
}

void fn_0606c525(X86 *RECOMP_CTX c) {
    {   /* 0606c525 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c528u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c525u; recomp_jump(c, 0x606c528u); return;
}

void fn_0606c528(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c528 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c528u; recomp_jump(c, 0x606c52bu); return;
}

void fn_0606c52b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c52b MOV ESI,EAX */
    c->eip = 0x606c52bu; recomp_jump(c, 0x606c52du); return;
}

void fn_0606c52d(X86 *RECOMP_CTX c) {
    {   /* 0606c52d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c533u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c52du; recomp_jump(c, 0x606c533u); return;
}

void fn_0606c533(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606c533 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606c533u; recomp_jump(c, 0x606c535u); return;
}

void fn_0606c535(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606c535 MOV ECX,ESI */
    c->eip = 0x606c535u; recomp_jump(c, 0x606c537u); return;
}

void fn_0606c537(X86 *RECOMP_CTX c) {
    {   /* 0606c537 CALL dword ptr [EAX + 0x50] */
        uint32_t t_ = rd32((c->r[0] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c53au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c537u; recomp_jump(c, 0x606c53au); return;
}

void fn_0606c53a(X86 *RECOMP_CTX c) {
    {   /* 0606c53a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c53au; recomp_jump(c, 0x606c53fu); return;
}

void fn_0606c53f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c53f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c53fu; recomp_jump(c, 0x606c542u); return;
}

void fn_0606c542(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c542 MOV ESI,EAX */
    c->eip = 0x606c542u; recomp_jump(c, 0x606c544u); return;
}

void fn_0606c544(X86 *RECOMP_CTX c) {
    {   /* 0606c544 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c54au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c544u; recomp_jump(c, 0x606c54au); return;
}

void fn_0606c54a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c54a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c54au; recomp_jump(c, 0x606c550u); return;
}

void fn_0606c550(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606c550 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606c550u; recomp_jump(c, 0x606c552u); return;
}

void fn_0606c552(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c552 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c552u; recomp_jump(c, 0x606c555u); return;
}

void fn_0606c555(X86 *RECOMP_CTX c) {
    {   /* 0606c555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c555u; recomp_jump(c, 0x606c556u); return;
}

void fn_0606c556(X86 *RECOMP_CTX c) {
    {   /* 0606c556 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c559u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c556u; recomp_jump(c, 0x606c559u); return;
}

void fn_0606c559(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c559 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c559u; recomp_jump(c, 0x606c55cu); return;
}

void fn_0606c55c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606c55c MOV EDI,EAX */
    c->eip = 0x606c55cu; recomp_jump(c, 0x606c55eu); return;
}

void fn_0606c55e(X86 *RECOMP_CTX c) {
    {   /* 0606c55e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c564u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c55eu; recomp_jump(c, 0x606c564u); return;
}

void fn_0606c564(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0606c564 MOV EDX,dword ptr [EDI] */
    c->eip = 0x606c564u; recomp_jump(c, 0x606c566u); return;
}

void fn_0606c566(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0606c566 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c566u; recomp_jump(c, 0x606c569u); return;
}

void fn_0606c569(X86 *RECOMP_CTX c) {
    {   /* 0606c569 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c569u; recomp_jump(c, 0x606c56au); return;
}

void fn_0606c56a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606c56a MOV ECX,EDI */
    c->eip = 0x606c56au; recomp_jump(c, 0x606c56cu); return;
}

void fn_0606c56c(X86 *RECOMP_CTX c) {
    {   /* 0606c56c CALL dword ptr [EDX + 0xf0] */
        uint32_t t_ = rd32((c->r[2] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c572u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c56cu; recomp_jump(c, 0x606c572u); return;
}

void fn_0606c572(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0606c572 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x606c572u; recomp_jump(c, 0x606c575u); return;
}

void fn_0606c575(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6] * 8u;  /* 0606c575 LEA ECX,dword ptr [ESI*0x8] */
    c->eip = 0x606c575u; recomp_jump(c, 0x606c57cu); return;
}

void fn_0606c57c(X86 *RECOMP_CTX c) {
    {   /* 0606c57c SUB ECX,ESI */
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
    c->eip = 0x606c57cu; recomp_jump(c, 0x606c57eu); return;
}

void fn_0606c57e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[1] * 4u);  /* 0606c57e LEA EAX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x606c57eu; recomp_jump(c, 0x606c581u); return;
}

void fn_0606c581(X86 *RECOMP_CTX c) {
    {   /* 0606c581 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c581u; recomp_jump(c, 0x606c582u); return;
}

void fn_0606c582(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c582 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c582u; recomp_jump(c, 0x606c585u); return;
}

void fn_0606c585(X86 *RECOMP_CTX c) {
    {   /* 0606c585 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c58bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c585u; recomp_jump(c, 0x606c58bu); return;
}

void fn_0606c58b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0606c58b LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c58bu; recomp_jump(c, 0x606c58eu); return;
}

void fn_0606c58e(X86 *RECOMP_CTX c) {
    {   /* 0606c58e CALL 0x601cf30 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c593u);
        recomp_call(c, 0x601cf30u);
    }
    c->eip = 0x606c58eu; recomp_jump(c, 0x606c593u); return;
}

void fn_0606c593(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0606c593 LEA EAX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c593u; recomp_jump(c, 0x606c596u); return;
}

void fn_0606c596(X86 *RECOMP_CTX c) {
    {   /* 0606c596 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c596u; recomp_jump(c, 0x606c597u); return;
}

void fn_0606c597(X86 *RECOMP_CTX c) {
    {   /* 0606c597 PUSH 0x60d9450 */
        uint32_t v_ = 0x60d9450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c597u; recomp_jump(c, 0x606c59cu); return;
}

void fn_0606c59c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c59c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c59cu; recomp_jump(c, 0x606c59fu); return;
}

void fn_0606c59f(X86 *RECOMP_CTX c) {
    {   /* 0606c59f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c5a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c59fu; recomp_jump(c, 0x606c5a5u); return;
}

void fn_0606c5a5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606c5a5 MOV ECX,EAX */
    c->eip = 0x606c5a5u; recomp_jump(c, 0x606c5a7u); return;
}

void fn_0606c5a7(X86 *RECOMP_CTX c) {
    {   /* 0606c5a7 CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c5adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c5a7u; recomp_jump(c, 0x606c5adu); return;
}

void fn_0606c5ad(X86 *RECOMP_CTX c) {
    {   /* 0606c5ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c5adu; recomp_jump(c, 0x606c5aeu); return;
}

void fn_0606c5ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c5ae LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c5aeu; recomp_jump(c, 0x606c5b1u); return;
}

void fn_0606c5b1(X86 *RECOMP_CTX c) {
    {   /* 0606c5b1 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c5b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c5b1u; recomp_jump(c, 0x606c5b7u); return;
}

void fn_0606c5b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c5b7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c5b7u; recomp_jump(c, 0x606c5bau); return;
}

void fn_0606c5ba(X86 *RECOMP_CTX c) {
    {   /* 0606c5ba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c5c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c5bau; recomp_jump(c, 0x606c5c0u); return;
}

void fn_0606c5c0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c5c0 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c5c0u; recomp_jump(c, 0x606c5c3u); return;
}

void fn_0606c5c3(X86 *RECOMP_CTX c) {
    {   /* 0606c5c3 CALL 0x606b310 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c5c8u);
        recomp_call(c, 0x606b310u);
    }
    c->eip = 0x606c5c3u; recomp_jump(c, 0x606c5c8u); return;
}

void fn_0606c5c8(X86 *RECOMP_CTX c) {
    {   /* 0606c5c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c5c8u; recomp_jump(c, 0x606c5c9u); return;
}

void fn_0606c5c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c5c9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c5c9u; recomp_jump(c, 0x606c5ccu); return;
}

void fn_0606c5cc(X86 *RECOMP_CTX c) {
    {   /* 0606c5cc CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c5d1u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x606c5ccu; recomp_jump(c, 0x606c5d1u); return;
}

void fn_0606c5d1(X86 *RECOMP_CTX c) {
    {   /* 0606c5d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c5d1u; recomp_jump(c, 0x606c5d2u); return;
}

void fn_0606c5d2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0606c5d2 MOV ECX,EBX */
    c->eip = 0x606c5d2u; recomp_jump(c, 0x606c5d4u); return;
}

void fn_0606c5d4(X86 *RECOMP_CTX c) {
    {   /* 0606c5d4 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c5d9u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606c5d4u; recomp_jump(c, 0x606c5d9u); return;
}

void fn_0606c5d9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c5d9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c5d9u; recomp_jump(c, 0x606c5dcu); return;
}

void fn_0606c5dc(X86 *RECOMP_CTX c) {
    {   /* 0606c5dc CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c5e1u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606c5dcu; recomp_jump(c, 0x606c5e1u); return;
}

void fn_0606c5e1(X86 *RECOMP_CTX c) {
    {   /* 0606c5e1 CMP byte ptr [EBP + -0x6c],0xff */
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
    c->eip = 0x606c5e1u; recomp_jump(c, 0x606c5e5u); return;
}

void fn_0606c5e5(X86 *RECOMP_CTX c) {
    {   /* 0606c5e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606c5e5u; recomp_jump(c, 0x606c5e6u); return;
}

void fn_0606c5e6(X86 *RECOMP_CTX c) {
    {   /* 0606c5e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606c5e6u; recomp_jump(c, 0x606c5e7u); return;
}

void fn_0606c5e7(X86 *RECOMP_CTX c) {
    {   /* 0606c5e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606c5e7u; recomp_jump(c, 0x606c5e8u); return;
}

void fn_0606c5e8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606c5e8u; recomp_jump(c, 0x606c5f6u); return; }  /* 0606c5e8 JNE 0x606c5f6 */
    c->eip = 0x606c5e8u; recomp_jump(c, 0x606c5eau); return;
}

void fn_0606c5ea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 0606c5ea MOV ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x606c5eau; recomp_jump(c, 0x606c5edu); return;
}

void fn_0606c5ed(X86 *RECOMP_CTX c) {
    {   /* 0606c5ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c5edu; recomp_jump(c, 0x606c5eeu); return;
}

void fn_0606c5ee(X86 *RECOMP_CTX c) {
    {   /* 0606c5ee CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c5f3u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606c5eeu; recomp_jump(c, 0x606c5f3u); return;
}

void fn_0606c5f3(X86 *RECOMP_CTX c) {
    {   /* 0606c5f3 ADD ESP,0x4 */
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
    c->eip = 0x606c5f3u; recomp_jump(c, 0x606c5f6u); return;
}

void fn_0606c5f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c5f6 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c5f6u; recomp_jump(c, 0x606c5f9u); return;
}

void fn_0606c5f9(X86 *RECOMP_CTX c) {
    {   /* 0606c5f9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c5ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c5f9u; recomp_jump(c, 0x606c5ffu); return;
}

void fn_0606c5ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c5ff LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c5ffu; recomp_jump(c, 0x606c602u); return;
}

void fn_0606c602(X86 *RECOMP_CTX c) {
    {   /* 0606c602 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c608u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c602u; recomp_jump(c, 0x606c608u); return;
}

void fn_0606c608(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606c608 MOV ESP,EBP */
    c->eip = 0x606c608u; recomp_jump(c, 0x606c60au); return;
}

void fn_0606c60a(X86 *RECOMP_CTX c) {
    {   /* 0606c60a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606c60au; recomp_jump(c, 0x606c60bu); return;
}

void fn_0606c60b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606c60b RET 0xc */
}

void fn_0606c610(X86 *RECOMP_CTX c) {
    {   /* 0606c610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c610u; recomp_jump(c, 0x606c611u); return;
}

void fn_0606c611(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606c611 MOV EBP,ESP */
    c->eip = 0x606c611u; recomp_jump(c, 0x606c613u); return;
}

void fn_0606c613(X86 *RECOMP_CTX c) {
    {   /* 0606c613 SUB ESP,0x74 */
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
    c->eip = 0x606c613u; recomp_jump(c, 0x606c616u); return;
}

void fn_0606c616(X86 *RECOMP_CTX c) {
    {   /* 0606c616 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c616u; recomp_jump(c, 0x606c617u); return;
}

void fn_0606c617(X86 *RECOMP_CTX c) {
    {   /* 0606c617 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c617u; recomp_jump(c, 0x606c618u); return;
}

void fn_0606c618(X86 *RECOMP_CTX c) {
    {   /* 0606c618 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c618u; recomp_jump(c, 0x606c619u); return;
}

void fn_0606c619(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0606c619 MOV EBX,ECX */
    c->eip = 0x606c619u; recomp_jump(c, 0x606c61bu); return;
}

void fn_0606c61b(X86 *RECOMP_CTX c) {
    {   /* 0606c61b PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c61bu; recomp_jump(c, 0x606c620u); return;
}

void fn_0606c620(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c620 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c620u; recomp_jump(c, 0x606c623u); return;
}

void fn_0606c623(X86 *RECOMP_CTX c) {
    {   /* 0606c623 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c629u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c623u; recomp_jump(c, 0x606c629u); return;
}

void fn_0606c629(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c629 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c629u; recomp_jump(c, 0x606c62fu); return;
}

void fn_0606c62f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606c62f MOV EAX,dword ptr [ECX] */
    c->eip = 0x606c62fu; recomp_jump(c, 0x606c631u); return;
}

void fn_0606c631(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606c631 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c631u; recomp_jump(c, 0x606c634u); return;
}

void fn_0606c634(X86 *RECOMP_CTX c) {
    {   /* 0606c634 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c634u; recomp_jump(c, 0x606c635u); return;
}

void fn_0606c635(X86 *RECOMP_CTX c) {
    {   /* 0606c635 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c638u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c635u; recomp_jump(c, 0x606c638u); return;
}

void fn_0606c638(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c638 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c638u; recomp_jump(c, 0x606c63bu); return;
}

void fn_0606c63b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c63b MOV ESI,EAX */
    c->eip = 0x606c63bu; recomp_jump(c, 0x606c63du); return;
}

void fn_0606c63d(X86 *RECOMP_CTX c) {
    {   /* 0606c63d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c643u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c63du; recomp_jump(c, 0x606c643u); return;
}

void fn_0606c643(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606c643 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606c643u; recomp_jump(c, 0x606c645u); return;
}

void fn_0606c645(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606c645 MOV ECX,ESI */
    c->eip = 0x606c645u; recomp_jump(c, 0x606c647u); return;
}

void fn_0606c647(X86 *RECOMP_CTX c) {
    {   /* 0606c647 CALL dword ptr [EAX + 0x60] */
        uint32_t t_ = rd32((c->r[0] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c64au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c647u; recomp_jump(c, 0x606c64au); return;
}

void fn_0606c64a(X86 *RECOMP_CTX c) {
    {   /* 0606c64a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c64au; recomp_jump(c, 0x606c64fu); return;
}

void fn_0606c64f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c64f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c64fu; recomp_jump(c, 0x606c652u); return;
}

void fn_0606c652(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c652 MOV ESI,EAX */
    c->eip = 0x606c652u; recomp_jump(c, 0x606c654u); return;
}

void fn_0606c654(X86 *RECOMP_CTX c) {
    {   /* 0606c654 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c65au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c654u; recomp_jump(c, 0x606c65au); return;
}

void fn_0606c65a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c65a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c65au; recomp_jump(c, 0x606c660u); return;
}

void fn_0606c660(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606c660 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606c660u; recomp_jump(c, 0x606c662u); return;
}

void fn_0606c662(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c662 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c662u; recomp_jump(c, 0x606c665u); return;
}

void fn_0606c665(X86 *RECOMP_CTX c) {
    {   /* 0606c665 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c665u; recomp_jump(c, 0x606c666u); return;
}

void fn_0606c666(X86 *RECOMP_CTX c) {
    {   /* 0606c666 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c669u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c666u; recomp_jump(c, 0x606c669u); return;
}

void fn_0606c669(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c669 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c669u; recomp_jump(c, 0x606c66cu); return;
}

void fn_0606c66c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606c66c MOV EDI,EAX */
    c->eip = 0x606c66cu; recomp_jump(c, 0x606c66eu); return;
}

void fn_0606c66e(X86 *RECOMP_CTX c) {
    {   /* 0606c66e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c674u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c66eu; recomp_jump(c, 0x606c674u); return;
}

void fn_0606c674(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0606c674 MOV EDX,dword ptr [EDI] */
    c->eip = 0x606c674u; recomp_jump(c, 0x606c676u); return;
}

void fn_0606c676(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0606c676 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c676u; recomp_jump(c, 0x606c679u); return;
}

void fn_0606c679(X86 *RECOMP_CTX c) {
    {   /* 0606c679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c679u; recomp_jump(c, 0x606c67au); return;
}

void fn_0606c67a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606c67a MOV ECX,EDI */
    c->eip = 0x606c67au; recomp_jump(c, 0x606c67cu); return;
}

void fn_0606c67c(X86 *RECOMP_CTX c) {
    {   /* 0606c67c CALL dword ptr [EDX + 0xf0] */
        uint32_t t_ = rd32((c->r[2] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c682u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c67cu; recomp_jump(c, 0x606c682u); return;
}

void fn_0606c682(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0606c682 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x606c682u; recomp_jump(c, 0x606c685u); return;
}

void fn_0606c685(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6] * 8u;  /* 0606c685 LEA ECX,dword ptr [ESI*0x8] */
    c->eip = 0x606c685u; recomp_jump(c, 0x606c68cu); return;
}

void fn_0606c68c(X86 *RECOMP_CTX c) {
    {   /* 0606c68c SUB ECX,ESI */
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
    c->eip = 0x606c68cu; recomp_jump(c, 0x606c68eu); return;
}

void fn_0606c68e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[1] * 4u);  /* 0606c68e LEA EAX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x606c68eu; recomp_jump(c, 0x606c691u); return;
}

void fn_0606c691(X86 *RECOMP_CTX c) {
    {   /* 0606c691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c691u; recomp_jump(c, 0x606c692u); return;
}

void fn_0606c692(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c692 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c692u; recomp_jump(c, 0x606c695u); return;
}

void fn_0606c695(X86 *RECOMP_CTX c) {
    {   /* 0606c695 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c69bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c695u; recomp_jump(c, 0x606c69bu); return;
}

void fn_0606c69b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0606c69b LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c69bu; recomp_jump(c, 0x606c69eu); return;
}

void fn_0606c69e(X86 *RECOMP_CTX c) {
    {   /* 0606c69e CALL 0x601cf30 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c6a3u);
        recomp_call(c, 0x601cf30u);
    }
    c->eip = 0x606c69eu; recomp_jump(c, 0x606c6a3u); return;
}

void fn_0606c6a3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0606c6a3 LEA EAX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c6a3u; recomp_jump(c, 0x606c6a6u); return;
}

void fn_0606c6a6(X86 *RECOMP_CTX c) {
    {   /* 0606c6a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c6a6u; recomp_jump(c, 0x606c6a7u); return;
}

void fn_0606c6a7(X86 *RECOMP_CTX c) {
    {   /* 0606c6a7 PUSH 0x60d9450 */
        uint32_t v_ = 0x60d9450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c6a7u; recomp_jump(c, 0x606c6acu); return;
}

void fn_0606c6ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c6ac LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c6acu; recomp_jump(c, 0x606c6afu); return;
}

void fn_0606c6af(X86 *RECOMP_CTX c) {
    {   /* 0606c6af CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c6b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c6afu; recomp_jump(c, 0x606c6b5u); return;
}

void fn_0606c6b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606c6b5 MOV ECX,EAX */
    c->eip = 0x606c6b5u; recomp_jump(c, 0x606c6b7u); return;
}

void fn_0606c6b7(X86 *RECOMP_CTX c) {
    {   /* 0606c6b7 CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c6bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c6b7u; recomp_jump(c, 0x606c6bdu); return;
}

void fn_0606c6bd(X86 *RECOMP_CTX c) {
    {   /* 0606c6bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c6bdu; recomp_jump(c, 0x606c6beu); return;
}

void fn_0606c6be(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c6be LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c6beu; recomp_jump(c, 0x606c6c1u); return;
}

void fn_0606c6c1(X86 *RECOMP_CTX c) {
    {   /* 0606c6c1 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c6c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c6c1u; recomp_jump(c, 0x606c6c7u); return;
}

void fn_0606c6c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c6c7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c6c7u; recomp_jump(c, 0x606c6cau); return;
}

void fn_0606c6ca(X86 *RECOMP_CTX c) {
    {   /* 0606c6ca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c6d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c6cau; recomp_jump(c, 0x606c6d0u); return;
}

void fn_0606c6d0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c6d0 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c6d0u; recomp_jump(c, 0x606c6d3u); return;
}

void fn_0606c6d3(X86 *RECOMP_CTX c) {
    {   /* 0606c6d3 CALL 0x606b310 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c6d8u);
        recomp_call(c, 0x606b310u);
    }
    c->eip = 0x606c6d3u; recomp_jump(c, 0x606c6d8u); return;
}

void fn_0606c6d8(X86 *RECOMP_CTX c) {
    {   /* 0606c6d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c6d8u; recomp_jump(c, 0x606c6d9u); return;
}

void fn_0606c6d9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c6d9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c6d9u; recomp_jump(c, 0x606c6dcu); return;
}

void fn_0606c6dc(X86 *RECOMP_CTX c) {
    {   /* 0606c6dc CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c6e1u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x606c6dcu; recomp_jump(c, 0x606c6e1u); return;
}

void fn_0606c6e1(X86 *RECOMP_CTX c) {
    {   /* 0606c6e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c6e1u; recomp_jump(c, 0x606c6e2u); return;
}

void fn_0606c6e2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0606c6e2 MOV ECX,EBX */
    c->eip = 0x606c6e2u; recomp_jump(c, 0x606c6e4u); return;
}

void fn_0606c6e4(X86 *RECOMP_CTX c) {
    {   /* 0606c6e4 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c6e9u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606c6e4u; recomp_jump(c, 0x606c6e9u); return;
}

void fn_0606c6e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c6e9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c6e9u; recomp_jump(c, 0x606c6ecu); return;
}

void fn_0606c6ec(X86 *RECOMP_CTX c) {
    {   /* 0606c6ec CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c6f1u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606c6ecu; recomp_jump(c, 0x606c6f1u); return;
}

void fn_0606c6f1(X86 *RECOMP_CTX c) {
    {   /* 0606c6f1 CMP byte ptr [EBP + -0x6c],0xff */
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
    c->eip = 0x606c6f1u; recomp_jump(c, 0x606c6f5u); return;
}

void fn_0606c6f5(X86 *RECOMP_CTX c) {
    {   /* 0606c6f5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606c6f5u; recomp_jump(c, 0x606c6f6u); return;
}

void fn_0606c6f6(X86 *RECOMP_CTX c) {
    {   /* 0606c6f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606c6f6u; recomp_jump(c, 0x606c6f7u); return;
}

void fn_0606c6f7(X86 *RECOMP_CTX c) {
    {   /* 0606c6f7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606c6f7u; recomp_jump(c, 0x606c6f8u); return;
}

void fn_0606c6f8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606c6f8u; recomp_jump(c, 0x606c706u); return; }  /* 0606c6f8 JNE 0x606c706 */
    c->eip = 0x606c6f8u; recomp_jump(c, 0x606c6fau); return;
}

void fn_0606c6fa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 0606c6fa MOV ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x606c6fau; recomp_jump(c, 0x606c6fdu); return;
}

void fn_0606c6fd(X86 *RECOMP_CTX c) {
    {   /* 0606c6fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c6fdu; recomp_jump(c, 0x606c6feu); return;
}

void fn_0606c6fe(X86 *RECOMP_CTX c) {
    {   /* 0606c6fe CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c703u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606c6feu; recomp_jump(c, 0x606c703u); return;
}

void fn_0606c703(X86 *RECOMP_CTX c) {
    {   /* 0606c703 ADD ESP,0x4 */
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
    c->eip = 0x606c703u; recomp_jump(c, 0x606c706u); return;
}

void fn_0606c706(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c706 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c706u; recomp_jump(c, 0x606c709u); return;
}

void fn_0606c709(X86 *RECOMP_CTX c) {
    {   /* 0606c709 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c70fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c709u; recomp_jump(c, 0x606c70fu); return;
}

void fn_0606c70f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c70f LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c70fu; recomp_jump(c, 0x606c712u); return;
}

void fn_0606c712(X86 *RECOMP_CTX c) {
    {   /* 0606c712 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c718u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c712u; recomp_jump(c, 0x606c718u); return;
}

void fn_0606c718(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606c718 MOV ESP,EBP */
    c->eip = 0x606c718u; recomp_jump(c, 0x606c71au); return;
}

void fn_0606c71a(X86 *RECOMP_CTX c) {
    {   /* 0606c71a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606c71au; recomp_jump(c, 0x606c71bu); return;
}

void fn_0606c71b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606c71b RET 0xc */
}

void fn_0606c720(X86 *RECOMP_CTX c) {
    {   /* 0606c720 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c720u; recomp_jump(c, 0x606c721u); return;
}

void fn_0606c721(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606c721 MOV EBP,ESP */
    c->eip = 0x606c721u; recomp_jump(c, 0x606c723u); return;
}

void fn_0606c723(X86 *RECOMP_CTX c) {
    {   /* 0606c723 SUB ESP,0x74 */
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
    c->eip = 0x606c723u; recomp_jump(c, 0x606c726u); return;
}

void fn_0606c726(X86 *RECOMP_CTX c) {
    {   /* 0606c726 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c726u; recomp_jump(c, 0x606c727u); return;
}

void fn_0606c727(X86 *RECOMP_CTX c) {
    {   /* 0606c727 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c727u; recomp_jump(c, 0x606c728u); return;
}

void fn_0606c728(X86 *RECOMP_CTX c) {
    {   /* 0606c728 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c728u; recomp_jump(c, 0x606c729u); return;
}

void fn_0606c729(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0606c729 MOV EBX,ECX */
    c->eip = 0x606c729u; recomp_jump(c, 0x606c72bu); return;
}

void fn_0606c72b(X86 *RECOMP_CTX c) {
    {   /* 0606c72b PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c72bu; recomp_jump(c, 0x606c730u); return;
}

void fn_0606c730(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c730 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c730u; recomp_jump(c, 0x606c733u); return;
}

void fn_0606c733(X86 *RECOMP_CTX c) {
    {   /* 0606c733 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c739u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c733u; recomp_jump(c, 0x606c739u); return;
}

void fn_0606c739(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c739 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c739u; recomp_jump(c, 0x606c73fu); return;
}

void fn_0606c73f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606c73f MOV EAX,dword ptr [ECX] */
    c->eip = 0x606c73fu; recomp_jump(c, 0x606c741u); return;
}

void fn_0606c741(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606c741 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c741u; recomp_jump(c, 0x606c744u); return;
}

void fn_0606c744(X86 *RECOMP_CTX c) {
    {   /* 0606c744 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c744u; recomp_jump(c, 0x606c745u); return;
}

void fn_0606c745(X86 *RECOMP_CTX c) {
    {   /* 0606c745 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c748u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c745u; recomp_jump(c, 0x606c748u); return;
}

void fn_0606c748(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c748 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c748u; recomp_jump(c, 0x606c74bu); return;
}

void fn_0606c74b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c74b MOV ESI,EAX */
    c->eip = 0x606c74bu; recomp_jump(c, 0x606c74du); return;
}

void fn_0606c74d(X86 *RECOMP_CTX c) {
    {   /* 0606c74d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c753u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c74du; recomp_jump(c, 0x606c753u); return;
}

void fn_0606c753(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606c753 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606c753u; recomp_jump(c, 0x606c755u); return;
}

void fn_0606c755(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606c755 MOV ECX,ESI */
    c->eip = 0x606c755u; recomp_jump(c, 0x606c757u); return;
}

void fn_0606c757(X86 *RECOMP_CTX c) {
    {   /* 0606c757 CALL dword ptr [EAX + 0x58] */
        uint32_t t_ = rd32((c->r[0] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c75au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c757u; recomp_jump(c, 0x606c75au); return;
}

void fn_0606c75a(X86 *RECOMP_CTX c) {
    {   /* 0606c75a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c75au; recomp_jump(c, 0x606c75fu); return;
}

void fn_0606c75f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c75f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c75fu; recomp_jump(c, 0x606c762u); return;
}

void fn_0606c762(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c762 MOV ESI,EAX */
    c->eip = 0x606c762u; recomp_jump(c, 0x606c764u); return;
}

void fn_0606c764(X86 *RECOMP_CTX c) {
    {   /* 0606c764 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c76au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c764u; recomp_jump(c, 0x606c76au); return;
}

void fn_0606c76a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c76a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c76au; recomp_jump(c, 0x606c770u); return;
}

void fn_0606c770(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606c770 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606c770u; recomp_jump(c, 0x606c772u); return;
}

void fn_0606c772(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c772 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c772u; recomp_jump(c, 0x606c775u); return;
}

void fn_0606c775(X86 *RECOMP_CTX c) {
    {   /* 0606c775 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c775u; recomp_jump(c, 0x606c776u); return;
}

void fn_0606c776(X86 *RECOMP_CTX c) {
    {   /* 0606c776 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c779u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c776u; recomp_jump(c, 0x606c779u); return;
}

void fn_0606c779(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c779 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c779u; recomp_jump(c, 0x606c77cu); return;
}

void fn_0606c77c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606c77c MOV EDI,EAX */
    c->eip = 0x606c77cu; recomp_jump(c, 0x606c77eu); return;
}

void fn_0606c77e(X86 *RECOMP_CTX c) {
    {   /* 0606c77e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c784u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c77eu; recomp_jump(c, 0x606c784u); return;
}

void fn_0606c784(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0606c784 MOV EDX,dword ptr [EDI] */
    c->eip = 0x606c784u; recomp_jump(c, 0x606c786u); return;
}

void fn_0606c786(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0606c786 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c786u; recomp_jump(c, 0x606c789u); return;
}

void fn_0606c789(X86 *RECOMP_CTX c) {
    {   /* 0606c789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c789u; recomp_jump(c, 0x606c78au); return;
}

void fn_0606c78a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606c78a MOV ECX,EDI */
    c->eip = 0x606c78au; recomp_jump(c, 0x606c78cu); return;
}

void fn_0606c78c(X86 *RECOMP_CTX c) {
    {   /* 0606c78c CALL dword ptr [EDX + 0xf0] */
        uint32_t t_ = rd32((c->r[2] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c792u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c78cu; recomp_jump(c, 0x606c792u); return;
}

void fn_0606c792(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0606c792 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x606c792u; recomp_jump(c, 0x606c795u); return;
}

void fn_0606c795(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6] * 8u;  /* 0606c795 LEA ECX,dword ptr [ESI*0x8] */
    c->eip = 0x606c795u; recomp_jump(c, 0x606c79cu); return;
}

void fn_0606c79c(X86 *RECOMP_CTX c) {
    {   /* 0606c79c SUB ECX,ESI */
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
    c->eip = 0x606c79cu; recomp_jump(c, 0x606c79eu); return;
}

void fn_0606c79e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[1] * 4u);  /* 0606c79e LEA EAX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x606c79eu; recomp_jump(c, 0x606c7a1u); return;
}

void fn_0606c7a1(X86 *RECOMP_CTX c) {
    {   /* 0606c7a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c7a1u; recomp_jump(c, 0x606c7a2u); return;
}

void fn_0606c7a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c7a2 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c7a2u; recomp_jump(c, 0x606c7a5u); return;
}

void fn_0606c7a5(X86 *RECOMP_CTX c) {
    {   /* 0606c7a5 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c7abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c7a5u; recomp_jump(c, 0x606c7abu); return;
}

void fn_0606c7ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0606c7ab LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c7abu; recomp_jump(c, 0x606c7aeu); return;
}

void fn_0606c7ae(X86 *RECOMP_CTX c) {
    {   /* 0606c7ae CALL 0x601cf30 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c7b3u);
        recomp_call(c, 0x601cf30u);
    }
    c->eip = 0x606c7aeu; recomp_jump(c, 0x606c7b3u); return;
}

void fn_0606c7b3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0606c7b3 LEA EAX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c7b3u; recomp_jump(c, 0x606c7b6u); return;
}

void fn_0606c7b6(X86 *RECOMP_CTX c) {
    {   /* 0606c7b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c7b6u; recomp_jump(c, 0x606c7b7u); return;
}

void fn_0606c7b7(X86 *RECOMP_CTX c) {
    {   /* 0606c7b7 PUSH 0x60d9450 */
        uint32_t v_ = 0x60d9450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c7b7u; recomp_jump(c, 0x606c7bcu); return;
}

void fn_0606c7bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c7bc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c7bcu; recomp_jump(c, 0x606c7bfu); return;
}

void fn_0606c7bf(X86 *RECOMP_CTX c) {
    {   /* 0606c7bf CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c7c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c7bfu; recomp_jump(c, 0x606c7c5u); return;
}

void fn_0606c7c5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606c7c5 MOV ECX,EAX */
    c->eip = 0x606c7c5u; recomp_jump(c, 0x606c7c7u); return;
}

void fn_0606c7c7(X86 *RECOMP_CTX c) {
    {   /* 0606c7c7 CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c7cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c7c7u; recomp_jump(c, 0x606c7cdu); return;
}

void fn_0606c7cd(X86 *RECOMP_CTX c) {
    {   /* 0606c7cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c7cdu; recomp_jump(c, 0x606c7ceu); return;
}

void fn_0606c7ce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c7ce LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c7ceu; recomp_jump(c, 0x606c7d1u); return;
}

void fn_0606c7d1(X86 *RECOMP_CTX c) {
    {   /* 0606c7d1 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c7d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c7d1u; recomp_jump(c, 0x606c7d7u); return;
}

void fn_0606c7d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c7d7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c7d7u; recomp_jump(c, 0x606c7dau); return;
}

void fn_0606c7da(X86 *RECOMP_CTX c) {
    {   /* 0606c7da CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c7e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c7dau; recomp_jump(c, 0x606c7e0u); return;
}

void fn_0606c7e0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c7e0 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c7e0u; recomp_jump(c, 0x606c7e3u); return;
}

void fn_0606c7e3(X86 *RECOMP_CTX c) {
    {   /* 0606c7e3 CALL 0x606b310 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c7e8u);
        recomp_call(c, 0x606b310u);
    }
    c->eip = 0x606c7e3u; recomp_jump(c, 0x606c7e8u); return;
}

void fn_0606c7e8(X86 *RECOMP_CTX c) {
    {   /* 0606c7e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c7e8u; recomp_jump(c, 0x606c7e9u); return;
}

void fn_0606c7e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c7e9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c7e9u; recomp_jump(c, 0x606c7ecu); return;
}

void fn_0606c7ec(X86 *RECOMP_CTX c) {
    {   /* 0606c7ec CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c7f1u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x606c7ecu; recomp_jump(c, 0x606c7f1u); return;
}

void fn_0606c7f1(X86 *RECOMP_CTX c) {
    {   /* 0606c7f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c7f1u; recomp_jump(c, 0x606c7f2u); return;
}

void fn_0606c7f2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0606c7f2 MOV ECX,EBX */
    c->eip = 0x606c7f2u; recomp_jump(c, 0x606c7f4u); return;
}

void fn_0606c7f4(X86 *RECOMP_CTX c) {
    {   /* 0606c7f4 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c7f9u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606c7f4u; recomp_jump(c, 0x606c7f9u); return;
}

void fn_0606c7f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c7f9 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c7f9u; recomp_jump(c, 0x606c7fcu); return;
}

void fn_0606c7fc(X86 *RECOMP_CTX c) {
    {   /* 0606c7fc CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c801u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606c7fcu; recomp_jump(c, 0x606c801u); return;
}

void fn_0606c801(X86 *RECOMP_CTX c) {
    {   /* 0606c801 CMP byte ptr [EBP + -0x6c],0xff */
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
    c->eip = 0x606c801u; recomp_jump(c, 0x606c805u); return;
}

void fn_0606c805(X86 *RECOMP_CTX c) {
    {   /* 0606c805 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606c805u; recomp_jump(c, 0x606c806u); return;
}

void fn_0606c806(X86 *RECOMP_CTX c) {
    {   /* 0606c806 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606c806u; recomp_jump(c, 0x606c807u); return;
}

void fn_0606c807(X86 *RECOMP_CTX c) {
    {   /* 0606c807 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606c807u; recomp_jump(c, 0x606c808u); return;
}

void fn_0606c808(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606c808u; recomp_jump(c, 0x606c816u); return; }  /* 0606c808 JNE 0x606c816 */
    c->eip = 0x606c808u; recomp_jump(c, 0x606c80au); return;
}

void fn_0606c80a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 0606c80a MOV ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x606c80au; recomp_jump(c, 0x606c80du); return;
}

void fn_0606c80d(X86 *RECOMP_CTX c) {
    {   /* 0606c80d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c80du; recomp_jump(c, 0x606c80eu); return;
}

void fn_0606c80e(X86 *RECOMP_CTX c) {
    {   /* 0606c80e CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c813u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606c80eu; recomp_jump(c, 0x606c813u); return;
}

void fn_0606c813(X86 *RECOMP_CTX c) {
    {   /* 0606c813 ADD ESP,0x4 */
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
    c->eip = 0x606c813u; recomp_jump(c, 0x606c816u); return;
}

void fn_0606c816(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c816 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c816u; recomp_jump(c, 0x606c819u); return;
}

void fn_0606c819(X86 *RECOMP_CTX c) {
    {   /* 0606c819 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c81fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c819u; recomp_jump(c, 0x606c81fu); return;
}

void fn_0606c81f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c81f LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c81fu; recomp_jump(c, 0x606c822u); return;
}

void fn_0606c822(X86 *RECOMP_CTX c) {
    {   /* 0606c822 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c828u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c822u; recomp_jump(c, 0x606c828u); return;
}

void fn_0606c828(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606c828 MOV ESP,EBP */
    c->eip = 0x606c828u; recomp_jump(c, 0x606c82au); return;
}

void fn_0606c82a(X86 *RECOMP_CTX c) {
    {   /* 0606c82a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606c82au; recomp_jump(c, 0x606c82bu); return;
}

void fn_0606c82b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606c82b RET 0xc */
}

void fn_0606c830(X86 *RECOMP_CTX c) {
    {   /* 0606c830 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c830u; recomp_jump(c, 0x606c831u); return;
}

void fn_0606c831(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606c831 MOV EBP,ESP */
    c->eip = 0x606c831u; recomp_jump(c, 0x606c833u); return;
}

void fn_0606c833(X86 *RECOMP_CTX c) {
    {   /* 0606c833 SUB ESP,0x74 */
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
    c->eip = 0x606c833u; recomp_jump(c, 0x606c836u); return;
}

void fn_0606c836(X86 *RECOMP_CTX c) {
    {   /* 0606c836 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c836u; recomp_jump(c, 0x606c837u); return;
}

void fn_0606c837(X86 *RECOMP_CTX c) {
    {   /* 0606c837 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c837u; recomp_jump(c, 0x606c838u); return;
}

void fn_0606c838(X86 *RECOMP_CTX c) {
    {   /* 0606c838 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c838u; recomp_jump(c, 0x606c839u); return;
}

void fn_0606c839(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0606c839 MOV EBX,ECX */
    c->eip = 0x606c839u; recomp_jump(c, 0x606c83bu); return;
}

void fn_0606c83b(X86 *RECOMP_CTX c) {
    {   /* 0606c83b PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c83bu; recomp_jump(c, 0x606c840u); return;
}

void fn_0606c840(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c840 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c840u; recomp_jump(c, 0x606c843u); return;
}

void fn_0606c843(X86 *RECOMP_CTX c) {
    {   /* 0606c843 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c849u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c843u; recomp_jump(c, 0x606c849u); return;
}

void fn_0606c849(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c849 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c849u; recomp_jump(c, 0x606c84fu); return;
}

void fn_0606c84f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606c84f MOV EAX,dword ptr [ECX] */
    c->eip = 0x606c84fu; recomp_jump(c, 0x606c851u); return;
}

void fn_0606c851(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606c851 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c851u; recomp_jump(c, 0x606c854u); return;
}

void fn_0606c854(X86 *RECOMP_CTX c) {
    {   /* 0606c854 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c854u; recomp_jump(c, 0x606c855u); return;
}

void fn_0606c855(X86 *RECOMP_CTX c) {
    {   /* 0606c855 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c858u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c855u; recomp_jump(c, 0x606c858u); return;
}

void fn_0606c858(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c858 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c858u; recomp_jump(c, 0x606c85bu); return;
}

void fn_0606c85b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c85b MOV ESI,EAX */
    c->eip = 0x606c85bu; recomp_jump(c, 0x606c85du); return;
}

void fn_0606c85d(X86 *RECOMP_CTX c) {
    {   /* 0606c85d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c863u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c85du; recomp_jump(c, 0x606c863u); return;
}

void fn_0606c863(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606c863 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606c863u; recomp_jump(c, 0x606c865u); return;
}

void fn_0606c865(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606c865 MOV ECX,ESI */
    c->eip = 0x606c865u; recomp_jump(c, 0x606c867u); return;
}

void fn_0606c867(X86 *RECOMP_CTX c) {
    {   /* 0606c867 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c86du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c867u; recomp_jump(c, 0x606c86du); return;
}

void fn_0606c86d(X86 *RECOMP_CTX c) {
    {   /* 0606c86d PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c86du; recomp_jump(c, 0x606c872u); return;
}

void fn_0606c872(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c872 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c872u; recomp_jump(c, 0x606c875u); return;
}

void fn_0606c875(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c875 MOV ESI,EAX */
    c->eip = 0x606c875u; recomp_jump(c, 0x606c877u); return;
}

void fn_0606c877(X86 *RECOMP_CTX c) {
    {   /* 0606c877 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c87du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c877u; recomp_jump(c, 0x606c87du); return;
}

void fn_0606c87d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c87d MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c87du; recomp_jump(c, 0x606c883u); return;
}

void fn_0606c883(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606c883 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606c883u; recomp_jump(c, 0x606c885u); return;
}

void fn_0606c885(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c885 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c885u; recomp_jump(c, 0x606c888u); return;
}

void fn_0606c888(X86 *RECOMP_CTX c) {
    {   /* 0606c888 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c888u; recomp_jump(c, 0x606c889u); return;
}

void fn_0606c889(X86 *RECOMP_CTX c) {
    {   /* 0606c889 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c88cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c889u; recomp_jump(c, 0x606c88cu); return;
}

void fn_0606c88c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c88c LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c88cu; recomp_jump(c, 0x606c88fu); return;
}

void fn_0606c88f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606c88f MOV EDI,EAX */
    c->eip = 0x606c88fu; recomp_jump(c, 0x606c891u); return;
}

void fn_0606c891(X86 *RECOMP_CTX c) {
    {   /* 0606c891 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c897u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c891u; recomp_jump(c, 0x606c897u); return;
}

void fn_0606c897(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0606c897 MOV EDX,dword ptr [EDI] */
    c->eip = 0x606c897u; recomp_jump(c, 0x606c899u); return;
}

void fn_0606c899(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0606c899 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c899u; recomp_jump(c, 0x606c89cu); return;
}

void fn_0606c89c(X86 *RECOMP_CTX c) {
    {   /* 0606c89c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c89cu; recomp_jump(c, 0x606c89du); return;
}

void fn_0606c89d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606c89d MOV ECX,EDI */
    c->eip = 0x606c89du; recomp_jump(c, 0x606c89fu); return;
}

void fn_0606c89f(X86 *RECOMP_CTX c) {
    {   /* 0606c89f CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c8a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c89fu; recomp_jump(c, 0x606c8a5u); return;
}

void fn_0606c8a5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0606c8a5 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x606c8a5u; recomp_jump(c, 0x606c8a8u); return;
}

void fn_0606c8a8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6] * 8u;  /* 0606c8a8 LEA ECX,dword ptr [ESI*0x8] */
    c->eip = 0x606c8a8u; recomp_jump(c, 0x606c8afu); return;
}

void fn_0606c8af(X86 *RECOMP_CTX c) {
    {   /* 0606c8af SUB ECX,ESI */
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
    c->eip = 0x606c8afu; recomp_jump(c, 0x606c8b1u); return;
}

void fn_0606c8b1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[1] * 4u);  /* 0606c8b1 LEA EAX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x606c8b1u; recomp_jump(c, 0x606c8b4u); return;
}

void fn_0606c8b4(X86 *RECOMP_CTX c) {
    {   /* 0606c8b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c8b4u; recomp_jump(c, 0x606c8b5u); return;
}

void fn_0606c8b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c8b5 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c8b5u; recomp_jump(c, 0x606c8b8u); return;
}

void fn_0606c8b8(X86 *RECOMP_CTX c) {
    {   /* 0606c8b8 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c8beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c8b8u; recomp_jump(c, 0x606c8beu); return;
}

void fn_0606c8be(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0606c8be LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c8beu; recomp_jump(c, 0x606c8c1u); return;
}

void fn_0606c8c1(X86 *RECOMP_CTX c) {
    {   /* 0606c8c1 CALL 0x601cf30 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c8c6u);
        recomp_call(c, 0x601cf30u);
    }
    c->eip = 0x606c8c1u; recomp_jump(c, 0x606c8c6u); return;
}

void fn_0606c8c6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0606c8c6 LEA EAX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c8c6u; recomp_jump(c, 0x606c8c9u); return;
}

void fn_0606c8c9(X86 *RECOMP_CTX c) {
    {   /* 0606c8c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c8c9u; recomp_jump(c, 0x606c8cau); return;
}

void fn_0606c8ca(X86 *RECOMP_CTX c) {
    {   /* 0606c8ca PUSH 0x60d9450 */
        uint32_t v_ = 0x60d9450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c8cau; recomp_jump(c, 0x606c8cfu); return;
}

void fn_0606c8cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c8cf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c8cfu; recomp_jump(c, 0x606c8d2u); return;
}

void fn_0606c8d2(X86 *RECOMP_CTX c) {
    {   /* 0606c8d2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c8d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c8d2u; recomp_jump(c, 0x606c8d8u); return;
}

void fn_0606c8d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606c8d8 MOV ECX,EAX */
    c->eip = 0x606c8d8u; recomp_jump(c, 0x606c8dau); return;
}

void fn_0606c8da(X86 *RECOMP_CTX c) {
    {   /* 0606c8da CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c8e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c8dau; recomp_jump(c, 0x606c8e0u); return;
}

void fn_0606c8e0(X86 *RECOMP_CTX c) {
    {   /* 0606c8e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c8e0u; recomp_jump(c, 0x606c8e1u); return;
}

void fn_0606c8e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c8e1 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c8e1u; recomp_jump(c, 0x606c8e4u); return;
}

void fn_0606c8e4(X86 *RECOMP_CTX c) {
    {   /* 0606c8e4 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c8eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c8e4u; recomp_jump(c, 0x606c8eau); return;
}

void fn_0606c8ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c8ea LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c8eau; recomp_jump(c, 0x606c8edu); return;
}

void fn_0606c8ed(X86 *RECOMP_CTX c) {
    {   /* 0606c8ed CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c8f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c8edu; recomp_jump(c, 0x606c8f3u); return;
}

void fn_0606c8f3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c8f3 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c8f3u; recomp_jump(c, 0x606c8f6u); return;
}

void fn_0606c8f6(X86 *RECOMP_CTX c) {
    {   /* 0606c8f6 CALL 0x606b310 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c8fbu);
        recomp_call(c, 0x606b310u);
    }
    c->eip = 0x606c8f6u; recomp_jump(c, 0x606c8fbu); return;
}

void fn_0606c8fb(X86 *RECOMP_CTX c) {
    {   /* 0606c8fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c8fbu; recomp_jump(c, 0x606c8fcu); return;
}

void fn_0606c8fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c8fc LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c8fcu; recomp_jump(c, 0x606c8ffu); return;
}

void fn_0606c8ff(X86 *RECOMP_CTX c) {
    {   /* 0606c8ff CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c904u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x606c8ffu; recomp_jump(c, 0x606c904u); return;
}

void fn_0606c904(X86 *RECOMP_CTX c) {
    {   /* 0606c904 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c904u; recomp_jump(c, 0x606c905u); return;
}

void fn_0606c905(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0606c905 MOV ECX,EBX */
    c->eip = 0x606c905u; recomp_jump(c, 0x606c907u); return;
}

void fn_0606c907(X86 *RECOMP_CTX c) {
    {   /* 0606c907 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c90cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606c907u; recomp_jump(c, 0x606c90cu); return;
}

void fn_0606c90c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606c90c LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606c90cu; recomp_jump(c, 0x606c90fu); return;
}

void fn_0606c90f(X86 *RECOMP_CTX c) {
    {   /* 0606c90f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c914u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606c90fu; recomp_jump(c, 0x606c914u); return;
}

void fn_0606c914(X86 *RECOMP_CTX c) {
    {   /* 0606c914 CMP byte ptr [EBP + -0x6c],0xff */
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
    c->eip = 0x606c914u; recomp_jump(c, 0x606c918u); return;
}

void fn_0606c918(X86 *RECOMP_CTX c) {
    {   /* 0606c918 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606c918u; recomp_jump(c, 0x606c919u); return;
}

void fn_0606c919(X86 *RECOMP_CTX c) {
    {   /* 0606c919 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606c919u; recomp_jump(c, 0x606c91au); return;
}

void fn_0606c91a(X86 *RECOMP_CTX c) {
    {   /* 0606c91a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606c91au; recomp_jump(c, 0x606c91bu); return;
}

void fn_0606c91b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606c91bu; recomp_jump(c, 0x606c929u); return; }  /* 0606c91b JNE 0x606c929 */
    c->eip = 0x606c91bu; recomp_jump(c, 0x606c91du); return;
}

void fn_0606c91d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 0606c91d MOV ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x606c91du; recomp_jump(c, 0x606c920u); return;
}

void fn_0606c920(X86 *RECOMP_CTX c) {
    {   /* 0606c920 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c920u; recomp_jump(c, 0x606c921u); return;
}

void fn_0606c921(X86 *RECOMP_CTX c) {
    {   /* 0606c921 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c926u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606c921u; recomp_jump(c, 0x606c926u); return;
}

void fn_0606c926(X86 *RECOMP_CTX c) {
    {   /* 0606c926 ADD ESP,0x4 */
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
    c->eip = 0x606c926u; recomp_jump(c, 0x606c929u); return;
}

void fn_0606c929(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c929 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c929u; recomp_jump(c, 0x606c92cu); return;
}

void fn_0606c92c(X86 *RECOMP_CTX c) {
    {   /* 0606c92c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c932u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c92cu; recomp_jump(c, 0x606c932u); return;
}

void fn_0606c932(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c932 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c932u; recomp_jump(c, 0x606c935u); return;
}

void fn_0606c935(X86 *RECOMP_CTX c) {
    {   /* 0606c935 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c93bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c935u; recomp_jump(c, 0x606c93bu); return;
}

void fn_0606c93b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606c93b MOV ESP,EBP */
    c->eip = 0x606c93bu; recomp_jump(c, 0x606c93du); return;
}

void fn_0606c93d(X86 *RECOMP_CTX c) {
    {   /* 0606c93d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606c93du; recomp_jump(c, 0x606c93eu); return;
}

void fn_0606c93e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606c93e RET 0xc */
}

void fn_0606c950(X86 *RECOMP_CTX c) {
    {   /* 0606c950 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c950u; recomp_jump(c, 0x606c951u); return;
}

void fn_0606c951(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606c951 MOV EBP,ESP */
    c->eip = 0x606c951u; recomp_jump(c, 0x606c953u); return;
}

void fn_0606c953(X86 *RECOMP_CTX c) {
    {   /* 0606c953 SUB ESP,0x74 */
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
    c->eip = 0x606c953u; recomp_jump(c, 0x606c956u); return;
}

void fn_0606c956(X86 *RECOMP_CTX c) {
    {   /* 0606c956 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c956u; recomp_jump(c, 0x606c957u); return;
}

void fn_0606c957(X86 *RECOMP_CTX c) {
    {   /* 0606c957 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c957u; recomp_jump(c, 0x606c958u); return;
}

void fn_0606c958(X86 *RECOMP_CTX c) {
    {   /* 0606c958 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c958u; recomp_jump(c, 0x606c959u); return;
}

void fn_0606c959(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0606c959 MOV EBX,ECX */
    c->eip = 0x606c959u; recomp_jump(c, 0x606c95bu); return;
}

void fn_0606c95b(X86 *RECOMP_CTX c) {
    {   /* 0606c95b PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c95bu; recomp_jump(c, 0x606c960u); return;
}

void fn_0606c960(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c960 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c960u; recomp_jump(c, 0x606c963u); return;
}

void fn_0606c963(X86 *RECOMP_CTX c) {
    {   /* 0606c963 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c969u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c963u; recomp_jump(c, 0x606c969u); return;
}

void fn_0606c969(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c969 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c969u; recomp_jump(c, 0x606c96fu); return;
}

void fn_0606c96f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606c96f MOV EAX,dword ptr [ECX] */
    c->eip = 0x606c96fu; recomp_jump(c, 0x606c971u); return;
}

void fn_0606c971(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0606c971 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c971u; recomp_jump(c, 0x606c974u); return;
}

void fn_0606c974(X86 *RECOMP_CTX c) {
    {   /* 0606c974 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c974u; recomp_jump(c, 0x606c975u); return;
}

void fn_0606c975(X86 *RECOMP_CTX c) {
    {   /* 0606c975 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c978u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c975u; recomp_jump(c, 0x606c978u); return;
}

void fn_0606c978(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c978 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c978u; recomp_jump(c, 0x606c97bu); return;
}

void fn_0606c97b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c97b MOV ESI,EAX */
    c->eip = 0x606c97bu; recomp_jump(c, 0x606c97du); return;
}

void fn_0606c97d(X86 *RECOMP_CTX c) {
    {   /* 0606c97d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c983u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c97du; recomp_jump(c, 0x606c983u); return;
}

void fn_0606c983(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606c983 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606c983u; recomp_jump(c, 0x606c985u); return;
}

void fn_0606c985(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606c985 MOV ECX,ESI */
    c->eip = 0x606c985u; recomp_jump(c, 0x606c987u); return;
}

void fn_0606c987(X86 *RECOMP_CTX c) {
    {   /* 0606c987 CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c98au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c987u; recomp_jump(c, 0x606c98au); return;
}

void fn_0606c98a(X86 *RECOMP_CTX c) {
    {   /* 0606c98a PUSH 0x60d7a54 */
        uint32_t v_ = 0x60d7a54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c98au; recomp_jump(c, 0x606c98fu); return;
}

void fn_0606c98f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c98f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c98fu; recomp_jump(c, 0x606c992u); return;
}

void fn_0606c992(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606c992 MOV ESI,EAX */
    c->eip = 0x606c992u; recomp_jump(c, 0x606c994u); return;
}

void fn_0606c994(X86 *RECOMP_CTX c) {
    {   /* 0606c994 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c99au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c994u; recomp_jump(c, 0x606c99au); return;
}

void fn_0606c99a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0606c99a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x606c99au; recomp_jump(c, 0x606c9a0u); return;
}

void fn_0606c9a0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606c9a0 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606c9a0u; recomp_jump(c, 0x606c9a2u); return;
}

void fn_0606c9a2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606c9a2 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c9a2u; recomp_jump(c, 0x606c9a5u); return;
}

void fn_0606c9a5(X86 *RECOMP_CTX c) {
    {   /* 0606c9a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c9a5u; recomp_jump(c, 0x606c9a6u); return;
}

void fn_0606c9a6(X86 *RECOMP_CTX c) {
    {   /* 0606c9a6 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c9a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c9a6u; recomp_jump(c, 0x606c9a9u); return;
}

void fn_0606c9a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c9a9 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c9a9u; recomp_jump(c, 0x606c9acu); return;
}

void fn_0606c9ac(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606c9ac MOV EDI,EAX */
    c->eip = 0x606c9acu; recomp_jump(c, 0x606c9aeu); return;
}

void fn_0606c9ae(X86 *RECOMP_CTX c) {
    {   /* 0606c9ae CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c9b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c9aeu; recomp_jump(c, 0x606c9b4u); return;
}

void fn_0606c9b4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0606c9b4 MOV EDX,dword ptr [EDI] */
    c->eip = 0x606c9b4u; recomp_jump(c, 0x606c9b6u); return;
}

void fn_0606c9b6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0606c9b6 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c9b6u; recomp_jump(c, 0x606c9b9u); return;
}

void fn_0606c9b9(X86 *RECOMP_CTX c) {
    {   /* 0606c9b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c9b9u; recomp_jump(c, 0x606c9bau); return;
}

void fn_0606c9ba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606c9ba MOV ECX,EDI */
    c->eip = 0x606c9bau; recomp_jump(c, 0x606c9bcu); return;
}

void fn_0606c9bc(X86 *RECOMP_CTX c) {
    {   /* 0606c9bc CALL dword ptr [EDX + 0xf0] */
        uint32_t t_ = rd32((c->r[2] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x606c9c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c9bcu; recomp_jump(c, 0x606c9c2u); return;
}

void fn_0606c9c2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0606c9c2 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x606c9c2u; recomp_jump(c, 0x606c9c5u); return;
}

void fn_0606c9c5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6] * 8u;  /* 0606c9c5 LEA ECX,dword ptr [ESI*0x8] */
    c->eip = 0x606c9c5u; recomp_jump(c, 0x606c9ccu); return;
}

void fn_0606c9cc(X86 *RECOMP_CTX c) {
    {   /* 0606c9cc SUB ECX,ESI */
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
    c->eip = 0x606c9ccu; recomp_jump(c, 0x606c9ceu); return;
}

void fn_0606c9ce(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[1] * 4u);  /* 0606c9ce LEA EAX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x606c9ceu; recomp_jump(c, 0x606c9d1u); return;
}

void fn_0606c9d1(X86 *RECOMP_CTX c) {
    {   /* 0606c9d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c9d1u; recomp_jump(c, 0x606c9d2u); return;
}

void fn_0606c9d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606c9d2 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c9d2u; recomp_jump(c, 0x606c9d5u); return;
}

void fn_0606c9d5(X86 *RECOMP_CTX c) {
    {   /* 0606c9d5 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606c9dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c9d5u; recomp_jump(c, 0x606c9dbu); return;
}

void fn_0606c9db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0606c9db LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x606c9dbu; recomp_jump(c, 0x606c9deu); return;
}

void fn_0606c9de(X86 *RECOMP_CTX c) {
    {   /* 0606c9de CALL 0x601cf30 */
        c->r[4] -= 4; wr32(c->r[4], 0x606c9e3u);
        recomp_call(c, 0x601cf30u);
    }
    c->eip = 0x606c9deu; recomp_jump(c, 0x606c9e3u); return;
}

void fn_0606c9e3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0606c9e3 LEA EAX,dword ptr [EBP + -0x54] */
    c->eip = 0x606c9e3u; recomp_jump(c, 0x606c9e6u); return;
}

void fn_0606c9e6(X86 *RECOMP_CTX c) {
    {   /* 0606c9e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c9e6u; recomp_jump(c, 0x606c9e7u); return;
}

void fn_0606c9e7(X86 *RECOMP_CTX c) {
    {   /* 0606c9e7 PUSH 0x60d9450 */
        uint32_t v_ = 0x60d9450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c9e7u; recomp_jump(c, 0x606c9ecu); return;
}

void fn_0606c9ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606c9ec LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606c9ecu; recomp_jump(c, 0x606c9efu); return;
}

void fn_0606c9ef(X86 *RECOMP_CTX c) {
    {   /* 0606c9ef CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c9f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c9efu; recomp_jump(c, 0x606c9f5u); return;
}

void fn_0606c9f5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606c9f5 MOV ECX,EAX */
    c->eip = 0x606c9f5u; recomp_jump(c, 0x606c9f7u); return;
}

void fn_0606c9f7(X86 *RECOMP_CTX c) {
    {   /* 0606c9f7 CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x606c9fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606c9f7u; recomp_jump(c, 0x606c9fdu); return;
}

void fn_0606c9fd(X86 *RECOMP_CTX c) {
    {   /* 0606c9fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606c9fdu; recomp_jump(c, 0x606c9feu); return;
}

void fn_0606c9fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606c9fe LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606c9feu; recomp_jump(c, 0x606ca01u); return;
}

void fn_0606ca01(X86 *RECOMP_CTX c) {
    {   /* 0606ca01 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x606ca07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ca01u; recomp_jump(c, 0x606ca07u); return;
}

void fn_0606ca07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0606ca07 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x606ca07u; recomp_jump(c, 0x606ca0au); return;
}

void fn_0606ca0a(X86 *RECOMP_CTX c) {
    {   /* 0606ca0a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ca10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ca0au; recomp_jump(c, 0x606ca10u); return;
}

void fn_0606ca10(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0606ca10 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x606ca10u; recomp_jump(c, 0x606ca13u); return;
}

void fn_0606ca13(X86 *RECOMP_CTX c) {
    {   /* 0606ca13 CALL 0x606b310 */
        c->r[4] -= 4; wr32(c->r[4], 0x606ca18u);
        recomp_call(c, 0x606b310u);
    }
    c->eip = 0x606ca13u; recomp_jump(c, 0x606ca18u); return;
}

void fn_0606ca18(X86 *RECOMP_CTX c) {
    {   /* 0606ca18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ca18u; recomp_jump(c, 0x606ca19u); return;
}

void fn_0606ca19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606ca19 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606ca19u; recomp_jump(c, 0x606ca1cu); return;
}

void fn_0606ca1c(X86 *RECOMP_CTX c) {
    {   /* 0606ca1c CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606ca21u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x606ca1cu; recomp_jump(c, 0x606ca21u); return;
}

void fn_0606ca21(X86 *RECOMP_CTX c) {
    {   /* 0606ca21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ca21u; recomp_jump(c, 0x606ca22u); return;
}

void fn_0606ca22(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0606ca22 MOV ECX,EBX */
    c->eip = 0x606ca22u; recomp_jump(c, 0x606ca24u); return;
}

void fn_0606ca24(X86 *RECOMP_CTX c) {
    {   /* 0606ca24 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x606ca29u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x606ca24u; recomp_jump(c, 0x606ca29u); return;
}

void fn_0606ca29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0606ca29 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x606ca29u; recomp_jump(c, 0x606ca2cu); return;
}

void fn_0606ca2c(X86 *RECOMP_CTX c) {
    {   /* 0606ca2c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606ca31u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606ca2cu; recomp_jump(c, 0x606ca31u); return;
}

void fn_0606ca31(X86 *RECOMP_CTX c) {
    {   /* 0606ca31 CMP byte ptr [EBP + -0x6c],0xff */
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
    c->eip = 0x606ca31u; recomp_jump(c, 0x606ca35u); return;
}

void fn_0606ca35(X86 *RECOMP_CTX c) {
    {   /* 0606ca35 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606ca35u; recomp_jump(c, 0x606ca36u); return;
}

void fn_0606ca36(X86 *RECOMP_CTX c) {
    {   /* 0606ca36 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606ca36u; recomp_jump(c, 0x606ca37u); return;
}

void fn_0606ca37(X86 *RECOMP_CTX c) {
    {   /* 0606ca37 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606ca37u; recomp_jump(c, 0x606ca38u); return;
}

void fn_0606ca38(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606ca38u; recomp_jump(c, 0x606ca46u); return; }  /* 0606ca38 JNE 0x606ca46 */
    c->eip = 0x606ca38u; recomp_jump(c, 0x606ca3au); return;
}

void fn_0606ca3a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 0606ca3a MOV ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x606ca3au; recomp_jump(c, 0x606ca3du); return;
}

void fn_0606ca3d(X86 *RECOMP_CTX c) {
    {   /* 0606ca3d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606ca3du; recomp_jump(c, 0x606ca3eu); return;
}

void fn_0606ca3e(X86 *RECOMP_CTX c) {
    {   /* 0606ca3e CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606ca43u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606ca3eu; recomp_jump(c, 0x606ca43u); return;
}

void fn_0606ca43(X86 *RECOMP_CTX c) {
    {   /* 0606ca43 ADD ESP,0x4 */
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
    c->eip = 0x606ca43u; recomp_jump(c, 0x606ca46u); return;
}

void fn_0606ca46(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0606ca46 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x606ca46u; recomp_jump(c, 0x606ca49u); return;
}

void fn_0606ca49(X86 *RECOMP_CTX c) {
    {   /* 0606ca49 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ca4fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ca49u; recomp_jump(c, 0x606ca4fu); return;
}

void fn_0606ca4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0606ca4f LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x606ca4fu; recomp_jump(c, 0x606ca52u); return;
}

void fn_0606ca52(X86 *RECOMP_CTX c) {
    {   /* 0606ca52 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x606ca58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606ca52u; recomp_jump(c, 0x606ca58u); return;
}

void fn_0606ca58(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606ca58 MOV ESP,EBP */
    c->eip = 0x606ca58u; recomp_jump(c, 0x606ca5au); return;
}

void fn_0606ca5a(X86 *RECOMP_CTX c) {
    {   /* 0606ca5a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606ca5au; recomp_jump(c, 0x606ca5bu); return;
}

void fn_0606ca5b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606ca5b RET 0xc */
}

void fn_0606dcb0(X86 *RECOMP_CTX c) {
    {   /* 0606dcb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcb0u; recomp_jump(c, 0x606dcb1u); return;
}

void fn_0606dcb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606dcb1 MOV EBP,ESP */
    c->eip = 0x606dcb1u; recomp_jump(c, 0x606dcb3u); return;
}

void fn_0606dcb3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0606dcb3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x606dcb3u; recomp_jump(c, 0x606dcb6u); return;
}

void fn_0606dcb6(X86 *RECOMP_CTX c) {
    {   /* 0606dcb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcb6u; recomp_jump(c, 0x606dcb7u); return;
}

void fn_0606dcb7(X86 *RECOMP_CTX c) {
    {   /* 0606dcb7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcb7u; recomp_jump(c, 0x606dcb8u); return;
}

void fn_0606dcb8(X86 *RECOMP_CTX c) {
    {   /* 0606dcb8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcb8u; recomp_jump(c, 0x606dcbau); return;
}

void fn_0606dcba(X86 *RECOMP_CTX c) {
    {   /* 0606dcba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcbau; recomp_jump(c, 0x606dcbbu); return;
}

void fn_0606dcbb(X86 *RECOMP_CTX c) {
    {   /* 0606dcbb CALL dword ptr [0x60d7208] */
        uint32_t t_ = rd32(0x60d7208u);
        c->r[4] -= 4; wr32(c->r[4], 0x606dcc1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606dcbbu; recomp_jump(c, 0x606dcc1u); return;
}

void fn_0606dcc1(X86 *RECOMP_CTX c) {
    {   /* 0606dcc1 ADD ESP,0x10 */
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
    c->eip = 0x606dcc1u; recomp_jump(c, 0x606dcc4u); return;
}

void fn_0606dcc4(X86 *RECOMP_CTX c) {
    {   /* 0606dcc4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606dcc4u; recomp_jump(c, 0x606dcc5u); return;
}

void fn_0606dcc5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606dcc5 RET 0x4 */
}

void fn_0606dcd0(X86 *RECOMP_CTX c) {
    {   /* 0606dcd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcd0u; recomp_jump(c, 0x606dcd1u); return;
}

void fn_0606dcd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606dcd1 MOV EBP,ESP */
    c->eip = 0x606dcd1u; recomp_jump(c, 0x606dcd3u); return;
}

void fn_0606dcd3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0606dcd3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x606dcd3u; recomp_jump(c, 0x606dcd6u); return;
}

void fn_0606dcd6(X86 *RECOMP_CTX c) {
    {   /* 0606dcd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcd6u; recomp_jump(c, 0x606dcd7u); return;
}

void fn_0606dcd7(X86 *RECOMP_CTX c) {
    {   /* 0606dcd7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcd7u; recomp_jump(c, 0x606dcd8u); return;
}

void fn_0606dcd8(X86 *RECOMP_CTX c) {
    {   /* 0606dcd8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcd8u; recomp_jump(c, 0x606dcdau); return;
}

void fn_0606dcda(X86 *RECOMP_CTX c) {
    {   /* 0606dcda PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcdau; recomp_jump(c, 0x606dcdbu); return;
}

void fn_0606dcdb(X86 *RECOMP_CTX c) {
    {   /* 0606dcdb CALL dword ptr [0x60d720c] */
        uint32_t t_ = rd32(0x60d720cu);
        c->r[4] -= 4; wr32(c->r[4], 0x606dce1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606dcdbu; recomp_jump(c, 0x606dce1u); return;
}

void fn_0606dce1(X86 *RECOMP_CTX c) {
    {   /* 0606dce1 ADD ESP,0x10 */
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
    c->eip = 0x606dce1u; recomp_jump(c, 0x606dce4u); return;
}

void fn_0606dce4(X86 *RECOMP_CTX c) {
    {   /* 0606dce4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606dce4u; recomp_jump(c, 0x606dce5u); return;
}

void fn_0606dce5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606dce5 RET 0x4 */
}

void fn_0606dcf0(X86 *RECOMP_CTX c) {
    {   /* 0606dcf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcf0u; recomp_jump(c, 0x606dcf1u); return;
}

void fn_0606dcf1(X86 *RECOMP_CTX c) {
    {   /* 0606dcf1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcf1u; recomp_jump(c, 0x606dcf2u); return;
}

void fn_0606dcf2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 0606dcf2 MOV ESI,EDX */
    c->eip = 0x606dcf2u; recomp_jump(c, 0x606dcf4u); return;
}

void fn_0606dcf4(X86 *RECOMP_CTX c) {
    {   /* 0606dcf4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcf4u; recomp_jump(c, 0x606dcf5u); return;
}

void fn_0606dcf5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606dcf5 MOV EDI,ECX */
    c->eip = 0x606dcf5u; recomp_jump(c, 0x606dcf7u); return;
}

void fn_0606dcf7(X86 *RECOMP_CTX c) {
    {   /* 0606dcf7 CALL dword ptr [0x60d7214] */
        uint32_t t_ = rd32(0x60d7214u);
        c->r[4] -= 4; wr32(c->r[4], 0x606dcfdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606dcf7u; recomp_jump(c, 0x606dcfdu); return;
}

void fn_0606dcfd(X86 *RECOMP_CTX c) {
    {   /* 0606dcfd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcfdu; recomp_jump(c, 0x606dcffu); return;
}

void fn_0606dcff(X86 *RECOMP_CTX c) {
    {   /* 0606dcff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dcffu; recomp_jump(c, 0x606dd00u); return;
}

void fn_0606dd00(X86 *RECOMP_CTX c) {
    {   /* 0606dd00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dd00u; recomp_jump(c, 0x606dd01u); return;
}

void fn_0606dd01(X86 *RECOMP_CTX c) {
    {   /* 0606dd01 CALL dword ptr [0x60d7210] */
        uint32_t t_ = rd32(0x60d7210u);
        c->r[4] -= 4; wr32(c->r[4], 0x606dd07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606dd01u; recomp_jump(c, 0x606dd07u); return;
}

void fn_0606dd07(X86 *RECOMP_CTX c) {
    {   /* 0606dd07 SUB EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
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
    c->eip = 0x606dd07u; recomp_jump(c, 0x606dd0au); return;
}

void fn_0606dd0a(X86 *RECOMP_CTX c) {
    {   /* 0606dd0a ADD ESP,0x10 */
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
    c->eip = 0x606dd0au; recomp_jump(c, 0x606dd0du); return;
}

void fn_0606dd0d(X86 *RECOMP_CTX c) {
    {   /* 0606dd0d NEG EAX */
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
    c->eip = 0x606dd0du; recomp_jump(c, 0x606dd0fu); return;
}

void fn_0606dd0f(X86 *RECOMP_CTX c) {
    {   /* 0606dd0f SBB EAX,EAX */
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
    c->eip = 0x606dd0fu; recomp_jump(c, 0x606dd11u); return;
}

void fn_0606dd11(X86 *RECOMP_CTX c) {
    {   /* 0606dd11 AND AL,0xfc */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606dd11u; recomp_jump(c, 0x606dd13u); return;
}

void fn_0606dd13(X86 *RECOMP_CTX c) {
    {   /* 0606dd13 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606dd13u; recomp_jump(c, 0x606dd14u); return;
}

void fn_0606dd14(X86 *RECOMP_CTX c) {
    {   /* 0606dd14 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606dd14u; recomp_jump(c, 0x606dd15u); return;
}

void fn_0606dd15(X86 *RECOMP_CTX c) {
    {   /* 0606dd15 ADD EAX,0x4 */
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
    c->eip = 0x606dd15u; recomp_jump(c, 0x606dd18u); return;
}

void fn_0606dd18(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0606dd18 RET */
}

void fn_0606dd20(X86 *RECOMP_CTX c) {
    {   /* 0606dd20 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dd20u; recomp_jump(c, 0x606dd22u); return;
}

void fn_0606dd22(X86 *RECOMP_CTX c) {
    {   /* 0606dd22 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dd22u; recomp_jump(c, 0x606dd24u); return;
}

void fn_0606dd24(X86 *RECOMP_CTX c) {
    {   /* 0606dd24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dd24u; recomp_jump(c, 0x606dd25u); return;
}

void fn_0606dd25(X86 *RECOMP_CTX c) {
    {   /* 0606dd25 CALL dword ptr [0x60d7210] */
        uint32_t t_ = rd32(0x60d7210u);
        c->r[4] -= 4; wr32(c->r[4], 0x606dd2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606dd25u; recomp_jump(c, 0x606dd2bu); return;
}

void fn_0606dd2b(X86 *RECOMP_CTX c) {
    {   /* 0606dd2b SUB EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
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
    c->eip = 0x606dd2bu; recomp_jump(c, 0x606dd2eu); return;
}

void fn_0606dd2e(X86 *RECOMP_CTX c) {
    {   /* 0606dd2e ADD ESP,0xc */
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
    c->eip = 0x606dd2eu; recomp_jump(c, 0x606dd31u); return;
}

void fn_0606dd31(X86 *RECOMP_CTX c) {
    {   /* 0606dd31 NEG EAX */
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
    c->eip = 0x606dd31u; recomp_jump(c, 0x606dd33u); return;
}

void fn_0606dd33(X86 *RECOMP_CTX c) {
    {   /* 0606dd33 SBB EAX,EAX */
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
    c->eip = 0x606dd33u; recomp_jump(c, 0x606dd35u); return;
}

void fn_0606dd35(X86 *RECOMP_CTX c) {
    {   /* 0606dd35 AND AL,0xfc */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606dd35u; recomp_jump(c, 0x606dd37u); return;
}

void fn_0606dd37(X86 *RECOMP_CTX c) {
    {   /* 0606dd37 ADD EAX,0x4 */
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
    c->eip = 0x606dd37u; recomp_jump(c, 0x606dd3au); return;
}

void fn_0606dd3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0606dd3a RET */
}

void fn_0606dd40(X86 *RECOMP_CTX c) {
    {   /* 0606dd40 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dd40u; recomp_jump(c, 0x606dd41u); return;
}

void fn_0606dd41(X86 *RECOMP_CTX c) {
    {   /* 0606dd41 CALL dword ptr [0x60d7218] */
        uint32_t t_ = rd32(0x60d7218u);
        c->r[4] -= 4; wr32(c->r[4], 0x606dd47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606dd41u; recomp_jump(c, 0x606dd47u); return;
}

void fn_0606dd47(X86 *RECOMP_CTX c) {
    {   /* 0606dd47 ADD ESP,0x4 */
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
    c->eip = 0x606dd47u; recomp_jump(c, 0x606dd4au); return;
}

void fn_0606dd4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0606dd4a RET */
}

void fn_0606dd50(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + 0xcu))) & 0xffu);  /* 0606dd50 MOV AL,byte ptr [ECX + 0xc] */
    c->eip = 0x606dd50u; recomp_jump(c, 0x606dd53u); return;
}

void fn_0606dd53(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((shr8_f(c, (uint8_t)c->r[0], 0x4u)) & 0xffu);  /* 0606dd53 SHR AL,0x4 */
    c->eip = 0x606dd53u; recomp_jump(c, 0x606dd56u); return;
}

void fn_0606dd56(X86 *RECOMP_CTX c) {
    {   /* 0606dd56 AND AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606dd56u; recomp_jump(c, 0x606dd58u); return;
}

void fn_0606dd58(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0606dd58 RET */
}

void fn_0606dd60(X86 *RECOMP_CTX c) {
    {   /* 0606dd60 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606dd60u; recomp_jump(c, 0x606dd61u); return;
}

void fn_0606dd61(X86 *RECOMP_CTX c) {
    {   /* 0606dd61 CALL dword ptr [0x60d721c] */
        uint32_t t_ = rd32(0x60d721cu);
        c->r[4] -= 4; wr32(c->r[4], 0x606dd67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606dd61u; recomp_jump(c, 0x606dd67u); return;
}

void fn_0606dd67(X86 *RECOMP_CTX c) {
    {   /* 0606dd67 SUB EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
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
    c->eip = 0x606dd67u; recomp_jump(c, 0x606dd6au); return;
}

void fn_0606dd6a(X86 *RECOMP_CTX c) {
    {   /* 0606dd6a ADD ESP,0x4 */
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
    c->eip = 0x606dd6au; recomp_jump(c, 0x606dd6du); return;
}

void fn_0606dd6d(X86 *RECOMP_CTX c) {
    {   /* 0606dd6d NEG EAX */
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
    c->eip = 0x606dd6du; recomp_jump(c, 0x606dd6fu); return;
}

void fn_0606dd6f(X86 *RECOMP_CTX c) {
    {   /* 0606dd6f SBB EAX,EAX */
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
    c->eip = 0x606dd6fu; recomp_jump(c, 0x606dd71u); return;
}

void fn_0606dd71(X86 *RECOMP_CTX c) {
    {   /* 0606dd71 AND AL,0xfb */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfbu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606dd71u; recomp_jump(c, 0x606dd73u); return;
}

void fn_0606dd73(X86 *RECOMP_CTX c) {
    {   /* 0606dd73 ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    c->eip = 0x606dd73u; recomp_jump(c, 0x606dd76u); return;
}

void fn_0606dd76(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0606dd76 RET */
}

void fn_0606df80(X86 *RECOMP_CTX c) {
    {   /* 0606df80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606df80u; recomp_jump(c, 0x606df81u); return;
}

void fn_0606df81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606df81 MOV EBP,ESP */
    c->eip = 0x606df81u; recomp_jump(c, 0x606df83u); return;
}

void fn_0606df83(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0606df83 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x606df83u; recomp_jump(c, 0x606df86u); return;
}

void fn_0606df86(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0606df86 MOV EAX,ECX */
    c->eip = 0x606df86u; recomp_jump(c, 0x606df88u); return;
}

void fn_0606df88(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606df88 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606df88u; recomp_jump(c, 0x606df8bu); return;
}

void fn_0606df8b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0606df8b MOV dword ptr [EAX],ECX */
    c->eip = 0x606df8bu; recomp_jump(c, 0x606df8du); return;
}

void fn_0606df8d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0606df8d MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x606df8du; recomp_jump(c, 0x606df90u); return;
}

void fn_0606df90(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0606df90 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x606df90u; recomp_jump(c, 0x606df93u); return;
}

void fn_0606df93(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 0606df93 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x606df93u; recomp_jump(c, 0x606df96u); return;
}

void fn_0606df96(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0606df96 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x606df96u; recomp_jump(c, 0x606df99u); return;
}

void fn_0606df99(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0606df99 MOV ECX,dword ptr [EBP + 0x18] */
    c->eip = 0x606df99u; recomp_jump(c, 0x606df9cu); return;
}

void fn_0606df9c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 0606df9c MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x606df9cu; recomp_jump(c, 0x606df9fu); return;
}

void fn_0606df9f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x1cu));  /* 0606df9f MOV EDX,dword ptr [EBP + 0x1c] */
    c->eip = 0x606df9fu; recomp_jump(c, 0x606dfa2u); return;
}

void fn_0606dfa2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0606dfa2 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x606dfa2u; recomp_jump(c, 0x606dfa5u); return;
}

void fn_0606dfa5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 0606dfa5 MOV ECX,dword ptr [EBP + 0x20] */
    c->eip = 0x606dfa5u; recomp_jump(c, 0x606dfa8u); return;
}

void fn_0606dfa8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[2]));  /* 0606dfa8 MOV dword ptr [EAX + 0x14],EDX */
    c->eip = 0x606dfa8u; recomp_jump(c, 0x606dfabu); return;
}

void fn_0606dfab(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x24u));  /* 0606dfab MOV EDX,dword ptr [EBP + 0x24] */
    c->eip = 0x606dfabu; recomp_jump(c, 0x606dfaeu); return;
}

void fn_0606dfae(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 0606dfae MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x606dfaeu; recomp_jump(c, 0x606dfb1u); return;
}

void fn_0606dfb1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 0606dfb1 MOV dword ptr [EAX + 0x1c],EDX */
    c->eip = 0x606dfb1u; recomp_jump(c, 0x606dfb4u); return;
}

void fn_0606dfb4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(0x0u));  /* 0606dfb4 MOV dword ptr [EAX + 0x20],0x0 */
    c->eip = 0x606dfb4u; recomp_jump(c, 0x606dfbbu); return;
}

void fn_0606dfbb(X86 *RECOMP_CTX c) {
    {   /* 0606dfbb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606dfbbu; recomp_jump(c, 0x606dfbcu); return;
}

void fn_0606dfbc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 0606dfbc RET 0x20 */
}

void fn_0606e010(X86 *RECOMP_CTX c) {
    {   /* 0606e010 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606e010u; recomp_jump(c, 0x606e011u); return;
}

void fn_0606e011(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606e011 MOV EBP,ESP */
    c->eip = 0x606e011u; recomp_jump(c, 0x606e013u); return;
}

void fn_0606e013(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0606e013 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x606e013u; recomp_jump(c, 0x606e016u); return;
}

void fn_0606e016(X86 *RECOMP_CTX c) {
    {   /* 0606e016 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606e016u; recomp_jump(c, 0x606e017u); return;
}

void fn_0606e017(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0606e017 MOV ESI,ECX */
    c->eip = 0x606e017u; recomp_jump(c, 0x606e019u); return;
}

void fn_0606e019(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606e019 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606e019u; recomp_jump(c, 0x606e01cu); return;
}

void fn_0606e01c(X86 *RECOMP_CTX c) {
    {   /* 0606e01c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606e01cu; recomp_jump(c, 0x606e01du); return;
}

void fn_0606e01d(X86 *RECOMP_CTX c) {
    {   /* 0606e01d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606e01du; recomp_jump(c, 0x606e01eu); return;
}

void fn_0606e01e(X86 *RECOMP_CTX c) {
    {   /* 0606e01e CALL dword ptr [0x60d7220] */
        uint32_t t_ = rd32(0x60d7220u);
        c->r[4] -= 4; wr32(c->r[4], 0x606e024u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606e01eu; recomp_jump(c, 0x606e024u); return;
}

void fn_0606e024(X86 *RECOMP_CTX c) {
    {   /* 0606e024 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606e024u; recomp_jump(c, 0x606e026u); return;
}

void fn_0606e026(X86 *RECOMP_CTX c) {
    {   /* 0606e026 ADD ESP,0x8 */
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
    c->eip = 0x606e026u; recomp_jump(c, 0x606e029u); return;
}

void fn_0606e029(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0606e029 MOV dword ptr [ESI],EAX */
    c->eip = 0x606e029u; recomp_jump(c, 0x606e02bu); return;
}

void fn_0606e02b(X86 *RECOMP_CTX c) {
    {   /* 0606e02b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606e02bu; recomp_jump(c, 0x606e02du); return;
}

void fn_0606e02d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0606e02d MOV EAX,ESI */
    c->eip = 0x606e02du; recomp_jump(c, 0x606e02fu); return;
}

void fn_0606e02f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606e02fu; recomp_jump(c, 0x606e06au); return; }  /* 0606e02f JE 0x606e06a */
    c->eip = 0x606e02fu; recomp_jump(c, 0x606e031u); return;
}

void fn_0606e031(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x606dcb0u));  /* 0606e031 MOV dword ptr [ESI + 0x4],0x606dcb0 */
    c->eip = 0x606e031u; recomp_jump(c, 0x606e038u); return;
}

void fn_0606e038(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x606dcd0u));  /* 0606e038 MOV dword ptr [ESI + 0x8],0x606dcd0 */
    c->eip = 0x606e038u; recomp_jump(c, 0x606e03fu); return;
}

void fn_0606e03f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x606dcf0u));  /* 0606e03f MOV dword ptr [ESI + 0xc],0x606dcf0 */
    c->eip = 0x606e03fu; recomp_jump(c, 0x606e046u); return;
}

void fn_0606e046(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(0x606dd20u));  /* 0606e046 MOV dword ptr [ESI + 0x10],0x606dd20 */
    c->eip = 0x606e046u; recomp_jump(c, 0x606e04du); return;
}

void fn_0606e04d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(0x606dd40u));  /* 0606e04d MOV dword ptr [ESI + 0x14],0x606dd40 */
    c->eip = 0x606e04du; recomp_jump(c, 0x606e054u); return;
}

void fn_0606e054(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(0x606dd50u));  /* 0606e054 MOV dword ptr [ESI + 0x18],0x606dd50 */
    c->eip = 0x606e054u; recomp_jump(c, 0x606e05bu); return;
}

void fn_0606e05b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x606dd60u));  /* 0606e05b MOV dword ptr [ESI + 0x1c],0x606dd60 */
    c->eip = 0x606e05bu; recomp_jump(c, 0x606e062u); return;
}

void fn_0606e062(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[1]));  /* 0606e062 MOV dword ptr [ESI + 0x20],ECX */
    c->eip = 0x606e062u; recomp_jump(c, 0x606e065u); return;
}

void fn_0606e065(X86 *RECOMP_CTX c) {
    {   /* 0606e065 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606e065u; recomp_jump(c, 0x606e066u); return;
}

void fn_0606e066(X86 *RECOMP_CTX c) {
    {   /* 0606e066 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606e066u; recomp_jump(c, 0x606e067u); return;
}

void fn_0606e067(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0606e067 RET 0x8 */
}

void fn_0606e06a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0606e06a MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x606e06au; recomp_jump(c, 0x606e06du); return;
}

void fn_0606e06d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 0606e06d MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x606e06du; recomp_jump(c, 0x606e070u); return;
}

void fn_0606e070(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[1]));  /* 0606e070 MOV dword ptr [ESI + 0xc],ECX */
    c->eip = 0x606e070u; recomp_jump(c, 0x606e073u); return;
}

void fn_0606e073(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[1]));  /* 0606e073 MOV dword ptr [ESI + 0x10],ECX */
    c->eip = 0x606e073u; recomp_jump(c, 0x606e076u); return;
}

void fn_0606e076(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[1]));  /* 0606e076 MOV dword ptr [ESI + 0x14],ECX */
    c->eip = 0x606e076u; recomp_jump(c, 0x606e079u); return;
}

void fn_0606e079(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[1]));  /* 0606e079 MOV dword ptr [ESI + 0x18],ECX */
    c->eip = 0x606e079u; recomp_jump(c, 0x606e07cu); return;
}

void fn_0606e07c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[1]));  /* 0606e07c MOV dword ptr [ESI + 0x1c],ECX */
    c->eip = 0x606e07cu; recomp_jump(c, 0x606e07fu); return;
}

void fn_0606e07f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(0x1u));  /* 0606e07f MOV dword ptr [ESI + 0x20],0x1 */
    c->eip = 0x606e07fu; recomp_jump(c, 0x606e086u); return;
}

void fn_0606e086(X86 *RECOMP_CTX c) {
    {   /* 0606e086 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606e086u; recomp_jump(c, 0x606e087u); return;
}

void fn_0606e087(X86 *RECOMP_CTX c) {
    {   /* 0606e087 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606e087u; recomp_jump(c, 0x606e088u); return;
}

void fn_0606e088(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0606e088 RET 0x8 */
}

void fn_0606f100(X86 *RECOMP_CTX c) {
    wr8(0x60f8c85u, (uint8_t)((uint8_t)c->r[1]));  /* 0606f100 MOV byte ptr [0x60f8c85],CL */
    c->eip = 0x606f100u; recomp_jump(c, 0x606f106u); return;
}

void fn_0606f106(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0606f106 RET */
}

void fn_0606f160(X86 *RECOMP_CTX c) {
    wr32(0x60f8c94u, (uint32_t)(c->r[1]));  /* 0606f160 MOV dword ptr [0x60f8c94],ECX */
    c->eip = 0x606f160u; recomp_jump(c, 0x606f166u); return;
}

void fn_0606f166(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0606f166 RET */
}

void fn_0606f2c0(X86 *RECOMP_CTX c) {
    {   /* 0606f2c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f2c0u; recomp_jump(c, 0x606f2c1u); return;
}

void fn_0606f2c1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0606f2c1 MOV ESI,ECX */
    c->eip = 0x606f2c1u; recomp_jump(c, 0x606f2c3u); return;
}

void fn_0606f2c3(X86 *RECOMP_CTX c) {
    {   /* 0606f2c3 CMP dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    c->eip = 0x606f2c3u; recomp_jump(c, 0x606f2c7u); return;
}

void fn_0606f2c7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x606f2c7u; recomp_jump(c, 0x606f2f4u); return; }  /* 0606f2c7 JNE 0x606f2f4 */
    c->eip = 0x606f2c7u; recomp_jump(c, 0x606f2c9u); return;
}

void fn_0606f2c9(X86 *RECOMP_CTX c) {
    {   /* 0606f2c9 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f2c9u; recomp_jump(c, 0x606f2cbu); return;
}

void fn_0606f2cb(X86 *RECOMP_CTX c) {
    {   /* 0606f2cb CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f2d0u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x606f2cbu; recomp_jump(c, 0x606f2d0u); return;
}

void fn_0606f2d0(X86 *RECOMP_CTX c) {
    {   /* 0606f2d0 ADD ESP,0x4 */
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
    c->eip = 0x606f2d0u; recomp_jump(c, 0x606f2d3u); return;
}

void fn_0606f2d3(X86 *RECOMP_CTX c) {
    {   /* 0606f2d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f2d3u; recomp_jump(c, 0x606f2d5u); return;
}

void fn_0606f2d5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f2d5u; recomp_jump(c, 0x606f2ecu); return; }  /* 0606f2d5 JE 0x606f2ec */
    c->eip = 0x606f2d5u; recomp_jump(c, 0x606f2d7u); return;
}

void fn_0606f2d7(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x0u));  /* 0606f2d7 MOV dword ptr [EAX],0x0 */
    c->eip = 0x606f2d7u; recomp_jump(c, 0x606f2ddu); return;
}

void fn_0606f2dd(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 0606f2dd MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x606f2ddu; recomp_jump(c, 0x606f2e1u); return;
}

void fn_0606f2e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0606f2e1 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x606f2e1u; recomp_jump(c, 0x606f2e4u); return;
}

void fn_0606f2e4(X86 *RECOMP_CTX c) {
    {   /* 0606f2e4 ADD dword ptr [EAX],0x1 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x606f2e4u; recomp_jump(c, 0x606f2e7u); return;
}

void fn_0606f2e7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0606f2e7 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x606f2e7u; recomp_jump(c, 0x606f2eau); return;
}

void fn_0606f2ea(X86 *RECOMP_CTX c) {
    {   /* 0606f2ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606f2eau; recomp_jump(c, 0x606f2ebu); return;
}

void fn_0606f2eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0606f2eb RET */
}

void fn_0606f2ec(X86 *RECOMP_CTX c) {
    {   /* 0606f2ec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f2ecu; recomp_jump(c, 0x606f2eeu); return;
}

void fn_0606f2ee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0606f2ee MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x606f2eeu; recomp_jump(c, 0x606f2f1u); return;
}

void fn_0606f2f1(X86 *RECOMP_CTX c) {
    {   /* 0606f2f1 ADD dword ptr [EAX],0x1 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x606f2f1u; recomp_jump(c, 0x606f2f4u); return;
}

void fn_0606f2f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0606f2f4 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x606f2f4u; recomp_jump(c, 0x606f2f7u); return;
}

void fn_0606f2f7(X86 *RECOMP_CTX c) {
    {   /* 0606f2f7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606f2f7u; recomp_jump(c, 0x606f2f8u); return;
}

void fn_0606f2f8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0606f2f8 RET */
}

void fn_0606f600(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606f600 RET 0x4 */
}

void fn_0606f610(X86 *RECOMP_CTX c) {
    {   /* 0606f610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f610u; recomp_jump(c, 0x606f611u); return;
}

void fn_0606f611(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606f611 MOV EBP,ESP */
    c->eip = 0x606f611u; recomp_jump(c, 0x606f613u); return;
}

void fn_0606f613(X86 *RECOMP_CTX c) {
    {   /* 0606f613 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f613u; recomp_jump(c, 0x606f614u); return;
}

void fn_0606f614(X86 *RECOMP_CTX c) {
    {   /* 0606f614 CALL 0x609d6a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f619u);
        recomp_call(c, 0x609d6a0u);
    }
    c->eip = 0x606f614u; recomp_jump(c, 0x606f619u); return;
}

void fn_0606f619(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606f619 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606f619u; recomp_jump(c, 0x606f61cu); return;
}

void fn_0606f61c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606f61c MOV ESI,EAX */
    c->eip = 0x606f61cu; recomp_jump(c, 0x606f61eu); return;
}

void fn_0606f61e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606f61e MOV EAX,dword ptr [ECX] */
    c->eip = 0x606f61eu; recomp_jump(c, 0x606f620u); return;
}

void fn_0606f620(X86 *RECOMP_CTX c) {
    {   /* 0606f620 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f620u; recomp_jump(c, 0x606f621u); return;
}

void fn_0606f621(X86 *RECOMP_CTX c) {
    {   /* 0606f621 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x606f624u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606f621u; recomp_jump(c, 0x606f624u); return;
}

void fn_0606f624(X86 *RECOMP_CTX c) {
    {   /* 0606f624 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f624u; recomp_jump(c, 0x606f625u); return;
}

void fn_0606f625(X86 *RECOMP_CTX c) {
    {   /* 0606f625 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f62au);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x606f625u; recomp_jump(c, 0x606f62au); return;
}

void fn_0606f62a(X86 *RECOMP_CTX c) {
    {   /* 0606f62a ADD ESP,0x4 */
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
    c->eip = 0x606f62au; recomp_jump(c, 0x606f62du); return;
}

void fn_0606f62d(X86 *RECOMP_CTX c) {
    {   /* 0606f62d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606f62du; recomp_jump(c, 0x606f62eu); return;
}

void fn_0606f62e(X86 *RECOMP_CTX c) {
    {   /* 0606f62e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606f62eu; recomp_jump(c, 0x606f62fu); return;
}

void fn_0606f62f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606f62f RET 0x4 */
}

void fn_0606f660(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606f660 RET 0x4 */
}

void fn_0606f670(X86 *RECOMP_CTX c) {
    {   /* 0606f670 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f670u; recomp_jump(c, 0x606f671u); return;
}

void fn_0606f671(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606f671 MOV EBP,ESP */
    c->eip = 0x606f671u; recomp_jump(c, 0x606f673u); return;
}

void fn_0606f673(X86 *RECOMP_CTX c) {
    {   /* 0606f673 SUB ESP,0x18 */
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
    c->eip = 0x606f673u; recomp_jump(c, 0x606f676u); return;
}

void fn_0606f676(X86 *RECOMP_CTX c) {
    {   /* 0606f676 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f676u; recomp_jump(c, 0x606f677u); return;
}

void fn_0606f677(X86 *RECOMP_CTX c) {
    {   /* 0606f677 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f677u; recomp_jump(c, 0x606f678u); return;
}

void fn_0606f678(X86 *RECOMP_CTX c) {
    {   /* 0606f678 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f678u; recomp_jump(c, 0x606f679u); return;
}

void fn_0606f679(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 0606f679 MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x606f679u; recomp_jump(c, 0x606f67cu); return;
}

void fn_0606f67c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606f67c MOV EDI,ECX */
    c->eip = 0x606f67cu; recomp_jump(c, 0x606f67eu); return;
}

void fn_0606f67e(X86 *RECOMP_CTX c) {
    {   /* 0606f67e CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f683u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x606f67eu; recomp_jump(c, 0x606f683u); return;
}

void fn_0606f683(X86 *RECOMP_CTX c) {
    {   /* 0606f683 PUSH 0x60 */
        uint32_t v_ = 0x60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f683u; recomp_jump(c, 0x606f685u); return;
}

void fn_0606f685(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606f685 MOV ESI,EAX */
    c->eip = 0x606f685u; recomp_jump(c, 0x606f687u); return;
}

void fn_0606f687(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0606f687 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x606f687u; recomp_jump(c, 0x606f68au); return;
}

void fn_0606f68a(X86 *RECOMP_CTX c) {
    {   /* 0606f68a CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f68fu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x606f68au; recomp_jump(c, 0x606f68fu); return;
}

void fn_0606f68f(X86 *RECOMP_CTX c) {
    {   /* 0606f68f ADD ESP,0x4 */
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
    c->eip = 0x606f68fu; recomp_jump(c, 0x606f692u); return;
}

void fn_0606f692(X86 *RECOMP_CTX c) {
    {   /* 0606f692 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f692u; recomp_jump(c, 0x606f694u); return;
}

void fn_0606f694(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f694u; recomp_jump(c, 0x606f6a7u); return; }  /* 0606f694 JE 0x606f6a7 */
    c->eip = 0x606f694u; recomp_jump(c, 0x606f696u); return;
}

void fn_0606f696(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint16_t)c->r[6]);  /* 0606f696 MOVZX ECX,SI */
    c->eip = 0x606f696u; recomp_jump(c, 0x606f699u); return;
}

void fn_0606f699(X86 *RECOMP_CTX c) {
    {   /* 0606f699 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f699u; recomp_jump(c, 0x606f69bu); return;
}

void fn_0606f69b(X86 *RECOMP_CTX c) {
    {   /* 0606f69b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f69bu; recomp_jump(c, 0x606f69cu); return;
}

void fn_0606f69c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606f69c MOV ECX,EAX */
    c->eip = 0x606f69cu; recomp_jump(c, 0x606f69eu); return;
}

void fn_0606f69e(X86 *RECOMP_CTX c) {
    {   /* 0606f69e CALL 0x60991e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f6a3u);
        recomp_call(c, 0x60991e0u);
    }
    c->eip = 0x606f69eu; recomp_jump(c, 0x606f6a3u); return;
}

void fn_0606f6a3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606f6a3 MOV ESI,EAX */
    c->eip = 0x606f6a3u; recomp_jump(c, 0x606f6a5u); return;
}

void fn_0606f6a5(X86 *RECOMP_CTX c) {
    c->eip = 0x606f6a5u; recomp_jump(c, 0x606f6a9u); return;  /* 0606f6a5 JMP 0x606f6a9 */
}

void fn_0606f6a7(X86 *RECOMP_CTX c) {
    {   /* 0606f6a7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f6a7u; recomp_jump(c, 0x606f6a9u); return;
}

void fn_0606f6a9(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0606f6a9 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x606f6a9u; recomp_jump(c, 0x606f6acu); return;
}

void fn_0606f6ac(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 0606f6ac MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x606f6acu; recomp_jump(c, 0x606f6afu); return;
}

void fn_0606f6af(X86 *RECOMP_CTX c) {
    {   /* 0606f6af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f6afu; recomp_jump(c, 0x606f6b0u); return;
}

void fn_0606f6b0(X86 *RECOMP_CTX c) {
    {   /* 0606f6b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f6b0u; recomp_jump(c, 0x606f6b2u); return;
}

void fn_0606f6b2(X86 *RECOMP_CTX c) {
    {   /* 0606f6b2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f6b2u; recomp_jump(c, 0x606f6b3u); return;
}

void fn_0606f6b3(X86 *RECOMP_CTX c) {
    {   /* 0606f6b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f6b3u; recomp_jump(c, 0x606f6b4u); return;
}

void fn_0606f6b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606f6b4 MOV ECX,ESI */
    c->eip = 0x606f6b4u; recomp_jump(c, 0x606f6b6u); return;
}

void fn_0606f6b6(X86 *RECOMP_CTX c) {
    {   /* 0606f6b6 CALL 0x6098b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f6bbu);
        recomp_call(c, 0x6098b50u);
    }
    c->eip = 0x606f6b6u; recomp_jump(c, 0x606f6bbu); return;
}

void fn_0606f6bb(X86 *RECOMP_CTX c) {
    {   /* 0606f6bb CMP byte ptr [0x60f8c87],0x0 */
        uint32_t ad_ = 0x60f8c87u;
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
    c->eip = 0x606f6bbu; recomp_jump(c, 0x606f6c2u); return;
}

void fn_0606f6c2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f6c2u; recomp_jump(c, 0x606f6e8u); return; }  /* 0606f6c2 JE 0x606f6e8 */
    c->eip = 0x606f6c2u; recomp_jump(c, 0x606f6c4u); return;
}

void fn_0606f6c4(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xfffffffcu)));  /* 0606f6c4 MOVZX EAX,word ptr [EBP + -0x4] */
    c->eip = 0x606f6c4u; recomp_jump(c, 0x606f6c8u); return;
}

void fn_0606f6c8(X86 *RECOMP_CTX c) {
    {   /* 0606f6c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f6c8u; recomp_jump(c, 0x606f6c9u); return;
}

void fn_0606f6c9(X86 *RECOMP_CTX c) {
    {   /* 0606f6c9 PUSH 0x60df420 */
        uint32_t v_ = 0x60df420u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f6c9u; recomp_jump(c, 0x606f6ceu); return;
}

void fn_0606f6ce(X86 *RECOMP_CTX c) {
    {   /* 0606f6ce CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f6d3u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x606f6ceu; recomp_jump(c, 0x606f6d3u); return;
}

void fn_0606f6d3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606f6d3 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606f6d3u; recomp_jump(c, 0x606f6d5u); return;
}

void fn_0606f6d5(X86 *RECOMP_CTX c) {
    {   /* 0606f6d5 ADD ESP,0x8 */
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
    c->eip = 0x606f6d5u; recomp_jump(c, 0x606f6d8u); return;
}

void fn_0606f6d8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0606f6d8 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x606f6d8u; recomp_jump(c, 0x606f6dbu); return;
}

void fn_0606f6db(X86 *RECOMP_CTX c) {
    {   /* 0606f6db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f6dbu; recomp_jump(c, 0x606f6dcu); return;
}

void fn_0606f6dc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606f6dc MOV ECX,ESI */
    c->eip = 0x606f6dcu; recomp_jump(c, 0x606f6deu); return;
}

void fn_0606f6de(X86 *RECOMP_CTX c) {
    {   /* 0606f6de CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x606f6e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606f6deu; recomp_jump(c, 0x606f6e1u); return;
}

void fn_0606f6e1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606f6e1 MOV ECX,EAX */
    c->eip = 0x606f6e1u; recomp_jump(c, 0x606f6e3u); return;
}

void fn_0606f6e3(X86 *RECOMP_CTX c) {
    {   /* 0606f6e3 CALL 0x609e2d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f6e8u);
        recomp_call(c, 0x609e2d0u);
    }
    c->eip = 0x606f6e3u; recomp_jump(c, 0x606f6e8u); return;
}

void fn_0606f6e8(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xfffffffcu)));  /* 0606f6e8 MOVZX EAX,word ptr [EBP + -0x4] */
    c->eip = 0x606f6e8u; recomp_jump(c, 0x606f6ecu); return;
}

void fn_0606f6ec(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0606f6ec MOV EDX,dword ptr [EBX] */
    c->eip = 0x606f6ecu; recomp_jump(c, 0x606f6eeu); return;
}

void fn_0606f6ee(X86 *RECOMP_CTX c) {
    {   /* 0606f6ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f6eeu; recomp_jump(c, 0x606f6efu); return;
}

void fn_0606f6ef(X86 *RECOMP_CTX c) {
    {   /* 0606f6ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f6efu; recomp_jump(c, 0x606f6f0u); return;
}

void fn_0606f6f0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0606f6f0 MOV ECX,EBX */
    c->eip = 0x606f6f0u; recomp_jump(c, 0x606f6f2u); return;
}

void fn_0606f6f2(X86 *RECOMP_CTX c) {
    {   /* 0606f6f2 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x606f6f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606f6f2u; recomp_jump(c, 0x606f6f5u); return;
}

void fn_0606f6f5(X86 *RECOMP_CTX c) {
    {   /* 0606f6f5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606f6f5u; recomp_jump(c, 0x606f6f6u); return;
}

void fn_0606f6f6(X86 *RECOMP_CTX c) {
    {   /* 0606f6f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606f6f6u; recomp_jump(c, 0x606f6f7u); return;
}

void fn_0606f6f7(X86 *RECOMP_CTX c) {
    {   /* 0606f6f7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606f6f7u; recomp_jump(c, 0x606f6f8u); return;
}

void fn_0606f6f8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606f6f8 MOV ESP,EBP */
    c->eip = 0x606f6f8u; recomp_jump(c, 0x606f6fau); return;
}

void fn_0606f6fa(X86 *RECOMP_CTX c) {
    {   /* 0606f6fa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606f6fau; recomp_jump(c, 0x606f6fbu); return;
}

void fn_0606f6fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606f6fb RET 0x4 */
}

void fn_0606f700(X86 *RECOMP_CTX c) {
    {   /* 0606f700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f700u; recomp_jump(c, 0x606f701u); return;
}

void fn_0606f701(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606f701 MOV EBP,ESP */
    c->eip = 0x606f701u; recomp_jump(c, 0x606f703u); return;
}

void fn_0606f703(X86 *RECOMP_CTX c) {
    {   /* 0606f703 SUB ESP,0x8 */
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
    c->eip = 0x606f703u; recomp_jump(c, 0x606f706u); return;
}

void fn_0606f706(X86 *RECOMP_CTX c) {
    {   /* 0606f706 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f706u; recomp_jump(c, 0x606f707u); return;
}

void fn_0606f707(X86 *RECOMP_CTX c) {
    {   /* 0606f707 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f707u; recomp_jump(c, 0x606f708u); return;
}

void fn_0606f708(X86 *RECOMP_CTX c) {
    {   /* 0606f708 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f708u; recomp_jump(c, 0x606f709u); return;
}

void fn_0606f709(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0606f709 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x606f709u; recomp_jump(c, 0x606f70cu); return;
}

void fn_0606f70c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 0606f70c MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x606f70cu; recomp_jump(c, 0x606f70fu); return;
}

void fn_0606f70f(X86 *RECOMP_CTX c) {
    {   /* 0606f70f CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f714u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x606f70fu; recomp_jump(c, 0x606f714u); return;
}

void fn_0606f714(X86 *RECOMP_CTX c) {
    {   /* 0606f714 CMP byte ptr [0x60f8c87],0x0 */
        uint32_t ad_ = 0x60f8c87u;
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
    c->eip = 0x606f714u; recomp_jump(c, 0x606f71bu); return;
}

void fn_0606f71b(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0606f71b MOV EBX,EAX */
    c->eip = 0x606f71bu; recomp_jump(c, 0x606f71du); return;
}

void fn_0606f71d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f71du; recomp_jump(c, 0x606f730u); return; }  /* 0606f71d JE 0x606f730 */
    c->eip = 0x606f71du; recomp_jump(c, 0x606f71fu); return;
}

void fn_0606f71f(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[3]);  /* 0606f71f MOVZX EAX,BX */
    c->eip = 0x606f71fu; recomp_jump(c, 0x606f722u); return;
}

void fn_0606f722(X86 *RECOMP_CTX c) {
    {   /* 0606f722 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f722u; recomp_jump(c, 0x606f723u); return;
}

void fn_0606f723(X86 *RECOMP_CTX c) {
    {   /* 0606f723 PUSH 0x60df440 */
        uint32_t v_ = 0x60df440u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f723u; recomp_jump(c, 0x606f728u); return;
}

void fn_0606f728(X86 *RECOMP_CTX c) {
    {   /* 0606f728 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f72du);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x606f728u; recomp_jump(c, 0x606f72du); return;
}

void fn_0606f72d(X86 *RECOMP_CTX c) {
    {   /* 0606f72d ADD ESP,0x8 */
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
    c->eip = 0x606f72du; recomp_jump(c, 0x606f730u); return;
}

void fn_0606f730(X86 *RECOMP_CTX c) {
    {   /* 0606f730 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f730u; recomp_jump(c, 0x606f732u); return;
}

void fn_0606f732(X86 *RECOMP_CTX c) {
    {   /* 0606f732 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f737u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x606f732u; recomp_jump(c, 0x606f737u); return;
}

void fn_0606f737(X86 *RECOMP_CTX c) {
    {   /* 0606f737 ADD ESP,0x4 */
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
    c->eip = 0x606f737u; recomp_jump(c, 0x606f73au); return;
}

void fn_0606f73a(X86 *RECOMP_CTX c) {
    {   /* 0606f73a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f73au; recomp_jump(c, 0x606f73cu); return;
}

void fn_0606f73c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f73cu; recomp_jump(c, 0x606f74fu); return; }  /* 0606f73c JE 0x606f74f */
    c->eip = 0x606f73cu; recomp_jump(c, 0x606f73eu); return;
}

void fn_0606f73e(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint16_t)c->r[3]);  /* 0606f73e MOVZX ECX,BX */
    c->eip = 0x606f73eu; recomp_jump(c, 0x606f741u); return;
}

void fn_0606f741(X86 *RECOMP_CTX c) {
    {   /* 0606f741 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f741u; recomp_jump(c, 0x606f743u); return;
}

void fn_0606f743(X86 *RECOMP_CTX c) {
    {   /* 0606f743 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f743u; recomp_jump(c, 0x606f744u); return;
}

void fn_0606f744(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606f744 MOV ECX,EAX */
    c->eip = 0x606f744u; recomp_jump(c, 0x606f746u); return;
}

void fn_0606f746(X86 *RECOMP_CTX c) {
    {   /* 0606f746 CALL 0x609f5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f74bu);
        recomp_call(c, 0x609f5d0u);
    }
    c->eip = 0x606f746u; recomp_jump(c, 0x606f74bu); return;
}

void fn_0606f74b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606f74b MOV EDI,EAX */
    c->eip = 0x606f74bu; recomp_jump(c, 0x606f74du); return;
}

void fn_0606f74d(X86 *RECOMP_CTX c) {
    c->eip = 0x606f74du; recomp_jump(c, 0x606f751u); return;  /* 0606f74d JMP 0x606f751 */
}

void fn_0606f74f(X86 *RECOMP_CTX c) {
    {   /* 0606f74f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f74fu; recomp_jump(c, 0x606f751u); return;
}

void fn_0606f751(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0606f751 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x606f751u; recomp_jump(c, 0x606f754u); return;
}

void fn_0606f754(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0606f754 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x606f754u; recomp_jump(c, 0x606f757u); return;
}

void fn_0606f757(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0606f757 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x606f757u; recomp_jump(c, 0x606f75au); return;
}

void fn_0606f75a(X86 *RECOMP_CTX c) {
    {   /* 0606f75a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f75au; recomp_jump(c, 0x606f75bu); return;
}

void fn_0606f75b(X86 *RECOMP_CTX c) {
    {   /* 0606f75b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f75bu; recomp_jump(c, 0x606f75du); return;
}

void fn_0606f75d(X86 *RECOMP_CTX c) {
    {   /* 0606f75d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f75du; recomp_jump(c, 0x606f75eu); return;
}

void fn_0606f75e(X86 *RECOMP_CTX c) {
    {   /* 0606f75e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f75eu; recomp_jump(c, 0x606f75fu); return;
}

void fn_0606f75f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606f75f MOV ECX,EDI */
    c->eip = 0x606f75fu; recomp_jump(c, 0x606f761u); return;
}

void fn_0606f761(X86 *RECOMP_CTX c) {
    {   /* 0606f761 CALL 0x609f780 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f766u);
        recomp_call(c, 0x609f780u);
    }
    c->eip = 0x606f761u; recomp_jump(c, 0x606f766u); return;
}

void fn_0606f766(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606f766 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606f766u; recomp_jump(c, 0x606f768u); return;
}

void fn_0606f768(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[3]);  /* 0606f768 MOVZX EAX,BX */
    c->eip = 0x606f768u; recomp_jump(c, 0x606f76bu); return;
}

void fn_0606f76b(X86 *RECOMP_CTX c) {
    {   /* 0606f76b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f76bu; recomp_jump(c, 0x606f76cu); return;
}

void fn_0606f76c(X86 *RECOMP_CTX c) {
    {   /* 0606f76c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f76cu; recomp_jump(c, 0x606f76du); return;
}

void fn_0606f76d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606f76d MOV ECX,ESI */
    c->eip = 0x606f76du; recomp_jump(c, 0x606f76fu); return;
}

void fn_0606f76f(X86 *RECOMP_CTX c) {
    {   /* 0606f76f CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x606f772u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606f76fu; recomp_jump(c, 0x606f772u); return;
}

void fn_0606f772(X86 *RECOMP_CTX c) {
    {   /* 0606f772 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606f772u; recomp_jump(c, 0x606f773u); return;
}

void fn_0606f773(X86 *RECOMP_CTX c) {
    {   /* 0606f773 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606f773u; recomp_jump(c, 0x606f774u); return;
}

void fn_0606f774(X86 *RECOMP_CTX c) {
    {   /* 0606f774 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606f774u; recomp_jump(c, 0x606f775u); return;
}

void fn_0606f775(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606f775 MOV ESP,EBP */
    c->eip = 0x606f775u; recomp_jump(c, 0x606f777u); return;
}

void fn_0606f777(X86 *RECOMP_CTX c) {
    {   /* 0606f777 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606f777u; recomp_jump(c, 0x606f778u); return;
}

void fn_0606f778(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606f778 RET 0x4 */
}

void fn_0606f780(X86 *RECOMP_CTX c) {
    {   /* 0606f780 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f780u; recomp_jump(c, 0x606f781u); return;
}

void fn_0606f781(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606f781 MOV EBP,ESP */
    c->eip = 0x606f781u; recomp_jump(c, 0x606f783u); return;
}

void fn_0606f783(X86 *RECOMP_CTX c) {
    {   /* 0606f783 SUB ESP,0x8 */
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
    c->eip = 0x606f783u; recomp_jump(c, 0x606f786u); return;
}

void fn_0606f786(X86 *RECOMP_CTX c) {
    {   /* 0606f786 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f786u; recomp_jump(c, 0x606f787u); return;
}

void fn_0606f787(X86 *RECOMP_CTX c) {
    {   /* 0606f787 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f787u; recomp_jump(c, 0x606f788u); return;
}

void fn_0606f788(X86 *RECOMP_CTX c) {
    {   /* 0606f788 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f788u; recomp_jump(c, 0x606f789u); return;
}

void fn_0606f789(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0606f789 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x606f789u; recomp_jump(c, 0x606f78cu); return;
}

void fn_0606f78c(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0606f78c MOV EBX,ECX */
    c->eip = 0x606f78cu; recomp_jump(c, 0x606f78eu); return;
}

void fn_0606f78e(X86 *RECOMP_CTX c) {
    {   /* 0606f78e CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f793u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x606f78eu; recomp_jump(c, 0x606f793u); return;
}

void fn_0606f793(X86 *RECOMP_CTX c) {
    {   /* 0606f793 PUSH 0x60 */
        uint32_t v_ = 0x60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f793u; recomp_jump(c, 0x606f795u); return;
}

void fn_0606f795(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0606f795 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x606f795u; recomp_jump(c, 0x606f798u); return;
}

void fn_0606f798(X86 *RECOMP_CTX c) {
    {   /* 0606f798 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f79du);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x606f798u; recomp_jump(c, 0x606f79du); return;
}

void fn_0606f79d(X86 *RECOMP_CTX c) {
    {   /* 0606f79d ADD ESP,0x4 */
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
    c->eip = 0x606f79du; recomp_jump(c, 0x606f7a0u); return;
}

void fn_0606f7a0(X86 *RECOMP_CTX c) {
    {   /* 0606f7a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f7a0u; recomp_jump(c, 0x606f7a2u); return;
}

void fn_0606f7a2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f7a2u; recomp_jump(c, 0x606f7b1u); return; }  /* 0606f7a2 JE 0x606f7b1 */
    c->eip = 0x606f7a2u; recomp_jump(c, 0x606f7a4u); return;
}

void fn_0606f7a4(X86 *RECOMP_CTX c) {
    {   /* 0606f7a4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f7a4u; recomp_jump(c, 0x606f7a6u); return;
}

void fn_0606f7a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606f7a6 MOV ECX,EAX */
    c->eip = 0x606f7a6u; recomp_jump(c, 0x606f7a8u); return;
}

void fn_0606f7a8(X86 *RECOMP_CTX c) {
    {   /* 0606f7a8 CALL 0x60a14d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f7adu);
        recomp_call(c, 0x60a14d0u);
    }
    c->eip = 0x606f7a8u; recomp_jump(c, 0x606f7adu); return;
}

void fn_0606f7ad(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606f7ad MOV EDI,EAX */
    c->eip = 0x606f7adu; recomp_jump(c, 0x606f7afu); return;
}

void fn_0606f7af(X86 *RECOMP_CTX c) {
    c->eip = 0x606f7afu; recomp_jump(c, 0x606f7b3u); return;  /* 0606f7af JMP 0x606f7b3 */
}

void fn_0606f7b1(X86 *RECOMP_CTX c) {
    {   /* 0606f7b1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f7b1u; recomp_jump(c, 0x606f7b3u); return;
}

void fn_0606f7b3(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0606f7b3 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x606f7b3u; recomp_jump(c, 0x606f7b6u); return;
}

void fn_0606f7b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0606f7b6 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x606f7b6u; recomp_jump(c, 0x606f7b9u); return;
}

void fn_0606f7b9(X86 *RECOMP_CTX c) {
    {   /* 0606f7b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f7b9u; recomp_jump(c, 0x606f7bau); return;
}

void fn_0606f7ba(X86 *RECOMP_CTX c) {
    {   /* 0606f7ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f7bau; recomp_jump(c, 0x606f7bbu); return;
}

void fn_0606f7bb(X86 *RECOMP_CTX c) {
    {   /* 0606f7bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f7bbu; recomp_jump(c, 0x606f7bcu); return;
}

void fn_0606f7bc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606f7bc MOV ECX,EDI */
    c->eip = 0x606f7bcu; recomp_jump(c, 0x606f7beu); return;
}

void fn_0606f7be(X86 *RECOMP_CTX c) {
    {   /* 0606f7be CALL 0x60a1610 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f7c3u);
        recomp_call(c, 0x60a1610u);
    }
    c->eip = 0x606f7beu; recomp_jump(c, 0x606f7c3u); return;
}

void fn_0606f7c3(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xfffffff8u)));  /* 0606f7c3 MOVZX EAX,word ptr [EBP + -0x8] */
    c->eip = 0x606f7c3u; recomp_jump(c, 0x606f7c7u); return;
}

void fn_0606f7c7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606f7c7 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606f7c7u; recomp_jump(c, 0x606f7c9u); return;
}

void fn_0606f7c9(X86 *RECOMP_CTX c) {
    {   /* 0606f7c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f7c9u; recomp_jump(c, 0x606f7cau); return;
}

void fn_0606f7ca(X86 *RECOMP_CTX c) {
    {   /* 0606f7ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f7cau; recomp_jump(c, 0x606f7cbu); return;
}

void fn_0606f7cb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606f7cb MOV ECX,ESI */
    c->eip = 0x606f7cbu; recomp_jump(c, 0x606f7cdu); return;
}

void fn_0606f7cd(X86 *RECOMP_CTX c) {
    {   /* 0606f7cd CALL dword ptr [EDX + 0x54] */
        uint32_t t_ = rd32((c->r[2] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], 0x606f7d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606f7cdu; recomp_jump(c, 0x606f7d0u); return;
}

void fn_0606f7d0(X86 *RECOMP_CTX c) {
    {   /* 0606f7d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606f7d0u; recomp_jump(c, 0x606f7d1u); return;
}

void fn_0606f7d1(X86 *RECOMP_CTX c) {
    {   /* 0606f7d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606f7d1u; recomp_jump(c, 0x606f7d2u); return;
}

void fn_0606f7d2(X86 *RECOMP_CTX c) {
    {   /* 0606f7d2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606f7d2u; recomp_jump(c, 0x606f7d3u); return;
}

void fn_0606f7d3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606f7d3 MOV ESP,EBP */
    c->eip = 0x606f7d3u; recomp_jump(c, 0x606f7d5u); return;
}

void fn_0606f7d5(X86 *RECOMP_CTX c) {
    {   /* 0606f7d5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606f7d5u; recomp_jump(c, 0x606f7d6u); return;
}

void fn_0606f7d6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606f7d6 RET 0x4 */
}

void fn_0606f7e0(X86 *RECOMP_CTX c) {
    {   /* 0606f7e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f7e0u; recomp_jump(c, 0x606f7e1u); return;
}

void fn_0606f7e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606f7e1 MOV EBP,ESP */
    c->eip = 0x606f7e1u; recomp_jump(c, 0x606f7e3u); return;
}

void fn_0606f7e3(X86 *RECOMP_CTX c) {
    {   /* 0606f7e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f7e3u; recomp_jump(c, 0x606f7e4u); return;
}

void fn_0606f7e4(X86 *RECOMP_CTX c) {
    {   /* 0606f7e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f7e4u; recomp_jump(c, 0x606f7e5u); return;
}

void fn_0606f7e5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0606f7e5 MOV ESI,ECX */
    c->eip = 0x606f7e5u; recomp_jump(c, 0x606f7e7u); return;
}

void fn_0606f7e7(X86 *RECOMP_CTX c) {
    {   /* 0606f7e7 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f7ecu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x606f7e7u; recomp_jump(c, 0x606f7ecu); return;
}

void fn_0606f7ec(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606f7ec MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606f7ecu; recomp_jump(c, 0x606f7efu); return;
}

void fn_0606f7ef(X86 *RECOMP_CTX c) {
    c->r[7] = (uint32_t)((uint16_t)c->r[0]);  /* 0606f7ef MOVZX EDI,AX */
    c->eip = 0x606f7efu; recomp_jump(c, 0x606f7f2u); return;
}

void fn_0606f7f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606f7f2 MOV EAX,dword ptr [ECX] */
    c->eip = 0x606f7f2u; recomp_jump(c, 0x606f7f4u); return;
}

void fn_0606f7f4(X86 *RECOMP_CTX c) {
    {   /* 0606f7f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f7f4u; recomp_jump(c, 0x606f7f5u); return;
}

void fn_0606f7f5(X86 *RECOMP_CTX c) {
    {   /* 0606f7f5 CALL dword ptr [EAX + 0x58] */
        uint32_t t_ = rd32((c->r[0] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], 0x606f7f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606f7f5u; recomp_jump(c, 0x606f7f8u); return;
}

void fn_0606f7f8(X86 *RECOMP_CTX c) {
    {   /* 0606f7f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f7f8u; recomp_jump(c, 0x606f7fau); return;
}

void fn_0606f7fa(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f7fau; recomp_jump(c, 0x606f80au); return; }  /* 0606f7fa JE 0x606f80a */
    c->eip = 0x606f7fau; recomp_jump(c, 0x606f7fcu); return;
}

void fn_0606f7fc(X86 *RECOMP_CTX c) {
    {   /* 0606f7fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f7fcu; recomp_jump(c, 0x606f7fdu); return;
}

void fn_0606f7fd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606f7fd MOV ECX,EAX */
    c->eip = 0x606f7fdu; recomp_jump(c, 0x606f7ffu); return;
}

void fn_0606f7ff(X86 *RECOMP_CTX c) {
    {   /* 0606f7ff CALL 0x60a13d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f804u);
        recomp_call(c, 0x60a13d0u);
    }
    c->eip = 0x606f7ffu; recomp_jump(c, 0x606f804u); return;
}

void fn_0606f804(X86 *RECOMP_CTX c) {
    {   /* 0606f804 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606f804u; recomp_jump(c, 0x606f805u); return;
}

void fn_0606f805(X86 *RECOMP_CTX c) {
    {   /* 0606f805 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606f805u; recomp_jump(c, 0x606f806u); return;
}

void fn_0606f806(X86 *RECOMP_CTX c) {
    {   /* 0606f806 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606f806u; recomp_jump(c, 0x606f807u); return;
}

void fn_0606f807(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606f807 RET 0x4 */
}

void fn_0606f80a(X86 *RECOMP_CTX c) {
    {   /* 0606f80a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f80au; recomp_jump(c, 0x606f80bu); return;
}

void fn_0606f80b(X86 *RECOMP_CTX c) {
    {   /* 0606f80b PUSH 0x60df460 */
        uint32_t v_ = 0x60df460u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f80bu; recomp_jump(c, 0x606f810u); return;
}

void fn_0606f810(X86 *RECOMP_CTX c) {
    {   /* 0606f810 CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f815u);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x606f810u; recomp_jump(c, 0x606f815u); return;
}

void fn_0606f815(X86 *RECOMP_CTX c) {
    {   /* 0606f815 ADD ESP,0x8 */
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
    c->eip = 0x606f815u; recomp_jump(c, 0x606f818u); return;
}

void fn_0606f818(X86 *RECOMP_CTX c) {
    {   /* 0606f818 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606f818u; recomp_jump(c, 0x606f819u); return;
}

void fn_0606f819(X86 *RECOMP_CTX c) {
    {   /* 0606f819 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606f819u; recomp_jump(c, 0x606f81au); return;
}

void fn_0606f81a(X86 *RECOMP_CTX c) {
    {   /* 0606f81a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606f81au; recomp_jump(c, 0x606f81bu); return;
}

void fn_0606f81b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606f81b RET 0x4 */
}

void fn_0606f820(X86 *RECOMP_CTX c) {
    {   /* 0606f820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f820u; recomp_jump(c, 0x606f821u); return;
}

void fn_0606f821(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606f821 MOV EBP,ESP */
    c->eip = 0x606f821u; recomp_jump(c, 0x606f823u); return;
}

void fn_0606f823(X86 *RECOMP_CTX c) {
    {   /* 0606f823 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f823u; recomp_jump(c, 0x606f824u); return;
}

void fn_0606f824(X86 *RECOMP_CTX c) {
    {   /* 0606f824 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f824u; recomp_jump(c, 0x606f825u); return;
}

void fn_0606f825(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0606f825 MOV ESI,ECX */
    c->eip = 0x606f825u; recomp_jump(c, 0x606f827u); return;
}

void fn_0606f827(X86 *RECOMP_CTX c) {
    {   /* 0606f827 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f82cu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x606f827u; recomp_jump(c, 0x606f82cu); return;
}

void fn_0606f82c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606f82c MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606f82cu; recomp_jump(c, 0x606f82fu); return;
}

void fn_0606f82f(X86 *RECOMP_CTX c) {
    c->r[7] = (uint32_t)((uint16_t)c->r[0]);  /* 0606f82f MOVZX EDI,AX */
    c->eip = 0x606f82fu; recomp_jump(c, 0x606f832u); return;
}

void fn_0606f832(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606f832 MOV EAX,dword ptr [ECX] */
    c->eip = 0x606f832u; recomp_jump(c, 0x606f834u); return;
}

void fn_0606f834(X86 *RECOMP_CTX c) {
    {   /* 0606f834 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f834u; recomp_jump(c, 0x606f835u); return;
}

void fn_0606f835(X86 *RECOMP_CTX c) {
    {   /* 0606f835 CALL dword ptr [EAX + 0x58] */
        uint32_t t_ = rd32((c->r[0] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], 0x606f838u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606f835u; recomp_jump(c, 0x606f838u); return;
}

void fn_0606f838(X86 *RECOMP_CTX c) {
    {   /* 0606f838 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f838u; recomp_jump(c, 0x606f83au); return;
}

void fn_0606f83a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f83au; recomp_jump(c, 0x606f84au); return; }  /* 0606f83a JE 0x606f84a */
    c->eip = 0x606f83au; recomp_jump(c, 0x606f83cu); return;
}

void fn_0606f83c(X86 *RECOMP_CTX c) {
    {   /* 0606f83c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f83cu; recomp_jump(c, 0x606f83du); return;
}

void fn_0606f83d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606f83d MOV ECX,EAX */
    c->eip = 0x606f83du; recomp_jump(c, 0x606f83fu); return;
}

void fn_0606f83f(X86 *RECOMP_CTX c) {
    {   /* 0606f83f CALL 0x60a13d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f844u);
        recomp_call(c, 0x60a13d0u);
    }
    c->eip = 0x606f83fu; recomp_jump(c, 0x606f844u); return;
}

void fn_0606f844(X86 *RECOMP_CTX c) {
    {   /* 0606f844 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606f844u; recomp_jump(c, 0x606f845u); return;
}

void fn_0606f845(X86 *RECOMP_CTX c) {
    {   /* 0606f845 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606f845u; recomp_jump(c, 0x606f846u); return;
}

void fn_0606f846(X86 *RECOMP_CTX c) {
    {   /* 0606f846 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606f846u; recomp_jump(c, 0x606f847u); return;
}

void fn_0606f847(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606f847 RET 0x4 */
}

void fn_0606f84a(X86 *RECOMP_CTX c) {
    {   /* 0606f84a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f84au; recomp_jump(c, 0x606f84bu); return;
}

void fn_0606f84b(X86 *RECOMP_CTX c) {
    {   /* 0606f84b PUSH 0x60df494 */
        uint32_t v_ = 0x60df494u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f84bu; recomp_jump(c, 0x606f850u); return;
}

void fn_0606f850(X86 *RECOMP_CTX c) {
    {   /* 0606f850 CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f855u);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x606f850u; recomp_jump(c, 0x606f855u); return;
}

void fn_0606f855(X86 *RECOMP_CTX c) {
    {   /* 0606f855 ADD ESP,0x8 */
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
    c->eip = 0x606f855u; recomp_jump(c, 0x606f858u); return;
}

void fn_0606f858(X86 *RECOMP_CTX c) {
    {   /* 0606f858 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606f858u; recomp_jump(c, 0x606f859u); return;
}

void fn_0606f859(X86 *RECOMP_CTX c) {
    {   /* 0606f859 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606f859u; recomp_jump(c, 0x606f85au); return;
}

void fn_0606f85a(X86 *RECOMP_CTX c) {
    {   /* 0606f85a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606f85au; recomp_jump(c, 0x606f85bu); return;
}

void fn_0606f85b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606f85b RET 0x4 */
}

void fn_0606f900(X86 *RECOMP_CTX c) {
    {   /* 0606f900 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f900u; recomp_jump(c, 0x606f901u); return;
}

void fn_0606f901(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606f901 MOV EBP,ESP */
    c->eip = 0x606f901u; recomp_jump(c, 0x606f903u); return;
}

void fn_0606f903(X86 *RECOMP_CTX c) {
    {   /* 0606f903 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f903u; recomp_jump(c, 0x606f904u); return;
}

void fn_0606f904(X86 *RECOMP_CTX c) {
    {   /* 0606f904 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f904u; recomp_jump(c, 0x606f905u); return;
}

void fn_0606f905(X86 *RECOMP_CTX c) {
    {   /* 0606f905 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f905u; recomp_jump(c, 0x606f907u); return;
}

void fn_0606f907(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0606f907 MOV EDI,ECX */
    c->eip = 0x606f907u; recomp_jump(c, 0x606f909u); return;
}

void fn_0606f909(X86 *RECOMP_CTX c) {
    {   /* 0606f909 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f90eu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x606f909u; recomp_jump(c, 0x606f90eu); return;
}

void fn_0606f90e(X86 *RECOMP_CTX c) {
    {   /* 0606f90e ADD ESP,0x4 */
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
    c->eip = 0x606f90eu; recomp_jump(c, 0x606f911u); return;
}

void fn_0606f911(X86 *RECOMP_CTX c) {
    {   /* 0606f911 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f911u; recomp_jump(c, 0x606f913u); return;
}

void fn_0606f913(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f913u; recomp_jump(c, 0x606f926u); return; }  /* 0606f913 JE 0x606f926 */
    c->eip = 0x606f913u; recomp_jump(c, 0x606f915u); return;
}

void fn_0606f915(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x60df4ccu));  /* 0606f915 MOV dword ptr [EAX],0x60df4cc */
    c->eip = 0x606f915u; recomp_jump(c, 0x606f91bu); return;
}

void fn_0606f91b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0xffffffffu));  /* 0606f91b MOV dword ptr [EAX + 0x4],0xffffffff */
    c->eip = 0x606f91bu; recomp_jump(c, 0x606f922u); return;
}

void fn_0606f922(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0606f922 MOV ESI,EAX */
    c->eip = 0x606f922u; recomp_jump(c, 0x606f924u); return;
}

void fn_0606f924(X86 *RECOMP_CTX c) {
    c->eip = 0x606f924u; recomp_jump(c, 0x606f928u); return;  /* 0606f924 JMP 0x606f928 */
}

void fn_0606f926(X86 *RECOMP_CTX c) {
    {   /* 0606f926 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f926u; recomp_jump(c, 0x606f928u); return;
}

void fn_0606f928(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606f928 MOV ECX,EDI */
    c->eip = 0x606f928u; recomp_jump(c, 0x606f92au); return;
}

void fn_0606f92a(X86 *RECOMP_CTX c) {
    {   /* 0606f92a CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f92fu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x606f92au; recomp_jump(c, 0x606f92fu); return;
}

void fn_0606f92f(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 0606f92f MOVZX EAX,AX */
    c->eip = 0x606f92fu; recomp_jump(c, 0x606f932u); return;
}

void fn_0606f932(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0606f932 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x606f932u; recomp_jump(c, 0x606f935u); return;
}

void fn_0606f935(X86 *RECOMP_CTX c) {
    {   /* 0606f935 CMP byte ptr [0x60f8c87],0x0 */
        uint32_t ad_ = 0x60f8c87u;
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
    c->eip = 0x606f935u; recomp_jump(c, 0x606f93cu); return;
}

void fn_0606f93c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f93cu; recomp_jump(c, 0x606f94cu); return; }  /* 0606f93c JE 0x606f94c */
    c->eip = 0x606f93cu; recomp_jump(c, 0x606f93eu); return;
}

void fn_0606f93e(X86 *RECOMP_CTX c) {
    {   /* 0606f93e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f93eu; recomp_jump(c, 0x606f93fu); return;
}

void fn_0606f93f(X86 *RECOMP_CTX c) {
    {   /* 0606f93f PUSH 0x60df50c */
        uint32_t v_ = 0x60df50cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f93fu; recomp_jump(c, 0x606f944u); return;
}

void fn_0606f944(X86 *RECOMP_CTX c) {
    {   /* 0606f944 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606f949u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x606f944u; recomp_jump(c, 0x606f949u); return;
}

void fn_0606f949(X86 *RECOMP_CTX c) {
    {   /* 0606f949 ADD ESP,0x8 */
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
    c->eip = 0x606f949u; recomp_jump(c, 0x606f94cu); return;
}

void fn_0606f94c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0606f94c MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x606f94cu; recomp_jump(c, 0x606f94fu); return;
}

void fn_0606f94f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606f94f MOV EAX,dword ptr [ECX] */
    c->eip = 0x606f94fu; recomp_jump(c, 0x606f951u); return;
}

void fn_0606f951(X86 *RECOMP_CTX c) {
    {   /* 0606f951 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f951u; recomp_jump(c, 0x606f952u); return;
}

void fn_0606f952(X86 *RECOMP_CTX c) {
    {   /* 0606f952 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x606f955u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606f952u; recomp_jump(c, 0x606f955u); return;
}

void fn_0606f955(X86 *RECOMP_CTX c) {
    {   /* 0606f955 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606f955u; recomp_jump(c, 0x606f956u); return;
}

void fn_0606f956(X86 *RECOMP_CTX c) {
    {   /* 0606f956 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606f956u; recomp_jump(c, 0x606f957u); return;
}

void fn_0606f957(X86 *RECOMP_CTX c) {
    {   /* 0606f957 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606f957u; recomp_jump(c, 0x606f958u); return;
}

void fn_0606f958(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606f958 RET 0x4 */
}

void fn_0606f980(X86 *RECOMP_CTX c) {
    {   /* 0606f980 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f980u; recomp_jump(c, 0x606f982u); return;
}

void fn_0606f982(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f982u; recomp_jump(c, 0x606f992u); return; }  /* 0606f982 JE 0x606f992 */
    c->eip = 0x606f982u; recomp_jump(c, 0x606f984u); return;
}

void fn_0606f984(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xfffffff8u));  /* 0606f984 MOV EAX,dword ptr [EDX + -0x8] */
    c->eip = 0x606f984u; recomp_jump(c, 0x606f987u); return;
}

void fn_0606f987(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + 0xfffffff8u);  /* 0606f987 LEA ECX,dword ptr [EDX + -0x8] */
    c->eip = 0x606f987u; recomp_jump(c, 0x606f98au); return;
}

void fn_0606f98a(X86 *RECOMP_CTX c) {
    {   /* 0606f98a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f98au; recomp_jump(c, 0x606f98cu); return;
}

void fn_0606f98c(X86 *RECOMP_CTX c) {
    {   /* 0606f98c CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x606f98fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606f98cu; recomp_jump(c, 0x606f98fu); return;
}

void fn_0606f98f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606f98f RET 0xc */
}

void fn_0606f992(X86 *RECOMP_CTX c) {
    {   /* 0606f992 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f992u; recomp_jump(c, 0x606f994u); return;
}

void fn_0606f994(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606f994 MOV EAX,dword ptr [ECX] */
    c->eip = 0x606f994u; recomp_jump(c, 0x606f996u); return;
}

void fn_0606f996(X86 *RECOMP_CTX c) {
    {   /* 0606f996 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f996u; recomp_jump(c, 0x606f997u); return;
}

void fn_0606f997(X86 *RECOMP_CTX c) {
    {   /* 0606f997 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x606f99au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606f997u; recomp_jump(c, 0x606f99au); return;
}

void fn_0606f99a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606f99a RET 0xc */
}

void fn_0606f9a0(X86 *RECOMP_CTX c) {
    {   /* 0606f9a0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f9a0u; recomp_jump(c, 0x606f9a2u); return;
}

void fn_0606f9a2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f9a2u; recomp_jump(c, 0x606f9b2u); return; }  /* 0606f9a2 JE 0x606f9b2 */
    c->eip = 0x606f9a2u; recomp_jump(c, 0x606f9a4u); return;
}

void fn_0606f9a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xfffffff8u));  /* 0606f9a4 MOV EAX,dword ptr [EDX + -0x8] */
    c->eip = 0x606f9a4u; recomp_jump(c, 0x606f9a7u); return;
}

void fn_0606f9a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + 0xfffffff8u);  /* 0606f9a7 LEA ECX,dword ptr [EDX + -0x8] */
    c->eip = 0x606f9a7u; recomp_jump(c, 0x606f9aau); return;
}

void fn_0606f9aa(X86 *RECOMP_CTX c) {
    {   /* 0606f9aa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f9aau; recomp_jump(c, 0x606f9acu); return;
}

void fn_0606f9ac(X86 *RECOMP_CTX c) {
    {   /* 0606f9ac CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x606f9afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606f9acu; recomp_jump(c, 0x606f9afu); return;
}

void fn_0606f9af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606f9af RET 0xc */
}

void fn_0606f9b2(X86 *RECOMP_CTX c) {
    {   /* 0606f9b2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f9b2u; recomp_jump(c, 0x606f9b4u); return;
}

void fn_0606f9b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0606f9b4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x606f9b4u; recomp_jump(c, 0x606f9b6u); return;
}

void fn_0606f9b6(X86 *RECOMP_CTX c) {
    {   /* 0606f9b6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f9b6u; recomp_jump(c, 0x606f9b8u); return;
}

void fn_0606f9b8(X86 *RECOMP_CTX c) {
    {   /* 0606f9b8 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x606f9bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606f9b8u; recomp_jump(c, 0x606f9bbu); return;
}

void fn_0606f9bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606f9bb RET 0xc */
}

void fn_0606f9c0(X86 *RECOMP_CTX c) {
    {   /* 0606f9c0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f9c0u; recomp_jump(c, 0x606f9c2u); return;
}

void fn_0606f9c2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f9c2u; recomp_jump(c, 0x606f9c9u); return; }  /* 0606f9c2 JE 0x606f9c9 */
    c->eip = 0x606f9c2u; recomp_jump(c, 0x606f9c4u); return;
}

void fn_0606f9c4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + 0xfffffff8u);  /* 0606f9c4 LEA EAX,dword ptr [EDX + -0x8] */
    c->eip = 0x606f9c4u; recomp_jump(c, 0x606f9c7u); return;
}

void fn_0606f9c7(X86 *RECOMP_CTX c) {
    c->eip = 0x606f9c7u; recomp_jump(c, 0x606f9cbu); return;  /* 0606f9c7 JMP 0x606f9cb */
}

void fn_0606f9c9(X86 *RECOMP_CTX c) {
    {   /* 0606f9c9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f9c9u; recomp_jump(c, 0x606f9cbu); return;
}

void fn_0606f9cb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x64u));  /* 0606f9cb MOV ECX,dword ptr [EAX + 0x64] */
    c->eip = 0x606f9cbu; recomp_jump(c, 0x606f9ceu); return;
}

void fn_0606f9ce(X86 *RECOMP_CTX c) {
    {   /* 0606f9ce TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f9ceu; recomp_jump(c, 0x606f9d0u); return;
}

void fn_0606f9d0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f9d0u; recomp_jump(c, 0x606f9dfu); return; }  /* 0606f9d0 JE 0x606f9df */
    c->eip = 0x606f9d0u; recomp_jump(c, 0x606f9d2u); return;
}

void fn_0606f9d2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x78u))) & 0xffffu);  /* 0606f9d2 MOV AX,word ptr [EAX + 0x78] */
    c->eip = 0x606f9d2u; recomp_jump(c, 0x606f9d6u); return;
}

void fn_0606f9d6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0606f9d6 MOV EDX,dword ptr [ECX] */
    c->eip = 0x606f9d6u; recomp_jump(c, 0x606f9d8u); return;
}

void fn_0606f9d8(X86 *RECOMP_CTX c) {
    {   /* 0606f9d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f9d8u; recomp_jump(c, 0x606f9d9u); return;
}

void fn_0606f9d9(X86 *RECOMP_CTX c) {
    {   /* 0606f9d9 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x606f9dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606f9d9u; recomp_jump(c, 0x606f9dfu); return;
}

void fn_0606f9df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606f9df RET 0xc */
}

void fn_0606f9f0(X86 *RECOMP_CTX c) {
    {   /* 0606f9f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f9f0u; recomp_jump(c, 0x606f9f1u); return;
}

void fn_0606f9f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606f9f1 MOV EBP,ESP */
    c->eip = 0x606f9f1u; recomp_jump(c, 0x606f9f3u); return;
}

void fn_0606f9f3(X86 *RECOMP_CTX c) {
    {   /* 0606f9f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f9f3u; recomp_jump(c, 0x606f9f4u); return;
}

void fn_0606f9f4(X86 *RECOMP_CTX c) {
    {   /* 0606f9f4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606f9f4u; recomp_jump(c, 0x606f9f6u); return;
}

void fn_0606f9f6(X86 *RECOMP_CTX c) {
    {   /* 0606f9f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606f9f6u; recomp_jump(c, 0x606f9f7u); return;
}

void fn_0606f9f7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0606f9f7 MOV ESI,ECX */
    c->eip = 0x606f9f7u; recomp_jump(c, 0x606f9f9u); return;
}

void fn_0606f9f9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606f9f9u; recomp_jump(c, 0x606fa00u); return; }  /* 0606f9f9 JE 0x606fa00 */
    c->eip = 0x606f9f9u; recomp_jump(c, 0x606f9fbu); return;
}

void fn_0606f9fb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + 0xfffffff8u);  /* 0606f9fb LEA EAX,dword ptr [EDX + -0x8] */
    c->eip = 0x606f9fbu; recomp_jump(c, 0x606f9feu); return;
}

void fn_0606f9fe(X86 *RECOMP_CTX c) {
    c->eip = 0x606f9feu; recomp_jump(c, 0x606fa02u); return;  /* 0606f9fe JMP 0x606fa02 */
}

void fn_0606fa00(X86 *RECOMP_CTX c) {
    {   /* 0606fa00 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606fa00u; recomp_jump(c, 0x606fa02u); return;
}

void fn_0606fa02(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0xdcu));  /* 0606fa02 MOV ECX,dword ptr [EAX + 0xdc] */
    c->eip = 0x606fa02u; recomp_jump(c, 0x606fa08u); return;
}

void fn_0606fa08(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0606fa08 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x606fa08u; recomp_jump(c, 0x606fa0bu); return;
}

void fn_0606fa0b(X86 *RECOMP_CTX c) {
    {   /* 0606fa0b ADD ECX,0x1 */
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
    c->eip = 0x606fa0bu; recomp_jump(c, 0x606fa0eu); return;
}

void fn_0606fa0e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xdcu), (uint32_t)(c->r[1]));  /* 0606fa0e MOV dword ptr [EAX + 0xdc],ECX */
    c->eip = 0x606fa0eu; recomp_jump(c, 0x606fa14u); return;
}

void fn_0606fa14(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606fa14 MOV ECX,ESI */
    c->eip = 0x606fa14u; recomp_jump(c, 0x606fa16u); return;
}

void fn_0606fa16(X86 *RECOMP_CTX c) {
    {   /* 0606fa16 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606fa1bu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606fa16u; recomp_jump(c, 0x606fa1bu); return;
}

void fn_0606fa1b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606fa1b MOV ECX,ESI */
    c->eip = 0x606fa1bu; recomp_jump(c, 0x606fa1du); return;
}

void fn_0606fa1d(X86 *RECOMP_CTX c) {
    {   /* 0606fa1d CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606fa22u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x606fa1du; recomp_jump(c, 0x606fa22u); return;
}

void fn_0606fa22(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0606fa22 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x606fa22u; recomp_jump(c, 0x606fa25u); return;
}

void fn_0606fa25(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x2u));  /* 0606fa25 MOV dword ptr [ESI],0x2 */
    c->eip = 0x606fa25u; recomp_jump(c, 0x606fa2bu); return;
}

void fn_0606fa2b(X86 *RECOMP_CTX c) {
    {   /* 0606fa2b FSTP double ptr [ESI + 0x18] */
        wrf64((c->r[6] + 0x18u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x606fa2bu; recomp_jump(c, 0x606fa2eu); return;
}

void fn_0606fa2e(X86 *RECOMP_CTX c) {
    {   /* 0606fa2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606fa2eu; recomp_jump(c, 0x606fa2fu); return;
}

void fn_0606fa2f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606fa2f MOV ESP,EBP */
    c->eip = 0x606fa2fu; recomp_jump(c, 0x606fa31u); return;
}

void fn_0606fa31(X86 *RECOMP_CTX c) {
    {   /* 0606fa31 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606fa31u; recomp_jump(c, 0x606fa32u); return;
}

void fn_0606fa32(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0606fa32 RET 0xc */
}

void fn_0606fa70(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606fa70 RET 0x4 */
}

void fn_0606fa80(X86 *RECOMP_CTX c) {
    {   /* 0606fa80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fa80u; recomp_jump(c, 0x606fa81u); return;
}

void fn_0606fa81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606fa81 MOV EBP,ESP */
    c->eip = 0x606fa81u; recomp_jump(c, 0x606fa83u); return;
}

void fn_0606fa83(X86 *RECOMP_CTX c) {
    {   /* 0606fa83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fa83u; recomp_jump(c, 0x606fa84u); return;
}

void fn_0606fa84(X86 *RECOMP_CTX c) {
    {   /* 0606fa84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fa84u; recomp_jump(c, 0x606fa85u); return;
}

void fn_0606fa85(X86 *RECOMP_CTX c) {
    {   /* 0606fa85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fa85u; recomp_jump(c, 0x606fa86u); return;
}

void fn_0606fa86(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[2];  /* 0606fa86 MOV EBX,EDX */
    c->eip = 0x606fa86u; recomp_jump(c, 0x606fa88u); return;
}

void fn_0606fa88(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0606fa88 MOV ESI,ECX */
    c->eip = 0x606fa88u; recomp_jump(c, 0x606fa8au); return;
}

void fn_0606fa8a(X86 *RECOMP_CTX c) {
    {   /* 0606fa8a CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x606fa8fu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x606fa8au; recomp_jump(c, 0x606fa8fu); return;
}

void fn_0606fa8f(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0606fa8f MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x606fa8fu; recomp_jump(c, 0x606fa92u); return;
}

void fn_0606fa92(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0606fa92 MOV EDX,dword ptr [EDI] */
    c->eip = 0x606fa92u; recomp_jump(c, 0x606fa94u); return;
}

void fn_0606fa94(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 0606fa94 MOVZX EAX,AX */
    c->eip = 0x606fa94u; recomp_jump(c, 0x606fa97u); return;
}

void fn_0606fa97(X86 *RECOMP_CTX c) {
    {   /* 0606fa97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fa97u; recomp_jump(c, 0x606fa98u); return;
}

void fn_0606fa98(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606fa98 MOV ECX,EDI */
    c->eip = 0x606fa98u; recomp_jump(c, 0x606fa9au); return;
}

void fn_0606fa9a(X86 *RECOMP_CTX c) {
    {   /* 0606fa9a CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x606fa9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606fa9au; recomp_jump(c, 0x606fa9du); return;
}

void fn_0606fa9d(X86 *RECOMP_CTX c) {
    {   /* 0606fa9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fa9du; recomp_jump(c, 0x606fa9eu); return;
}

void fn_0606fa9e(X86 *RECOMP_CTX c) {
    {   /* 0606fa9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fa9eu; recomp_jump(c, 0x606fa9fu); return;
}

void fn_0606fa9f(X86 *RECOMP_CTX c) {
    {   /* 0606fa9f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fa9fu; recomp_jump(c, 0x606faa0u); return;
}

void fn_0606faa0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606faa0 MOV ECX,EAX */
    c->eip = 0x606faa0u; recomp_jump(c, 0x606faa2u); return;
}

void fn_0606faa2(X86 *RECOMP_CTX c) {
    {   /* 0606faa2 CALL 0x60a2960 */
        c->r[4] -= 4; wr32(c->r[4], 0x606faa7u);
        recomp_call(c, 0x60a2960u);
    }
    c->eip = 0x606faa2u; recomp_jump(c, 0x606faa7u); return;
}

void fn_0606faa7(X86 *RECOMP_CTX c) {
    {   /* 0606faa7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606faa7u; recomp_jump(c, 0x606faa8u); return;
}

void fn_0606faa8(X86 *RECOMP_CTX c) {
    {   /* 0606faa8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606faa8u; recomp_jump(c, 0x606faa9u); return;
}

void fn_0606faa9(X86 *RECOMP_CTX c) {
    {   /* 0606faa9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606faa9u; recomp_jump(c, 0x606faaau); return;
}

void fn_0606faaa(X86 *RECOMP_CTX c) {
    {   /* 0606faaa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606faaau; recomp_jump(c, 0x606faabu); return;
}

void fn_0606faab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606faab RET 0x4 */
}

void fn_0606fab0(X86 *RECOMP_CTX c) {
    {   /* 0606fab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fab0u; recomp_jump(c, 0x606fab1u); return;
}

void fn_0606fab1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606fab1 MOV EBP,ESP */
    c->eip = 0x606fab1u; recomp_jump(c, 0x606fab3u); return;
}

void fn_0606fab3(X86 *RECOMP_CTX c) {
    {   /* 0606fab3 SUB ESP,0x8 */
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
    c->eip = 0x606fab3u; recomp_jump(c, 0x606fab6u); return;
}

void fn_0606fab6(X86 *RECOMP_CTX c) {
    {   /* 0606fab6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fab6u; recomp_jump(c, 0x606fab7u); return;
}

void fn_0606fab7(X86 *RECOMP_CTX c) {
    {   /* 0606fab7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fab7u; recomp_jump(c, 0x606fab8u); return;
}

void fn_0606fab8(X86 *RECOMP_CTX c) {
    {   /* 0606fab8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fab8u; recomp_jump(c, 0x606fab9u); return;
}

void fn_0606fab9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0606fab9 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x606fab9u; recomp_jump(c, 0x606fabcu); return;
}

void fn_0606fabc(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0606fabc MOV EBX,ECX */
    c->eip = 0x606fabcu; recomp_jump(c, 0x606fabeu); return;
}

void fn_0606fabe(X86 *RECOMP_CTX c) {
    {   /* 0606fabe CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x606fac3u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x606fabeu; recomp_jump(c, 0x606fac3u); return;
}

void fn_0606fac3(X86 *RECOMP_CTX c) {
    c->r[6] = (uint32_t)((uint16_t)c->r[0]);  /* 0606fac3 MOVZX ESI,AX */
    c->eip = 0x606fac3u; recomp_jump(c, 0x606fac6u); return;
}

void fn_0606fac6(X86 *RECOMP_CTX c) {
    {   /* 0606fac6 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fac6u; recomp_jump(c, 0x606fac8u); return;
}

void fn_0606fac8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 0606fac8 MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x606fac8u; recomp_jump(c, 0x606facbu); return;
}

void fn_0606facb(X86 *RECOMP_CTX c) {
    {   /* 0606facb CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x606fad0u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x606facbu; recomp_jump(c, 0x606fad0u); return;
}

void fn_0606fad0(X86 *RECOMP_CTX c) {
    {   /* 0606fad0 ADD ESP,0x4 */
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
    c->eip = 0x606fad0u; recomp_jump(c, 0x606fad3u); return;
}

void fn_0606fad3(X86 *RECOMP_CTX c) {
    {   /* 0606fad3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606fad3u; recomp_jump(c, 0x606fad5u); return;
}

void fn_0606fad5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606fad5u; recomp_jump(c, 0x606fae5u); return; }  /* 0606fad5 JE 0x606fae5 */
    c->eip = 0x606fad5u; recomp_jump(c, 0x606fad7u); return;
}

void fn_0606fad7(X86 *RECOMP_CTX c) {
    {   /* 0606fad7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fad7u; recomp_jump(c, 0x606fad9u); return;
}

void fn_0606fad9(X86 *RECOMP_CTX c) {
    {   /* 0606fad9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fad9u; recomp_jump(c, 0x606fadau); return;
}

void fn_0606fada(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606fada MOV ECX,EAX */
    c->eip = 0x606fadau; recomp_jump(c, 0x606fadcu); return;
}

void fn_0606fadc(X86 *RECOMP_CTX c) {
    {   /* 0606fadc CALL 0x60a3a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x606fae1u);
        recomp_call(c, 0x60a3a60u);
    }
    c->eip = 0x606fadcu; recomp_jump(c, 0x606fae1u); return;
}

void fn_0606fae1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606fae1 MOV EDI,EAX */
    c->eip = 0x606fae1u; recomp_jump(c, 0x606fae3u); return;
}

void fn_0606fae3(X86 *RECOMP_CTX c) {
    c->eip = 0x606fae3u; recomp_jump(c, 0x606fae7u); return;  /* 0606fae3 JMP 0x606fae7 */
}

void fn_0606fae5(X86 *RECOMP_CTX c) {
    {   /* 0606fae5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606fae5u; recomp_jump(c, 0x606fae7u); return;
}

void fn_0606fae7(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0606fae7 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x606fae7u; recomp_jump(c, 0x606faeau); return;
}

void fn_0606faea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0606faea MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x606faeau; recomp_jump(c, 0x606faedu); return;
}

void fn_0606faed(X86 *RECOMP_CTX c) {
    {   /* 0606faed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606faedu; recomp_jump(c, 0x606faeeu); return;
}

void fn_0606faee(X86 *RECOMP_CTX c) {
    {   /* 0606faee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606faeeu; recomp_jump(c, 0x606faefu); return;
}

void fn_0606faef(X86 *RECOMP_CTX c) {
    {   /* 0606faef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606faefu; recomp_jump(c, 0x606faf0u); return;
}

void fn_0606faf0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606faf0 MOV ECX,EDI */
    c->eip = 0x606faf0u; recomp_jump(c, 0x606faf2u); return;
}

void fn_0606faf2(X86 *RECOMP_CTX c) {
    {   /* 0606faf2 CALL 0x60a2960 */
        c->r[4] -= 4; wr32(c->r[4], 0x606faf7u);
        recomp_call(c, 0x60a2960u);
    }
    c->eip = 0x606faf2u; recomp_jump(c, 0x606faf7u); return;
}

void fn_0606faf7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0606faf7 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x606faf7u; recomp_jump(c, 0x606fafau); return;
}

void fn_0606fafa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606fafa MOV EDX,dword ptr [ESI] */
    c->eip = 0x606fafau; recomp_jump(c, 0x606fafcu); return;
}

void fn_0606fafc(X86 *RECOMP_CTX c) {
    {   /* 0606fafc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fafcu; recomp_jump(c, 0x606fafdu); return;
}

void fn_0606fafd(X86 *RECOMP_CTX c) {
    {   /* 0606fafd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fafdu; recomp_jump(c, 0x606fafeu); return;
}

void fn_0606fafe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606fafe MOV ECX,ESI */
    c->eip = 0x606fafeu; recomp_jump(c, 0x606fb00u); return;
}

void fn_0606fb00(X86 *RECOMP_CTX c) {
    {   /* 0606fb00 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x606fb03u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606fb00u; recomp_jump(c, 0x606fb03u); return;
}

void fn_0606fb03(X86 *RECOMP_CTX c) {
    {   /* 0606fb03 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606fb03u; recomp_jump(c, 0x606fb04u); return;
}

void fn_0606fb04(X86 *RECOMP_CTX c) {
    {   /* 0606fb04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606fb04u; recomp_jump(c, 0x606fb05u); return;
}

void fn_0606fb05(X86 *RECOMP_CTX c) {
    {   /* 0606fb05 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606fb05u; recomp_jump(c, 0x606fb06u); return;
}

void fn_0606fb06(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606fb06 MOV ESP,EBP */
    c->eip = 0x606fb06u; recomp_jump(c, 0x606fb08u); return;
}

void fn_0606fb08(X86 *RECOMP_CTX c) {
    {   /* 0606fb08 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606fb08u; recomp_jump(c, 0x606fb09u); return;
}

void fn_0606fb09(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606fb09 RET 0x4 */
}

void fn_0606fb10(X86 *RECOMP_CTX c) {
    {   /* 0606fb10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fb10u; recomp_jump(c, 0x606fb11u); return;
}

void fn_0606fb11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0606fb11 MOV EBP,ESP */
    c->eip = 0x606fb11u; recomp_jump(c, 0x606fb13u); return;
}

void fn_0606fb13(X86 *RECOMP_CTX c) {
    {   /* 0606fb13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fb13u; recomp_jump(c, 0x606fb14u); return;
}

void fn_0606fb14(X86 *RECOMP_CTX c) {
    {   /* 0606fb14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fb14u; recomp_jump(c, 0x606fb15u); return;
}

void fn_0606fb15(X86 *RECOMP_CTX c) {
    {   /* 0606fb15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fb15u; recomp_jump(c, 0x606fb16u); return;
}

void fn_0606fb16(X86 *RECOMP_CTX c) {
    {   /* 0606fb16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fb16u; recomp_jump(c, 0x606fb17u); return;
}

void fn_0606fb17(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0606fb17 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x606fb17u; recomp_jump(c, 0x606fb1au); return;
}

void fn_0606fb1a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0606fb1a MOV EBX,ECX */
    c->eip = 0x606fb1au; recomp_jump(c, 0x606fb1cu); return;
}

void fn_0606fb1c(X86 *RECOMP_CTX c) {
    {   /* 0606fb1c CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x606fb21u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x606fb1cu; recomp_jump(c, 0x606fb21u); return;
}

void fn_0606fb21(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0606fb21 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x606fb21u; recomp_jump(c, 0x606fb24u); return;
}

void fn_0606fb24(X86 *RECOMP_CTX c) {
    c->r[7] = (uint32_t)((uint16_t)c->r[0]);  /* 0606fb24 MOVZX EDI,AX */
    c->eip = 0x606fb24u; recomp_jump(c, 0x606fb27u); return;
}

void fn_0606fb27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0606fb27 MOV EAX,dword ptr [ESI] */
    c->eip = 0x606fb27u; recomp_jump(c, 0x606fb29u); return;
}

void fn_0606fb29(X86 *RECOMP_CTX c) {
    {   /* 0606fb29 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fb29u; recomp_jump(c, 0x606fb2au); return;
}

void fn_0606fb2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606fb2a MOV ECX,ESI */
    c->eip = 0x606fb2au; recomp_jump(c, 0x606fb2cu); return;
}

void fn_0606fb2c(X86 *RECOMP_CTX c) {
    {   /* 0606fb2c CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x606fb2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606fb2cu; recomp_jump(c, 0x606fb2fu); return;
}

void fn_0606fb2f(X86 *RECOMP_CTX c) {
    {   /* 0606fb2f CMP byte ptr [0x60f8c87],0x0 */
        uint32_t ad_ = 0x60f8c87u;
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
    c->eip = 0x606fb2fu; recomp_jump(c, 0x606fb36u); return;
}

void fn_0606fb36(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606fb36u; recomp_jump(c, 0x606fb49u); return; }  /* 0606fb36 JE 0x606fb49 */
    c->eip = 0x606fb36u; recomp_jump(c, 0x606fb38u); return;
}

void fn_0606fb38(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0606fb38 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x606fb38u; recomp_jump(c, 0x606fb3bu); return;
}

void fn_0606fb3b(X86 *RECOMP_CTX c) {
    {   /* 0606fb3b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fb3bu; recomp_jump(c, 0x606fb3cu); return;
}

void fn_0606fb3c(X86 *RECOMP_CTX c) {
    {   /* 0606fb3c PUSH 0x60df544 */
        uint32_t v_ = 0x60df544u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fb3cu; recomp_jump(c, 0x606fb41u); return;
}

void fn_0606fb41(X86 *RECOMP_CTX c) {
    {   /* 0606fb41 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606fb46u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x606fb41u; recomp_jump(c, 0x606fb46u); return;
}

void fn_0606fb46(X86 *RECOMP_CTX c) {
    {   /* 0606fb46 ADD ESP,0x8 */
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
    c->eip = 0x606fb46u; recomp_jump(c, 0x606fb49u); return;
}

void fn_0606fb49(X86 *RECOMP_CTX c) {
    {   /* 0606fb49 CMP byte ptr [0x60f8c85],0x0 */
        uint32_t ad_ = 0x60f8c85u;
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
    c->eip = 0x606fb49u; recomp_jump(c, 0x606fb50u); return;
}

void fn_0606fb50(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606fb50u; recomp_jump(c, 0x606fb60u); return; }  /* 0606fb50 JE 0x606fb60 */
    c->eip = 0x606fb50u; recomp_jump(c, 0x606fb52u); return;
}

void fn_0606fb52(X86 *RECOMP_CTX c) {
    {   /* 0606fb52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fb52u; recomp_jump(c, 0x606fb53u); return;
}

void fn_0606fb53(X86 *RECOMP_CTX c) {
    {   /* 0606fb53 PUSH 0x60df524 */
        uint32_t v_ = 0x60df524u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fb53u; recomp_jump(c, 0x606fb58u); return;
}

void fn_0606fb58(X86 *RECOMP_CTX c) {
    {   /* 0606fb58 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x606fb5du);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x606fb58u; recomp_jump(c, 0x606fb5du); return;
}

void fn_0606fb5d(X86 *RECOMP_CTX c) {
    {   /* 0606fb5d ADD ESP,0x8 */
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
    c->eip = 0x606fb5du; recomp_jump(c, 0x606fb60u); return;
}

void fn_0606fb60(X86 *RECOMP_CTX c) {
    {   /* 0606fb60 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fb60u; recomp_jump(c, 0x606fb62u); return;
}

void fn_0606fb62(X86 *RECOMP_CTX c) {
    {   /* 0606fb62 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x606fb67u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x606fb62u; recomp_jump(c, 0x606fb67u); return;
}

void fn_0606fb67(X86 *RECOMP_CTX c) {
    {   /* 0606fb67 ADD ESP,0x4 */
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
    c->eip = 0x606fb67u; recomp_jump(c, 0x606fb6au); return;
}

void fn_0606fb6a(X86 *RECOMP_CTX c) {
    {   /* 0606fb6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606fb6au; recomp_jump(c, 0x606fb6cu); return;
}

void fn_0606fb6c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x606fb6cu; recomp_jump(c, 0x606fb79u); return; }  /* 0606fb6c JE 0x606fb79 */
    c->eip = 0x606fb6cu; recomp_jump(c, 0x606fb6eu); return;
}

void fn_0606fb6e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0606fb6e MOV ECX,EAX */
    c->eip = 0x606fb6eu; recomp_jump(c, 0x606fb70u); return;
}

void fn_0606fb70(X86 *RECOMP_CTX c) {
    {   /* 0606fb70 CALL 0x608d9e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x606fb75u);
        recomp_call(c, 0x608d9e0u);
    }
    c->eip = 0x606fb70u; recomp_jump(c, 0x606fb75u); return;
}

void fn_0606fb75(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0606fb75 MOV EDI,EAX */
    c->eip = 0x606fb75u; recomp_jump(c, 0x606fb77u); return;
}

void fn_0606fb77(X86 *RECOMP_CTX c) {
    c->eip = 0x606fb77u; recomp_jump(c, 0x606fb7bu); return;  /* 0606fb77 JMP 0x606fb7b */
}

void fn_0606fb79(X86 *RECOMP_CTX c) {
    {   /* 0606fb79 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x606fb79u; recomp_jump(c, 0x606fb7bu); return;
}

void fn_0606fb7b(X86 *RECOMP_CTX c) {
    {   /* 0606fb7b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fb7bu; recomp_jump(c, 0x606fb7cu); return;
}

void fn_0606fb7c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0606fb7c MOV ECX,EDI */
    c->eip = 0x606fb7cu; recomp_jump(c, 0x606fb7eu); return;
}

void fn_0606fb7e(X86 *RECOMP_CTX c) {
    {   /* 0606fb7e CALL 0x608d010 */
        c->r[4] -= 4; wr32(c->r[4], 0x606fb83u);
        recomp_call(c, 0x608d010u);
    }
    c->eip = 0x606fb7eu; recomp_jump(c, 0x606fb83u); return;
}

void fn_0606fb83(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0606fb83 MOV EDX,dword ptr [ESI] */
    c->eip = 0x606fb83u; recomp_jump(c, 0x606fb85u); return;
}

void fn_0606fb85(X86 *RECOMP_CTX c) {
    {   /* 0606fb85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x606fb85u; recomp_jump(c, 0x606fb86u); return;
}

void fn_0606fb86(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0606fb86 MOV ECX,ESI */
    c->eip = 0x606fb86u; recomp_jump(c, 0x606fb88u); return;
}

void fn_0606fb88(X86 *RECOMP_CTX c) {
    {   /* 0606fb88 CALL dword ptr [EDX + 0x60] */
        uint32_t t_ = rd32((c->r[2] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], 0x606fb8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x606fb88u; recomp_jump(c, 0x606fb8bu); return;
}

void fn_0606fb8b(X86 *RECOMP_CTX c) {
    {   /* 0606fb8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x606fb8bu; recomp_jump(c, 0x606fb8cu); return;
}

void fn_0606fb8c(X86 *RECOMP_CTX c) {
    {   /* 0606fb8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x606fb8cu; recomp_jump(c, 0x606fb8du); return;
}

void fn_0606fb8d(X86 *RECOMP_CTX c) {
    {   /* 0606fb8d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x606fb8du; recomp_jump(c, 0x606fb8eu); return;
}

void fn_0606fb8e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0606fb8e MOV ESP,EBP */
    c->eip = 0x606fb8eu; recomp_jump(c, 0x606fb90u); return;
}

void fn_0606fb90(X86 *RECOMP_CTX c) {
    {   /* 0606fb90 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x606fb90u; recomp_jump(c, 0x606fb91u); return;
}

void fn_0606fb91(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0606fb91 RET 0x4 */
}

void fn_060709c0(X86 *RECOMP_CTX c) {
    {   /* 060709c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60709c0u; recomp_jump(c, 0x60709c1u); return;
}

void fn_060709c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060709c1 MOV EBP,ESP */
    c->eip = 0x60709c1u; recomp_jump(c, 0x60709c3u); return;
}

void fn_060709c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060709c3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60709c3u; recomp_jump(c, 0x60709c6u); return;
}

void fn_060709c6(X86 *RECOMP_CTX c) {
    {   /* 060709c6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60709c6u; recomp_jump(c, 0x60709c8u); return;
}

void fn_060709c8(X86 *RECOMP_CTX c) {
    {   /* 060709c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60709c8u; recomp_jump(c, 0x60709c9u); return;
}

void fn_060709c9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060709c9 MOV ESI,ECX */
    c->eip = 0x60709c9u; recomp_jump(c, 0x60709cbu); return;
}

void fn_060709cb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 060709cb MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x60709cbu; recomp_jump(c, 0x60709ceu); return;
}

void fn_060709ce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 060709ce MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x60709ceu; recomp_jump(c, 0x60709d1u); return;
}

void fn_060709d1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60709d1u; recomp_jump(c, 0x60709edu); return; }  /* 060709d1 JNE 0x60709ed */
    c->eip = 0x60709d1u; recomp_jump(c, 0x60709d3u); return;
}

void fn_060709d3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060709d3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60709d3u; recomp_jump(c, 0x60709d5u); return;
}

void fn_060709d5(X86 *RECOMP_CTX c) {
    {   /* 060709d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60709d5u; recomp_jump(c, 0x60709d7u); return;
}

void fn_060709d7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60709d7u; recomp_jump(c, 0x60709e2u); return; }  /* 060709d7 JE 0x60709e2 */
    c->eip = 0x60709d7u; recomp_jump(c, 0x60709d9u); return;
}

void fn_060709d9(X86 *RECOMP_CTX c) {
    {   /* 060709d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60709d9u; recomp_jump(c, 0x60709dau); return;
}

void fn_060709da(X86 *RECOMP_CTX c) {
    {   /* 060709da CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60709dfu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60709dau; recomp_jump(c, 0x60709dfu); return;
}

void fn_060709df(X86 *RECOMP_CTX c) {
    {   /* 060709df ADD ESP,0x4 */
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
    c->eip = 0x60709dfu; recomp_jump(c, 0x60709e2u); return;
}

void fn_060709e2(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x0u));  /* 060709e2 MOV dword ptr [ESI],0x0 */
    c->eip = 0x60709e2u; recomp_jump(c, 0x60709e8u); return;
}

void fn_060709e8(X86 *RECOMP_CTX c) {
    {   /* 060709e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60709e8u; recomp_jump(c, 0x60709e9u); return;
}

void fn_060709e9(X86 *RECOMP_CTX c) {
    {   /* 060709e9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60709e9u; recomp_jump(c, 0x60709eau); return;
}

void fn_060709ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060709ea RET 0x4 */
}

void fn_060709ed(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060709ed MOV ECX,dword ptr [ESI] */
    c->eip = 0x60709edu; recomp_jump(c, 0x60709efu); return;
}

void fn_060709ef(X86 *RECOMP_CTX c) {
    {   /* 060709ef TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60709efu; recomp_jump(c, 0x60709f1u); return;
}

void fn_060709f1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60709f1u; recomp_jump(c, 0x6070a0bu); return; }  /* 060709f1 JE 0x6070a0b */
    c->eip = 0x60709f1u; recomp_jump(c, 0x60709f3u); return;
}

void fn_060709f3(X86 *RECOMP_CTX c) {
    {   /* 060709f3 ADD EDX,EDX */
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
    c->eip = 0x60709f3u; recomp_jump(c, 0x60709f5u); return;
}

void fn_060709f5(X86 *RECOMP_CTX c) {
    {   /* 060709f5 ADD EDX,EDX */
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
    c->eip = 0x60709f5u; recomp_jump(c, 0x60709f7u); return;
}

void fn_060709f7(X86 *RECOMP_CTX c) {
    {   /* 060709f7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60709f7u; recomp_jump(c, 0x60709f8u); return;
}

void fn_060709f8(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0] * 4u;  /* 060709f8 LEA EDX,dword ptr [EAX*0x4] */
    c->eip = 0x60709f8u; recomp_jump(c, 0x60709ffu); return;
}

void fn_060709ff(X86 *RECOMP_CTX c) {
    {   /* 060709ff CALL 0x60130a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6070a04u);
        recomp_call(c, 0x60130a0u);
    }
    c->eip = 0x60709ffu; recomp_jump(c, 0x6070a04u); return;
}

void fn_06070a04(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 06070a04 MOV dword ptr [ESI],EAX */
    c->eip = 0x6070a04u; recomp_jump(c, 0x6070a06u); return;
}

void fn_06070a06(X86 *RECOMP_CTX c) {
    {   /* 06070a06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6070a06u; recomp_jump(c, 0x6070a07u); return;
}

void fn_06070a07(X86 *RECOMP_CTX c) {
    {   /* 06070a07 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6070a07u; recomp_jump(c, 0x6070a08u); return;
}

void fn_06070a08(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06070a08 RET 0x4 */
}

void fn_06070a0b(X86 *RECOMP_CTX c) {
    {   /* 06070a0b ADD EAX,EAX */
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
    c->eip = 0x6070a0bu; recomp_jump(c, 0x6070a0du); return;
}

void fn_06070a0d(X86 *RECOMP_CTX c) {
    {   /* 06070a0d ADD EAX,EAX */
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
    c->eip = 0x6070a0du; recomp_jump(c, 0x6070a0fu); return;
}

void fn_06070a0f(X86 *RECOMP_CTX c) {
    {   /* 06070a0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6070a0fu; recomp_jump(c, 0x6070a10u); return;
}

void fn_06070a10(X86 *RECOMP_CTX c) {
    {   /* 06070a10 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6070a15u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x6070a10u; recomp_jump(c, 0x6070a15u); return;
}

void fn_06070a15(X86 *RECOMP_CTX c) {
    {   /* 06070a15 ADD ESP,0x4 */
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
    c->eip = 0x6070a15u; recomp_jump(c, 0x6070a18u); return;
}

void fn_06070a18(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 06070a18 MOV dword ptr [ESI],EAX */
    c->eip = 0x6070a18u; recomp_jump(c, 0x6070a1au); return;
}

void fn_06070a1a(X86 *RECOMP_CTX c) {
    {   /* 06070a1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6070a1au; recomp_jump(c, 0x6070a1bu); return;
}

void fn_06070a1b(X86 *RECOMP_CTX c) {
    {   /* 06070a1b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6070a1bu; recomp_jump(c, 0x6070a1cu); return;
}

void fn_06070a1c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06070a1c RET 0x4 */
}

void fn_060719f0(X86 *RECOMP_CTX c) {
    {   /* 060719f0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60719f0u; recomp_jump(c, 0x60719f2u); return;
}

void fn_060719f2(X86 *RECOMP_CTX c) {
    {   /* 060719f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60719f2u; recomp_jump(c, 0x60719f3u); return;
}

void fn_060719f3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60719f3u; recomp_jump(c, 0x60719fau); return; }  /* 060719f3 JE 0x60719fa */
    c->eip = 0x60719f3u; recomp_jump(c, 0x60719f5u); return;
}

void fn_060719f5(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[2] + 0xfffffff8u);  /* 060719f5 LEA ESI,dword ptr [EDX + -0x8] */
    c->eip = 0x60719f5u; recomp_jump(c, 0x60719f8u); return;
}

void fn_060719f8(X86 *RECOMP_CTX c) {
    c->eip = 0x60719f8u; recomp_jump(c, 0x60719fcu); return;  /* 060719f8 JMP 0x60719fc */
}

void fn_060719fa(X86 *RECOMP_CTX c) {
    {   /* 060719fa XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60719fau; recomp_jump(c, 0x60719fcu); return;
}

void fn_060719fc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xc8u));  /* 060719fc MOV ECX,dword ptr [ESI + 0xc8] */
    c->eip = 0x60719fcu; recomp_jump(c, 0x6071a02u); return;
}

void fn_06071a02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06071a02 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6071a02u; recomp_jump(c, 0x6071a04u); return;
}

void fn_06071a04(X86 *RECOMP_CTX c) {
    {   /* 06071a04 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071a04u; recomp_jump(c, 0x6071a05u); return;
}

void fn_06071a05(X86 *RECOMP_CTX c) {
    {   /* 06071a05 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6071a08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6071a05u; recomp_jump(c, 0x6071a08u); return;
}

void fn_06071a08(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06071a08 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6071a08u; recomp_jump(c, 0x6071a0au); return;
}

void fn_06071a0a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06071a0a MOV ECX,ESI */
    c->eip = 0x6071a0au; recomp_jump(c, 0x6071a0cu); return;
}

void fn_06071a0c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06071a0c MOV EDI,EAX */
    c->eip = 0x6071a0cu; recomp_jump(c, 0x6071a0eu); return;
}

void fn_06071a0e(X86 *RECOMP_CTX c) {
    {   /* 06071a0e CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6071a11u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6071a0eu; recomp_jump(c, 0x6071a11u); return;
}

void fn_06071a11(X86 *RECOMP_CTX c) {
    {   /* 06071a11 CMP EAX,EDI */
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
    c->eip = 0x6071a11u; recomp_jump(c, 0x6071a13u); return;
}

void fn_06071a13(X86 *RECOMP_CTX c) {
    {   /* 06071a13 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6071a13u; recomp_jump(c, 0x6071a14u); return;
}

void fn_06071a14(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6071a14u; recomp_jump(c, 0x6071a21u); return; }  /* 06071a14 JGE 0x6071a21 */
    c->eip = 0x6071a14u; recomp_jump(c, 0x6071a16u); return;
}

void fn_06071a16(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06071a16 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6071a16u; recomp_jump(c, 0x6071a18u); return;
}

void fn_06071a18(X86 *RECOMP_CTX c) {
    {   /* 06071a18 ADD EAX,0x1 */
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
    c->eip = 0x6071a18u; recomp_jump(c, 0x6071a1bu); return;
}

void fn_06071a1b(X86 *RECOMP_CTX c) {
    {   /* 06071a1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071a1bu; recomp_jump(c, 0x6071a1cu); return;
}

void fn_06071a1c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06071a1c MOV ECX,ESI */
    c->eip = 0x6071a1cu; recomp_jump(c, 0x6071a1eu); return;
}

void fn_06071a1e(X86 *RECOMP_CTX c) {
    {   /* 06071a1e CALL dword ptr [EDX + 0x18] */
        uint32_t t_ = rd32((c->r[2] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x6071a21u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6071a1eu; recomp_jump(c, 0x6071a21u); return;
}

void fn_06071a21(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06071a21 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6071a21u; recomp_jump(c, 0x6071a23u); return;
}

void fn_06071a23(X86 *RECOMP_CTX c) {
    {   /* 06071a23 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071a23u; recomp_jump(c, 0x6071a25u); return;
}

void fn_06071a25(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06071a25 MOV ECX,ESI */
    c->eip = 0x6071a25u; recomp_jump(c, 0x6071a27u); return;
}

void fn_06071a27(X86 *RECOMP_CTX c) {
    {   /* 06071a27 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6071a2au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6071a27u; recomp_jump(c, 0x6071a2au); return;
}

void fn_06071a2a(X86 *RECOMP_CTX c) {
    {   /* 06071a2a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6071a2au; recomp_jump(c, 0x6071a2bu); return;
}

void fn_06071a2b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06071a2b RET 0xc */
}

void fn_06071a30(X86 *RECOMP_CTX c) {
    {   /* 06071a30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071a30u; recomp_jump(c, 0x6071a31u); return;
}

void fn_06071a31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06071a31 MOV EBP,ESP */
    c->eip = 0x6071a31u; recomp_jump(c, 0x6071a33u); return;
}

void fn_06071a33(X86 *RECOMP_CTX c) {
    {   /* 06071a33 SUB ESP,0x48 */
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
    c->eip = 0x6071a33u; recomp_jump(c, 0x6071a36u); return;
}

void fn_06071a36(X86 *RECOMP_CTX c) {
    {   /* 06071a36 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071a36u; recomp_jump(c, 0x6071a38u); return;
}

void fn_06071a38(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffbcu), (uint8_t)(0x0u));  /* 06071a38 MOV byte ptr [EBP + -0x44],0x0 */
    c->eip = 0x6071a38u; recomp_jump(c, 0x6071a3cu); return;
}

void fn_06071a3c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffbdu), (uint8_t)(0x0u));  /* 06071a3c MOV byte ptr [EBP + -0x43],0x0 */
    c->eip = 0x6071a3cu; recomp_jump(c, 0x6071a40u); return;
}

void fn_06071a40(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x0u));  /* 06071a40 MOV dword ptr [EBP + -0x40],0x0 */
    c->eip = 0x6071a40u; recomp_jump(c, 0x6071a47u); return;
}

void fn_06071a47(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x0u));  /* 06071a47 MOV dword ptr [EBP + -0x3c],0x0 */
    c->eip = 0x6071a47u; recomp_jump(c, 0x6071a4eu); return;
}

void fn_06071a4e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x3f800000u));  /* 06071a4e MOV dword ptr [EBP + -0x38],0x3f800000 */
    c->eip = 0x6071a4eu; recomp_jump(c, 0x6071a55u); return;
}

void fn_06071a55(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x3f800000u));  /* 06071a55 MOV dword ptr [EBP + -0x34],0x3f800000 */
    c->eip = 0x6071a55u; recomp_jump(c, 0x6071a5cu); return;
}

void fn_06071a5c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6071a5cu; recomp_jump(c, 0x6071a66u); return; }  /* 06071a5c JE 0x6071a66 */
    c->eip = 0x6071a5cu; recomp_jump(c, 0x6071a5eu); return;
}

void fn_06071a5e(X86 *RECOMP_CTX c) {
    {   /* 06071a5e ADD EDX,-0x8 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff8u;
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
    c->eip = 0x6071a5eu; recomp_jump(c, 0x6071a61u); return;
}

void fn_06071a61(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[2]));  /* 06071a61 MOV dword ptr [EBP + -0x48],EDX */
    c->eip = 0x6071a61u; recomp_jump(c, 0x6071a64u); return;
}

void fn_06071a64(X86 *RECOMP_CTX c) {
    c->eip = 0x6071a64u; recomp_jump(c, 0x6071a6du); return;  /* 06071a64 JMP 0x6071a6d */
}

void fn_06071a66(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(0x0u));  /* 06071a66 MOV dword ptr [EBP + -0x48],0x0 */
    c->eip = 0x6071a66u; recomp_jump(c, 0x6071a6du); return;
}

void fn_06071a6d(X86 *RECOMP_CTX c) {
    {   /* 06071a6d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071a6du; recomp_jump(c, 0x6071a6eu); return;
}

void fn_06071a6e(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 06071a6e MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x6071a6eu; recomp_jump(c, 0x6071a71u); return;
}

void fn_06071a71(X86 *RECOMP_CTX c) {
    {   /* 06071a71 CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071a71u; recomp_jump(c, 0x6071a74u); return;
}

void fn_06071a74(X86 *RECOMP_CTX c) {
    {   /* 06071a74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071a74u; recomp_jump(c, 0x6071a75u); return;
}

void fn_06071a75(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 06071a75 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x6071a75u; recomp_jump(c, 0x6071a78u); return;
}

void fn_06071a78(X86 *RECOMP_CTX c) {
    {   /* 06071a78 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071a78u; recomp_jump(c, 0x6071a79u); return;
}

void fn_06071a79(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06071a79 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6071a79u; recomp_jump(c, 0x6071a7cu); return;
}

void fn_06071a7c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6071a7cu; recomp_jump(c, 0x6071a91u); return; }  /* 06071a7c JL 0x6071a91 */
    c->eip = 0x6071a7cu; recomp_jump(c, 0x6071a7eu); return;
}

void fn_06071a7e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06071a7e MOV ECX,ESI */
    c->eip = 0x6071a7eu; recomp_jump(c, 0x6071a80u); return;
}

void fn_06071a80(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06071a80 SHL ECX,0x5 */
    c->eip = 0x6071a80u; recomp_jump(c, 0x6071a83u); return;
}

void fn_06071a83(X86 *RECOMP_CTX c) {
    {   /* 06071a83 ADD ECX,dword ptr [EDI] */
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
    c->eip = 0x6071a83u; recomp_jump(c, 0x6071a85u); return;
}

void fn_06071a85(X86 *RECOMP_CTX c) {
    {   /* 06071a85 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6071a8au);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6071a85u; recomp_jump(c, 0x6071a8au); return;
}

void fn_06071a8a(X86 *RECOMP_CTX c) {
    {   /* 06071a8a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071a8au; recomp_jump(c, 0x6071a8cu); return;
}

void fn_06071a8c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffbcu), (uint8_t)((uint8_t)c->r[0]));  /* 06071a8c MOV byte ptr [EBP + -0x44],AL */
    c->eip = 0x6071a8cu; recomp_jump(c, 0x6071a8fu); return;
}

void fn_06071a8f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6071a8fu; recomp_jump(c, 0x6071afcu); return; }  /* 06071a8f JNE 0x6071afc */
    c->eip = 0x6071a8fu; recomp_jump(c, 0x6071a91u); return;
}
