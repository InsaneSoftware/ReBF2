#include "x86.h"
#include "intrinsics.h"
void fn_0312f8fc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0312f8fc MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x312f8fcu; recomp_jump(c, 0x312f8ffu); return;
}

void fn_0312f8ff(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0312f8ff MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x312f8ffu; recomp_jump(c, 0x312f902u); return;
}

void fn_0312f902(X86 *RECOMP_CTX c) {
    {   /* 0312f902 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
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
    c->eip = 0x312f902u; recomp_jump(c, 0x312f905u); return;
}

void fn_0312f905(X86 *RECOMP_CTX c) {
    {   /* 0312f905 SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x312f905u; recomp_jump(c, 0x312f909u); return;
}

void fn_0312f909(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x312f909u; recomp_jump(c, 0x312f8e0u); return; }  /* 0312f909 JNE 0x312f8e0 */
    c->eip = 0x312f909u; recomp_jump(c, 0x312f90bu); return;
}

void fn_0312f90b(X86 *RECOMP_CTX c) {
    {   /* 0312f90b OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312f90bu; recomp_jump(c, 0x312f90eu); return;
}

void fn_0312f90e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3a8u);  /* 0312f90e LEA ECX,dword ptr [ESI + 0x3a8] */
    c->eip = 0x312f90eu; recomp_jump(c, 0x312f914u); return;
}

void fn_0312f914(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x394u), (uint32_t)(c->r[3]));  /* 0312f914 MOV dword ptr [ESI + 0x394],EBX */
    c->eip = 0x312f914u; recomp_jump(c, 0x312f91au); return;
}

void fn_0312f91a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x398u), (uint32_t)(c->r[0]));  /* 0312f91a MOV dword ptr [ESI + 0x398],EAX */
    c->eip = 0x312f91au; recomp_jump(c, 0x312f920u); return;
}

void fn_0312f920(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x39cu), (uint32_t)(c->r[0]));  /* 0312f920 MOV dword ptr [ESI + 0x39c],EAX */
    c->eip = 0x312f920u; recomp_jump(c, 0x312f926u); return;
}

void fn_0312f926(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a0u), (uint32_t)(c->r[3]));  /* 0312f926 MOV dword ptr [ESI + 0x3a0],EBX */
    c->eip = 0x312f926u; recomp_jump(c, 0x312f92cu); return;
}

void fn_0312f92c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a4u), (uint32_t)(c->r[3]));  /* 0312f92c MOV dword ptr [ESI + 0x3a4],EBX */
    c->eip = 0x312f92cu; recomp_jump(c, 0x312f932u); return;
}

void fn_0312f932(X86 *RECOMP_CTX c) {
    {   /* 0312f932 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x312f938u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x312f932u; recomp_jump(c, 0x312f938u); return;
}

void fn_0312f938(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 0312f938 FLD double ptr [0x31e0068] */
    c->eip = 0x312f938u; recomp_jump(c, 0x312f93eu); return;
}

void fn_0312f93e(X86 *RECOMP_CTX c) {
    {   /* 0312f93e FSTP double ptr [ESI + 0x3d8] */
        wrf64((c->r[6] + 0x3d8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x312f93eu; recomp_jump(c, 0x312f944u); return;
}

void fn_0312f944(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3c4u), (uint32_t)(c->r[3]));  /* 0312f944 MOV dword ptr [ESI + 0x3c4],EBX */
    c->eip = 0x312f944u; recomp_jump(c, 0x312f94au); return;
}

void fn_0312f94a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3c8u), (uint32_t)(c->r[3]));  /* 0312f94a MOV dword ptr [ESI + 0x3c8],EBX */
    c->eip = 0x312f94au; recomp_jump(c, 0x312f950u); return;
}

void fn_0312f950(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3ccu), (uint32_t)(c->r[3]));  /* 0312f950 MOV dword ptr [ESI + 0x3cc],EBX */
    c->eip = 0x312f950u; recomp_jump(c, 0x312f956u); return;
}

void fn_0312f956(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3d0u), (uint32_t)(c->r[3]));  /* 0312f956 MOV dword ptr [ESI + 0x3d0],EBX */
    c->eip = 0x312f956u; recomp_jump(c, 0x312f95cu); return;
}

void fn_0312f95c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3e0u), (uint32_t)(c->r[3]));  /* 0312f95c MOV dword ptr [ESI + 0x3e0],EBX */
    c->eip = 0x312f95cu; recomp_jump(c, 0x312f962u); return;
}

void fn_0312f962(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3e8u);  /* 0312f962 LEA ECX,dword ptr [ESI + 0x3e8] */
    c->eip = 0x312f962u; recomp_jump(c, 0x312f968u); return;
}

void fn_0312f968(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3e4u), (uint32_t)(c->r[3]));  /* 0312f968 MOV dword ptr [ESI + 0x3e4],EBX */
    c->eip = 0x312f968u; recomp_jump(c, 0x312f96eu); return;
}

void fn_0312f96e(X86 *RECOMP_CTX c) {
    {   /* 0312f96e CALL 0x3030f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x312f973u);
        recomp_call(c, 0x3030f30u);
    }
    c->eip = 0x312f96eu; recomp_jump(c, 0x312f973u); return;
}

void fn_0312f973(X86 *RECOMP_CTX c) {
    {   /* 0312f973 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f973u; recomp_jump(c, 0x312f974u); return;
}

void fn_0312f974(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5d0u), (uint8_t)((uint8_t)c->r[3]));  /* 0312f974 MOV byte ptr [ESI + 0x5d0],BL */
    c->eip = 0x312f974u; recomp_jump(c, 0x312f97au); return;
}

void fn_0312f97a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244aacu);  /* 0312f97a MOV ECX,dword ptr [0x3244aac] */
    c->eip = 0x312f97au; recomp_jump(c, 0x312f980u); return;
}

void fn_0312f980(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0312f980 MOV EAX,dword ptr [ECX] */
    c->eip = 0x312f980u; recomp_jump(c, 0x312f982u); return;
}

void fn_0312f982(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 0312f982 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x312f982u; recomp_jump(c, 0x312f985u); return;
}

void fn_0312f985(X86 *RECOMP_CTX c) {
    {   /* 0312f985 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f985u; recomp_jump(c, 0x312f986u); return;
}

void fn_0312f986(X86 *RECOMP_CTX c) {
    {   /* 0312f986 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f986u; recomp_jump(c, 0x312f988u); return;
}

void fn_0312f988(X86 *RECOMP_CTX c) {
    {   /* 0312f988 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x312f98bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x312f988u; recomp_jump(c, 0x312f98bu); return;
}

void fn_0312f98b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244aacu);  /* 0312f98b MOV ECX,dword ptr [0x3244aac] */
    c->eip = 0x312f98bu; recomp_jump(c, 0x312f991u); return;
}

void fn_0312f991(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0312f991 MOV EDX,dword ptr [ECX] */
    c->eip = 0x312f991u; recomp_jump(c, 0x312f993u); return;
}

void fn_0312f993(X86 *RECOMP_CTX c) {
    {   /* 0312f993 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f993u; recomp_jump(c, 0x312f994u); return;
}

void fn_0312f994(X86 *RECOMP_CTX c) {
    {   /* 0312f994 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f994u; recomp_jump(c, 0x312f995u); return;
}

void fn_0312f995(X86 *RECOMP_CTX c) {
    {   /* 0312f995 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f995u; recomp_jump(c, 0x312f997u); return;
}

void fn_0312f997(X86 *RECOMP_CTX c) {
    {   /* 0312f997 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x312f99au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x312f997u; recomp_jump(c, 0x312f99au); return;
}

void fn_0312f99a(X86 *RECOMP_CTX c) {
    {   /* 0312f99a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f99au; recomp_jump(c, 0x312f99bu); return;
}

void fn_0312f99b(X86 *RECOMP_CTX c) {
    {   /* 0312f99b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f99bu; recomp_jump(c, 0x312f99du); return;
}

void fn_0312f99d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x18u);  /* 0312f99d LEA ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x312f99du; recomp_jump(c, 0x312f9a0u); return;
}

void fn_0312f9a0(X86 *RECOMP_CTX c) {
    {   /* 0312f9a0 CALL 0x3132390 */
        c->r[4] -= 4; wr32(c->r[4], 0x312f9a5u);
        recomp_call(c, 0x3132390u);
    }
    c->eip = 0x312f9a0u; recomp_jump(c, 0x312f9a5u); return;
}

void fn_0312f9a5(X86 *RECOMP_CTX c) {
    {   /* 0312f9a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f9a5u; recomp_jump(c, 0x312f9a6u); return;
}

void fn_0312f9a6(X86 *RECOMP_CTX c) {
    {   /* 0312f9a6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f9a6u; recomp_jump(c, 0x312f9a8u); return;
}

void fn_0312f9a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x28u);  /* 0312f9a8 LEA ECX,dword ptr [ESI + 0x28] */
    c->eip = 0x312f9a8u; recomp_jump(c, 0x312f9abu); return;
}

void fn_0312f9ab(X86 *RECOMP_CTX c) {
    {   /* 0312f9ab CALL 0x3132390 */
        c->r[4] -= 4; wr32(c->r[4], 0x312f9b0u);
        recomp_call(c, 0x3132390u);
    }
    c->eip = 0x312f9abu; recomp_jump(c, 0x312f9b0u); return;
}

void fn_0312f9b0(X86 *RECOMP_CTX c) {
    {   /* 0312f9b0 PUSH 0xa924 */
        uint32_t v_ = 0xa924u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f9b0u; recomp_jump(c, 0x312f9b5u); return;
}

void fn_0312f9b5(X86 *RECOMP_CTX c) {
    {   /* 0312f9b5 CALL 0x305f340 */
        c->r[4] -= 4; wr32(c->r[4], 0x312f9bau);
        recomp_call(c, 0x305f340u);
    }
    c->eip = 0x312f9b5u; recomp_jump(c, 0x312f9bau); return;
}

void fn_0312f9ba(X86 *RECOMP_CTX c) {
    {   /* 0312f9ba ADD ESP,0x4 */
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
    c->eip = 0x312f9bau; recomp_jump(c, 0x312f9bdu); return;
}

void fn_0312f9bd(X86 *RECOMP_CTX c) {
    {   /* 0312f9bd CMP EAX,EBX */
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
    c->eip = 0x312f9bdu; recomp_jump(c, 0x312f9bfu); return;
}

void fn_0312f9bf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x312f9bfu; recomp_jump(c, 0x312f9eeu); return; }  /* 0312f9bf JE 0x312f9ee */
    c->eip = 0x312f9bfu; recomp_jump(c, 0x312f9c1u); return;
}

void fn_0312f9c1(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x3u));  /* 0312f9c1 MOV dword ptr [EAX],0x3 */
    c->eip = 0x312f9c1u; recomp_jump(c, 0x312f9c7u); return;
}

void fn_0312f9c7(X86 *RECOMP_CTX c) {
    {   /* 0312f9c7 ADD EAX,0x4 */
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
    c->eip = 0x312f9c7u; recomp_jump(c, 0x312f9cau); return;
}

void fn_0312f9ca(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0312f9ca MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x312f9cau; recomp_jump(c, 0x312f9cdu); return;
}

void fn_0312f9cd(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0312f9cd MOV EDI,EAX */
    c->eip = 0x312f9cdu; recomp_jump(c, 0x312f9cfu); return;
}

void fn_0312f9cf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0312f9cf MOV dword ptr [EBP + -0x4],0x3 */
    c->eip = 0x312f9cfu; recomp_jump(c, 0x312f9d6u); return;
}

void fn_0312f9d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0312f9d6 MOV ECX,EDI */
    c->eip = 0x312f9d6u; recomp_jump(c, 0x312f9d8u); return;
}

void fn_0312f9d8(X86 *RECOMP_CTX c) {
    {   /* 0312f9d8 CALL 0x31b2f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x312f9ddu);
        recomp_call(c, 0x31b2f00u);
    }
    c->eip = 0x312f9d8u; recomp_jump(c, 0x312f9ddu); return;
}

void fn_0312f9dd(X86 *RECOMP_CTX c) {
    {   /* 0312f9dd ADD EDI,0x3860 */
        uint32_t a_ = c->r[7], b_ = 0x3860u;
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
    c->eip = 0x312f9ddu; recomp_jump(c, 0x312f9e3u); return;
}

void fn_0312f9e3(X86 *RECOMP_CTX c) {
    {   /* 0312f9e3 SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x312f9e3u; recomp_jump(c, 0x312f9e7u); return;
}

void fn_0312f9e7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x312f9e7u; recomp_jump(c, 0x312f9d6u); return; }  /* 0312f9e7 JNE 0x312f9d6 */
    c->eip = 0x312f9e7u; recomp_jump(c, 0x312f9e9u); return;
}

void fn_0312f9e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0312f9e9 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x312f9e9u; recomp_jump(c, 0x312f9ecu); return;
}

void fn_0312f9ec(X86 *RECOMP_CTX c) {
    c->eip = 0x312f9ecu; recomp_jump(c, 0x312f9f0u); return;  /* 0312f9ec JMP 0x312f9f0 */
}

void fn_0312f9ee(X86 *RECOMP_CTX c) {
    {   /* 0312f9ee XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312f9eeu; recomp_jump(c, 0x312f9f0u); return;
}

void fn_0312f9f0(X86 *RECOMP_CTX c) {
    {   /* 0312f9f0 PUSH 0x3239a80 */
        uint32_t v_ = 0x3239a80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f9f0u; recomp_jump(c, 0x312f9f5u); return;
}

void fn_0312f9f5(X86 *RECOMP_CTX c) {
    {   /* 0312f9f5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f9f5u; recomp_jump(c, 0x312f9f7u); return;
}

void fn_0312f9f7(X86 *RECOMP_CTX c) {
    {   /* 0312f9f7 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f9f7u; recomp_jump(c, 0x312f9f9u); return;
}

void fn_0312f9f9(X86 *RECOMP_CTX c) {
    {   /* 0312f9f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f9f9u; recomp_jump(c, 0x312f9fau); return;
}

void fn_0312f9fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x344u), (uint32_t)(c->r[1]));  /* 0312f9fa MOV dword ptr [ESI + 0x344],ECX */
    c->eip = 0x312f9fau; recomp_jump(c, 0x312fa00u); return;
}

void fn_0312fa00(X86 *RECOMP_CTX c) {
    {   /* 0312fa00 CALL 0x31b0700 */
        c->r[4] -= 4; wr32(c->r[4], 0x312fa05u);
        recomp_call(c, 0x31b0700u);
    }
    c->eip = 0x312fa00u; recomp_jump(c, 0x312fa05u); return;
}

void fn_0312fa05(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0312fa05 MOV EAX,dword ptr [ESI + 0x1c] */
    c->eip = 0x312fa05u; recomp_jump(c, 0x312fa08u); return;
}

void fn_0312fa08(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x325c5b8u));  /* 0312fa08 MOV dword ptr [EAX],0x325c5b8 */
    c->eip = 0x312fa08u; recomp_jump(c, 0x312fa0eu); return;
}

void fn_0312fa0e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0312fa0e MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x312fa0eu; recomp_jump(c, 0x312fa11u); return;
}

void fn_0312fa11(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x325c260u));  /* 0312fa11 MOV dword ptr [EAX],0x325c260 */
    c->eip = 0x312fa11u; recomp_jump(c, 0x312fa17u); return;
}

void fn_0312fa17(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0312fa17 MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x312fa17u; recomp_jump(c, 0x312fa1au); return;
}

void fn_0312fa1a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0312fa1a MOV EAX,dword ptr [EAX] */
    c->eip = 0x312fa1au; recomp_jump(c, 0x312fa1cu); return;
}

void fn_0312fa1c(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3f800000u;  /* 0312fa1c MOV EDI,0x3f800000 */
    c->eip = 0x312fa1cu; recomp_jump(c, 0x312fa21u); return;
}

void fn_0312fa21(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0312fa21 MOV dword ptr [EAX],EDI */
    c->eip = 0x312fa21u; recomp_jump(c, 0x312fa23u); return;
}

void fn_0312fa23(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0312fa23 MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x312fa23u; recomp_jump(c, 0x312fa26u); return;
}

void fn_0312fa26(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 0312fa26 MOV dword ptr [EAX + 0x8],EDI */
    c->eip = 0x312fa26u; recomp_jump(c, 0x312fa29u); return;
}

void fn_0312fa29(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 0312fa29 MOV dword ptr [EAX + 0xc],EDI */
    c->eip = 0x312fa29u; recomp_jump(c, 0x312fa2cu); return;
}

void fn_0312fa2c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0312fa2c MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x312fa2cu; recomp_jump(c, 0x312fa2fu); return;
}

void fn_0312fa2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0312fa2f MOV EAX,dword ptr [EAX] */
    c->eip = 0x312fa2fu; recomp_jump(c, 0x312fa31u); return;
}

void fn_0312fa31(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(0x3f74f4f5u));  /* 0312fa31 MOV dword ptr [EAX + 0x10],0x3f74f4f5 */
    c->eip = 0x312fa31u; recomp_jump(c, 0x312fa38u); return;
}

void fn_0312fa38(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 0312fa38 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x312fa38u; recomp_jump(c, 0x312fa3bu); return;
}

void fn_0312fa3b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 0312fa3b MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x312fa3bu; recomp_jump(c, 0x312fa3eu); return;
}

void fn_0312fa3e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[7]));  /* 0312fa3e MOV dword ptr [EAX + 0x1c],EDI */
    c->eip = 0x312fa3eu; recomp_jump(c, 0x312fa41u); return;
}

void fn_0312fa41(X86 *RECOMP_CTX c) {
    {   /* 0312fa41 ADD EAX,0x10 */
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
    c->eip = 0x312fa41u; recomp_jump(c, 0x312fa44u); return;
}

void fn_0312fa44(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0312fa44 MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x312fa44u; recomp_jump(c, 0x312fa47u); return;
}

void fn_0312fa47(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0312fa47 MOV EAX,dword ptr [EAX] */
    c->eip = 0x312fa47u; recomp_jump(c, 0x312fa49u); return;
}

void fn_0312fa49(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[3]));  /* 0312fa49 MOV dword ptr [EAX + 0x20],EBX */
    c->eip = 0x312fa49u; recomp_jump(c, 0x312fa4cu); return;
}

void fn_0312fa4c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(0x3eececedu));  /* 0312fa4c MOV dword ptr [EAX + 0x24],0x3eececed */
    c->eip = 0x312fa4cu; recomp_jump(c, 0x312fa53u); return;
}

void fn_0312fa53(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(0x3f78f8f9u));  /* 0312fa53 MOV dword ptr [EAX + 0x28],0x3f78f8f9 */
    c->eip = 0x312fa53u; recomp_jump(c, 0x312fa5au); return;
}

void fn_0312fa5a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[7]));  /* 0312fa5a MOV dword ptr [EAX + 0x2c],EDI */
    c->eip = 0x312fa5au; recomp_jump(c, 0x312fa5du); return;
}

void fn_0312fa5d(X86 *RECOMP_CTX c) {
    {   /* 0312fa5d ADD EAX,0x20 */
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
    c->eip = 0x312fa5du; recomp_jump(c, 0x312fa60u); return;
}

void fn_0312fa60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0312fa60 MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x312fa60u; recomp_jump(c, 0x312fa63u); return;
}

void fn_0312fa63(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0312fa63 MOV EAX,dword ptr [EAX] */
    c->eip = 0x312fa63u; recomp_jump(c, 0x312fa65u); return;
}

void fn_0312fa65(X86 *RECOMP_CTX c) {
    {   /* 0312fa65 ADD EAX,0x30 */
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
    c->eip = 0x312fa65u; recomp_jump(c, 0x312fa68u); return;
}

void fn_0312fa68(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x3ecccccdu));  /* 0312fa68 MOV dword ptr [EAX],0x3ecccccd */
    c->eip = 0x312fa68u; recomp_jump(c, 0x312fa6eu); return;
}

void fn_0312fa6e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0312fa6e MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x312fa6eu; recomp_jump(c, 0x312fa71u); return;
}

void fn_0312fa71(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 0312fa71 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x312fa71u; recomp_jump(c, 0x312fa74u); return;
}

void fn_0312fa74(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 0312fa74 MOV dword ptr [EAX + 0xc],EDI */
    c->eip = 0x312fa74u; recomp_jump(c, 0x312fa77u); return;
}

void fn_0312fa77(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0312fa77 MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x312fa77u; recomp_jump(c, 0x312fa7au); return;
}

void fn_0312fa7a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0312fa7a MOV EAX,dword ptr [EAX] */
    c->eip = 0x312fa7au; recomp_jump(c, 0x312fa7cu); return;
}

void fn_0312fa7c(X86 *RECOMP_CTX c) {
    {   /* 0312fa7c ADD EAX,0x40 */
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
    c->eip = 0x312fa7cu; recomp_jump(c, 0x312fa7fu); return;
}

void fn_0312fa7f(X86 *RECOMP_CTX c) {
    {   /* 0312fa7f PUSH 0x3239a88 */
        uint32_t v_ = 0x3239a88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312fa7fu; recomp_jump(c, 0x312fa84u); return;
}

void fn_0312fa84(X86 *RECOMP_CTX c) {
    {   /* 0312fa84 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312fa84u; recomp_jump(c, 0x312fa86u); return;
}

void fn_0312fa86(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0312fa86 MOV dword ptr [EAX],EDI */
    c->eip = 0x312fa86u; recomp_jump(c, 0x312fa88u); return;
}

void fn_0312fa88(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0312fa88 MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x312fa88u; recomp_jump(c, 0x312fa8bu); return;
}

void fn_0312fa8b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 0312fa8b MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x312fa8bu; recomp_jump(c, 0x312fa8eu); return;
}

void fn_0312fa8e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 0312fa8e MOV dword ptr [EAX + 0xc],EDI */
    c->eip = 0x312fa8eu; recomp_jump(c, 0x312fa91u); return;
}

void fn_0312fa91(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x344u));  /* 0312fa91 MOV ECX,dword ptr [ESI + 0x344] */
    c->eip = 0x312fa91u; recomp_jump(c, 0x312fa97u); return;
}

void fn_0312fa97(X86 *RECOMP_CTX c) {
    {   /* 0312fa97 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312fa97u; recomp_jump(c, 0x312fa99u); return;
}

void fn_0312fa99(X86 *RECOMP_CTX c) {
    {   /* 0312fa99 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312fa99u; recomp_jump(c, 0x312fa9bu); return;
}

void fn_0312fa9b(X86 *RECOMP_CTX c) {
    {   /* 0312fa9b ADD ECX,0x3860 */
        uint32_t a_ = c->r[1], b_ = 0x3860u;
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
    c->eip = 0x312fa9bu; recomp_jump(c, 0x312faa1u); return;
}

void fn_0312faa1(X86 *RECOMP_CTX c) {
    {   /* 0312faa1 CALL 0x31b0700 */
        c->r[4] -= 4; wr32(c->r[4], 0x312faa6u);
        recomp_call(c, 0x31b0700u);
    }
    c->eip = 0x312faa1u; recomp_jump(c, 0x312faa6u); return;
}

void fn_0312faa6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0312faa6 MOV EAX,dword ptr [ESI + 0x1c] */
    c->eip = 0x312faa6u; recomp_jump(c, 0x312faa9u); return;
}

void fn_0312faa9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x325c240u));  /* 0312faa9 MOV dword ptr [EAX + 0x4],0x325c240 */
    c->eip = 0x312faa9u; recomp_jump(c, 0x312fab0u); return;
}

void fn_0312fab0(X86 *RECOMP_CTX c) {
    {   /* 0312fab0 ADD EAX,0x4 */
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
    c->eip = 0x312fab0u; recomp_jump(c, 0x312fab3u); return;
}

void fn_0312fab3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0312fab3 MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x312fab3u; recomp_jump(c, 0x312fab6u); return;
}

void fn_0312fab6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x325c2b0u));  /* 0312fab6 MOV dword ptr [EAX + 0x4],0x325c2b0 */
    c->eip = 0x312fab6u; recomp_jump(c, 0x312fabdu); return;
}

void fn_0312fabd(X86 *RECOMP_CTX c) {
    {   /* 0312fabd ADD EAX,0x4 */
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
    c->eip = 0x312fabdu; recomp_jump(c, 0x312fac0u); return;
}

void fn_0312fac0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0312fac0 MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x312fac0u; recomp_jump(c, 0x312fac3u); return;
}

void fn_0312fac3(X86 *RECOMP_CTX c) {
    {   /* 0312fac3 PUSH 0x3239a90 */
        uint32_t v_ = 0x3239a90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312fac3u; recomp_jump(c, 0x312fac8u); return;
}

void fn_0312fac8(X86 *RECOMP_CTX c) {
    {   /* 0312fac8 ADD EAX,0x4 */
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
    c->eip = 0x312fac8u; recomp_jump(c, 0x312facbu); return;
}

void fn_0312facb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0312facb MOV EAX,dword ptr [EAX] */
    c->eip = 0x312facbu; recomp_jump(c, 0x312facdu); return;
}

void fn_0312facd(X86 *RECOMP_CTX c) {
    {   /* 0312facd PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312facdu; recomp_jump(c, 0x312facfu); return;
}

void fn_0312facf(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0312facf MOV dword ptr [EAX],EDI */
    c->eip = 0x312facfu; recomp_jump(c, 0x312fad1u); return;
}

void fn_0312fad1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0312fad1 MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x312fad1u; recomp_jump(c, 0x312fad4u); return;
}

void fn_0312fad4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 0312fad4 MOV dword ptr [EAX + 0x8],EDI */
    c->eip = 0x312fad4u; recomp_jump(c, 0x312fad7u); return;
}

void fn_0312fad7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 0312fad7 MOV dword ptr [EAX + 0xc],EDI */
    c->eip = 0x312fad7u; recomp_jump(c, 0x312fadau); return;
}

void fn_0312fada(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x344u));  /* 0312fada MOV ECX,dword ptr [ESI + 0x344] */
    c->eip = 0x312fadau; recomp_jump(c, 0x312fae0u); return;
}

void fn_0312fae0(X86 *RECOMP_CTX c) {
    {   /* 0312fae0 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312fae0u; recomp_jump(c, 0x312fae2u); return;
}

void fn_0312fae2(X86 *RECOMP_CTX c) {
    {   /* 0312fae2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312fae2u; recomp_jump(c, 0x312fae4u); return;
}

void fn_0312fae4(X86 *RECOMP_CTX c) {
    {   /* 0312fae4 ADD ECX,0x70c0 */
        uint32_t a_ = c->r[1], b_ = 0x70c0u;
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
    c->eip = 0x312fae4u; recomp_jump(c, 0x312faeau); return;
}

void fn_0312faea(X86 *RECOMP_CTX c) {
    {   /* 0312faea CALL 0x31b0700 */
        c->r[4] -= 4; wr32(c->r[4], 0x312faefu);
        recomp_call(c, 0x31b0700u);
    }
    c->eip = 0x312faeau; recomp_jump(c, 0x312faefu); return;
}

void fn_0312faef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0312faef MOV EAX,dword ptr [ESI + 0x1c] */
    c->eip = 0x312faefu; recomp_jump(c, 0x312faf2u); return;
}

void fn_0312faf2(X86 *RECOMP_CTX c) {
    {   /* 0312faf2 ADD EAX,0x8 */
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
    c->eip = 0x312faf2u; recomp_jump(c, 0x312faf5u); return;
}

void fn_0312faf5(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x325c9c0u));  /* 0312faf5 MOV dword ptr [EAX],0x325c9c0 */
    c->eip = 0x312faf5u; recomp_jump(c, 0x312fafbu); return;
}

void fn_0312fafb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0312fafb MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x312fafbu; recomp_jump(c, 0x312fafeu); return;
}

void fn_0312fafe(X86 *RECOMP_CTX c) {
    {   /* 0312fafe ADD EAX,0x8 */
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
    c->eip = 0x312fafeu; recomp_jump(c, 0x312fb01u); return;
}

void fn_0312fb01(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x325c260u));  /* 0312fb01 MOV dword ptr [EAX],0x325c260 */
    c->eip = 0x312fb01u; recomp_jump(c, 0x312fb07u); return;
}

void fn_0312fb07(X86 *RECOMP_CTX c) {
    {   /* 0312fb07 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312fb07u; recomp_jump(c, 0x312fb09u); return;
}

void fn_0312fb09(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0312fb09 LEA ESP,dword ptr [ESP] */
    c->eip = 0x312fb09u; recomp_jump(c, 0x312fb10u); return;
}

void fn_0312fb10(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0312fb10 MOV EAX,EDX */
    c->eip = 0x312fb10u; recomp_jump(c, 0x312fb12u); return;
}

void fn_0312fb12(X86 *RECOMP_CTX c) {
    {   /* 0312fb12 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    c->eip = 0x312fb12u; recomp_jump(c, 0x312fb14u); return;
}

void fn_0312fb14(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x312fb14u; recomp_jump(c, 0x312fb2cu); return; }  /* 0312fb14 JE 0x312fb2c */
    c->eip = 0x312fb14u; recomp_jump(c, 0x312fb16u); return;
}

void fn_0312fb16(X86 *RECOMP_CTX c) {
    {   /* 0312fb16 SUB EAX,0x1 */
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
    c->eip = 0x312fb16u; recomp_jump(c, 0x312fb19u); return;
}

void fn_0312fb19(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x312fb19u; recomp_jump(c, 0x312fb25u); return; }  /* 0312fb19 JE 0x312fb25 */
    c->eip = 0x312fb19u; recomp_jump(c, 0x312fb1bu); return;
}

void fn_0312fb1b(X86 *RECOMP_CTX c) {
    {   /* 0312fb1b SUB EAX,0x1 */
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
    c->eip = 0x312fb1bu; recomp_jump(c, 0x312fb1eu); return;
}

void fn_0312fb1e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x312fb1eu; recomp_jump(c, 0x312fb2cu); return; }  /* 0312fb1e JE 0x312fb2c */
    c->eip = 0x312fb1eu; recomp_jump(c, 0x312fb20u); return;
}

void fn_0312fb20(X86 *RECOMP_CTX c) {
    {   /* 0312fb20 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312fb20u; recomp_jump(c, 0x312fb23u); return;
}

void fn_0312fb23(X86 *RECOMP_CTX c) {
    c->eip = 0x312fb23u; recomp_jump(c, 0x312fb31u); return;  /* 0312fb23 JMP 0x312fb31 */
}

void fn_0312fb25(X86 *RECOMP_CTX c) {
    c->r[1] = 0x2u;  /* 0312fb25 MOV ECX,0x2 */
    c->eip = 0x312fb25u; recomp_jump(c, 0x312fb2au); return;
}

void fn_0312fb2a(X86 *RECOMP_CTX c) {
    c->eip = 0x312fb2au; recomp_jump(c, 0x312fb31u); return;  /* 0312fb2a JMP 0x312fb31 */
}

void fn_0312fb2c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x40u;  /* 0312fb2c MOV ECX,0x40 */
    c->eip = 0x312fb2cu; recomp_jump(c, 0x312fb31u); return;
}

void fn_0312fb31(X86 *RECOMP_CTX c) {
    {   /* 0312fb31 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312fb31u; recomp_jump(c, 0x312fb33u); return;
}

void fn_0312fb33(X86 *RECOMP_CTX c) {
    {   /* 0312fb33 ADD EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    c->eip = 0x312fb33u; recomp_jump(c, 0x312fb36u); return;
}

void fn_0312fb36(X86 *RECOMP_CTX c) {
    {   /* 0312fb36 CMP EDX,0x3 */
        uint32_t a_ = c->r[2], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312fb36u; recomp_jump(c, 0x312fb39u); return;
}

void fn_0312fb39(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x38u);  /* 0312fb39 LEA EDI,dword ptr [ESI + 0x38] */
    c->eip = 0x312fb39u; recomp_jump(c, 0x312fb3cu); return;
}

void fn_0312fb3c(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 0312fb3c STOSD.REP */
    c->eip = 0x312fb3cu; recomp_jump(c, 0x312fb3eu); return;
}

void fn_0312fb3e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x312fb3eu; recomp_jump(c, 0x312fb10u); return; }  /* 0312fb3e JL 0x312fb10 */
    c->eip = 0x312fb3eu; recomp_jump(c, 0x312fb40u); return;
}

void fn_0312fb40(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 0312fb40 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x312fb40u; recomp_jump(c, 0x312fb46u); return;
}

void fn_0312fb46(X86 *RECOMP_CTX c) {
    {   /* 0312fb46 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312fb46u; recomp_jump(c, 0x312fb48u); return;
}

void fn_0312fb48(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x8u);  /* 0312fb48 LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x312fb48u; recomp_jump(c, 0x312fb4bu); return;
}

void fn_0312fb4b(X86 *RECOMP_CTX c) {
    {   /* 0312fb4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312fb4bu; recomp_jump(c, 0x312fb4cu); return;
}

void fn_0312fb4c(X86 *RECOMP_CTX c) {
    {   /* 0312fb4c CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x312fb51u);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x312fb4cu; recomp_jump(c, 0x312fb51u); return;
}

void fn_0312fb51(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0312fb51 MOV ECX,ESI */
    c->eip = 0x312fb51u; recomp_jump(c, 0x312fb53u); return;
}

void fn_0312fb53(X86 *RECOMP_CTX c) {
    {   /* 0312fb53 CALL 0x312f420 */
        c->r[4] -= 4; wr32(c->r[4], 0x312fb58u);
        recomp_call(c, 0x312f420u);
    }
    c->eip = 0x312fb53u; recomp_jump(c, 0x312fb58u); return;
}

void fn_0312fb58(X86 *RECOMP_CTX c) {
    {   /* 0312fb58 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x312fb58u; recomp_jump(c, 0x312fb59u); return;
}

void fn_0312fb59(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0312fb59 MOV EAX,ESI */
    c->eip = 0x312fb59u; recomp_jump(c, 0x312fb5bu); return;
}

void fn_0312fb5b(X86 *RECOMP_CTX c) {
    {   /* 0312fb5b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x312fb5bu; recomp_jump(c, 0x312fb5cu); return;
}

void fn_0312fb5c(X86 *RECOMP_CTX c) {
    {   /* 0312fb5c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x312fb5cu; recomp_jump(c, 0x312fb5du); return;
}

void fn_0312fb5d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0312fb5d MOV ESP,EBP */
    c->eip = 0x312fb5du; recomp_jump(c, 0x312fb5fu); return;
}

void fn_0312fb5f(X86 *RECOMP_CTX c) {
    {   /* 0312fb5f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x312fb5fu; recomp_jump(c, 0x312fb60u); return;
}

void fn_0312fb60(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0312fb60 RET */
}

void fn_031315f0(X86 *RECOMP_CTX c) {
    {   /* 031315f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31315f0u; recomp_jump(c, 0x31315f1u); return;
}

void fn_031315f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031315f1 MOV EBP,ESP */
    c->eip = 0x31315f1u; recomp_jump(c, 0x31315f3u); return;
}

void fn_031315f3(X86 *RECOMP_CTX c) {
    {   /* 031315f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31315f3u; recomp_jump(c, 0x31315f5u); return;
}

void fn_031315f5(X86 *RECOMP_CTX c) {
    {   /* 031315f5 PUSH 0x31ca3d0 */
        uint32_t v_ = 0x31ca3d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31315f5u; recomp_jump(c, 0x31315fau); return;
}

void fn_031315fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 031315fa MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x31315fau; recomp_jump(c, 0x3131600u); return;
}

void fn_03131600(X86 *RECOMP_CTX c) {
    {   /* 03131600 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3131600u; recomp_jump(c, 0x3131601u); return;
}

void fn_03131601(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03131601 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3131601u; recomp_jump(c, 0x3131608u); return;
}

void fn_03131608(X86 *RECOMP_CTX c) {
    {   /* 03131608 SUB ESP,0x24 */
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
    c->eip = 0x3131608u; recomp_jump(c, 0x313160bu); return;
}

void fn_0313160b(X86 *RECOMP_CTX c) {
    {   /* 0313160b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313160bu; recomp_jump(c, 0x313160cu); return;
}

void fn_0313160c(X86 *RECOMP_CTX c) {
    {   /* 0313160c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313160cu; recomp_jump(c, 0x313160du); return;
}

void fn_0313160d(X86 *RECOMP_CTX c) {
    {   /* 0313160d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313160du; recomp_jump(c, 0x313160eu); return;
}

void fn_0313160e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0313160e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x313160eu; recomp_jump(c, 0x3131611u); return;
}

void fn_03131611(X86 *RECOMP_CTX c) {
    {   /* 03131611 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3131611u; recomp_jump(c, 0x3131613u); return;
}

void fn_03131613(X86 *RECOMP_CTX c) {
    {   /* 03131613 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3131618u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3131613u; recomp_jump(c, 0x3131618u); return;
}

void fn_03131618(X86 *RECOMP_CTX c) {
    {   /* 03131618 ADD ESP,0x4 */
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
    c->eip = 0x3131618u; recomp_jump(c, 0x313161bu); return;
}

void fn_0313161b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0313161b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x313161bu; recomp_jump(c, 0x313161eu); return;
}

void fn_0313161e(X86 *RECOMP_CTX c) {
    {   /* 0313161e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313161eu; recomp_jump(c, 0x3131620u); return;
}

void fn_03131620(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03131620 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3131620u; recomp_jump(c, 0x3131623u); return;
}

void fn_03131623(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03131623 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3131623u; recomp_jump(c, 0x3131626u); return;
}

void fn_03131626(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03131626 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3131626u; recomp_jump(c, 0x3131629u); return;
}

void fn_03131629(X86 *RECOMP_CTX c) {
    {   /* 03131629 CMP EAX,EDX */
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
    c->eip = 0x3131629u; recomp_jump(c, 0x313162bu); return;
}

void fn_0313162b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x313162bu; recomp_jump(c, 0x313162fu); return; }  /* 0313162b JE 0x313162f */
    c->eip = 0x313162bu; recomp_jump(c, 0x313162du); return;
}

void fn_0313162d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0313162d MOV dword ptr [EAX],EDX */
    c->eip = 0x313162du; recomp_jump(c, 0x313162fu); return;
}

void fn_0313162f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0313162f MOV EBX,0x1 */
    c->eip = 0x313162fu; recomp_jump(c, 0x3131634u); return;
}

void fn_03131634(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03131634 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3131634u; recomp_jump(c, 0x3131637u); return;
}

void fn_03131637(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03131637 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3131637u; recomp_jump(c, 0x313163au); return;
}

void fn_0313163a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0313163a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x313163au; recomp_jump(c, 0x313163du); return;
}

void fn_0313163d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0313163d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x313163du; recomp_jump(c, 0x3131640u); return;
}

void fn_03131640(X86 *RECOMP_CTX c) {
    {   /* 03131640 CMP ECX,EDX */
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
    c->eip = 0x3131640u; recomp_jump(c, 0x3131642u); return;
}

void fn_03131642(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3131642u; recomp_jump(c, 0x3131646u); return; }  /* 03131642 JE 0x3131646 */
    c->eip = 0x3131642u; recomp_jump(c, 0x3131644u); return;
}

void fn_03131644(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03131644 MOV dword ptr [ECX],EDX */
    c->eip = 0x3131644u; recomp_jump(c, 0x3131646u); return;
}

void fn_03131646(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03131646 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3131646u; recomp_jump(c, 0x313164du); return;
}

void fn_0313164d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0313164d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x313164du; recomp_jump(c, 0x3131650u); return;
}

void fn_03131650(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03131650 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3131650u; recomp_jump(c, 0x3131653u); return;
}

void fn_03131653(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03131653 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3131653u; recomp_jump(c, 0x3131656u); return;
}

void fn_03131656(X86 *RECOMP_CTX c) {
    {   /* 03131656 CMP ECX,EDX */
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
    c->eip = 0x3131656u; recomp_jump(c, 0x3131658u); return;
}

void fn_03131658(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3131658u; recomp_jump(c, 0x313165cu); return; }  /* 03131658 JE 0x313165c */
    c->eip = 0x3131658u; recomp_jump(c, 0x313165au); return;
}

void fn_0313165a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0313165a MOV dword ptr [ECX],EDX */
    c->eip = 0x313165au; recomp_jump(c, 0x313165cu); return;
}

void fn_0313165c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0313165c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x313165cu; recomp_jump(c, 0x3131663u); return;
}

void fn_03131663(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 03131663 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x3131663u; recomp_jump(c, 0x3131666u); return;
}

void fn_03131666(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 03131666 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x3131666u; recomp_jump(c, 0x3131669u); return;
}

void fn_03131669(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03131669 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3131669u; recomp_jump(c, 0x313166cu); return;
}

void fn_0313166c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0313166c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x313166cu; recomp_jump(c, 0x3131673u); return;
}

void fn_03131673(X86 *RECOMP_CTX c) {
    {   /* 03131673 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3131673u; recomp_jump(c, 0x3131674u); return;
}

void fn_03131674(X86 *RECOMP_CTX c) {
    {   /* 03131674 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3131674u; recomp_jump(c, 0x3131675u); return;
}

void fn_03131675(X86 *RECOMP_CTX c) {
    {   /* 03131675 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3131675u; recomp_jump(c, 0x3131676u); return;
}

void fn_03131676(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03131676 MOV ESP,EBP */
    c->eip = 0x3131676u; recomp_jump(c, 0x3131678u); return;
}

void fn_03131678(X86 *RECOMP_CTX c) {
    {   /* 03131678 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3131678u; recomp_jump(c, 0x3131679u); return;
}

void fn_03131679(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03131679 RET */
}

void fn_03131f90(X86 *RECOMP_CTX c) {
    {   /* 03131f90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3131f90u; recomp_jump(c, 0x3131f91u); return;
}

void fn_03131f91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03131f91 MOV EBP,ESP */
    c->eip = 0x3131f91u; recomp_jump(c, 0x3131f93u); return;
}

void fn_03131f93(X86 *RECOMP_CTX c) {
    {   /* 03131f93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3131f93u; recomp_jump(c, 0x3131f95u); return;
}

void fn_03131f95(X86 *RECOMP_CTX c) {
    {   /* 03131f95 PUSH 0x31ca400 */
        uint32_t v_ = 0x31ca400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3131f95u; recomp_jump(c, 0x3131f9au); return;
}

void fn_03131f9a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 03131f9a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x3131f9au; recomp_jump(c, 0x3131fa0u); return;
}

void fn_03131fa0(X86 *RECOMP_CTX c) {
    {   /* 03131fa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3131fa0u; recomp_jump(c, 0x3131fa1u); return;
}

void fn_03131fa1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03131fa1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3131fa1u; recomp_jump(c, 0x3131fa8u); return;
}

void fn_03131fa8(X86 *RECOMP_CTX c) {
    {   /* 03131fa8 SUB ESP,0x1c */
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
    c->eip = 0x3131fa8u; recomp_jump(c, 0x3131fabu); return;
}

void fn_03131fab(X86 *RECOMP_CTX c) {
    {   /* 03131fab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3131fabu; recomp_jump(c, 0x3131facu); return;
}

void fn_03131fac(X86 *RECOMP_CTX c) {
    {   /* 03131fac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3131facu; recomp_jump(c, 0x3131fadu); return;
}

void fn_03131fad(X86 *RECOMP_CTX c) {
    {   /* 03131fad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3131fadu; recomp_jump(c, 0x3131faeu); return;
}

void fn_03131fae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 03131fae MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x3131faeu; recomp_jump(c, 0x3131fb1u); return;
}

void fn_03131fb1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03131fb1 MOV ESI,ECX */
    c->eip = 0x3131fb1u; recomp_jump(c, 0x3131fb3u); return;
}

void fn_03131fb3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 03131fb3 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x3131fb3u; recomp_jump(c, 0x3131fb6u); return;
}

void fn_03131fb6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03131fb6 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3131fb6u; recomp_jump(c, 0x3131fb8u); return;
}

void fn_03131fb8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 03131fb8 MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x3131fb8u; recomp_jump(c, 0x3131fbbu); return;
}

void fn_03131fbb(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 03131fbb MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x3131fbbu; recomp_jump(c, 0x3131fbeu); return;
}

void fn_03131fbe(X86 *RECOMP_CTX c) {
    {   /* 03131fbe TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3131fbeu; recomp_jump(c, 0x3131fc0u); return;
}

void fn_03131fc0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3131fc0u; recomp_jump(c, 0x3131fc6u); return; }  /* 03131fc0 JNE 0x3131fc6 */
    c->eip = 0x3131fc0u; recomp_jump(c, 0x3131fc2u); return;
}

void fn_03131fc2(X86 *RECOMP_CTX c) {
    {   /* 03131fc2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3131fc2u; recomp_jump(c, 0x3131fc4u); return;
}

void fn_03131fc4(X86 *RECOMP_CTX c) {
    c->eip = 0x3131fc4u; recomp_jump(c, 0x3131fceu); return;  /* 03131fc4 JMP 0x3131fce */
}

void fn_03131fc6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 03131fc6 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x3131fc6u; recomp_jump(c, 0x3131fc9u); return;
}

void fn_03131fc9(X86 *RECOMP_CTX c) {
    {   /* 03131fc9 SUB EAX,EDI */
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
    c->eip = 0x3131fc9u; recomp_jump(c, 0x3131fcbu); return;
}

void fn_03131fcb(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 03131fcb SAR EAX,0x2 */
    c->eip = 0x3131fcbu; recomp_jump(c, 0x3131fceu); return;
}

void fn_03131fce(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 03131fce MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x3131fceu; recomp_jump(c, 0x3131fd1u); return;
}

void fn_03131fd1(X86 *RECOMP_CTX c) {
    {   /* 03131fd1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3131fd1u; recomp_jump(c, 0x3131fd3u); return;
}

void fn_03131fd3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3131fd3u; recomp_jump(c, 0x31321a4u); return; }  /* 03131fd3 JE 0x31321a4 */
    c->eip = 0x3131fd3u; recomp_jump(c, 0x3131fd9u); return;
}

void fn_03131fd9(X86 *RECOMP_CTX c) {
    {   /* 03131fd9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3131fd9u; recomp_jump(c, 0x3131fdbu); return;
}

void fn_03131fdb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3131fdbu; recomp_jump(c, 0x3131fe1u); return; }  /* 03131fdb JNE 0x3131fe1 */
    c->eip = 0x3131fdbu; recomp_jump(c, 0x3131fddu); return;
}

void fn_03131fdd(X86 *RECOMP_CTX c) {
    {   /* 03131fdd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3131fddu; recomp_jump(c, 0x3131fdfu); return;
}

void fn_03131fdf(X86 *RECOMP_CTX c) {
    c->eip = 0x3131fdfu; recomp_jump(c, 0x3131fe9u); return;  /* 03131fdf JMP 0x3131fe9 */
}

void fn_03131fe1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03131fe1 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3131fe1u; recomp_jump(c, 0x3131fe4u); return;
}

void fn_03131fe4(X86 *RECOMP_CTX c) {
    {   /* 03131fe4 SUB ECX,EDI */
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
    c->eip = 0x3131fe4u; recomp_jump(c, 0x3131fe6u); return;
}

void fn_03131fe6(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 03131fe6 SAR ECX,0x2 */
    c->eip = 0x3131fe6u; recomp_jump(c, 0x3131fe9u); return;
}

void fn_03131fe9(X86 *RECOMP_CTX c) {
    c->r[3] = 0x3fffffffu;  /* 03131fe9 MOV EBX,0x3fffffff */
    c->eip = 0x3131fe9u; recomp_jump(c, 0x3131feeu); return;
}

void fn_03131fee(X86 *RECOMP_CTX c) {
    {   /* 03131fee SUB EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    c->eip = 0x3131feeu; recomp_jump(c, 0x3131ff0u); return;
}

void fn_03131ff0(X86 *RECOMP_CTX c) {
    {   /* 03131ff0 CMP EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3131ff0u; recomp_jump(c, 0x3131ff2u); return;
}

void fn_03131ff2(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3131ff2u; recomp_jump(c, 0x3131ffbu); return; }  /* 03131ff2 JAE 0x3131ffb */
    c->eip = 0x3131ff2u; recomp_jump(c, 0x3131ff4u); return;
}

void fn_03131ff4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03131ff4 MOV ECX,ESI */
    c->eip = 0x3131ff4u; recomp_jump(c, 0x3131ff6u); return;
}

void fn_03131ff6(X86 *RECOMP_CTX c) {
    {   /* 03131ff6 CALL 0x30efd60 */
        c->r[4] -= 4; wr32(c->r[4], 0x3131ffbu);
        recomp_call(c, 0x30efd60u);
    }
    c->eip = 0x3131ff6u; recomp_jump(c, 0x3131ffbu); return;
}

void fn_03131ffb(X86 *RECOMP_CTX c) {
    {   /* 03131ffb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3131ffbu; recomp_jump(c, 0x3131ffdu); return;
}

void fn_03131ffd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3131ffdu; recomp_jump(c, 0x3132003u); return; }  /* 03131ffd JNE 0x3132003 */
    c->eip = 0x3131ffdu; recomp_jump(c, 0x3131fffu); return;
}

void fn_03131fff(X86 *RECOMP_CTX c) {
    {   /* 03131fff XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3131fffu; recomp_jump(c, 0x3132001u); return;
}

void fn_03132001(X86 *RECOMP_CTX c) {
    c->eip = 0x3132001u; recomp_jump(c, 0x313200bu); return;  /* 03132001 JMP 0x313200b */
}

void fn_03132003(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03132003 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3132003u; recomp_jump(c, 0x3132006u); return;
}

void fn_03132006(X86 *RECOMP_CTX c) {
    {   /* 03132006 SUB ECX,EDI */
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
    c->eip = 0x3132006u; recomp_jump(c, 0x3132008u); return;
}

void fn_03132008(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 03132008 SAR ECX,0x2 */
    c->eip = 0x3132008u; recomp_jump(c, 0x313200bu); return;
}

void fn_0313200b(X86 *RECOMP_CTX c) {
    {   /* 0313200b ADD ECX,EDX */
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
    c->eip = 0x313200bu; recomp_jump(c, 0x313200du); return;
}

void fn_0313200d(X86 *RECOMP_CTX c) {
    {   /* 0313200d CMP EAX,ECX */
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
    c->eip = 0x313200du; recomp_jump(c, 0x313200fu); return;
}

void fn_0313200f(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x313200fu; recomp_jump(c, 0x3132106u); return; }  /* 0313200f JAE 0x3132106 */
    c->eip = 0x313200fu; recomp_jump(c, 0x3132015u); return;
}

void fn_03132015(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03132015 MOV ECX,EAX */
    c->eip = 0x3132015u; recomp_jump(c, 0x3132017u); return;
}

void fn_03132017(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 03132017 SHR ECX,0x1 */
    c->eip = 0x3132017u; recomp_jump(c, 0x3132019u); return;
}

void fn_03132019(X86 *RECOMP_CTX c) {
    c->r[3] = 0x3fffffffu;  /* 03132019 MOV EBX,0x3fffffff */
    c->eip = 0x3132019u; recomp_jump(c, 0x313201eu); return;
}

void fn_0313201e(X86 *RECOMP_CTX c) {
    {   /* 0313201e SUB EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    c->eip = 0x313201eu; recomp_jump(c, 0x3132020u); return;
}

void fn_03132020(X86 *RECOMP_CTX c) {
    {   /* 03132020 CMP EBX,EAX */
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
    c->eip = 0x3132020u; recomp_jump(c, 0x3132022u); return;
}

void fn_03132022(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3132022u; recomp_jump(c, 0x3132028u); return; }  /* 03132022 JAE 0x3132028 */
    c->eip = 0x3132022u; recomp_jump(c, 0x3132024u); return;
}

void fn_03132024(X86 *RECOMP_CTX c) {
    {   /* 03132024 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3132024u; recomp_jump(c, 0x3132026u); return;
}

void fn_03132026(X86 *RECOMP_CTX c) {
    c->eip = 0x3132026u; recomp_jump(c, 0x313202au); return;  /* 03132026 JMP 0x313202a */
}

void fn_03132028(X86 *RECOMP_CTX c) {
    {   /* 03132028 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    c->eip = 0x3132028u; recomp_jump(c, 0x313202au); return;
}

void fn_0313202a(X86 *RECOMP_CTX c) {
    {   /* 0313202a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313202au; recomp_jump(c, 0x313202cu); return;
}

void fn_0313202c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x313202cu; recomp_jump(c, 0x3132032u); return; }  /* 0313202c JNE 0x3132032 */
    c->eip = 0x313202cu; recomp_jump(c, 0x313202eu); return;
}

void fn_0313202e(X86 *RECOMP_CTX c) {
    {   /* 0313202e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313202eu; recomp_jump(c, 0x3132030u); return;
}

void fn_03132030(X86 *RECOMP_CTX c) {
    c->eip = 0x3132030u; recomp_jump(c, 0x313203au); return;  /* 03132030 JMP 0x313203a */
}

void fn_03132032(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03132032 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3132032u; recomp_jump(c, 0x3132035u); return;
}

void fn_03132035(X86 *RECOMP_CTX c) {
    {   /* 03132035 SUB ECX,EDI */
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
    c->eip = 0x3132035u; recomp_jump(c, 0x3132037u); return;
}

void fn_03132037(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 03132037 SAR ECX,0x2 */
    c->eip = 0x3132037u; recomp_jump(c, 0x313203au); return;
}

void fn_0313203a(X86 *RECOMP_CTX c) {
    {   /* 0313203a ADD ECX,EDX */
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
    c->eip = 0x313203au; recomp_jump(c, 0x313203cu); return;
}

void fn_0313203c(X86 *RECOMP_CTX c) {
    {   /* 0313203c CMP EAX,ECX */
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
    c->eip = 0x313203cu; recomp_jump(c, 0x313203eu); return;
}

void fn_0313203e(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x313203eu; recomp_jump(c, 0x3132052u); return; }  /* 0313203e JAE 0x3132052 */
    c->eip = 0x313203eu; recomp_jump(c, 0x3132040u); return;
}

void fn_03132040(X86 *RECOMP_CTX c) {
    {   /* 03132040 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3132040u; recomp_jump(c, 0x3132042u); return;
}

void fn_03132042(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3132042u; recomp_jump(c, 0x3132048u); return; }  /* 03132042 JNE 0x3132048 */
    c->eip = 0x3132042u; recomp_jump(c, 0x3132044u); return;
}

void fn_03132044(X86 *RECOMP_CTX c) {
    {   /* 03132044 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3132044u; recomp_jump(c, 0x3132046u); return;
}

void fn_03132046(X86 *RECOMP_CTX c) {
    c->eip = 0x3132046u; recomp_jump(c, 0x3132050u); return;  /* 03132046 JMP 0x3132050 */
}

void fn_03132048(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 03132048 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x3132048u; recomp_jump(c, 0x313204bu); return;
}

void fn_0313204b(X86 *RECOMP_CTX c) {
    {   /* 0313204b SUB EAX,EDI */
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
    c->eip = 0x313204bu; recomp_jump(c, 0x313204du); return;
}

void fn_0313204d(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 0313204d SAR EAX,0x2 */
    c->eip = 0x313204du; recomp_jump(c, 0x3132050u); return;
}

void fn_03132050(X86 *RECOMP_CTX c) {
    {   /* 03132050 ADD EAX,EDX */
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
    c->eip = 0x3132050u; recomp_jump(c, 0x3132052u); return;
}

void fn_03132052(X86 *RECOMP_CTX c) {
    {   /* 03132052 ADD EAX,EAX */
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
    c->eip = 0x3132052u; recomp_jump(c, 0x3132054u); return;
}

void fn_03132054(X86 *RECOMP_CTX c) {
    {   /* 03132054 ADD EAX,EAX */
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
    c->eip = 0x3132054u; recomp_jump(c, 0x3132056u); return;
}

void fn_03132056(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03132056 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3132056u; recomp_jump(c, 0x3132059u); return;
}

void fn_03132059(X86 *RECOMP_CTX c) {
    {   /* 03132059 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132059u; recomp_jump(c, 0x313205au); return;
}

void fn_0313205a(X86 *RECOMP_CTX c) {
    {   /* 0313205a CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x313205fu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x313205au; recomp_jump(c, 0x313205fu); return;
}

void fn_0313205f(X86 *RECOMP_CTX c) {
    {   /* 0313205f ADD ESP,0x4 */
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
    c->eip = 0x313205fu; recomp_jump(c, 0x3132062u); return;
}

void fn_03132062(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03132062 MOV EDI,EAX */
    c->eip = 0x3132062u; recomp_jump(c, 0x3132064u); return;
}

void fn_03132064(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 03132064 MOV dword ptr [EBP + -0x24],EDI */
    c->eip = 0x3132064u; recomp_jump(c, 0x3132067u); return;
}

void fn_03132067(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 03132067 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x3132067u; recomp_jump(c, 0x313206eu); return;
}

void fn_0313206e(X86 *RECOMP_CTX c) {
    {   /* 0313206e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313206eu; recomp_jump(c, 0x313206fu); return;
}

void fn_0313206f(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0313206f MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x313206fu; recomp_jump(c, 0x3132072u); return;
}

void fn_03132072(X86 *RECOMP_CTX c) {
    {   /* 03132072 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132072u; recomp_jump(c, 0x3132073u); return;
}

void fn_03132073(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 03132073 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x3132073u; recomp_jump(c, 0x3132076u); return;
}

void fn_03132076(X86 *RECOMP_CTX c) {
    {   /* 03132076 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132076u; recomp_jump(c, 0x3132077u); return;
}

void fn_03132077(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03132077 MOV ECX,ESI */
    c->eip = 0x3132077u; recomp_jump(c, 0x3132079u); return;
}

void fn_03132079(X86 *RECOMP_CTX c) {
    {   /* 03132079 CALL 0x31944c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x313207eu);
        recomp_call(c, 0x31944c0u);
    }
    c->eip = 0x3132079u; recomp_jump(c, 0x313207eu); return;
}

void fn_0313207e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0313207e MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x313207eu; recomp_jump(c, 0x3132081u); return;
}

void fn_03132081(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 03132081 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x3132081u; recomp_jump(c, 0x3132084u); return;
}

void fn_03132084(X86 *RECOMP_CTX c) {
    {   /* 03132084 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132084u; recomp_jump(c, 0x3132085u); return;
}

void fn_03132085(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 03132085 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x3132085u; recomp_jump(c, 0x3132088u); return;
}

void fn_03132088(X86 *RECOMP_CTX c) {
    {   /* 03132088 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132088u; recomp_jump(c, 0x3132089u); return;
}

void fn_03132089(X86 *RECOMP_CTX c) {
    {   /* 03132089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132089u; recomp_jump(c, 0x313208au); return;
}

void fn_0313208a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0313208a MOV ECX,ESI */
    c->eip = 0x313208au; recomp_jump(c, 0x313208cu); return;
}

void fn_0313208c(X86 *RECOMP_CTX c) {
    {   /* 0313208c CALL 0x314e7c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3132091u);
        recomp_call(c, 0x314e7c0u);
    }
    c->eip = 0x313208cu; recomp_jump(c, 0x3132091u); return;
}

void fn_03132091(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 03132091 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x3132091u; recomp_jump(c, 0x3132094u); return;
}

void fn_03132094(X86 *RECOMP_CTX c) {
    {   /* 03132094 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132094u; recomp_jump(c, 0x3132095u); return;
}

void fn_03132095(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 03132095 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x3132095u; recomp_jump(c, 0x3132098u); return;
}

void fn_03132098(X86 *RECOMP_CTX c) {
    {   /* 03132098 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132098u; recomp_jump(c, 0x3132099u); return;
}

void fn_03132099(X86 *RECOMP_CTX c) {
    {   /* 03132099 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132099u; recomp_jump(c, 0x313209au); return;
}

void fn_0313209a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0313209a MOV ECX,ESI */
    c->eip = 0x313209au; recomp_jump(c, 0x313209cu); return;
}

void fn_0313209c(X86 *RECOMP_CTX c) {
    {   /* 0313209c CALL 0x31944c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31320a1u);
        recomp_call(c, 0x31944c0u);
    }
    c->eip = 0x313209cu; recomp_jump(c, 0x31320a1u); return;
}

void fn_031320a1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 031320a1 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x31320a1u; recomp_jump(c, 0x31320a8u); return;
}

void fn_031320a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 031320a8 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x31320a8u; recomp_jump(c, 0x31320abu); return;
}

void fn_031320ab(X86 *RECOMP_CTX c) {
    {   /* 031320ab TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31320abu; recomp_jump(c, 0x31320adu); return;
}

void fn_031320ad(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31320adu; recomp_jump(c, 0x31320b3u); return; }  /* 031320ad JNE 0x31320b3 */
    c->eip = 0x31320adu; recomp_jump(c, 0x31320afu); return;
}

void fn_031320af(X86 *RECOMP_CTX c) {
    {   /* 031320af XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31320afu; recomp_jump(c, 0x31320b1u); return;
}

void fn_031320b1(X86 *RECOMP_CTX c) {
    c->eip = 0x31320b1u; recomp_jump(c, 0x31320bbu); return;  /* 031320b1 JMP 0x31320bb */
}

void fn_031320b3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031320b3 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31320b3u; recomp_jump(c, 0x31320b6u); return;
}

void fn_031320b6(X86 *RECOMP_CTX c) {
    {   /* 031320b6 SUB EAX,ECX */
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
    c->eip = 0x31320b6u; recomp_jump(c, 0x31320b8u); return;
}

void fn_031320b8(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 031320b8 SAR EAX,0x2 */
    c->eip = 0x31320b8u; recomp_jump(c, 0x31320bbu); return;
}

void fn_031320bb(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 031320bb MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x31320bbu; recomp_jump(c, 0x31320beu); return;
}

void fn_031320be(X86 *RECOMP_CTX c) {
    {   /* 031320be ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    c->eip = 0x31320beu; recomp_jump(c, 0x31320c0u); return;
}

void fn_031320c0(X86 *RECOMP_CTX c) {
    {   /* 031320c0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31320c0u; recomp_jump(c, 0x31320c2u); return;
}

void fn_031320c2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31320c2u; recomp_jump(c, 0x31320cdu); return; }  /* 031320c2 JE 0x31320cd */
    c->eip = 0x31320c2u; recomp_jump(c, 0x31320c4u); return;
}

void fn_031320c4(X86 *RECOMP_CTX c) {
    {   /* 031320c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31320c4u; recomp_jump(c, 0x31320c5u); return;
}

void fn_031320c5(X86 *RECOMP_CTX c) {
    {   /* 031320c5 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x31320cau);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x31320c5u; recomp_jump(c, 0x31320cau); return;
}

void fn_031320ca(X86 *RECOMP_CTX c) {
    {   /* 031320ca ADD ESP,0x4 */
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
    c->eip = 0x31320cau; recomp_jump(c, 0x31320cdu); return;
}

void fn_031320cd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 031320cd MOV ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x31320cdu; recomp_jump(c, 0x31320d0u); return;
}

void fn_031320d0(X86 *RECOMP_CTX c) {
    {   /* 031320d0 ADD ECX,EDI */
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
    c->eip = 0x31320d0u; recomp_jump(c, 0x31320d2u); return;
}

void fn_031320d2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[1]));  /* 031320d2 MOV dword ptr [ESI + 0xc],ECX */
    c->eip = 0x31320d2u; recomp_jump(c, 0x31320d5u); return;
}

void fn_031320d5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + c->r[3] * 4u);  /* 031320d5 LEA EDX,dword ptr [EDI + EBX*0x4] */
    c->eip = 0x31320d5u; recomp_jump(c, 0x31320d8u); return;
}

void fn_031320d8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 031320d8 MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x31320d8u; recomp_jump(c, 0x31320dbu); return;
}

void fn_031320db(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 031320db MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x31320dbu; recomp_jump(c, 0x31320deu); return;
}

void fn_031320de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 031320de MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x31320deu; recomp_jump(c, 0x31320e1u); return;
}

void fn_031320e1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 031320e1 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x31320e1u; recomp_jump(c, 0x31320e8u); return;
}

void fn_031320e8(X86 *RECOMP_CTX c) {
    {   /* 031320e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31320e8u; recomp_jump(c, 0x31320e9u); return;
}

void fn_031320e9(X86 *RECOMP_CTX c) {
    {   /* 031320e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31320e9u; recomp_jump(c, 0x31320eau); return;
}

void fn_031320ea(X86 *RECOMP_CTX c) {
    {   /* 031320ea POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31320eau; recomp_jump(c, 0x31320ebu); return;
}

void fn_031320eb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031320eb MOV ESP,EBP */
    c->eip = 0x31320ebu; recomp_jump(c, 0x31320edu); return;
}

void fn_031320ed(X86 *RECOMP_CTX c) {
    {   /* 031320ed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31320edu; recomp_jump(c, 0x31320eeu); return;
}

void fn_031320ee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 031320ee RET 0xc */
}

void fn_03132106(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 03132106 MOV EBX,dword ptr [ESI + 0x8] */
    c->eip = 0x3132106u; recomp_jump(c, 0x3132109u); return;
}

void fn_03132109(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 03132109 MOV ECX,EBX */
    c->eip = 0x3132109u; recomp_jump(c, 0x313210bu); return;
}

void fn_0313210b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0313210b MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x313210bu; recomp_jump(c, 0x313210eu); return;
}

void fn_0313210e(X86 *RECOMP_CTX c) {
    {   /* 0313210e SUB ECX,EDI */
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
    c->eip = 0x313210eu; recomp_jump(c, 0x3132110u); return;
}

void fn_03132110(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 03132110 SAR ECX,0x2 */
    c->eip = 0x3132110u; recomp_jump(c, 0x3132113u); return;
}

void fn_03132113(X86 *RECOMP_CTX c) {
    {   /* 03132113 CMP ECX,EDX */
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
    c->eip = 0x3132113u; recomp_jump(c, 0x3132115u); return;
}

void fn_03132115(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3132115u; recomp_jump(c, 0x313216au); return; }  /* 03132115 JAE 0x313216a */
    c->eip = 0x3132115u; recomp_jump(c, 0x3132117u); return;
}

void fn_03132117(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2] * 4u;  /* 03132117 LEA EAX,dword ptr [EDX*0x4] */
    c->eip = 0x3132117u; recomp_jump(c, 0x313211eu); return;
}

void fn_0313211e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0313211e MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x313211eu; recomp_jump(c, 0x3132121u); return;
}

void fn_03132121(X86 *RECOMP_CTX c) {
    {   /* 03132121 ADD EAX,EDI */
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
    c->eip = 0x3132121u; recomp_jump(c, 0x3132123u); return;
}

void fn_03132123(X86 *RECOMP_CTX c) {
    {   /* 03132123 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132123u; recomp_jump(c, 0x3132124u); return;
}

void fn_03132124(X86 *RECOMP_CTX c) {
    {   /* 03132124 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132124u; recomp_jump(c, 0x3132125u); return;
}

void fn_03132125(X86 *RECOMP_CTX c) {
    {   /* 03132125 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132125u; recomp_jump(c, 0x3132126u); return;
}

void fn_03132126(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03132126 MOV ECX,ESI */
    c->eip = 0x3132126u; recomp_jump(c, 0x3132128u); return;
}

void fn_03132128(X86 *RECOMP_CTX c) {
    {   /* 03132128 CALL 0x31944c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x313212du);
        recomp_call(c, 0x31944c0u);
    }
    c->eip = 0x3132128u; recomp_jump(c, 0x313212du); return;
}

void fn_0313212d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0313212d MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x313212du; recomp_jump(c, 0x3132134u); return;
}

void fn_03132134(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 03132134 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x3132134u; recomp_jump(c, 0x3132137u); return;
}

void fn_03132137(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 03132137 LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x3132137u; recomp_jump(c, 0x313213au); return;
}

void fn_0313213a(X86 *RECOMP_CTX c) {
    {   /* 0313213a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313213au; recomp_jump(c, 0x313213bu); return;
}

void fn_0313213b(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0313213b MOV EDX,EAX */
    c->eip = 0x313213bu; recomp_jump(c, 0x313213du); return;
}

void fn_0313213d(X86 *RECOMP_CTX c) {
    {   /* 0313213d SUB EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    c->eip = 0x313213du; recomp_jump(c, 0x313213fu); return;
}

void fn_0313213f(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 0313213f SAR EDX,0x2 */
    c->eip = 0x313213fu; recomp_jump(c, 0x3132142u); return;
}

void fn_03132142(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 03132142 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x3132142u; recomp_jump(c, 0x3132145u); return;
}

void fn_03132145(X86 *RECOMP_CTX c) {
    {   /* 03132145 SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    c->eip = 0x3132145u; recomp_jump(c, 0x3132147u); return;
}

void fn_03132147(X86 *RECOMP_CTX c) {
    {   /* 03132147 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132147u; recomp_jump(c, 0x3132148u); return;
}

void fn_03132148(X86 *RECOMP_CTX c) {
    {   /* 03132148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132148u; recomp_jump(c, 0x3132149u); return;
}

void fn_03132149(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03132149 MOV ECX,ESI */
    c->eip = 0x3132149u; recomp_jump(c, 0x313214bu); return;
}

void fn_0313214b(X86 *RECOMP_CTX c) {
    {   /* 0313214b CALL 0x314e7c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3132150u);
        recomp_call(c, 0x314e7c0u);
    }
    c->eip = 0x313214bu; recomp_jump(c, 0x3132150u); return;
}

void fn_03132150(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03132150 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3132150u; recomp_jump(c, 0x3132157u); return;
}

void fn_03132157(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 03132157 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x3132157u; recomp_jump(c, 0x313215au); return;
}

void fn_0313215a(X86 *RECOMP_CTX c) {
    {   /* 0313215a ADD dword ptr [ESI + 0x8],EAX */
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
    c->eip = 0x313215au; recomp_jump(c, 0x313215du); return;
}

void fn_0313215d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0313215d MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x313215du; recomp_jump(c, 0x3132160u); return;
}

void fn_03132160(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 03132160 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x3132160u; recomp_jump(c, 0x3132163u); return;
}

void fn_03132163(X86 *RECOMP_CTX c) {
    {   /* 03132163 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132163u; recomp_jump(c, 0x3132164u); return;
}

void fn_03132164(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 03132164 MOV EDX,ESI */
    c->eip = 0x3132164u; recomp_jump(c, 0x3132166u); return;
}

void fn_03132166(X86 *RECOMP_CTX c) {
    {   /* 03132166 SUB EDX,EAX */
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
    c->eip = 0x3132166u; recomp_jump(c, 0x3132168u); return;
}

void fn_03132168(X86 *RECOMP_CTX c) {
    c->eip = 0x3132168u; recomp_jump(c, 0x313219du); return;  /* 03132168 JMP 0x313219d */
}

void fn_0313216a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2] * 4u;  /* 0313216a LEA ECX,dword ptr [EDX*0x4] */
    c->eip = 0x313216au; recomp_jump(c, 0x3132171u); return;
}

void fn_03132171(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 03132171 MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x3132171u; recomp_jump(c, 0x3132174u); return;
}

void fn_03132174(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 03132174 MOV EAX,EBX */
    c->eip = 0x3132174u; recomp_jump(c, 0x3132176u); return;
}

void fn_03132176(X86 *RECOMP_CTX c) {
    {   /* 03132176 SUB EAX,ECX */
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
    c->eip = 0x3132176u; recomp_jump(c, 0x3132178u); return;
}

void fn_03132178(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 03132178 MOV dword ptr [EBP + -0x28],EAX */
    c->eip = 0x3132178u; recomp_jump(c, 0x313217bu); return;
}

void fn_0313217b(X86 *RECOMP_CTX c) {
    {   /* 0313217b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313217bu; recomp_jump(c, 0x313217cu); return;
}

void fn_0313217c(X86 *RECOMP_CTX c) {
    {   /* 0313217c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313217cu; recomp_jump(c, 0x313217du); return;
}

void fn_0313217d(X86 *RECOMP_CTX c) {
    {   /* 0313217d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313217du; recomp_jump(c, 0x313217eu); return;
}

void fn_0313217e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0313217e MOV ECX,ESI */
    c->eip = 0x313217eu; recomp_jump(c, 0x3132180u); return;
}

void fn_03132180(X86 *RECOMP_CTX c) {
    {   /* 03132180 CALL 0x31944c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3132185u);
        recomp_call(c, 0x31944c0u);
    }
    c->eip = 0x3132180u; recomp_jump(c, 0x3132185u); return;
}

void fn_03132185(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 03132185 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x3132185u; recomp_jump(c, 0x3132188u); return;
}

void fn_03132188(X86 *RECOMP_CTX c) {
    {   /* 03132188 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132188u; recomp_jump(c, 0x3132189u); return;
}

void fn_03132189(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 03132189 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x3132189u; recomp_jump(c, 0x313218cu); return;
}

void fn_0313218c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0313218c MOV ECX,EDI */
    c->eip = 0x313218cu; recomp_jump(c, 0x313218eu); return;
}

void fn_0313218e(X86 *RECOMP_CTX c) {
    {   /* 0313218e CALL 0x3007690 */
        c->r[4] -= 4; wr32(c->r[4], 0x3132193u);
        recomp_call(c, 0x3007690u);
    }
    c->eip = 0x313218eu; recomp_jump(c, 0x3132193u); return;
}

void fn_03132193(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 03132193 LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x3132193u; recomp_jump(c, 0x3132196u); return;
}

void fn_03132196(X86 *RECOMP_CTX c) {
    {   /* 03132196 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132196u; recomp_jump(c, 0x3132197u); return;
}

void fn_03132197(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 03132197 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x3132197u; recomp_jump(c, 0x313219au); return;
}

void fn_0313219a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[7]);  /* 0313219a LEA EDX,dword ptr [EAX + EDI*0x1] */
    c->eip = 0x313219au; recomp_jump(c, 0x313219du); return;
}

void fn_0313219d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0313219d MOV ECX,EDI */
    c->eip = 0x313219du; recomp_jump(c, 0x313219fu); return;
}

void fn_0313219f(X86 *RECOMP_CTX c) {
    {   /* 0313219f CALL 0x308a2c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31321a4u);
        recomp_call(c, 0x308a2c0u);
    }
    c->eip = 0x313219fu; recomp_jump(c, 0x31321a4u); return;
}

void fn_031321a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 031321a4 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x31321a4u; recomp_jump(c, 0x31321a7u); return;
}

void fn_031321a7(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 031321a7 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x31321a7u; recomp_jump(c, 0x31321aeu); return;
}

void fn_031321ae(X86 *RECOMP_CTX c) {
    {   /* 031321ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31321aeu; recomp_jump(c, 0x31321afu); return;
}

void fn_031321af(X86 *RECOMP_CTX c) {
    {   /* 031321af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31321afu; recomp_jump(c, 0x31321b0u); return;
}

void fn_031321b0(X86 *RECOMP_CTX c) {
    {   /* 031321b0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31321b0u; recomp_jump(c, 0x31321b1u); return;
}

void fn_031321b1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031321b1 MOV ESP,EBP */
    c->eip = 0x31321b1u; recomp_jump(c, 0x31321b3u); return;
}

void fn_031321b3(X86 *RECOMP_CTX c) {
    {   /* 031321b3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31321b3u; recomp_jump(c, 0x31321b4u); return;
}

void fn_031321b4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 031321b4 RET 0xc */
}

void fn_03132390(X86 *RECOMP_CTX c) {
    {   /* 03132390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132390u; recomp_jump(c, 0x3132391u); return;
}

void fn_03132391(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03132391 MOV EBP,ESP */
    c->eip = 0x3132391u; recomp_jump(c, 0x3132393u); return;
}

void fn_03132393(X86 *RECOMP_CTX c) {
    {   /* 03132393 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132393u; recomp_jump(c, 0x3132394u); return;
}

void fn_03132394(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03132394 MOV ESI,ECX */
    c->eip = 0x3132394u; recomp_jump(c, 0x3132396u); return;
}

void fn_03132396(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 03132396 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x3132396u; recomp_jump(c, 0x3132399u); return;
}

void fn_03132399(X86 *RECOMP_CTX c) {
    {   /* 03132399 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3132399u; recomp_jump(c, 0x313239bu); return;
}

void fn_0313239b(X86 *RECOMP_CTX c) {
    {   /* 0313239b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313239bu; recomp_jump(c, 0x313239cu); return;
}

void fn_0313239c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x313239cu; recomp_jump(c, 0x31323a2u); return; }  /* 0313239c JNE 0x31323a2 */
    c->eip = 0x313239cu; recomp_jump(c, 0x313239eu); return;
}

void fn_0313239e(X86 *RECOMP_CTX c) {
    {   /* 0313239e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313239eu; recomp_jump(c, 0x31323a0u); return;
}

void fn_031323a0(X86 *RECOMP_CTX c) {
    c->eip = 0x31323a0u; recomp_jump(c, 0x31323aau); return;  /* 031323a0 JMP 0x31323aa */
}

void fn_031323a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031323a2 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31323a2u; recomp_jump(c, 0x31323a5u); return;
}

void fn_031323a5(X86 *RECOMP_CTX c) {
    {   /* 031323a5 SUB EAX,EDX */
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
    c->eip = 0x31323a5u; recomp_jump(c, 0x31323a7u); return;
}

void fn_031323a7(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 031323a7 SAR EAX,0x2 */
    c->eip = 0x31323a7u; recomp_jump(c, 0x31323aau); return;
}

void fn_031323aa(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 031323aa MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x31323aau; recomp_jump(c, 0x31323adu); return;
}

void fn_031323ad(X86 *RECOMP_CTX c) {
    {   /* 031323ad CMP EAX,EDI */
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
    c->eip = 0x31323adu; recomp_jump(c, 0x31323afu); return;
}

void fn_031323af(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x31323afu; recomp_jump(c, 0x31323d9u); return; }  /* 031323af JAE 0x31323d9 */
    c->eip = 0x31323afu; recomp_jump(c, 0x31323b1u); return;
}

void fn_031323b1(X86 *RECOMP_CTX c) {
    {   /* 031323b1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31323b1u; recomp_jump(c, 0x31323b3u); return;
}

void fn_031323b3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31323b3u; recomp_jump(c, 0x31323b9u); return; }  /* 031323b3 JNE 0x31323b9 */
    c->eip = 0x31323b3u; recomp_jump(c, 0x31323b5u); return;
}

void fn_031323b5(X86 *RECOMP_CTX c) {
    {   /* 031323b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31323b5u; recomp_jump(c, 0x31323b7u); return;
}

void fn_031323b7(X86 *RECOMP_CTX c) {
    c->eip = 0x31323b7u; recomp_jump(c, 0x31323c1u); return;  /* 031323b7 JMP 0x31323c1 */
}

void fn_031323b9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031323b9 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31323b9u; recomp_jump(c, 0x31323bcu); return;
}

void fn_031323bc(X86 *RECOMP_CTX c) {
    {   /* 031323bc SUB EAX,EDX */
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
    c->eip = 0x31323bcu; recomp_jump(c, 0x31323beu); return;
}

void fn_031323be(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 031323be SAR EAX,0x2 */
    c->eip = 0x31323beu; recomp_jump(c, 0x31323c1u); return;
}

void fn_031323c1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 031323c1 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x31323c1u; recomp_jump(c, 0x31323c4u); return;
}

void fn_031323c4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xcu);  /* 031323c4 LEA EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x31323c4u; recomp_jump(c, 0x31323c7u); return;
}

void fn_031323c7(X86 *RECOMP_CTX c) {
    {   /* 031323c7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31323c7u; recomp_jump(c, 0x31323c8u); return;
}

void fn_031323c8(X86 *RECOMP_CTX c) {
    {   /* 031323c8 SUB EDI,EAX */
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
    c->eip = 0x31323c8u; recomp_jump(c, 0x31323cau); return;
}

void fn_031323ca(X86 *RECOMP_CTX c) {
    {   /* 031323ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31323cau; recomp_jump(c, 0x31323cbu); return;
}

void fn_031323cb(X86 *RECOMP_CTX c) {
    {   /* 031323cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31323cbu; recomp_jump(c, 0x31323ccu); return;
}

void fn_031323cc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031323cc MOV ECX,ESI */
    c->eip = 0x31323ccu; recomp_jump(c, 0x31323ceu); return;
}

void fn_031323ce(X86 *RECOMP_CTX c) {
    {   /* 031323ce CALL 0x3131f90 */
        c->r[4] -= 4; wr32(c->r[4], 0x31323d3u);
        recomp_call(c, 0x3131f90u);
    }
    c->eip = 0x31323ceu; recomp_jump(c, 0x31323d3u); return;
}

void fn_031323d3(X86 *RECOMP_CTX c) {
    {   /* 031323d3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31323d3u; recomp_jump(c, 0x31323d4u); return;
}

void fn_031323d4(X86 *RECOMP_CTX c) {
    {   /* 031323d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31323d4u; recomp_jump(c, 0x31323d5u); return;
}

void fn_031323d5(X86 *RECOMP_CTX c) {
    {   /* 031323d5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31323d5u; recomp_jump(c, 0x31323d6u); return;
}

void fn_031323d6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 031323d6 RET 0x8 */
}

void fn_031323d9(X86 *RECOMP_CTX c) {
    {   /* 031323d9 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31323d9u; recomp_jump(c, 0x31323dbu); return;
}

void fn_031323db(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31323dbu; recomp_jump(c, 0x3132411u); return; }  /* 031323db JE 0x3132411 */
    c->eip = 0x31323dbu; recomp_jump(c, 0x31323ddu); return;
}

void fn_031323dd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031323dd MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31323ddu; recomp_jump(c, 0x31323e0u); return;
}

void fn_031323e0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 031323e0 MOV ECX,EAX */
    c->eip = 0x31323e0u; recomp_jump(c, 0x31323e2u); return;
}

void fn_031323e2(X86 *RECOMP_CTX c) {
    {   /* 031323e2 SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    c->eip = 0x31323e2u; recomp_jump(c, 0x31323e4u); return;
}

void fn_031323e4(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 031323e4 SAR ECX,0x2 */
    c->eip = 0x31323e4u; recomp_jump(c, 0x31323e7u); return;
}

void fn_031323e7(X86 *RECOMP_CTX c) {
    {   /* 031323e7 CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31323e7u; recomp_jump(c, 0x31323e9u); return;
}

void fn_031323e9(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x31323e9u; recomp_jump(c, 0x3132411u); return; }  /* 031323e9 JAE 0x3132411 */
    c->eip = 0x31323e9u; recomp_jump(c, 0x31323ebu); return;
}

void fn_031323eb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] + c->r[7] * 4u);  /* 031323eb LEA EDX,dword ptr [EDX + EDI*0x4] */
    c->eip = 0x31323ebu; recomp_jump(c, 0x31323eeu); return;
}

void fn_031323ee(X86 *RECOMP_CTX c) {
    {   /* 031323ee CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31323eeu; recomp_jump(c, 0x31323f0u); return;
}

void fn_031323f0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31323f0u; recomp_jump(c, 0x3132411u); return; }  /* 031323f0 JE 0x3132411 */
    c->eip = 0x31323f0u; recomp_jump(c, 0x31323f2u); return;
}

void fn_031323f2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 031323f2 MOV ECX,EAX */
    c->eip = 0x31323f2u; recomp_jump(c, 0x31323f4u); return;
}

void fn_031323f4(X86 *RECOMP_CTX c) {
    {   /* 031323f4 SUB ECX,EAX */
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
    c->eip = 0x31323f4u; recomp_jump(c, 0x31323f6u); return;
}

void fn_031323f6(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 031323f6 SAR ECX,0x2 */
    c->eip = 0x31323f6u; recomp_jump(c, 0x31323f9u); return;
}

void fn_031323f9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1] * 4u;  /* 031323f9 LEA EDI,dword ptr [ECX*0x4] */
    c->eip = 0x31323f9u; recomp_jump(c, 0x3132400u); return;
}

void fn_03132400(X86 *RECOMP_CTX c) {
    {   /* 03132400 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132400u; recomp_jump(c, 0x3132401u); return;
}

void fn_03132401(X86 *RECOMP_CTX c) {
    {   /* 03132401 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132401u; recomp_jump(c, 0x3132402u); return;
}

void fn_03132402(X86 *RECOMP_CTX c) {
    {   /* 03132402 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132402u; recomp_jump(c, 0x3132403u); return;
}

void fn_03132403(X86 *RECOMP_CTX c) {
    {   /* 03132403 CALL dword ptr [0x31db36c] */
        uint32_t t_ = rd32(0x31db36cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3132409u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3132403u; recomp_jump(c, 0x3132409u); return;
}

void fn_03132409(X86 *RECOMP_CTX c) {
    {   /* 03132409 ADD ESP,0xc */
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
    c->eip = 0x3132409u; recomp_jump(c, 0x313240cu); return;
}

void fn_0313240c(X86 *RECOMP_CTX c) {
    {   /* 0313240c ADD EAX,EDI */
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
    c->eip = 0x313240cu; recomp_jump(c, 0x313240eu); return;
}

void fn_0313240e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0313240e MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x313240eu; recomp_jump(c, 0x3132411u); return;
}

void fn_03132411(X86 *RECOMP_CTX c) {
    {   /* 03132411 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3132411u; recomp_jump(c, 0x3132412u); return;
}

void fn_03132412(X86 *RECOMP_CTX c) {
    {   /* 03132412 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3132412u; recomp_jump(c, 0x3132413u); return;
}

void fn_03132413(X86 *RECOMP_CTX c) {
    {   /* 03132413 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3132413u; recomp_jump(c, 0x3132414u); return;
}

void fn_03132414(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 03132414 RET 0x8 */
}

void fn_03132970(X86 *RECOMP_CTX c) {
    {   /* 03132970 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3132970u; recomp_jump(c, 0x3132971u); return;
}

void fn_03132971(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03132971 MOV ESI,ECX */
    c->eip = 0x3132971u; recomp_jump(c, 0x3132973u); return;
}

void fn_03132973(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321d1c8u));  /* 03132973 MOV dword ptr [ESI],0x321d1c8 */
    c->eip = 0x3132973u; recomp_jump(c, 0x3132979u); return;
}

void fn_03132979(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 03132979 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x3132979u; recomp_jump(c, 0x3132980u); return;
}

void fn_03132980(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xcu);  /* 03132980 LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x3132980u; recomp_jump(c, 0x3132983u); return;
}

void fn_03132983(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 03132983 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x3132983u; recomp_jump(c, 0x313298au); return;
}

void fn_0313298a(X86 *RECOMP_CTX c) {
    {   /* 0313298a CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3132990u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313298au; recomp_jump(c, 0x3132990u); return;
}

void fn_03132990(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03132990 MOV EAX,ESI */
    c->eip = 0x3132990u; recomp_jump(c, 0x3132992u); return;
}

void fn_03132992(X86 *RECOMP_CTX c) {
    {   /* 03132992 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3132992u; recomp_jump(c, 0x3132993u); return;
}

void fn_03132993(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03132993 RET */
}

void fn_031335d0(X86 *RECOMP_CTX c) {
    {   /* 031335d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31335d0u; recomp_jump(c, 0x31335d1u); return;
}

void fn_031335d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031335d1 MOV EBP,ESP */
    c->eip = 0x31335d1u; recomp_jump(c, 0x31335d3u); return;
}

void fn_031335d3(X86 *RECOMP_CTX c) {
    {   /* 031335d3 SUB ESP,0x1c */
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
    c->eip = 0x31335d3u; recomp_jump(c, 0x31335d6u); return;
}

void fn_031335d6(X86 *RECOMP_CTX c) {
    {   /* 031335d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31335d6u; recomp_jump(c, 0x31335d7u); return;
}

void fn_031335d7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031335d7 MOV ESI,ECX */
    c->eip = 0x31335d7u; recomp_jump(c, 0x31335d9u); return;
}

void fn_031335d9(X86 *RECOMP_CTX c) {
    {   /* 031335d9 CALL 0x31b6cc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31335deu);
        recomp_call(c, 0x31b6cc0u);
    }
    c->eip = 0x31335d9u; recomp_jump(c, 0x31335deu); return;
}

void fn_031335de(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321d208u));  /* 031335de MOV dword ptr [ESI],0x321d208 */
    c->eip = 0x31335deu; recomp_jump(c, 0x31335e4u); return;
}

void fn_031335e4(X86 *RECOMP_CTX c) {
    {   /* 031335e4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31335e4u; recomp_jump(c, 0x31335e6u); return;
}

void fn_031335e6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(0x1u));  /* 031335e6 MOV dword ptr [ESI + 0x114],0x1 */
    c->eip = 0x31335e6u; recomp_jump(c, 0x31335f0u); return;
}

void fn_031335f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[0]));  /* 031335f0 MOV dword ptr [ESI + 0x120],EAX */
    c->eip = 0x31335f0u; recomp_jump(c, 0x31335f6u); return;
}

void fn_031335f6(X86 *RECOMP_CTX c) {
    {   /* 031335f6 PUSH 0x320a804 */
        uint32_t v_ = 0x320a804u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31335f6u; recomp_jump(c, 0x31335fbu); return;
}

void fn_031335fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031335fb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31335fbu; recomp_jump(c, 0x31335feu); return;
}

void fn_031335fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[0]));  /* 031335fe MOV dword ptr [ESI + 0x128],EAX */
    c->eip = 0x31335feu; recomp_jump(c, 0x3133604u); return;
}

void fn_03133604(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[0]));  /* 03133604 MOV dword ptr [ESI + 0x12c],EAX */
    c->eip = 0x3133604u; recomp_jump(c, 0x313360au); return;
}

void fn_0313360a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[0]));  /* 0313360a MOV dword ptr [ESI + 0x130],EAX */
    c->eip = 0x313360au; recomp_jump(c, 0x3133610u); return;
}

void fn_03133610(X86 *RECOMP_CTX c) {
    {   /* 03133610 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3133616u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3133610u; recomp_jump(c, 0x3133616u); return;
}

void fn_03133616(X86 *RECOMP_CTX c) {
    {   /* 03133616 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3133616u; recomp_jump(c, 0x3133617u); return;
}

void fn_03133617(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xdcu);  /* 03133617 LEA ECX,dword ptr [ESI + 0xdc] */
    c->eip = 0x3133617u; recomp_jump(c, 0x313361du); return;
}

void fn_0313361d(X86 *RECOMP_CTX c) {
    {   /* 0313361d CALL dword ptr [0x31db1fc] */
        uint32_t t_ = rd32(0x31db1fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x3133623u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313361du; recomp_jump(c, 0x3133623u); return;
}

void fn_03133623(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03133623 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3133623u; recomp_jump(c, 0x3133626u); return;
}

void fn_03133626(X86 *RECOMP_CTX c) {
    {   /* 03133626 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313362cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3133626u; recomp_jump(c, 0x313362cu); return;
}

void fn_0313362c(X86 *RECOMP_CTX c) {
    {   /* 0313362c PUSH 0x321d200 */
        uint32_t v_ = 0x321d200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313362cu; recomp_jump(c, 0x3133631u); return;
}

void fn_03133631(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03133631 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3133631u; recomp_jump(c, 0x3133634u); return;
}

void fn_03133634(X86 *RECOMP_CTX c) {
    {   /* 03133634 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x313363au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3133634u; recomp_jump(c, 0x313363au); return;
}

void fn_0313363a(X86 *RECOMP_CTX c) {
    {   /* 0313363a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313363au; recomp_jump(c, 0x313363bu); return;
}

void fn_0313363b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xf8u);  /* 0313363b LEA ECX,dword ptr [ESI + 0xf8] */
    c->eip = 0x313363bu; recomp_jump(c, 0x3133641u); return;
}

void fn_03133641(X86 *RECOMP_CTX c) {
    {   /* 03133641 CALL dword ptr [0x31db1fc] */
        uint32_t t_ = rd32(0x31db1fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x3133647u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3133641u; recomp_jump(c, 0x3133647u); return;
}

void fn_03133647(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03133647 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3133647u; recomp_jump(c, 0x313364au); return;
}

void fn_0313364a(X86 *RECOMP_CTX c) {
    {   /* 0313364a CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3133650u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313364au; recomp_jump(c, 0x3133650u); return;
}

void fn_03133650(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03133650 MOV EAX,ESI */
    c->eip = 0x3133650u; recomp_jump(c, 0x3133652u); return;
}

void fn_03133652(X86 *RECOMP_CTX c) {
    {   /* 03133652 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3133652u; recomp_jump(c, 0x3133653u); return;
}

void fn_03133653(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03133653 MOV ESP,EBP */
    c->eip = 0x3133653u; recomp_jump(c, 0x3133655u); return;
}

void fn_03133655(X86 *RECOMP_CTX c) {
    {   /* 03133655 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3133655u; recomp_jump(c, 0x3133656u); return;
}

void fn_03133656(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03133656 RET */
}

void fn_03135ce0(X86 *RECOMP_CTX c) {
    {   /* 03135ce0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3135ce0u; recomp_jump(c, 0x3135ce1u); return;
}

void fn_03135ce1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03135ce1 MOV EBP,ESP */
    c->eip = 0x3135ce1u; recomp_jump(c, 0x3135ce3u); return;
}

void fn_03135ce3(X86 *RECOMP_CTX c) {
    {   /* 03135ce3 SUB ESP,0x1c */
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
    c->eip = 0x3135ce3u; recomp_jump(c, 0x3135ce6u); return;
}

void fn_03135ce6(X86 *RECOMP_CTX c) {
    {   /* 03135ce6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3135ce6u; recomp_jump(c, 0x3135ce7u); return;
}

void fn_03135ce7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03135ce7 MOV ESI,ECX */
    c->eip = 0x3135ce7u; recomp_jump(c, 0x3135ce9u); return;
}

void fn_03135ce9(X86 *RECOMP_CTX c) {
    {   /* 03135ce9 CALL 0x31b6cc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3135ceeu);
        recomp_call(c, 0x31b6cc0u);
    }
    c->eip = 0x3135ce9u; recomp_jump(c, 0x3135ceeu); return;
}

void fn_03135cee(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321d2e0u));  /* 03135cee MOV dword ptr [ESI],0x321d2e0 */
    c->eip = 0x3135ceeu; recomp_jump(c, 0x3135cf4u); return;
}

void fn_03135cf4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x118u);  /* 03135cf4 LEA ECX,dword ptr [ESI + 0x118] */
    c->eip = 0x3135cf4u; recomp_jump(c, 0x3135cfau); return;
}

void fn_03135cfa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(0x1u));  /* 03135cfa MOV dword ptr [ESI + 0x114],0x1 */
    c->eip = 0x3135cfau; recomp_jump(c, 0x3135d04u); return;
}

void fn_03135d04(X86 *RECOMP_CTX c) {
    {   /* 03135d04 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3135d0au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3135d04u; recomp_jump(c, 0x3135d0au); return;
}

void fn_03135d0a(X86 *RECOMP_CTX c) {
    {   /* 03135d0a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3135d0au; recomp_jump(c, 0x3135d0cu); return;
}

void fn_03135d0c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x13cu), (uint32_t)(c->r[0]));  /* 03135d0c MOV dword ptr [ESI + 0x13c],EAX */
    c->eip = 0x3135d0cu; recomp_jump(c, 0x3135d12u); return;
}

void fn_03135d12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x140u), (uint32_t)(c->r[0]));  /* 03135d12 MOV dword ptr [ESI + 0x140],EAX */
    c->eip = 0x3135d12u; recomp_jump(c, 0x3135d18u); return;
}

void fn_03135d18(X86 *RECOMP_CTX c) {
    {   /* 03135d18 PUSH 0x320a804 */
        uint32_t v_ = 0x320a804u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3135d18u; recomp_jump(c, 0x3135d1du); return;
}

void fn_03135d1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03135d1d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3135d1du; recomp_jump(c, 0x3135d20u); return;
}

void fn_03135d20(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x148u), (uint32_t)(c->r[0]));  /* 03135d20 MOV dword ptr [ESI + 0x148],EAX */
    c->eip = 0x3135d20u; recomp_jump(c, 0x3135d26u); return;
}

void fn_03135d26(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14cu), (uint32_t)(c->r[0]));  /* 03135d26 MOV dword ptr [ESI + 0x14c],EAX */
    c->eip = 0x3135d26u; recomp_jump(c, 0x3135d2cu); return;
}

void fn_03135d2c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[0]));  /* 03135d2c MOV dword ptr [ESI + 0x150],EAX */
    c->eip = 0x3135d2cu; recomp_jump(c, 0x3135d32u); return;
}

void fn_03135d32(X86 *RECOMP_CTX c) {
    {   /* 03135d32 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3135d38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3135d32u; recomp_jump(c, 0x3135d38u); return;
}

void fn_03135d38(X86 *RECOMP_CTX c) {
    {   /* 03135d38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3135d38u; recomp_jump(c, 0x3135d39u); return;
}

void fn_03135d39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xdcu);  /* 03135d39 LEA ECX,dword ptr [ESI + 0xdc] */
    c->eip = 0x3135d39u; recomp_jump(c, 0x3135d3fu); return;
}

void fn_03135d3f(X86 *RECOMP_CTX c) {
    {   /* 03135d3f CALL dword ptr [0x31db1fc] */
        uint32_t t_ = rd32(0x31db1fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x3135d45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3135d3fu; recomp_jump(c, 0x3135d45u); return;
}

void fn_03135d45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03135d45 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3135d45u; recomp_jump(c, 0x3135d48u); return;
}

void fn_03135d48(X86 *RECOMP_CTX c) {
    {   /* 03135d48 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3135d4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3135d48u; recomp_jump(c, 0x3135d4eu); return;
}

void fn_03135d4e(X86 *RECOMP_CTX c) {
    {   /* 03135d4e PUSH 0x321d200 */
        uint32_t v_ = 0x321d200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3135d4eu; recomp_jump(c, 0x3135d53u); return;
}

void fn_03135d53(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03135d53 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3135d53u; recomp_jump(c, 0x3135d56u); return;
}

void fn_03135d56(X86 *RECOMP_CTX c) {
    {   /* 03135d56 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3135d5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3135d56u; recomp_jump(c, 0x3135d5cu); return;
}

void fn_03135d5c(X86 *RECOMP_CTX c) {
    {   /* 03135d5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3135d5cu; recomp_jump(c, 0x3135d5du); return;
}

void fn_03135d5d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xf8u);  /* 03135d5d LEA ECX,dword ptr [ESI + 0xf8] */
    c->eip = 0x3135d5du; recomp_jump(c, 0x3135d63u); return;
}

void fn_03135d63(X86 *RECOMP_CTX c) {
    {   /* 03135d63 CALL dword ptr [0x31db1fc] */
        uint32_t t_ = rd32(0x31db1fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x3135d69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3135d63u; recomp_jump(c, 0x3135d69u); return;
}

void fn_03135d69(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03135d69 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3135d69u; recomp_jump(c, 0x3135d6cu); return;
}

void fn_03135d6c(X86 *RECOMP_CTX c) {
    {   /* 03135d6c CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3135d72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3135d6cu; recomp_jump(c, 0x3135d72u); return;
}

void fn_03135d72(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03135d72 MOV EAX,ESI */
    c->eip = 0x3135d72u; recomp_jump(c, 0x3135d74u); return;
}

void fn_03135d74(X86 *RECOMP_CTX c) {
    {   /* 03135d74 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3135d74u; recomp_jump(c, 0x3135d75u); return;
}

void fn_03135d75(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03135d75 MOV ESP,EBP */
    c->eip = 0x3135d75u; recomp_jump(c, 0x3135d77u); return;
}

void fn_03135d77(X86 *RECOMP_CTX c) {
    {   /* 03135d77 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3135d77u; recomp_jump(c, 0x3135d78u); return;
}

void fn_03135d78(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03135d78 RET */
}

void fn_03138cb0(X86 *RECOMP_CTX c) {
    {   /* 03138cb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138cb0u; recomp_jump(c, 0x3138cb1u); return;
}

void fn_03138cb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03138cb1 MOV EBP,ESP */
    c->eip = 0x3138cb1u; recomp_jump(c, 0x3138cb3u); return;
}

void fn_03138cb3(X86 *RECOMP_CTX c) {
    {   /* 03138cb3 SUB ESP,0x44 */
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
    c->eip = 0x3138cb3u; recomp_jump(c, 0x3138cb6u); return;
}

void fn_03138cb6(X86 *RECOMP_CTX c) {
    {   /* 03138cb6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138cb6u; recomp_jump(c, 0x3138cb7u); return;
}

void fn_03138cb7(X86 *RECOMP_CTX c) {
    {   /* 03138cb7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138cb7u; recomp_jump(c, 0x3138cb8u); return;
}

void fn_03138cb8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03138cb8 MOV ESI,ECX */
    c->eip = 0x3138cb8u; recomp_jump(c, 0x3138cbau); return;
}

void fn_03138cba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dffdcu));  /* 03138cba MOV dword ptr [ESI + 0x4],0x31dffdc */
    c->eip = 0x3138cbau; recomp_jump(c, 0x3138cc1u); return;
}

void fn_03138cc1(X86 *RECOMP_CTX c) {
    {   /* 03138cc1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138cc1u; recomp_jump(c, 0x3138cc2u); return;
}

void fn_03138cc2(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 03138cc2 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x3138cc2u; recomp_jump(c, 0x3138cc5u); return;
}

void fn_03138cc5(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321d3a8u));  /* 03138cc5 MOV dword ptr [ESI],0x321d3a8 */
    c->eip = 0x3138cc5u; recomp_jump(c, 0x3138ccbu); return;
}

void fn_03138ccb(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x321d390u));  /* 03138ccb MOV dword ptr [EDI],0x321d390 */
    c->eip = 0x3138ccbu; recomp_jump(c, 0x3138cd1u); return;
}

void fn_03138cd1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 03138cd1 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x3138cd1u; recomp_jump(c, 0x3138cd8u); return;
}

void fn_03138cd8(X86 *RECOMP_CTX c) {
    {   /* 03138cd8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3138cd8u; recomp_jump(c, 0x3138cdau); return;
}

void fn_03138cda(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 03138cda MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x3138cdau; recomp_jump(c, 0x3138cddu); return;
}

void fn_03138cdd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 03138cdd MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x3138cddu; recomp_jump(c, 0x3138ce0u); return;
}

void fn_03138ce0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 03138ce0 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x3138ce0u; recomp_jump(c, 0x3138ce3u); return;
}

void fn_03138ce3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x24u);  /* 03138ce3 LEA ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x3138ce3u; recomp_jump(c, 0x3138ce6u); return;
}

void fn_03138ce6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x47c35000u));  /* 03138ce6 MOV dword ptr [ESI + 0x1c],0x47c35000 */
    c->eip = 0x3138ce6u; recomp_jump(c, 0x3138cedu); return;
}

void fn_03138ced(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 03138ced MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x3138cedu; recomp_jump(c, 0x3138cf0u); return;
}

void fn_03138cf0(X86 *RECOMP_CTX c) {
    {   /* 03138cf0 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138cf6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138cf0u; recomp_jump(c, 0x3138cf6u); return;
}

void fn_03138cf6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x40u);  /* 03138cf6 LEA ECX,dword ptr [ESI + 0x40] */
    c->eip = 0x3138cf6u; recomp_jump(c, 0x3138cf9u); return;
}

void fn_03138cf9(X86 *RECOMP_CTX c) {
    {   /* 03138cf9 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138cffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138cf9u; recomp_jump(c, 0x3138cffu); return;
}

void fn_03138cff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x5cu);  /* 03138cff LEA ECX,dword ptr [ESI + 0x5c] */
    c->eip = 0x3138cffu; recomp_jump(c, 0x3138d02u); return;
}

void fn_03138d02(X86 *RECOMP_CTX c) {
    {   /* 03138d02 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138d08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138d02u; recomp_jump(c, 0x3138d08u); return;
}

void fn_03138d08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x80u);  /* 03138d08 LEA ECX,dword ptr [ESI + 0x80] */
    c->eip = 0x3138d08u; recomp_jump(c, 0x3138d0eu); return;
}

void fn_03138d0e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x78u), (uint8_t)((uint8_t)c->r[3]));  /* 03138d0e MOV byte ptr [ESI + 0x78],BL */
    c->eip = 0x3138d0eu; recomp_jump(c, 0x3138d11u); return;
}

void fn_03138d11(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x79u), (uint8_t)((uint8_t)c->r[3]));  /* 03138d11 MOV byte ptr [ESI + 0x79],BL */
    c->eip = 0x3138d11u; recomp_jump(c, 0x3138d14u); return;
}

void fn_03138d14(X86 *RECOMP_CTX c) {
    {   /* 03138d14 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138d1au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138d14u; recomp_jump(c, 0x3138d1au); return;
}

void fn_03138d1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x9cu);  /* 03138d1a LEA ECX,dword ptr [ESI + 0x9c] */
    c->eip = 0x3138d1au; recomp_jump(c, 0x3138d20u); return;
}

void fn_03138d20(X86 *RECOMP_CTX c) {
    {   /* 03138d20 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138d26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138d20u; recomp_jump(c, 0x3138d26u); return;
}

void fn_03138d26(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xb8u);  /* 03138d26 LEA ECX,dword ptr [ESI + 0xb8] */
    c->eip = 0x3138d26u; recomp_jump(c, 0x3138d2cu); return;
}

void fn_03138d2c(X86 *RECOMP_CTX c) {
    {   /* 03138d2c CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138d32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138d2cu; recomp_jump(c, 0x3138d32u); return;
}

void fn_03138d32(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 03138d32 MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x3138d32u; recomp_jump(c, 0x3138d38u); return;
}

void fn_03138d38(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 03138d38 MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x3138d38u; recomp_jump(c, 0x3138d3eu); return;
}

void fn_03138d3e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 03138d3e MOV dword ptr [ESI + 0xdc],EBX */
    c->eip = 0x3138d3eu; recomp_jump(c, 0x3138d44u); return;
}

void fn_03138d44(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[3]));  /* 03138d44 MOV dword ptr [ESI + 0xe0],EBX */
    c->eip = 0x3138d44u; recomp_jump(c, 0x3138d4au); return;
}

void fn_03138d4a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[3]));  /* 03138d4a MOV dword ptr [ESI + 0xe4],EBX */
    c->eip = 0x3138d4au; recomp_jump(c, 0x3138d50u); return;
}

void fn_03138d50(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 03138d50 MOV dword ptr [ESI + 0xe8],EBX */
    c->eip = 0x3138d50u; recomp_jump(c, 0x3138d56u); return;
}

void fn_03138d56(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[3]));  /* 03138d56 MOV dword ptr [ESI + 0xec],EBX */
    c->eip = 0x3138d56u; recomp_jump(c, 0x3138d5cu); return;
}

void fn_03138d5c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[3]));  /* 03138d5c MOV dword ptr [ESI + 0xf0],EBX */
    c->eip = 0x3138d5cu; recomp_jump(c, 0x3138d62u); return;
}

void fn_03138d62(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[3]));  /* 03138d62 MOV dword ptr [ESI + 0xf4],EBX */
    c->eip = 0x3138d62u; recomp_jump(c, 0x3138d68u); return;
}

void fn_03138d68(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[3]));  /* 03138d68 MOV dword ptr [ESI + 0xf8],EBX */
    c->eip = 0x3138d68u; recomp_jump(c, 0x3138d6eu); return;
}

void fn_03138d6e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[3]));  /* 03138d6e MOV dword ptr [ESI + 0x130],EBX */
    c->eip = 0x3138d6eu; recomp_jump(c, 0x3138d74u); return;
}

void fn_03138d74(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[3]));  /* 03138d74 MOV dword ptr [ESI + 0x134],EBX */
    c->eip = 0x3138d74u; recomp_jump(c, 0x3138d7au); return;
}

void fn_03138d7a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x138u), (uint32_t)(c->r[3]));  /* 03138d7a MOV dword ptr [ESI + 0x138],EBX */
    c->eip = 0x3138d7au; recomp_jump(c, 0x3138d80u); return;
}

void fn_03138d80(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x13cu), (uint32_t)(c->r[3]));  /* 03138d80 MOV dword ptr [ESI + 0x13c],EBX */
    c->eip = 0x3138d80u; recomp_jump(c, 0x3138d86u); return;
}

void fn_03138d86(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x140u), (uint32_t)(c->r[3]));  /* 03138d86 MOV dword ptr [ESI + 0x140],EBX */
    c->eip = 0x3138d86u; recomp_jump(c, 0x3138d8cu); return;
}

void fn_03138d8c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[3]));  /* 03138d8c MOV dword ptr [ESI + 0x144],EBX */
    c->eip = 0x3138d8cu; recomp_jump(c, 0x3138d92u); return;
}

void fn_03138d92(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x148u), (uint32_t)(c->r[3]));  /* 03138d92 MOV dword ptr [ESI + 0x148],EBX */
    c->eip = 0x3138d92u; recomp_jump(c, 0x3138d98u); return;
}

void fn_03138d98(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14cu), (uint32_t)(0x447a0000u));  /* 03138d98 MOV dword ptr [ESI + 0x14c],0x447a0000 */
    c->eip = 0x3138d98u; recomp_jump(c, 0x3138da2u); return;
}

void fn_03138da2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x150u), (uint32_t)(0x44898000u));  /* 03138da2 MOV dword ptr [ESI + 0x150],0x44898000 */
    c->eip = 0x3138da2u; recomp_jump(c, 0x3138dacu); return;
}

void fn_03138dac(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f000000u;  /* 03138dac MOV EAX,0x3f000000 */
    c->eip = 0x3138dacu; recomp_jump(c, 0x3138db1u); return;
}

void fn_03138db1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x154u), (uint32_t)(c->r[0]));  /* 03138db1 MOV dword ptr [ESI + 0x154],EAX */
    c->eip = 0x3138db1u; recomp_jump(c, 0x3138db7u); return;
}

void fn_03138db7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[0]));  /* 03138db7 MOV dword ptr [ESI + 0x158],EAX */
    c->eip = 0x3138db7u; recomp_jump(c, 0x3138dbdu); return;
}

void fn_03138dbd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x184u);  /* 03138dbd LEA ECX,dword ptr [ESI + 0x184] */
    c->eip = 0x3138dbdu; recomp_jump(c, 0x3138dc3u); return;
}

void fn_03138dc3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x15cu), (uint32_t)(c->r[3]));  /* 03138dc3 MOV dword ptr [ESI + 0x15c],EBX */
    c->eip = 0x3138dc3u; recomp_jump(c, 0x3138dc9u); return;
}

void fn_03138dc9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x164u), (uint32_t)(c->r[3]));  /* 03138dc9 MOV dword ptr [ESI + 0x164],EBX */
    c->eip = 0x3138dc9u; recomp_jump(c, 0x3138dcfu); return;
}

void fn_03138dcf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x168u), (uint32_t)(c->r[3]));  /* 03138dcf MOV dword ptr [ESI + 0x168],EBX */
    c->eip = 0x3138dcfu; recomp_jump(c, 0x3138dd5u); return;
}

void fn_03138dd5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x16cu), (uint32_t)(c->r[3]));  /* 03138dd5 MOV dword ptr [ESI + 0x16c],EBX */
    c->eip = 0x3138dd5u; recomp_jump(c, 0x3138ddbu); return;
}

void fn_03138ddb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x170u), (uint32_t)(0x3f800000u));  /* 03138ddb MOV dword ptr [ESI + 0x170],0x3f800000 */
    c->eip = 0x3138ddbu; recomp_jump(c, 0x3138de5u); return;
}

void fn_03138de5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x174u), (uint32_t)(0xbf666666u));  /* 03138de5 MOV dword ptr [ESI + 0x174],0xbf666666 */
    c->eip = 0x3138de5u; recomp_jump(c, 0x3138defu); return;
}

void fn_03138def(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x178u), (uint32_t)(0x41200000u));  /* 03138def MOV dword ptr [ESI + 0x178],0x41200000 */
    c->eip = 0x3138defu; recomp_jump(c, 0x3138df9u); return;
}

void fn_03138df9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x17cu), (uint32_t)(c->r[3]));  /* 03138df9 MOV dword ptr [ESI + 0x17c],EBX */
    c->eip = 0x3138df9u; recomp_jump(c, 0x3138dffu); return;
}

void fn_03138dff(X86 *RECOMP_CTX c) {
    {   /* 03138dff CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138e05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138dffu; recomp_jump(c, 0x3138e05u); return;
}

void fn_03138e05(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a0u), (uint32_t)(c->r[3]));  /* 03138e05 MOV dword ptr [ESI + 0x1a0],EBX */
    c->eip = 0x3138e05u; recomp_jump(c, 0x3138e0bu); return;
}

void fn_03138e0b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[3]));  /* 03138e0b MOV dword ptr [ESI + 0x1a4],EBX */
    c->eip = 0x3138e0bu; recomp_jump(c, 0x3138e11u); return;
}

void fn_03138e11(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a8u), (uint32_t)(c->r[3]));  /* 03138e11 MOV dword ptr [ESI + 0x1a8],EBX */
    c->eip = 0x3138e11u; recomp_jump(c, 0x3138e17u); return;
}

void fn_03138e17(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 03138e17 MOV EAX,0x1 */
    c->eip = 0x3138e17u; recomp_jump(c, 0x3138e1cu); return;
}

void fn_03138e1c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1acu), (uint32_t)(c->r[0]));  /* 03138e1c MOV dword ptr [ESI + 0x1ac],EAX */
    c->eip = 0x3138e1cu; recomp_jump(c, 0x3138e22u); return;
}

void fn_03138e22(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b0u), (uint32_t)(c->r[0]));  /* 03138e22 MOV dword ptr [ESI + 0x1b0],EAX */
    c->eip = 0x3138e22u; recomp_jump(c, 0x3138e28u); return;
}

void fn_03138e28(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1b4u), (uint8_t)((uint8_t)c->r[0]));  /* 03138e28 MOV byte ptr [ESI + 0x1b4],AL */
    c->eip = 0x3138e28u; recomp_jump(c, 0x3138e2eu); return;
}

void fn_03138e2e(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 03138e2e MOV EAX,0x3f800000 */
    c->eip = 0x3138e2eu; recomp_jump(c, 0x3138e33u); return;
}

void fn_03138e33(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1b5u), (uint8_t)((uint8_t)c->r[3]));  /* 03138e33 MOV byte ptr [ESI + 0x1b5],BL */
    c->eip = 0x3138e33u; recomp_jump(c, 0x3138e39u); return;
}

void fn_03138e39(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[3]));  /* 03138e39 MOV dword ptr [ESI + 0x1b8],EBX */
    c->eip = 0x3138e39u; recomp_jump(c, 0x3138e3fu); return;
}

void fn_03138e3f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[3]));  /* 03138e3f MOV dword ptr [ESI + 0x1bc],EBX */
    c->eip = 0x3138e3fu; recomp_jump(c, 0x3138e45u); return;
}

void fn_03138e45(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c0u), (uint32_t)(0x20u));  /* 03138e45 MOV dword ptr [ESI + 0x1c0],0x20 */
    c->eip = 0x3138e45u; recomp_jump(c, 0x3138e4fu); return;
}

void fn_03138e4f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[3]));  /* 03138e4f MOV dword ptr [ESI + 0x1c4],EBX */
    c->eip = 0x3138e4fu; recomp_jump(c, 0x3138e55u); return;
}

void fn_03138e55(X86 *RECOMP_CTX c) {
    {   /* 03138e55 PUSH 0x321d4d0 */
        uint32_t v_ = 0x321d4d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138e55u; recomp_jump(c, 0x3138e5au); return;
}

void fn_03138e5a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138e5a LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138e5au; recomp_jump(c, 0x3138e5du); return;
}

void fn_03138e5d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[0]));  /* 03138e5d MOV dword ptr [ESI + 0x1c8],EAX */
    c->eip = 0x3138e5du; recomp_jump(c, 0x3138e63u); return;
}

void fn_03138e63(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[0]));  /* 03138e63 MOV dword ptr [ESI + 0x1cc],EAX */
    c->eip = 0x3138e63u; recomp_jump(c, 0x3138e69u); return;
}

void fn_03138e69(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d0u), (uint32_t)(c->r[0]));  /* 03138e69 MOV dword ptr [ESI + 0x1d0],EAX */
    c->eip = 0x3138e69u; recomp_jump(c, 0x3138e6fu); return;
}

void fn_03138e6f(X86 *RECOMP_CTX c) {
    {   /* 03138e6f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3138e75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138e6fu; recomp_jump(c, 0x3138e75u); return;
}

void fn_03138e75(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 03138e75 LEA EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138e75u; recomp_jump(c, 0x3138e78u); return;
}

void fn_03138e78(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 03138e78 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x3138e78u; recomp_jump(c, 0x3138e7eu); return;
}

void fn_03138e7e(X86 *RECOMP_CTX c) {
    {   /* 03138e7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138e7eu; recomp_jump(c, 0x3138e7fu); return;
}

void fn_03138e7f(X86 *RECOMP_CTX c) {
    {   /* 03138e7f CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3138e84u);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x3138e7fu; recomp_jump(c, 0x3138e84u); return;
}

void fn_03138e84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138e84 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138e84u; recomp_jump(c, 0x3138e87u); return;
}

void fn_03138e87(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[0]));  /* 03138e87 MOV dword ptr [ESI + 0xfc],EAX */
    c->eip = 0x3138e87u; recomp_jump(c, 0x3138e8du); return;
}

void fn_03138e8d(X86 *RECOMP_CTX c) {
    {   /* 03138e8d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138e93u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138e8du; recomp_jump(c, 0x3138e93u); return;
}

void fn_03138e93(X86 *RECOMP_CTX c) {
    {   /* 03138e93 PUSH 0x31e2d90 */
        uint32_t v_ = 0x31e2d90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138e93u; recomp_jump(c, 0x3138e98u); return;
}

void fn_03138e98(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138e98 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138e98u; recomp_jump(c, 0x3138e9bu); return;
}

void fn_03138e9b(X86 *RECOMP_CTX c) {
    {   /* 03138e9b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3138ea1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138e9bu; recomp_jump(c, 0x3138ea1u); return;
}

void fn_03138ea1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138ea1 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138ea1u; recomp_jump(c, 0x3138ea4u); return;
}

void fn_03138ea4(X86 *RECOMP_CTX c) {
    {   /* 03138ea4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138ea4u; recomp_jump(c, 0x3138ea5u); return;
}

void fn_03138ea5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 03138ea5 MOV ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x3138ea5u; recomp_jump(c, 0x3138eabu); return;
}

void fn_03138eab(X86 *RECOMP_CTX c) {
    {   /* 03138eab CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3138eb0u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3138eabu; recomp_jump(c, 0x3138eb0u); return;
}

void fn_03138eb0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138eb0 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138eb0u; recomp_jump(c, 0x3138eb3u); return;
}

void fn_03138eb3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[0]));  /* 03138eb3 MOV dword ptr [ESI + 0x100],EAX */
    c->eip = 0x3138eb3u; recomp_jump(c, 0x3138eb9u); return;
}

void fn_03138eb9(X86 *RECOMP_CTX c) {
    {   /* 03138eb9 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138ebfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138eb9u; recomp_jump(c, 0x3138ebfu); return;
}

void fn_03138ebf(X86 *RECOMP_CTX c) {
    {   /* 03138ebf PUSH 0x31e2d84 */
        uint32_t v_ = 0x31e2d84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138ebfu; recomp_jump(c, 0x3138ec4u); return;
}

void fn_03138ec4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138ec4 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138ec4u; recomp_jump(c, 0x3138ec7u); return;
}

void fn_03138ec7(X86 *RECOMP_CTX c) {
    {   /* 03138ec7 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3138ecdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138ec7u; recomp_jump(c, 0x3138ecdu); return;
}

void fn_03138ecd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 03138ecd MOV ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x3138ecdu; recomp_jump(c, 0x3138ed3u); return;
}

void fn_03138ed3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 03138ed3 LEA EDX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138ed3u; recomp_jump(c, 0x3138ed6u); return;
}

void fn_03138ed6(X86 *RECOMP_CTX c) {
    {   /* 03138ed6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138ed6u; recomp_jump(c, 0x3138ed7u); return;
}

void fn_03138ed7(X86 *RECOMP_CTX c) {
    {   /* 03138ed7 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3138edcu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3138ed7u; recomp_jump(c, 0x3138edcu); return;
}

void fn_03138edc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138edc LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138edcu; recomp_jump(c, 0x3138edfu); return;
}

void fn_03138edf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[0]));  /* 03138edf MOV dword ptr [ESI + 0x104],EAX */
    c->eip = 0x3138edfu; recomp_jump(c, 0x3138ee5u); return;
}

void fn_03138ee5(X86 *RECOMP_CTX c) {
    {   /* 03138ee5 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138eebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138ee5u; recomp_jump(c, 0x3138eebu); return;
}

void fn_03138eeb(X86 *RECOMP_CTX c) {
    {   /* 03138eeb PUSH 0x31e2d78 */
        uint32_t v_ = 0x31e2d78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138eebu; recomp_jump(c, 0x3138ef0u); return;
}

void fn_03138ef0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138ef0 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138ef0u; recomp_jump(c, 0x3138ef3u); return;
}

void fn_03138ef3(X86 *RECOMP_CTX c) {
    {   /* 03138ef3 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3138ef9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138ef3u; recomp_jump(c, 0x3138ef9u); return;
}

void fn_03138ef9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 03138ef9 MOV ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x3138ef9u; recomp_jump(c, 0x3138effu); return;
}

void fn_03138eff(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 03138eff LEA EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138effu; recomp_jump(c, 0x3138f02u); return;
}

void fn_03138f02(X86 *RECOMP_CTX c) {
    {   /* 03138f02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138f02u; recomp_jump(c, 0x3138f03u); return;
}

void fn_03138f03(X86 *RECOMP_CTX c) {
    {   /* 03138f03 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3138f08u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3138f03u; recomp_jump(c, 0x3138f08u); return;
}

void fn_03138f08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138f08 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138f08u; recomp_jump(c, 0x3138f0bu); return;
}

void fn_03138f0b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[0]));  /* 03138f0b MOV dword ptr [ESI + 0x108],EAX */
    c->eip = 0x3138f0bu; recomp_jump(c, 0x3138f11u); return;
}

void fn_03138f11(X86 *RECOMP_CTX c) {
    {   /* 03138f11 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138f17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138f11u; recomp_jump(c, 0x3138f17u); return;
}

void fn_03138f17(X86 *RECOMP_CTX c) {
    {   /* 03138f17 PUSH 0x321d4c4 */
        uint32_t v_ = 0x321d4c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138f17u; recomp_jump(c, 0x3138f1cu); return;
}

void fn_03138f1c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138f1c LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138f1cu; recomp_jump(c, 0x3138f1fu); return;
}

void fn_03138f1f(X86 *RECOMP_CTX c) {
    {   /* 03138f1f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3138f25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138f1fu; recomp_jump(c, 0x3138f25u); return;
}

void fn_03138f25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138f25 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138f25u; recomp_jump(c, 0x3138f28u); return;
}

void fn_03138f28(X86 *RECOMP_CTX c) {
    {   /* 03138f28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138f28u; recomp_jump(c, 0x3138f29u); return;
}

void fn_03138f29(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 03138f29 MOV ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x3138f29u; recomp_jump(c, 0x3138f2fu); return;
}

void fn_03138f2f(X86 *RECOMP_CTX c) {
    {   /* 03138f2f CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3138f34u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3138f2fu; recomp_jump(c, 0x3138f34u); return;
}

void fn_03138f34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138f34 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138f34u; recomp_jump(c, 0x3138f37u); return;
}

void fn_03138f37(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[0]));  /* 03138f37 MOV dword ptr [ESI + 0x10c],EAX */
    c->eip = 0x3138f37u; recomp_jump(c, 0x3138f3du); return;
}

void fn_03138f3d(X86 *RECOMP_CTX c) {
    {   /* 03138f3d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138f43u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138f3du; recomp_jump(c, 0x3138f43u); return;
}

void fn_03138f43(X86 *RECOMP_CTX c) {
    {   /* 03138f43 PUSH 0x321d4b8 */
        uint32_t v_ = 0x321d4b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138f43u; recomp_jump(c, 0x3138f48u); return;
}

void fn_03138f48(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138f48 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138f48u; recomp_jump(c, 0x3138f4bu); return;
}

void fn_03138f4b(X86 *RECOMP_CTX c) {
    {   /* 03138f4b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3138f51u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138f4bu; recomp_jump(c, 0x3138f51u); return;
}

void fn_03138f51(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 03138f51 MOV ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x3138f51u; recomp_jump(c, 0x3138f57u); return;
}

void fn_03138f57(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 03138f57 LEA EDX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138f57u; recomp_jump(c, 0x3138f5au); return;
}

void fn_03138f5a(X86 *RECOMP_CTX c) {
    {   /* 03138f5a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138f5au; recomp_jump(c, 0x3138f5bu); return;
}

void fn_03138f5b(X86 *RECOMP_CTX c) {
    {   /* 03138f5b CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3138f60u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3138f5bu; recomp_jump(c, 0x3138f60u); return;
}

void fn_03138f60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138f60 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138f60u; recomp_jump(c, 0x3138f63u); return;
}

void fn_03138f63(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[0]));  /* 03138f63 MOV dword ptr [ESI + 0x110],EAX */
    c->eip = 0x3138f63u; recomp_jump(c, 0x3138f69u); return;
}

void fn_03138f69(X86 *RECOMP_CTX c) {
    {   /* 03138f69 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138f6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138f69u; recomp_jump(c, 0x3138f6fu); return;
}

void fn_03138f6f(X86 *RECOMP_CTX c) {
    {   /* 03138f6f PUSH 0x321d4a4 */
        uint32_t v_ = 0x321d4a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138f6fu; recomp_jump(c, 0x3138f74u); return;
}

void fn_03138f74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138f74 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138f74u; recomp_jump(c, 0x3138f77u); return;
}

void fn_03138f77(X86 *RECOMP_CTX c) {
    {   /* 03138f77 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3138f7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138f77u; recomp_jump(c, 0x3138f7du); return;
}

void fn_03138f7d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 03138f7d MOV ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x3138f7du; recomp_jump(c, 0x3138f83u); return;
}

void fn_03138f83(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 03138f83 LEA EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138f83u; recomp_jump(c, 0x3138f86u); return;
}

void fn_03138f86(X86 *RECOMP_CTX c) {
    {   /* 03138f86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138f86u; recomp_jump(c, 0x3138f87u); return;
}

void fn_03138f87(X86 *RECOMP_CTX c) {
    {   /* 03138f87 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3138f8cu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3138f87u; recomp_jump(c, 0x3138f8cu); return;
}

void fn_03138f8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138f8c LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138f8cu; recomp_jump(c, 0x3138f8fu); return;
}

void fn_03138f8f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[0]));  /* 03138f8f MOV dword ptr [ESI + 0x114],EAX */
    c->eip = 0x3138f8fu; recomp_jump(c, 0x3138f95u); return;
}

void fn_03138f95(X86 *RECOMP_CTX c) {
    {   /* 03138f95 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138f9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138f95u; recomp_jump(c, 0x3138f9bu); return;
}

void fn_03138f9b(X86 *RECOMP_CTX c) {
    {   /* 03138f9b PUSH 0x321d490 */
        uint32_t v_ = 0x321d490u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138f9bu; recomp_jump(c, 0x3138fa0u); return;
}

void fn_03138fa0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138fa0 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138fa0u; recomp_jump(c, 0x3138fa3u); return;
}

void fn_03138fa3(X86 *RECOMP_CTX c) {
    {   /* 03138fa3 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3138fa9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138fa3u; recomp_jump(c, 0x3138fa9u); return;
}

void fn_03138fa9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138fa9 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138fa9u; recomp_jump(c, 0x3138facu); return;
}

void fn_03138fac(X86 *RECOMP_CTX c) {
    {   /* 03138fac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138facu; recomp_jump(c, 0x3138fadu); return;
}

void fn_03138fad(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 03138fad MOV ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x3138fadu; recomp_jump(c, 0x3138fb3u); return;
}

void fn_03138fb3(X86 *RECOMP_CTX c) {
    {   /* 03138fb3 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3138fb8u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3138fb3u; recomp_jump(c, 0x3138fb8u); return;
}

void fn_03138fb8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138fb8 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138fb8u; recomp_jump(c, 0x3138fbbu); return;
}

void fn_03138fbb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[0]));  /* 03138fbb MOV dword ptr [ESI + 0x118],EAX */
    c->eip = 0x3138fbbu; recomp_jump(c, 0x3138fc1u); return;
}

void fn_03138fc1(X86 *RECOMP_CTX c) {
    {   /* 03138fc1 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138fc7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138fc1u; recomp_jump(c, 0x3138fc7u); return;
}

void fn_03138fc7(X86 *RECOMP_CTX c) {
    {   /* 03138fc7 PUSH 0x31e21e4 */
        uint32_t v_ = 0x31e21e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138fc7u; recomp_jump(c, 0x3138fccu); return;
}

void fn_03138fcc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138fcc LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138fccu; recomp_jump(c, 0x3138fcfu); return;
}

void fn_03138fcf(X86 *RECOMP_CTX c) {
    {   /* 03138fcf CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3138fd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138fcfu; recomp_jump(c, 0x3138fd5u); return;
}

void fn_03138fd5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 03138fd5 LEA EDX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138fd5u; recomp_jump(c, 0x3138fd8u); return;
}

void fn_03138fd8(X86 *RECOMP_CTX c) {
    {   /* 03138fd8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138fd8u; recomp_jump(c, 0x3138fd9u); return;
}

void fn_03138fd9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 03138fd9 MOV ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x3138fd9u; recomp_jump(c, 0x3138fdfu); return;
}

void fn_03138fdf(X86 *RECOMP_CTX c) {
    {   /* 03138fdf CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3138fe4u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3138fdfu; recomp_jump(c, 0x3138fe4u); return;
}

void fn_03138fe4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138fe4 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138fe4u; recomp_jump(c, 0x3138fe7u); return;
}

void fn_03138fe7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[0]));  /* 03138fe7 MOV dword ptr [ESI + 0x11c],EAX */
    c->eip = 0x3138fe7u; recomp_jump(c, 0x3138fedu); return;
}

void fn_03138fed(X86 *RECOMP_CTX c) {
    {   /* 03138fed CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3138ff3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138fedu; recomp_jump(c, 0x3138ff3u); return;
}

void fn_03138ff3(X86 *RECOMP_CTX c) {
    {   /* 03138ff3 PUSH 0x321d484 */
        uint32_t v_ = 0x321d484u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3138ff3u; recomp_jump(c, 0x3138ff8u); return;
}

void fn_03138ff8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03138ff8 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3138ff8u; recomp_jump(c, 0x3138ffbu); return;
}

void fn_03138ffb(X86 *RECOMP_CTX c) {
    {   /* 03138ffb CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3139001u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3138ffbu; recomp_jump(c, 0x3139001u); return;
}

void fn_03139001(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 03139001 MOV ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x3139001u; recomp_jump(c, 0x3139007u); return;
}

void fn_03139007(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 03139007 LEA EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x3139007u; recomp_jump(c, 0x313900au); return;
}

void fn_0313900a(X86 *RECOMP_CTX c) {
    {   /* 0313900a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313900au; recomp_jump(c, 0x313900bu); return;
}

void fn_0313900b(X86 *RECOMP_CTX c) {
    {   /* 0313900b CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3139010u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x313900bu; recomp_jump(c, 0x3139010u); return;
}

void fn_03139010(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03139010 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3139010u; recomp_jump(c, 0x3139013u); return;
}

void fn_03139013(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[0]));  /* 03139013 MOV dword ptr [ESI + 0x120],EAX */
    c->eip = 0x3139013u; recomp_jump(c, 0x3139019u); return;
}

void fn_03139019(X86 *RECOMP_CTX c) {
    {   /* 03139019 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313901fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3139019u; recomp_jump(c, 0x313901fu); return;
}

void fn_0313901f(X86 *RECOMP_CTX c) {
    {   /* 0313901f PUSH 0x31e515c */
        uint32_t v_ = 0x31e515cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313901fu; recomp_jump(c, 0x3139024u); return;
}

void fn_03139024(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03139024 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3139024u; recomp_jump(c, 0x3139027u); return;
}

void fn_03139027(X86 *RECOMP_CTX c) {
    {   /* 03139027 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x313902du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3139027u; recomp_jump(c, 0x313902du); return;
}

void fn_0313902d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0313902d LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x313902du; recomp_jump(c, 0x3139030u); return;
}

void fn_03139030(X86 *RECOMP_CTX c) {
    {   /* 03139030 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3139030u; recomp_jump(c, 0x3139031u); return;
}

void fn_03139031(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 03139031 MOV ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x3139031u; recomp_jump(c, 0x3139037u); return;
}

void fn_03139037(X86 *RECOMP_CTX c) {
    {   /* 03139037 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x313903cu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3139037u; recomp_jump(c, 0x313903cu); return;
}

void fn_0313903c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0313903c LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x313903cu; recomp_jump(c, 0x313903fu); return;
}

void fn_0313903f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x124u), (uint32_t)(c->r[0]));  /* 0313903f MOV dword ptr [ESI + 0x124],EAX */
    c->eip = 0x313903fu; recomp_jump(c, 0x3139045u); return;
}

void fn_03139045(X86 *RECOMP_CTX c) {
    {   /* 03139045 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313904bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3139045u; recomp_jump(c, 0x313904bu); return;
}

void fn_0313904b(X86 *RECOMP_CTX c) {
    {   /* 0313904b PUSH 0x321d474 */
        uint32_t v_ = 0x321d474u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313904bu; recomp_jump(c, 0x3139050u); return;
}

void fn_03139050(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03139050 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3139050u; recomp_jump(c, 0x3139053u); return;
}

void fn_03139053(X86 *RECOMP_CTX c) {
    {   /* 03139053 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3139059u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3139053u; recomp_jump(c, 0x3139059u); return;
}

void fn_03139059(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 03139059 MOV ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x3139059u; recomp_jump(c, 0x313905fu); return;
}

void fn_0313905f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 0313905f LEA EDX,dword ptr [EBP + -0x44] */
    c->eip = 0x313905fu; recomp_jump(c, 0x3139062u); return;
}

void fn_03139062(X86 *RECOMP_CTX c) {
    {   /* 03139062 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3139062u; recomp_jump(c, 0x3139063u); return;
}

void fn_03139063(X86 *RECOMP_CTX c) {
    {   /* 03139063 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3139068u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3139063u; recomp_jump(c, 0x3139068u); return;
}

void fn_03139068(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03139068 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3139068u; recomp_jump(c, 0x313906bu); return;
}

void fn_0313906b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[0]));  /* 0313906b MOV dword ptr [ESI + 0x128],EAX */
    c->eip = 0x313906bu; recomp_jump(c, 0x3139071u); return;
}

void fn_03139071(X86 *RECOMP_CTX c) {
    {   /* 03139071 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3139077u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3139071u; recomp_jump(c, 0x3139077u); return;
}

void fn_03139077(X86 *RECOMP_CTX c) {
    {   /* 03139077 PUSH 0x321d464 */
        uint32_t v_ = 0x321d464u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3139077u; recomp_jump(c, 0x313907cu); return;
}

void fn_0313907c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0313907c LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x313907cu; recomp_jump(c, 0x313907fu); return;
}

void fn_0313907f(X86 *RECOMP_CTX c) {
    {   /* 0313907f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3139085u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313907fu; recomp_jump(c, 0x3139085u); return;
}

void fn_03139085(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 03139085 MOV ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x3139085u; recomp_jump(c, 0x313908bu); return;
}

void fn_0313908b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0313908b LEA EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x313908bu; recomp_jump(c, 0x313908eu); return;
}

void fn_0313908e(X86 *RECOMP_CTX c) {
    {   /* 0313908e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313908eu; recomp_jump(c, 0x313908fu); return;
}

void fn_0313908f(X86 *RECOMP_CTX c) {
    {   /* 0313908f CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3139094u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x313908fu; recomp_jump(c, 0x3139094u); return;
}

void fn_03139094(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 03139094 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x3139094u; recomp_jump(c, 0x3139097u); return;
}

void fn_03139097(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[0]));  /* 03139097 MOV dword ptr [ESI + 0x12c],EAX */
    c->eip = 0x3139097u; recomp_jump(c, 0x313909du); return;
}

void fn_0313909d(X86 *RECOMP_CTX c) {
    {   /* 0313909d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31390a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313909du; recomp_jump(c, 0x31390a3u); return;
}

void fn_031390a3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 031390a3 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x31390a3u; recomp_jump(c, 0x31390a9u); return;
}

void fn_031390a9(X86 *RECOMP_CTX c) {
    {   /* 031390a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31390a9u; recomp_jump(c, 0x31390aau); return;
}

void fn_031390aa(X86 *RECOMP_CTX c) {
    {   /* 031390aa CALL 0x3009d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x31390afu);
        recomp_call(c, 0x3009d80u);
    }
    c->eip = 0x31390aau; recomp_jump(c, 0x31390afu); return;
}

void fn_031390af(X86 *RECOMP_CTX c) {
    {   /* 031390af PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31390afu; recomp_jump(c, 0x31390b1u); return;
}

void fn_031390b1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031390b1 MOV ECX,ESI */
    c->eip = 0x31390b1u; recomp_jump(c, 0x31390b3u); return;
}

void fn_031390b3(X86 *RECOMP_CTX c) {
    {   /* 031390b3 CALL 0x31382f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31390b8u);
        recomp_call(c, 0x31382f0u);
    }
    c->eip = 0x31390b3u; recomp_jump(c, 0x31390b8u); return;
}

void fn_031390b8(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 031390b8 MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x31390b8u; recomp_jump(c, 0x31390bcu); return;
}

void fn_031390bc(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)((uint16_t)c->r[3]));  /* 031390bc MOV word ptr [EBP + -0x6],BX */
    c->eip = 0x31390bcu; recomp_jump(c, 0x31390c0u); return;
}

void fn_031390c0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 031390c0 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x31390c0u; recomp_jump(c, 0x31390c3u); return;
}

void fn_031390c3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 031390c3 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x31390c3u; recomp_jump(c, 0x31390c6u); return;
}

void fn_031390c6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 031390c6 MOV byte ptr [EBP + -0x4],0x2 */
    c->eip = 0x31390c6u; recomp_jump(c, 0x31390cau); return;
}

void fn_031390ca(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 031390ca MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x31390cau; recomp_jump(c, 0x31390cdu); return;
}

void fn_031390cd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[3]));  /* 031390cd MOV byte ptr [EBP + -0x2],BL */
    c->eip = 0x31390cdu; recomp_jump(c, 0x31390d0u); return;
}

void fn_031390d0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 031390d0 MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x31390d0u; recomp_jump(c, 0x31390d3u); return;
}

void fn_031390d3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 031390d3 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x31390d3u; recomp_jump(c, 0x31390d6u); return;
}

void fn_031390d6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 031390d6 MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x31390d6u; recomp_jump(c, 0x31390d9u); return;
}

void fn_031390d9(X86 *RECOMP_CTX c) {
    {   /* 031390d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31390d9u; recomp_jump(c, 0x31390dau); return;
}

void fn_031390da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 031390da LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x31390dau; recomp_jump(c, 0x31390ddu); return;
}

void fn_031390dd(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff0u), (uint16_t)(0xffu));  /* 031390dd MOV word ptr [EBP + -0x10],0xff */
    c->eip = 0x31390ddu; recomp_jump(c, 0x31390e3u); return;
}

void fn_031390e3(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff2u), (uint16_t)((uint16_t)c->r[3]));  /* 031390e3 MOV word ptr [EBP + -0xe],BX */
    c->eip = 0x31390e3u; recomp_jump(c, 0x31390e7u); return;
}

void fn_031390e7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff4u), (uint8_t)(0x11u));  /* 031390e7 MOV byte ptr [EBP + -0xc],0x11 */
    c->eip = 0x31390e7u; recomp_jump(c, 0x31390ebu); return;
}

void fn_031390eb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff5u), (uint8_t)((uint8_t)c->r[3]));  /* 031390eb MOV byte ptr [EBP + -0xb],BL */
    c->eip = 0x31390ebu; recomp_jump(c, 0x31390eeu); return;
}

void fn_031390ee(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff6u), (uint8_t)((uint8_t)c->r[3]));  /* 031390ee MOV byte ptr [EBP + -0xa],BL */
    c->eip = 0x31390eeu; recomp_jump(c, 0x31390f1u); return;
}

void fn_031390f1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff7u), (uint8_t)((uint8_t)c->r[3]));  /* 031390f1 MOV byte ptr [EBP + -0x9],BL */
    c->eip = 0x31390f1u; recomp_jump(c, 0x31390f4u); return;
}

void fn_031390f4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 031390f4 MOV dword ptr [EBP + -0x24],EBX */
    c->eip = 0x31390f4u; recomp_jump(c, 0x31390f7u); return;
}

void fn_031390f7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 031390f7 MOV dword ptr [EBP + -0x20],EBX */
    c->eip = 0x31390f7u; recomp_jump(c, 0x31390fau); return;
}

void fn_031390fa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 031390fa MOV dword ptr [EBP + -0x1c],EBX */
    c->eip = 0x31390fau; recomp_jump(c, 0x31390fdu); return;
}

void fn_031390fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 031390fd MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x31390fdu; recomp_jump(c, 0x3139100u); return;
}

void fn_03139100(X86 *RECOMP_CTX c) {
    {   /* 03139100 CALL 0x3013c80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3139105u);
        recomp_call(c, 0x3013c80u);
    }
    c->eip = 0x3139100u; recomp_jump(c, 0x3139105u); return;
}

void fn_03139105(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 03139105 MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x3139105u; recomp_jump(c, 0x3139109u); return;
}

void fn_03139109(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)(0xcu));  /* 03139109 MOV word ptr [EBP + -0x6],0xc */
    c->eip = 0x3139109u; recomp_jump(c, 0x313910fu); return;
}

void fn_0313910f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0313910f MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x313910fu; recomp_jump(c, 0x3139112u); return;
}

void fn_03139112(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 03139112 MOV byte ptr [EBP + -0x4],0x1 */
    c->eip = 0x3139112u; recomp_jump(c, 0x3139116u); return;
}

void fn_03139116(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 03139116 MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x3139116u; recomp_jump(c, 0x3139119u); return;
}

void fn_03139119(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x3u));  /* 03139119 MOV byte ptr [EBP + -0x2],0x3 */
    c->eip = 0x3139119u; recomp_jump(c, 0x313911du); return;
}

void fn_0313911d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 0313911d MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x313911du; recomp_jump(c, 0x3139120u); return;
}

void fn_03139120(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 03139120 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x3139120u; recomp_jump(c, 0x3139123u); return;
}

void fn_03139123(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 03139123 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x3139123u; recomp_jump(c, 0x3139126u); return;
}

void fn_03139126(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 03139126 MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x3139126u; recomp_jump(c, 0x3139129u); return;
}

void fn_03139129(X86 *RECOMP_CTX c) {
    {   /* 03139129 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3139129u; recomp_jump(c, 0x313912au); return;
}

void fn_0313912a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0313912a LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x313912au; recomp_jump(c, 0x313912du); return;
}

void fn_0313912d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 0313912d MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x313912du; recomp_jump(c, 0x3139130u); return;
}

void fn_03139130(X86 *RECOMP_CTX c) {
    {   /* 03139130 CALL 0x3013c80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3139135u);
        recomp_call(c, 0x3013c80u);
    }
    c->eip = 0x3139130u; recomp_jump(c, 0x3139135u); return;
}

void fn_03139135(X86 *RECOMP_CTX c) {
    c->r[7] = 0x18u;  /* 03139135 MOV EDI,0x18 */
    c->eip = 0x3139135u; recomp_jump(c, 0x313913au); return;
}

void fn_0313913a(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 0313913a MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x313913au; recomp_jump(c, 0x313913eu); return;
}

void fn_0313913e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)((uint16_t)c->r[7]));  /* 0313913e MOV word ptr [EBP + -0x6],DI */
    c->eip = 0x313913eu; recomp_jump(c, 0x3139142u); return;
}

void fn_03139142(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 03139142 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x3139142u; recomp_jump(c, 0x3139145u); return;
}

void fn_03139145(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 03139145 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x3139145u; recomp_jump(c, 0x3139148u); return;
}

void fn_03139148(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 03139148 MOV byte ptr [EBP + -0x4],0x1 */
    c->eip = 0x3139148u; recomp_jump(c, 0x313914cu); return;
}

void fn_0313914c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 0313914c MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x313914cu; recomp_jump(c, 0x313914fu); return;
}

void fn_0313914f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x5u));  /* 0313914f MOV byte ptr [EBP + -0x2],0x5 */
    c->eip = 0x313914fu; recomp_jump(c, 0x3139153u); return;
}

void fn_03139153(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 03139153 MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x3139153u; recomp_jump(c, 0x3139156u); return;
}

void fn_03139156(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 03139156 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x3139156u; recomp_jump(c, 0x3139159u); return;
}

void fn_03139159(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 03139159 MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x3139159u; recomp_jump(c, 0x313915cu); return;
}

void fn_0313915c(X86 *RECOMP_CTX c) {
    {   /* 0313915c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313915cu; recomp_jump(c, 0x313915du); return;
}

void fn_0313915d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0313915d LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x313915du; recomp_jump(c, 0x3139160u); return;
}

void fn_03139160(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 03139160 MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x3139160u; recomp_jump(c, 0x3139163u); return;
}

void fn_03139163(X86 *RECOMP_CTX c) {
    {   /* 03139163 CALL 0x3013c80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3139168u);
        recomp_call(c, 0x3013c80u);
    }
    c->eip = 0x3139163u; recomp_jump(c, 0x3139168u); return;
}

void fn_03139168(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)(0x1u));  /* 03139168 MOV word ptr [EBP + -0x8],0x1 */
    c->eip = 0x3139168u; recomp_jump(c, 0x313916eu); return;
}

void fn_0313916e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)((uint16_t)c->r[3]));  /* 0313916e MOV word ptr [EBP + -0x6],BX */
    c->eip = 0x313916eu; recomp_jump(c, 0x3139172u); return;
}

void fn_03139172(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 03139172 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x3139172u; recomp_jump(c, 0x3139175u); return;
}

void fn_03139175(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 03139175 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x3139175u; recomp_jump(c, 0x3139178u); return;
}

void fn_03139178(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 03139178 MOV byte ptr [EBP + -0x4],0x1 */
    c->eip = 0x3139178u; recomp_jump(c, 0x313917cu); return;
}

void fn_0313917c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 0313917c MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x313917cu; recomp_jump(c, 0x313917fu); return;
}

void fn_0313917f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x5u));  /* 0313917f MOV byte ptr [EBP + -0x2],0x5 */
    c->eip = 0x313917fu; recomp_jump(c, 0x3139183u); return;
}

void fn_03139183(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)(0x1u));  /* 03139183 MOV byte ptr [EBP + -0x1],0x1 */
    c->eip = 0x3139183u; recomp_jump(c, 0x3139187u); return;
}

void fn_03139187(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 03139187 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x3139187u; recomp_jump(c, 0x313918au); return;
}

void fn_0313918a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0313918a MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x313918au; recomp_jump(c, 0x313918du); return;
}

void fn_0313918d(X86 *RECOMP_CTX c) {
    {   /* 0313918d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313918du; recomp_jump(c, 0x313918eu); return;
}

void fn_0313918e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0313918e LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x313918eu; recomp_jump(c, 0x3139191u); return;
}

void fn_03139191(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 03139191 MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x3139191u; recomp_jump(c, 0x3139194u); return;
}

void fn_03139194(X86 *RECOMP_CTX c) {
    {   /* 03139194 CALL 0x3013c80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3139199u);
        recomp_call(c, 0x3013c80u);
    }
    c->eip = 0x3139194u; recomp_jump(c, 0x3139199u); return;
}

void fn_03139199(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 03139199 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x3139199u; recomp_jump(c, 0x313919cu); return;
}

void fn_0313919c(X86 *RECOMP_CTX c) {
    {   /* 0313919c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313919cu; recomp_jump(c, 0x313919du); return;
}

void fn_0313919d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0313919d LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x313919du; recomp_jump(c, 0x31391a0u); return;
}

void fn_031391a0(X86 *RECOMP_CTX c) {
    {   /* 031391a0 CALL 0x3013c80 */
        c->r[4] -= 4; wr32(c->r[4], 0x31391a5u);
        recomp_call(c, 0x3013c80u);
    }
    c->eip = 0x31391a0u; recomp_jump(c, 0x31391a5u); return;
}

void fn_031391a5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 031391a5 MOV EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x31391a5u; recomp_jump(c, 0x31391a8u); return;
}

void fn_031391a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 031391a8 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x31391a8u; recomp_jump(c, 0x31391aeu); return;
}

void fn_031391ae(X86 *RECOMP_CTX c) {
    {   /* 031391ae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31391aeu; recomp_jump(c, 0x31391afu); return;
}

void fn_031391af(X86 *RECOMP_CTX c) {
    {   /* 031391af CALL 0x3012260 */
        c->r[4] -= 4; wr32(c->r[4], 0x31391b4u);
        recomp_call(c, 0x3012260u);
    }
    c->eip = 0x31391afu; recomp_jump(c, 0x31391b4u); return;
}

void fn_031391b4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 031391b4 MOV byte ptr [EBP + -0x4],0x2 */
    c->eip = 0x31391b4u; recomp_jump(c, 0x31391b8u); return;
}

void fn_031391b8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 031391b8 MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x31391b8u; recomp_jump(c, 0x31391bbu); return;
}

void fn_031391bb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[3]));  /* 031391bb MOV byte ptr [EBP + -0x2],BL */
    c->eip = 0x31391bbu; recomp_jump(c, 0x31391beu); return;
}

void fn_031391be(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 031391be MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x31391beu; recomp_jump(c, 0x31391c1u); return;
}

void fn_031391c1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031391c1 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31391c1u; recomp_jump(c, 0x31391c4u); return;
}

void fn_031391c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[0]));  /* 031391c4 MOV dword ptr [ESI + 0x130],EAX */
    c->eip = 0x31391c4u; recomp_jump(c, 0x31391cau); return;
}

void fn_031391ca(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 031391ca LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x31391cau; recomp_jump(c, 0x31391cdu); return;
}

void fn_031391cd(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 031391cd MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x31391cdu; recomp_jump(c, 0x31391d1u); return;
}

void fn_031391d1(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)((uint16_t)c->r[3]));  /* 031391d1 MOV word ptr [EBP + -0x6],BX */
    c->eip = 0x31391d1u; recomp_jump(c, 0x31391d5u); return;
}

void fn_031391d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 031391d5 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x31391d5u; recomp_jump(c, 0x31391d8u); return;
}

void fn_031391d8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 031391d8 MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x31391d8u; recomp_jump(c, 0x31391dbu); return;
}

void fn_031391db(X86 *RECOMP_CTX c) {
    {   /* 031391db PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31391dbu; recomp_jump(c, 0x31391dcu); return;
}

void fn_031391dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 031391dc LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x31391dcu; recomp_jump(c, 0x31391dfu); return;
}

void fn_031391df(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 031391df MOV dword ptr [EBP + -0x34],EBX */
    c->eip = 0x31391dfu; recomp_jump(c, 0x31391e2u); return;
}

void fn_031391e2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 031391e2 MOV dword ptr [EBP + -0x30],EBX */
    c->eip = 0x31391e2u; recomp_jump(c, 0x31391e5u); return;
}

void fn_031391e5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 031391e5 MOV dword ptr [EBP + -0x2c],EBX */
    c->eip = 0x31391e5u; recomp_jump(c, 0x31391e8u); return;
}

void fn_031391e8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 031391e8 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x31391e8u; recomp_jump(c, 0x31391ebu); return;
}

void fn_031391eb(X86 *RECOMP_CTX c) {
    {   /* 031391eb CALL 0x3013c80 */
        c->r[4] -= 4; wr32(c->r[4], 0x31391f0u);
        recomp_call(c, 0x3013c80u);
    }
    c->eip = 0x31391ebu; recomp_jump(c, 0x31391f0u); return;
}

void fn_031391f0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 031391f0 MOV byte ptr [EBP + -0x4],0x1 */
    c->eip = 0x31391f0u; recomp_jump(c, 0x31391f4u); return;
}

void fn_031391f4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 031391f4 MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x31391f4u; recomp_jump(c, 0x31391f7u); return;
}

void fn_031391f7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x3u));  /* 031391f7 MOV byte ptr [EBP + -0x2],0x3 */
    c->eip = 0x31391f7u; recomp_jump(c, 0x31391fbu); return;
}

void fn_031391fb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 031391fb MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x31391fbu; recomp_jump(c, 0x31391feu); return;
}

void fn_031391fe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031391fe MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31391feu; recomp_jump(c, 0x3139201u); return;
}

void fn_03139201(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 03139201 LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x3139201u; recomp_jump(c, 0x3139204u); return;
}

void fn_03139204(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 03139204 MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x3139204u; recomp_jump(c, 0x3139208u); return;
}

void fn_03139208(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)(0xcu));  /* 03139208 MOV word ptr [EBP + -0x6],0xc */
    c->eip = 0x3139208u; recomp_jump(c, 0x313920eu); return;
}

void fn_0313920e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0313920e MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x313920eu; recomp_jump(c, 0x3139211u); return;
}

void fn_03139211(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 03139211 MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x3139211u; recomp_jump(c, 0x3139214u); return;
}

void fn_03139214(X86 *RECOMP_CTX c) {
    {   /* 03139214 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3139214u; recomp_jump(c, 0x3139215u); return;
}

void fn_03139215(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03139215 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3139215u; recomp_jump(c, 0x3139218u); return;
}

void fn_03139218(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03139218 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3139218u; recomp_jump(c, 0x313921bu); return;
}

void fn_0313921b(X86 *RECOMP_CTX c) {
    {   /* 0313921b CALL 0x3013c80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3139220u);
        recomp_call(c, 0x3013c80u);
    }
    c->eip = 0x313921bu; recomp_jump(c, 0x3139220u); return;
}

void fn_03139220(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 03139220 MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x3139220u; recomp_jump(c, 0x3139224u); return;
}

void fn_03139224(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)((uint16_t)c->r[7]));  /* 03139224 MOV word ptr [EBP + -0x6],DI */
    c->eip = 0x3139224u; recomp_jump(c, 0x3139228u); return;
}

void fn_03139228(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 03139228 MOV byte ptr [EBP + -0x4],0x1 */
    c->eip = 0x3139228u; recomp_jump(c, 0x313922cu); return;
}

void fn_0313922c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 0313922c MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x313922cu; recomp_jump(c, 0x313922fu); return;
}

void fn_0313922f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x5u));  /* 0313922f MOV byte ptr [EBP + -0x2],0x5 */
    c->eip = 0x313922fu; recomp_jump(c, 0x3139233u); return;
}

void fn_03139233(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 03139233 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x3139233u; recomp_jump(c, 0x3139236u); return;
}

void fn_03139236(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 03139236 MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x3139236u; recomp_jump(c, 0x3139239u); return;
}

void fn_03139239(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03139239 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3139239u; recomp_jump(c, 0x313923cu); return;
}

void fn_0313923c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 0313923c LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x313923cu; recomp_jump(c, 0x313923fu); return;
}

void fn_0313923f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0313923f MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x313923fu; recomp_jump(c, 0x3139242u); return;
}

void fn_03139242(X86 *RECOMP_CTX c) {
    {   /* 03139242 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3139242u; recomp_jump(c, 0x3139243u); return;
}

void fn_03139243(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03139243 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3139243u; recomp_jump(c, 0x3139246u); return;
}

void fn_03139246(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03139246 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3139246u; recomp_jump(c, 0x3139249u); return;
}

void fn_03139249(X86 *RECOMP_CTX c) {
    {   /* 03139249 CALL 0x3013c80 */
        c->r[4] -= 4; wr32(c->r[4], 0x313924eu);
        recomp_call(c, 0x3013c80u);
    }
    c->eip = 0x3139249u; recomp_jump(c, 0x313924eu); return;
}

void fn_0313924e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0313924e LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x313924eu; recomp_jump(c, 0x3139251u); return;
}

void fn_03139251(X86 *RECOMP_CTX c) {
    {   /* 03139251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3139251u; recomp_jump(c, 0x3139252u); return;
}

void fn_03139252(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03139252 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3139252u; recomp_jump(c, 0x3139255u); return;
}

void fn_03139255(X86 *RECOMP_CTX c) {
    {   /* 03139255 CALL 0x3013c80 */
        c->r[4] -= 4; wr32(c->r[4], 0x313925au);
        recomp_call(c, 0x3013c80u);
    }
    c->eip = 0x3139255u; recomp_jump(c, 0x313925au); return;
}

void fn_0313925a(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffccu));  /* 0313925a MOV EDI,dword ptr [EBP + -0x34] */
    c->eip = 0x313925au; recomp_jump(c, 0x313925du); return;
}

void fn_0313925d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 0313925d MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x313925du; recomp_jump(c, 0x3139263u); return;
}

void fn_03139263(X86 *RECOMP_CTX c) {
    {   /* 03139263 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3139263u; recomp_jump(c, 0x3139264u); return;
}

void fn_03139264(X86 *RECOMP_CTX c) {
    {   /* 03139264 CALL 0x3012260 */
        c->r[4] -= 4; wr32(c->r[4], 0x3139269u);
        recomp_call(c, 0x3012260u);
    }
    c->eip = 0x3139264u; recomp_jump(c, 0x3139269u); return;
}

void fn_03139269(X86 *RECOMP_CTX c) {
    {   /* 03139269 CMP EDI,EBX */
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
    c->eip = 0x3139269u; recomp_jump(c, 0x313926bu); return;
}

void fn_0313926b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[0]));  /* 0313926b MOV dword ptr [ESI + 0x134],EAX */
    c->eip = 0x313926bu; recomp_jump(c, 0x3139271u); return;
}

void fn_03139271(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3139271u; recomp_jump(c, 0x313927cu); return; }  /* 03139271 JE 0x313927c */
    c->eip = 0x3139271u; recomp_jump(c, 0x3139273u); return;
}

void fn_03139273(X86 *RECOMP_CTX c) {
    {   /* 03139273 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3139273u; recomp_jump(c, 0x3139274u); return;
}

void fn_03139274(X86 *RECOMP_CTX c) {
    {   /* 03139274 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3139279u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3139274u; recomp_jump(c, 0x3139279u); return;
}

void fn_03139279(X86 *RECOMP_CTX c) {
    {   /* 03139279 ADD ESP,0x4 */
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
    c->eip = 0x3139279u; recomp_jump(c, 0x313927cu); return;
}

void fn_0313927c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0313927c MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x313927cu; recomp_jump(c, 0x313927fu); return;
}

void fn_0313927f(X86 *RECOMP_CTX c) {
    {   /* 0313927f CMP EAX,EBX */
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
    c->eip = 0x313927fu; recomp_jump(c, 0x3139281u); return;
}

void fn_03139281(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3139281u; recomp_jump(c, 0x313928cu); return; }  /* 03139281 JE 0x313928c */
    c->eip = 0x3139281u; recomp_jump(c, 0x3139283u); return;
}

void fn_03139283(X86 *RECOMP_CTX c) {
    {   /* 03139283 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3139283u; recomp_jump(c, 0x3139284u); return;
}

void fn_03139284(X86 *RECOMP_CTX c) {
    {   /* 03139284 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3139289u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3139284u; recomp_jump(c, 0x3139289u); return;
}

void fn_03139289(X86 *RECOMP_CTX c) {
    {   /* 03139289 ADD ESP,0x4 */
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
    c->eip = 0x3139289u; recomp_jump(c, 0x313928cu); return;
}

void fn_0313928c(X86 *RECOMP_CTX c) {
    {   /* 0313928c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x313928cu; recomp_jump(c, 0x313928du); return;
}

void fn_0313928d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0313928d MOV EAX,ESI */
    c->eip = 0x313928du; recomp_jump(c, 0x313928fu); return;
}

void fn_0313928f(X86 *RECOMP_CTX c) {
    {   /* 0313928f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x313928fu; recomp_jump(c, 0x3139290u); return;
}

void fn_03139290(X86 *RECOMP_CTX c) {
    {   /* 03139290 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3139290u; recomp_jump(c, 0x3139291u); return;
}

void fn_03139291(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03139291 MOV ESP,EBP */
    c->eip = 0x3139291u; recomp_jump(c, 0x3139293u); return;
}

void fn_03139293(X86 *RECOMP_CTX c) {
    {   /* 03139293 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3139293u; recomp_jump(c, 0x3139294u); return;
}

void fn_03139294(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03139294 RET */
}

void fn_0313a700(X86 *RECOMP_CTX c) {
    {   /* 0313a700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a700u; recomp_jump(c, 0x313a701u); return;
}

void fn_0313a701(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0313a701 MOV EBP,ESP */
    c->eip = 0x313a701u; recomp_jump(c, 0x313a703u); return;
}

void fn_0313a703(X86 *RECOMP_CTX c) {
    {   /* 0313a703 SUB ESP,0x24 */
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
    c->eip = 0x313a703u; recomp_jump(c, 0x313a706u); return;
}

void fn_0313a706(X86 *RECOMP_CTX c) {
    {   /* 0313a706 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a706u; recomp_jump(c, 0x313a707u); return;
}

void fn_0313a707(X86 *RECOMP_CTX c) {
    {   /* 0313a707 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313a707u; recomp_jump(c, 0x313a709u); return;
}

void fn_0313a709(X86 *RECOMP_CTX c) {
    {   /* 0313a709 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a709u; recomp_jump(c, 0x313a70au); return;
}

void fn_0313a70a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0313a70a MOV ESI,ECX */
    c->eip = 0x313a70au; recomp_jump(c, 0x313a70cu); return;
}

void fn_0313a70c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321d610u));  /* 0313a70c MOV dword ptr [ESI],0x321d610 */
    c->eip = 0x313a70cu; recomp_jump(c, 0x313a712u); return;
}

void fn_0313a712(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 0313a712 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x313a712u; recomp_jump(c, 0x313a719u); return;
}

void fn_0313a719(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 0313a719 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x313a719u; recomp_jump(c, 0x313a71cu); return;
}

void fn_0313a71c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 0313a71c MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x313a71cu; recomp_jump(c, 0x313a71fu); return;
}

void fn_0313a71f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 0313a71f MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x313a71fu; recomp_jump(c, 0x313a722u); return;
}

void fn_0313a722(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 0313a722 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x313a722u; recomp_jump(c, 0x313a725u); return;
}

void fn_0313a725(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 0313a725 MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x313a725u; recomp_jump(c, 0x313a728u); return;
}

void fn_0313a728(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 0313a728 MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x313a728u; recomp_jump(c, 0x313a72bu); return;
}

void fn_0313a72b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 0313a72b MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x313a72bu; recomp_jump(c, 0x313a72eu); return;
}

void fn_0313a72e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 0313a72e MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x313a72eu; recomp_jump(c, 0x313a731u); return;
}

void fn_0313a731(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 0313a731 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x313a731u; recomp_jump(c, 0x313a734u); return;
}

void fn_0313a734(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 0313a734 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x313a734u; recomp_jump(c, 0x313a737u); return;
}

void fn_0313a737(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 0313a737 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x313a737u; recomp_jump(c, 0x313a73au); return;
}

void fn_0313a73a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[3]));  /* 0313a73a MOV dword ptr [ESI + 0x44],EBX */
    c->eip = 0x313a73au; recomp_jump(c, 0x313a73du); return;
}

void fn_0313a73d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 0313a73d MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x313a73du; recomp_jump(c, 0x313a740u); return;
}

void fn_0313a740(X86 *RECOMP_CTX c) {
    {   /* 0313a740 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a740u; recomp_jump(c, 0x313a741u); return;
}

void fn_0313a741(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x28u);  /* 0313a741 LEA EDI,dword ptr [ESI + 0x28] */
    c->eip = 0x313a741u; recomp_jump(c, 0x313a744u); return;
}

void fn_0313a744(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 0313a744 MOV EAX,0x3f800000 */
    c->eip = 0x313a744u; recomp_jump(c, 0x313a749u); return;
}

void fn_0313a749(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 0313a749 MOV dword ptr [ESI + 0x4c],EAX */
    c->eip = 0x313a749u; recomp_jump(c, 0x313a74cu); return;
}

void fn_0313a74c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x43480000u));  /* 0313a74c MOV dword ptr [ESI + 0x50],0x43480000 */
    c->eip = 0x313a74cu; recomp_jump(c, 0x313a753u); return;
}

void fn_0313a753(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(0x43960000u));  /* 0313a753 MOV dword ptr [ESI + 0x54],0x43960000 */
    c->eip = 0x313a753u; recomp_jump(c, 0x313a75au); return;
}

void fn_0313a75a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x68u);  /* 0313a75a LEA ECX,dword ptr [ESI + 0x68] */
    c->eip = 0x313a75au; recomp_jump(c, 0x313a75du); return;
}

void fn_0313a75d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 0313a75d MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x313a75du; recomp_jump(c, 0x313a760u); return;
}

void fn_0313a760(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 0313a760 MOV dword ptr [ESI + 0x5c],EBX */
    c->eip = 0x313a760u; recomp_jump(c, 0x313a763u); return;
}

void fn_0313a763(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 0313a763 MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x313a763u; recomp_jump(c, 0x313a766u); return;
}

void fn_0313a766(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 0313a766 MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x313a766u; recomp_jump(c, 0x313a769u); return;
}

void fn_0313a769(X86 *RECOMP_CTX c) {
    {   /* 0313a769 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x313a76fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313a769u; recomp_jump(c, 0x313a76fu); return;
}

void fn_0313a76f(X86 *RECOMP_CTX c) {
    {   /* 0313a76f PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a76fu; recomp_jump(c, 0x313a774u); return;
}

void fn_0313a774(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313a774 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313a774u; recomp_jump(c, 0x313a777u); return;
}

void fn_0313a777(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 0313a777 MOV dword ptr [ESI + 0x84],EBX */
    c->eip = 0x313a777u; recomp_jump(c, 0x313a77du); return;
}

void fn_0313a77d(X86 *RECOMP_CTX c) {
    {   /* 0313a77d CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x313a783u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313a77du; recomp_jump(c, 0x313a783u); return;
}

void fn_0313a783(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0313a783 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x313a783u; recomp_jump(c, 0x313a786u); return;
}

void fn_0313a786(X86 *RECOMP_CTX c) {
    {   /* 0313a786 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a786u; recomp_jump(c, 0x313a787u); return;
}

void fn_0313a787(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 0313a787 LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x313a787u; recomp_jump(c, 0x313a78au); return;
}

void fn_0313a78a(X86 *RECOMP_CTX c) {
    {   /* 0313a78a CALL 0x3011220 */
        c->r[4] -= 4; wr32(c->r[4], 0x313a78fu);
        recomp_call(c, 0x3011220u);
    }
    c->eip = 0x313a78au; recomp_jump(c, 0x313a78fu); return;
}

void fn_0313a78f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313a78f LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313a78fu; recomp_jump(c, 0x313a792u); return;
}

void fn_0313a792(X86 *RECOMP_CTX c) {
    {   /* 0313a792 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313a798u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313a792u; recomp_jump(c, 0x313a798u); return;
}

void fn_0313a798(X86 *RECOMP_CTX c) {
    {   /* 0313a798 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a798u; recomp_jump(c, 0x313a79du); return;
}

void fn_0313a79d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313a79d LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313a79du; recomp_jump(c, 0x313a7a0u); return;
}

void fn_0313a7a0(X86 *RECOMP_CTX c) {
    {   /* 0313a7a0 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x313a7a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313a7a0u; recomp_jump(c, 0x313a7a6u); return;
}

void fn_0313a7a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313a7a6 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313a7a6u; recomp_jump(c, 0x313a7a9u); return;
}

void fn_0313a7a9(X86 *RECOMP_CTX c) {
    {   /* 0313a7a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a7a9u; recomp_jump(c, 0x313a7aau); return;
}

void fn_0313a7aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 0313a7aa LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x313a7aau; recomp_jump(c, 0x313a7adu); return;
}

void fn_0313a7ad(X86 *RECOMP_CTX c) {
    {   /* 0313a7ad CALL 0x3011220 */
        c->r[4] -= 4; wr32(c->r[4], 0x313a7b2u);
        recomp_call(c, 0x3011220u);
    }
    c->eip = 0x313a7adu; recomp_jump(c, 0x313a7b2u); return;
}

void fn_0313a7b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313a7b2 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313a7b2u; recomp_jump(c, 0x313a7b5u); return;
}

void fn_0313a7b5(X86 *RECOMP_CTX c) {
    {   /* 0313a7b5 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313a7bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313a7b5u; recomp_jump(c, 0x313a7bbu); return;
}

void fn_0313a7bb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 0313a7bb LEA EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x313a7bbu; recomp_jump(c, 0x313a7beu); return;
}

void fn_0313a7be(X86 *RECOMP_CTX c) {
    {   /* 0313a7be PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a7beu; recomp_jump(c, 0x313a7bfu); return;
}

void fn_0313a7bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x18u);  /* 0313a7bf LEA ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x313a7bfu; recomp_jump(c, 0x313a7c2u); return;
}

void fn_0313a7c2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x3f800000u));  /* 0313a7c2 MOV dword ptr [EBP + -0x8],0x3f800000 */
    c->eip = 0x313a7c2u; recomp_jump(c, 0x313a7c9u); return;
}

void fn_0313a7c9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3f800000u));  /* 0313a7c9 MOV dword ptr [EBP + -0x4],0x3f800000 */
    c->eip = 0x313a7c9u; recomp_jump(c, 0x313a7d0u); return;
}

void fn_0313a7d0(X86 *RECOMP_CTX c) {
    {   /* 0313a7d0 CALL 0x313ac80 */
        c->r[4] -= 4; wr32(c->r[4], 0x313a7d5u);
        recomp_call(c, 0x313ac80u);
    }
    c->eip = 0x313a7d0u; recomp_jump(c, 0x313a7d5u); return;
}

void fn_0313a7d5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0313a7d5 LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x313a7d5u; recomp_jump(c, 0x313a7d8u); return;
}

void fn_0313a7d8(X86 *RECOMP_CTX c) {
    {   /* 0313a7d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a7d8u; recomp_jump(c, 0x313a7d9u); return;
}

void fn_0313a7d9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x18u);  /* 0313a7d9 LEA ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x313a7d9u; recomp_jump(c, 0x313a7dcu); return;
}

void fn_0313a7dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x3f800000u));  /* 0313a7dc MOV dword ptr [EBP + -0x8],0x3f800000 */
    c->eip = 0x313a7dcu; recomp_jump(c, 0x313a7e3u); return;
}

void fn_0313a7e3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3f800000u));  /* 0313a7e3 MOV dword ptr [EBP + -0x4],0x3f800000 */
    c->eip = 0x313a7e3u; recomp_jump(c, 0x313a7eau); return;
}

void fn_0313a7ea(X86 *RECOMP_CTX c) {
    {   /* 0313a7ea CALL 0x313ac80 */
        c->r[4] -= 4; wr32(c->r[4], 0x313a7efu);
        recomp_call(c, 0x313ac80u);
    }
    c->eip = 0x313a7eau; recomp_jump(c, 0x313a7efu); return;
}

void fn_0313a7ef(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 0313a7ef MOV ECX,dword ptr [EDI] */
    c->eip = 0x313a7efu; recomp_jump(c, 0x313a7f1u); return;
}

void fn_0313a7f1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x8u));  /* 0313a7f1 MOV EDX,dword ptr [EDI + 0x8] */
    c->eip = 0x313a7f1u; recomp_jump(c, 0x313a7f4u); return;
}

void fn_0313a7f4(X86 *RECOMP_CTX c) {
    {   /* 0313a7f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313a7f4u; recomp_jump(c, 0x313a7f6u); return;
}

void fn_0313a7f6(X86 *RECOMP_CTX c) {
    {   /* 0313a7f6 CMP ECX,EBX */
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
    c->eip = 0x313a7f6u; recomp_jump(c, 0x313a7f8u); return;
}

void fn_0313a7f8(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x313a7f8u; recomp_jump(c, 0x313a805u); return; }  /* 0313a7f8 JBE 0x313a805 */
    c->eip = 0x313a7f8u; recomp_jump(c, 0x313a7fau); return;
}

void fn_0313a7fa(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0313a7fa MOV EAX,ECX */
    c->eip = 0x313a7fau; recomp_jump(c, 0x313a7fcu); return;
}

void fn_0313a7fc(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x5u);  /* 0313a7fc SHR ECX,0x5 */
    c->eip = 0x313a7fcu; recomp_jump(c, 0x313a7ffu); return;
}

void fn_0313a7ff(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] + c->r[1] * 4u);  /* 0313a7ff LEA EDX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x313a7ffu; recomp_jump(c, 0x313a802u); return;
}

void fn_0313a802(X86 *RECOMP_CTX c) {
    {   /* 0313a802 AND EAX,0x1f */
        uint32_t r_ = (c->r[0] & 0x1fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313a802u; recomp_jump(c, 0x313a805u); return;
}

void fn_0313a805(X86 *RECOMP_CTX c) {
    {   /* 0313a805 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a805u; recomp_jump(c, 0x313a806u); return;
}

void fn_0313a806(X86 *RECOMP_CTX c) {
    {   /* 0313a806 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a806u; recomp_jump(c, 0x313a807u); return;
}

void fn_0313a807(X86 *RECOMP_CTX c) {
    {   /* 0313a807 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a807u; recomp_jump(c, 0x313a808u); return;
}

void fn_0313a808(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 0313a808 LEA EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x313a808u; recomp_jump(c, 0x313a80bu); return;
}

void fn_0313a80b(X86 *RECOMP_CTX c) {
    {   /* 0313a80b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a80bu; recomp_jump(c, 0x313a80cu); return;
}

void fn_0313a80c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0313a80c MOV ECX,EDI */
    c->eip = 0x313a80cu; recomp_jump(c, 0x313a80eu); return;
}

void fn_0313a80e(X86 *RECOMP_CTX c) {
    {   /* 0313a80e CALL 0x313ad50 */
        c->r[4] -= 4; wr32(c->r[4], 0x313a813u);
        recomp_call(c, 0x313ad50u);
    }
    c->eip = 0x313a80eu; recomp_jump(c, 0x313a813u); return;
}

void fn_0313a813(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0313a813 MOV EDX,dword ptr [EDI] */
    c->eip = 0x313a813u; recomp_jump(c, 0x313a815u); return;
}

void fn_0313a815(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 0313a815 MOV ECX,dword ptr [EDI + 0x8] */
    c->eip = 0x313a815u; recomp_jump(c, 0x313a818u); return;
}

void fn_0313a818(X86 *RECOMP_CTX c) {
    {   /* 0313a818 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313a818u; recomp_jump(c, 0x313a81au); return;
}

void fn_0313a81a(X86 *RECOMP_CTX c) {
    {   /* 0313a81a CMP EDX,EBX */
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
    c->eip = 0x313a81au; recomp_jump(c, 0x313a81cu); return;
}

void fn_0313a81c(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x313a81cu; recomp_jump(c, 0x313a829u); return; }  /* 0313a81c JBE 0x313a829 */
    c->eip = 0x313a81cu; recomp_jump(c, 0x313a81eu); return;
}

void fn_0313a81e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0313a81e MOV EAX,EDX */
    c->eip = 0x313a81eu; recomp_jump(c, 0x313a820u); return;
}

void fn_0313a820(X86 *RECOMP_CTX c) {
    c->r[2] = shr32_f(c, c->r[2], 0x5u);  /* 0313a820 SHR EDX,0x5 */
    c->eip = 0x313a820u; recomp_jump(c, 0x313a823u); return;
}

void fn_0313a823(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[2] * 4u);  /* 0313a823 LEA ECX,dword ptr [ECX + EDX*0x4] */
    c->eip = 0x313a823u; recomp_jump(c, 0x313a826u); return;
}

void fn_0313a826(X86 *RECOMP_CTX c) {
    {   /* 0313a826 AND EAX,0x1f */
        uint32_t r_ = (c->r[0] & 0x1fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313a826u; recomp_jump(c, 0x313a829u); return;
}

void fn_0313a829(X86 *RECOMP_CTX c) {
    {   /* 0313a829 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a829u; recomp_jump(c, 0x313a82au); return;
}

void fn_0313a82a(X86 *RECOMP_CTX c) {
    {   /* 0313a82a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a82au; recomp_jump(c, 0x313a82bu); return;
}

void fn_0313a82b(X86 *RECOMP_CTX c) {
    {   /* 0313a82b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a82bu; recomp_jump(c, 0x313a82cu); return;
}

void fn_0313a82c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0313a82c LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x313a82cu; recomp_jump(c, 0x313a82fu); return;
}

void fn_0313a82f(X86 *RECOMP_CTX c) {
    {   /* 0313a82f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a82fu; recomp_jump(c, 0x313a830u); return;
}

void fn_0313a830(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0313a830 MOV ECX,EDI */
    c->eip = 0x313a830u; recomp_jump(c, 0x313a832u); return;
}

void fn_0313a832(X86 *RECOMP_CTX c) {
    {   /* 0313a832 CALL 0x313ad50 */
        c->r[4] -= 4; wr32(c->r[4], 0x313a837u);
        recomp_call(c, 0x313ad50u);
    }
    c->eip = 0x313a832u; recomp_jump(c, 0x313a837u); return;
}

void fn_0313a837(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x40u));  /* 0313a837 MOV EDX,dword ptr [ESI + 0x40] */
    c->eip = 0x313a837u; recomp_jump(c, 0x313a83au); return;
}

void fn_0313a83a(X86 *RECOMP_CTX c) {
    {   /* 0313a83a CMP EDX,EBX */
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
    c->eip = 0x313a83au; recomp_jump(c, 0x313a83cu); return;
}

void fn_0313a83c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0313a83c LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x313a83cu; recomp_jump(c, 0x313a83fu); return;
}

void fn_0313a83f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3e800000u));  /* 0313a83f MOV dword ptr [EBP + -0x4],0x3e800000 */
    c->eip = 0x313a83fu; recomp_jump(c, 0x313a846u); return;
}

void fn_0313a846(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x313a846u; recomp_jump(c, 0x313a84cu); return; }  /* 0313a846 JNE 0x313a84c */
    c->eip = 0x313a846u; recomp_jump(c, 0x313a848u); return;
}

void fn_0313a848(X86 *RECOMP_CTX c) {
    {   /* 0313a848 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313a848u; recomp_jump(c, 0x313a84au); return;
}

void fn_0313a84a(X86 *RECOMP_CTX c) {
    c->eip = 0x313a84au; recomp_jump(c, 0x313a854u); return;  /* 0313a84a JMP 0x313a854 */
}

void fn_0313a84c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[1] + 0x8u));  /* 0313a84c MOV EDI,dword ptr [ECX + 0x8] */
    c->eip = 0x313a84cu; recomp_jump(c, 0x313a84fu); return;
}

void fn_0313a84f(X86 *RECOMP_CTX c) {
    {   /* 0313a84f SUB EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    c->eip = 0x313a84fu; recomp_jump(c, 0x313a851u); return;
}

void fn_0313a851(X86 *RECOMP_CTX c) {
    c->r[7] = sar32_f(c, c->r[7], 0x2u);  /* 0313a851 SAR EDI,0x2 */
    c->eip = 0x313a851u; recomp_jump(c, 0x313a854u); return;
}

void fn_0313a854(X86 *RECOMP_CTX c) {
    {   /* 0313a854 CMP EDX,EBX */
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
    c->eip = 0x313a854u; recomp_jump(c, 0x313a856u); return;
}

void fn_0313a856(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x313a856u; recomp_jump(c, 0x313a87cu); return; }  /* 0313a856 JE 0x313a87c */
    c->eip = 0x313a856u; recomp_jump(c, 0x313a858u); return;
}

void fn_0313a858(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 0313a858 MOV EAX,dword ptr [ECX + 0xc] */
    c->eip = 0x313a858u; recomp_jump(c, 0x313a85bu); return;
}

void fn_0313a85b(X86 *RECOMP_CTX c) {
    {   /* 0313a85b SUB EAX,EDX */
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
    c->eip = 0x313a85bu; recomp_jump(c, 0x313a85du); return;
}

void fn_0313a85d(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 0313a85d SAR EAX,0x2 */
    c->eip = 0x313a85du; recomp_jump(c, 0x313a860u); return;
}

void fn_0313a860(X86 *RECOMP_CTX c) {
    {   /* 0313a860 CMP EDI,EAX */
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
    c->eip = 0x313a860u; recomp_jump(c, 0x313a862u); return;
}

void fn_0313a862(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x313a862u; recomp_jump(c, 0x313a87cu); return; }  /* 0313a862 JAE 0x313a87c */
    c->eip = 0x313a862u; recomp_jump(c, 0x313a864u); return;
}

void fn_0313a864(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0313a864 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x313a864u; recomp_jump(c, 0x313a867u); return;
}

void fn_0313a867(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x3e800000u));  /* 0313a867 MOV dword ptr [EAX],0x3e800000 */
    c->eip = 0x313a867u; recomp_jump(c, 0x313a86du); return;
}

void fn_0313a86d(X86 *RECOMP_CTX c) {
    {   /* 0313a86d ADD EAX,0x4 */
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
    c->eip = 0x313a86du; recomp_jump(c, 0x313a870u); return;
}

void fn_0313a870(X86 *RECOMP_CTX c) {
    {   /* 0313a870 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x313a870u; recomp_jump(c, 0x313a871u); return;
}

void fn_0313a871(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 0313a871 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x313a871u; recomp_jump(c, 0x313a874u); return;
}

void fn_0313a874(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0313a874 MOV EAX,ESI */
    c->eip = 0x313a874u; recomp_jump(c, 0x313a876u); return;
}

void fn_0313a876(X86 *RECOMP_CTX c) {
    {   /* 0313a876 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x313a876u; recomp_jump(c, 0x313a877u); return;
}

void fn_0313a877(X86 *RECOMP_CTX c) {
    {   /* 0313a877 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x313a877u; recomp_jump(c, 0x313a878u); return;
}

void fn_0313a878(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0313a878 MOV ESP,EBP */
    c->eip = 0x313a878u; recomp_jump(c, 0x313a87au); return;
}

void fn_0313a87a(X86 *RECOMP_CTX c) {
    {   /* 0313a87a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x313a87au; recomp_jump(c, 0x313a87bu); return;
}

void fn_0313a87b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0313a87b RET */
}

void fn_0313a87c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0313a87c MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x313a87cu; recomp_jump(c, 0x313a87fu); return;
}

void fn_0313a87f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 0313a87f LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x313a87fu; recomp_jump(c, 0x313a882u); return;
}

void fn_0313a882(X86 *RECOMP_CTX c) {
    {   /* 0313a882 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a882u; recomp_jump(c, 0x313a883u); return;
}

void fn_0313a883(X86 *RECOMP_CTX c) {
    {   /* 0313a883 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a883u; recomp_jump(c, 0x313a885u); return;
}

void fn_0313a885(X86 *RECOMP_CTX c) {
    {   /* 0313a885 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313a885u; recomp_jump(c, 0x313a886u); return;
}

void fn_0313a886(X86 *RECOMP_CTX c) {
    {   /* 0313a886 CALL 0x304e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x313a88bu);
        recomp_call(c, 0x304e420u);
    }
    c->eip = 0x313a886u; recomp_jump(c, 0x313a88bu); return;
}

void fn_0313a88b(X86 *RECOMP_CTX c) {
    {   /* 0313a88b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x313a88bu; recomp_jump(c, 0x313a88cu); return;
}

void fn_0313a88c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0313a88c MOV EAX,ESI */
    c->eip = 0x313a88cu; recomp_jump(c, 0x313a88eu); return;
}

void fn_0313a88e(X86 *RECOMP_CTX c) {
    {   /* 0313a88e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x313a88eu; recomp_jump(c, 0x313a88fu); return;
}

void fn_0313a88f(X86 *RECOMP_CTX c) {
    {   /* 0313a88f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x313a88fu; recomp_jump(c, 0x313a890u); return;
}

void fn_0313a890(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0313a890 MOV ESP,EBP */
    c->eip = 0x313a890u; recomp_jump(c, 0x313a892u); return;
}

void fn_0313a892(X86 *RECOMP_CTX c) {
    {   /* 0313a892 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x313a892u; recomp_jump(c, 0x313a893u); return;
}

void fn_0313a893(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0313a893 RET */
}

void fn_0313af80(X86 *RECOMP_CTX c) {
    {   /* 0313af80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313af80u; recomp_jump(c, 0x313af81u); return;
}

void fn_0313af81(X86 *RECOMP_CTX c) {
    {   /* 0313af81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313af81u; recomp_jump(c, 0x313af82u); return;
}

void fn_0313af82(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0313af82 MOV ESI,ECX */
    c->eip = 0x313af82u; recomp_jump(c, 0x313af84u); return;
}

void fn_0313af84(X86 *RECOMP_CTX c) {
    {   /* 0313af84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313af84u; recomp_jump(c, 0x313af85u); return;
}

void fn_0313af85(X86 *RECOMP_CTX c) {
    {   /* 0313af85 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313af85u; recomp_jump(c, 0x313af87u); return;
}

void fn_0313af87(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0313af87 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x313af87u; recomp_jump(c, 0x313af8au); return;
}

void fn_0313af8a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321d6a8u));  /* 0313af8a MOV dword ptr [ESI],0x321d6a8 */
    c->eip = 0x313af8au; recomp_jump(c, 0x313af90u); return;
}

void fn_0313af90(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x14u);  /* 0313af90 LEA EDI,dword ptr [ESI + 0x14] */
    c->eip = 0x313af90u; recomp_jump(c, 0x313af93u); return;
}

void fn_0313af93(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 0313af93 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x313af93u; recomp_jump(c, 0x313af9au); return;
}

void fn_0313af9a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0313af9a MOV ECX,EDI */
    c->eip = 0x313af9au; recomp_jump(c, 0x313af9cu); return;
}

void fn_0313af9c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 0313af9c MOV byte ptr [ESI + 0x10],BL */
    c->eip = 0x313af9cu; recomp_jump(c, 0x313af9fu); return;
}

void fn_0313af9f(X86 *RECOMP_CTX c) {
    {   /* 0313af9f CALL 0x313b0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x313afa4u);
        recomp_call(c, 0x313b0f0u);
    }
    c->eip = 0x313af9fu; recomp_jump(c, 0x313afa4u); return;
}

void fn_0313afa4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x20u);  /* 0313afa4 LEA ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x313afa4u; recomp_jump(c, 0x313afa7u); return;
}

void fn_0313afa7(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0313afa7 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x313afa7u; recomp_jump(c, 0x313afaau); return;
}

void fn_0313afaa(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0313afaa MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x313afaau; recomp_jump(c, 0x313afadu); return;
}

void fn_0313afad(X86 *RECOMP_CTX c) {
    {   /* 0313afad CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x313afb3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313afadu; recomp_jump(c, 0x313afb3u); return;
}

void fn_0313afb3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0313afb3 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x313afb3u; recomp_jump(c, 0x313afb6u); return;
}

void fn_0313afb6(X86 *RECOMP_CTX c) {
    {   /* 0313afb6 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x313afbcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313afb6u; recomp_jump(c, 0x313afbcu); return;
}

void fn_0313afbc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 0313afbc MOV dword ptr [ESI + 0x58],EBX */
    c->eip = 0x313afbcu; recomp_jump(c, 0x313afbfu); return;
}

void fn_0313afbf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 0313afbf MOV dword ptr [ESI + 0x5c],EBX */
    c->eip = 0x313afbfu; recomp_jump(c, 0x313afc2u); return;
}

void fn_0313afc2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 0313afc2 MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x313afc2u; recomp_jump(c, 0x313afc5u); return;
}

void fn_0313afc5(X86 *RECOMP_CTX c) {
    {   /* 0313afc5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x313afc5u; recomp_jump(c, 0x313afc6u); return;
}

void fn_0313afc6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 0313afc6 MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x313afc6u; recomp_jump(c, 0x313afc9u); return;
}

void fn_0313afc9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 0313afc9 MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x313afc9u; recomp_jump(c, 0x313afccu); return;
}

void fn_0313afcc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0313afcc MOV EAX,ESI */
    c->eip = 0x313afccu; recomp_jump(c, 0x313afceu); return;
}

void fn_0313afce(X86 *RECOMP_CTX c) {
    {   /* 0313afce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x313afceu; recomp_jump(c, 0x313afcfu); return;
}

void fn_0313afcf(X86 *RECOMP_CTX c) {
    {   /* 0313afcf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x313afcfu; recomp_jump(c, 0x313afd0u); return;
}

void fn_0313afd0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0313afd0 RET */
}

void fn_0313b0f0(X86 *RECOMP_CTX c) {
    {   /* 0313b0f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313b0f0u; recomp_jump(c, 0x313b0f1u); return;
}

void fn_0313b0f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0313b0f1 MOV EBP,ESP */
    c->eip = 0x313b0f1u; recomp_jump(c, 0x313b0f3u); return;
}

void fn_0313b0f3(X86 *RECOMP_CTX c) {
    {   /* 0313b0f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313b0f3u; recomp_jump(c, 0x313b0f5u); return;
}

void fn_0313b0f5(X86 *RECOMP_CTX c) {
    {   /* 0313b0f5 PUSH 0x31ca600 */
        uint32_t v_ = 0x31ca600u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313b0f5u; recomp_jump(c, 0x313b0fau); return;
}

void fn_0313b0fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0313b0fa MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x313b0fau; recomp_jump(c, 0x313b100u); return;
}

void fn_0313b100(X86 *RECOMP_CTX c) {
    {   /* 0313b100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313b100u; recomp_jump(c, 0x313b101u); return;
}

void fn_0313b101(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0313b101 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x313b101u; recomp_jump(c, 0x313b108u); return;
}

void fn_0313b108(X86 *RECOMP_CTX c) {
    {   /* 0313b108 SUB ESP,0x1c */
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
    c->eip = 0x313b108u; recomp_jump(c, 0x313b10bu); return;
}

void fn_0313b10b(X86 *RECOMP_CTX c) {
    {   /* 0313b10b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313b10bu; recomp_jump(c, 0x313b10cu); return;
}

void fn_0313b10c(X86 *RECOMP_CTX c) {
    {   /* 0313b10c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313b10cu; recomp_jump(c, 0x313b10du); return;
}

void fn_0313b10d(X86 *RECOMP_CTX c) {
    {   /* 0313b10d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313b10du; recomp_jump(c, 0x313b10eu); return;
}

void fn_0313b10e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0313b10e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x313b10eu; recomp_jump(c, 0x313b111u); return;
}

void fn_0313b111(X86 *RECOMP_CTX c) {
    {   /* 0313b111 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313b111u; recomp_jump(c, 0x313b113u); return;
}

void fn_0313b113(X86 *RECOMP_CTX c) {
    {   /* 0313b113 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x313b118u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x313b113u; recomp_jump(c, 0x313b118u); return;
}

void fn_0313b118(X86 *RECOMP_CTX c) {
    {   /* 0313b118 ADD ESP,0x4 */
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
    c->eip = 0x313b118u; recomp_jump(c, 0x313b11bu); return;
}

void fn_0313b11b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0313b11b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x313b11bu; recomp_jump(c, 0x313b11eu); return;
}

void fn_0313b11e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0313b11e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x313b11eu; recomp_jump(c, 0x313b125u); return;
}

void fn_0313b125(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0313b125 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x313b125u; recomp_jump(c, 0x313b128u); return;
}

void fn_0313b128(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0313b128 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x313b128u; recomp_jump(c, 0x313b12bu); return;
}

void fn_0313b12b(X86 *RECOMP_CTX c) {
    {   /* 0313b12b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313b12bu; recomp_jump(c, 0x313b12du); return;
}

void fn_0313b12d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x313b12du; recomp_jump(c, 0x313b131u); return; }  /* 0313b12d JE 0x313b131 */
    c->eip = 0x313b12du; recomp_jump(c, 0x313b12fu); return;
}

void fn_0313b12f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0313b12f MOV dword ptr [EAX],EAX */
    c->eip = 0x313b12fu; recomp_jump(c, 0x313b131u); return;
}

void fn_0313b131(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0313b131 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x313b131u; recomp_jump(c, 0x313b138u); return;
}

void fn_0313b138(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0313b138 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x313b138u; recomp_jump(c, 0x313b13bu); return;
}

void fn_0313b13b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0313b13b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x313b13bu; recomp_jump(c, 0x313b13eu); return;
}

void fn_0313b13e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0313b13e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x313b13eu; recomp_jump(c, 0x313b141u); return;
}

void fn_0313b141(X86 *RECOMP_CTX c) {
    {   /* 0313b141 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313b141u; recomp_jump(c, 0x313b143u); return;
}

void fn_0313b143(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x313b143u; recomp_jump(c, 0x313b147u); return; }  /* 0313b143 JE 0x313b147 */
    c->eip = 0x313b143u; recomp_jump(c, 0x313b145u); return;
}

void fn_0313b145(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0313b145 MOV dword ptr [ECX],EAX */
    c->eip = 0x313b145u; recomp_jump(c, 0x313b147u); return;
}

void fn_0313b147(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0313b147 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x313b147u; recomp_jump(c, 0x313b14eu); return;
}

void fn_0313b14e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0313b14e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x313b14eu; recomp_jump(c, 0x313b151u); return;
}

void fn_0313b151(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0313b151 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x313b151u; recomp_jump(c, 0x313b158u); return;
}

void fn_0313b158(X86 *RECOMP_CTX c) {
    {   /* 0313b158 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x313b158u; recomp_jump(c, 0x313b159u); return;
}

void fn_0313b159(X86 *RECOMP_CTX c) {
    {   /* 0313b159 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x313b159u; recomp_jump(c, 0x313b15au); return;
}

void fn_0313b15a(X86 *RECOMP_CTX c) {
    {   /* 0313b15a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x313b15au; recomp_jump(c, 0x313b15bu); return;
}

void fn_0313b15b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0313b15b MOV ESP,EBP */
    c->eip = 0x313b15bu; recomp_jump(c, 0x313b15du); return;
}

void fn_0313b15d(X86 *RECOMP_CTX c) {
    {   /* 0313b15d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x313b15du; recomp_jump(c, 0x313b15eu); return;
}

void fn_0313b15e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0313b15e RET */
}

void fn_0313d100(X86 *RECOMP_CTX c) {
    {   /* 0313d100 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d100u; recomp_jump(c, 0x313d101u); return;
}

void fn_0313d101(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0313d101 MOV EBP,ESP */
    c->eip = 0x313d101u; recomp_jump(c, 0x313d103u); return;
}

void fn_0313d103(X86 *RECOMP_CTX c) {
    {   /* 0313d103 SUB ESP,0x24 */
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
    c->eip = 0x313d103u; recomp_jump(c, 0x313d106u); return;
}

void fn_0313d106(X86 *RECOMP_CTX c) {
    {   /* 0313d106 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d106u; recomp_jump(c, 0x313d107u); return;
}

void fn_0313d107(X86 *RECOMP_CTX c) {
    {   /* 0313d107 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d107u; recomp_jump(c, 0x313d108u); return;
}

void fn_0313d108(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0313d108 MOV ESI,ECX */
    c->eip = 0x313d108u; recomp_jump(c, 0x313d10au); return;
}

void fn_0313d10a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31de684u));  /* 0313d10a MOV dword ptr [ESI + 0x4],0x31de684 */
    c->eip = 0x313d10au; recomp_jump(c, 0x313d111u); return;
}

void fn_0313d111(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x31ddc1cu));  /* 0313d111 MOV dword ptr [ESI + 0x8],0x31ddc1c */
    c->eip = 0x313d111u; recomp_jump(c, 0x313d118u); return;
}

void fn_0313d118(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321d918u));  /* 0313d118 MOV dword ptr [ESI],0x321d918 */
    c->eip = 0x313d118u; recomp_jump(c, 0x313d11eu); return;
}

void fn_0313d11e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x321d904u));  /* 0313d11e MOV dword ptr [ESI + 0x4],0x321d904 */
    c->eip = 0x313d11eu; recomp_jump(c, 0x313d125u); return;
}

void fn_0313d125(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x321d900u));  /* 0313d125 MOV dword ptr [ESI + 0x8],0x321d900 */
    c->eip = 0x313d125u; recomp_jump(c, 0x313d12cu); return;
}

void fn_0313d12c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 0313d12c MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x313d12cu; recomp_jump(c, 0x313d133u); return;
}

void fn_0313d133(X86 *RECOMP_CTX c) {
    {   /* 0313d133 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d133u; recomp_jump(c, 0x313d134u); return;
}

void fn_0313d134(X86 *RECOMP_CTX c) {
    {   /* 0313d134 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x313d134u; recomp_jump(c, 0x313d136u); return;
}

void fn_0313d136(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 0313d136 MOV dword ptr [ESI + 0x10],EDI */
    c->eip = 0x313d136u; recomp_jump(c, 0x313d139u); return;
}

void fn_0313d139(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[7]));  /* 0313d139 MOV dword ptr [ESI + 0x14],EDI */
    c->eip = 0x313d139u; recomp_jump(c, 0x313d13cu); return;
}

void fn_0313d13c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 0313d13c MOV dword ptr [ESI + 0x18],EDI */
    c->eip = 0x313d13cu; recomp_jump(c, 0x313d13fu); return;
}

void fn_0313d13f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[7]));  /* 0313d13f MOV dword ptr [ESI + 0x1c],EDI */
    c->eip = 0x313d13fu; recomp_jump(c, 0x313d142u); return;
}

void fn_0313d142(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[7]));  /* 0313d142 MOV dword ptr [ESI + 0x20],EDI */
    c->eip = 0x313d142u; recomp_jump(c, 0x313d145u); return;
}

void fn_0313d145(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[7]));  /* 0313d145 MOV dword ptr [ESI + 0x28],EDI */
    c->eip = 0x313d145u; recomp_jump(c, 0x313d148u); return;
}

void fn_0313d148(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[7]));  /* 0313d148 MOV dword ptr [ESI + 0x2c],EDI */
    c->eip = 0x313d148u; recomp_jump(c, 0x313d14bu); return;
}

void fn_0313d14b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[7]));  /* 0313d14b MOV dword ptr [ESI + 0x30],EDI */
    c->eip = 0x313d14bu; recomp_jump(c, 0x313d14eu); return;
}

void fn_0313d14e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[7]));  /* 0313d14e MOV dword ptr [ESI + 0x34],EDI */
    c->eip = 0x313d14eu; recomp_jump(c, 0x313d151u); return;
}

void fn_0313d151(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[7]));  /* 0313d151 MOV dword ptr [ESI + 0x3c],EDI */
    c->eip = 0x313d151u; recomp_jump(c, 0x313d154u); return;
}

void fn_0313d154(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[7]));  /* 0313d154 MOV dword ptr [ESI + 0x40],EDI */
    c->eip = 0x313d154u; recomp_jump(c, 0x313d157u); return;
}

void fn_0313d157(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[7]));  /* 0313d157 MOV dword ptr [ESI + 0x44],EDI */
    c->eip = 0x313d157u; recomp_jump(c, 0x313d15au); return;
}

void fn_0313d15a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[7]));  /* 0313d15a MOV dword ptr [ESI + 0x48],EDI */
    c->eip = 0x313d15au; recomp_jump(c, 0x313d15du); return;
}

void fn_0313d15d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[7]));  /* 0313d15d MOV dword ptr [ESI + 0x68],EDI */
    c->eip = 0x313d15du; recomp_jump(c, 0x313d160u); return;
}

void fn_0313d160(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 0313d160 MOV dword ptr [ESI + 0x6c],EDI */
    c->eip = 0x313d160u; recomp_jump(c, 0x313d163u); return;
}

void fn_0313d163(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 0313d163 MOV dword ptr [ESI + 0x70],EDI */
    c->eip = 0x313d163u; recomp_jump(c, 0x313d166u); return;
}

void fn_0313d166(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 0313d166 MOV dword ptr [ESI + 0x74],EDI */
    c->eip = 0x313d166u; recomp_jump(c, 0x313d169u); return;
}

void fn_0313d169(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 0313d169 MOV dword ptr [ESI + 0x78],EDI */
    c->eip = 0x313d169u; recomp_jump(c, 0x313d16cu); return;
}

void fn_0313d16c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[7]));  /* 0313d16c MOV dword ptr [ESI + 0x7c],EDI */
    c->eip = 0x313d16cu; recomp_jump(c, 0x313d16fu); return;
}

void fn_0313d16f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 0313d16f MOV dword ptr [ESI + 0x80],EDI */
    c->eip = 0x313d16fu; recomp_jump(c, 0x313d175u); return;
}

void fn_0313d175(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 0313d175 MOV dword ptr [ESI + 0x84],EDI */
    c->eip = 0x313d175u; recomp_jump(c, 0x313d17bu); return;
}

void fn_0313d17b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 0313d17b MOV dword ptr [ESI + 0x88],EDI */
    c->eip = 0x313d17bu; recomp_jump(c, 0x313d181u); return;
}

void fn_0313d181(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x24u);  /* 0313d181 LEA EBX,dword ptr [ESI + 0x24] */
    c->eip = 0x313d181u; recomp_jump(c, 0x313d184u); return;
}

void fn_0313d184(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 0313d184 MOV dword ptr [ESI + 0x8c],EDI */
    c->eip = 0x313d184u; recomp_jump(c, 0x313d18au); return;
}

void fn_0313d18a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 0313d18a MOV dword ptr [ESI + 0x90],EDI */
    c->eip = 0x313d18au; recomp_jump(c, 0x313d190u); return;
}

void fn_0313d190(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 0313d190 MOV dword ptr [ESI + 0x94],EDI */
    c->eip = 0x313d190u; recomp_jump(c, 0x313d196u); return;
}

void fn_0313d196(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 0313d196 MOV dword ptr [ESI + 0x98],EDI */
    c->eip = 0x313d196u; recomp_jump(c, 0x313d19cu); return;
}

void fn_0313d19c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 0313d19c MOV dword ptr [ESI + 0x9c],EDI */
    c->eip = 0x313d19cu; recomp_jump(c, 0x313d1a2u); return;
}

void fn_0313d1a2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xa0u), (uint8_t)(0x1u));  /* 0313d1a2 MOV byte ptr [ESI + 0xa0],0x1 */
    c->eip = 0x313d1a2u; recomp_jump(c, 0x313d1a9u); return;
}

void fn_0313d1a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 0313d1a9 MOV dword ptr [ESI + 0xa4],EDI */
    c->eip = 0x313d1a9u; recomp_jump(c, 0x313d1afu); return;
}

void fn_0313d1af(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 0313d1af MOV dword ptr [ESI + 0xa8],EDI */
    c->eip = 0x313d1afu; recomp_jump(c, 0x313d1b5u); return;
}

void fn_0313d1b5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 0313d1b5 MOV dword ptr [ESI + 0xac],EDI */
    c->eip = 0x313d1b5u; recomp_jump(c, 0x313d1bbu); return;
}

void fn_0313d1bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xbcu);  /* 0313d1bb LEA ECX,dword ptr [ESI + 0xbc] */
    c->eip = 0x313d1bbu; recomp_jump(c, 0x313d1c1u); return;
}

void fn_0313d1c1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 0313d1c1 MOV dword ptr [ESI + 0xb0],EDI */
    c->eip = 0x313d1c1u; recomp_jump(c, 0x313d1c7u); return;
}

void fn_0313d1c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 0313d1c7 MOV dword ptr [ESI + 0xb4],EDI */
    c->eip = 0x313d1c7u; recomp_jump(c, 0x313d1cdu); return;
}

void fn_0313d1cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 0313d1cd MOV dword ptr [ESI + 0xb8],EDI */
    c->eip = 0x313d1cdu; recomp_jump(c, 0x313d1d3u); return;
}

void fn_0313d1d3(X86 *RECOMP_CTX c) {
    {   /* 0313d1d3 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x313d1d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d1d3u; recomp_jump(c, 0x313d1d9u); return;
}

void fn_0313d1d9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xd8u);  /* 0313d1d9 LEA ECX,dword ptr [ESI + 0xd8] */
    c->eip = 0x313d1d9u; recomp_jump(c, 0x313d1dfu); return;
}

void fn_0313d1df(X86 *RECOMP_CTX c) {
    {   /* 0313d1df CALL 0x3140a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x313d1e4u);
        recomp_call(c, 0x3140a00u);
    }
    c->eip = 0x313d1dfu; recomp_jump(c, 0x313d1e4u); return;
}

void fn_0313d1e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe4u);  /* 0313d1e4 LEA ECX,dword ptr [ESI + 0xe4] */
    c->eip = 0x313d1e4u; recomp_jump(c, 0x313d1eau); return;
}

void fn_0313d1ea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[0]));  /* 0313d1ea MOV dword ptr [ESI + 0xdc],EAX */
    c->eip = 0x313d1eau; recomp_jump(c, 0x313d1f0u); return;
}

void fn_0313d1f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[7]));  /* 0313d1f0 MOV dword ptr [ESI + 0xe0],EDI */
    c->eip = 0x313d1f0u; recomp_jump(c, 0x313d1f6u); return;
}

void fn_0313d1f6(X86 *RECOMP_CTX c) {
    {   /* 0313d1f6 CALL 0x3140a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x313d1fbu);
        recomp_call(c, 0x3140a00u);
    }
    c->eip = 0x313d1f6u; recomp_jump(c, 0x313d1fbu); return;
}

void fn_0313d1fb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[0]));  /* 0313d1fb MOV dword ptr [ESI + 0xe8],EAX */
    c->eip = 0x313d1fbu; recomp_jump(c, 0x313d201u); return;
}

void fn_0313d201(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[7]));  /* 0313d201 MOV dword ptr [ESI + 0xec],EDI */
    c->eip = 0x313d201u; recomp_jump(c, 0x313d207u); return;
}

void fn_0313d207(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xf0u), (uint8_t)(0x1u));  /* 0313d207 MOV byte ptr [ESI + 0xf0],0x1 */
    c->eip = 0x313d207u; recomp_jump(c, 0x313d20eu); return;
}

void fn_0313d20e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[7]));  /* 0313d20e MOV dword ptr [ESI + 0xf4],EDI */
    c->eip = 0x313d20eu; recomp_jump(c, 0x313d214u); return;
}

void fn_0313d214(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[7]));  /* 0313d214 MOV dword ptr [ESI + 0xf8],EDI */
    c->eip = 0x313d214u; recomp_jump(c, 0x313d21au); return;
}

void fn_0313d21a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x40400000u;  /* 0313d21a MOV EAX,0x40400000 */
    c->eip = 0x313d21au; recomp_jump(c, 0x313d21fu); return;
}

void fn_0313d21f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[0]));  /* 0313d21f MOV dword ptr [ESI + 0xfc],EAX */
    c->eip = 0x313d21fu; recomp_jump(c, 0x313d225u); return;
}

void fn_0313d225(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[0]));  /* 0313d225 MOV dword ptr [ESI + 0x104],EAX */
    c->eip = 0x313d225u; recomp_jump(c, 0x313d22bu); return;
}

void fn_0313d22b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[7]));  /* 0313d22b MOV dword ptr [ESI + 0x100],EDI */
    c->eip = 0x313d22bu; recomp_jump(c, 0x313d231u); return;
}

void fn_0313d231(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[0]));  /* 0313d231 MOV dword ptr [ESI + 0x10c],EAX */
    c->eip = 0x313d231u; recomp_jump(c, 0x313d237u); return;
}

void fn_0313d237(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[7]));  /* 0313d237 MOV dword ptr [ESI + 0x108],EDI */
    c->eip = 0x313d237u; recomp_jump(c, 0x313d23du); return;
}

void fn_0313d23d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[0]));  /* 0313d23d MOV dword ptr [ESI + 0x114],EAX */
    c->eip = 0x313d23du; recomp_jump(c, 0x313d243u); return;
}

void fn_0313d243(X86 *RECOMP_CTX c) {
    {   /* 0313d243 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d243u; recomp_jump(c, 0x313d244u); return;
}

void fn_0313d244(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[7]));  /* 0313d244 MOV dword ptr [ESI + 0x110],EDI */
    c->eip = 0x313d244u; recomp_jump(c, 0x313d24au); return;
}

void fn_0313d24a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244aacu);  /* 0313d24a MOV ECX,dword ptr [0x3244aac] */
    c->eip = 0x313d24au; recomp_jump(c, 0x313d250u); return;
}

void fn_0313d250(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0313d250 MOV EDX,dword ptr [ECX] */
    c->eip = 0x313d250u; recomp_jump(c, 0x313d252u); return;
}

void fn_0313d252(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x8u);  /* 0313d252 LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x313d252u; recomp_jump(c, 0x313d255u); return;
}

void fn_0313d255(X86 *RECOMP_CTX c) {
    {   /* 0313d255 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d255u; recomp_jump(c, 0x313d256u); return;
}

void fn_0313d256(X86 *RECOMP_CTX c) {
    {   /* 0313d256 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d256u; recomp_jump(c, 0x313d258u); return;
}

void fn_0313d258(X86 *RECOMP_CTX c) {
    {   /* 0313d258 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x313d25bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d258u; recomp_jump(c, 0x313d25bu); return;
}

void fn_0313d25b(X86 *RECOMP_CTX c) {
    {   /* 0313d25b PUSH 0x321d8f0 */
        uint32_t v_ = 0x321d8f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d25bu; recomp_jump(c, 0x313d260u); return;
}

void fn_0313d260(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d260 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d260u; recomp_jump(c, 0x313d263u); return;
}

void fn_0313d263(X86 *RECOMP_CTX c) {
    {   /* 0313d263 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x313d269u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d263u; recomp_jump(c, 0x313d269u); return;
}

void fn_0313d269(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 0313d269 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x313d269u; recomp_jump(c, 0x313d26fu); return;
}

void fn_0313d26f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0313d26f LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d26fu; recomp_jump(c, 0x313d272u); return;
}

void fn_0313d272(X86 *RECOMP_CTX c) {
    {   /* 0313d272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d272u; recomp_jump(c, 0x313d273u); return;
}

void fn_0313d273(X86 *RECOMP_CTX c) {
    {   /* 0313d273 CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x313d278u);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x313d273u; recomp_jump(c, 0x313d278u); return;
}

void fn_0313d278(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d278 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d278u; recomp_jump(c, 0x313d27bu); return;
}

void fn_0313d27b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 0313d27b MOV dword ptr [ESI + 0x4c],EAX */
    c->eip = 0x313d27bu; recomp_jump(c, 0x313d27eu); return;
}

void fn_0313d27e(X86 *RECOMP_CTX c) {
    {   /* 0313d27e CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313d284u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d27eu; recomp_jump(c, 0x313d284u); return;
}

void fn_0313d284(X86 *RECOMP_CTX c) {
    {   /* 0313d284 PUSH 0x31e21e4 */
        uint32_t v_ = 0x31e21e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d284u; recomp_jump(c, 0x313d289u); return;
}

void fn_0313d289(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d289 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d289u; recomp_jump(c, 0x313d28cu); return;
}

void fn_0313d28c(X86 *RECOMP_CTX c) {
    {   /* 0313d28c CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x313d292u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d28cu; recomp_jump(c, 0x313d292u); return;
}

void fn_0313d292(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d292 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d292u; recomp_jump(c, 0x313d295u); return;
}

void fn_0313d295(X86 *RECOMP_CTX c) {
    {   /* 0313d295 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d295u; recomp_jump(c, 0x313d296u); return;
}

void fn_0313d296(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 0313d296 MOV ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x313d296u; recomp_jump(c, 0x313d299u); return;
}

void fn_0313d299(X86 *RECOMP_CTX c) {
    {   /* 0313d299 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x313d29eu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x313d299u; recomp_jump(c, 0x313d29eu); return;
}

void fn_0313d29e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d29e LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d29eu; recomp_jump(c, 0x313d2a1u); return;
}

void fn_0313d2a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 0313d2a1 MOV dword ptr [ESI + 0x50],EAX */
    c->eip = 0x313d2a1u; recomp_jump(c, 0x313d2a4u); return;
}

void fn_0313d2a4(X86 *RECOMP_CTX c) {
    {   /* 0313d2a4 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313d2aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d2a4u; recomp_jump(c, 0x313d2aau); return;
}

void fn_0313d2aa(X86 *RECOMP_CTX c) {
    {   /* 0313d2aa PUSH 0x321d8e8 */
        uint32_t v_ = 0x321d8e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d2aau; recomp_jump(c, 0x313d2afu); return;
}

void fn_0313d2af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d2af LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d2afu; recomp_jump(c, 0x313d2b2u); return;
}

void fn_0313d2b2(X86 *RECOMP_CTX c) {
    {   /* 0313d2b2 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x313d2b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d2b2u; recomp_jump(c, 0x313d2b8u); return;
}

void fn_0313d2b8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 0313d2b8 MOV ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x313d2b8u; recomp_jump(c, 0x313d2bbu); return;
}

void fn_0313d2bb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0313d2bb LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d2bbu; recomp_jump(c, 0x313d2beu); return;
}

void fn_0313d2be(X86 *RECOMP_CTX c) {
    {   /* 0313d2be PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d2beu; recomp_jump(c, 0x313d2bfu); return;
}

void fn_0313d2bf(X86 *RECOMP_CTX c) {
    {   /* 0313d2bf CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x313d2c4u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x313d2bfu; recomp_jump(c, 0x313d2c4u); return;
}

void fn_0313d2c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d2c4 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d2c4u; recomp_jump(c, 0x313d2c7u); return;
}

void fn_0313d2c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0313d2c7 MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x313d2c7u; recomp_jump(c, 0x313d2cau); return;
}

void fn_0313d2ca(X86 *RECOMP_CTX c) {
    {   /* 0313d2ca CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313d2d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d2cau; recomp_jump(c, 0x313d2d0u); return;
}

void fn_0313d2d0(X86 *RECOMP_CTX c) {
    {   /* 0313d2d0 PUSH 0x31e2d90 */
        uint32_t v_ = 0x31e2d90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d2d0u; recomp_jump(c, 0x313d2d5u); return;
}

void fn_0313d2d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d2d5 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d2d5u; recomp_jump(c, 0x313d2d8u); return;
}

void fn_0313d2d8(X86 *RECOMP_CTX c) {
    {   /* 0313d2d8 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x313d2deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d2d8u; recomp_jump(c, 0x313d2deu); return;
}

void fn_0313d2de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 0313d2de MOV ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x313d2deu; recomp_jump(c, 0x313d2e1u); return;
}

void fn_0313d2e1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0313d2e1 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d2e1u; recomp_jump(c, 0x313d2e4u); return;
}

void fn_0313d2e4(X86 *RECOMP_CTX c) {
    {   /* 0313d2e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d2e4u; recomp_jump(c, 0x313d2e5u); return;
}

void fn_0313d2e5(X86 *RECOMP_CTX c) {
    {   /* 0313d2e5 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x313d2eau);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x313d2e5u; recomp_jump(c, 0x313d2eau); return;
}

void fn_0313d2ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d2ea LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d2eau; recomp_jump(c, 0x313d2edu); return;
}

void fn_0313d2ed(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 0313d2ed MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x313d2edu; recomp_jump(c, 0x313d2f0u); return;
}

void fn_0313d2f0(X86 *RECOMP_CTX c) {
    {   /* 0313d2f0 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313d2f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d2f0u; recomp_jump(c, 0x313d2f6u); return;
}

void fn_0313d2f6(X86 *RECOMP_CTX c) {
    {   /* 0313d2f6 PUSH 0x31e2d84 */
        uint32_t v_ = 0x31e2d84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d2f6u; recomp_jump(c, 0x313d2fbu); return;
}

void fn_0313d2fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d2fb LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d2fbu; recomp_jump(c, 0x313d2feu); return;
}

void fn_0313d2fe(X86 *RECOMP_CTX c) {
    {   /* 0313d2fe CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x313d304u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d2feu; recomp_jump(c, 0x313d304u); return;
}

void fn_0313d304(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d304 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d304u; recomp_jump(c, 0x313d307u); return;
}

void fn_0313d307(X86 *RECOMP_CTX c) {
    {   /* 0313d307 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d307u; recomp_jump(c, 0x313d308u); return;
}

void fn_0313d308(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 0313d308 MOV ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x313d308u; recomp_jump(c, 0x313d30bu); return;
}

void fn_0313d30b(X86 *RECOMP_CTX c) {
    {   /* 0313d30b CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x313d310u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x313d30bu; recomp_jump(c, 0x313d310u); return;
}

void fn_0313d310(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d310 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d310u; recomp_jump(c, 0x313d313u); return;
}

void fn_0313d313(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 0313d313 MOV dword ptr [ESI + 0x5c],EAX */
    c->eip = 0x313d313u; recomp_jump(c, 0x313d316u); return;
}

void fn_0313d316(X86 *RECOMP_CTX c) {
    {   /* 0313d316 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313d31cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d316u; recomp_jump(c, 0x313d31cu); return;
}

void fn_0313d31c(X86 *RECOMP_CTX c) {
    {   /* 0313d31c PUSH 0x321d8dc */
        uint32_t v_ = 0x321d8dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d31cu; recomp_jump(c, 0x313d321u); return;
}

void fn_0313d321(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d321 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d321u; recomp_jump(c, 0x313d324u); return;
}

void fn_0313d324(X86 *RECOMP_CTX c) {
    {   /* 0313d324 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x313d32au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d324u; recomp_jump(c, 0x313d32au); return;
}

void fn_0313d32a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 0313d32a MOV ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x313d32au; recomp_jump(c, 0x313d32du); return;
}

void fn_0313d32d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0313d32d LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d32du; recomp_jump(c, 0x313d330u); return;
}

void fn_0313d330(X86 *RECOMP_CTX c) {
    {   /* 0313d330 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d330u; recomp_jump(c, 0x313d331u); return;
}

void fn_0313d331(X86 *RECOMP_CTX c) {
    {   /* 0313d331 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x313d336u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x313d331u; recomp_jump(c, 0x313d336u); return;
}

void fn_0313d336(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d336 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d336u; recomp_jump(c, 0x313d339u); return;
}

void fn_0313d339(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 0313d339 MOV dword ptr [ESI + 0x60],EAX */
    c->eip = 0x313d339u; recomp_jump(c, 0x313d33cu); return;
}

void fn_0313d33c(X86 *RECOMP_CTX c) {
    {   /* 0313d33c CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313d342u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d33cu; recomp_jump(c, 0x313d342u); return;
}

void fn_0313d342(X86 *RECOMP_CTX c) {
    {   /* 0313d342 PUSH 0x321d8d0 */
        uint32_t v_ = 0x321d8d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d342u; recomp_jump(c, 0x313d347u); return;
}

void fn_0313d347(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d347 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d347u; recomp_jump(c, 0x313d34au); return;
}

void fn_0313d34a(X86 *RECOMP_CTX c) {
    {   /* 0313d34a CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x313d350u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d34au; recomp_jump(c, 0x313d350u); return;
}

void fn_0313d350(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 0313d350 MOV ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x313d350u; recomp_jump(c, 0x313d353u); return;
}

void fn_0313d353(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0313d353 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d353u; recomp_jump(c, 0x313d356u); return;
}

void fn_0313d356(X86 *RECOMP_CTX c) {
    {   /* 0313d356 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d356u; recomp_jump(c, 0x313d357u); return;
}

void fn_0313d357(X86 *RECOMP_CTX c) {
    {   /* 0313d357 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x313d35cu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x313d357u; recomp_jump(c, 0x313d35cu); return;
}

void fn_0313d35c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d35c LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d35cu; recomp_jump(c, 0x313d35fu); return;
}

void fn_0313d35f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[0]));  /* 0313d35f MOV dword ptr [ESI + 0x64],EAX */
    c->eip = 0x313d35fu; recomp_jump(c, 0x313d362u); return;
}

void fn_0313d362(X86 *RECOMP_CTX c) {
    {   /* 0313d362 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313d368u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d362u; recomp_jump(c, 0x313d368u); return;
}

void fn_0313d368(X86 *RECOMP_CTX c) {
    {   /* 0313d368 PUSH 0x3219cdc */
        uint32_t v_ = 0x3219cdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d368u; recomp_jump(c, 0x313d36du); return;
}

void fn_0313d36d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d36d LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d36du; recomp_jump(c, 0x313d370u); return;
}

void fn_0313d370(X86 *RECOMP_CTX c) {
    {   /* 0313d370 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x313d376u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d370u; recomp_jump(c, 0x313d376u); return;
}

void fn_0313d376(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d376 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d376u; recomp_jump(c, 0x313d379u); return;
}

void fn_0313d379(X86 *RECOMP_CTX c) {
    {   /* 0313d379 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d379u; recomp_jump(c, 0x313d37au); return;
}

void fn_0313d37a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 0313d37a MOV ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x313d37au; recomp_jump(c, 0x313d37du); return;
}

void fn_0313d37d(X86 *RECOMP_CTX c) {
    {   /* 0313d37d CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x313d382u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x313d37du; recomp_jump(c, 0x313d382u); return;
}

void fn_0313d382(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d382 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d382u; recomp_jump(c, 0x313d385u); return;
}

void fn_0313d385(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 0313d385 MOV dword ptr [ESI + 0x68],EAX */
    c->eip = 0x313d385u; recomp_jump(c, 0x313d388u); return;
}

void fn_0313d388(X86 *RECOMP_CTX c) {
    {   /* 0313d388 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313d38eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d388u; recomp_jump(c, 0x313d38eu); return;
}

void fn_0313d38e(X86 *RECOMP_CTX c) {
    {   /* 0313d38e PUSH 0x31e515c */
        uint32_t v_ = 0x31e515cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d38eu; recomp_jump(c, 0x313d393u); return;
}

void fn_0313d393(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d393 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d393u; recomp_jump(c, 0x313d396u); return;
}

void fn_0313d396(X86 *RECOMP_CTX c) {
    {   /* 0313d396 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x313d39cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d396u; recomp_jump(c, 0x313d39cu); return;
}

void fn_0313d39c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 0313d39c MOV ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x313d39cu; recomp_jump(c, 0x313d39fu); return;
}

void fn_0313d39f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0313d39f LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d39fu; recomp_jump(c, 0x313d3a2u); return;
}

void fn_0313d3a2(X86 *RECOMP_CTX c) {
    {   /* 0313d3a2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d3a2u; recomp_jump(c, 0x313d3a3u); return;
}

void fn_0313d3a3(X86 *RECOMP_CTX c) {
    {   /* 0313d3a3 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x313d3a8u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x313d3a3u; recomp_jump(c, 0x313d3a8u); return;
}

void fn_0313d3a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 0313d3a8 MOV dword ptr [ESI + 0x6c],EAX */
    c->eip = 0x313d3a8u; recomp_jump(c, 0x313d3abu); return;
}

void fn_0313d3ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0313d3ab LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x313d3abu; recomp_jump(c, 0x313d3aeu); return;
}

void fn_0313d3ae(X86 *RECOMP_CTX c) {
    {   /* 0313d3ae CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x313d3b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x313d3aeu; recomp_jump(c, 0x313d3b4u); return;
}

void fn_0313d3b4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0313d3b4 LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x313d3b4u; recomp_jump(c, 0x313d3b7u); return;
}

void fn_0313d3b7(X86 *RECOMP_CTX c) {
    {   /* 0313d3b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d3b7u; recomp_jump(c, 0x313d3b8u); return;
}

void fn_0313d3b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0313d3b8 MOV ECX,EBX */
    c->eip = 0x313d3b8u; recomp_jump(c, 0x313d3bau); return;
}

void fn_0313d3ba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0313d3ba MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x313d3bau; recomp_jump(c, 0x313d3bdu); return;
}

void fn_0313d3bd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0313d3bd MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x313d3bdu; recomp_jump(c, 0x313d3c0u); return;
}

void fn_0313d3c0(X86 *RECOMP_CTX c) {
    {   /* 0313d3c0 CALL 0x313ac80 */
        c->r[4] -= 4; wr32(c->r[4], 0x313d3c5u);
        recomp_call(c, 0x313ac80u);
    }
    c->eip = 0x313d3c0u; recomp_jump(c, 0x313d3c5u); return;
}

void fn_0313d3c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0313d3c5 LEA ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x313d3c5u; recomp_jump(c, 0x313d3c8u); return;
}

void fn_0313d3c8(X86 *RECOMP_CTX c) {
    {   /* 0313d3c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x313d3c8u; recomp_jump(c, 0x313d3c9u); return;
}

void fn_0313d3c9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0313d3c9 MOV ECX,EBX */
    c->eip = 0x313d3c9u; recomp_jump(c, 0x313d3cbu); return;
}

void fn_0313d3cb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0313d3cb MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x313d3cbu; recomp_jump(c, 0x313d3ceu); return;
}

void fn_0313d3ce(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0313d3ce MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x313d3ceu; recomp_jump(c, 0x313d3d1u); return;
}

void fn_0313d3d1(X86 *RECOMP_CTX c) {
    {   /* 0313d3d1 CALL 0x313ac80 */
        c->r[4] -= 4; wr32(c->r[4], 0x313d3d6u);
        recomp_call(c, 0x313ac80u);
    }
    c->eip = 0x313d3d1u; recomp_jump(c, 0x313d3d6u); return;
}

void fn_0313d3d6(X86 *RECOMP_CTX c) {
    {   /* 0313d3d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x313d3d6u; recomp_jump(c, 0x313d3d7u); return;
}

void fn_0313d3d7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0313d3d7 MOV EAX,ESI */
    c->eip = 0x313d3d7u; recomp_jump(c, 0x313d3d9u); return;
}

void fn_0313d3d9(X86 *RECOMP_CTX c) {
    {   /* 0313d3d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x313d3d9u; recomp_jump(c, 0x313d3dau); return;
}

void fn_0313d3da(X86 *RECOMP_CTX c) {
    {   /* 0313d3da POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x313d3dau; recomp_jump(c, 0x313d3dbu); return;
}

void fn_0313d3db(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0313d3db MOV ESP,EBP */
    c->eip = 0x313d3dbu; recomp_jump(c, 0x313d3ddu); return;
}

void fn_0313d3dd(X86 *RECOMP_CTX c) {
    {   /* 0313d3dd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x313d3ddu; recomp_jump(c, 0x313d3deu); return;
}

void fn_0313d3de(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0313d3de RET */
}

void fn_03140a00(X86 *RECOMP_CTX c) {
    {   /* 03140a00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3140a00u; recomp_jump(c, 0x3140a01u); return;
}

void fn_03140a01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03140a01 MOV EBP,ESP */
    c->eip = 0x3140a01u; recomp_jump(c, 0x3140a03u); return;
}

void fn_03140a03(X86 *RECOMP_CTX c) {
    {   /* 03140a03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3140a03u; recomp_jump(c, 0x3140a05u); return;
}

void fn_03140a05(X86 *RECOMP_CTX c) {
    {   /* 03140a05 PUSH 0x31ca620 */
        uint32_t v_ = 0x31ca620u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3140a05u; recomp_jump(c, 0x3140a0au); return;
}

void fn_03140a0a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 03140a0a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x3140a0au; recomp_jump(c, 0x3140a10u); return;
}

void fn_03140a10(X86 *RECOMP_CTX c) {
    {   /* 03140a10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3140a10u; recomp_jump(c, 0x3140a11u); return;
}

void fn_03140a11(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03140a11 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3140a11u; recomp_jump(c, 0x3140a18u); return;
}

void fn_03140a18(X86 *RECOMP_CTX c) {
    {   /* 03140a18 SUB ESP,0x1c */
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
    c->eip = 0x3140a18u; recomp_jump(c, 0x3140a1bu); return;
}

void fn_03140a1b(X86 *RECOMP_CTX c) {
    {   /* 03140a1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3140a1bu; recomp_jump(c, 0x3140a1cu); return;
}

void fn_03140a1c(X86 *RECOMP_CTX c) {
    {   /* 03140a1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3140a1cu; recomp_jump(c, 0x3140a1du); return;
}

void fn_03140a1d(X86 *RECOMP_CTX c) {
    {   /* 03140a1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3140a1du; recomp_jump(c, 0x3140a1eu); return;
}

void fn_03140a1e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 03140a1e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x3140a1eu; recomp_jump(c, 0x3140a21u); return;
}

void fn_03140a21(X86 *RECOMP_CTX c) {
    {   /* 03140a21 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3140a21u; recomp_jump(c, 0x3140a23u); return;
}

void fn_03140a23(X86 *RECOMP_CTX c) {
    {   /* 03140a23 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3140a28u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3140a23u; recomp_jump(c, 0x3140a28u); return;
}

void fn_03140a28(X86 *RECOMP_CTX c) {
    {   /* 03140a28 ADD ESP,0x4 */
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
    c->eip = 0x3140a28u; recomp_jump(c, 0x3140a2bu); return;
}

void fn_03140a2b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 03140a2b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x3140a2bu; recomp_jump(c, 0x3140a2eu); return;
}

void fn_03140a2e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 03140a2e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x3140a2eu; recomp_jump(c, 0x3140a35u); return;
}

void fn_03140a35(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03140a35 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3140a35u; recomp_jump(c, 0x3140a38u); return;
}

void fn_03140a38(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 03140a38 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x3140a38u; recomp_jump(c, 0x3140a3bu); return;
}

void fn_03140a3b(X86 *RECOMP_CTX c) {
    {   /* 03140a3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3140a3bu; recomp_jump(c, 0x3140a3du); return;
}

void fn_03140a3d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3140a3du; recomp_jump(c, 0x3140a41u); return; }  /* 03140a3d JE 0x3140a41 */
    c->eip = 0x3140a3du; recomp_jump(c, 0x3140a3fu); return;
}

void fn_03140a3f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03140a3f MOV dword ptr [EAX],EAX */
    c->eip = 0x3140a3fu; recomp_jump(c, 0x3140a41u); return;
}

void fn_03140a41(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 03140a41 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x3140a41u; recomp_jump(c, 0x3140a48u); return;
}

void fn_03140a48(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 03140a48 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x3140a48u; recomp_jump(c, 0x3140a4bu); return;
}

void fn_03140a4b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 03140a4b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x3140a4bu; recomp_jump(c, 0x3140a4eu); return;
}

void fn_03140a4e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 03140a4e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x3140a4eu; recomp_jump(c, 0x3140a51u); return;
}

void fn_03140a51(X86 *RECOMP_CTX c) {
    {   /* 03140a51 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3140a51u; recomp_jump(c, 0x3140a53u); return;
}

void fn_03140a53(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3140a53u; recomp_jump(c, 0x3140a57u); return; }  /* 03140a53 JE 0x3140a57 */
    c->eip = 0x3140a53u; recomp_jump(c, 0x3140a55u); return;
}

void fn_03140a55(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 03140a55 MOV dword ptr [ECX],EAX */
    c->eip = 0x3140a55u; recomp_jump(c, 0x3140a57u); return;
}

void fn_03140a57(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03140a57 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3140a57u; recomp_jump(c, 0x3140a5eu); return;
}

void fn_03140a5e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03140a5e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3140a5eu; recomp_jump(c, 0x3140a61u); return;
}

void fn_03140a61(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 03140a61 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x3140a61u; recomp_jump(c, 0x3140a68u); return;
}

void fn_03140a68(X86 *RECOMP_CTX c) {
    {   /* 03140a68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3140a68u; recomp_jump(c, 0x3140a69u); return;
}

void fn_03140a69(X86 *RECOMP_CTX c) {
    {   /* 03140a69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3140a69u; recomp_jump(c, 0x3140a6au); return;
}

void fn_03140a6a(X86 *RECOMP_CTX c) {
    {   /* 03140a6a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3140a6au; recomp_jump(c, 0x3140a6bu); return;
}

void fn_03140a6b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03140a6b MOV ESP,EBP */
    c->eip = 0x3140a6bu; recomp_jump(c, 0x3140a6du); return;
}

void fn_03140a6d(X86 *RECOMP_CTX c) {
    {   /* 03140a6d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3140a6du; recomp_jump(c, 0x3140a6eu); return;
}

void fn_03140a6e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03140a6e RET */
}

void fn_03144440(X86 *RECOMP_CTX c) {
    {   /* 03144440 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144440u; recomp_jump(c, 0x3144441u); return;
}

void fn_03144441(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03144441 MOV ESI,ECX */
    c->eip = 0x3144441u; recomp_jump(c, 0x3144443u); return;
}

void fn_03144443(X86 *RECOMP_CTX c) {
    {   /* 03144443 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144443u; recomp_jump(c, 0x3144444u); return;
}

void fn_03144444(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321da00u));  /* 03144444 MOV dword ptr [ESI],0x321da00 */
    c->eip = 0x3144444u; recomp_jump(c, 0x314444au); return;
}

void fn_0314444a(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xcu);  /* 0314444a LEA EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x314444au; recomp_jump(c, 0x314444du); return;
}

void fn_0314444d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 0314444d MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x314444du; recomp_jump(c, 0x3144454u); return;
}

void fn_03144454(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03144454 MOV ECX,EDI */
    c->eip = 0x3144454u; recomp_jump(c, 0x3144456u); return;
}

void fn_03144456(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8u), (uint8_t)(0x0u));  /* 03144456 MOV byte ptr [ESI + 0x8],0x0 */
    c->eip = 0x3144456u; recomp_jump(c, 0x314445au); return;
}

void fn_0314445a(X86 *RECOMP_CTX c) {
    {   /* 0314445a CALL 0x3144140 */
        c->r[4] -= 4; wr32(c->r[4], 0x314445fu);
        recomp_call(c, 0x3144140u);
    }
    c->eip = 0x314445au; recomp_jump(c, 0x314445fu); return;
}

void fn_0314445f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0314445f MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x314445fu; recomp_jump(c, 0x3144462u); return;
}

void fn_03144462(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 03144462 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x3144462u; recomp_jump(c, 0x3144469u); return;
}

void fn_03144469(X86 *RECOMP_CTX c) {
    {   /* 03144469 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3144469u; recomp_jump(c, 0x314446au); return;
}

void fn_0314446a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(0x0u));  /* 0314446a MOV dword ptr [ESI + 0x18],0x0 */
    c->eip = 0x314446au; recomp_jump(c, 0x3144471u); return;
}

void fn_03144471(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03144471 MOV EAX,ESI */
    c->eip = 0x3144471u; recomp_jump(c, 0x3144473u); return;
}

void fn_03144473(X86 *RECOMP_CTX c) {
    {   /* 03144473 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3144473u; recomp_jump(c, 0x3144474u); return;
}

void fn_03144474(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03144474 RET */
}

void fn_03144820(X86 *RECOMP_CTX c) {
    {   /* 03144820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144820u; recomp_jump(c, 0x3144821u); return;
}

void fn_03144821(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03144821 MOV EBP,ESP */
    c->eip = 0x3144821u; recomp_jump(c, 0x3144823u); return;
}

void fn_03144823(X86 *RECOMP_CTX c) {
    {   /* 03144823 SUB ESP,0x1c */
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
    c->eip = 0x3144823u; recomp_jump(c, 0x3144826u); return;
}

void fn_03144826(X86 *RECOMP_CTX c) {
    {   /* 03144826 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144826u; recomp_jump(c, 0x3144827u); return;
}

void fn_03144827(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03144827 MOV ESI,ECX */
    c->eip = 0x3144827u; recomp_jump(c, 0x3144829u); return;
}

void fn_03144829(X86 *RECOMP_CTX c) {
    {   /* 03144829 PUSH 0x321da9c */
        uint32_t v_ = 0x321da9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144829u; recomp_jump(c, 0x314482eu); return;
}

void fn_0314482e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0314482e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x314482eu; recomp_jump(c, 0x3144831u); return;
}

void fn_03144831(X86 *RECOMP_CTX c) {
    {   /* 03144831 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3144837u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144831u; recomp_jump(c, 0x3144837u); return;
}

void fn_03144837(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 03144837 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x3144837u; recomp_jump(c, 0x314483du); return;
}

void fn_0314483d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0314483d LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x314483du; recomp_jump(c, 0x3144840u); return;
}

void fn_03144840(X86 *RECOMP_CTX c) {
    {   /* 03144840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144840u; recomp_jump(c, 0x3144841u); return;
}

void fn_03144841(X86 *RECOMP_CTX c) {
    {   /* 03144841 CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3144846u);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x3144841u; recomp_jump(c, 0x3144846u); return;
}

void fn_03144846(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144846 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144846u; recomp_jump(c, 0x3144849u); return;
}

void fn_03144849(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 03144849 MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x3144849u; recomp_jump(c, 0x314484cu); return;
}

void fn_0314484c(X86 *RECOMP_CTX c) {
    {   /* 0314484c CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3144852u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x314484cu; recomp_jump(c, 0x3144852u); return;
}

void fn_03144852(X86 *RECOMP_CTX c) {
    {   /* 03144852 PUSH 0x321da88 */
        uint32_t v_ = 0x321da88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144852u; recomp_jump(c, 0x3144857u); return;
}

void fn_03144857(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144857 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144857u; recomp_jump(c, 0x314485au); return;
}

void fn_0314485a(X86 *RECOMP_CTX c) {
    {   /* 0314485a CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3144860u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x314485au; recomp_jump(c, 0x3144860u); return;
}

void fn_03144860(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144860 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144860u; recomp_jump(c, 0x3144863u); return;
}

void fn_03144863(X86 *RECOMP_CTX c) {
    {   /* 03144863 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144863u; recomp_jump(c, 0x3144864u); return;
}

void fn_03144864(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 03144864 MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x3144864u; recomp_jump(c, 0x3144867u); return;
}

void fn_03144867(X86 *RECOMP_CTX c) {
    {   /* 03144867 CALL 0x301dc60 */
        c->r[4] -= 4; wr32(c->r[4], 0x314486cu);
        recomp_call(c, 0x301dc60u);
    }
    c->eip = 0x3144867u; recomp_jump(c, 0x314486cu); return;
}

void fn_0314486c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0314486c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x314486cu; recomp_jump(c, 0x314486fu); return;
}

void fn_0314486f(X86 *RECOMP_CTX c) {
    {   /* 0314486f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3144875u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x314486fu; recomp_jump(c, 0x3144875u); return;
}

void fn_03144875(X86 *RECOMP_CTX c) {
    {   /* 03144875 PUSH 0x31e21e4 */
        uint32_t v_ = 0x31e21e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144875u; recomp_jump(c, 0x314487au); return;
}

void fn_0314487a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0314487a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x314487au; recomp_jump(c, 0x314487du); return;
}

void fn_0314487d(X86 *RECOMP_CTX c) {
    {   /* 0314487d CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3144883u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x314487du; recomp_jump(c, 0x3144883u); return;
}

void fn_03144883(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 03144883 MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x3144883u; recomp_jump(c, 0x3144886u); return;
}

void fn_03144886(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03144886 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144886u; recomp_jump(c, 0x3144889u); return;
}

void fn_03144889(X86 *RECOMP_CTX c) {
    {   /* 03144889 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144889u; recomp_jump(c, 0x314488au); return;
}

void fn_0314488a(X86 *RECOMP_CTX c) {
    {   /* 0314488a CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x314488fu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x314488au; recomp_jump(c, 0x314488fu); return;
}

void fn_0314488f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0314488f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x314488fu; recomp_jump(c, 0x3144892u); return;
}

void fn_03144892(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 03144892 MOV dword ptr [ESI + 0x34],EAX */
    c->eip = 0x3144892u; recomp_jump(c, 0x3144895u); return;
}

void fn_03144895(X86 *RECOMP_CTX c) {
    {   /* 03144895 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x314489bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144895u; recomp_jump(c, 0x314489bu); return;
}

void fn_0314489b(X86 *RECOMP_CTX c) {
    {   /* 0314489b PUSH 0x321da7c */
        uint32_t v_ = 0x321da7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x314489bu; recomp_jump(c, 0x31448a0u); return;
}

void fn_031448a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031448a0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31448a0u; recomp_jump(c, 0x31448a3u); return;
}

void fn_031448a3(X86 *RECOMP_CTX c) {
    {   /* 031448a3 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31448a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31448a3u; recomp_jump(c, 0x31448a9u); return;
}

void fn_031448a9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 031448a9 MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x31448a9u; recomp_jump(c, 0x31448acu); return;
}

void fn_031448ac(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031448ac LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31448acu; recomp_jump(c, 0x31448afu); return;
}

void fn_031448af(X86 *RECOMP_CTX c) {
    {   /* 031448af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31448afu; recomp_jump(c, 0x31448b0u); return;
}

void fn_031448b0(X86 *RECOMP_CTX c) {
    {   /* 031448b0 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31448b5u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31448b0u; recomp_jump(c, 0x31448b5u); return;
}

void fn_031448b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031448b5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31448b5u; recomp_jump(c, 0x31448b8u); return;
}

void fn_031448b8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 031448b8 MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x31448b8u; recomp_jump(c, 0x31448bbu); return;
}

void fn_031448bb(X86 *RECOMP_CTX c) {
    {   /* 031448bb CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31448c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31448bbu; recomp_jump(c, 0x31448c1u); return;
}

void fn_031448c1(X86 *RECOMP_CTX c) {
    {   /* 031448c1 PUSH 0x321da6c */
        uint32_t v_ = 0x321da6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31448c1u; recomp_jump(c, 0x31448c6u); return;
}

void fn_031448c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031448c6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31448c6u; recomp_jump(c, 0x31448c9u); return;
}

void fn_031448c9(X86 *RECOMP_CTX c) {
    {   /* 031448c9 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31448cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31448c9u; recomp_jump(c, 0x31448cfu); return;
}

void fn_031448cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031448cf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31448cfu; recomp_jump(c, 0x31448d2u); return;
}

void fn_031448d2(X86 *RECOMP_CTX c) {
    {   /* 031448d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31448d2u; recomp_jump(c, 0x31448d3u); return;
}

void fn_031448d3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 031448d3 MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x31448d3u; recomp_jump(c, 0x31448d6u); return;
}

void fn_031448d6(X86 *RECOMP_CTX c) {
    {   /* 031448d6 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31448dbu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31448d6u; recomp_jump(c, 0x31448dbu); return;
}

void fn_031448db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031448db LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31448dbu; recomp_jump(c, 0x31448deu); return;
}

void fn_031448de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 031448de MOV dword ptr [ESI + 0x3c],EAX */
    c->eip = 0x31448deu; recomp_jump(c, 0x31448e1u); return;
}

void fn_031448e1(X86 *RECOMP_CTX c) {
    {   /* 031448e1 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31448e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31448e1u; recomp_jump(c, 0x31448e7u); return;
}

void fn_031448e7(X86 *RECOMP_CTX c) {
    {   /* 031448e7 PUSH 0x321da64 */
        uint32_t v_ = 0x321da64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31448e7u; recomp_jump(c, 0x31448ecu); return;
}

void fn_031448ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031448ec LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31448ecu; recomp_jump(c, 0x31448efu); return;
}

void fn_031448ef(X86 *RECOMP_CTX c) {
    {   /* 031448ef CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31448f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31448efu; recomp_jump(c, 0x31448f5u); return;
}

void fn_031448f5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 031448f5 MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x31448f5u; recomp_jump(c, 0x31448f8u); return;
}

void fn_031448f8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 031448f8 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31448f8u; recomp_jump(c, 0x31448fbu); return;
}

void fn_031448fb(X86 *RECOMP_CTX c) {
    {   /* 031448fb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31448fbu; recomp_jump(c, 0x31448fcu); return;
}

void fn_031448fc(X86 *RECOMP_CTX c) {
    {   /* 031448fc CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3144901u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31448fcu; recomp_jump(c, 0x3144901u); return;
}

void fn_03144901(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144901 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144901u; recomp_jump(c, 0x3144904u); return;
}

void fn_03144904(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 03144904 MOV dword ptr [ESI + 0x40],EAX */
    c->eip = 0x3144904u; recomp_jump(c, 0x3144907u); return;
}

void fn_03144907(X86 *RECOMP_CTX c) {
    {   /* 03144907 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x314490du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144907u; recomp_jump(c, 0x314490du); return;
}

void fn_0314490d(X86 *RECOMP_CTX c) {
    {   /* 0314490d PUSH 0x31e2d6c */
        uint32_t v_ = 0x31e2d6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x314490du; recomp_jump(c, 0x3144912u); return;
}

void fn_03144912(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144912 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144912u; recomp_jump(c, 0x3144915u); return;
}

void fn_03144915(X86 *RECOMP_CTX c) {
    {   /* 03144915 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x314491bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144915u; recomp_jump(c, 0x314491bu); return;
}

void fn_0314491b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 0314491b MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x314491bu; recomp_jump(c, 0x314491eu); return;
}

void fn_0314491e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0314491e LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x314491eu; recomp_jump(c, 0x3144921u); return;
}

void fn_03144921(X86 *RECOMP_CTX c) {
    {   /* 03144921 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144921u; recomp_jump(c, 0x3144922u); return;
}

void fn_03144922(X86 *RECOMP_CTX c) {
    {   /* 03144922 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3144927u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3144922u; recomp_jump(c, 0x3144927u); return;
}

void fn_03144927(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144927 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144927u; recomp_jump(c, 0x314492au); return;
}

void fn_0314492a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0314492a MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x314492au; recomp_jump(c, 0x314492du); return;
}

void fn_0314492d(X86 *RECOMP_CTX c) {
    {   /* 0314492d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3144933u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x314492du; recomp_jump(c, 0x3144933u); return;
}

void fn_03144933(X86 *RECOMP_CTX c) {
    {   /* 03144933 PUSH 0x31e2d60 */
        uint32_t v_ = 0x31e2d60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144933u; recomp_jump(c, 0x3144938u); return;
}

void fn_03144938(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144938 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144938u; recomp_jump(c, 0x314493bu); return;
}

void fn_0314493b(X86 *RECOMP_CTX c) {
    {   /* 0314493b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3144941u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x314493bu; recomp_jump(c, 0x3144941u); return;
}

void fn_03144941(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144941 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144941u; recomp_jump(c, 0x3144944u); return;
}

void fn_03144944(X86 *RECOMP_CTX c) {
    {   /* 03144944 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144944u; recomp_jump(c, 0x3144945u); return;
}

void fn_03144945(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 03144945 MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x3144945u; recomp_jump(c, 0x3144948u); return;
}

void fn_03144948(X86 *RECOMP_CTX c) {
    {   /* 03144948 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x314494du);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3144948u; recomp_jump(c, 0x314494du); return;
}

void fn_0314494d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0314494d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x314494du; recomp_jump(c, 0x3144950u); return;
}

void fn_03144950(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 03144950 MOV dword ptr [ESI + 0x48],EAX */
    c->eip = 0x3144950u; recomp_jump(c, 0x3144953u); return;
}

void fn_03144953(X86 *RECOMP_CTX c) {
    {   /* 03144953 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3144959u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144953u; recomp_jump(c, 0x3144959u); return;
}

void fn_03144959(X86 *RECOMP_CTX c) {
    {   /* 03144959 PUSH 0x31e2d78 */
        uint32_t v_ = 0x31e2d78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144959u; recomp_jump(c, 0x314495eu); return;
}

void fn_0314495e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0314495e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x314495eu; recomp_jump(c, 0x3144961u); return;
}

void fn_03144961(X86 *RECOMP_CTX c) {
    {   /* 03144961 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3144967u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144961u; recomp_jump(c, 0x3144967u); return;
}

void fn_03144967(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 03144967 MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x3144967u; recomp_jump(c, 0x314496au); return;
}

void fn_0314496a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0314496a LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x314496au; recomp_jump(c, 0x314496du); return;
}

void fn_0314496d(X86 *RECOMP_CTX c) {
    {   /* 0314496d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x314496du; recomp_jump(c, 0x314496eu); return;
}

void fn_0314496e(X86 *RECOMP_CTX c) {
    {   /* 0314496e CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3144973u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x314496eu; recomp_jump(c, 0x3144973u); return;
}

void fn_03144973(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144973 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144973u; recomp_jump(c, 0x3144976u); return;
}

void fn_03144976(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 03144976 MOV dword ptr [ESI + 0x4c],EAX */
    c->eip = 0x3144976u; recomp_jump(c, 0x3144979u); return;
}

void fn_03144979(X86 *RECOMP_CTX c) {
    {   /* 03144979 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x314497fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144979u; recomp_jump(c, 0x314497fu); return;
}

void fn_0314497f(X86 *RECOMP_CTX c) {
    {   /* 0314497f PUSH 0x321da5c */
        uint32_t v_ = 0x321da5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x314497fu; recomp_jump(c, 0x3144984u); return;
}

void fn_03144984(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144984 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144984u; recomp_jump(c, 0x3144987u); return;
}

void fn_03144987(X86 *RECOMP_CTX c) {
    {   /* 03144987 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x314498du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144987u; recomp_jump(c, 0x314498du); return;
}

void fn_0314498d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 0314498d MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x314498du; recomp_jump(c, 0x3144990u); return;
}

void fn_03144990(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03144990 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144990u; recomp_jump(c, 0x3144993u); return;
}

void fn_03144993(X86 *RECOMP_CTX c) {
    {   /* 03144993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144993u; recomp_jump(c, 0x3144994u); return;
}

void fn_03144994(X86 *RECOMP_CTX c) {
    {   /* 03144994 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3144999u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3144994u; recomp_jump(c, 0x3144999u); return;
}

void fn_03144999(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144999 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144999u; recomp_jump(c, 0x314499cu); return;
}

void fn_0314499c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0314499c MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x314499cu; recomp_jump(c, 0x314499fu); return;
}

void fn_0314499f(X86 *RECOMP_CTX c) {
    {   /* 0314499f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31449a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x314499fu; recomp_jump(c, 0x31449a5u); return;
}

void fn_031449a5(X86 *RECOMP_CTX c) {
    {   /* 031449a5 PUSH 0x3219d28 */
        uint32_t v_ = 0x3219d28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31449a5u; recomp_jump(c, 0x31449aau); return;
}

void fn_031449aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031449aa LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31449aau; recomp_jump(c, 0x31449adu); return;
}

void fn_031449ad(X86 *RECOMP_CTX c) {
    {   /* 031449ad CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31449b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31449adu; recomp_jump(c, 0x31449b3u); return;
}

void fn_031449b3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031449b3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31449b3u; recomp_jump(c, 0x31449b6u); return;
}

void fn_031449b6(X86 *RECOMP_CTX c) {
    {   /* 031449b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31449b6u; recomp_jump(c, 0x31449b7u); return;
}

void fn_031449b7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 031449b7 MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x31449b7u; recomp_jump(c, 0x31449bau); return;
}

void fn_031449ba(X86 *RECOMP_CTX c) {
    {   /* 031449ba CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31449bfu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31449bau; recomp_jump(c, 0x31449bfu); return;
}

void fn_031449bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031449bf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31449bfu; recomp_jump(c, 0x31449c2u); return;
}

void fn_031449c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 031449c2 MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x31449c2u; recomp_jump(c, 0x31449c5u); return;
}

void fn_031449c5(X86 *RECOMP_CTX c) {
    {   /* 031449c5 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31449cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31449c5u; recomp_jump(c, 0x31449cbu); return;
}

void fn_031449cb(X86 *RECOMP_CTX c) {
    {   /* 031449cb PUSH 0x3219d20 */
        uint32_t v_ = 0x3219d20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31449cbu; recomp_jump(c, 0x31449d0u); return;
}

void fn_031449d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031449d0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31449d0u; recomp_jump(c, 0x31449d3u); return;
}

void fn_031449d3(X86 *RECOMP_CTX c) {
    {   /* 031449d3 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31449d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31449d3u; recomp_jump(c, 0x31449d9u); return;
}

void fn_031449d9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 031449d9 MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x31449d9u; recomp_jump(c, 0x31449dcu); return;
}

void fn_031449dc(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 031449dc LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31449dcu; recomp_jump(c, 0x31449dfu); return;
}

void fn_031449df(X86 *RECOMP_CTX c) {
    {   /* 031449df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31449dfu; recomp_jump(c, 0x31449e0u); return;
}

void fn_031449e0(X86 *RECOMP_CTX c) {
    {   /* 031449e0 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31449e5u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31449e0u; recomp_jump(c, 0x31449e5u); return;
}

void fn_031449e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031449e5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31449e5u; recomp_jump(c, 0x31449e8u); return;
}

void fn_031449e8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 031449e8 MOV dword ptr [ESI + 0x5c],EAX */
    c->eip = 0x31449e8u; recomp_jump(c, 0x31449ebu); return;
}

void fn_031449eb(X86 *RECOMP_CTX c) {
    {   /* 031449eb CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31449f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31449ebu; recomp_jump(c, 0x31449f1u); return;
}

void fn_031449f1(X86 *RECOMP_CTX c) {
    {   /* 031449f1 PUSH 0x3219cdc */
        uint32_t v_ = 0x3219cdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31449f1u; recomp_jump(c, 0x31449f6u); return;
}

void fn_031449f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031449f6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31449f6u; recomp_jump(c, 0x31449f9u); return;
}

void fn_031449f9(X86 *RECOMP_CTX c) {
    {   /* 031449f9 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31449ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31449f9u; recomp_jump(c, 0x31449ffu); return;
}

void fn_031449ff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 031449ff MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x31449ffu; recomp_jump(c, 0x3144a02u); return;
}

void fn_03144a02(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03144a02 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144a02u; recomp_jump(c, 0x3144a05u); return;
}

void fn_03144a05(X86 *RECOMP_CTX c) {
    {   /* 03144a05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144a05u; recomp_jump(c, 0x3144a06u); return;
}

void fn_03144a06(X86 *RECOMP_CTX c) {
    {   /* 03144a06 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3144a0bu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3144a06u; recomp_jump(c, 0x3144a0bu); return;
}

void fn_03144a0b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144a0b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144a0bu; recomp_jump(c, 0x3144a0eu); return;
}

void fn_03144a0e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 03144a0e MOV dword ptr [ESI + 0x60],EAX */
    c->eip = 0x3144a0eu; recomp_jump(c, 0x3144a11u); return;
}

void fn_03144a11(X86 *RECOMP_CTX c) {
    {   /* 03144a11 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3144a17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144a11u; recomp_jump(c, 0x3144a17u); return;
}

void fn_03144a17(X86 *RECOMP_CTX c) {
    {   /* 03144a17 PUSH 0x31e515c */
        uint32_t v_ = 0x31e515cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144a17u; recomp_jump(c, 0x3144a1cu); return;
}

void fn_03144a1c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144a1c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144a1cu; recomp_jump(c, 0x3144a1fu); return;
}

void fn_03144a1f(X86 *RECOMP_CTX c) {
    {   /* 03144a1f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3144a25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144a1fu; recomp_jump(c, 0x3144a25u); return;
}

void fn_03144a25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144a25 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144a25u; recomp_jump(c, 0x3144a28u); return;
}

void fn_03144a28(X86 *RECOMP_CTX c) {
    {   /* 03144a28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144a28u; recomp_jump(c, 0x3144a29u); return;
}

void fn_03144a29(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 03144a29 MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x3144a29u; recomp_jump(c, 0x3144a2cu); return;
}

void fn_03144a2c(X86 *RECOMP_CTX c) {
    {   /* 03144a2c CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3144a31u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3144a2cu; recomp_jump(c, 0x3144a31u); return;
}

void fn_03144a31(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144a31 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144a31u; recomp_jump(c, 0x3144a34u); return;
}

void fn_03144a34(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[0]));  /* 03144a34 MOV dword ptr [ESI + 0x64],EAX */
    c->eip = 0x3144a34u; recomp_jump(c, 0x3144a37u); return;
}

void fn_03144a37(X86 *RECOMP_CTX c) {
    {   /* 03144a37 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3144a3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144a37u; recomp_jump(c, 0x3144a3du); return;
}

void fn_03144a3d(X86 *RECOMP_CTX c) {
    {   /* 03144a3d PUSH 0x31e1798 */
        uint32_t v_ = 0x31e1798u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144a3du; recomp_jump(c, 0x3144a42u); return;
}

void fn_03144a42(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144a42 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144a42u; recomp_jump(c, 0x3144a45u); return;
}

void fn_03144a45(X86 *RECOMP_CTX c) {
    {   /* 03144a45 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3144a4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144a45u; recomp_jump(c, 0x3144a4bu); return;
}

void fn_03144a4b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 03144a4b MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x3144a4bu; recomp_jump(c, 0x3144a4eu); return;
}

void fn_03144a4e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03144a4e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144a4eu; recomp_jump(c, 0x3144a51u); return;
}

void fn_03144a51(X86 *RECOMP_CTX c) {
    {   /* 03144a51 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144a51u; recomp_jump(c, 0x3144a52u); return;
}

void fn_03144a52(X86 *RECOMP_CTX c) {
    {   /* 03144a52 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3144a57u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3144a52u; recomp_jump(c, 0x3144a57u); return;
}

void fn_03144a57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144a57 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144a57u; recomp_jump(c, 0x3144a5au); return;
}

void fn_03144a5a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 03144a5a MOV dword ptr [ESI + 0x50],EAX */
    c->eip = 0x3144a5au; recomp_jump(c, 0x3144a5du); return;
}

void fn_03144a5d(X86 *RECOMP_CTX c) {
    {   /* 03144a5d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3144a63u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144a5du; recomp_jump(c, 0x3144a63u); return;
}

void fn_03144a63(X86 *RECOMP_CTX c) {
    {   /* 03144a63 PUSH 0x3219d50 */
        uint32_t v_ = 0x3219d50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144a63u; recomp_jump(c, 0x3144a68u); return;
}

void fn_03144a68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144a68 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144a68u; recomp_jump(c, 0x3144a6bu); return;
}

void fn_03144a6b(X86 *RECOMP_CTX c) {
    {   /* 03144a6b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3144a71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144a6bu; recomp_jump(c, 0x3144a71u); return;
}

void fn_03144a71(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 03144a71 MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x3144a71u; recomp_jump(c, 0x3144a74u); return;
}

void fn_03144a74(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03144a74 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144a74u; recomp_jump(c, 0x3144a77u); return;
}

void fn_03144a77(X86 *RECOMP_CTX c) {
    {   /* 03144a77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144a77u; recomp_jump(c, 0x3144a78u); return;
}

void fn_03144a78(X86 *RECOMP_CTX c) {
    {   /* 03144a78 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3144a7du);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3144a78u; recomp_jump(c, 0x3144a7du); return;
}

void fn_03144a7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144a7d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144a7du; recomp_jump(c, 0x3144a80u); return;
}

void fn_03144a80(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 03144a80 MOV dword ptr [ESI + 0x68],EAX */
    c->eip = 0x3144a80u; recomp_jump(c, 0x3144a83u); return;
}

void fn_03144a83(X86 *RECOMP_CTX c) {
    {   /* 03144a83 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3144a89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144a83u; recomp_jump(c, 0x3144a89u); return;
}

void fn_03144a89(X86 *RECOMP_CTX c) {
    {   /* 03144a89 PUSH 0x3219d40 */
        uint32_t v_ = 0x3219d40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144a89u; recomp_jump(c, 0x3144a8eu); return;
}

void fn_03144a8e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144a8e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144a8eu; recomp_jump(c, 0x3144a91u); return;
}

void fn_03144a91(X86 *RECOMP_CTX c) {
    {   /* 03144a91 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3144a97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144a91u; recomp_jump(c, 0x3144a97u); return;
}

void fn_03144a97(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144a97 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144a97u; recomp_jump(c, 0x3144a9au); return;
}

void fn_03144a9a(X86 *RECOMP_CTX c) {
    {   /* 03144a9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144a9au; recomp_jump(c, 0x3144a9bu); return;
}

void fn_03144a9b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 03144a9b MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x3144a9bu; recomp_jump(c, 0x3144a9eu); return;
}

void fn_03144a9e(X86 *RECOMP_CTX c) {
    {   /* 03144a9e CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3144aa3u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3144a9eu; recomp_jump(c, 0x3144aa3u); return;
}

void fn_03144aa3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144aa3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144aa3u; recomp_jump(c, 0x3144aa6u); return;
}

void fn_03144aa6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 03144aa6 MOV dword ptr [ESI + 0x6c],EAX */
    c->eip = 0x3144aa6u; recomp_jump(c, 0x3144aa9u); return;
}

void fn_03144aa9(X86 *RECOMP_CTX c) {
    {   /* 03144aa9 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3144aafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144aa9u; recomp_jump(c, 0x3144aafu); return;
}

void fn_03144aaf(X86 *RECOMP_CTX c) {
    {   /* 03144aaf PUSH 0x321da48 */
        uint32_t v_ = 0x321da48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144aafu; recomp_jump(c, 0x3144ab4u); return;
}

void fn_03144ab4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144ab4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144ab4u; recomp_jump(c, 0x3144ab7u); return;
}

void fn_03144ab7(X86 *RECOMP_CTX c) {
    {   /* 03144ab7 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3144abdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144ab7u; recomp_jump(c, 0x3144abdu); return;
}

void fn_03144abd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 03144abd MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x3144abdu; recomp_jump(c, 0x3144ac0u); return;
}

void fn_03144ac0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03144ac0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144ac0u; recomp_jump(c, 0x3144ac3u); return;
}

void fn_03144ac3(X86 *RECOMP_CTX c) {
    {   /* 03144ac3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144ac3u; recomp_jump(c, 0x3144ac4u); return;
}

void fn_03144ac4(X86 *RECOMP_CTX c) {
    {   /* 03144ac4 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3144ac9u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3144ac4u; recomp_jump(c, 0x3144ac9u); return;
}

void fn_03144ac9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144ac9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144ac9u; recomp_jump(c, 0x3144accu); return;
}

void fn_03144acc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 03144acc MOV dword ptr [ESI + 0x70],EAX */
    c->eip = 0x3144accu; recomp_jump(c, 0x3144acfu); return;
}

void fn_03144acf(X86 *RECOMP_CTX c) {
    {   /* 03144acf CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3144ad5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144acfu; recomp_jump(c, 0x3144ad5u); return;
}

void fn_03144ad5(X86 *RECOMP_CTX c) {
    {   /* 03144ad5 PUSH 0x31e177c */
        uint32_t v_ = 0x31e177cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144ad5u; recomp_jump(c, 0x3144adau); return;
}

void fn_03144ada(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144ada LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144adau; recomp_jump(c, 0x3144addu); return;
}

void fn_03144add(X86 *RECOMP_CTX c) {
    {   /* 03144add CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3144ae3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144addu; recomp_jump(c, 0x3144ae3u); return;
}

void fn_03144ae3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 03144ae3 MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x3144ae3u; recomp_jump(c, 0x3144ae6u); return;
}

void fn_03144ae6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03144ae6 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144ae6u; recomp_jump(c, 0x3144ae9u); return;
}

void fn_03144ae9(X86 *RECOMP_CTX c) {
    {   /* 03144ae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3144ae9u; recomp_jump(c, 0x3144aeau); return;
}

void fn_03144aea(X86 *RECOMP_CTX c) {
    {   /* 03144aea CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3144aefu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3144aeau; recomp_jump(c, 0x3144aefu); return;
}

void fn_03144aef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03144aef LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3144aefu; recomp_jump(c, 0x3144af2u); return;
}

void fn_03144af2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 03144af2 MOV dword ptr [ESI + 0x74],EAX */
    c->eip = 0x3144af2u; recomp_jump(c, 0x3144af5u); return;
}

void fn_03144af5(X86 *RECOMP_CTX c) {
    {   /* 03144af5 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3144afbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3144af5u; recomp_jump(c, 0x3144afbu); return;
}

void fn_03144afb(X86 *RECOMP_CTX c) {
    {   /* 03144afb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3144afbu; recomp_jump(c, 0x3144afcu); return;
}

void fn_03144afc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03144afc MOV ESP,EBP */
    c->eip = 0x3144afcu; recomp_jump(c, 0x3144afeu); return;
}

void fn_03144afe(X86 *RECOMP_CTX c) {
    {   /* 03144afe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3144afeu; recomp_jump(c, 0x3144affu); return;
}

void fn_03144aff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03144aff RET */
}

void fn_03145120(X86 *RECOMP_CTX c) {
    {   /* 03145120 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3145120u; recomp_jump(c, 0x3145121u); return;
}

void fn_03145121(X86 *RECOMP_CTX c) {
    {   /* 03145121 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3145121u; recomp_jump(c, 0x3145122u); return;
}

void fn_03145122(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03145122 MOV ESI,ECX */
    c->eip = 0x3145122u; recomp_jump(c, 0x3145124u); return;
}

void fn_03145124(X86 *RECOMP_CTX c) {
    {   /* 03145124 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3145124u; recomp_jump(c, 0x3145125u); return;
}

void fn_03145125(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 03145125 LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3145125u; recomp_jump(c, 0x3145128u); return;
}

void fn_03145128(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321c6a0u));  /* 03145128 MOV dword ptr [ESI],0x321c6a0 */
    c->eip = 0x3145128u; recomp_jump(c, 0x314512eu); return;
}

void fn_0314512e(X86 *RECOMP_CTX c) {
    {   /* 0314512e CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3145134u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x314512eu; recomp_jump(c, 0x3145134u); return;
}

void fn_03145134(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x31dffdcu));  /* 03145134 MOV dword ptr [ESI + 0x24],0x31dffdc */
    c->eip = 0x3145134u; recomp_jump(c, 0x314513bu); return;
}

void fn_0314513b(X86 *RECOMP_CTX c) {
    {   /* 0314513b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x314513bu; recomp_jump(c, 0x314513du); return;
}

void fn_0314513d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x24u);  /* 0314513d LEA EDI,dword ptr [ESI + 0x24] */
    c->eip = 0x314513du; recomp_jump(c, 0x3145140u); return;
}

void fn_03145140(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321dad4u));  /* 03145140 MOV dword ptr [ESI],0x321dad4 */
    c->eip = 0x3145140u; recomp_jump(c, 0x3145146u); return;
}

void fn_03145146(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x321dabcu));  /* 03145146 MOV dword ptr [EDI],0x321dabc */
    c->eip = 0x3145146u; recomp_jump(c, 0x314514cu); return;
}

void fn_0314514c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(0x1u));  /* 0314514c MOV dword ptr [ESI + 0x2c],0x1 */
    c->eip = 0x314514cu; recomp_jump(c, 0x3145153u); return;
}

void fn_03145153(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x78u);  /* 03145153 LEA ECX,dword ptr [ESI + 0x78] */
    c->eip = 0x3145153u; recomp_jump(c, 0x3145156u); return;
}

void fn_03145156(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 03145156 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x3145156u; recomp_jump(c, 0x3145159u); return;
}

void fn_03145159(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 03145159 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x3145159u; recomp_jump(c, 0x314515cu); return;
}

void fn_0314515c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 0314515c MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x314515cu; recomp_jump(c, 0x314515fu); return;
}

void fn_0314515f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 0314515f MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x314515fu; recomp_jump(c, 0x3145162u); return;
}

void fn_03145162(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 03145162 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x3145162u; recomp_jump(c, 0x3145165u); return;
}

void fn_03145165(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[3]));  /* 03145165 MOV dword ptr [ESI + 0x44],EBX */
    c->eip = 0x3145165u; recomp_jump(c, 0x3145168u); return;
}

void fn_03145168(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 03145168 MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x3145168u; recomp_jump(c, 0x314516bu); return;
}

void fn_0314516b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[3]));  /* 0314516b MOV dword ptr [ESI + 0x4c],EBX */
    c->eip = 0x314516bu; recomp_jump(c, 0x314516eu); return;
}

void fn_0314516e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 0314516e MOV dword ptr [ESI + 0x50],EBX */
    c->eip = 0x314516eu; recomp_jump(c, 0x3145171u); return;
}

void fn_03145171(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 03145171 MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x3145171u; recomp_jump(c, 0x3145174u); return;
}

void fn_03145174(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 03145174 MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x3145174u; recomp_jump(c, 0x3145177u); return;
}

void fn_03145177(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 03145177 MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x3145177u; recomp_jump(c, 0x314517au); return;
}

void fn_0314517a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 0314517a MOV dword ptr [ESI + 0x6c],EBX */
    c->eip = 0x314517au; recomp_jump(c, 0x314517du); return;
}

void fn_0314517d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[3]));  /* 0314517d MOV dword ptr [ESI + 0x74],EBX */
    c->eip = 0x314517du; recomp_jump(c, 0x3145180u); return;
}

void fn_03145180(X86 *RECOMP_CTX c) {
    {   /* 03145180 CALL 0x313b0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3145185u);
        recomp_call(c, 0x313b0f0u);
    }
    c->eip = 0x3145180u; recomp_jump(c, 0x3145185u); return;
}

void fn_03145185(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 03145185 MOV dword ptr [ESI + 0x7c],EAX */
    c->eip = 0x3145185u; recomp_jump(c, 0x3145188u); return;
}

void fn_03145188(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 03145188 MOV dword ptr [ESI + 0x80],EBX */
    c->eip = 0x3145188u; recomp_jump(c, 0x314518eu); return;
}

void fn_0314518e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(0x1u));  /* 0314518e MOV dword ptr [ESI + 0x84],0x1 */
    c->eip = 0x314518eu; recomp_jump(c, 0x3145198u); return;
}

void fn_03145198(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x88u), (uint8_t)((uint8_t)c->r[3]));  /* 03145198 MOV byte ptr [ESI + 0x88],BL */
    c->eip = 0x3145198u; recomp_jump(c, 0x314519eu); return;
}

void fn_0314519e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(0x3fa66666u));  /* 0314519e MOV dword ptr [ESI + 0x8c],0x3fa66666 */
    c->eip = 0x314519eu; recomp_jump(c, 0x31451a8u); return;
}

void fn_031451a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 031451a8 MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x31451a8u; recomp_jump(c, 0x31451aeu); return;
}

void fn_031451ae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 031451ae MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x31451aeu; recomp_jump(c, 0x31451b4u); return;
}

void fn_031451b4(X86 *RECOMP_CTX c) {
    c->r[0] = 0xb727c5acu;  /* 031451b4 MOV EAX,0xb727c5ac */
    c->eip = 0x31451b4u; recomp_jump(c, 0x31451b9u); return;
}

void fn_031451b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 031451b9 MOV dword ptr [ESI + 0x90],EAX */
    c->eip = 0x31451b9u; recomp_jump(c, 0x31451bfu); return;
}

void fn_031451bf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 031451bf MOV dword ptr [ESI + 0x94],EAX */
    c->eip = 0x31451bfu; recomp_jump(c, 0x31451c5u); return;
}

void fn_031451c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 031451c5 MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x31451c5u; recomp_jump(c, 0x31451cbu); return;
}

void fn_031451cb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 031451cb MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x31451cbu; recomp_jump(c, 0x31451d1u); return;
}

void fn_031451d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 031451d1 MOV dword ptr [ESI + 0xa8],EBX */
    c->eip = 0x31451d1u; recomp_jump(c, 0x31451d7u); return;
}

void fn_031451d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 031451d7 MOV dword ptr [ESI + 0xac],EBX */
    c->eip = 0x31451d7u; recomp_jump(c, 0x31451ddu); return;
}

void fn_031451dd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031451dd MOV ECX,ESI */
    c->eip = 0x31451ddu; recomp_jump(c, 0x31451dfu); return;
}

void fn_031451df(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 031451df MOV dword ptr [ESI + 0xb0],EBX */
    c->eip = 0x31451dfu; recomp_jump(c, 0x31451e5u); return;
}

void fn_031451e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 031451e5 MOV dword ptr [ESI + 0xb4],EBX */
    c->eip = 0x31451e5u; recomp_jump(c, 0x31451ebu); return;
}

void fn_031451eb(X86 *RECOMP_CTX c) {
    {   /* 031451eb CALL 0x3144820 */
        c->r[4] -= 4; wr32(c->r[4], 0x31451f0u);
        recomp_call(c, 0x3144820u);
    }
    c->eip = 0x31451ebu; recomp_jump(c, 0x31451f0u); return;
}

void fn_031451f0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 031451f0 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x31451f0u; recomp_jump(c, 0x31451f6u); return;
}

void fn_031451f6(X86 *RECOMP_CTX c) {
    {   /* 031451f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31451f6u; recomp_jump(c, 0x31451f7u); return;
}

void fn_031451f7(X86 *RECOMP_CTX c) {
    {   /* 031451f7 CALL 0x3009d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x31451fcu);
        recomp_call(c, 0x3009d80u);
    }
    c->eip = 0x31451f7u; recomp_jump(c, 0x31451fcu); return;
}

void fn_031451fc(X86 *RECOMP_CTX c) {
    {   /* 031451fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31451fcu; recomp_jump(c, 0x31451fdu); return;
}

void fn_031451fd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031451fd MOV EAX,ESI */
    c->eip = 0x31451fdu; recomp_jump(c, 0x31451ffu); return;
}

void fn_031451ff(X86 *RECOMP_CTX c) {
    {   /* 031451ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31451ffu; recomp_jump(c, 0x3145200u); return;
}

void fn_03145200(X86 *RECOMP_CTX c) {
    {   /* 03145200 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3145200u; recomp_jump(c, 0x3145201u); return;
}

void fn_03145201(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03145201 RET */
}

void fn_0314ad40(X86 *RECOMP_CTX c) {
    {   /* 0314ad40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x314ad40u; recomp_jump(c, 0x314ad41u); return;
}

void fn_0314ad41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0314ad41 MOV EBP,ESP */
    c->eip = 0x314ad41u; recomp_jump(c, 0x314ad43u); return;
}

void fn_0314ad43(X86 *RECOMP_CTX c) {
    {   /* 0314ad43 SUB ESP,0x1c */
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
    c->eip = 0x314ad43u; recomp_jump(c, 0x314ad46u); return;
}

void fn_0314ad46(X86 *RECOMP_CTX c) {
    {   /* 0314ad46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x314ad46u; recomp_jump(c, 0x314ad47u); return;
}

void fn_0314ad47(X86 *RECOMP_CTX c) {
    {   /* 0314ad47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x314ad47u; recomp_jump(c, 0x314ad48u); return;
}

void fn_0314ad48(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0314ad48 MOV ESI,ECX */
    c->eip = 0x314ad48u; recomp_jump(c, 0x314ad4au); return;
}

void fn_0314ad4a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321dd48u));  /* 0314ad4a MOV dword ptr [ESI],0x321dd48 */
    c->eip = 0x314ad4au; recomp_jump(c, 0x314ad50u); return;
}

void fn_0314ad50(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 0314ad50 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x314ad50u; recomp_jump(c, 0x314ad57u); return;
}

void fn_0314ad57(X86 *RECOMP_CTX c) {
    {   /* 0314ad57 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x314ad57u; recomp_jump(c, 0x314ad59u); return;
}

void fn_0314ad59(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14u);  /* 0314ad59 LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x314ad59u; recomp_jump(c, 0x314ad5cu); return;
}

void fn_0314ad5c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0314ad5c MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x314ad5cu; recomp_jump(c, 0x314ad63u); return;
}

void fn_0314ad63(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x41a00000u));  /* 0314ad63 MOV dword ptr [ESI + 0xc],0x41a00000 */
    c->eip = 0x314ad63u; recomp_jump(c, 0x314ad6au); return;
}

void fn_0314ad6a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 0314ad6a MOV byte ptr [ESI + 0x10],BL */
    c->eip = 0x314ad6au; recomp_jump(c, 0x314ad6du); return;
}

void fn_0314ad6d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x11u), (uint8_t)((uint8_t)c->r[3]));  /* 0314ad6d MOV byte ptr [ESI + 0x11],BL */
    c->eip = 0x314ad6du; recomp_jump(c, 0x314ad70u); return;
}

void fn_0314ad70(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x12u), (uint8_t)(0x1u));  /* 0314ad70 MOV byte ptr [ESI + 0x12],0x1 */
    c->eip = 0x314ad70u; recomp_jump(c, 0x314ad74u); return;
}

void fn_0314ad74(X86 *RECOMP_CTX c) {
    {   /* 0314ad74 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x314ad7au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x314ad74u; recomp_jump(c, 0x314ad7au); return;
}

void fn_0314ad7a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(0x42480000u));  /* 0314ad7a MOV dword ptr [ESI + 0x30],0x42480000 */
    c->eip = 0x314ad7au; recomp_jump(c, 0x314ad81u); return;
}

void fn_0314ad81(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(0x3f000000u));  /* 0314ad81 MOV dword ptr [ESI + 0x34],0x3f000000 */
    c->eip = 0x314ad81u; recomp_jump(c, 0x314ad88u); return;
}

void fn_0314ad88(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(0xfu));  /* 0314ad88 MOV dword ptr [ESI + 0x44],0xf */
    c->eip = 0x314ad88u; recomp_jump(c, 0x314ad8fu); return;
}

void fn_0314ad8f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(0x3e4ccccdu));  /* 0314ad8f MOV dword ptr [ESI + 0x4c],0x3e4ccccd */
    c->eip = 0x314ad8fu; recomp_jump(c, 0x314ad96u); return;
}

void fn_0314ad96(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(0x3c23d70au));  /* 0314ad96 MOV dword ptr [ESI + 0x54],0x3c23d70a */
    c->eip = 0x314ad96u; recomp_jump(c, 0x314ad9du); return;
}

void fn_0314ad9d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 0314ad9d MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x314ad9du; recomp_jump(c, 0x314ada0u); return;
}

void fn_0314ada0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3ecccccdu;  /* 0314ada0 MOV EAX,0x3ecccccd */
    c->eip = 0x314ada0u; recomp_jump(c, 0x314ada5u); return;
}

void fn_0314ada5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 0314ada5 MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x314ada5u; recomp_jump(c, 0x314ada8u); return;
}

void fn_0314ada8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 0314ada8 MOV dword ptr [ESI + 0x3c],EAX */
    c->eip = 0x314ada8u; recomp_jump(c, 0x314adabu); return;
}

void fn_0314adab(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 0314adab MOV EAX,0x3f800000 */
    c->eip = 0x314adabu; recomp_jump(c, 0x314adb0u); return;
}

void fn_0314adb0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 0314adb0 MOV dword ptr [ESI + 0x40],EAX */
    c->eip = 0x314adb0u; recomp_jump(c, 0x314adb3u); return;
}

void fn_0314adb3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 0314adb3 MOV dword ptr [ESI + 0x48],EAX */
    c->eip = 0x314adb3u; recomp_jump(c, 0x314adb6u); return;
}

void fn_0314adb6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3e19999au;  /* 0314adb6 MOV ECX,0x3e19999a */
    c->eip = 0x314adb6u; recomp_jump(c, 0x314adbbu); return;
}

void fn_0314adbb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[1]));  /* 0314adbb MOV dword ptr [ESI + 0x50],ECX */
    c->eip = 0x314adbbu; recomp_jump(c, 0x314adbeu); return;
}

void fn_0314adbe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 0314adbe MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x314adbeu; recomp_jump(c, 0x314adc1u); return;
}

void fn_0314adc1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 0314adc1 MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x314adc1u; recomp_jump(c, 0x314adc4u); return;
}

void fn_0314adc4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 0314adc4 MOV dword ptr [ESI + 0x6c],EBX */
    c->eip = 0x314adc4u; recomp_jump(c, 0x314adc7u); return;
}

void fn_0314adc7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x6cu);  /* 0314adc7 LEA EAX,dword ptr [ESI + 0x6c] */
    c->eip = 0x314adc7u; recomp_jump(c, 0x314adcau); return;
}

void fn_0314adca(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 0314adca MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x314adcau; recomp_jump(c, 0x314adcdu); return;
}

void fn_0314adcd(X86 *RECOMP_CTX c) {
    {   /* 0314adcd ADD EAX,0x4 */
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
    c->eip = 0x314adcdu; recomp_jump(c, 0x314add0u); return;
}

void fn_0314add0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 0314add0 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x314add0u; recomp_jump(c, 0x314add3u); return;
}

void fn_0314add3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 0314add3 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x314add3u; recomp_jump(c, 0x314add6u); return;
}

void fn_0314add6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 0314add6 MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x314add6u; recomp_jump(c, 0x314add9u); return;
}

void fn_0314add9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 0314add9 MOV dword ptr [ESI + 0x80],EBX */
    c->eip = 0x314add9u; recomp_jump(c, 0x314addfu); return;
}

void fn_0314addf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 0314addf MOV dword ptr [ESI + 0x84],EBX */
    c->eip = 0x314addfu; recomp_jump(c, 0x314ade5u); return;
}

void fn_0314ade5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[3]));  /* 0314ade5 MOV dword ptr [ESI + 0x88],EBX */
    c->eip = 0x314ade5u; recomp_jump(c, 0x314adebu); return;
}

void fn_0314adeb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 0314adeb MOV dword ptr [ESI + 0x8c],EBX */
    c->eip = 0x314adebu; recomp_jump(c, 0x314adf1u); return;
}

void fn_0314adf1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 0314adf1 MOV dword ptr [ESI + 0x90],EBX */
    c->eip = 0x314adf1u; recomp_jump(c, 0x314adf7u); return;
}

void fn_0314adf7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 0314adf7 MOV dword ptr [ESI + 0x94],EBX */
    c->eip = 0x314adf7u; recomp_jump(c, 0x314adfdu); return;
}

void fn_0314adfd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 0314adfd MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x314adfdu; recomp_jump(c, 0x314ae03u); return;
}

void fn_0314ae03(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 0314ae03 MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x314ae03u; recomp_jump(c, 0x314ae09u); return;
}

void fn_0314ae09(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 0314ae09 MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x314ae09u; recomp_jump(c, 0x314ae0fu); return;
}

void fn_0314ae0f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 0314ae0f MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x314ae0fu; recomp_jump(c, 0x314ae15u); return;
}

void fn_0314ae15(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 0314ae15 MOV dword ptr [ESI + 0xa8],EBX */
    c->eip = 0x314ae15u; recomp_jump(c, 0x314ae1bu); return;
}

void fn_0314ae1b(X86 *RECOMP_CTX c) {
    {   /* 0314ae1b ADD EAX,0x4 */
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
    c->eip = 0x314ae1bu; recomp_jump(c, 0x314ae1eu); return;
}

void fn_0314ae1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 0314ae1e MOV dword ptr [ESI + 0xac],EBX */
    c->eip = 0x314ae1eu; recomp_jump(c, 0x314ae24u); return;
}

void fn_0314ae24(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 0314ae24 MOV dword ptr [ESI + 0xb0],EBX */
    c->eip = 0x314ae24u; recomp_jump(c, 0x314ae2au); return;
}

void fn_0314ae2a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 0314ae2a MOV dword ptr [ESI + 0xb4],EBX */
    c->eip = 0x314ae2au; recomp_jump(c, 0x314ae30u); return;
}

void fn_0314ae30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[3]));  /* 0314ae30 MOV dword ptr [ESI + 0xb8],EBX */
    c->eip = 0x314ae30u; recomp_jump(c, 0x314ae36u); return;
}

void fn_0314ae36(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[3]));  /* 0314ae36 MOV dword ptr [ESI + 0xbc],EBX */
    c->eip = 0x314ae36u; recomp_jump(c, 0x314ae3cu); return;
}

void fn_0314ae3c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[3]));  /* 0314ae3c MOV dword ptr [ESI + 0xc0],EBX */
    c->eip = 0x314ae3cu; recomp_jump(c, 0x314ae42u); return;
}

void fn_0314ae42(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[3]));  /* 0314ae42 MOV dword ptr [ESI + 0xc4],EBX */
    c->eip = 0x314ae42u; recomp_jump(c, 0x314ae48u); return;
}

void fn_0314ae48(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[3]));  /* 0314ae48 MOV dword ptr [ESI + 0xc8],EBX */
    c->eip = 0x314ae48u; recomp_jump(c, 0x314ae4eu); return;
}

void fn_0314ae4e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[3]));  /* 0314ae4e MOV dword ptr [ESI + 0xcc],EBX */
    c->eip = 0x314ae4eu; recomp_jump(c, 0x314ae54u); return;
}

void fn_0314ae54(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 0314ae54 MOV dword ptr [ESI + 0xd0],EBX */
    c->eip = 0x314ae54u; recomp_jump(c, 0x314ae5au); return;
}

void fn_0314ae5a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 0314ae5a MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x314ae5au; recomp_jump(c, 0x314ae60u); return;
}

void fn_0314ae60(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(0x3fe66666u));  /* 0314ae60 MOV dword ptr [ESI + 0xdc],0x3fe66666 */
    c->eip = 0x314ae60u; recomp_jump(c, 0x314ae6au); return;
}

void fn_0314ae6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[3]));  /* 0314ae6a MOV dword ptr [ESI + 0xec],EBX */
    c->eip = 0x314ae6au; recomp_jump(c, 0x314ae70u); return;
}

void fn_0314ae70(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[3]));  /* 0314ae70 MOV dword ptr [ESI + 0xf0],EBX */
    c->eip = 0x314ae70u; recomp_jump(c, 0x314ae76u); return;
}

void fn_0314ae76(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[3]));  /* 0314ae76 MOV dword ptr [ESI + 0xf4],EBX */
    c->eip = 0x314ae76u; recomp_jump(c, 0x314ae7cu); return;
}

void fn_0314ae7c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[3]));  /* 0314ae7c MOV dword ptr [ESI + 0xfc],EBX */
    c->eip = 0x314ae7cu; recomp_jump(c, 0x314ae82u); return;
}

void fn_0314ae82(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[3]));  /* 0314ae82 MOV dword ptr [ESI + 0x100],EBX */
    c->eip = 0x314ae82u; recomp_jump(c, 0x314ae88u); return;
}

void fn_0314ae88(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[3]));  /* 0314ae88 MOV dword ptr [ESI + 0x104],EBX */
    c->eip = 0x314ae88u; recomp_jump(c, 0x314ae8eu); return;
}

void fn_0314ae8e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[1]));  /* 0314ae8e MOV dword ptr [ESI + 0x108],ECX */
    c->eip = 0x314ae8eu; recomp_jump(c, 0x314ae94u); return;
}

void fn_0314ae94(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1ccu);  /* 0314ae94 LEA EAX,dword ptr [ESI + 0x1cc] */
    c->eip = 0x314ae94u; recomp_jump(c, 0x314ae9au); return;
}

void fn_0314ae9a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x10u;  /* 0314ae9a MOV ECX,0x10 */
    c->eip = 0x314ae9au; recomp_jump(c, 0x314ae9fu); return;
}

void fn_0314ae9f(X86 *RECOMP_CTX c) {
    ;  /* 0314ae9f NOP */
    c->eip = 0x314ae9fu; recomp_jump(c, 0x314aea0u); return;
}

void fn_0314aea0(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 0314aea0 MOV dword ptr [EAX],EBX */
    c->eip = 0x314aea0u; recomp_jump(c, 0x314aea2u); return;
}

void fn_0314aea2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 0314aea2 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x314aea2u; recomp_jump(c, 0x314aea5u); return;
}

void fn_0314aea5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 0314aea5 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x314aea5u; recomp_jump(c, 0x314aea8u); return;
}

void fn_0314aea8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 0314aea8 MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x314aea8u; recomp_jump(c, 0x314aeabu); return;
}

void fn_0314aeab(X86 *RECOMP_CTX c) {
    {   /* 0314aeab ADD EAX,0x10 */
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
    c->eip = 0x314aeabu; recomp_jump(c, 0x314aeaeu); return;
}

void fn_0314aeae(X86 *RECOMP_CTX c) {
    {   /* 0314aeae SUB ECX,0x1 */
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
    c->eip = 0x314aeaeu; recomp_jump(c, 0x314aeb1u); return;
}

void fn_0314aeb1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x314aeb1u; recomp_jump(c, 0x314aea0u); return; }  /* 0314aeb1 JNE 0x314aea0 */
    c->eip = 0x314aeb1u; recomp_jump(c, 0x314aeb3u); return;
}

void fn_0314aeb3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ccu), (uint32_t)(c->r[3]));  /* 0314aeb3 MOV dword ptr [ESI + 0x2cc],EBX */
    c->eip = 0x314aeb3u; recomp_jump(c, 0x314aeb9u); return;
}

void fn_0314aeb9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d0u), (uint32_t)(0x759dc150u));  /* 0314aeb9 MOV dword ptr [ESI + 0x2d0],0x759dc150 */
    c->eip = 0x314aeb9u; recomp_jump(c, 0x314aec3u); return;
}

void fn_0314aec3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d8u), (uint32_t)(c->r[3]));  /* 0314aec3 MOV dword ptr [ESI + 0x2d8],EBX */
    c->eip = 0x314aec3u; recomp_jump(c, 0x314aec9u); return;
}

void fn_0314aec9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2dcu), (uint32_t)(c->r[3]));  /* 0314aec9 MOV dword ptr [ESI + 0x2dc],EBX */
    c->eip = 0x314aec9u; recomp_jump(c, 0x314aecfu); return;
}

void fn_0314aecf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e0u), (uint32_t)(c->r[3]));  /* 0314aecf MOV dword ptr [ESI + 0x2e0],EBX */
    c->eip = 0x314aecfu; recomp_jump(c, 0x314aed5u); return;
}

void fn_0314aed5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e8u), (uint32_t)(c->r[3]));  /* 0314aed5 MOV dword ptr [ESI + 0x2e8],EBX */
    c->eip = 0x314aed5u; recomp_jump(c, 0x314aedbu); return;
}

void fn_0314aedb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ecu), (uint32_t)(c->r[3]));  /* 0314aedb MOV dword ptr [ESI + 0x2ec],EBX */
    c->eip = 0x314aedbu; recomp_jump(c, 0x314aee1u); return;
}

void fn_0314aee1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f0u), (uint32_t)(c->r[3]));  /* 0314aee1 MOV dword ptr [ESI + 0x2f0],EBX */
    c->eip = 0x314aee1u; recomp_jump(c, 0x314aee7u); return;
}

void fn_0314aee7(X86 *RECOMP_CTX c) {
    {   /* 0314aee7 PUSH 0x321dd3c */
        uint32_t v_ = 0x321dd3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x314aee7u; recomp_jump(c, 0x314aeecu); return;
}

void fn_0314aeec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0314aeec LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x314aeecu; recomp_jump(c, 0x314aeefu); return;
}

void fn_0314aeef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f4u), (uint32_t)(c->r[3]));  /* 0314aeef MOV dword ptr [ESI + 0x2f4],EBX */
    c->eip = 0x314aeefu; recomp_jump(c, 0x314aef5u); return;
}

void fn_0314aef5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f8u), (uint32_t)(c->r[3]));  /* 0314aef5 MOV dword ptr [ESI + 0x2f8],EBX */
    c->eip = 0x314aef5u; recomp_jump(c, 0x314aefbu); return;
}

void fn_0314aefb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2fcu), (uint32_t)(c->r[3]));  /* 0314aefb MOV dword ptr [ESI + 0x2fc],EBX */
    c->eip = 0x314aefbu; recomp_jump(c, 0x314af01u); return;
}

void fn_0314af01(X86 *RECOMP_CTX c) {
    {   /* 0314af01 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x314af07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x314af01u; recomp_jump(c, 0x314af07u); return;
}

void fn_0314af07(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0314af07 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x314af07u; recomp_jump(c, 0x314af0au); return;
}

void fn_0314af0a(X86 *RECOMP_CTX c) {
    {   /* 0314af0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x314af0au; recomp_jump(c, 0x314af0bu); return;
}

void fn_0314af0b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x300u);  /* 0314af0b LEA ECX,dword ptr [ESI + 0x300] */
    c->eip = 0x314af0bu; recomp_jump(c, 0x314af11u); return;
}

void fn_0314af11(X86 *RECOMP_CTX c) {
    {   /* 0314af11 CALL 0x3047f20 */
        c->r[4] -= 4; wr32(c->r[4], 0x314af16u);
        recomp_call(c, 0x3047f20u);
    }
    c->eip = 0x314af11u; recomp_jump(c, 0x314af16u); return;
}

void fn_0314af16(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0314af16 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x314af16u; recomp_jump(c, 0x314af19u); return;
}

void fn_0314af19(X86 *RECOMP_CTX c) {
    {   /* 0314af19 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x314af1fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x314af19u; recomp_jump(c, 0x314af1fu); return;
}

void fn_0314af1f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x56cu), (uint32_t)(c->r[3]));  /* 0314af1f MOV dword ptr [ESI + 0x56c],EBX */
    c->eip = 0x314af1fu; recomp_jump(c, 0x314af25u); return;
}

void fn_0314af25(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x570u), (uint32_t)(c->r[3]));  /* 0314af25 MOV dword ptr [ESI + 0x570],EBX */
    c->eip = 0x314af25u; recomp_jump(c, 0x314af2bu); return;
}

void fn_0314af2b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x574u), (uint32_t)(c->r[3]));  /* 0314af2b MOV dword ptr [ESI + 0x574],EBX */
    c->eip = 0x314af2bu; recomp_jump(c, 0x314af31u); return;
}

void fn_0314af31(X86 *RECOMP_CTX c) {
    {   /* 0314af31 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x314af31u; recomp_jump(c, 0x314af33u); return;
}

void fn_0314af33(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x580u), (uint8_t)(0x1u));  /* 0314af33 MOV byte ptr [ESI + 0x580],0x1 */
    c->eip = 0x314af33u; recomp_jump(c, 0x314af3au); return;
}

void fn_0314af3a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x581u), (uint8_t)((uint8_t)c->r[3]));  /* 0314af3a MOV byte ptr [ESI + 0x581],BL */
    c->eip = 0x314af3au; recomp_jump(c, 0x314af40u); return;
}

void fn_0314af40(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x584u), (uint32_t)(c->r[3]));  /* 0314af40 MOV dword ptr [ESI + 0x584],EBX */
    c->eip = 0x314af40u; recomp_jump(c, 0x314af46u); return;
}

void fn_0314af46(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x588u), (uint32_t)(0x3f800000u));  /* 0314af46 MOV dword ptr [ESI + 0x588],0x3f800000 */
    c->eip = 0x314af46u; recomp_jump(c, 0x314af50u); return;
}

void fn_0314af50(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58cu), (uint32_t)(0x3e4ccccdu));  /* 0314af50 MOV dword ptr [ESI + 0x58c],0x3e4ccccd */
    c->eip = 0x314af50u; recomp_jump(c, 0x314af5au); return;
}

void fn_0314af5a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x590u), (uint8_t)((uint8_t)c->r[3]));  /* 0314af5a MOV byte ptr [ESI + 0x590],BL */
    c->eip = 0x314af5au; recomp_jump(c, 0x314af60u); return;
}

void fn_0314af60(X86 *RECOMP_CTX c) {
    {   /* 0314af60 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x314af65u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x314af60u; recomp_jump(c, 0x314af65u); return;
}

void fn_0314af65(X86 *RECOMP_CTX c) {
    {   /* 0314af65 ADD ESP,0x4 */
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
    c->eip = 0x314af65u; recomp_jump(c, 0x314af68u); return;
}

void fn_0314af68(X86 *RECOMP_CTX c) {
    {   /* 0314af68 CMP EAX,EBX */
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
    c->eip = 0x314af68u; recomp_jump(c, 0x314af6au); return;
}

void fn_0314af6a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x314af6au; recomp_jump(c, 0x314af81u); return; }  /* 0314af6a JE 0x314af81 */
    c->eip = 0x314af6au; recomp_jump(c, 0x314af6cu); return;
}

void fn_0314af6c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0314af6c MOV ECX,EAX */
    c->eip = 0x314af6cu; recomp_jump(c, 0x314af6eu); return;
}

void fn_0314af6e(X86 *RECOMP_CTX c) {
    {   /* 0314af6e CALL 0x3015e60 */
        c->r[4] -= 4; wr32(c->r[4], 0x314af73u);
        recomp_call(c, 0x3015e60u);
    }
    c->eip = 0x314af6eu; recomp_jump(c, 0x314af73u); return;
}

void fn_0314af73(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ccu), (uint32_t)(c->r[0]));  /* 0314af73 MOV dword ptr [ESI + 0x2cc],EAX */
    c->eip = 0x314af73u; recomp_jump(c, 0x314af79u); return;
}

void fn_0314af79(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0314af79 MOV EAX,ESI */
    c->eip = 0x314af79u; recomp_jump(c, 0x314af7bu); return;
}

void fn_0314af7b(X86 *RECOMP_CTX c) {
    {   /* 0314af7b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x314af7bu; recomp_jump(c, 0x314af7cu); return;
}

void fn_0314af7c(X86 *RECOMP_CTX c) {
    {   /* 0314af7c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x314af7cu; recomp_jump(c, 0x314af7du); return;
}

void fn_0314af7d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0314af7d MOV ESP,EBP */
    c->eip = 0x314af7du; recomp_jump(c, 0x314af7fu); return;
}

void fn_0314af7f(X86 *RECOMP_CTX c) {
    {   /* 0314af7f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x314af7fu; recomp_jump(c, 0x314af80u); return;
}

void fn_0314af80(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0314af80 RET */
}

void fn_0314af81(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ccu), (uint32_t)(c->r[3]));  /* 0314af81 MOV dword ptr [ESI + 0x2cc],EBX */
    c->eip = 0x314af81u; recomp_jump(c, 0x314af87u); return;
}

void fn_0314af87(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0314af87 MOV EAX,ESI */
    c->eip = 0x314af87u; recomp_jump(c, 0x314af89u); return;
}

void fn_0314af89(X86 *RECOMP_CTX c) {
    {   /* 0314af89 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x314af89u; recomp_jump(c, 0x314af8au); return;
}

void fn_0314af8a(X86 *RECOMP_CTX c) {
    {   /* 0314af8a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x314af8au; recomp_jump(c, 0x314af8bu); return;
}

void fn_0314af8b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0314af8b MOV ESP,EBP */
    c->eip = 0x314af8bu; recomp_jump(c, 0x314af8du); return;
}

void fn_0314af8d(X86 *RECOMP_CTX c) {
    {   /* 0314af8d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x314af8du; recomp_jump(c, 0x314af8eu); return;
}

void fn_0314af8e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0314af8e RET */
}

void fn_03155060(X86 *RECOMP_CTX c) {
    {   /* 03155060 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155060u; recomp_jump(c, 0x3155061u); return;
}

void fn_03155061(X86 *RECOMP_CTX c) {
    {   /* 03155061 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3155061u; recomp_jump(c, 0x3155063u); return;
}

void fn_03155063(X86 *RECOMP_CTX c) {
    {   /* 03155063 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155063u; recomp_jump(c, 0x3155064u); return;
}

void fn_03155064(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03155064 MOV ESI,ECX */
    c->eip = 0x3155064u; recomp_jump(c, 0x3155066u); return;
}

void fn_03155066(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 03155066 MOV dword ptr [ESI + 0x4],0x31dc4a0 */
    c->eip = 0x3155066u; recomp_jump(c, 0x315506du); return;
}

void fn_0315506d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x31ddc1cu));  /* 0315506d MOV dword ptr [ESI + 0x8],0x31ddc1c */
    c->eip = 0x315506du; recomp_jump(c, 0x3155074u); return;
}

void fn_03155074(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321e1c0u));  /* 03155074 MOV dword ptr [ESI],0x321e1c0 */
    c->eip = 0x3155074u; recomp_jump(c, 0x315507au); return;
}

void fn_0315507a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x321e1b4u));  /* 0315507a MOV dword ptr [ESI + 0x4],0x321e1b4 */
    c->eip = 0x315507au; recomp_jump(c, 0x3155081u); return;
}

void fn_03155081(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x321e1b0u));  /* 03155081 MOV dword ptr [ESI + 0x8],0x321e1b0 */
    c->eip = 0x3155081u; recomp_jump(c, 0x3155088u); return;
}

void fn_03155088(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 03155088 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x3155088u; recomp_jump(c, 0x315508fu); return;
}

void fn_0315508f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 0315508f MOV byte ptr [ESI + 0x10],BL */
    c->eip = 0x315508fu; recomp_jump(c, 0x3155092u); return;
}

void fn_03155092(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x11u), (uint8_t)((uint8_t)c->r[3]));  /* 03155092 MOV byte ptr [ESI + 0x11],BL */
    c->eip = 0x3155092u; recomp_jump(c, 0x3155095u); return;
}

void fn_03155095(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 03155095 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x3155095u; recomp_jump(c, 0x3155098u); return;
}

void fn_03155098(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 03155098 MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x3155098u; recomp_jump(c, 0x315509bu); return;
}

void fn_0315509b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 0315509b MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x315509bu; recomp_jump(c, 0x315509eu); return;
}

void fn_0315509e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 0315509e MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x315509eu; recomp_jump(c, 0x31550a1u); return;
}

void fn_031550a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 031550a1 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x31550a1u; recomp_jump(c, 0x31550a4u); return;
}

void fn_031550a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 031550a4 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x31550a4u; recomp_jump(c, 0x31550a7u); return;
}

void fn_031550a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 031550a7 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x31550a7u; recomp_jump(c, 0x31550aau); return;
}

void fn_031550aa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 031550aa MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x31550aau; recomp_jump(c, 0x31550adu); return;
}

void fn_031550ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 031550ad MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x31550adu; recomp_jump(c, 0x31550b0u); return;
}

void fn_031550b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 031550b0 MOV dword ptr [ESI + 0x5c],EBX */
    c->eip = 0x31550b0u; recomp_jump(c, 0x31550b3u); return;
}

void fn_031550b3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 031550b3 MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x31550b3u; recomp_jump(c, 0x31550b6u); return;
}

void fn_031550b6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 031550b6 MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x31550b6u; recomp_jump(c, 0x31550b9u); return;
}

void fn_031550b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 031550b9 MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x31550b9u; recomp_jump(c, 0x31550bcu); return;
}

void fn_031550bc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 031550bc MOV dword ptr [ESI + 0x6c],EBX */
    c->eip = 0x31550bcu; recomp_jump(c, 0x31550bfu); return;
}

void fn_031550bf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 031550bf MOV dword ptr [ESI + 0x70],EBX */
    c->eip = 0x31550bfu; recomp_jump(c, 0x31550c2u); return;
}

void fn_031550c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[3]));  /* 031550c2 MOV dword ptr [ESI + 0x74],EBX */
    c->eip = 0x31550c2u; recomp_jump(c, 0x31550c5u); return;
}

void fn_031550c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 031550c5 MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x31550c5u; recomp_jump(c, 0x31550c8u); return;
}

void fn_031550c8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 031550c8 MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x31550c8u; recomp_jump(c, 0x31550cbu); return;
}

void fn_031550cb(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3f800000u;  /* 031550cb MOV EDX,0x3f800000 */
    c->eip = 0x31550cbu; recomp_jump(c, 0x31550d0u); return;
}

void fn_031550d0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[2]));  /* 031550d0 MOV dword ptr [ESI + 0x14],EDX */
    c->eip = 0x31550d0u; recomp_jump(c, 0x31550d3u); return;
}

void fn_031550d3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[2]));  /* 031550d3 MOV dword ptr [ESI + 0x18],EDX */
    c->eip = 0x31550d3u; recomp_jump(c, 0x31550d6u); return;
}

void fn_031550d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 031550d6 MOV dword ptr [ESI + 0x80],EBX */
    c->eip = 0x31550d6u; recomp_jump(c, 0x31550dcu); return;
}

void fn_031550dc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 031550dc MOV dword ptr [ESI + 0x8c],EBX */
    c->eip = 0x31550dcu; recomp_jump(c, 0x31550e2u); return;
}

void fn_031550e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 031550e2 MOV dword ptr [ESI + 0x90],EBX */
    c->eip = 0x31550e2u; recomp_jump(c, 0x31550e8u); return;
}

void fn_031550e8(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xccu), (uint8_t)((uint8_t)c->r[3]));  /* 031550e8 MOV byte ptr [ESI + 0xcc],BL */
    c->eip = 0x31550e8u; recomp_jump(c, 0x31550eeu); return;
}

void fn_031550ee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[2]));  /* 031550ee MOV dword ptr [ESI + 0xd0],EDX */
    c->eip = 0x31550eeu; recomp_jump(c, 0x31550f4u); return;
}

void fn_031550f4(X86 *RECOMP_CTX c) {
    {   /* 031550f4 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31550f4u; recomp_jump(c, 0x31550f7u); return;
}

void fn_031550f7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[1]));  /* 031550f7 MOV dword ptr [ESI + 0x88],ECX */
    c->eip = 0x31550f7u; recomp_jump(c, 0x31550fdu); return;
}

void fn_031550fd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x80u);  /* 031550fd LEA EAX,dword ptr [ESI + 0x80] */
    c->eip = 0x31550fdu; recomp_jump(c, 0x3155103u); return;
}

void fn_03155103(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x5cu), (uint32_t)(c->r[1]));  /* 03155103 MOV dword ptr [EAX + 0x5c],ECX */
    c->eip = 0x3155103u; recomp_jump(c, 0x3155106u); return;
}

void fn_03155106(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x54u), (uint32_t)(c->r[3]));  /* 03155106 MOV dword ptr [EAX + 0x54],EBX */
    c->eip = 0x3155106u; recomp_jump(c, 0x3155109u); return;
}

void fn_03155109(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x60u), (uint32_t)(c->r[3]));  /* 03155109 MOV dword ptr [EAX + 0x60],EBX */
    c->eip = 0x3155109u; recomp_jump(c, 0x315510cu); return;
}

void fn_0315510c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x64u), (uint32_t)(c->r[3]));  /* 0315510c MOV dword ptr [EAX + 0x64],EBX */
    c->eip = 0x315510cu; recomp_jump(c, 0x315510fu); return;
}

void fn_0315510f(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xa0u), (uint8_t)((uint8_t)c->r[3]));  /* 0315510f MOV byte ptr [EAX + 0xa0],BL */
    c->eip = 0x315510fu; recomp_jump(c, 0x3155115u); return;
}

void fn_03155115(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xa4u), (uint32_t)(c->r[2]));  /* 03155115 MOV dword ptr [EAX + 0xa4],EDX */
    c->eip = 0x3155115u; recomp_jump(c, 0x315511bu); return;
}

void fn_0315511b(X86 *RECOMP_CTX c) {
    {   /* 0315511b ADD EAX,0x54 */
        uint32_t a_ = c->r[0], b_ = 0x54u;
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
    c->eip = 0x315511bu; recomp_jump(c, 0x315511eu); return;
}

void fn_0315511e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x5cu), (uint32_t)(c->r[1]));  /* 0315511e MOV dword ptr [EAX + 0x5c],ECX */
    c->eip = 0x315511eu; recomp_jump(c, 0x3155121u); return;
}

void fn_03155121(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x54u), (uint32_t)(c->r[3]));  /* 03155121 MOV dword ptr [EAX + 0x54],EBX */
    c->eip = 0x3155121u; recomp_jump(c, 0x3155124u); return;
}

void fn_03155124(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x60u), (uint32_t)(c->r[3]));  /* 03155124 MOV dword ptr [EAX + 0x60],EBX */
    c->eip = 0x3155124u; recomp_jump(c, 0x3155127u); return;
}

void fn_03155127(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x64u), (uint32_t)(c->r[3]));  /* 03155127 MOV dword ptr [EAX + 0x64],EBX */
    c->eip = 0x3155127u; recomp_jump(c, 0x315512au); return;
}

void fn_0315512a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xa0u), (uint8_t)((uint8_t)c->r[3]));  /* 0315512a MOV byte ptr [EAX + 0xa0],BL */
    c->eip = 0x315512au; recomp_jump(c, 0x3155130u); return;
}

void fn_03155130(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xa4u), (uint32_t)(c->r[2]));  /* 03155130 MOV dword ptr [EAX + 0xa4],EDX */
    c->eip = 0x3155130u; recomp_jump(c, 0x3155136u); return;
}

void fn_03155136(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x184u), (uint32_t)(c->r[1]));  /* 03155136 MOV dword ptr [ESI + 0x184],ECX */
    c->eip = 0x3155136u; recomp_jump(c, 0x315513cu); return;
}

void fn_0315513c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x17cu), (uint32_t)(c->r[3]));  /* 0315513c MOV dword ptr [ESI + 0x17c],EBX */
    c->eip = 0x315513cu; recomp_jump(c, 0x3155142u); return;
}

void fn_03155142(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x188u), (uint32_t)(c->r[3]));  /* 03155142 MOV dword ptr [ESI + 0x188],EBX */
    c->eip = 0x3155142u; recomp_jump(c, 0x3155148u); return;
}

void fn_03155148(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18cu), (uint32_t)(c->r[3]));  /* 03155148 MOV dword ptr [ESI + 0x18c],EBX */
    c->eip = 0x3155148u; recomp_jump(c, 0x315514eu); return;
}

void fn_0315514e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1c8u), (uint8_t)((uint8_t)c->r[3]));  /* 0315514e MOV byte ptr [ESI + 0x1c8],BL */
    c->eip = 0x315514eu; recomp_jump(c, 0x3155154u); return;
}

void fn_03155154(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[2]));  /* 03155154 MOV dword ptr [ESI + 0x1cc],EDX */
    c->eip = 0x3155154u; recomp_jump(c, 0x315515au); return;
}

void fn_0315515a(X86 *RECOMP_CTX c) {
    {   /* 0315515a ADD EAX,0x54 */
        uint32_t a_ = c->r[0], b_ = 0x54u;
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
    c->eip = 0x315515au; recomp_jump(c, 0x315515du); return;
}

void fn_0315515d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[1]));  /* 0315515d MOV dword ptr [ESI + 0x1d8],ECX */
    c->eip = 0x315515du; recomp_jump(c, 0x3155163u); return;
}

void fn_03155163(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d0u), (uint32_t)(c->r[3]));  /* 03155163 MOV dword ptr [ESI + 0x1d0],EBX */
    c->eip = 0x3155163u; recomp_jump(c, 0x3155169u); return;
}

void fn_03155169(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dcu), (uint32_t)(c->r[3]));  /* 03155169 MOV dword ptr [ESI + 0x1dc],EBX */
    c->eip = 0x3155169u; recomp_jump(c, 0x315516fu); return;
}

void fn_0315516f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e0u), (uint32_t)(c->r[3]));  /* 0315516f MOV dword ptr [ESI + 0x1e0],EBX */
    c->eip = 0x315516fu; recomp_jump(c, 0x3155175u); return;
}

void fn_03155175(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x21cu), (uint8_t)((uint8_t)c->r[3]));  /* 03155175 MOV byte ptr [ESI + 0x21c],BL */
    c->eip = 0x3155175u; recomp_jump(c, 0x315517bu); return;
}

void fn_0315517b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x220u), (uint32_t)(c->r[2]));  /* 0315517b MOV dword ptr [ESI + 0x220],EDX */
    c->eip = 0x315517bu; recomp_jump(c, 0x3155181u); return;
}

void fn_03155181(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x358u), (uint32_t)(c->r[1]));  /* 03155181 MOV dword ptr [ESI + 0x358],ECX */
    c->eip = 0x3155181u; recomp_jump(c, 0x3155187u); return;
}

void fn_03155187(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x36cu), (uint32_t)(c->r[1]));  /* 03155187 MOV dword ptr [ESI + 0x36c],ECX */
    c->eip = 0x3155187u; recomp_jump(c, 0x315518du); return;
}

void fn_0315518d(X86 *RECOMP_CTX c) {
    {   /* 0315518d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315518du; recomp_jump(c, 0x315518eu); return;
}

void fn_0315518e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x374u);  /* 0315518e LEA ECX,dword ptr [ESI + 0x374] */
    c->eip = 0x315518eu; recomp_jump(c, 0x3155194u); return;
}

void fn_03155194(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x360u), (uint8_t)((uint8_t)c->r[3]));  /* 03155194 MOV byte ptr [ESI + 0x360],BL */
    c->eip = 0x3155194u; recomp_jump(c, 0x315519au); return;
}

void fn_0315519a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x370u), (uint32_t)(0x3e8u));  /* 0315519a MOV dword ptr [ESI + 0x370],0x3e8 */
    c->eip = 0x315519au; recomp_jump(c, 0x31551a4u); return;
}

void fn_031551a4(X86 *RECOMP_CTX c) {
    {   /* 031551a4 CALL 0x31b9ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31551a9u);
        recomp_call(c, 0x31b9ad0u);
    }
    c->eip = 0x31551a4u; recomp_jump(c, 0x31551a9u); return;
}

void fn_031551a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x388u), (uint32_t)(c->r[3]));  /* 031551a9 MOV dword ptr [ESI + 0x388],EBX */
    c->eip = 0x31551a9u; recomp_jump(c, 0x31551afu); return;
}

void fn_031551af(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38cu), (uint32_t)(c->r[3]));  /* 031551af MOV dword ptr [ESI + 0x38c],EBX */
    c->eip = 0x31551afu; recomp_jump(c, 0x31551b5u); return;
}

void fn_031551b5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x390u), (uint32_t)(c->r[3]));  /* 031551b5 MOV dword ptr [ESI + 0x390],EBX */
    c->eip = 0x31551b5u; recomp_jump(c, 0x31551bbu); return;
}

void fn_031551bb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3b4u), (uint8_t)(0x1u));  /* 031551bb MOV byte ptr [ESI + 0x3b4],0x1 */
    c->eip = 0x31551bbu; recomp_jump(c, 0x31551c2u); return;
}

void fn_031551c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3bcu), (uint32_t)(c->r[3]));  /* 031551c2 MOV dword ptr [ESI + 0x3bc],EBX */
    c->eip = 0x31551c2u; recomp_jump(c, 0x31551c8u); return;
}

void fn_031551c8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3c0u), (uint32_t)(c->r[3]));  /* 031551c8 MOV dword ptr [ESI + 0x3c0],EBX */
    c->eip = 0x31551c8u; recomp_jump(c, 0x31551ceu); return;
}

void fn_031551ce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3c4u), (uint32_t)(c->r[3]));  /* 031551ce MOV dword ptr [ESI + 0x3c4],EBX */
    c->eip = 0x31551ceu; recomp_jump(c, 0x31551d4u); return;
}

void fn_031551d4(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x3d8u);  /* 031551d4 LEA EDI,dword ptr [ESI + 0x3d8] */
    c->eip = 0x31551d4u; recomp_jump(c, 0x31551dau); return;
}

void fn_031551da(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031551da MOV ECX,EDI */
    c->eip = 0x31551dau; recomp_jump(c, 0x31551dcu); return;
}

void fn_031551dc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3d0u), (uint32_t)(c->r[3]));  /* 031551dc MOV dword ptr [ESI + 0x3d0],EBX */
    c->eip = 0x31551dcu; recomp_jump(c, 0x31551e2u); return;
}

void fn_031551e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3d4u), (uint32_t)(c->r[3]));  /* 031551e2 MOV dword ptr [ESI + 0x3d4],EBX */
    c->eip = 0x31551e2u; recomp_jump(c, 0x31551e8u); return;
}

void fn_031551e8(X86 *RECOMP_CTX c) {
    {   /* 031551e8 CALL 0x30130d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31551edu);
        recomp_call(c, 0x30130d0u);
    }
    c->eip = 0x31551e8u; recomp_jump(c, 0x31551edu); return;
}

void fn_031551ed(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 031551ed MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x31551edu; recomp_jump(c, 0x31551f0u); return;
}

void fn_031551f0(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 031551f0 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x31551f0u; recomp_jump(c, 0x31551f4u); return;
}

void fn_031551f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031551f4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31551f4u; recomp_jump(c, 0x31551f7u); return;
}

void fn_031551f7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 031551f7 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x31551f7u; recomp_jump(c, 0x31551fau); return;
}

void fn_031551fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031551fa MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31551fau; recomp_jump(c, 0x31551fdu); return;
}

void fn_031551fd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 031551fd MOV dword ptr [EAX],EAX */
    c->eip = 0x31551fdu; recomp_jump(c, 0x31551ffu); return;
}

void fn_031551ff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031551ff MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31551ffu; recomp_jump(c, 0x3155202u); return;
}

void fn_03155202(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03155202 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3155202u; recomp_jump(c, 0x3155205u); return;
}

void fn_03155205(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03155205 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3155205u; recomp_jump(c, 0x3155208u); return;
}

void fn_03155208(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x410u);  /* 03155208 LEA EDI,dword ptr [ESI + 0x410] */
    c->eip = 0x3155208u; recomp_jump(c, 0x315520eu); return;
}

void fn_0315520e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0315520e MOV ECX,EDI */
    c->eip = 0x315520eu; recomp_jump(c, 0x3155210u); return;
}

void fn_03155210(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x408u), (uint32_t)(c->r[3]));  /* 03155210 MOV dword ptr [ESI + 0x408],EBX */
    c->eip = 0x3155210u; recomp_jump(c, 0x3155216u); return;
}

void fn_03155216(X86 *RECOMP_CTX c) {
    {   /* 03155216 CALL 0x3155430 */
        c->r[4] -= 4; wr32(c->r[4], 0x315521bu);
        recomp_call(c, 0x3155430u);
    }
    c->eip = 0x3155216u; recomp_jump(c, 0x315521bu); return;
}

void fn_0315521b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0315521b MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x315521bu; recomp_jump(c, 0x315521eu); return;
}

void fn_0315521e(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 0315521e MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x315521eu; recomp_jump(c, 0x3155222u); return;
}

void fn_03155222(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03155222 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3155222u; recomp_jump(c, 0x3155225u); return;
}

void fn_03155225(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03155225 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3155225u; recomp_jump(c, 0x3155228u); return;
}

void fn_03155228(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03155228 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3155228u; recomp_jump(c, 0x315522bu); return;
}

void fn_0315522b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0315522b MOV dword ptr [EAX],EAX */
    c->eip = 0x315522bu; recomp_jump(c, 0x315522du); return;
}

void fn_0315522d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0315522d MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x315522du; recomp_jump(c, 0x3155230u); return;
}

void fn_03155230(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03155230 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3155230u; recomp_jump(c, 0x3155233u); return;
}

void fn_03155233(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03155233 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3155233u; recomp_jump(c, 0x3155236u); return;
}

void fn_03155236(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x421u), (uint8_t)((uint8_t)c->r[3]));  /* 03155236 MOV byte ptr [ESI + 0x421],BL */
    c->eip = 0x3155236u; recomp_jump(c, 0x315523cu); return;
}

void fn_0315523c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x424u), (uint32_t)(c->r[3]));  /* 0315523c MOV dword ptr [ESI + 0x424],EBX */
    c->eip = 0x315523cu; recomp_jump(c, 0x3155242u); return;
}

void fn_03155242(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x43cu), (uint32_t)(c->r[3]));  /* 03155242 MOV dword ptr [ESI + 0x43c],EBX */
    c->eip = 0x3155242u; recomp_jump(c, 0x3155248u); return;
}

void fn_03155248(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x440u), (uint32_t)(c->r[3]));  /* 03155248 MOV dword ptr [ESI + 0x440],EBX */
    c->eip = 0x3155248u; recomp_jump(c, 0x315524eu); return;
}

void fn_0315524e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x41cu), (uint32_t)(0xffffff9cu));  /* 0315524e MOV dword ptr [ESI + 0x41c],0xffffff9c */
    c->eip = 0x315524eu; recomp_jump(c, 0x3155258u); return;
}

void fn_03155258(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x450u), (uint32_t)(c->r[3]));  /* 03155258 MOV dword ptr [ESI + 0x450],EBX */
    c->eip = 0x3155258u; recomp_jump(c, 0x315525eu); return;
}

void fn_0315525e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x454u), (uint32_t)(c->r[3]));  /* 0315525e MOV dword ptr [ESI + 0x454],EBX */
    c->eip = 0x315525eu; recomp_jump(c, 0x3155264u); return;
}

void fn_03155264(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x458u), (uint32_t)(c->r[3]));  /* 03155264 MOV dword ptr [ESI + 0x458],EBX */
    c->eip = 0x3155264u; recomp_jump(c, 0x315526au); return;
}

void fn_0315526a(X86 *RECOMP_CTX c) {
    {   /* 0315526a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x315526au; recomp_jump(c, 0x315526bu); return;
}

void fn_0315526b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3c8u), (uint32_t)(c->r[3]));  /* 0315526b MOV dword ptr [ESI + 0x3c8],EBX */
    c->eip = 0x315526bu; recomp_jump(c, 0x3155271u); return;
}

void fn_03155271(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3ccu), (uint32_t)(c->r[3]));  /* 03155271 MOV dword ptr [ESI + 0x3cc],EBX */
    c->eip = 0x3155271u; recomp_jump(c, 0x3155277u); return;
}

void fn_03155277(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03155277 MOV EAX,ESI */
    c->eip = 0x3155277u; recomp_jump(c, 0x3155279u); return;
}

void fn_03155279(X86 *RECOMP_CTX c) {
    {   /* 03155279 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3155279u; recomp_jump(c, 0x315527au); return;
}

void fn_0315527a(X86 *RECOMP_CTX c) {
    {   /* 0315527a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x315527au; recomp_jump(c, 0x315527bu); return;
}

void fn_0315527b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0315527b RET */
}

void fn_03155430(X86 *RECOMP_CTX c) {
    {   /* 03155430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155430u; recomp_jump(c, 0x3155431u); return;
}

void fn_03155431(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03155431 MOV EBP,ESP */
    c->eip = 0x3155431u; recomp_jump(c, 0x3155433u); return;
}

void fn_03155433(X86 *RECOMP_CTX c) {
    {   /* 03155433 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155433u; recomp_jump(c, 0x3155435u); return;
}

void fn_03155435(X86 *RECOMP_CTX c) {
    {   /* 03155435 PUSH 0x31ca890 */
        uint32_t v_ = 0x31ca890u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155435u; recomp_jump(c, 0x315543au); return;
}

void fn_0315543a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0315543a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x315543au; recomp_jump(c, 0x3155440u); return;
}

void fn_03155440(X86 *RECOMP_CTX c) {
    {   /* 03155440 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155440u; recomp_jump(c, 0x3155441u); return;
}

void fn_03155441(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03155441 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3155441u; recomp_jump(c, 0x3155448u); return;
}

void fn_03155448(X86 *RECOMP_CTX c) {
    {   /* 03155448 SUB ESP,0x24 */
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
    c->eip = 0x3155448u; recomp_jump(c, 0x315544bu); return;
}

void fn_0315544b(X86 *RECOMP_CTX c) {
    {   /* 0315544b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315544bu; recomp_jump(c, 0x315544cu); return;
}

void fn_0315544c(X86 *RECOMP_CTX c) {
    {   /* 0315544c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315544cu; recomp_jump(c, 0x315544du); return;
}

void fn_0315544d(X86 *RECOMP_CTX c) {
    {   /* 0315544d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315544du; recomp_jump(c, 0x315544eu); return;
}

void fn_0315544e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0315544e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x315544eu; recomp_jump(c, 0x3155451u); return;
}

void fn_03155451(X86 *RECOMP_CTX c) {
    {   /* 03155451 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155451u; recomp_jump(c, 0x3155453u); return;
}

void fn_03155453(X86 *RECOMP_CTX c) {
    {   /* 03155453 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3155458u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3155453u; recomp_jump(c, 0x3155458u); return;
}

void fn_03155458(X86 *RECOMP_CTX c) {
    {   /* 03155458 ADD ESP,0x4 */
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
    c->eip = 0x3155458u; recomp_jump(c, 0x315545bu); return;
}

void fn_0315545b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0315545b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x315545bu; recomp_jump(c, 0x315545eu); return;
}

void fn_0315545e(X86 *RECOMP_CTX c) {
    {   /* 0315545e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x315545eu; recomp_jump(c, 0x3155460u); return;
}

void fn_03155460(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03155460 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3155460u; recomp_jump(c, 0x3155463u); return;
}

void fn_03155463(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03155463 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3155463u; recomp_jump(c, 0x3155466u); return;
}

void fn_03155466(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03155466 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3155466u; recomp_jump(c, 0x3155469u); return;
}

void fn_03155469(X86 *RECOMP_CTX c) {
    {   /* 03155469 CMP EAX,EDX */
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
    c->eip = 0x3155469u; recomp_jump(c, 0x315546bu); return;
}

void fn_0315546b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x315546bu; recomp_jump(c, 0x315546fu); return; }  /* 0315546b JE 0x315546f */
    c->eip = 0x315546bu; recomp_jump(c, 0x315546du); return;
}

void fn_0315546d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0315546d MOV dword ptr [EAX],EDX */
    c->eip = 0x315546du; recomp_jump(c, 0x315546fu); return;
}

void fn_0315546f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0315546f MOV EBX,0x1 */
    c->eip = 0x315546fu; recomp_jump(c, 0x3155474u); return;
}

void fn_03155474(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03155474 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3155474u; recomp_jump(c, 0x3155477u); return;
}

void fn_03155477(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03155477 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3155477u; recomp_jump(c, 0x315547au); return;
}

void fn_0315547a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0315547a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x315547au; recomp_jump(c, 0x315547du); return;
}

void fn_0315547d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0315547d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x315547du; recomp_jump(c, 0x3155480u); return;
}

void fn_03155480(X86 *RECOMP_CTX c) {
    {   /* 03155480 CMP ECX,EDX */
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
    c->eip = 0x3155480u; recomp_jump(c, 0x3155482u); return;
}

void fn_03155482(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3155482u; recomp_jump(c, 0x3155486u); return; }  /* 03155482 JE 0x3155486 */
    c->eip = 0x3155482u; recomp_jump(c, 0x3155484u); return;
}

void fn_03155484(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03155484 MOV dword ptr [ECX],EDX */
    c->eip = 0x3155484u; recomp_jump(c, 0x3155486u); return;
}

void fn_03155486(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03155486 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3155486u; recomp_jump(c, 0x315548du); return;
}

void fn_0315548d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0315548d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x315548du; recomp_jump(c, 0x3155490u); return;
}

void fn_03155490(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03155490 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3155490u; recomp_jump(c, 0x3155493u); return;
}

void fn_03155493(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03155493 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3155493u; recomp_jump(c, 0x3155496u); return;
}

void fn_03155496(X86 *RECOMP_CTX c) {
    {   /* 03155496 CMP ECX,EDX */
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
    c->eip = 0x3155496u; recomp_jump(c, 0x3155498u); return;
}

void fn_03155498(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3155498u; recomp_jump(c, 0x315549cu); return; }  /* 03155498 JE 0x315549c */
    c->eip = 0x3155498u; recomp_jump(c, 0x315549au); return;
}

void fn_0315549a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0315549a MOV dword ptr [ECX],EDX */
    c->eip = 0x315549au; recomp_jump(c, 0x315549cu); return;
}

void fn_0315549c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0315549c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x315549cu; recomp_jump(c, 0x31554a3u); return;
}

void fn_031554a3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 031554a3 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x31554a3u; recomp_jump(c, 0x31554a6u); return;
}

void fn_031554a6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 031554a6 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x31554a6u; recomp_jump(c, 0x31554a9u); return;
}

void fn_031554a9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 031554a9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x31554a9u; recomp_jump(c, 0x31554acu); return;
}

void fn_031554ac(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 031554ac MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x31554acu; recomp_jump(c, 0x31554b3u); return;
}

void fn_031554b3(X86 *RECOMP_CTX c) {
    {   /* 031554b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31554b3u; recomp_jump(c, 0x31554b4u); return;
}

void fn_031554b4(X86 *RECOMP_CTX c) {
    {   /* 031554b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31554b4u; recomp_jump(c, 0x31554b5u); return;
}

void fn_031554b5(X86 *RECOMP_CTX c) {
    {   /* 031554b5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31554b5u; recomp_jump(c, 0x31554b6u); return;
}

void fn_031554b6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031554b6 MOV ESP,EBP */
    c->eip = 0x31554b6u; recomp_jump(c, 0x31554b8u); return;
}

void fn_031554b8(X86 *RECOMP_CTX c) {
    {   /* 031554b8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31554b8u; recomp_jump(c, 0x31554b9u); return;
}

void fn_031554b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031554b9 RET */
}

void fn_03155cb0(X86 *RECOMP_CTX c) {
    {   /* 03155cb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155cb0u; recomp_jump(c, 0x3155cb1u); return;
}

void fn_03155cb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03155cb1 MOV EBP,ESP */
    c->eip = 0x3155cb1u; recomp_jump(c, 0x3155cb3u); return;
}

void fn_03155cb3(X86 *RECOMP_CTX c) {
    {   /* 03155cb3 SUB ESP,0x1c */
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
    c->eip = 0x3155cb3u; recomp_jump(c, 0x3155cb6u); return;
}

void fn_03155cb6(X86 *RECOMP_CTX c) {
    {   /* 03155cb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155cb6u; recomp_jump(c, 0x3155cb7u); return;
}

void fn_03155cb7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03155cb7 MOV ESI,ECX */
    c->eip = 0x3155cb7u; recomp_jump(c, 0x3155cb9u); return;
}

void fn_03155cb9(X86 *RECOMP_CTX c) {
    {   /* 03155cb9 PUSH 0x321a9b8 */
        uint32_t v_ = 0x321a9b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155cb9u; recomp_jump(c, 0x3155cbeu); return;
}

void fn_03155cbe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03155cbe LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3155cbeu; recomp_jump(c, 0x3155cc1u); return;
}

void fn_03155cc1(X86 *RECOMP_CTX c) {
    {   /* 03155cc1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3155cc7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3155cc1u; recomp_jump(c, 0x3155cc7u); return;
}

void fn_03155cc7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03155cc7 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3155cc7u; recomp_jump(c, 0x3155ccau); return;
}

void fn_03155cca(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03155cca LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3155ccau; recomp_jump(c, 0x3155ccdu); return;
}

void fn_03155ccd(X86 *RECOMP_CTX c) {
    {   /* 03155ccd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155ccdu; recomp_jump(c, 0x3155cceu); return;
}

void fn_03155cce(X86 *RECOMP_CTX c) {
    {   /* 03155cce CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3155cd3u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3155cceu; recomp_jump(c, 0x3155cd3u); return;
}

void fn_03155cd3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03155cd3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3155cd3u; recomp_jump(c, 0x3155cd6u); return;
}

void fn_03155cd6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 03155cd6 MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x3155cd6u; recomp_jump(c, 0x3155cd9u); return;
}

void fn_03155cd9(X86 *RECOMP_CTX c) {
    {   /* 03155cd9 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3155cdfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3155cd9u; recomp_jump(c, 0x3155cdfu); return;
}

void fn_03155cdf(X86 *RECOMP_CTX c) {
    {   /* 03155cdf PUSH 0x321e3ac */
        uint32_t v_ = 0x321e3acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155cdfu; recomp_jump(c, 0x3155ce4u); return;
}

void fn_03155ce4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03155ce4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3155ce4u; recomp_jump(c, 0x3155ce7u); return;
}

void fn_03155ce7(X86 *RECOMP_CTX c) {
    {   /* 03155ce7 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3155cedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3155ce7u; recomp_jump(c, 0x3155cedu); return;
}

void fn_03155ced(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03155ced LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3155cedu; recomp_jump(c, 0x3155cf0u); return;
}

void fn_03155cf0(X86 *RECOMP_CTX c) {
    {   /* 03155cf0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155cf0u; recomp_jump(c, 0x3155cf1u); return;
}

void fn_03155cf1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03155cf1 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3155cf1u; recomp_jump(c, 0x3155cf4u); return;
}

void fn_03155cf4(X86 *RECOMP_CTX c) {
    {   /* 03155cf4 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3155cf9u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3155cf4u; recomp_jump(c, 0x3155cf9u); return;
}

void fn_03155cf9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03155cf9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3155cf9u; recomp_jump(c, 0x3155cfcu); return;
}

void fn_03155cfc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 03155cfc MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x3155cfcu; recomp_jump(c, 0x3155cffu); return;
}

void fn_03155cff(X86 *RECOMP_CTX c) {
    {   /* 03155cff CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3155d05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3155cffu; recomp_jump(c, 0x3155d05u); return;
}

void fn_03155d05(X86 *RECOMP_CTX c) {
    {   /* 03155d05 PUSH 0x320d234 */
        uint32_t v_ = 0x320d234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155d05u; recomp_jump(c, 0x3155d0au); return;
}

void fn_03155d0a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03155d0a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3155d0au; recomp_jump(c, 0x3155d0du); return;
}

void fn_03155d0d(X86 *RECOMP_CTX c) {
    {   /* 03155d0d CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3155d13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3155d0du; recomp_jump(c, 0x3155d13u); return;
}

void fn_03155d13(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03155d13 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3155d13u; recomp_jump(c, 0x3155d16u); return;
}

void fn_03155d16(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03155d16 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3155d16u; recomp_jump(c, 0x3155d19u); return;
}

void fn_03155d19(X86 *RECOMP_CTX c) {
    {   /* 03155d19 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3155d19u; recomp_jump(c, 0x3155d1au); return;
}

void fn_03155d1a(X86 *RECOMP_CTX c) {
    {   /* 03155d1a CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3155d1fu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3155d1au; recomp_jump(c, 0x3155d1fu); return;
}

void fn_03155d1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03155d1f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3155d1fu; recomp_jump(c, 0x3155d22u); return;
}

void fn_03155d22(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 03155d22 MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x3155d22u; recomp_jump(c, 0x3155d25u); return;
}

void fn_03155d25(X86 *RECOMP_CTX c) {
    {   /* 03155d25 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3155d2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3155d25u; recomp_jump(c, 0x3155d2bu); return;
}

void fn_03155d2b(X86 *RECOMP_CTX c) {
    {   /* 03155d2b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3155d2bu; recomp_jump(c, 0x3155d2cu); return;
}

void fn_03155d2c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03155d2c MOV ESP,EBP */
    c->eip = 0x3155d2cu; recomp_jump(c, 0x3155d2eu); return;
}

void fn_03155d2e(X86 *RECOMP_CTX c) {
    {   /* 03155d2e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3155d2eu; recomp_jump(c, 0x3155d2fu); return;
}

void fn_03155d2f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03155d2f RET */
}

void fn_031561f0(X86 *RECOMP_CTX c) {
    {   /* 031561f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31561f0u; recomp_jump(c, 0x31561f1u); return;
}

void fn_031561f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031561f1 MOV EBP,ESP */
    c->eip = 0x31561f1u; recomp_jump(c, 0x31561f3u); return;
}

void fn_031561f3(X86 *RECOMP_CTX c) {
    {   /* 031561f3 SUB ESP,0x1c */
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
    c->eip = 0x31561f3u; recomp_jump(c, 0x31561f6u); return;
}

void fn_031561f6(X86 *RECOMP_CTX c) {
    {   /* 031561f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31561f6u; recomp_jump(c, 0x31561f7u); return;
}

void fn_031561f7(X86 *RECOMP_CTX c) {
    {   /* 031561f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31561f7u; recomp_jump(c, 0x31561f8u); return;
}

void fn_031561f8(X86 *RECOMP_CTX c) {
    {   /* 031561f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31561f8u; recomp_jump(c, 0x31561f9u); return;
}

void fn_031561f9(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 031561f9 MOV EBX,ECX */
    c->eip = 0x31561f9u; recomp_jump(c, 0x31561fbu); return;
}

void fn_031561fb(X86 *RECOMP_CTX c) {
    {   /* 031561fb PUSH 0x321e314 */
        uint32_t v_ = 0x321e314u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31561fbu; recomp_jump(c, 0x3156200u); return;
}

void fn_03156200(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03156200 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3156200u; recomp_jump(c, 0x3156203u); return;
}

void fn_03156203(X86 *RECOMP_CTX c) {
    {   /* 03156203 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3156209u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3156203u; recomp_jump(c, 0x3156209u); return;
}

void fn_03156209(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 03156209 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x3156209u; recomp_jump(c, 0x315620fu); return;
}

void fn_0315620f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0315620f LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x315620fu; recomp_jump(c, 0x3156212u); return;
}

void fn_03156212(X86 *RECOMP_CTX c) {
    {   /* 03156212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3156212u; recomp_jump(c, 0x3156213u); return;
}

void fn_03156213(X86 *RECOMP_CTX c) {
    {   /* 03156213 CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3156218u);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x3156213u; recomp_jump(c, 0x3156218u); return;
}

void fn_03156218(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03156218 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3156218u; recomp_jump(c, 0x315621bu); return;
}

void fn_0315621b(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 0315621b MOV dword ptr [EBX + 0x8],EAX */
    c->eip = 0x315621bu; recomp_jump(c, 0x315621eu); return;
}

void fn_0315621e(X86 *RECOMP_CTX c) {
    {   /* 0315621e CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3156224u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x315621eu; recomp_jump(c, 0x3156224u); return;
}

void fn_03156224(X86 *RECOMP_CTX c) {
    {   /* 03156224 CMP dword ptr [EBX + 0x8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x8u);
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
    c->eip = 0x3156224u; recomp_jump(c, 0x3156228u); return;
}

void fn_03156228(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3156228u; recomp_jump(c, 0x31562fdu); return; }  /* 03156228 JE 0x31562fd */
    c->eip = 0x3156228u; recomp_jump(c, 0x315622eu); return;
}

void fn_0315622e(X86 *RECOMP_CTX c) {
    {   /* 0315622e PUSH 0x321e3e0 */
        uint32_t v_ = 0x321e3e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315622eu; recomp_jump(c, 0x3156233u); return;
}

void fn_03156233(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03156233 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3156233u; recomp_jump(c, 0x3156236u); return;
}

void fn_03156236(X86 *RECOMP_CTX c) {
    {   /* 03156236 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x315623cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3156236u; recomp_jump(c, 0x315623cu); return;
}

void fn_0315623c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0315623c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x315623cu; recomp_jump(c, 0x315623fu); return;
}

void fn_0315623f(X86 *RECOMP_CTX c) {
    {   /* 0315623f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315623fu; recomp_jump(c, 0x3156240u); return;
}

void fn_03156240(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 03156240 MOV ECX,dword ptr [EBX + 0x8] */
    c->eip = 0x3156240u; recomp_jump(c, 0x3156243u); return;
}

void fn_03156243(X86 *RECOMP_CTX c) {
    {   /* 03156243 CALL 0x301dc60 */
        c->r[4] -= 4; wr32(c->r[4], 0x3156248u);
        recomp_call(c, 0x301dc60u);
    }
    c->eip = 0x3156243u; recomp_jump(c, 0x3156248u); return;
}

void fn_03156248(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03156248 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3156248u; recomp_jump(c, 0x315624bu); return;
}

void fn_0315624b(X86 *RECOMP_CTX c) {
    {   /* 0315624b CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3156251u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x315624bu; recomp_jump(c, 0x3156251u); return;
}

void fn_03156251(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 03156251 MOV ECX,EBX */
    c->eip = 0x3156251u; recomp_jump(c, 0x3156253u); return;
}

void fn_03156253(X86 *RECOMP_CTX c) {
    {   /* 03156253 CALL 0x3155cb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3156258u);
        recomp_call(c, 0x3155cb0u);
    }
    c->eip = 0x3156253u; recomp_jump(c, 0x3156258u); return;
}

void fn_03156258(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03156258 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3156258u; recomp_jump(c, 0x315625eu); return;
}

void fn_0315625e(X86 *RECOMP_CTX c) {
    {   /* 0315625e PUSH 0x321e2f4 */
        uint32_t v_ = 0x321e2f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315625eu; recomp_jump(c, 0x3156263u); return;
}

void fn_03156263(X86 *RECOMP_CTX c) {
    {   /* 03156263 CALL 0x3012260 */
        c->r[4] -= 4; wr32(c->r[4], 0x3156268u);
        recomp_call(c, 0x3012260u);
    }
    c->eip = 0x3156263u; recomp_jump(c, 0x3156268u); return;
}

void fn_03156268(X86 *RECOMP_CTX c) {
    {   /* 03156268 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3156268u; recomp_jump(c, 0x315626au); return;
}

void fn_0315626a(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 0315626a MOV dword ptr [EBX + 0xc],EAX */
    c->eip = 0x315626au; recomp_jump(c, 0x315626du); return;
}

void fn_0315626d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x315626du; recomp_jump(c, 0x31562fdu); return; }  /* 0315626d JE 0x31562fd */
    c->eip = 0x315626du; recomp_jump(c, 0x3156273u); return;
}

void fn_03156273(X86 *RECOMP_CTX c) {
    {   /* 03156273 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3156273u; recomp_jump(c, 0x3156275u); return;
}

void fn_03156275(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[3] + 0x10u);  /* 03156275 LEA ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x3156275u; recomp_jump(c, 0x3156278u); return;
}

void fn_03156278(X86 *RECOMP_CTX c) {
    {   /* 03156278 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3156278u; recomp_jump(c, 0x315627au); return;
}

void fn_0315627a(X86 *RECOMP_CTX c) {
    {   /* 0315627a SUB ESP,0x1c */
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
    c->eip = 0x315627au; recomp_jump(c, 0x315627du); return;
}

void fn_0315627d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 0315627d MOV ECX,ESP */
    c->eip = 0x315627du; recomp_jump(c, 0x315627fu); return;
}

void fn_0315627f(X86 *RECOMP_CTX c) {
    {   /* 0315627f PUSH 0x3218dc0 */
        uint32_t v_ = 0x3218dc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315627fu; recomp_jump(c, 0x3156284u); return;
}

void fn_03156284(X86 *RECOMP_CTX c) {
    {   /* 03156284 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x315628au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3156284u; recomp_jump(c, 0x315628au); return;
}

void fn_0315628a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 0315628a MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x315628au; recomp_jump(c, 0x3156290u); return;
}

void fn_03156290(X86 *RECOMP_CTX c) {
    {   /* 03156290 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3156290u; recomp_jump(c, 0x3156292u); return;
}

void fn_03156292(X86 *RECOMP_CTX c) {
    {   /* 03156292 PUSH 0xca */
        uint32_t v_ = 0xcau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3156292u; recomp_jump(c, 0x3156297u); return;
}

void fn_03156297(X86 *RECOMP_CTX c) {
    {   /* 03156297 CALL 0x3011ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x315629cu);
        recomp_call(c, 0x3011ff0u);
    }
    c->eip = 0x3156297u; recomp_jump(c, 0x315629cu); return;
}

void fn_0315629c(X86 *RECOMP_CTX c) {
    {   /* 0315629c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x315629cu; recomp_jump(c, 0x315629eu); return;
}

void fn_0315629e(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0315629e MOV dword ptr [ESI],EAX */
    c->eip = 0x315629eu; recomp_jump(c, 0x31562a0u); return;
}

void fn_031562a0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31562a0u; recomp_jump(c, 0x31562fdu); return; }  /* 031562a0 JE 0x31562fd */
    c->eip = 0x31562a0u; recomp_jump(c, 0x31562a2u); return;
}

void fn_031562a2(X86 *RECOMP_CTX c) {
    {   /* 031562a2 ADD EDI,0x1 */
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
    c->eip = 0x31562a2u; recomp_jump(c, 0x31562a5u); return;
}

void fn_031562a5(X86 *RECOMP_CTX c) {
    {   /* 031562a5 ADD ESI,0x4 */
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
    c->eip = 0x31562a5u; recomp_jump(c, 0x31562a8u); return;
}

void fn_031562a8(X86 *RECOMP_CTX c) {
    {   /* 031562a8 CMP EDI,0x3 */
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
    c->eip = 0x31562a8u; recomp_jump(c, 0x31562abu); return;
}

void fn_031562ab(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x31562abu; recomp_jump(c, 0x3156278u); return; }  /* 031562ab JL 0x3156278 */
    c->eip = 0x31562abu; recomp_jump(c, 0x31562adu); return;
}

void fn_031562ad(X86 *RECOMP_CTX c) {
    {   /* 031562ad PUSH 0x321e3d8 */
        uint32_t v_ = 0x321e3d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31562adu; recomp_jump(c, 0x31562b2u); return;
}

void fn_031562b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031562b2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31562b2u; recomp_jump(c, 0x31562b5u); return;
}

void fn_031562b5(X86 *RECOMP_CTX c) {
    {   /* 031562b5 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31562bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31562b5u; recomp_jump(c, 0x31562bbu); return;
}

void fn_031562bb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a94u);  /* 031562bb MOV ECX,dword ptr [0x3244a94] */
    c->eip = 0x31562bbu; recomp_jump(c, 0x31562c1u); return;
}

void fn_031562c1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 031562c1 MOV EDX,dword ptr [ECX] */
    c->eip = 0x31562c1u; recomp_jump(c, 0x31562c3u); return;
}

void fn_031562c3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031562c3 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31562c3u; recomp_jump(c, 0x31562c6u); return;
}

void fn_031562c6(X86 *RECOMP_CTX c) {
    {   /* 031562c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31562c6u; recomp_jump(c, 0x31562c7u); return;
}

void fn_031562c7(X86 *RECOMP_CTX c) {
    {   /* 031562c7 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x31562cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31562c7u; recomp_jump(c, 0x31562cau); return;
}

void fn_031562ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031562ca LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31562cau; recomp_jump(c, 0x31562cdu); return;
}

void fn_031562cd(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x44u), (uint32_t)(c->r[0]));  /* 031562cd MOV dword ptr [EBX + 0x44],EAX */
    c->eip = 0x31562cdu; recomp_jump(c, 0x31562d0u); return;
}

void fn_031562d0(X86 *RECOMP_CTX c) {
    {   /* 031562d0 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31562d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31562d0u; recomp_jump(c, 0x31562d6u); return;
}

void fn_031562d6(X86 *RECOMP_CTX c) {
    {   /* 031562d6 SUB ESP,0x1c */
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
    c->eip = 0x31562d6u; recomp_jump(c, 0x31562d9u); return;
}

void fn_031562d9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 031562d9 MOV ECX,ESP */
    c->eip = 0x31562d9u; recomp_jump(c, 0x31562dbu); return;
}

void fn_031562db(X86 *RECOMP_CTX c) {
    {   /* 031562db PUSH 0x321e3bc */
        uint32_t v_ = 0x321e3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31562dbu; recomp_jump(c, 0x31562e0u); return;
}

void fn_031562e0(X86 *RECOMP_CTX c) {
    {   /* 031562e0 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31562e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31562e0u; recomp_jump(c, 0x31562e6u); return;
}

void fn_031562e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b974u);  /* 031562e6 MOV ECX,dword ptr [0x323b974] */
    c->eip = 0x31562e6u; recomp_jump(c, 0x31562ecu); return;
}

void fn_031562ec(X86 *RECOMP_CTX c) {
    {   /* 031562ec CALL 0x3019260 */
        c->r[4] -= 4; wr32(c->r[4], 0x31562f1u);
        recomp_call(c, 0x3019260u);
    }
    c->eip = 0x31562ecu; recomp_jump(c, 0x31562f1u); return;
}

void fn_031562f1(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[0]));  /* 031562f1 MOV dword ptr [EBX + 0x28],EAX */
    c->eip = 0x31562f1u; recomp_jump(c, 0x31562f4u); return;
}

void fn_031562f4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 031562f4 MOV AL,0x1 */
    c->eip = 0x31562f4u; recomp_jump(c, 0x31562f6u); return;
}

void fn_031562f6(X86 *RECOMP_CTX c) {
    {   /* 031562f6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31562f6u; recomp_jump(c, 0x31562f7u); return;
}

void fn_031562f7(X86 *RECOMP_CTX c) {
    {   /* 031562f7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31562f7u; recomp_jump(c, 0x31562f8u); return;
}

void fn_031562f8(X86 *RECOMP_CTX c) {
    {   /* 031562f8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31562f8u; recomp_jump(c, 0x31562f9u); return;
}

void fn_031562f9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031562f9 MOV ESP,EBP */
    c->eip = 0x31562f9u; recomp_jump(c, 0x31562fbu); return;
}

void fn_031562fb(X86 *RECOMP_CTX c) {
    {   /* 031562fb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31562fbu; recomp_jump(c, 0x31562fcu); return;
}

void fn_031562fc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031562fc RET */
}

void fn_031562fd(X86 *RECOMP_CTX c) {
    {   /* 031562fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31562fdu; recomp_jump(c, 0x31562feu); return;
}

void fn_031562fe(X86 *RECOMP_CTX c) {
    {   /* 031562fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31562feu; recomp_jump(c, 0x31562ffu); return;
}

void fn_031562ff(X86 *RECOMP_CTX c) {
    {   /* 031562ff XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31562ffu; recomp_jump(c, 0x3156301u); return;
}

void fn_03156301(X86 *RECOMP_CTX c) {
    {   /* 03156301 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3156301u; recomp_jump(c, 0x3156302u); return;
}

void fn_03156302(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03156302 MOV ESP,EBP */
    c->eip = 0x3156302u; recomp_jump(c, 0x3156304u); return;
}

void fn_03156304(X86 *RECOMP_CTX c) {
    {   /* 03156304 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3156304u; recomp_jump(c, 0x3156305u); return;
}

void fn_03156305(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03156305 RET */
}

void fn_03156a80(X86 *RECOMP_CTX c) {
    {   /* 03156a80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3156a80u; recomp_jump(c, 0x3156a81u); return;
}

void fn_03156a81(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03156a81 MOV ESI,ECX */
    c->eip = 0x3156a81u; recomp_jump(c, 0x3156a83u); return;
}

void fn_03156a83(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321e3f0u));  /* 03156a83 MOV dword ptr [ESI],0x321e3f0 */
    c->eip = 0x3156a83u; recomp_jump(c, 0x3156a89u); return;
}

void fn_03156a89(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 03156a89 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x3156a89u; recomp_jump(c, 0x3156a90u); return;
}

void fn_03156a90(X86 *RECOMP_CTX c) {
    {   /* 03156a90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3156a90u; recomp_jump(c, 0x3156a91u); return;
}

void fn_03156a91(X86 *RECOMP_CTX c) {
    {   /* 03156a91 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3156a91u; recomp_jump(c, 0x3156a93u); return;
}

void fn_03156a93(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 03156a93 MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x3156a93u; recomp_jump(c, 0x3156a96u); return;
}

void fn_03156a96(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 03156a96 MOV dword ptr [ESI + 0xc],EDI */
    c->eip = 0x3156a96u; recomp_jump(c, 0x3156a99u); return;
}

void fn_03156a99(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[7]));  /* 03156a99 MOV dword ptr [ESI + 0x1c],EDI */
    c->eip = 0x3156a99u; recomp_jump(c, 0x3156a9cu); return;
}

void fn_03156a9c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[7]));  /* 03156a9c MOV dword ptr [ESI + 0x20],EDI */
    c->eip = 0x3156a9cu; recomp_jump(c, 0x3156a9fu); return;
}

void fn_03156a9f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[7]));  /* 03156a9f MOV dword ptr [ESI + 0x24],EDI */
    c->eip = 0x3156a9fu; recomp_jump(c, 0x3156aa2u); return;
}

void fn_03156aa2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[7]));  /* 03156aa2 MOV dword ptr [ESI + 0x28],EDI */
    c->eip = 0x3156aa2u; recomp_jump(c, 0x3156aa5u); return;
}

void fn_03156aa5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(0x3e19999au));  /* 03156aa5 MOV dword ptr [ESI + 0x2c],0x3e19999a */
    c->eip = 0x3156aa5u; recomp_jump(c, 0x3156aacu); return;
}

void fn_03156aac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(0x40a00000u));  /* 03156aac MOV dword ptr [ESI + 0x30],0x40a00000 */
    c->eip = 0x3156aacu; recomp_jump(c, 0x3156ab3u); return;
}

void fn_03156ab3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x48u);  /* 03156ab3 LEA ECX,dword ptr [ESI + 0x48] */
    c->eip = 0x3156ab3u; recomp_jump(c, 0x3156ab6u); return;
}

void fn_03156ab6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[7]));  /* 03156ab6 MOV dword ptr [ESI + 0x38],EDI */
    c->eip = 0x3156ab6u; recomp_jump(c, 0x3156ab9u); return;
}

void fn_03156ab9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[7]));  /* 03156ab9 MOV dword ptr [ESI + 0x3c],EDI */
    c->eip = 0x3156ab9u; recomp_jump(c, 0x3156abcu); return;
}

void fn_03156abc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[7]));  /* 03156abc MOV dword ptr [ESI + 0x40],EDI */
    c->eip = 0x3156abcu; recomp_jump(c, 0x3156abfu); return;
}

void fn_03156abf(X86 *RECOMP_CTX c) {
    {   /* 03156abf CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3156ac5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3156abfu; recomp_jump(c, 0x3156ac5u); return;
}

void fn_03156ac5(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 03156ac5 FLD double ptr [0x31e0068] */
    c->eip = 0x3156ac5u; recomp_jump(c, 0x3156acbu); return;
}

void fn_03156acb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[7]));  /* 03156acb MOV dword ptr [ESI + 0x64],EDI */
    c->eip = 0x3156acbu; recomp_jump(c, 0x3156aceu); return;
}

void fn_03156ace(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(0x43960000u));  /* 03156ace MOV dword ptr [ESI + 0x78],0x43960000 */
    c->eip = 0x3156aceu; recomp_jump(c, 0x3156ad5u); return;
}

void fn_03156ad5(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 03156ad5 MOV EAX,0x3f800000 */
    c->eip = 0x3156ad5u; recomp_jump(c, 0x3156adau); return;
}

void fn_03156ada(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 03156ada MOV dword ptr [ESI + 0x74],EAX */
    c->eip = 0x3156adau; recomp_jump(c, 0x3156addu); return;
}

void fn_03156add(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(0x41200000u));  /* 03156add MOV dword ptr [ESI + 0x7c],0x41200000 */
    c->eip = 0x3156addu; recomp_jump(c, 0x3156ae4u); return;
}

void fn_03156ae4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 03156ae4 MOV dword ptr [ESI + 0x80],EAX */
    c->eip = 0x3156ae4u; recomp_jump(c, 0x3156aeau); return;
}

void fn_03156aea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 03156aea MOV dword ptr [ESI + 0x84],EAX */
    c->eip = 0x3156aeau; recomp_jump(c, 0x3156af0u); return;
}

void fn_03156af0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 03156af0 MOV dword ptr [ESI + 0x88],EAX */
    c->eip = 0x3156af0u; recomp_jump(c, 0x3156af6u); return;
}

void fn_03156af6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 03156af6 MOV dword ptr [ESI + 0x8c],EAX */
    c->eip = 0x3156af6u; recomp_jump(c, 0x3156afcu); return;
}

void fn_03156afc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(0x64u));  /* 03156afc MOV dword ptr [ESI + 0x98],0x64 */
    c->eip = 0x3156afcu; recomp_jump(c, 0x3156b06u); return;
}

void fn_03156b06(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 03156b06 MOV dword ptr [ESI + 0x9c],EDI */
    c->eip = 0x3156b06u; recomp_jump(c, 0x3156b0cu); return;
}

void fn_03156b0c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 03156b0c MOV dword ptr [ESI + 0xa0],EDI */
    c->eip = 0x3156b0cu; recomp_jump(c, 0x3156b12u); return;
}

void fn_03156b12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 03156b12 MOV dword ptr [ESI + 0xa4],EDI */
    c->eip = 0x3156b12u; recomp_jump(c, 0x3156b18u); return;
}

void fn_03156b18(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3dcccccdu;  /* 03156b18 MOV EAX,0x3dcccccd */
    c->eip = 0x3156b18u; recomp_jump(c, 0x3156b1du); return;
}

void fn_03156b1d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 03156b1d MOV dword ptr [ESI + 0x90],EAX */
    c->eip = 0x3156b1du; recomp_jump(c, 0x3156b23u); return;
}

void fn_03156b23(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 03156b23 MOV dword ptr [ESI + 0x94],EAX */
    c->eip = 0x3156b23u; recomp_jump(c, 0x3156b29u); return;
}

void fn_03156b29(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 03156b29 MOV dword ptr [ESI + 0xac],EDI */
    c->eip = 0x3156b29u; recomp_jump(c, 0x3156b2fu); return;
}

void fn_03156b2f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 03156b2f MOV dword ptr [ESI + 0xb0],EDI */
    c->eip = 0x3156b2fu; recomp_jump(c, 0x3156b35u); return;
}

void fn_03156b35(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 03156b35 MOV dword ptr [ESI + 0xb4],EDI */
    c->eip = 0x3156b35u; recomp_jump(c, 0x3156b3bu); return;
}

void fn_03156b3b(X86 *RECOMP_CTX c) {
    {   /* 03156b3b FSTP double ptr [ESI + 0xb8] */
        wrf64((c->r[6] + 0xb8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x3156b3bu; recomp_jump(c, 0x3156b41u); return;
}

void fn_03156b41(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 03156b41 FLD double ptr [0x31e0068] */
    c->eip = 0x3156b41u; recomp_jump(c, 0x3156b47u); return;
}

void fn_03156b47(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[7]));  /* 03156b47 MOV dword ptr [ESI + 0xc8],EDI */
    c->eip = 0x3156b47u; recomp_jump(c, 0x3156b4du); return;
}

void fn_03156b4d(X86 *RECOMP_CTX c) {
    {   /* 03156b4d FSTP double ptr [ESI + 0xc0] */
        wrf64((c->r[6] + 0xc0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x3156b4du; recomp_jump(c, 0x3156b53u); return;
}

void fn_03156b53(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03156b53 MOV ECX,ESI */
    c->eip = 0x3156b53u; recomp_jump(c, 0x3156b55u); return;
}

void fn_03156b55(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 03156b55 MOV dword ptr [ESI + 0x10],EDI */
    c->eip = 0x3156b55u; recomp_jump(c, 0x3156b58u); return;
}

void fn_03156b58(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[7]));  /* 03156b58 MOV dword ptr [ESI + 0x68],EDI */
    c->eip = 0x3156b58u; recomp_jump(c, 0x3156b5bu); return;
}

void fn_03156b5b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[7]));  /* 03156b5b MOV dword ptr [ESI + 0x14],EDI */
    c->eip = 0x3156b5bu; recomp_jump(c, 0x3156b5eu); return;
}

void fn_03156b5e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 03156b5e MOV dword ptr [ESI + 0x6c],EDI */
    c->eip = 0x3156b5eu; recomp_jump(c, 0x3156b61u); return;
}

void fn_03156b61(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 03156b61 MOV dword ptr [ESI + 0x18],EDI */
    c->eip = 0x3156b61u; recomp_jump(c, 0x3156b64u); return;
}

void fn_03156b64(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 03156b64 MOV dword ptr [ESI + 0x70],EDI */
    c->eip = 0x3156b64u; recomp_jump(c, 0x3156b67u); return;
}

void fn_03156b67(X86 *RECOMP_CTX c) {
    {   /* 03156b67 CALL 0x31561f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3156b6cu);
        recomp_call(c, 0x31561f0u);
    }
    c->eip = 0x3156b67u; recomp_jump(c, 0x3156b6cu); return;
}

void fn_03156b6c(X86 *RECOMP_CTX c) {
    {   /* 03156b6c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3156b6cu; recomp_jump(c, 0x3156b6du); return;
}

void fn_03156b6d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03156b6d MOV EAX,ESI */
    c->eip = 0x3156b6du; recomp_jump(c, 0x3156b6fu); return;
}

void fn_03156b6f(X86 *RECOMP_CTX c) {
    {   /* 03156b6f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3156b6fu; recomp_jump(c, 0x3156b70u); return;
}

void fn_03156b70(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03156b70 RET */
}

void fn_03157a00(X86 *RECOMP_CTX c) {
    {   /* 03157a00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157a00u; recomp_jump(c, 0x3157a01u); return;
}

void fn_03157a01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03157a01 MOV EBP,ESP */
    c->eip = 0x3157a01u; recomp_jump(c, 0x3157a03u); return;
}

void fn_03157a03(X86 *RECOMP_CTX c) {
    {   /* 03157a03 SUB ESP,0x1c */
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
    c->eip = 0x3157a03u; recomp_jump(c, 0x3157a06u); return;
}

void fn_03157a06(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 03157a06 FLD double ptr [0x31e0068] */
    c->eip = 0x3157a06u; recomp_jump(c, 0x3157a0cu); return;
}

void fn_03157a0c(X86 *RECOMP_CTX c) {
    {   /* 03157a0c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3157a0cu; recomp_jump(c, 0x3157a0eu); return;
}

void fn_03157a0e(X86 *RECOMP_CTX c) {
    {   /* 03157a0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157a0eu; recomp_jump(c, 0x3157a0fu); return;
}

void fn_03157a0f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03157a0f MOV ESI,ECX */
    c->eip = 0x3157a0fu; recomp_jump(c, 0x3157a11u); return;
}

void fn_03157a11(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321e4f8u));  /* 03157a11 MOV dword ptr [ESI],0x321e4f8 */
    c->eip = 0x3157a11u; recomp_jump(c, 0x3157a17u); return;
}

void fn_03157a17(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 03157a17 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x3157a17u; recomp_jump(c, 0x3157a1eu); return;
}

void fn_03157a1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x3f800000u));  /* 03157a1e MOV dword ptr [ESI + 0x8],0x3f800000 */
    c->eip = 0x3157a1eu; recomp_jump(c, 0x3157a25u); return;
}

void fn_03157a25(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x41f00000u));  /* 03157a25 MOV dword ptr [ESI + 0xc],0x41f00000 */
    c->eip = 0x3157a25u; recomp_jump(c, 0x3157a2cu); return;
}

void fn_03157a2c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 03157a2c MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x3157a2cu; recomp_jump(c, 0x3157a2fu); return;
}

void fn_03157a2f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 03157a2f MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x3157a2fu; recomp_jump(c, 0x3157a32u); return;
}

void fn_03157a32(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 03157a32 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x3157a32u; recomp_jump(c, 0x3157a35u); return;
}

void fn_03157a35(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0xc3960000u));  /* 03157a35 MOV dword ptr [ESI + 0x1c],0xc3960000 */
    c->eip = 0x3157a35u; recomp_jump(c, 0x3157a3cu); return;
}

void fn_03157a3c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 03157a3c MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x3157a3cu; recomp_jump(c, 0x3157a3fu); return;
}

void fn_03157a3f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x43480000u));  /* 03157a3f MOV dword ptr [ESI + 0x24],0x43480000 */
    c->eip = 0x3157a3fu; recomp_jump(c, 0x3157a46u); return;
}

void fn_03157a46(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(0xc3c80000u));  /* 03157a46 MOV dword ptr [ESI + 0x28],0xc3c80000 */
    c->eip = 0x3157a46u; recomp_jump(c, 0x3157a4du); return;
}

void fn_03157a4d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 03157a4d MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x3157a4du; recomp_jump(c, 0x3157a50u); return;
}

void fn_03157a50(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(0x43960000u));  /* 03157a50 MOV dword ptr [ESI + 0x30],0x43960000 */
    c->eip = 0x3157a50u; recomp_jump(c, 0x3157a57u); return;
}

void fn_03157a57(X86 *RECOMP_CTX c) {
    {   /* 03157a57 FSTP double ptr [ESI + 0x40] */
        wrf64((c->r[6] + 0x40u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x3157a57u; recomp_jump(c, 0x3157a5au); return;
}

void fn_03157a5a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 03157a5a FLD double ptr [0x31e0068] */
    c->eip = 0x3157a5au; recomp_jump(c, 0x3157a60u); return;
}

void fn_03157a60(X86 *RECOMP_CTX c) {
    {   /* 03157a60 PUSH 0x3218dc0 */
        uint32_t v_ = 0x3218dc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157a60u; recomp_jump(c, 0x3157a65u); return;
}

void fn_03157a65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157a65 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157a65u; recomp_jump(c, 0x3157a68u); return;
}

void fn_03157a68(X86 *RECOMP_CTX c) {
    {   /* 03157a68 FSTP double ptr [ESI + 0x48] */
        wrf64((c->r[6] + 0x48u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x3157a68u; recomp_jump(c, 0x3157a6bu); return;
}

void fn_03157a6b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x34u), (uint8_t)((uint8_t)c->r[0]));  /* 03157a6b MOV byte ptr [ESI + 0x34],AL */
    c->eip = 0x3157a6bu; recomp_jump(c, 0x3157a6eu); return;
}

void fn_03157a6e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 03157a6e MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x3157a6eu; recomp_jump(c, 0x3157a71u); return;
}

void fn_03157a71(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 03157a71 MOV dword ptr [ESI + 0x50],EAX */
    c->eip = 0x3157a71u; recomp_jump(c, 0x3157a74u); return;
}

void fn_03157a74(X86 *RECOMP_CTX c) {
    {   /* 03157a74 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3157a7au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157a74u; recomp_jump(c, 0x3157a7au); return;
}

void fn_03157a7a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a94u);  /* 03157a7a MOV ECX,dword ptr [0x3244a94] */
    c->eip = 0x3157a7au; recomp_jump(c, 0x3157a80u); return;
}

void fn_03157a80(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03157a80 MOV EAX,dword ptr [ECX] */
    c->eip = 0x3157a80u; recomp_jump(c, 0x3157a82u); return;
}

void fn_03157a82(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03157a82 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157a82u; recomp_jump(c, 0x3157a85u); return;
}

void fn_03157a85(X86 *RECOMP_CTX c) {
    {   /* 03157a85 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157a85u; recomp_jump(c, 0x3157a86u); return;
}

void fn_03157a86(X86 *RECOMP_CTX c) {
    {   /* 03157a86 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x3157a89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157a86u; recomp_jump(c, 0x3157a89u); return;
}

void fn_03157a89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157a89 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157a89u; recomp_jump(c, 0x3157a8cu); return;
}

void fn_03157a8c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 03157a8c MOV dword ptr [ESI + 0x50],EAX */
    c->eip = 0x3157a8cu; recomp_jump(c, 0x3157a8fu); return;
}

void fn_03157a8f(X86 *RECOMP_CTX c) {
    {   /* 03157a8f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3157a95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157a8fu; recomp_jump(c, 0x3157a95u); return;
}

void fn_03157a95(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03157a95 MOV EAX,ESI */
    c->eip = 0x3157a95u; recomp_jump(c, 0x3157a97u); return;
}

void fn_03157a97(X86 *RECOMP_CTX c) {
    {   /* 03157a97 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3157a97u; recomp_jump(c, 0x3157a98u); return;
}

void fn_03157a98(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03157a98 MOV ESP,EBP */
    c->eip = 0x3157a98u; recomp_jump(c, 0x3157a9au); return;
}

void fn_03157a9a(X86 *RECOMP_CTX c) {
    {   /* 03157a9a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3157a9au; recomp_jump(c, 0x3157a9bu); return;
}

void fn_03157a9b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03157a9b RET */
}

void fn_03157b40(X86 *RECOMP_CTX c) {
    {   /* 03157b40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157b40u; recomp_jump(c, 0x3157b41u); return;
}

void fn_03157b41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03157b41 MOV EBP,ESP */
    c->eip = 0x3157b41u; recomp_jump(c, 0x3157b43u); return;
}

void fn_03157b43(X86 *RECOMP_CTX c) {
    {   /* 03157b43 SUB ESP,0x1c */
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
    c->eip = 0x3157b43u; recomp_jump(c, 0x3157b46u); return;
}

void fn_03157b46(X86 *RECOMP_CTX c) {
    {   /* 03157b46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157b46u; recomp_jump(c, 0x3157b47u); return;
}

void fn_03157b47(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03157b47 MOV ESI,ECX */
    c->eip = 0x3157b47u; recomp_jump(c, 0x3157b49u); return;
}

void fn_03157b49(X86 *RECOMP_CTX c) {
    {   /* 03157b49 PUSH 0x321a9b8 */
        uint32_t v_ = 0x321a9b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157b49u; recomp_jump(c, 0x3157b4eu); return;
}

void fn_03157b4e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157b4e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157b4eu; recomp_jump(c, 0x3157b51u); return;
}

void fn_03157b51(X86 *RECOMP_CTX c) {
    {   /* 03157b51 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3157b57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157b51u; recomp_jump(c, 0x3157b57u); return;
}

void fn_03157b57(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03157b57 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3157b57u; recomp_jump(c, 0x3157b5au); return;
}

void fn_03157b5a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03157b5a LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157b5au; recomp_jump(c, 0x3157b5du); return;
}

void fn_03157b5d(X86 *RECOMP_CTX c) {
    {   /* 03157b5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157b5du; recomp_jump(c, 0x3157b5eu); return;
}

void fn_03157b5e(X86 *RECOMP_CTX c) {
    {   /* 03157b5e CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3157b63u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3157b5eu; recomp_jump(c, 0x3157b63u); return;
}

void fn_03157b63(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157b63 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157b63u; recomp_jump(c, 0x3157b66u); return;
}

void fn_03157b66(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 03157b66 MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x3157b66u; recomp_jump(c, 0x3157b69u); return;
}

void fn_03157b69(X86 *RECOMP_CTX c) {
    {   /* 03157b69 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3157b6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157b69u; recomp_jump(c, 0x3157b6fu); return;
}

void fn_03157b6f(X86 *RECOMP_CTX c) {
    {   /* 03157b6f PUSH 0x321e6c8 */
        uint32_t v_ = 0x321e6c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157b6fu; recomp_jump(c, 0x3157b74u); return;
}

void fn_03157b74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157b74 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157b74u; recomp_jump(c, 0x3157b77u); return;
}

void fn_03157b77(X86 *RECOMP_CTX c) {
    {   /* 03157b77 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3157b7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157b77u; recomp_jump(c, 0x3157b7du); return;
}

void fn_03157b7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157b7d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157b7du; recomp_jump(c, 0x3157b80u); return;
}

void fn_03157b80(X86 *RECOMP_CTX c) {
    {   /* 03157b80 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157b80u; recomp_jump(c, 0x3157b81u); return;
}

void fn_03157b81(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03157b81 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3157b81u; recomp_jump(c, 0x3157b84u); return;
}

void fn_03157b84(X86 *RECOMP_CTX c) {
    {   /* 03157b84 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3157b89u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3157b84u; recomp_jump(c, 0x3157b89u); return;
}

void fn_03157b89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157b89 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157b89u; recomp_jump(c, 0x3157b8cu); return;
}

void fn_03157b8c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 03157b8c MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x3157b8cu; recomp_jump(c, 0x3157b8fu); return;
}

void fn_03157b8f(X86 *RECOMP_CTX c) {
    {   /* 03157b8f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3157b95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157b8fu; recomp_jump(c, 0x3157b95u); return;
}

void fn_03157b95(X86 *RECOMP_CTX c) {
    {   /* 03157b95 PUSH 0x320d234 */
        uint32_t v_ = 0x320d234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157b95u; recomp_jump(c, 0x3157b9au); return;
}

void fn_03157b9a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157b9a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157b9au; recomp_jump(c, 0x3157b9du); return;
}

void fn_03157b9d(X86 *RECOMP_CTX c) {
    {   /* 03157b9d CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3157ba3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157b9du; recomp_jump(c, 0x3157ba3u); return;
}

void fn_03157ba3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03157ba3 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3157ba3u; recomp_jump(c, 0x3157ba6u); return;
}

void fn_03157ba6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03157ba6 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157ba6u; recomp_jump(c, 0x3157ba9u); return;
}

void fn_03157ba9(X86 *RECOMP_CTX c) {
    {   /* 03157ba9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157ba9u; recomp_jump(c, 0x3157baau); return;
}

void fn_03157baa(X86 *RECOMP_CTX c) {
    {   /* 03157baa CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3157bafu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3157baau; recomp_jump(c, 0x3157bafu); return;
}

void fn_03157baf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157baf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157bafu; recomp_jump(c, 0x3157bb2u); return;
}

void fn_03157bb2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 03157bb2 MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x3157bb2u; recomp_jump(c, 0x3157bb5u); return;
}

void fn_03157bb5(X86 *RECOMP_CTX c) {
    {   /* 03157bb5 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3157bbbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157bb5u; recomp_jump(c, 0x3157bbbu); return;
}

void fn_03157bbb(X86 *RECOMP_CTX c) {
    {   /* 03157bbb PUSH 0x3219d34 */
        uint32_t v_ = 0x3219d34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157bbbu; recomp_jump(c, 0x3157bc0u); return;
}

void fn_03157bc0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157bc0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157bc0u; recomp_jump(c, 0x3157bc3u); return;
}

void fn_03157bc3(X86 *RECOMP_CTX c) {
    {   /* 03157bc3 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3157bc9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157bc3u; recomp_jump(c, 0x3157bc9u); return;
}

void fn_03157bc9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03157bc9 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3157bc9u; recomp_jump(c, 0x3157bccu); return;
}

void fn_03157bcc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03157bcc LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157bccu; recomp_jump(c, 0x3157bcfu); return;
}

void fn_03157bcf(X86 *RECOMP_CTX c) {
    {   /* 03157bcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157bcfu; recomp_jump(c, 0x3157bd0u); return;
}

void fn_03157bd0(X86 *RECOMP_CTX c) {
    {   /* 03157bd0 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3157bd5u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3157bd0u; recomp_jump(c, 0x3157bd5u); return;
}

void fn_03157bd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157bd5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157bd5u; recomp_jump(c, 0x3157bd8u); return;
}

void fn_03157bd8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 03157bd8 MOV dword ptr [ESI + 0x28],EAX */
    c->eip = 0x3157bd8u; recomp_jump(c, 0x3157bdbu); return;
}

void fn_03157bdb(X86 *RECOMP_CTX c) {
    {   /* 03157bdb CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3157be1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157bdbu; recomp_jump(c, 0x3157be1u); return;
}

void fn_03157be1(X86 *RECOMP_CTX c) {
    {   /* 03157be1 PUSH 0x321e6b8 */
        uint32_t v_ = 0x321e6b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157be1u; recomp_jump(c, 0x3157be6u); return;
}

void fn_03157be6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157be6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157be6u; recomp_jump(c, 0x3157be9u); return;
}

void fn_03157be9(X86 *RECOMP_CTX c) {
    {   /* 03157be9 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3157befu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157be9u; recomp_jump(c, 0x3157befu); return;
}

void fn_03157bef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157bef LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157befu; recomp_jump(c, 0x3157bf2u); return;
}

void fn_03157bf2(X86 *RECOMP_CTX c) {
    {   /* 03157bf2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157bf2u; recomp_jump(c, 0x3157bf3u); return;
}

void fn_03157bf3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03157bf3 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3157bf3u; recomp_jump(c, 0x3157bf6u); return;
}

void fn_03157bf6(X86 *RECOMP_CTX c) {
    {   /* 03157bf6 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3157bfbu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3157bf6u; recomp_jump(c, 0x3157bfbu); return;
}

void fn_03157bfb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157bfb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157bfbu; recomp_jump(c, 0x3157bfeu); return;
}

void fn_03157bfe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 03157bfe MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x3157bfeu; recomp_jump(c, 0x3157c01u); return;
}

void fn_03157c01(X86 *RECOMP_CTX c) {
    {   /* 03157c01 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3157c07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157c01u; recomp_jump(c, 0x3157c07u); return;
}

void fn_03157c07(X86 *RECOMP_CTX c) {
    {   /* 03157c07 PUSH 0x321e6a8 */
        uint32_t v_ = 0x321e6a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157c07u; recomp_jump(c, 0x3157c0cu); return;
}

void fn_03157c0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157c0c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157c0cu; recomp_jump(c, 0x3157c0fu); return;
}

void fn_03157c0f(X86 *RECOMP_CTX c) {
    {   /* 03157c0f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3157c15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157c0fu; recomp_jump(c, 0x3157c15u); return;
}

void fn_03157c15(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03157c15 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3157c15u; recomp_jump(c, 0x3157c18u); return;
}

void fn_03157c18(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03157c18 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157c18u; recomp_jump(c, 0x3157c1bu); return;
}

void fn_03157c1b(X86 *RECOMP_CTX c) {
    {   /* 03157c1b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157c1bu; recomp_jump(c, 0x3157c1cu); return;
}

void fn_03157c1c(X86 *RECOMP_CTX c) {
    {   /* 03157c1c CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3157c21u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3157c1cu; recomp_jump(c, 0x3157c21u); return;
}

void fn_03157c21(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157c21 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157c21u; recomp_jump(c, 0x3157c24u); return;
}

void fn_03157c24(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 03157c24 MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x3157c24u; recomp_jump(c, 0x3157c27u); return;
}

void fn_03157c27(X86 *RECOMP_CTX c) {
    {   /* 03157c27 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3157c2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157c27u; recomp_jump(c, 0x3157c2du); return;
}

void fn_03157c2d(X86 *RECOMP_CTX c) {
    {   /* 03157c2d PUSH 0x321e698 */
        uint32_t v_ = 0x321e698u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157c2du; recomp_jump(c, 0x3157c32u); return;
}

void fn_03157c32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157c32 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157c32u; recomp_jump(c, 0x3157c35u); return;
}

void fn_03157c35(X86 *RECOMP_CTX c) {
    {   /* 03157c35 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3157c3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157c35u; recomp_jump(c, 0x3157c3bu); return;
}

void fn_03157c3b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03157c3b MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3157c3bu; recomp_jump(c, 0x3157c3eu); return;
}

void fn_03157c3e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03157c3e LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157c3eu; recomp_jump(c, 0x3157c41u); return;
}

void fn_03157c41(X86 *RECOMP_CTX c) {
    {   /* 03157c41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157c41u; recomp_jump(c, 0x3157c42u); return;
}

void fn_03157c42(X86 *RECOMP_CTX c) {
    {   /* 03157c42 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3157c47u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3157c42u; recomp_jump(c, 0x3157c47u); return;
}

void fn_03157c47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157c47 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157c47u; recomp_jump(c, 0x3157c4au); return;
}

void fn_03157c4a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 03157c4a MOV dword ptr [ESI + 0x34],EAX */
    c->eip = 0x3157c4au; recomp_jump(c, 0x3157c4du); return;
}

void fn_03157c4d(X86 *RECOMP_CTX c) {
    {   /* 03157c4d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3157c53u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157c4du; recomp_jump(c, 0x3157c53u); return;
}

void fn_03157c53(X86 *RECOMP_CTX c) {
    {   /* 03157c53 PUSH 0x321e688 */
        uint32_t v_ = 0x321e688u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157c53u; recomp_jump(c, 0x3157c58u); return;
}

void fn_03157c58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157c58 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157c58u; recomp_jump(c, 0x3157c5bu); return;
}

void fn_03157c5b(X86 *RECOMP_CTX c) {
    {   /* 03157c5b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3157c61u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157c5bu; recomp_jump(c, 0x3157c61u); return;
}

void fn_03157c61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157c61 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157c61u; recomp_jump(c, 0x3157c64u); return;
}

void fn_03157c64(X86 *RECOMP_CTX c) {
    {   /* 03157c64 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157c64u; recomp_jump(c, 0x3157c65u); return;
}

void fn_03157c65(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03157c65 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3157c65u; recomp_jump(c, 0x3157c68u); return;
}

void fn_03157c68(X86 *RECOMP_CTX c) {
    {   /* 03157c68 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3157c6du);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3157c68u; recomp_jump(c, 0x3157c6du); return;
}

void fn_03157c6d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 03157c6d MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x3157c6du; recomp_jump(c, 0x3157c70u); return;
}

void fn_03157c70(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157c70 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157c70u; recomp_jump(c, 0x3157c73u); return;
}

void fn_03157c73(X86 *RECOMP_CTX c) {
    {   /* 03157c73 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3157c79u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157c73u; recomp_jump(c, 0x3157c79u); return;
}

void fn_03157c79(X86 *RECOMP_CTX c) {
    {   /* 03157c79 PUSH 0x321e678 */
        uint32_t v_ = 0x321e678u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157c79u; recomp_jump(c, 0x3157c7eu); return;
}

void fn_03157c7e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157c7e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157c7eu; recomp_jump(c, 0x3157c81u); return;
}

void fn_03157c81(X86 *RECOMP_CTX c) {
    {   /* 03157c81 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3157c87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157c81u; recomp_jump(c, 0x3157c87u); return;
}

void fn_03157c87(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03157c87 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3157c87u; recomp_jump(c, 0x3157c8au); return;
}

void fn_03157c8a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03157c8a LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157c8au; recomp_jump(c, 0x3157c8du); return;
}

void fn_03157c8d(X86 *RECOMP_CTX c) {
    {   /* 03157c8d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157c8du; recomp_jump(c, 0x3157c8eu); return;
}

void fn_03157c8e(X86 *RECOMP_CTX c) {
    {   /* 03157c8e CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3157c93u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3157c8eu; recomp_jump(c, 0x3157c93u); return;
}

void fn_03157c93(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157c93 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157c93u; recomp_jump(c, 0x3157c96u); return;
}

void fn_03157c96(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 03157c96 MOV dword ptr [ESI + 0x3c],EAX */
    c->eip = 0x3157c96u; recomp_jump(c, 0x3157c99u); return;
}

void fn_03157c99(X86 *RECOMP_CTX c) {
    {   /* 03157c99 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3157c9fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157c99u; recomp_jump(c, 0x3157c9fu); return;
}

void fn_03157c9f(X86 *RECOMP_CTX c) {
    {   /* 03157c9f PUSH 0x321e668 */
        uint32_t v_ = 0x321e668u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157c9fu; recomp_jump(c, 0x3157ca4u); return;
}

void fn_03157ca4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157ca4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157ca4u; recomp_jump(c, 0x3157ca7u); return;
}

void fn_03157ca7(X86 *RECOMP_CTX c) {
    {   /* 03157ca7 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3157cadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157ca7u; recomp_jump(c, 0x3157cadu); return;
}

void fn_03157cad(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03157cad MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3157cadu; recomp_jump(c, 0x3157cb0u); return;
}

void fn_03157cb0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03157cb0 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157cb0u; recomp_jump(c, 0x3157cb3u); return;
}

void fn_03157cb3(X86 *RECOMP_CTX c) {
    {   /* 03157cb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157cb3u; recomp_jump(c, 0x3157cb4u); return;
}

void fn_03157cb4(X86 *RECOMP_CTX c) {
    {   /* 03157cb4 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3157cb9u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3157cb4u; recomp_jump(c, 0x3157cb9u); return;
}

void fn_03157cb9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157cb9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157cb9u; recomp_jump(c, 0x3157cbcu); return;
}

void fn_03157cbc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 03157cbc MOV dword ptr [ESI + 0x40],EAX */
    c->eip = 0x3157cbcu; recomp_jump(c, 0x3157cbfu); return;
}

void fn_03157cbf(X86 *RECOMP_CTX c) {
    {   /* 03157cbf CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3157cc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157cbfu; recomp_jump(c, 0x3157cc5u); return;
}

void fn_03157cc5(X86 *RECOMP_CTX c) {
    {   /* 03157cc5 PUSH 0x321e65c */
        uint32_t v_ = 0x321e65cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157cc5u; recomp_jump(c, 0x3157ccau); return;
}

void fn_03157cca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157cca LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157ccau; recomp_jump(c, 0x3157ccdu); return;
}

void fn_03157ccd(X86 *RECOMP_CTX c) {
    {   /* 03157ccd CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3157cd3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157ccdu; recomp_jump(c, 0x3157cd3u); return;
}

void fn_03157cd3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157cd3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157cd3u; recomp_jump(c, 0x3157cd6u); return;
}

void fn_03157cd6(X86 *RECOMP_CTX c) {
    {   /* 03157cd6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3157cd6u; recomp_jump(c, 0x3157cd7u); return;
}

void fn_03157cd7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03157cd7 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3157cd7u; recomp_jump(c, 0x3157cdau); return;
}

void fn_03157cda(X86 *RECOMP_CTX c) {
    {   /* 03157cda CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3157cdfu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3157cdau; recomp_jump(c, 0x3157cdfu); return;
}

void fn_03157cdf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03157cdf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3157cdfu; recomp_jump(c, 0x3157ce2u); return;
}

void fn_03157ce2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 03157ce2 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x3157ce2u; recomp_jump(c, 0x3157ce5u); return;
}

void fn_03157ce5(X86 *RECOMP_CTX c) {
    {   /* 03157ce5 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3157cebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3157ce5u; recomp_jump(c, 0x3157cebu); return;
}

void fn_03157ceb(X86 *RECOMP_CTX c) {
    {   /* 03157ceb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3157cebu; recomp_jump(c, 0x3157cecu); return;
}

void fn_03157cec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03157cec MOV ESP,EBP */
    c->eip = 0x3157cecu; recomp_jump(c, 0x3157ceeu); return;
}

void fn_03157cee(X86 *RECOMP_CTX c) {
    {   /* 03157cee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3157ceeu; recomp_jump(c, 0x3157cefu); return;
}

void fn_03157cef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03157cef RET */
}

void fn_031580d0(X86 *RECOMP_CTX c) {
    {   /* 031580d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31580d0u; recomp_jump(c, 0x31580d1u); return;
}

void fn_031580d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031580d1 MOV EBP,ESP */
    c->eip = 0x31580d1u; recomp_jump(c, 0x31580d3u); return;
}

void fn_031580d3(X86 *RECOMP_CTX c) {
    {   /* 031580d3 SUB ESP,0x1c */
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
    c->eip = 0x31580d3u; recomp_jump(c, 0x31580d6u); return;
}

void fn_031580d6(X86 *RECOMP_CTX c) {
    {   /* 031580d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31580d6u; recomp_jump(c, 0x31580d7u); return;
}

void fn_031580d7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031580d7 MOV ESI,ECX */
    c->eip = 0x31580d7u; recomp_jump(c, 0x31580d9u); return;
}

void fn_031580d9(X86 *RECOMP_CTX c) {
    {   /* 031580d9 PUSH 0x321e594 */
        uint32_t v_ = 0x321e594u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31580d9u; recomp_jump(c, 0x31580deu); return;
}

void fn_031580de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031580de LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31580deu; recomp_jump(c, 0x31580e1u); return;
}

void fn_031580e1(X86 *RECOMP_CTX c) {
    {   /* 031580e1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31580e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31580e1u; recomp_jump(c, 0x31580e7u); return;
}

void fn_031580e7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 031580e7 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x31580e7u; recomp_jump(c, 0x31580edu); return;
}

void fn_031580ed(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031580ed LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31580edu; recomp_jump(c, 0x31580f0u); return;
}

void fn_031580f0(X86 *RECOMP_CTX c) {
    {   /* 031580f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31580f0u; recomp_jump(c, 0x31580f1u); return;
}

void fn_031580f1(X86 *RECOMP_CTX c) {
    {   /* 031580f1 CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31580f6u);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x31580f1u; recomp_jump(c, 0x31580f6u); return;
}

void fn_031580f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031580f6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31580f6u; recomp_jump(c, 0x31580f9u); return;
}

void fn_031580f9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 031580f9 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x31580f9u; recomp_jump(c, 0x31580fcu); return;
}

void fn_031580fc(X86 *RECOMP_CTX c) {
    {   /* 031580fc CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3158102u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31580fcu; recomp_jump(c, 0x3158102u); return;
}

void fn_03158102(X86 *RECOMP_CTX c) {
    {   /* 03158102 CMP dword ptr [ESI + 0x8],0x0 */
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
    c->eip = 0x3158102u; recomp_jump(c, 0x3158106u); return;
}

void fn_03158106(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3158106u; recomp_jump(c, 0x315810fu); return; }  /* 03158106 JNE 0x315810f */
    c->eip = 0x3158106u; recomp_jump(c, 0x3158108u); return;
}

void fn_03158108(X86 *RECOMP_CTX c) {
    {   /* 03158108 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3158108u; recomp_jump(c, 0x315810au); return;
}

void fn_0315810a(X86 *RECOMP_CTX c) {
    {   /* 0315810a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x315810au; recomp_jump(c, 0x315810bu); return;
}

void fn_0315810b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0315810b MOV ESP,EBP */
    c->eip = 0x315810bu; recomp_jump(c, 0x315810du); return;
}

void fn_0315810d(X86 *RECOMP_CTX c) {
    {   /* 0315810d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x315810du; recomp_jump(c, 0x315810eu); return;
}

void fn_0315810e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0315810e RET */
}

void fn_0315810f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0315810f MOV ECX,ESI */
    c->eip = 0x315810fu; recomp_jump(c, 0x3158111u); return;
}

void fn_03158111(X86 *RECOMP_CTX c) {
    {   /* 03158111 CALL 0x3157b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x3158116u);
        recomp_call(c, 0x3157b40u);
    }
    c->eip = 0x3158111u; recomp_jump(c, 0x3158116u); return;
}

void fn_03158116(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03158116 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3158116u; recomp_jump(c, 0x315811cu); return;
}

void fn_0315811c(X86 *RECOMP_CTX c) {
    {   /* 0315811c PUSH 0x321e57c */
        uint32_t v_ = 0x321e57cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315811cu; recomp_jump(c, 0x3158121u); return;
}

void fn_03158121(X86 *RECOMP_CTX c) {
    {   /* 03158121 CALL 0x3012260 */
        c->r[4] -= 4; wr32(c->r[4], 0x3158126u);
        recomp_call(c, 0x3012260u);
    }
    c->eip = 0x3158121u; recomp_jump(c, 0x3158126u); return;
}

void fn_03158126(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 03158126 MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x3158126u; recomp_jump(c, 0x3158129u); return;
}

void fn_03158129(X86 *RECOMP_CTX c) {
    {   /* 03158129 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3158129u; recomp_jump(c, 0x315812bu); return;
}

void fn_0315812b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0315812b SETNE AL */
    c->eip = 0x315812bu; recomp_jump(c, 0x315812eu); return;
}

void fn_0315812e(X86 *RECOMP_CTX c) {
    {   /* 0315812e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x315812eu; recomp_jump(c, 0x315812fu); return;
}

void fn_0315812f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0315812f MOV ESP,EBP */
    c->eip = 0x315812fu; recomp_jump(c, 0x3158131u); return;
}

void fn_03158131(X86 *RECOMP_CTX c) {
    {   /* 03158131 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3158131u; recomp_jump(c, 0x3158132u); return;
}

void fn_03158132(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03158132 RET */
}

void fn_03159d30(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 03159d30 FLD double ptr [0x31e0068] */
    c->eip = 0x3159d30u; recomp_jump(c, 0x3159d36u); return;
}

void fn_03159d36(X86 *RECOMP_CTX c) {
    {   /* 03159d36 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3159d36u; recomp_jump(c, 0x3159d38u); return;
}

void fn_03159d38(X86 *RECOMP_CTX c) {
    {   /* 03159d38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3159d38u; recomp_jump(c, 0x3159d39u); return;
}

void fn_03159d39(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03159d39 MOV ESI,ECX */
    c->eip = 0x3159d39u; recomp_jump(c, 0x3159d3bu); return;
}

void fn_03159d3b(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321e6f0u));  /* 03159d3b MOV dword ptr [ESI],0x321e6f0 */
    c->eip = 0x3159d3bu; recomp_jump(c, 0x3159d41u); return;
}

void fn_03159d41(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 03159d41 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x3159d41u; recomp_jump(c, 0x3159d48u); return;
}

void fn_03159d48(X86 *RECOMP_CTX c) {
    {   /* 03159d48 FSTP double ptr [ESI + 0x48] */
        wrf64((c->r[6] + 0x48u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x3159d48u; recomp_jump(c, 0x3159d4bu); return;
}

void fn_03159d4b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 03159d4b MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x3159d4bu; recomp_jump(c, 0x3159d4eu); return;
}

void fn_03159d4e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 03159d4e MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x3159d4eu; recomp_jump(c, 0x3159d51u); return;
}

void fn_03159d51(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 03159d51 MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x3159d51u; recomp_jump(c, 0x3159d54u); return;
}

void fn_03159d54(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 03159d54 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x3159d54u; recomp_jump(c, 0x3159d57u); return;
}

void fn_03159d57(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 03159d57 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x3159d57u; recomp_jump(c, 0x3159d5au); return;
}

void fn_03159d5a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 03159d5a MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x3159d5au; recomp_jump(c, 0x3159d5du); return;
}

void fn_03159d5d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 03159d5d MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x3159d5du; recomp_jump(c, 0x3159d60u); return;
}

void fn_03159d60(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 03159d60 MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x3159d60u; recomp_jump(c, 0x3159d63u); return;
}

void fn_03159d63(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 03159d63 MOV dword ptr [ESI + 0x28],EAX */
    c->eip = 0x3159d63u; recomp_jump(c, 0x3159d66u); return;
}

void fn_03159d66(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 03159d66 MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x3159d66u; recomp_jump(c, 0x3159d69u); return;
}

void fn_03159d69(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 03159d69 MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x3159d69u; recomp_jump(c, 0x3159d6cu); return;
}

void fn_03159d6c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 03159d6c MOV dword ptr [ESI + 0x34],EAX */
    c->eip = 0x3159d6cu; recomp_jump(c, 0x3159d6fu); return;
}

void fn_03159d6f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 03159d6f MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x3159d6fu; recomp_jump(c, 0x3159d72u); return;
}

void fn_03159d72(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 03159d72 MOV dword ptr [ESI + 0x3c],EAX */
    c->eip = 0x3159d72u; recomp_jump(c, 0x3159d75u); return;
}

void fn_03159d75(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 03159d75 MOV dword ptr [ESI + 0x40],EAX */
    c->eip = 0x3159d75u; recomp_jump(c, 0x3159d78u); return;
}

void fn_03159d78(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 03159d78 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x3159d78u; recomp_jump(c, 0x3159d7bu); return;
}

void fn_03159d7b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x58u), (uint8_t)((uint8_t)c->r[0]));  /* 03159d7b MOV byte ptr [ESI + 0x58],AL */
    c->eip = 0x3159d7bu; recomp_jump(c, 0x3159d7eu); return;
}

void fn_03159d7e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x59u), (uint8_t)((uint8_t)c->r[0]));  /* 03159d7e MOV byte ptr [ESI + 0x59],AL */
    c->eip = 0x3159d7eu; recomp_jump(c, 0x3159d81u); return;
}

void fn_03159d81(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 03159d81 MOV dword ptr [ESI + 0x5c],EAX */
    c->eip = 0x3159d81u; recomp_jump(c, 0x3159d84u); return;
}

void fn_03159d84(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 03159d84 MOV dword ptr [ESI + 0x60],EAX */
    c->eip = 0x3159d84u; recomp_jump(c, 0x3159d87u); return;
}

void fn_03159d87(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[0]));  /* 03159d87 MOV dword ptr [ESI + 0x64],EAX */
    c->eip = 0x3159d87u; recomp_jump(c, 0x3159d8au); return;
}

void fn_03159d8a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 03159d8a MOV dword ptr [ESI + 0x68],EAX */
    c->eip = 0x3159d8au; recomp_jump(c, 0x3159d8du); return;
}

void fn_03159d8d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 03159d8d MOV dword ptr [ESI + 0x6c],EAX */
    c->eip = 0x3159d8du; recomp_jump(c, 0x3159d90u); return;
}

void fn_03159d90(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 03159d90 MOV dword ptr [ESI + 0x70],EAX */
    c->eip = 0x3159d90u; recomp_jump(c, 0x3159d93u); return;
}

void fn_03159d93(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 03159d93 MOV dword ptr [ESI + 0x74],EAX */
    c->eip = 0x3159d93u; recomp_jump(c, 0x3159d96u); return;
}

void fn_03159d96(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 03159d96 MOV dword ptr [ESI + 0x78],EAX */
    c->eip = 0x3159d96u; recomp_jump(c, 0x3159d99u); return;
}

void fn_03159d99(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(0x41a00000u));  /* 03159d99 MOV dword ptr [ESI + 0x80],0x41a00000 */
    c->eip = 0x3159d99u; recomp_jump(c, 0x3159da3u); return;
}

void fn_03159da3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x42200000u;  /* 03159da3 MOV ECX,0x42200000 */
    c->eip = 0x3159da3u; recomp_jump(c, 0x3159da8u); return;
}

void fn_03159da8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[1]));  /* 03159da8 MOV dword ptr [ESI + 0x7c],ECX */
    c->eip = 0x3159da8u; recomp_jump(c, 0x3159dabu); return;
}

void fn_03159dab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[1]));  /* 03159dab MOV dword ptr [ESI + 0x84],ECX */
    c->eip = 0x3159dabu; recomp_jump(c, 0x3159db1u); return;
}

void fn_03159db1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 03159db1 MOV dword ptr [ESI + 0x8c],EAX */
    c->eip = 0x3159db1u; recomp_jump(c, 0x3159db7u); return;
}

void fn_03159db7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 03159db7 MOV dword ptr [ESI + 0x90],EAX */
    c->eip = 0x3159db7u; recomp_jump(c, 0x3159dbdu); return;
}

void fn_03159dbd(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f800000u;  /* 03159dbd MOV ECX,0x3f800000 */
    c->eip = 0x3159dbdu; recomp_jump(c, 0x3159dc2u); return;
}

void fn_03159dc2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[1]));  /* 03159dc2 MOV dword ptr [ESI + 0x88],ECX */
    c->eip = 0x3159dc2u; recomp_jump(c, 0x3159dc8u); return;
}

void fn_03159dc8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[1]));  /* 03159dc8 MOV dword ptr [ESI + 0x94],ECX */
    c->eip = 0x3159dc8u; recomp_jump(c, 0x3159dceu); return;
}

void fn_03159dce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[1]));  /* 03159dce MOV dword ptr [ESI + 0x98],ECX */
    c->eip = 0x3159dceu; recomp_jump(c, 0x3159dd4u); return;
}

void fn_03159dd4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[1]));  /* 03159dd4 MOV dword ptr [ESI + 0x9c],ECX */
    c->eip = 0x3159dd4u; recomp_jump(c, 0x3159ddau); return;
}

void fn_03159dda(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(0x3f000000u));  /* 03159dda MOV dword ptr [ESI + 0xa0],0x3f000000 */
    c->eip = 0x3159ddau; recomp_jump(c, 0x3159de4u); return;
}

void fn_03159de4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(0x41000000u));  /* 03159de4 MOV dword ptr [ESI + 0xa4],0x41000000 */
    c->eip = 0x3159de4u; recomp_jump(c, 0x3159deeu); return;
}

void fn_03159dee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(0x41400000u));  /* 03159dee MOV dword ptr [ESI + 0xa8],0x41400000 */
    c->eip = 0x3159deeu; recomp_jump(c, 0x3159df8u); return;
}

void fn_03159df8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[0]));  /* 03159df8 MOV dword ptr [ESI + 0xac],EAX */
    c->eip = 0x3159df8u; recomp_jump(c, 0x3159dfeu); return;
}

void fn_03159dfe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(0xbf800000u));  /* 03159dfe MOV dword ptr [ESI + 0xb0],0xbf800000 */
    c->eip = 0x3159dfeu; recomp_jump(c, 0x3159e08u); return;
}

void fn_03159e08(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[0]));  /* 03159e08 MOV dword ptr [ESI + 0xb4],EAX */
    c->eip = 0x3159e08u; recomp_jump(c, 0x3159e0eu); return;
}

void fn_03159e0e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(0x40600000u));  /* 03159e0e MOV dword ptr [ESI + 0xb8],0x40600000 */
    c->eip = 0x3159e0eu; recomp_jump(c, 0x3159e18u); return;
}

void fn_03159e18(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(0x3f600000u));  /* 03159e18 MOV dword ptr [ESI + 0xbc],0x3f600000 */
    c->eip = 0x3159e18u; recomp_jump(c, 0x3159e22u); return;
}

void fn_03159e22(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xc0u);  /* 03159e22 LEA ECX,dword ptr [ESI + 0xc0] */
    c->eip = 0x3159e22u; recomp_jump(c, 0x3159e28u); return;
}

void fn_03159e28(X86 *RECOMP_CTX c) {
    c->r[2] = 0xd8u;  /* 03159e28 MOV EDX,0xd8 */
    c->eip = 0x3159e28u; recomp_jump(c, 0x3159e2du); return;
}

void fn_03159e2d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 03159e2d LEA ECX,dword ptr [ECX] */
    c->eip = 0x3159e2du; recomp_jump(c, 0x3159e30u); return;
}

void fn_03159e30(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 03159e30 MOV dword ptr [ECX],EAX */
    c->eip = 0x3159e30u; recomp_jump(c, 0x3159e32u); return;
}

void fn_03159e32(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 03159e32 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x3159e32u; recomp_jump(c, 0x3159e35u); return;
}

void fn_03159e35(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 03159e35 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x3159e35u; recomp_jump(c, 0x3159e38u); return;
}

void fn_03159e38(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 03159e38 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x3159e38u; recomp_jump(c, 0x3159e3bu); return;
}

void fn_03159e3b(X86 *RECOMP_CTX c) {
    {   /* 03159e3b ADD ECX,0x10 */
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
    c->eip = 0x3159e3bu; recomp_jump(c, 0x3159e3eu); return;
}

void fn_03159e3e(X86 *RECOMP_CTX c) {
    {   /* 03159e3e SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    c->eip = 0x3159e3eu; recomp_jump(c, 0x3159e41u); return;
}

void fn_03159e41(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3159e41u; recomp_jump(c, 0x3159e30u); return; }  /* 03159e41 JNE 0x3159e30 */
    c->eip = 0x3159e41u; recomp_jump(c, 0x3159e43u); return;
}

void fn_03159e43(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11a0u), (uint32_t)(0x40400000u));  /* 03159e43 MOV dword ptr [ESI + 0x11a0],0x40400000 */
    c->eip = 0x3159e43u; recomp_jump(c, 0x3159e4du); return;
}

void fn_03159e4d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11a4u), (uint32_t)(c->r[0]));  /* 03159e4d MOV dword ptr [ESI + 0x11a4],EAX */
    c->eip = 0x3159e4du; recomp_jump(c, 0x3159e53u); return;
}

void fn_03159e53(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11a8u), (uint32_t)(c->r[0]));  /* 03159e53 MOV dword ptr [ESI + 0x11a8],EAX */
    c->eip = 0x3159e53u; recomp_jump(c, 0x3159e59u); return;
}

void fn_03159e59(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11acu), (uint32_t)(c->r[0]));  /* 03159e59 MOV dword ptr [ESI + 0x11ac],EAX */
    c->eip = 0x3159e59u; recomp_jump(c, 0x3159e5fu); return;
}

void fn_03159e5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11b0u), (uint32_t)(c->r[0]));  /* 03159e5f MOV dword ptr [ESI + 0x11b0],EAX */
    c->eip = 0x3159e5fu; recomp_jump(c, 0x3159e65u); return;
}

void fn_03159e65(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11b4u), (uint32_t)(c->r[0]));  /* 03159e65 MOV dword ptr [ESI + 0x11b4],EAX */
    c->eip = 0x3159e65u; recomp_jump(c, 0x3159e6bu); return;
}

void fn_03159e6b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x12f8u);  /* 03159e6b LEA ECX,dword ptr [ESI + 0x12f8] */
    c->eip = 0x3159e6bu; recomp_jump(c, 0x3159e71u); return;
}

void fn_03159e71(X86 *RECOMP_CTX c) {
    c->r[2] = 0x10u;  /* 03159e71 MOV EDX,0x10 */
    c->eip = 0x3159e71u; recomp_jump(c, 0x3159e76u); return;
}

void fn_03159e76(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 03159e76 MOV dword ptr [ECX],EAX */
    c->eip = 0x3159e76u; recomp_jump(c, 0x3159e78u); return;
}

void fn_03159e78(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 03159e78 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x3159e78u; recomp_jump(c, 0x3159e7bu); return;
}

void fn_03159e7b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 03159e7b MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x3159e7bu; recomp_jump(c, 0x3159e7eu); return;
}

void fn_03159e7e(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 03159e7e MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x3159e7eu; recomp_jump(c, 0x3159e81u); return;
}

void fn_03159e81(X86 *RECOMP_CTX c) {
    {   /* 03159e81 ADD ECX,0x10 */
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
    c->eip = 0x3159e81u; recomp_jump(c, 0x3159e84u); return;
}

void fn_03159e84(X86 *RECOMP_CTX c) {
    {   /* 03159e84 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    c->eip = 0x3159e84u; recomp_jump(c, 0x3159e87u); return;
}

void fn_03159e87(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3159e87u; recomp_jump(c, 0x3159e76u); return; }  /* 03159e87 JNE 0x3159e76 */
    c->eip = 0x3159e87u; recomp_jump(c, 0x3159e89u); return;
}

void fn_03159e89(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03159e89 MOV ECX,ESI */
    c->eip = 0x3159e89u; recomp_jump(c, 0x3159e8bu); return;
}

void fn_03159e8b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x13fcu), (uint32_t)(c->r[0]));  /* 03159e8b MOV dword ptr [ESI + 0x13fc],EAX */
    c->eip = 0x3159e8bu; recomp_jump(c, 0x3159e91u); return;
}

void fn_03159e91(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1400u), (uint32_t)(c->r[0]));  /* 03159e91 MOV dword ptr [ESI + 0x1400],EAX */
    c->eip = 0x3159e91u; recomp_jump(c, 0x3159e97u); return;
}

void fn_03159e97(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1404u), (uint32_t)(c->r[0]));  /* 03159e97 MOV dword ptr [ESI + 0x1404],EAX */
    c->eip = 0x3159e97u; recomp_jump(c, 0x3159e9du); return;
}

void fn_03159e9d(X86 *RECOMP_CTX c) {
    {   /* 03159e9d CALL 0x31580d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3159ea2u);
        recomp_call(c, 0x31580d0u);
    }
    c->eip = 0x3159e9du; recomp_jump(c, 0x3159ea2u); return;
}

void fn_03159ea2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03159ea2 MOV EAX,ESI */
    c->eip = 0x3159ea2u; recomp_jump(c, 0x3159ea4u); return;
}

void fn_03159ea4(X86 *RECOMP_CTX c) {
    {   /* 03159ea4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3159ea4u; recomp_jump(c, 0x3159ea5u); return;
}

void fn_03159ea5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03159ea5 RET */
}

void fn_0315a690(X86 *RECOMP_CTX c) {
    {   /* 0315a690 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315a690u; recomp_jump(c, 0x315a691u); return;
}

void fn_0315a691(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0315a691 MOV ESI,ECX */
    c->eip = 0x315a691u; recomp_jump(c, 0x315a693u); return;
}

void fn_0315a693(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 0315a693 MOV dword ptr [ESI + 0x4],0x31dc4a0 */
    c->eip = 0x315a693u; recomp_jump(c, 0x315a69au); return;
}

void fn_0315a69a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 0315a69a LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x315a69au; recomp_jump(c, 0x315a69du); return;
}

void fn_0315a69d(X86 *RECOMP_CTX c) {
    {   /* 0315a69d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x315a69du; recomp_jump(c, 0x315a69fu); return;
}

void fn_0315a69f(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321e7d4u));  /* 0315a69f MOV dword ptr [ESI],0x321e7d4 */
    c->eip = 0x315a69fu; recomp_jump(c, 0x315a6a5u); return;
}

void fn_0315a6a5(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x321e7c8u));  /* 0315a6a5 MOV dword ptr [EAX],0x321e7c8 */
    c->eip = 0x315a6a5u; recomp_jump(c, 0x315a6abu); return;
}

void fn_0315a6ab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0315a6ab MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x315a6abu; recomp_jump(c, 0x315a6b2u); return;
}

void fn_0315a6b2(X86 *RECOMP_CTX c) {
    {   /* 0315a6b2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315a6b2u; recomp_jump(c, 0x315a6b4u); return;
}

void fn_0315a6b4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[1]));  /* 0315a6b4 MOV byte ptr [ESI + 0xc],CL */
    c->eip = 0x315a6b4u; recomp_jump(c, 0x315a6b7u); return;
}

void fn_0315a6b7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[1]));  /* 0315a6b7 MOV dword ptr [ESI + 0x30],ECX */
    c->eip = 0x315a6b7u; recomp_jump(c, 0x315a6bau); return;
}

void fn_0315a6ba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[1]));  /* 0315a6ba MOV dword ptr [ESI + 0x34],ECX */
    c->eip = 0x315a6bau; recomp_jump(c, 0x315a6bdu); return;
}

void fn_0315a6bd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 0315a6bd MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x315a6bdu; recomp_jump(c, 0x315a6c3u); return;
}

void fn_0315a6c3(X86 *RECOMP_CTX c) {
    {   /* 0315a6c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315a6c3u; recomp_jump(c, 0x315a6c4u); return;
}

void fn_0315a6c4(X86 *RECOMP_CTX c) {
    {   /* 0315a6c4 CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x315a6c9u);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x315a6c4u; recomp_jump(c, 0x315a6c9u); return;
}

void fn_0315a6c9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0315a6c9 MOV EAX,ESI */
    c->eip = 0x315a6c9u; recomp_jump(c, 0x315a6cbu); return;
}

void fn_0315a6cb(X86 *RECOMP_CTX c) {
    {   /* 0315a6cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x315a6cbu; recomp_jump(c, 0x315a6ccu); return;
}

void fn_0315a6cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0315a6cc RET */
}

void fn_0315a9f0(X86 *RECOMP_CTX c) {
    {   /* 0315a9f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315a9f0u; recomp_jump(c, 0x315a9f1u); return;
}

void fn_0315a9f1(X86 *RECOMP_CTX c) {
    {   /* 0315a9f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315a9f1u; recomp_jump(c, 0x315a9f2u); return;
}

void fn_0315a9f2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0315a9f2 MOV ESI,ECX */
    c->eip = 0x315a9f2u; recomp_jump(c, 0x315a9f4u); return;
}

void fn_0315a9f4(X86 *RECOMP_CTX c) {
    {   /* 0315a9f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315a9f4u; recomp_jump(c, 0x315a9f5u); return;
}

void fn_0315a9f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 0315a9f5 MOV dword ptr [ESI + 0x4],0x31dc4a0 */
    c->eip = 0x315a9f5u; recomp_jump(c, 0x315a9fcu); return;
}

void fn_0315a9fc(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 0315a9fc LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x315a9fcu; recomp_jump(c, 0x315a9ffu); return;
}

void fn_0315a9ff(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321e81cu));  /* 0315a9ff MOV dword ptr [ESI],0x321e81c */
    c->eip = 0x315a9ffu; recomp_jump(c, 0x315aa05u); return;
}

void fn_0315aa05(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x321e810u));  /* 0315aa05 MOV dword ptr [EDI],0x321e810 */
    c->eip = 0x315aa05u; recomp_jump(c, 0x315aa0bu); return;
}

void fn_0315aa0b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0315aa0b MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x315aa0bu; recomp_jump(c, 0x315aa12u); return;
}

void fn_0315aa12(X86 *RECOMP_CTX c) {
    {   /* 0315aa12 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x315aa12u; recomp_jump(c, 0x315aa14u); return;
}

void fn_0315aa14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 0315aa14 LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x315aa14u; recomp_jump(c, 0x315aa17u); return;
}

void fn_0315aa17(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 0315aa17 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x315aa17u; recomp_jump(c, 0x315aa1au); return;
}

void fn_0315aa1a(X86 *RECOMP_CTX c) {
    {   /* 0315aa1a CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x315aa20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x315aa1au; recomp_jump(c, 0x315aa20u); return;
}

void fn_0315aa20(X86 *RECOMP_CTX c) {
    {   /* 0315aa20 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315aa20u; recomp_jump(c, 0x315aa22u); return;
}

void fn_0315aa22(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 0315aa22 MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x315aa22u; recomp_jump(c, 0x315aa25u); return;
}

void fn_0315aa25(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 0315aa25 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x315aa25u; recomp_jump(c, 0x315aa28u); return;
}

void fn_0315aa28(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 0315aa28 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x315aa28u; recomp_jump(c, 0x315aa2bu); return;
}

void fn_0315aa2b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 0315aa2b MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x315aa2bu; recomp_jump(c, 0x315aa2eu); return;
}

void fn_0315aa2e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3cu), (uint8_t)((uint8_t)c->r[3]));  /* 0315aa2e MOV byte ptr [ESI + 0x3c],BL */
    c->eip = 0x315aa2eu; recomp_jump(c, 0x315aa31u); return;
}

void fn_0315aa31(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3du), (uint8_t)((uint8_t)c->r[3]));  /* 0315aa31 MOV byte ptr [ESI + 0x3d],BL */
    c->eip = 0x315aa31u; recomp_jump(c, 0x315aa34u); return;
}

void fn_0315aa34(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 0315aa34 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x315aa34u; recomp_jump(c, 0x315aa3au); return;
}

void fn_0315aa3a(X86 *RECOMP_CTX c) {
    {   /* 0315aa3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x315aa3au; recomp_jump(c, 0x315aa3bu); return;
}

void fn_0315aa3b(X86 *RECOMP_CTX c) {
    {   /* 0315aa3b CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x315aa40u);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x315aa3bu; recomp_jump(c, 0x315aa40u); return;
}

void fn_0315aa40(X86 *RECOMP_CTX c) {
    {   /* 0315aa40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x315aa40u; recomp_jump(c, 0x315aa41u); return;
}

void fn_0315aa41(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0315aa41 MOV EAX,ESI */
    c->eip = 0x315aa41u; recomp_jump(c, 0x315aa43u); return;
}

void fn_0315aa43(X86 *RECOMP_CTX c) {
    {   /* 0315aa43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x315aa43u; recomp_jump(c, 0x315aa44u); return;
}

void fn_0315aa44(X86 *RECOMP_CTX c) {
    {   /* 0315aa44 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x315aa44u; recomp_jump(c, 0x315aa45u); return;
}

void fn_0315aa45(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0315aa45 RET */
}

void fn_0315e580(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + 0x1cu)));  /* 0315e580 FLD float ptr [ECX + 0x1c] */
    c->eip = 0x315e580u; recomp_jump(c, 0x315e583u); return;
}

void fn_0315e583(X86 *RECOMP_CTX c) {
    {   /* 0315e583 FCOMP float ptr [EDX + 0x1c] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[2] + 0x1cu)));
        fdrop(c);
    }
    c->eip = 0x315e583u; recomp_jump(c, 0x315e586u); return;
}

void fn_0315e586(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0315e586 FNSTSW AX */
    c->eip = 0x315e586u; recomp_jump(c, 0x315e588u); return;
}

void fn_0315e588(X86 *RECOMP_CTX c) {
    {   /* 0315e588 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x315e588u; recomp_jump(c, 0x315e58bu); return;
}

void fn_0315e58b(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x315e58bu; recomp_jump(c, 0x315e593u); return; }  /* 0315e58b JP 0x315e593 */
    c->eip = 0x315e58bu; recomp_jump(c, 0x315e58du); return;
}

void fn_0315e58d(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0315e58d MOV EAX,0x1 */
    c->eip = 0x315e58du; recomp_jump(c, 0x315e592u); return;
}

void fn_0315e592(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0315e592 RET */
}

void fn_0315e593(X86 *RECOMP_CTX c) {
    {   /* 0315e593 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x315e593u; recomp_jump(c, 0x315e595u); return;
}

void fn_0315e595(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0315e595 RET */
}

void fn_0315e5a0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + 0x1cu)));  /* 0315e5a0 FLD float ptr [ECX + 0x1c] */
    c->eip = 0x315e5a0u; recomp_jump(c, 0x315e5a3u); return;
}

void fn_0315e5a3(X86 *RECOMP_CTX c) {
    {   /* 0315e5a3 FCOMP float ptr [EDX + 0x1c] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[2] + 0x1cu)));
        fdrop(c);
    }
    c->eip = 0x315e5a3u; recomp_jump(c, 0x315e5a6u); return;
}

void fn_0315e5a6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0315e5a6 FNSTSW AX */
    c->eip = 0x315e5a6u; recomp_jump(c, 0x315e5a8u); return;
}

void fn_0315e5a8(X86 *RECOMP_CTX c) {
    {   /* 0315e5a8 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x315e5a8u; recomp_jump(c, 0x315e5abu); return;
}

void fn_0315e5ab(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x315e5abu; recomp_jump(c, 0x315e5b3u); return; }  /* 0315e5ab JNE 0x315e5b3 */
    c->eip = 0x315e5abu; recomp_jump(c, 0x315e5adu); return;
}

void fn_0315e5ad(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0315e5ad MOV EAX,0x1 */
    c->eip = 0x315e5adu; recomp_jump(c, 0x315e5b2u); return;
}

void fn_0315e5b2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0315e5b2 RET */
}

void fn_0315e5b3(X86 *RECOMP_CTX c) {
    {   /* 0315e5b3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x315e5b3u; recomp_jump(c, 0x315e5b5u); return;
}

void fn_0315e5b5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0315e5b5 RET */
}

void fn_03160c60(X86 *RECOMP_CTX c) {
    {   /* 03160c60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3160c60u; recomp_jump(c, 0x3160c61u); return;
}

void fn_03160c61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03160c61 MOV EBP,ESP */
    c->eip = 0x3160c61u; recomp_jump(c, 0x3160c63u); return;
}

void fn_03160c63(X86 *RECOMP_CTX c) {
    {   /* 03160c63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3160c63u; recomp_jump(c, 0x3160c64u); return;
}

void fn_03160c64(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[1]);  /* 03160c64 MOV ECX,dword ptr [ECX] */
    c->eip = 0x3160c64u; recomp_jump(c, 0x3160c66u); return;
}

void fn_03160c66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03160c66 MOV EAX,dword ptr [ECX] */
    c->eip = 0x3160c66u; recomp_jump(c, 0x3160c68u); return;
}

void fn_03160c68(X86 *RECOMP_CTX c) {
    {   /* 03160c68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3160c68u; recomp_jump(c, 0x3160c69u); return;
}

void fn_03160c69(X86 *RECOMP_CTX c) {
    {   /* 03160c69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3160c69u; recomp_jump(c, 0x3160c6au); return;
}

void fn_03160c6a(X86 *RECOMP_CTX c) {
    {   /* 03160c6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3160c6au; recomp_jump(c, 0x3160c6bu); return;
}

void fn_03160c6b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 03160c6b MOV EDI,EDX */
    c->eip = 0x3160c6bu; recomp_jump(c, 0x3160c6du); return;
}

void fn_03160c6d(X86 *RECOMP_CTX c) {
    {   /* 03160c6d CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x3160c70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3160c6du; recomp_jump(c, 0x3160c70u); return;
}

void fn_03160c70(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 03160c70 MOV ECX,dword ptr [EDI] */
    c->eip = 0x3160c70u; recomp_jump(c, 0x3160c72u); return;
}

void fn_03160c72(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03160c72 MOV EDX,dword ptr [ECX] */
    c->eip = 0x3160c72u; recomp_jump(c, 0x3160c74u); return;
}

void fn_03160c74(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03160c74 MOV ESI,EAX */
    c->eip = 0x3160c74u; recomp_jump(c, 0x3160c76u); return;
}

void fn_03160c76(X86 *RECOMP_CTX c) {
    {   /* 03160c76 CALL dword ptr [EDX + 0x38] */
        uint32_t t_ = rd32((c->r[2] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x3160c79u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3160c76u; recomp_jump(c, 0x3160c79u); return;
}

void fn_03160c79(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 03160c79 MOV EBX,EAX */
    c->eip = 0x3160c79u; recomp_jump(c, 0x3160c7bu); return;
}

void fn_03160c7b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 03160c7b MOV EAX,dword ptr [ESI] */
    c->eip = 0x3160c7bu; recomp_jump(c, 0x3160c7du); return;
}

void fn_03160c7d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03160c7d MOV ECX,ESI */
    c->eip = 0x3160c7du; recomp_jump(c, 0x3160c7fu); return;
}

void fn_03160c7f(X86 *RECOMP_CTX c) {
    {   /* 03160c7f CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3160c82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3160c7fu; recomp_jump(c, 0x3160c82u); return;
}

void fn_03160c82(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 03160c82 MOV EDX,dword ptr [EBX] */
    c->eip = 0x3160c82u; recomp_jump(c, 0x3160c84u); return;
}

void fn_03160c84(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 03160c84 MOV ECX,EBX */
    c->eip = 0x3160c84u; recomp_jump(c, 0x3160c86u); return;
}

void fn_03160c86(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03160c86 MOV EDI,EAX */
    c->eip = 0x3160c86u; recomp_jump(c, 0x3160c88u); return;
}

void fn_03160c88(X86 *RECOMP_CTX c) {
    {   /* 03160c88 CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3160c8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3160c88u; recomp_jump(c, 0x3160c8bu); return;
}

void fn_03160c8b(X86 *RECOMP_CTX c) {
    {   /* 03160c8b CMP EDI,EAX */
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
    c->eip = 0x3160c8bu; recomp_jump(c, 0x3160c8du); return;
}

void fn_03160c8d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3160c8du; recomp_jump(c, 0x3160c98u); return; }  /* 03160c8d JE 0x3160c98 */
    c->eip = 0x3160c8du; recomp_jump(c, 0x3160c8fu); return;
}

void fn_03160c8f(X86 *RECOMP_CTX c) {
    {   /* 03160c8f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3160c8fu; recomp_jump(c, 0x3160c90u); return;
}

void fn_03160c90(X86 *RECOMP_CTX c) {
    {   /* 03160c90 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3160c90u; recomp_jump(c, 0x3160c91u); return;
}

void fn_03160c91(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 03160c91 MOV AL,0x1 */
    c->eip = 0x3160c91u; recomp_jump(c, 0x3160c93u); return;
}

void fn_03160c93(X86 *RECOMP_CTX c) {
    {   /* 03160c93 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3160c93u; recomp_jump(c, 0x3160c94u); return;
}

void fn_03160c94(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03160c94 MOV ESP,EBP */
    c->eip = 0x3160c94u; recomp_jump(c, 0x3160c96u); return;
}

void fn_03160c96(X86 *RECOMP_CTX c) {
    {   /* 03160c96 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3160c96u; recomp_jump(c, 0x3160c97u); return;
}

void fn_03160c97(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03160c97 RET */
}

void fn_03160c98(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x321af00u);  /* 03160c98 MOV EDX,dword ptr [0x321af00] */
    c->eip = 0x3160c98u; recomp_jump(c, 0x3160c9eu); return;
}

void fn_03160c9e(X86 *RECOMP_CTX c) {
    {   /* 03160c9e CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3160c9eu; recomp_jump(c, 0x3160ca0u); return;
}

void fn_03160ca0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3160ca0u; recomp_jump(c, 0x3160cb5u); return; }  /* 03160ca0 JE 0x3160cb5 */
    c->eip = 0x3160ca0u; recomp_jump(c, 0x3160ca2u); return;
}

void fn_03160ca2(X86 *RECOMP_CTX c) {
    {   /* 03160ca2 CMP EDI,dword ptr [0x321aefc] */
        uint32_t a_ = c->r[7], b_ = rd32(0x321aefcu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3160ca2u; recomp_jump(c, 0x3160ca8u); return;
}

void fn_03160ca8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3160ca8u; recomp_jump(c, 0x3160cb5u); return; }  /* 03160ca8 JE 0x3160cb5 */
    c->eip = 0x3160ca8u; recomp_jump(c, 0x3160caau); return;
}

void fn_03160caa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x324b8f8u);  /* 03160caa MOV ECX,dword ptr [0x324b8f8] */
    c->eip = 0x3160caau; recomp_jump(c, 0x3160cb0u); return;
}

void fn_03160cb0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x2cu));  /* 03160cb0 MOV ECX,dword ptr [ECX + 0x2c] */
    c->eip = 0x3160cb0u; recomp_jump(c, 0x3160cb3u); return;
}

void fn_03160cb3(X86 *RECOMP_CTX c) {
    c->eip = 0x3160cb3u; recomp_jump(c, 0x3160cbbu); return;  /* 03160cb3 JMP 0x3160cbb */
}

void fn_03160cb5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 03160cb5 MOV ECX,dword ptr [ESI + 0xa0] */
    c->eip = 0x3160cb5u; recomp_jump(c, 0x3160cbbu); return;
}

void fn_03160cbb(X86 *RECOMP_CTX c) {
    {   /* 03160cbb CMP EAX,EDX */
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
    c->eip = 0x3160cbbu; recomp_jump(c, 0x3160cbdu); return;
}

void fn_03160cbd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 03160cbd MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x3160cbdu; recomp_jump(c, 0x3160cc0u); return;
}

void fn_03160cc0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3160cc0u; recomp_jump(c, 0x3160cd5u); return; }  /* 03160cc0 JE 0x3160cd5 */
    c->eip = 0x3160cc0u; recomp_jump(c, 0x3160cc2u); return;
}

void fn_03160cc2(X86 *RECOMP_CTX c) {
    {   /* 03160cc2 CMP EAX,dword ptr [0x321aefc] */
        uint32_t a_ = c->r[0], b_ = rd32(0x321aefcu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3160cc2u; recomp_jump(c, 0x3160cc8u); return;
}

void fn_03160cc8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3160cc8u; recomp_jump(c, 0x3160cd5u); return; }  /* 03160cc8 JE 0x3160cd5 */
    c->eip = 0x3160cc8u; recomp_jump(c, 0x3160ccau); return;
}

void fn_03160cca(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x324b8f8u);  /* 03160cca MOV ECX,dword ptr [0x324b8f8] */
    c->eip = 0x3160ccau; recomp_jump(c, 0x3160cd0u); return;
}

void fn_03160cd0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x2cu));  /* 03160cd0 MOV ECX,dword ptr [ECX + 0x2c] */
    c->eip = 0x3160cd0u; recomp_jump(c, 0x3160cd3u); return;
}

void fn_03160cd3(X86 *RECOMP_CTX c) {
    c->eip = 0x3160cd3u; recomp_jump(c, 0x3160cdbu); return;  /* 03160cd3 JMP 0x3160cdb */
}

void fn_03160cd5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0xa0u));  /* 03160cd5 MOV ECX,dword ptr [EBX + 0xa0] */
    c->eip = 0x3160cd5u; recomp_jump(c, 0x3160cdbu); return;
}

void fn_03160cdb(X86 *RECOMP_CTX c) {
    {   /* 03160cdb CMP dword ptr [EBP + -0x4],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x3160cdbu; recomp_jump(c, 0x3160cdeu); return;
}

void fn_03160cde(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3160cdeu; recomp_jump(c, 0x3160c8fu); return; }  /* 03160cde JNE 0x3160c8f */
    c->eip = 0x3160cdeu; recomp_jump(c, 0x3160ce0u); return;
}

void fn_03160ce0(X86 *RECOMP_CTX c) {
    {   /* 03160ce0 CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3160ce0u; recomp_jump(c, 0x3160ce2u); return;
}

void fn_03160ce2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3160ce2u; recomp_jump(c, 0x3160cf4u); return; }  /* 03160ce2 JE 0x3160cf4 */
    c->eip = 0x3160ce2u; recomp_jump(c, 0x3160ce4u); return;
}

void fn_03160ce4(X86 *RECOMP_CTX c) {
    {   /* 03160ce4 CMP EDI,dword ptr [0x321aefc] */
        uint32_t a_ = c->r[7], b_ = rd32(0x321aefcu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3160ce4u; recomp_jump(c, 0x3160ceau); return;
}

void fn_03160cea(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3160ceau; recomp_jump(c, 0x3160cf4u); return; }  /* 03160cea JE 0x3160cf4 */
    c->eip = 0x3160ceau; recomp_jump(c, 0x3160cecu); return;
}

void fn_03160cec(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x154u));  /* 03160cec MOV ESI,dword ptr [ESI + 0x154] */
    c->eip = 0x3160cecu; recomp_jump(c, 0x3160cf2u); return;
}

void fn_03160cf2(X86 *RECOMP_CTX c) {
    c->eip = 0x3160cf2u; recomp_jump(c, 0x3160cfau); return;  /* 03160cf2 JMP 0x3160cfa */
}

void fn_03160cf4(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x94u));  /* 03160cf4 MOV ESI,dword ptr [ESI + 0x94] */
    c->eip = 0x3160cf4u; recomp_jump(c, 0x3160cfau); return;
}

void fn_03160cfa(X86 *RECOMP_CTX c) {
    {   /* 03160cfa CMP EAX,EDX */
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
    c->eip = 0x3160cfau; recomp_jump(c, 0x3160cfcu); return;
}

void fn_03160cfc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3160cfcu; recomp_jump(c, 0x3160d18u); return; }  /* 03160cfc JE 0x3160d18 */
    c->eip = 0x3160cfcu; recomp_jump(c, 0x3160cfeu); return;
}

void fn_03160cfe(X86 *RECOMP_CTX c) {
    {   /* 03160cfe CMP EAX,dword ptr [0x321aefc] */
        uint32_t a_ = c->r[0], b_ = rd32(0x321aefcu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3160cfeu; recomp_jump(c, 0x3160d04u); return;
}

void fn_03160d04(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3160d04u; recomp_jump(c, 0x3160d18u); return; }  /* 03160d04 JE 0x3160d18 */
    c->eip = 0x3160d04u; recomp_jump(c, 0x3160d06u); return;
}

void fn_03160d06(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[3] + 0x154u));  /* 03160d06 MOV EBX,dword ptr [EBX + 0x154] */
    c->eip = 0x3160d06u; recomp_jump(c, 0x3160d0cu); return;
}

void fn_03160d0c(X86 *RECOMP_CTX c) {
    {   /* 03160d0c CMP ESI,EBX */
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
    c->eip = 0x3160d0cu; recomp_jump(c, 0x3160d0eu); return;
}

void fn_03160d0e(X86 *RECOMP_CTX c) {
    {   /* 03160d0e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3160d0eu; recomp_jump(c, 0x3160d0fu); return;
}

void fn_03160d0f(X86 *RECOMP_CTX c) {
    {   /* 03160d0f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3160d0fu; recomp_jump(c, 0x3160d10u); return;
}

void fn_03160d10(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 03160d10 SETNE AL */
    c->eip = 0x3160d10u; recomp_jump(c, 0x3160d13u); return;
}

void fn_03160d13(X86 *RECOMP_CTX c) {
    {   /* 03160d13 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3160d13u; recomp_jump(c, 0x3160d14u); return;
}

void fn_03160d14(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03160d14 MOV ESP,EBP */
    c->eip = 0x3160d14u; recomp_jump(c, 0x3160d16u); return;
}

void fn_03160d16(X86 *RECOMP_CTX c) {
    {   /* 03160d16 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3160d16u; recomp_jump(c, 0x3160d17u); return;
}

void fn_03160d17(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03160d17 RET */
}

void fn_03160d18(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[3] + 0x94u));  /* 03160d18 MOV EBX,dword ptr [EBX + 0x94] */
    c->eip = 0x3160d18u; recomp_jump(c, 0x3160d1eu); return;
}

void fn_03160d1e(X86 *RECOMP_CTX c) {
    {   /* 03160d1e CMP ESI,EBX */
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
    c->eip = 0x3160d1eu; recomp_jump(c, 0x3160d20u); return;
}

void fn_03160d20(X86 *RECOMP_CTX c) {
    {   /* 03160d20 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3160d20u; recomp_jump(c, 0x3160d21u); return;
}

void fn_03160d21(X86 *RECOMP_CTX c) {
    {   /* 03160d21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3160d21u; recomp_jump(c, 0x3160d22u); return;
}

void fn_03160d22(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 03160d22 SETNE AL */
    c->eip = 0x3160d22u; recomp_jump(c, 0x3160d25u); return;
}

void fn_03160d25(X86 *RECOMP_CTX c) {
    {   /* 03160d25 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3160d25u; recomp_jump(c, 0x3160d26u); return;
}

void fn_03160d26(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03160d26 MOV ESP,EBP */
    c->eip = 0x3160d26u; recomp_jump(c, 0x3160d28u); return;
}

void fn_03160d28(X86 *RECOMP_CTX c) {
    {   /* 03160d28 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3160d28u; recomp_jump(c, 0x3160d29u); return;
}

void fn_03160d29(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03160d29 RET */
}

void fn_03168ed0(X86 *RECOMP_CTX c) {
    {   /* 03168ed0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3168ed0u; recomp_jump(c, 0x3168ed1u); return;
}

void fn_03168ed1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03168ed1 MOV EBP,ESP */
    c->eip = 0x3168ed1u; recomp_jump(c, 0x3168ed3u); return;
}

void fn_03168ed3(X86 *RECOMP_CTX c) {
    {   /* 03168ed3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3168ed3u; recomp_jump(c, 0x3168ed4u); return;
}

void fn_03168ed4(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 03168ed4 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x3168ed4u; recomp_jump(c, 0x3168ed7u); return;
}

void fn_03168ed7(X86 *RECOMP_CTX c) {
    {   /* 03168ed7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3168ed7u; recomp_jump(c, 0x3168ed8u); return;
}

void fn_03168ed8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 03168ed8 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x3168ed8u; recomp_jump(c, 0x3168edbu); return;
}

void fn_03168edb(X86 *RECOMP_CTX c) {
    {   /* 03168edb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3168edbu; recomp_jump(c, 0x3168edcu); return;
}

void fn_03168edc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 03168edc MOV EDI,ECX */
    c->eip = 0x3168edcu; recomp_jump(c, 0x3168edeu); return;
}

void fn_03168ede(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03168ede MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3168edeu; recomp_jump(c, 0x3168ee1u); return;
}

void fn_03168ee1(X86 *RECOMP_CTX c) {
    {   /* 03168ee1 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x3168ee1u; recomp_jump(c, 0x3168ee3u); return;
}

void fn_03168ee3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3168ee3u; recomp_jump(c, 0x3168f1bu); return; }  /* 03168ee3 JNE 0x3168f1b */
    c->eip = 0x3168ee3u; recomp_jump(c, 0x3168ee5u); return;
}

void fn_03168ee5(X86 *RECOMP_CTX c) {
    {   /* 03168ee5 CMP EBX,EAX */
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
    c->eip = 0x3168ee5u; recomp_jump(c, 0x3168ee7u); return;
}

void fn_03168ee7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3168ee7u; recomp_jump(c, 0x3168f1bu); return; }  /* 03168ee7 JNE 0x3168f1b */
    c->eip = 0x3168ee7u; recomp_jump(c, 0x3168ee9u); return;
}

void fn_03168ee9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 03168ee9 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x3168ee9u; recomp_jump(c, 0x3168eecu); return;
}

void fn_03168eec(X86 *RECOMP_CTX c) {
    {   /* 03168eec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3168eecu; recomp_jump(c, 0x3168eedu); return;
}

void fn_03168eed(X86 *RECOMP_CTX c) {
    {   /* 03168eed CALL 0x3167ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3168ef2u);
        recomp_call(c, 0x3167ff0u);
    }
    c->eip = 0x3168eedu; recomp_jump(c, 0x3168ef2u); return;
}

void fn_03168ef2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03168ef2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3168ef2u; recomp_jump(c, 0x3168ef5u); return;
}

void fn_03168ef5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03168ef5 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3168ef5u; recomp_jump(c, 0x3168ef8u); return;
}

void fn_03168ef8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03168ef8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3168ef8u; recomp_jump(c, 0x3168efbu); return;
}

void fn_03168efb(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 03168efb MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x3168efbu; recomp_jump(c, 0x3168f02u); return;
}

void fn_03168f02(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03168f02 MOV dword ptr [EAX],EAX */
    c->eip = 0x3168f02u; recomp_jump(c, 0x3168f04u); return;
}

void fn_03168f04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03168f04 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3168f04u; recomp_jump(c, 0x3168f07u); return;
}

void fn_03168f07(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03168f07 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3168f07u; recomp_jump(c, 0x3168f0au); return;
}

void fn_03168f0a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 03168f0a MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x3168f0au; recomp_jump(c, 0x3168f0du); return;
}

void fn_03168f0d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03168f0d MOV EDX,dword ptr [ECX] */
    c->eip = 0x3168f0du; recomp_jump(c, 0x3168f0fu); return;
}

void fn_03168f0f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03168f0f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3168f0fu; recomp_jump(c, 0x3168f12u); return;
}

void fn_03168f12(X86 *RECOMP_CTX c) {
    {   /* 03168f12 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3168f12u; recomp_jump(c, 0x3168f13u); return;
}

void fn_03168f13(X86 *RECOMP_CTX c) {
    {   /* 03168f13 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3168f13u; recomp_jump(c, 0x3168f14u); return;
}

void fn_03168f14(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 03168f14 MOV dword ptr [EAX],EDX */
    c->eip = 0x3168f14u; recomp_jump(c, 0x3168f16u); return;
}

void fn_03168f16(X86 *RECOMP_CTX c) {
    {   /* 03168f16 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3168f16u; recomp_jump(c, 0x3168f17u); return;
}

void fn_03168f17(X86 *RECOMP_CTX c) {
    {   /* 03168f17 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3168f17u; recomp_jump(c, 0x3168f18u); return;
}

void fn_03168f18(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03168f18 RET 0xc */
}

void fn_03168f1b(X86 *RECOMP_CTX c) {
    {   /* 03168f1b CMP ESI,EBX */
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
    c->eip = 0x3168f1bu; recomp_jump(c, 0x3168f1du); return;
}

void fn_03168f1d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3168f1du; recomp_jump(c, 0x3168f77u); return; }  /* 03168f1d JE 0x3168f77 */
    c->eip = 0x3168f1du; recomp_jump(c, 0x3168f1fu); return;
}

void fn_03168f1f(X86 *RECOMP_CTX c) {
    ;  /* 03168f1f NOP */
    c->eip = 0x3168f1fu; recomp_jump(c, 0x3168f20u); return;
}

void fn_03168f20(X86 *RECOMP_CTX c) {
    {   /* 03168f20 CMP byte ptr [ESI + 0x11],0x0 */
        uint32_t ad_ = (c->r[6] + 0x11u);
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
    c->eip = 0x3168f20u; recomp_jump(c, 0x3168f24u); return;
}

void fn_03168f24(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03168f24 MOV ECX,ESI */
    c->eip = 0x3168f24u; recomp_jump(c, 0x3168f26u); return;
}

void fn_03168f26(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3168f26u; recomp_jump(c, 0x3168f67u); return; }  /* 03168f26 JNE 0x3168f67 */
    c->eip = 0x3168f26u; recomp_jump(c, 0x3168f28u); return;
}

void fn_03168f28(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 03168f28 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x3168f28u; recomp_jump(c, 0x3168f2bu); return;
}

void fn_03168f2b(X86 *RECOMP_CTX c) {
    {   /* 03168f2b CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x3168f2bu; recomp_jump(c, 0x3168f2fu); return;
}

void fn_03168f2f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3168f2fu; recomp_jump(c, 0x3168f4cu); return; }  /* 03168f2f JNE 0x3168f4c */
    c->eip = 0x3168f2fu; recomp_jump(c, 0x3168f31u); return;
}

void fn_03168f31(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03168f31 MOV ESI,EAX */
    c->eip = 0x3168f31u; recomp_jump(c, 0x3168f33u); return;
}

void fn_03168f33(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 03168f33 MOV EAX,dword ptr [ESI] */
    c->eip = 0x3168f33u; recomp_jump(c, 0x3168f35u); return;
}

void fn_03168f35(X86 *RECOMP_CTX c) {
    {   /* 03168f35 CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x3168f35u; recomp_jump(c, 0x3168f39u); return;
}

void fn_03168f39(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3168f39u; recomp_jump(c, 0x3168f67u); return; }  /* 03168f39 JNE 0x3168f67 */
    c->eip = 0x3168f39u; recomp_jump(c, 0x3168f3bu); return;
}

void fn_03168f3b(X86 *RECOMP_CTX c) {
    c->eip = 0x3168f3bu; recomp_jump(c, 0x3168f40u); return;  /* 03168f3b JMP 0x3168f40 */
}

void fn_03168f40(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03168f40 MOV ESI,EAX */
    c->eip = 0x3168f40u; recomp_jump(c, 0x3168f42u); return;
}

void fn_03168f42(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 03168f42 MOV EAX,dword ptr [ESI] */
    c->eip = 0x3168f42u; recomp_jump(c, 0x3168f44u); return;
}

void fn_03168f44(X86 *RECOMP_CTX c) {
    {   /* 03168f44 CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x3168f44u; recomp_jump(c, 0x3168f48u); return;
}

void fn_03168f48(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3168f48u; recomp_jump(c, 0x3168f40u); return; }  /* 03168f48 JE 0x3168f40 */
    c->eip = 0x3168f48u; recomp_jump(c, 0x3168f4au); return;
}

void fn_03168f4a(X86 *RECOMP_CTX c) {
    c->eip = 0x3168f4au; recomp_jump(c, 0x3168f67u); return;  /* 03168f4a JMP 0x3168f67 */
}

void fn_03168f4c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 03168f4c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x3168f4cu; recomp_jump(c, 0x3168f4fu); return;
}

void fn_03168f4f(X86 *RECOMP_CTX c) {
    {   /* 03168f4f CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x3168f4fu; recomp_jump(c, 0x3168f53u); return;
}

void fn_03168f53(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3168f53u; recomp_jump(c, 0x3168f65u); return; }  /* 03168f53 JNE 0x3168f65 */
    c->eip = 0x3168f53u; recomp_jump(c, 0x3168f55u); return;
}

void fn_03168f55(X86 *RECOMP_CTX c) {
    {   /* 03168f55 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x3168f55u; recomp_jump(c, 0x3168f58u); return;
}

void fn_03168f58(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3168f58u; recomp_jump(c, 0x3168f65u); return; }  /* 03168f58 JNE 0x3168f65 */
    c->eip = 0x3168f58u; recomp_jump(c, 0x3168f5au); return;
}

void fn_03168f5a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03168f5a MOV ESI,EAX */
    c->eip = 0x3168f5au; recomp_jump(c, 0x3168f5cu); return;
}

void fn_03168f5c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 03168f5c MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x3168f5cu; recomp_jump(c, 0x3168f5fu); return;
}

void fn_03168f5f(X86 *RECOMP_CTX c) {
    {   /* 03168f5f CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x3168f5fu; recomp_jump(c, 0x3168f63u); return;
}

void fn_03168f63(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3168f63u; recomp_jump(c, 0x3168f55u); return; }  /* 03168f63 JE 0x3168f55 */
    c->eip = 0x3168f63u; recomp_jump(c, 0x3168f65u); return;
}

void fn_03168f65(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03168f65 MOV ESI,EAX */
    c->eip = 0x3168f65u; recomp_jump(c, 0x3168f67u); return;
}

void fn_03168f67(X86 *RECOMP_CTX c) {
    {   /* 03168f67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3168f67u; recomp_jump(c, 0x3168f68u); return;
}

void fn_03168f68(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 03168f68 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x3168f68u; recomp_jump(c, 0x3168f6bu); return;
}

void fn_03168f6b(X86 *RECOMP_CTX c) {
    {   /* 03168f6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3168f6bu; recomp_jump(c, 0x3168f6cu); return;
}

void fn_03168f6c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03168f6c MOV ECX,EDI */
    c->eip = 0x3168f6cu; recomp_jump(c, 0x3168f6eu); return;
}

void fn_03168f6e(X86 *RECOMP_CTX c) {
    {   /* 03168f6e CALL 0x3128ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3168f73u);
        recomp_call(c, 0x3128ad0u);
    }
    c->eip = 0x3168f6eu; recomp_jump(c, 0x3168f73u); return;
}

void fn_03168f73(X86 *RECOMP_CTX c) {
    {   /* 03168f73 CMP ESI,EBX */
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
    c->eip = 0x3168f73u; recomp_jump(c, 0x3168f75u); return;
}

void fn_03168f75(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3168f75u; recomp_jump(c, 0x3168f20u); return; }  /* 03168f75 JNE 0x3168f20 */
    c->eip = 0x3168f75u; recomp_jump(c, 0x3168f77u); return;
}

void fn_03168f77(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03168f77 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3168f77u; recomp_jump(c, 0x3168f7au); return;
}

void fn_03168f7a(X86 *RECOMP_CTX c) {
    {   /* 03168f7a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3168f7au; recomp_jump(c, 0x3168f7bu); return;
}

void fn_03168f7b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 03168f7b MOV dword ptr [EAX],ESI */
    c->eip = 0x3168f7bu; recomp_jump(c, 0x3168f7du); return;
}

void fn_03168f7d(X86 *RECOMP_CTX c) {
    {   /* 03168f7d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3168f7du; recomp_jump(c, 0x3168f7eu); return;
}

void fn_03168f7e(X86 *RECOMP_CTX c) {
    {   /* 03168f7e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3168f7eu; recomp_jump(c, 0x3168f7fu); return;
}

void fn_03168f7f(X86 *RECOMP_CTX c) {
    {   /* 03168f7f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3168f7fu; recomp_jump(c, 0x3168f80u); return;
}

void fn_03168f80(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03168f80 RET 0xc */
}

void fn_0316e0c0(X86 *RECOMP_CTX c) {
    {   /* 0316e0c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e0c0u; recomp_jump(c, 0x316e0c1u); return;
}

void fn_0316e0c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0316e0c1 MOV EBP,ESP */
    c->eip = 0x316e0c1u; recomp_jump(c, 0x316e0c3u); return;
}

void fn_0316e0c3(X86 *RECOMP_CTX c) {
    {   /* 0316e0c3 SUB ESP,0x64 */
        uint32_t a_ = c->r[4], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x316e0c3u; recomp_jump(c, 0x316e0c6u); return;
}

void fn_0316e0c6(X86 *RECOMP_CTX c) {
    {   /* 0316e0c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e0c6u; recomp_jump(c, 0x316e0c7u); return;
}

void fn_0316e0c7(X86 *RECOMP_CTX c) {
    {   /* 0316e0c7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x316e0c7u; recomp_jump(c, 0x316e0c9u); return;
}

void fn_0316e0c9(X86 *RECOMP_CTX c) {
    {   /* 0316e0c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e0c9u; recomp_jump(c, 0x316e0cau); return;
}

void fn_0316e0ca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0316e0ca MOV ESI,ECX */
    c->eip = 0x316e0cau; recomp_jump(c, 0x316e0ccu); return;
}

void fn_0316e0cc(X86 *RECOMP_CTX c) {
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[3]));  /* 0316e0cc MOV byte ptr [ESI],BL */
    c->eip = 0x316e0ccu; recomp_jump(c, 0x316e0ceu); return;
}

void fn_0316e0ce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0316e0ce MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x316e0ceu; recomp_jump(c, 0x316e0d1u); return;
}

void fn_0316e0d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0xffffffffu));  /* 0316e0d1 MOV dword ptr [ESI + 0x8],0xffffffff */
    c->eip = 0x316e0d1u; recomp_jump(c, 0x316e0d8u); return;
}

void fn_0316e0d8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 0316e0d8 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x316e0d8u; recomp_jump(c, 0x316e0dbu); return;
}

void fn_0316e0db(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 0316e0db MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x316e0dbu; recomp_jump(c, 0x316e0deu); return;
}

void fn_0316e0de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 0316e0de MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x316e0deu; recomp_jump(c, 0x316e0e1u); return;
}

void fn_0316e0e1(X86 *RECOMP_CTX c) {
    {   /* 0316e0e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e0e1u; recomp_jump(c, 0x316e0e2u); return;
}

void fn_0316e0e2(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xcu);  /* 0316e0e2 LEA EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x316e0e2u; recomp_jump(c, 0x316e0e5u); return;
}

void fn_0316e0e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 0316e0e5 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x316e0e5u; recomp_jump(c, 0x316e0e8u); return;
}

void fn_0316e0e8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x420u), (uint32_t)(c->r[3]));  /* 0316e0e8 MOV dword ptr [ESI + 0x420],EBX */
    c->eip = 0x316e0e8u; recomp_jump(c, 0x316e0eeu); return;
}

void fn_0316e0ee(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x424u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e0ee MOV byte ptr [ESI + 0x424],BL */
    c->eip = 0x316e0eeu; recomp_jump(c, 0x316e0f4u); return;
}

void fn_0316e0f4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x428u), (uint32_t)(c->r[3]));  /* 0316e0f4 MOV dword ptr [ESI + 0x428],EBX */
    c->eip = 0x316e0f4u; recomp_jump(c, 0x316e0fau); return;
}

void fn_0316e0fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x42cu), (uint32_t)(c->r[3]));  /* 0316e0fa MOV dword ptr [ESI + 0x42c],EBX */
    c->eip = 0x316e0fau; recomp_jump(c, 0x316e100u); return;
}

void fn_0316e100(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x430u), (uint32_t)(c->r[3]));  /* 0316e100 MOV dword ptr [ESI + 0x430],EBX */
    c->eip = 0x316e100u; recomp_jump(c, 0x316e106u); return;
}

void fn_0316e106(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x434u), (uint32_t)(c->r[3]));  /* 0316e106 MOV dword ptr [ESI + 0x434],EBX */
    c->eip = 0x316e106u; recomp_jump(c, 0x316e10cu); return;
}

void fn_0316e10c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x438u), (uint32_t)(c->r[3]));  /* 0316e10c MOV dword ptr [ESI + 0x438],EBX */
    c->eip = 0x316e10cu; recomp_jump(c, 0x316e112u); return;
}

void fn_0316e112(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x43cu), (uint32_t)(c->r[3]));  /* 0316e112 MOV dword ptr [ESI + 0x43c],EBX */
    c->eip = 0x316e112u; recomp_jump(c, 0x316e118u); return;
}

void fn_0316e118(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x448u);  /* 0316e118 LEA ECX,dword ptr [ESI + 0x448] */
    c->eip = 0x316e118u; recomp_jump(c, 0x316e11eu); return;
}

void fn_0316e11e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x444u), (uint32_t)(c->r[3]));  /* 0316e11e MOV dword ptr [ESI + 0x444],EBX */
    c->eip = 0x316e11eu; recomp_jump(c, 0x316e124u); return;
}

void fn_0316e124(X86 *RECOMP_CTX c) {
    {   /* 0316e124 CALL 0x3171e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e129u);
        recomp_call(c, 0x3171e40u);
    }
    c->eip = 0x316e124u; recomp_jump(c, 0x316e129u); return;
}

void fn_0316e129(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f000000u;  /* 0316e129 MOV EAX,0x3f000000 */
    c->eip = 0x316e129u; recomp_jump(c, 0x316e12eu); return;
}

void fn_0316e12e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x518u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e12e MOV byte ptr [ESI + 0x518],BL */
    c->eip = 0x316e12eu; recomp_jump(c, 0x316e134u); return;
}

void fn_0316e134(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x51cu), (uint32_t)(c->r[3]));  /* 0316e134 MOV dword ptr [ESI + 0x51c],EBX */
    c->eip = 0x316e134u; recomp_jump(c, 0x316e13au); return;
}

void fn_0316e13a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x520u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e13a MOV byte ptr [ESI + 0x520],BL */
    c->eip = 0x316e13au; recomp_jump(c, 0x316e140u); return;
}

void fn_0316e140(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x528u), (uint32_t)(c->r[3]));  /* 0316e140 MOV dword ptr [ESI + 0x528],EBX */
    c->eip = 0x316e140u; recomp_jump(c, 0x316e146u); return;
}

void fn_0316e146(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x52cu), (uint32_t)(c->r[3]));  /* 0316e146 MOV dword ptr [ESI + 0x52c],EBX */
    c->eip = 0x316e146u; recomp_jump(c, 0x316e14cu); return;
}

void fn_0316e14c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x534u), (uint32_t)(c->r[0]));  /* 0316e14c MOV dword ptr [ESI + 0x534],EAX */
    c->eip = 0x316e14cu; recomp_jump(c, 0x316e152u); return;
}

void fn_0316e152(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x538u), (uint32_t)(c->r[0]));  /* 0316e152 MOV dword ptr [ESI + 0x538],EAX */
    c->eip = 0x316e152u; recomp_jump(c, 0x316e158u); return;
}

void fn_0316e158(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x53cu), (uint32_t)(c->r[0]));  /* 0316e158 MOV dword ptr [ESI + 0x53c],EAX */
    c->eip = 0x316e158u; recomp_jump(c, 0x316e15eu); return;
}

void fn_0316e15e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x540u), (uint32_t)(c->r[0]));  /* 0316e15e MOV dword ptr [ESI + 0x540],EAX */
    c->eip = 0x316e15eu; recomp_jump(c, 0x316e164u); return;
}

void fn_0316e164(X86 *RECOMP_CTX c) {
    {   /* 0316e164 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e164u; recomp_jump(c, 0x316e165u); return;
}

void fn_0316e165(X86 *RECOMP_CTX c) {
    {   /* 0316e165 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e165u; recomp_jump(c, 0x316e167u); return;
}

void fn_0316e167(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0316e167 MOV ECX,EDI */
    c->eip = 0x316e167u; recomp_jump(c, 0x316e169u); return;
}

void fn_0316e169(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x544u), (uint8_t)(0x1u));  /* 0316e169 MOV byte ptr [ESI + 0x544],0x1 */
    c->eip = 0x316e169u; recomp_jump(c, 0x316e170u); return;
}

void fn_0316e170(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x545u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e170 MOV byte ptr [ESI + 0x545],BL */
    c->eip = 0x316e170u; recomp_jump(c, 0x316e176u); return;
}

void fn_0316e176(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x546u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e176 MOV byte ptr [ESI + 0x546],BL */
    c->eip = 0x316e176u; recomp_jump(c, 0x316e17cu); return;
}

void fn_0316e17c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x55cu), (uint32_t)(c->r[3]));  /* 0316e17c MOV dword ptr [ESI + 0x55c],EBX */
    c->eip = 0x316e17cu; recomp_jump(c, 0x316e182u); return;
}

void fn_0316e182(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x564u), (uint32_t)(c->r[3]));  /* 0316e182 MOV dword ptr [ESI + 0x564],EBX */
    c->eip = 0x316e182u; recomp_jump(c, 0x316e188u); return;
}

void fn_0316e188(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x568u), (uint32_t)(c->r[3]));  /* 0316e188 MOV dword ptr [ESI + 0x568],EBX */
    c->eip = 0x316e188u; recomp_jump(c, 0x316e18eu); return;
}

void fn_0316e18e(X86 *RECOMP_CTX c) {
    {   /* 0316e18e CALL 0x316f4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e193u);
        recomp_call(c, 0x316f4f0u);
    }
    c->eip = 0x316e18eu; recomp_jump(c, 0x316e193u); return;
}

void fn_0316e193(X86 *RECOMP_CTX c) {
    {   /* 0316e193 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e193u; recomp_jump(c, 0x316e194u); return;
}

void fn_0316e194(X86 *RECOMP_CTX c) {
    {   /* 0316e194 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e194u; recomp_jump(c, 0x316e195u); return;
}

void fn_0316e195(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0316e195 MOV ECX,EDI */
    c->eip = 0x316e195u; recomp_jump(c, 0x316e197u); return;
}

void fn_0316e197(X86 *RECOMP_CTX c) {
    {   /* 0316e197 CALL 0x316f4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e19cu);
        recomp_call(c, 0x316f4f0u);
    }
    c->eip = 0x316e197u; recomp_jump(c, 0x316e19cu); return;
}

void fn_0316e19c(X86 *RECOMP_CTX c) {
    {   /* 0316e19c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x316e19cu; recomp_jump(c, 0x316e19eu); return;
}

void fn_0316e19e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x20u);  /* 0316e19e LEA EDI,dword ptr [ESI + 0x20] */
    c->eip = 0x316e19eu; recomp_jump(c, 0x316e1a1u); return;
}

void fn_0316e1a1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x100u;  /* 0316e1a1 MOV ECX,0x100 */
    c->eip = 0x316e1a1u; recomp_jump(c, 0x316e1a6u); return;
}

void fn_0316e1a6(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 0316e1a6 STOSD.REP */
    c->eip = 0x316e1a6u; recomp_jump(c, 0x316e1a8u); return;
}

void fn_0316e1a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x2u) & 0xffu);  /* 0316e1a8 MOV CL,0x2 */
    c->eip = 0x316e1a8u; recomp_jump(c, 0x316e1aau); return;
}

void fn_0316e1aa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x5u) & 0xffu);  /* 0316e1aa MOV AL,0x5 */
    c->eip = 0x316e1aau; recomp_jump(c, 0x316e1acu); return;
}

void fn_0316e1ac(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffff9cu), (uint16_t)((uint16_t)c->r[3]));  /* 0316e1ac MOV word ptr [EBP + -0x64],BX */
    c->eip = 0x316e1acu; recomp_jump(c, 0x316e1b0u); return;
}

void fn_0316e1b0(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffff9eu), (uint16_t)((uint16_t)c->r[3]));  /* 0316e1b0 MOV word ptr [EBP + -0x62],BX */
    c->eip = 0x316e1b0u; recomp_jump(c, 0x316e1b4u); return;
}

void fn_0316e1b4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa0u), (uint8_t)((uint8_t)c->r[1]));  /* 0316e1b4 MOV byte ptr [EBP + -0x60],CL */
    c->eip = 0x316e1b4u; recomp_jump(c, 0x316e1b7u); return;
}

void fn_0316e1b7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa1u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e1b7 MOV byte ptr [EBP + -0x5f],BL */
    c->eip = 0x316e1b7u; recomp_jump(c, 0x316e1bau); return;
}

void fn_0316e1ba(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa2u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e1ba MOV byte ptr [EBP + -0x5e],BL */
    c->eip = 0x316e1bau; recomp_jump(c, 0x316e1bdu); return;
}

void fn_0316e1bd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa3u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e1bd MOV byte ptr [EBP + -0x5d],BL */
    c->eip = 0x316e1bdu; recomp_jump(c, 0x316e1c0u); return;
}

void fn_0316e1c0(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffa4u), (uint16_t)((uint16_t)c->r[3]));  /* 0316e1c0 MOV word ptr [EBP + -0x5c],BX */
    c->eip = 0x316e1c0u; recomp_jump(c, 0x316e1c4u); return;
}

void fn_0316e1c4(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffa6u), (uint16_t)(0xcu));  /* 0316e1c4 MOV word ptr [EBP + -0x5a],0xc */
    c->eip = 0x316e1c4u; recomp_jump(c, 0x316e1cau); return;
}

void fn_0316e1ca(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa8u), (uint8_t)(0x1u));  /* 0316e1ca MOV byte ptr [EBP + -0x58],0x1 */
    c->eip = 0x316e1cau; recomp_jump(c, 0x316e1ceu); return;
}

void fn_0316e1ce(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa9u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e1ce MOV byte ptr [EBP + -0x57],BL */
    c->eip = 0x316e1ceu; recomp_jump(c, 0x316e1d1u); return;
}

void fn_0316e1d1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffaau), (uint8_t)((uint8_t)c->r[0]));  /* 0316e1d1 MOV byte ptr [EBP + -0x56],AL */
    c->eip = 0x316e1d1u; recomp_jump(c, 0x316e1d4u); return;
}

void fn_0316e1d4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffabu), (uint8_t)((uint8_t)c->r[3]));  /* 0316e1d4 MOV byte ptr [EBP + -0x55],BL */
    c->eip = 0x316e1d4u; recomp_jump(c, 0x316e1d7u); return;
}

void fn_0316e1d7(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffacu), (uint16_t)((uint16_t)c->r[3]));  /* 0316e1d7 MOV word ptr [EBP + -0x54],BX */
    c->eip = 0x316e1d7u; recomp_jump(c, 0x316e1dbu); return;
}

void fn_0316e1db(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffaeu), (uint16_t)(0x14u));  /* 0316e1db MOV word ptr [EBP + -0x52],0x14 */
    c->eip = 0x316e1dbu; recomp_jump(c, 0x316e1e1u); return;
}

void fn_0316e1e1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb0u), (uint8_t)((uint8_t)c->r[1]));  /* 0316e1e1 MOV byte ptr [EBP + -0x50],CL */
    c->eip = 0x316e1e1u; recomp_jump(c, 0x316e1e4u); return;
}

void fn_0316e1e4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb1u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e1e4 MOV byte ptr [EBP + -0x4f],BL */
    c->eip = 0x316e1e4u; recomp_jump(c, 0x316e1e7u); return;
}

void fn_0316e1e7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb2u), (uint8_t)((uint8_t)c->r[0]));  /* 0316e1e7 MOV byte ptr [EBP + -0x4e],AL */
    c->eip = 0x316e1e7u; recomp_jump(c, 0x316e1eau); return;
}

void fn_0316e1ea(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb3u), (uint8_t)(0x1u));  /* 0316e1ea MOV byte ptr [EBP + -0x4d],0x1 */
    c->eip = 0x316e1eau; recomp_jump(c, 0x316e1eeu); return;
}

void fn_0316e1ee(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffb4u), (uint16_t)((uint16_t)c->r[3]));  /* 0316e1ee MOV word ptr [EBP + -0x4c],BX */
    c->eip = 0x316e1eeu; recomp_jump(c, 0x316e1f2u); return;
}

void fn_0316e1f2(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffb6u), (uint16_t)(0x20u));  /* 0316e1f2 MOV word ptr [EBP + -0x4a],0x20 */
    c->eip = 0x316e1f2u; recomp_jump(c, 0x316e1f8u); return;
}

void fn_0316e1f8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb8u), (uint8_t)((uint8_t)c->r[1]));  /* 0316e1f8 MOV byte ptr [EBP + -0x48],CL */
    c->eip = 0x316e1f8u; recomp_jump(c, 0x316e1fbu); return;
}

void fn_0316e1fb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb9u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e1fb MOV byte ptr [EBP + -0x47],BL */
    c->eip = 0x316e1fbu; recomp_jump(c, 0x316e1feu); return;
}

void fn_0316e1fe(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffbau), (uint8_t)((uint8_t)c->r[0]));  /* 0316e1fe MOV byte ptr [EBP + -0x46],AL */
    c->eip = 0x316e1feu; recomp_jump(c, 0x316e201u); return;
}

void fn_0316e201(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffbbu), (uint8_t)((uint8_t)c->r[1]));  /* 0316e201 MOV byte ptr [EBP + -0x45],CL */
    c->eip = 0x316e201u; recomp_jump(c, 0x316e204u); return;
}

void fn_0316e204(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffbcu), (uint16_t)((uint16_t)c->r[3]));  /* 0316e204 MOV word ptr [EBP + -0x44],BX */
    c->eip = 0x316e204u; recomp_jump(c, 0x316e208u); return;
}

void fn_0316e208(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffbeu), (uint16_t)(0x2cu));  /* 0316e208 MOV word ptr [EBP + -0x42],0x2c */
    c->eip = 0x316e208u; recomp_jump(c, 0x316e20eu); return;
}

void fn_0316e20e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc0u), (uint8_t)(0x1u));  /* 0316e20e MOV byte ptr [EBP + -0x40],0x1 */
    c->eip = 0x316e20eu; recomp_jump(c, 0x316e212u); return;
}

void fn_0316e212(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x7u) & 0xffu);  /* 0316e212 MOV CL,0x7 */
    c->eip = 0x316e212u; recomp_jump(c, 0x316e214u); return;
}

void fn_0316e214(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)((uint8_t)c->r[1]));  /* 0316e214 MOV byte ptr [EBP + -0x38],CL */
    c->eip = 0x316e214u; recomp_jump(c, 0x316e217u); return;
}

void fn_0316e217(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd0u), (uint8_t)((uint8_t)c->r[1]));  /* 0316e217 MOV byte ptr [EBP + -0x30],CL */
    c->eip = 0x316e217u; recomp_jump(c, 0x316e21au); return;
}

void fn_0316e21a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x6u) & 0xffu);  /* 0316e21a MOV CL,0x6 */
    c->eip = 0x316e21au; recomp_jump(c, 0x316e21cu); return;
}

void fn_0316e21c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc2u), (uint8_t)((uint8_t)c->r[0]));  /* 0316e21c MOV byte ptr [EBP + -0x3e],AL */
    c->eip = 0x316e21cu; recomp_jump(c, 0x316e21fu); return;
}

void fn_0316e21f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcau), (uint8_t)((uint8_t)c->r[0]));  /* 0316e21f MOV byte ptr [EBP + -0x36],AL */
    c->eip = 0x316e21fu; recomp_jump(c, 0x316e222u); return;
}

void fn_0316e222(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd2u), (uint8_t)((uint8_t)c->r[0]));  /* 0316e222 MOV byte ptr [EBP + -0x2e],AL */
    c->eip = 0x316e222u; recomp_jump(c, 0x316e225u); return;
}

void fn_0316e225(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd3u), (uint8_t)((uint8_t)c->r[0]));  /* 0316e225 MOV byte ptr [EBP + -0x2d],AL */
    c->eip = 0x316e225u; recomp_jump(c, 0x316e228u); return;
}

void fn_0316e228(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdau), (uint8_t)((uint8_t)c->r[0]));  /* 0316e228 MOV byte ptr [EBP + -0x26],AL */
    c->eip = 0x316e228u; recomp_jump(c, 0x316e22bu); return;
}

void fn_0316e22b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0316e22b LEA EAX,dword ptr [EBP + -0x64] */
    c->eip = 0x316e22bu; recomp_jump(c, 0x316e22eu); return;
}

void fn_0316e22e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd8u), (uint8_t)((uint8_t)c->r[1]));  /* 0316e22e MOV byte ptr [EBP + -0x28],CL */
    c->eip = 0x316e22eu; recomp_jump(c, 0x316e231u); return;
}

void fn_0316e231(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdbu), (uint8_t)((uint8_t)c->r[1]));  /* 0316e231 MOV byte ptr [EBP + -0x25],CL */
    c->eip = 0x316e231u; recomp_jump(c, 0x316e234u); return;
}

void fn_0316e234(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 0316e234 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x316e234u; recomp_jump(c, 0x316e23au); return;
}

void fn_0316e23a(X86 *RECOMP_CTX c) {
    {   /* 0316e23a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e23au; recomp_jump(c, 0x316e23bu); return;
}

void fn_0316e23b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc1u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e23b MOV byte ptr [EBP + -0x3f],BL */
    c->eip = 0x316e23bu; recomp_jump(c, 0x316e23eu); return;
}

void fn_0316e23e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc3u), (uint8_t)(0x3u));  /* 0316e23e MOV byte ptr [EBP + -0x3d],0x3 */
    c->eip = 0x316e23eu; recomp_jump(c, 0x316e242u); return;
}

void fn_0316e242(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffc4u), (uint16_t)((uint16_t)c->r[3]));  /* 0316e242 MOV word ptr [EBP + -0x3c],BX */
    c->eip = 0x316e242u; recomp_jump(c, 0x316e246u); return;
}

void fn_0316e246(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffc6u), (uint16_t)(0x34u));  /* 0316e246 MOV word ptr [EBP + -0x3a],0x34 */
    c->eip = 0x316e246u; recomp_jump(c, 0x316e24cu); return;
}

void fn_0316e24c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e24c MOV byte ptr [EBP + -0x37],BL */
    c->eip = 0x316e24cu; recomp_jump(c, 0x316e24fu); return;
}

void fn_0316e24f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcbu), (uint8_t)(0x4u));  /* 0316e24f MOV byte ptr [EBP + -0x35],0x4 */
    c->eip = 0x316e24fu; recomp_jump(c, 0x316e253u); return;
}

void fn_0316e253(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffccu), (uint16_t)((uint16_t)c->r[3]));  /* 0316e253 MOV word ptr [EBP + -0x34],BX */
    c->eip = 0x316e253u; recomp_jump(c, 0x316e257u); return;
}

void fn_0316e257(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffceu), (uint16_t)(0x3cu));  /* 0316e257 MOV word ptr [EBP + -0x32],0x3c */
    c->eip = 0x316e257u; recomp_jump(c, 0x316e25du); return;
}

void fn_0316e25d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd1u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e25d MOV byte ptr [EBP + -0x2f],BL */
    c->eip = 0x316e25du; recomp_jump(c, 0x316e260u); return;
}

void fn_0316e260(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffd4u), (uint16_t)((uint16_t)c->r[3]));  /* 0316e260 MOV word ptr [EBP + -0x2c],BX */
    c->eip = 0x316e260u; recomp_jump(c, 0x316e264u); return;
}

void fn_0316e264(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffd6u), (uint16_t)(0x44u));  /* 0316e264 MOV word ptr [EBP + -0x2a],0x44 */
    c->eip = 0x316e264u; recomp_jump(c, 0x316e26au); return;
}

void fn_0316e26a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd9u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e26a MOV byte ptr [EBP + -0x27],BL */
    c->eip = 0x316e26au; recomp_jump(c, 0x316e26du); return;
}

void fn_0316e26d(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffdcu), (uint16_t)(0xffu));  /* 0316e26d MOV word ptr [EBP + -0x24],0xff */
    c->eip = 0x316e26du; recomp_jump(c, 0x316e273u); return;
}

void fn_0316e273(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffdeu), (uint16_t)((uint16_t)c->r[3]));  /* 0316e273 MOV word ptr [EBP + -0x22],BX */
    c->eip = 0x316e273u; recomp_jump(c, 0x316e277u); return;
}

void fn_0316e277(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x11u));  /* 0316e277 MOV byte ptr [EBP + -0x20],0x11 */
    c->eip = 0x316e277u; recomp_jump(c, 0x316e27bu); return;
}

void fn_0316e27b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e27b MOV byte ptr [EBP + -0x1f],BL */
    c->eip = 0x316e27bu; recomp_jump(c, 0x316e27eu); return;
}

void fn_0316e27e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe2u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e27e MOV byte ptr [EBP + -0x1e],BL */
    c->eip = 0x316e27eu; recomp_jump(c, 0x316e281u); return;
}

void fn_0316e281(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe3u), (uint8_t)((uint8_t)c->r[3]));  /* 0316e281 MOV byte ptr [EBP + -0x1d],BL */
    c->eip = 0x316e281u; recomp_jump(c, 0x316e284u); return;
}

void fn_0316e284(X86 *RECOMP_CTX c) {
    {   /* 0316e284 CALL 0x3012260 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e289u);
        recomp_call(c, 0x3012260u);
    }
    c->eip = 0x316e284u; recomp_jump(c, 0x316e289u); return;
}

void fn_0316e289(X86 *RECOMP_CTX c) {
    {   /* 0316e289 PUSH 0x321ed44 */
        uint32_t v_ = 0x321ed44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e289u; recomp_jump(c, 0x316e28eu); return;
}

void fn_0316e28e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e28e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e28eu; recomp_jump(c, 0x316e291u); return;
}

void fn_0316e291(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x59cu), (uint32_t)(c->r[0]));  /* 0316e291 MOV dword ptr [ESI + 0x59c],EAX */
    c->eip = 0x316e291u; recomp_jump(c, 0x316e297u); return;
}

void fn_0316e297(X86 *RECOMP_CTX c) {
    {   /* 0316e297 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x316e29du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e297u; recomp_jump(c, 0x316e29du); return;
}

void fn_0316e29d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e29d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e29du; recomp_jump(c, 0x316e2a0u); return;
}

void fn_0316e2a0(X86 *RECOMP_CTX c) {
    {   /* 0316e2a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e2a0u; recomp_jump(c, 0x316e2a1u); return;
}

void fn_0316e2a1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 0316e2a1 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x316e2a1u; recomp_jump(c, 0x316e2a7u); return;
}

void fn_0316e2a7(X86 *RECOMP_CTX c) {
    {   /* 0316e2a7 CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e2acu);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x316e2a7u; recomp_jump(c, 0x316e2acu); return;
}

void fn_0316e2ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e2ac LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e2acu; recomp_jump(c, 0x316e2afu); return;
}

void fn_0316e2af(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x56cu), (uint32_t)(c->r[0]));  /* 0316e2af MOV dword ptr [ESI + 0x56c],EAX */
    c->eip = 0x316e2afu; recomp_jump(c, 0x316e2b5u); return;
}

void fn_0316e2b5(X86 *RECOMP_CTX c) {
    {   /* 0316e2b5 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x316e2bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e2b5u; recomp_jump(c, 0x316e2bbu); return;
}

void fn_0316e2bb(X86 *RECOMP_CTX c) {
    {   /* 0316e2bb PUSH 0x321ed3c */
        uint32_t v_ = 0x321ed3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e2bbu; recomp_jump(c, 0x316e2c0u); return;
}

void fn_0316e2c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e2c0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e2c0u; recomp_jump(c, 0x316e2c3u); return;
}

void fn_0316e2c3(X86 *RECOMP_CTX c) {
    {   /* 0316e2c3 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x316e2c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e2c3u; recomp_jump(c, 0x316e2c9u); return;
}

void fn_0316e2c9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x56cu));  /* 0316e2c9 MOV ECX,dword ptr [ESI + 0x56c] */
    c->eip = 0x316e2c9u; recomp_jump(c, 0x316e2cfu); return;
}

void fn_0316e2cf(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0316e2cf LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e2cfu; recomp_jump(c, 0x316e2d2u); return;
}

void fn_0316e2d2(X86 *RECOMP_CTX c) {
    {   /* 0316e2d2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e2d2u; recomp_jump(c, 0x316e2d3u); return;
}

void fn_0316e2d3(X86 *RECOMP_CTX c) {
    {   /* 0316e2d3 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e2d8u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x316e2d3u; recomp_jump(c, 0x316e2d8u); return;
}

void fn_0316e2d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e2d8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e2d8u; recomp_jump(c, 0x316e2dbu); return;
}

void fn_0316e2db(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x570u), (uint32_t)(c->r[0]));  /* 0316e2db MOV dword ptr [ESI + 0x570],EAX */
    c->eip = 0x316e2dbu; recomp_jump(c, 0x316e2e1u); return;
}

void fn_0316e2e1(X86 *RECOMP_CTX c) {
    {   /* 0316e2e1 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x316e2e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e2e1u; recomp_jump(c, 0x316e2e7u); return;
}

void fn_0316e2e7(X86 *RECOMP_CTX c) {
    {   /* 0316e2e7 PUSH 0x321ed34 */
        uint32_t v_ = 0x321ed34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e2e7u; recomp_jump(c, 0x316e2ecu); return;
}

void fn_0316e2ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e2ec LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e2ecu; recomp_jump(c, 0x316e2efu); return;
}

void fn_0316e2ef(X86 *RECOMP_CTX c) {
    {   /* 0316e2ef CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x316e2f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e2efu; recomp_jump(c, 0x316e2f5u); return;
}

void fn_0316e2f5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x56cu));  /* 0316e2f5 MOV ECX,dword ptr [ESI + 0x56c] */
    c->eip = 0x316e2f5u; recomp_jump(c, 0x316e2fbu); return;
}

void fn_0316e2fb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0316e2fb LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e2fbu; recomp_jump(c, 0x316e2feu); return;
}

void fn_0316e2fe(X86 *RECOMP_CTX c) {
    {   /* 0316e2fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e2feu; recomp_jump(c, 0x316e2ffu); return;
}

void fn_0316e2ff(X86 *RECOMP_CTX c) {
    {   /* 0316e2ff CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e304u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x316e2ffu; recomp_jump(c, 0x316e304u); return;
}

void fn_0316e304(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e304 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e304u; recomp_jump(c, 0x316e307u); return;
}

void fn_0316e307(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x574u), (uint32_t)(c->r[0]));  /* 0316e307 MOV dword ptr [ESI + 0x574],EAX */
    c->eip = 0x316e307u; recomp_jump(c, 0x316e30du); return;
}

void fn_0316e30d(X86 *RECOMP_CTX c) {
    {   /* 0316e30d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x316e313u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e30du; recomp_jump(c, 0x316e313u); return;
}

void fn_0316e313(X86 *RECOMP_CTX c) {
    {   /* 0316e313 PUSH 0x321ed28 */
        uint32_t v_ = 0x321ed28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e313u; recomp_jump(c, 0x316e318u); return;
}

void fn_0316e318(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e318 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e318u; recomp_jump(c, 0x316e31bu); return;
}

void fn_0316e31b(X86 *RECOMP_CTX c) {
    {   /* 0316e31b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x316e321u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e31bu; recomp_jump(c, 0x316e321u); return;
}

void fn_0316e321(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e321 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e321u; recomp_jump(c, 0x316e324u); return;
}

void fn_0316e324(X86 *RECOMP_CTX c) {
    {   /* 0316e324 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e324u; recomp_jump(c, 0x316e325u); return;
}

void fn_0316e325(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x56cu));  /* 0316e325 MOV ECX,dword ptr [ESI + 0x56c] */
    c->eip = 0x316e325u; recomp_jump(c, 0x316e32bu); return;
}

void fn_0316e32b(X86 *RECOMP_CTX c) {
    {   /* 0316e32b CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e330u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x316e32bu; recomp_jump(c, 0x316e330u); return;
}

void fn_0316e330(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e330 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e330u; recomp_jump(c, 0x316e333u); return;
}

void fn_0316e333(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x578u), (uint32_t)(c->r[0]));  /* 0316e333 MOV dword ptr [ESI + 0x578],EAX */
    c->eip = 0x316e333u; recomp_jump(c, 0x316e339u); return;
}

void fn_0316e339(X86 *RECOMP_CTX c) {
    {   /* 0316e339 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x316e33fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e339u; recomp_jump(c, 0x316e33fu); return;
}

void fn_0316e33f(X86 *RECOMP_CTX c) {
    {   /* 0316e33f PUSH 0x321ed14 */
        uint32_t v_ = 0x321ed14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e33fu; recomp_jump(c, 0x316e344u); return;
}

void fn_0316e344(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e344 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e344u; recomp_jump(c, 0x316e347u); return;
}

void fn_0316e347(X86 *RECOMP_CTX c) {
    {   /* 0316e347 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x316e34du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e347u; recomp_jump(c, 0x316e34du); return;
}

void fn_0316e34d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x56cu));  /* 0316e34d MOV ECX,dword ptr [ESI + 0x56c] */
    c->eip = 0x316e34du; recomp_jump(c, 0x316e353u); return;
}

void fn_0316e353(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0316e353 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e353u; recomp_jump(c, 0x316e356u); return;
}

void fn_0316e356(X86 *RECOMP_CTX c) {
    {   /* 0316e356 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e356u; recomp_jump(c, 0x316e357u); return;
}

void fn_0316e357(X86 *RECOMP_CTX c) {
    {   /* 0316e357 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e35cu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x316e357u; recomp_jump(c, 0x316e35cu); return;
}

void fn_0316e35c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e35c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e35cu; recomp_jump(c, 0x316e35fu); return;
}

void fn_0316e35f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x57cu), (uint32_t)(c->r[0]));  /* 0316e35f MOV dword ptr [ESI + 0x57c],EAX */
    c->eip = 0x316e35fu; recomp_jump(c, 0x316e365u); return;
}

void fn_0316e365(X86 *RECOMP_CTX c) {
    {   /* 0316e365 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x316e36bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e365u; recomp_jump(c, 0x316e36bu); return;
}

void fn_0316e36b(X86 *RECOMP_CTX c) {
    {   /* 0316e36b PUSH 0x321cd68 */
        uint32_t v_ = 0x321cd68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e36bu; recomp_jump(c, 0x316e370u); return;
}

void fn_0316e370(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e370 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e370u; recomp_jump(c, 0x316e373u); return;
}

void fn_0316e373(X86 *RECOMP_CTX c) {
    {   /* 0316e373 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x316e379u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e373u; recomp_jump(c, 0x316e379u); return;
}

void fn_0316e379(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x56cu));  /* 0316e379 MOV ECX,dword ptr [ESI + 0x56c] */
    c->eip = 0x316e379u; recomp_jump(c, 0x316e37fu); return;
}

void fn_0316e37f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0316e37f LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e37fu; recomp_jump(c, 0x316e382u); return;
}

void fn_0316e382(X86 *RECOMP_CTX c) {
    {   /* 0316e382 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e382u; recomp_jump(c, 0x316e383u); return;
}

void fn_0316e383(X86 *RECOMP_CTX c) {
    {   /* 0316e383 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e388u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x316e383u; recomp_jump(c, 0x316e388u); return;
}

void fn_0316e388(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e388 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e388u; recomp_jump(c, 0x316e38bu); return;
}

void fn_0316e38b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x588u), (uint32_t)(c->r[0]));  /* 0316e38b MOV dword ptr [ESI + 0x588],EAX */
    c->eip = 0x316e38bu; recomp_jump(c, 0x316e391u); return;
}

void fn_0316e391(X86 *RECOMP_CTX c) {
    {   /* 0316e391 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x316e397u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e391u; recomp_jump(c, 0x316e397u); return;
}

void fn_0316e397(X86 *RECOMP_CTX c) {
    {   /* 0316e397 PUSH 0x321cd5c */
        uint32_t v_ = 0x321cd5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e397u; recomp_jump(c, 0x316e39cu); return;
}

void fn_0316e39c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e39c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e39cu; recomp_jump(c, 0x316e39fu); return;
}

void fn_0316e39f(X86 *RECOMP_CTX c) {
    {   /* 0316e39f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x316e3a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e39fu; recomp_jump(c, 0x316e3a5u); return;
}

void fn_0316e3a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e3a5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e3a5u; recomp_jump(c, 0x316e3a8u); return;
}

void fn_0316e3a8(X86 *RECOMP_CTX c) {
    {   /* 0316e3a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e3a8u; recomp_jump(c, 0x316e3a9u); return;
}

void fn_0316e3a9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x56cu));  /* 0316e3a9 MOV ECX,dword ptr [ESI + 0x56c] */
    c->eip = 0x316e3a9u; recomp_jump(c, 0x316e3afu); return;
}

void fn_0316e3af(X86 *RECOMP_CTX c) {
    {   /* 0316e3af CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e3b4u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x316e3afu; recomp_jump(c, 0x316e3b4u); return;
}

void fn_0316e3b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e3b4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e3b4u; recomp_jump(c, 0x316e3b7u); return;
}

void fn_0316e3b7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x580u), (uint32_t)(c->r[0]));  /* 0316e3b7 MOV dword ptr [ESI + 0x580],EAX */
    c->eip = 0x316e3b7u; recomp_jump(c, 0x316e3bdu); return;
}

void fn_0316e3bd(X86 *RECOMP_CTX c) {
    {   /* 0316e3bd CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x316e3c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e3bdu; recomp_jump(c, 0x316e3c3u); return;
}

void fn_0316e3c3(X86 *RECOMP_CTX c) {
    {   /* 0316e3c3 PUSH 0x31e27a0 */
        uint32_t v_ = 0x31e27a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e3c3u; recomp_jump(c, 0x316e3c8u); return;
}

void fn_0316e3c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e3c8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e3c8u; recomp_jump(c, 0x316e3cbu); return;
}

void fn_0316e3cb(X86 *RECOMP_CTX c) {
    {   /* 0316e3cb CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x316e3d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e3cbu; recomp_jump(c, 0x316e3d1u); return;
}

void fn_0316e3d1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x56cu));  /* 0316e3d1 MOV ECX,dword ptr [ESI + 0x56c] */
    c->eip = 0x316e3d1u; recomp_jump(c, 0x316e3d7u); return;
}

void fn_0316e3d7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0316e3d7 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e3d7u; recomp_jump(c, 0x316e3dau); return;
}

void fn_0316e3da(X86 *RECOMP_CTX c) {
    {   /* 0316e3da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e3dau; recomp_jump(c, 0x316e3dbu); return;
}

void fn_0316e3db(X86 *RECOMP_CTX c) {
    {   /* 0316e3db CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e3e0u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x316e3dbu; recomp_jump(c, 0x316e3e0u); return;
}

void fn_0316e3e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e3e0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e3e0u; recomp_jump(c, 0x316e3e3u); return;
}

void fn_0316e3e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x584u), (uint32_t)(c->r[0]));  /* 0316e3e3 MOV dword ptr [ESI + 0x584],EAX */
    c->eip = 0x316e3e3u; recomp_jump(c, 0x316e3e9u); return;
}

void fn_0316e3e9(X86 *RECOMP_CTX c) {
    {   /* 0316e3e9 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x316e3efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e3e9u; recomp_jump(c, 0x316e3efu); return;
}

void fn_0316e3ef(X86 *RECOMP_CTX c) {
    {   /* 0316e3ef PUSH 0x3219cdc */
        uint32_t v_ = 0x3219cdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e3efu; recomp_jump(c, 0x316e3f4u); return;
}

void fn_0316e3f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e3f4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e3f4u; recomp_jump(c, 0x316e3f7u); return;
}

void fn_0316e3f7(X86 *RECOMP_CTX c) {
    {   /* 0316e3f7 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x316e3fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e3f7u; recomp_jump(c, 0x316e3fdu); return;
}

void fn_0316e3fd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x56cu));  /* 0316e3fd MOV ECX,dword ptr [ESI + 0x56c] */
    c->eip = 0x316e3fdu; recomp_jump(c, 0x316e403u); return;
}

void fn_0316e403(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0316e403 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e403u; recomp_jump(c, 0x316e406u); return;
}

void fn_0316e406(X86 *RECOMP_CTX c) {
    {   /* 0316e406 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e406u; recomp_jump(c, 0x316e407u); return;
}

void fn_0316e407(X86 *RECOMP_CTX c) {
    {   /* 0316e407 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e40cu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x316e407u; recomp_jump(c, 0x316e40cu); return;
}

void fn_0316e40c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e40c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e40cu; recomp_jump(c, 0x316e40fu); return;
}

void fn_0316e40f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58cu), (uint32_t)(c->r[0]));  /* 0316e40f MOV dword ptr [ESI + 0x58c],EAX */
    c->eip = 0x316e40fu; recomp_jump(c, 0x316e415u); return;
}

void fn_0316e415(X86 *RECOMP_CTX c) {
    {   /* 0316e415 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x316e41bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e415u; recomp_jump(c, 0x316e41bu); return;
}

void fn_0316e41b(X86 *RECOMP_CTX c) {
    {   /* 0316e41b PUSH 0x31e515c */
        uint32_t v_ = 0x31e515cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e41bu; recomp_jump(c, 0x316e420u); return;
}

void fn_0316e420(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e420 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e420u; recomp_jump(c, 0x316e423u); return;
}

void fn_0316e423(X86 *RECOMP_CTX c) {
    {   /* 0316e423 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x316e429u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e423u; recomp_jump(c, 0x316e429u); return;
}

void fn_0316e429(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e429 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e429u; recomp_jump(c, 0x316e42cu); return;
}

void fn_0316e42c(X86 *RECOMP_CTX c) {
    {   /* 0316e42c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e42cu; recomp_jump(c, 0x316e42du); return;
}

void fn_0316e42d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x56cu));  /* 0316e42d MOV ECX,dword ptr [ESI + 0x56c] */
    c->eip = 0x316e42du; recomp_jump(c, 0x316e433u); return;
}

void fn_0316e433(X86 *RECOMP_CTX c) {
    {   /* 0316e433 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e438u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x316e433u; recomp_jump(c, 0x316e438u); return;
}

void fn_0316e438(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e438 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e438u; recomp_jump(c, 0x316e43bu); return;
}

void fn_0316e43b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x590u), (uint32_t)(c->r[0]));  /* 0316e43b MOV dword ptr [ESI + 0x590],EAX */
    c->eip = 0x316e43bu; recomp_jump(c, 0x316e441u); return;
}

void fn_0316e441(X86 *RECOMP_CTX c) {
    {   /* 0316e441 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x316e447u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e441u; recomp_jump(c, 0x316e447u); return;
}

void fn_0316e447(X86 *RECOMP_CTX c) {
    {   /* 0316e447 PUSH 0x321cd88 */
        uint32_t v_ = 0x321cd88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e447u; recomp_jump(c, 0x316e44cu); return;
}

void fn_0316e44c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e44c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e44cu; recomp_jump(c, 0x316e44fu); return;
}

void fn_0316e44f(X86 *RECOMP_CTX c) {
    {   /* 0316e44f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x316e455u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e44fu; recomp_jump(c, 0x316e455u); return;
}

void fn_0316e455(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x56cu));  /* 0316e455 MOV ECX,dword ptr [ESI + 0x56c] */
    c->eip = 0x316e455u; recomp_jump(c, 0x316e45bu); return;
}

void fn_0316e45b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0316e45b LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e45bu; recomp_jump(c, 0x316e45eu); return;
}

void fn_0316e45e(X86 *RECOMP_CTX c) {
    {   /* 0316e45e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e45eu; recomp_jump(c, 0x316e45fu); return;
}

void fn_0316e45f(X86 *RECOMP_CTX c) {
    {   /* 0316e45f CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e464u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x316e45fu; recomp_jump(c, 0x316e464u); return;
}

void fn_0316e464(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e464 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e464u; recomp_jump(c, 0x316e467u); return;
}

void fn_0316e467(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x594u), (uint32_t)(c->r[0]));  /* 0316e467 MOV dword ptr [ESI + 0x594],EAX */
    c->eip = 0x316e467u; recomp_jump(c, 0x316e46du); return;
}

void fn_0316e46d(X86 *RECOMP_CTX c) {
    {   /* 0316e46d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x316e473u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e46du; recomp_jump(c, 0x316e473u); return;
}

void fn_0316e473(X86 *RECOMP_CTX c) {
    {   /* 0316e473 PUSH 0x321cd74 */
        uint32_t v_ = 0x321cd74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e473u; recomp_jump(c, 0x316e478u); return;
}

void fn_0316e478(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e478 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e478u; recomp_jump(c, 0x316e47bu); return;
}

void fn_0316e47b(X86 *RECOMP_CTX c) {
    {   /* 0316e47b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x316e481u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e47bu; recomp_jump(c, 0x316e481u); return;
}

void fn_0316e481(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x56cu));  /* 0316e481 MOV ECX,dword ptr [ESI + 0x56c] */
    c->eip = 0x316e481u; recomp_jump(c, 0x316e487u); return;
}

void fn_0316e487(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0316e487 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e487u; recomp_jump(c, 0x316e48au); return;
}

void fn_0316e48a(X86 *RECOMP_CTX c) {
    {   /* 0316e48a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e48au; recomp_jump(c, 0x316e48bu); return;
}

void fn_0316e48b(X86 *RECOMP_CTX c) {
    {   /* 0316e48b CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e490u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x316e48bu; recomp_jump(c, 0x316e490u); return;
}

void fn_0316e490(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0316e490 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x316e490u; recomp_jump(c, 0x316e493u); return;
}

void fn_0316e493(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x598u), (uint32_t)(c->r[0]));  /* 0316e493 MOV dword ptr [ESI + 0x598],EAX */
    c->eip = 0x316e493u; recomp_jump(c, 0x316e499u); return;
}

void fn_0316e499(X86 *RECOMP_CTX c) {
    {   /* 0316e499 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x316e49fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x316e499u; recomp_jump(c, 0x316e49fu); return;
}

void fn_0316e49f(X86 *RECOMP_CTX c) {
    {   /* 0316e49f PUSH 0x460 */
        uint32_t v_ = 0x460u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e49fu; recomp_jump(c, 0x316e4a4u); return;
}

void fn_0316e4a4(X86 *RECOMP_CTX c) {
    {   /* 0316e4a4 CALL 0x305f340 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e4a9u);
        recomp_call(c, 0x305f340u);
    }
    c->eip = 0x316e4a4u; recomp_jump(c, 0x316e4a9u); return;
}

void fn_0316e4a9(X86 *RECOMP_CTX c) {
    {   /* 0316e4a9 ADD ESP,0x4 */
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
    c->eip = 0x316e4a9u; recomp_jump(c, 0x316e4acu); return;
}

void fn_0316e4ac(X86 *RECOMP_CTX c) {
    {   /* 0316e4ac CMP EAX,EBX */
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
    c->eip = 0x316e4acu; recomp_jump(c, 0x316e4aeu); return;
}

void fn_0316e4ae(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x316e4aeu; recomp_jump(c, 0x316e51du); return; }  /* 0316e4ae JE 0x316e51d */
    c->eip = 0x316e4aeu; recomp_jump(c, 0x316e4b0u); return;
}

void fn_0316e4b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x18u);  /* 0316e4b0 LEA ECX,dword ptr [EAX + 0x18] */
    c->eip = 0x316e4b0u; recomp_jump(c, 0x316e4b3u); return;
}

void fn_0316e4b3(X86 *RECOMP_CTX c) {
    c->r[2] = 0xau;  /* 0316e4b3 MOV EDX,0xa */
    c->eip = 0x316e4b3u; recomp_jump(c, 0x316e4b8u); return;
}

void fn_0316e4b8(X86 *RECOMP_CTX c) {
    c->eip = 0x316e4b8u; recomp_jump(c, 0x316e4c0u); return;  /* 0316e4b8 JMP 0x316e4c0 */
}

void fn_0316e4c0(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0316e4c0 MOV dword ptr [ECX + -0x18],EBX */
    c->eip = 0x316e4c0u; recomp_jump(c, 0x316e4c3u); return;
}

void fn_0316e4c3(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0316e4c3 MOV dword ptr [ECX + -0x14],EBX */
    c->eip = 0x316e4c3u; recomp_jump(c, 0x316e4c6u); return;
}

void fn_0316e4c6(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0316e4c6 MOV dword ptr [ECX + -0x10],EBX */
    c->eip = 0x316e4c6u; recomp_jump(c, 0x316e4c9u); return;
}

void fn_0316e4c9(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 0316e4c9 MOV dword ptr [ECX + -0xc],EBX */
    c->eip = 0x316e4c9u; recomp_jump(c, 0x316e4ccu); return;
}

void fn_0316e4cc(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 0316e4cc MOV dword ptr [ECX + -0x8],EBX */
    c->eip = 0x316e4ccu; recomp_jump(c, 0x316e4cfu); return;
}

void fn_0316e4cf(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0316e4cf MOV dword ptr [ECX + -0x4],EBX */
    c->eip = 0x316e4cfu; recomp_jump(c, 0x316e4d2u); return;
}

void fn_0316e4d2(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0316e4d2 MOV dword ptr [ECX],EBX */
    c->eip = 0x316e4d2u; recomp_jump(c, 0x316e4d4u); return;
}

void fn_0316e4d4(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[3]));  /* 0316e4d4 MOV dword ptr [ECX + 0x4],EBX */
    c->eip = 0x316e4d4u; recomp_jump(c, 0x316e4d7u); return;
}

void fn_0316e4d7(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[3]));  /* 0316e4d7 MOV dword ptr [ECX + 0x8],EBX */
    c->eip = 0x316e4d7u; recomp_jump(c, 0x316e4dau); return;
}

void fn_0316e4da(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[3]));  /* 0316e4da MOV dword ptr [ECX + 0xc],EBX */
    c->eip = 0x316e4dau; recomp_jump(c, 0x316e4ddu); return;
}

void fn_0316e4dd(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[3]));  /* 0316e4dd MOV dword ptr [ECX + 0x10],EBX */
    c->eip = 0x316e4ddu; recomp_jump(c, 0x316e4e0u); return;
}

void fn_0316e4e0(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[3]));  /* 0316e4e0 MOV dword ptr [ECX + 0x14],EBX */
    c->eip = 0x316e4e0u; recomp_jump(c, 0x316e4e3u); return;
}

void fn_0316e4e3(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[3]));  /* 0316e4e3 MOV dword ptr [ECX + 0x18],EBX */
    c->eip = 0x316e4e3u; recomp_jump(c, 0x316e4e6u); return;
}

void fn_0316e4e6(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1cu), (uint32_t)(c->r[3]));  /* 0316e4e6 MOV dword ptr [ECX + 0x1c],EBX */
    c->eip = 0x316e4e6u; recomp_jump(c, 0x316e4e9u); return;
}

void fn_0316e4e9(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[3]));  /* 0316e4e9 MOV dword ptr [ECX + 0x20],EBX */
    c->eip = 0x316e4e9u; recomp_jump(c, 0x316e4ecu); return;
}

void fn_0316e4ec(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x24u), (uint32_t)(c->r[3]));  /* 0316e4ec MOV dword ptr [ECX + 0x24],EBX */
    c->eip = 0x316e4ecu; recomp_jump(c, 0x316e4efu); return;
}

void fn_0316e4ef(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[3]));  /* 0316e4ef MOV dword ptr [ECX + 0x28],EBX */
    c->eip = 0x316e4efu; recomp_jump(c, 0x316e4f2u); return;
}

void fn_0316e4f2(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x2cu), (uint32_t)(c->r[3]));  /* 0316e4f2 MOV dword ptr [ECX + 0x2c],EBX */
    c->eip = 0x316e4f2u; recomp_jump(c, 0x316e4f5u); return;
}

void fn_0316e4f5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x30u), (uint32_t)(c->r[3]));  /* 0316e4f5 MOV dword ptr [ECX + 0x30],EBX */
    c->eip = 0x316e4f5u; recomp_jump(c, 0x316e4f8u); return;
}

void fn_0316e4f8(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x34u), (uint32_t)(c->r[3]));  /* 0316e4f8 MOV dword ptr [ECX + 0x34],EBX */
    c->eip = 0x316e4f8u; recomp_jump(c, 0x316e4fbu); return;
}

void fn_0316e4fb(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x38u), (uint32_t)(c->r[3]));  /* 0316e4fb MOV dword ptr [ECX + 0x38],EBX */
    c->eip = 0x316e4fbu; recomp_jump(c, 0x316e4feu); return;
}

void fn_0316e4fe(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x3cu), (uint32_t)(c->r[3]));  /* 0316e4fe MOV dword ptr [ECX + 0x3c],EBX */
    c->eip = 0x316e4feu; recomp_jump(c, 0x316e501u); return;
}

void fn_0316e501(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x40u), (uint32_t)(c->r[3]));  /* 0316e501 MOV dword ptr [ECX + 0x40],EBX */
    c->eip = 0x316e501u; recomp_jump(c, 0x316e504u); return;
}

void fn_0316e504(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x44u), (uint32_t)(c->r[3]));  /* 0316e504 MOV dword ptr [ECX + 0x44],EBX */
    c->eip = 0x316e504u; recomp_jump(c, 0x316e507u); return;
}

void fn_0316e507(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x48u), (uint32_t)(c->r[3]));  /* 0316e507 MOV dword ptr [ECX + 0x48],EBX */
    c->eip = 0x316e507u; recomp_jump(c, 0x316e50au); return;
}

void fn_0316e50a(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4cu), (uint32_t)(c->r[3]));  /* 0316e50a MOV dword ptr [ECX + 0x4c],EBX */
    c->eip = 0x316e50au; recomp_jump(c, 0x316e50du); return;
}

void fn_0316e50d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x50u), (uint32_t)(c->r[3]));  /* 0316e50d MOV dword ptr [ECX + 0x50],EBX */
    c->eip = 0x316e50du; recomp_jump(c, 0x316e510u); return;
}

void fn_0316e510(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x54u), (uint32_t)(c->r[3]));  /* 0316e510 MOV dword ptr [ECX + 0x54],EBX */
    c->eip = 0x316e510u; recomp_jump(c, 0x316e513u); return;
}

void fn_0316e513(X86 *RECOMP_CTX c) {
    {   /* 0316e513 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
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
    c->eip = 0x316e513u; recomp_jump(c, 0x316e516u); return;
}

void fn_0316e516(X86 *RECOMP_CTX c) {
    {   /* 0316e516 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    c->eip = 0x316e516u; recomp_jump(c, 0x316e519u); return;
}

void fn_0316e519(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x316e519u; recomp_jump(c, 0x316e4c0u); return; }  /* 0316e519 JNE 0x316e4c0 */
    c->eip = 0x316e519u; recomp_jump(c, 0x316e51bu); return;
}

void fn_0316e51b(X86 *RECOMP_CTX c) {
    c->eip = 0x316e51bu; recomp_jump(c, 0x316e51fu); return;  /* 0316e51b JMP 0x316e51f */
}

void fn_0316e51d(X86 *RECOMP_CTX c) {
    {   /* 0316e51d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x316e51du; recomp_jump(c, 0x316e51fu); return;
}

void fn_0316e51f(X86 *RECOMP_CTX c) {
    {   /* 0316e51f PUSH 0x800 */
        uint32_t v_ = 0x800u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316e51fu; recomp_jump(c, 0x316e524u); return;
}

void fn_0316e524(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x564u), (uint32_t)(c->r[0]));  /* 0316e524 MOV dword ptr [ESI + 0x564],EAX */
    c->eip = 0x316e524u; recomp_jump(c, 0x316e52au); return;
}

void fn_0316e52a(X86 *RECOMP_CTX c) {
    {   /* 0316e52a CALL 0x305f340 */
        c->r[4] -= 4; wr32(c->r[4], 0x316e52fu);
        recomp_call(c, 0x305f340u);
    }
    c->eip = 0x316e52au; recomp_jump(c, 0x316e52fu); return;
}

void fn_0316e52f(X86 *RECOMP_CTX c) {
    {   /* 0316e52f ADD ESP,0x4 */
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
    c->eip = 0x316e52fu; recomp_jump(c, 0x316e532u); return;
}

void fn_0316e532(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x55cu), (uint32_t)(c->r[0]));  /* 0316e532 MOV dword ptr [ESI + 0x55c],EAX */
    c->eip = 0x316e532u; recomp_jump(c, 0x316e538u); return;
}

void fn_0316e538(X86 *RECOMP_CTX c) {
    {   /* 0316e538 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x316e538u; recomp_jump(c, 0x316e539u); return;
}

void fn_0316e539(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0316e539 MOV EAX,ESI */
    c->eip = 0x316e539u; recomp_jump(c, 0x316e53bu); return;
}

void fn_0316e53b(X86 *RECOMP_CTX c) {
    {   /* 0316e53b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x316e53bu; recomp_jump(c, 0x316e53cu); return;
}

void fn_0316e53c(X86 *RECOMP_CTX c) {
    {   /* 0316e53c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x316e53cu; recomp_jump(c, 0x316e53du); return;
}

void fn_0316e53d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0316e53d MOV ESP,EBP */
    c->eip = 0x316e53du; recomp_jump(c, 0x316e53fu); return;
}

void fn_0316e53f(X86 *RECOMP_CTX c) {
    {   /* 0316e53f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x316e53fu; recomp_jump(c, 0x316e540u); return;
}

void fn_0316e540(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0316e540 RET */
}

void fn_0316f580(X86 *RECOMP_CTX c) {
    {   /* 0316f580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316f580u; recomp_jump(c, 0x316f581u); return;
}

void fn_0316f581(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0316f581 MOV EBP,ESP */
    c->eip = 0x316f581u; recomp_jump(c, 0x316f583u); return;
}

void fn_0316f583(X86 *RECOMP_CTX c) {
    {   /* 0316f583 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x316f583u; recomp_jump(c, 0x316f584u); return;
}

void fn_0316f584(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0316f584 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x316f584u; recomp_jump(c, 0x316f587u); return;
}

void fn_0316f587(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x8u)));  /* 0316f587 FLD float ptr [EBP + 0x8] */
    c->eip = 0x316f587u; recomp_jump(c, 0x316f58au); return;
}

void fn_0316f58a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0316f58a MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x316f58au; recomp_jump(c, 0x316f58du); return;
}

void fn_0316f58d(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87_exact(c, fround_cw(c, ST(c, 0))));  /* 0316f58d FRNDINT */
    c->eip = 0x316f58du; recomp_jump(c, 0x316f58fu); return;
}

void fn_0316f58f(X86 *RECOMP_CTX c) {
    {   /* 0316f58f FISTP dword ptr [EDX] */
        wr32(c->r[2], (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x316f58fu; recomp_jump(c, 0x316f591u); return;
}

void fn_0316f591(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0316f591 MOV ESP,EBP */
    c->eip = 0x316f591u; recomp_jump(c, 0x316f593u); return;
}

void fn_0316f593(X86 *RECOMP_CTX c) {
    {   /* 0316f593 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x316f593u; recomp_jump(c, 0x316f594u); return;
}

void fn_0316f594(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0316f594 RET 0x4 */
}

void fn_03170ce0(X86 *RECOMP_CTX c) {
    {   /* 03170ce0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3170ce0u; recomp_jump(c, 0x3170ce1u); return;
}

void fn_03170ce1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03170ce1 MOV EBP,ESP */
    c->eip = 0x3170ce1u; recomp_jump(c, 0x3170ce3u); return;
}

void fn_03170ce3(X86 *RECOMP_CTX c) {
    {   /* 03170ce3 SUB ESP,0x3c */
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
    c->eip = 0x3170ce3u; recomp_jump(c, 0x3170ce6u); return;
}

void fn_03170ce6(X86 *RECOMP_CTX c) {
    {   /* 03170ce6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3170ce6u; recomp_jump(c, 0x3170ce7u); return;
}

void fn_03170ce7(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 03170ce7 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x3170ce7u; recomp_jump(c, 0x3170ceau); return;
}

void fn_03170cea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 03170cea MOV EAX,dword ptr [EBX] */
    c->eip = 0x3170ceau; recomp_jump(c, 0x3170cecu); return;
}

void fn_03170cec(X86 *RECOMP_CTX c) {
    {   /* 03170cec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3170cecu; recomp_jump(c, 0x3170cedu); return;
}

void fn_03170ced(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03170ced MOV ESI,ECX */
    c->eip = 0x3170cedu; recomp_jump(c, 0x3170cefu); return;
}

void fn_03170cef(X86 *RECOMP_CTX c) {
    {   /* 03170cef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3170cefu; recomp_jump(c, 0x3170cf0u); return;
}

void fn_03170cf0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 03170cf0 MOV ECX,EBX */
    c->eip = 0x3170cf0u; recomp_jump(c, 0x3170cf2u); return;
}

void fn_03170cf2(X86 *RECOMP_CTX c) {
    {   /* 03170cf2 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x3170cf5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3170cf2u; recomp_jump(c, 0x3170cf5u); return;
}

void fn_03170cf5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 03170cf5 MOV EDX,dword ptr [EBX] */
    c->eip = 0x3170cf5u; recomp_jump(c, 0x3170cf7u); return;
}

void fn_03170cf7(X86 *RECOMP_CTX c) {
    {   /* 03170cf7 ADD EAX,0x30 */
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
    c->eip = 0x3170cf7u; recomp_jump(c, 0x3170cfau); return;
}

void fn_03170cfa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 03170cfa MOV ECX,EBX */
    c->eip = 0x3170cfau; recomp_jump(c, 0x3170cfcu); return;
}

void fn_03170cfc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03170cfc MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3170cfcu; recomp_jump(c, 0x3170cffu); return;
}

void fn_03170cff(X86 *RECOMP_CTX c) {
    {   /* 03170cff CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x3170d02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3170cffu; recomp_jump(c, 0x3170d02u); return;
}

void fn_03170d02(X86 *RECOMP_CTX c) {
    {   /* 03170d02 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3170d02u; recomp_jump(c, 0x3170d05u); return;
}

void fn_03170d05(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 03170d05 MOV EAX,dword ptr [EBX] */
    c->eip = 0x3170d05u; recomp_jump(c, 0x3170d07u); return;
}

void fn_03170d07(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 03170d07 MOV ECX,EBX */
    c->eip = 0x3170d07u; recomp_jump(c, 0x3170d09u); return;
}

void fn_03170d09(X86 *RECOMP_CTX c) {
    {   /* 03170d09 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x3170d0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3170d09u; recomp_jump(c, 0x3170d0cu); return;
}

void fn_03170d0c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 03170d0c MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x3170d0cu; recomp_jump(c, 0x3170d0fu); return;
}

void fn_03170d0f(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 03170d0f MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x3170d0fu; recomp_jump(c, 0x3170d12u); return;
}

void fn_03170d12(X86 *RECOMP_CTX c) {
    {   /* 03170d12 CMP dword ptr [EDI + 0x8],-0x1 */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    c->eip = 0x3170d12u; recomp_jump(c, 0x3170d16u); return;
}

void fn_03170d16(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x28u));  /* 03170d16 MOV EDX,dword ptr [ECX + 0x28] */
    c->eip = 0x3170d16u; recomp_jump(c, 0x3170d19u); return;
}

void fn_03170d19(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 03170d19 MOV dword ptr [EBP + -0xc],EDX */
    c->eip = 0x3170d19u; recomp_jump(c, 0x3170d1cu); return;
}

void fn_03170d1c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3170d1cu; recomp_jump(c, 0x3170d42u); return; }  /* 03170d1c JNE 0x3170d42 */
    c->eip = 0x3170d1cu; recomp_jump(c, 0x3170d1eu); return;
}

void fn_03170d1e(X86 *RECOMP_CTX c) {
    {   /* 03170d1e CMP dword ptr [ESI + 0x1c54],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1c54u);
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
    c->eip = 0x3170d1eu; recomp_jump(c, 0x3170d25u); return;
}

void fn_03170d25(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3170d25u; recomp_jump(c, 0x3170d32u); return; }  /* 03170d25 JE 0x3170d32 */
    c->eip = 0x3170d25u; recomp_jump(c, 0x3170d27u); return;
}

void fn_03170d27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1d74u));  /* 03170d27 MOV EAX,dword ptr [ESI + 0x1d74] */
    c->eip = 0x3170d27u; recomp_jump(c, 0x3170d2du); return;
}

void fn_03170d2d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 03170d2d MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x3170d2du; recomp_jump(c, 0x3170d30u); return;
}

void fn_03170d30(X86 *RECOMP_CTX c) {
    c->eip = 0x3170d30u; recomp_jump(c, 0x3170d3bu); return;  /* 03170d30 JMP 0x3170d3b */
}

void fn_03170d32(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1d74u));  /* 03170d32 MOV ECX,dword ptr [ESI + 0x1d74] */
    c->eip = 0x3170d32u; recomp_jump(c, 0x3170d38u); return;
}

void fn_03170d38(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[1]));  /* 03170d38 MOV dword ptr [EDI + 0x8],ECX */
    c->eip = 0x3170d38u; recomp_jump(c, 0x3170d3bu); return;
}

void fn_03170d3b(X86 *RECOMP_CTX c) {
    {   /* 03170d3b ADD dword ptr [ESI + 0x1d74],0x1 */
        uint32_t ad_ = (c->r[6] + 0x1d74u);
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
    c->eip = 0x3170d3bu; recomp_jump(c, 0x3170d42u); return;
}

void fn_03170d42(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 03170d42 MOV EDX,dword ptr [EBX] */
    c->eip = 0x3170d42u; recomp_jump(c, 0x3170d44u); return;
}

void fn_03170d44(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 03170d44 MOV ECX,EBX */
    c->eip = 0x3170d44u; recomp_jump(c, 0x3170d46u); return;
}

void fn_03170d46(X86 *RECOMP_CTX c) {
    {   /* 03170d46 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x3170d49u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3170d46u; recomp_jump(c, 0x3170d49u); return;
}

void fn_03170d49(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x64u));  /* 03170d49 MOV EAX,dword ptr [EDI + 0x64] */
    c->eip = 0x3170d49u; recomp_jump(c, 0x3170d4cu); return;
}

void fn_03170d4c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x324b900u);  /* 03170d4c MOV ECX,dword ptr [0x324b900] */
    c->eip = 0x3170d4cu; recomp_jump(c, 0x3170d52u); return;
}

void fn_03170d52(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + c->r[0] * 4u + 0x8becu)));  /* 03170d52 FLD float ptr [ECX + EAX*0x4 + 0x8bec] */
    c->eip = 0x3170d52u; recomp_jump(c, 0x3170d59u); return;
}

void fn_03170d59(X86 *RECOMP_CTX c) {
    {   /* 03170d59 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3170d59u; recomp_jump(c, 0x3170d5bu); return;
}

void fn_03170d5b(X86 *RECOMP_CTX c) {
    {   /* 03170d5b FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3170d5bu; recomp_jump(c, 0x3170d5eu); return;
}

void fn_03170d5e(X86 *RECOMP_CTX c) {
    {   /* 03170d5e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3170d5eu; recomp_jump(c, 0x3170d60u); return;
}

void fn_03170d60(X86 *RECOMP_CTX c) {
    {   /* 03170d60 CMP dword ptr [EBP + -0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    c->eip = 0x3170d60u; recomp_jump(c, 0x3170d63u); return;
}

void fn_03170d63(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + c->r[0] * 4u + 0x8be0u)));  /* 03170d63 FLD float ptr [ECX + EAX*0x4 + 0x8be0] */
    c->eip = 0x3170d63u; recomp_jump(c, 0x3170d6au); return;
}

void fn_03170d6a(X86 *RECOMP_CTX c) {
    {   /* 03170d6a FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3170d6au; recomp_jump(c, 0x3170d6du); return;
}

void fn_03170d6d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 03170d6d MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x3170d6du; recomp_jump(c, 0x3170d70u); return;
}

void fn_03170d70(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x3170d70u; recomp_jump(c, 0x3170f55u); return; }  /* 03170d70 JBE 0x3170f55 */
    c->eip = 0x3170d70u; recomp_jump(c, 0x3170d76u); return;
}

void fn_03170d76(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 03170d76 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x3170d76u; recomp_jump(c, 0x3170d79u); return;
}

void fn_03170d79(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 03170d79 MOV ECX,dword ptr [EAX + 0x24] */
    c->eip = 0x3170d79u; recomp_jump(c, 0x3170d7cu); return;
}

void fn_03170d7c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[1] + c->r[2] * 4u));  /* 03170d7c MOV EDI,dword ptr [ECX + EDX*0x4] */
    c->eip = 0x3170d7cu; recomp_jump(c, 0x3170d7fu); return;
}

void fn_03170d7f(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x2cu)));  /* 03170d7f FLD float ptr [EDI + 0x2c] */
    c->eip = 0x3170d7fu; recomp_jump(c, 0x3170d82u); return;
}

void fn_03170d82(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 03170d82 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x3170d82u; recomp_jump(c, 0x3170d85u); return;
}

void fn_03170d85(X86 *RECOMP_CTX c) {
    {   /* 03170d85 FCOMP float ptr [ECX + 0x9c] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0x9cu)));
        fdrop(c);
    }
    c->eip = 0x3170d85u; recomp_jump(c, 0x3170d8bu); return;
}

void fn_03170d8b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03170d8b FNSTSW AX */
    c->eip = 0x3170d8bu; recomp_jump(c, 0x3170d8du); return;
}

void fn_03170d8d(X86 *RECOMP_CTX c) {
    {   /* 03170d8d TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3170d8du; recomp_jump(c, 0x3170d90u); return;
}

void fn_03170d90(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x3170d90u; recomp_jump(c, 0x3170e84u); return; }  /* 03170d90 JNP 0x3170e84 */
    c->eip = 0x3170d90u; recomp_jump(c, 0x3170d96u); return;
}

void fn_03170d96(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x20u)));  /* 03170d96 FLD float ptr [EDI + 0x20] */
    c->eip = 0x3170d96u; recomp_jump(c, 0x3170d99u); return;
}

void fn_03170d99(X86 *RECOMP_CTX c) {
    {   /* 03170d99 FMUL float ptr [ESI + 0x1c48] */
        double v_ = (double)rdf32((c->r[6] + 0x1c48u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3170d99u; recomp_jump(c, 0x3170d9fu); return;
}

void fn_03170d9f(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x1cu)));  /* 03170d9f FLD float ptr [EDI + 0x1c] */
    c->eip = 0x3170d9fu; recomp_jump(c, 0x3170da2u); return;
}

void fn_03170da2(X86 *RECOMP_CTX c) {
    {   /* 03170da2 FMUL float ptr [ESI + 0x1c44] */
        double v_ = (double)rdf32((c->r[6] + 0x1c44u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3170da2u; recomp_jump(c, 0x3170da8u); return;
}

void fn_03170da8(X86 *RECOMP_CTX c) {
    {   /* 03170da8 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3170da8u; recomp_jump(c, 0x3170daau); return;
}

void fn_03170daa(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x18u)));  /* 03170daa FLD float ptr [EDI + 0x18] */
    c->eip = 0x3170daau; recomp_jump(c, 0x3170dadu); return;
}

void fn_03170dad(X86 *RECOMP_CTX c) {
    {   /* 03170dad FMUL float ptr [ESI + 0x1c40] */
        double v_ = (double)rdf32((c->r[6] + 0x1c40u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3170dadu; recomp_jump(c, 0x3170db3u); return;
}

void fn_03170db3(X86 *RECOMP_CTX c) {
    {   /* 03170db3 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3170db3u; recomp_jump(c, 0x3170db5u); return;
}

void fn_03170db5(X86 *RECOMP_CTX c) {
    {   /* 03170db5 FADD float ptr [ESI + 0x1c4c] */
        double v_ = (double)rdf32((c->r[6] + 0x1c4cu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x3170db5u; recomp_jump(c, 0x3170dbbu); return;
}

void fn_03170dbb(X86 *RECOMP_CTX c) {
    wrf32((c->r[5] + 0x8u), fto_float(c, ST(c, 0)));  /* 03170dbb FST float ptr [EBP + 0x8] */
    c->eip = 0x3170dbbu; recomp_jump(c, 0x3170dbeu); return;
}

void fn_03170dbe(X86 *RECOMP_CTX c) {
    {   /* 03170dbe FCOMP float ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    c->eip = 0x3170dbeu; recomp_jump(c, 0x3170dc1u); return;
}

void fn_03170dc1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03170dc1 FNSTSW AX */
    c->eip = 0x3170dc1u; recomp_jump(c, 0x3170dc3u); return;
}

void fn_03170dc3(X86 *RECOMP_CTX c) {
    {   /* 03170dc3 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3170dc3u; recomp_jump(c, 0x3170dc6u); return;
}

void fn_03170dc6(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x3170dc6u; recomp_jump(c, 0x3170e84u); return; }  /* 03170dc6 JNP 0x3170e84 */
    c->eip = 0x3170dc6u; recomp_jump(c, 0x3170dccu); return;
}

void fn_03170dcc(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x8u)));  /* 03170dcc FLD float ptr [EBP + 0x8] */
    c->eip = 0x3170dccu; recomp_jump(c, 0x3170dcfu); return;
}

void fn_03170dcf(X86 *RECOMP_CTX c) {
    {   /* 03170dcf FCOMP float ptr [EBP + -0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffffcu)));
        fdrop(c);
    }
    c->eip = 0x3170dcfu; recomp_jump(c, 0x3170dd2u); return;
}

void fn_03170dd2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03170dd2 FNSTSW AX */
    c->eip = 0x3170dd2u; recomp_jump(c, 0x3170dd4u); return;
}

void fn_03170dd4(X86 *RECOMP_CTX c) {
    {   /* 03170dd4 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3170dd4u; recomp_jump(c, 0x3170dd7u); return;
}

void fn_03170dd7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3170dd7u; recomp_jump(c, 0x3170e0du); return; }  /* 03170dd7 JNE 0x3170e0d */
    c->eip = 0x3170dd7u; recomp_jump(c, 0x3170dd9u); return;
}

void fn_03170dd9(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x8u)));  /* 03170dd9 FLD float ptr [EBP + 0x8] */
    c->eip = 0x3170dd9u; recomp_jump(c, 0x3170ddcu); return;
}

void fn_03170ddc(X86 *RECOMP_CTX c) {
    {   /* 03170ddc FSUB float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x3170ddcu; recomp_jump(c, 0x3170ddfu); return;
}

void fn_03170ddf(X86 *RECOMP_CTX c) {
    {   /* 03170ddf FMUL float ptr [EBP + -0x14] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3170ddfu; recomp_jump(c, 0x3170de2u); return;
}

void fn_03170de2(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x31ddde4u));  /* 03170de2 FLD float ptr [0x31ddde4] */
    c->eip = 0x3170de2u; recomp_jump(c, 0x3170de8u); return;
}

void fn_03170de8(X86 *RECOMP_CTX c) {
    {   /* 03170de8 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x3170de8u; recomp_jump(c, 0x3170deau); return;
}

void fn_03170dea(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03170dea FNSTSW AX */
    c->eip = 0x3170deau; recomp_jump(c, 0x3170decu); return;
}

void fn_03170dec(X86 *RECOMP_CTX c) {
    {   /* 03170dec TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3170decu; recomp_jump(c, 0x3170defu); return;
}

void fn_03170def(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x3170defu; recomp_jump(c, 0x3170df9u); return; }  /* 03170def JP 0x3170df9 */
    c->eip = 0x3170defu; recomp_jump(c, 0x3170df1u); return;
}

void fn_03170df1(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03170df1 FSTP ST0 */
    c->eip = 0x3170df1u; recomp_jump(c, 0x3170df3u); return;
}

void fn_03170df3(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x31ddde4u));  /* 03170df3 FLD float ptr [0x31ddde4] */
    c->eip = 0x3170df3u; recomp_jump(c, 0x3170df9u); return;
}

void fn_03170df9(X86 *RECOMP_CTX c) {
    {   /* 03170df9 FSUBR float ptr [0x31ddde4] */
        double v_ = (double)rdf32(0x31ddde4u);
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x3170df9u; recomp_jump(c, 0x3170dffu); return;
}

void fn_03170dff(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 03170dff FLD ST0 */
    c->eip = 0x3170dffu; recomp_jump(c, 0x3170e01u); return;
}

void fn_03170e01(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 03170e01 FMUL ST1 */
    c->eip = 0x3170e01u; recomp_jump(c, 0x3170e03u); return;
}

void fn_03170e03(X86 *RECOMP_CTX c) {
    {   /* 03170e03 FMUL float ptr [EDI + 0x58] */
        double v_ = (double)rdf32((c->r[7] + 0x58u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3170e03u; recomp_jump(c, 0x3170e06u); return;
}

void fn_03170e06(X86 *RECOMP_CTX c) {
    {   /* 03170e06 FSTP float ptr [EDI + 0x2c] */
        wrf32((c->r[7] + 0x2cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3170e06u; recomp_jump(c, 0x3170e09u); return;
}

void fn_03170e09(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03170e09 FSTP ST0 */
    c->eip = 0x3170e09u; recomp_jump(c, 0x3170e0bu); return;
}

void fn_03170e0b(X86 *RECOMP_CTX c) {
    c->eip = 0x3170e0bu; recomp_jump(c, 0x3170e13u); return;  /* 03170e0b JMP 0x3170e13 */
}

void fn_03170e0d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x58u));  /* 03170e0d MOV EDX,dword ptr [EDI + 0x58] */
    c->eip = 0x3170e0du; recomp_jump(c, 0x3170e10u); return;
}

void fn_03170e10(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x2cu), (uint32_t)(c->r[2]));  /* 03170e10 MOV dword ptr [EDI + 0x2c],EDX */
    c->eip = 0x3170e10u; recomp_jump(c, 0x3170e13u); return;
}

void fn_03170e13(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 03170e13 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x3170e13u; recomp_jump(c, 0x3170e16u); return;
}

void fn_03170e16(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 03170e16 FLD float ptr [EAX] */
    c->eip = 0x3170e16u; recomp_jump(c, 0x3170e18u); return;
}

void fn_03170e18(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x1cu));  /* 03170e18 MOV EDX,dword ptr [EDI + 0x1c] */
    c->eip = 0x3170e18u; recomp_jump(c, 0x3170e1bu); return;
}

void fn_03170e1b(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 03170e1b FLD float ptr [EAX + 0x4] */
    c->eip = 0x3170e1bu; recomp_jump(c, 0x3170e1eu); return;
}

void fn_03170e1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 03170e1e MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x3170e1eu; recomp_jump(c, 0x3170e21u); return;
}

void fn_03170e21(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x18u)));  /* 03170e21 FLD float ptr [EDI + 0x18] */
    c->eip = 0x3170e21u; recomp_jump(c, 0x3170e24u); return;
}

void fn_03170e24(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 03170e24 MOV dword ptr [EBP + -0x34],EAX */
    c->eip = 0x3170e24u; recomp_jump(c, 0x3170e27u); return;
}

void fn_03170e27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 03170e27 MOV EAX,dword ptr [EDI + 0x20] */
    c->eip = 0x3170e27u; recomp_jump(c, 0x3170e2au); return;
}

void fn_03170e2a(X86 *RECOMP_CTX c) {
    fxch(c, 2);  /* 03170e2a FXCH ST0,ST2 */
    c->eip = 0x3170e2au; recomp_jump(c, 0x3170e2cu); return;
}

void fn_03170e2c(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 2)));  /* 03170e2c FSUB ST2 */
    c->eip = 0x3170e2cu; recomp_jump(c, 0x3170e2eu); return;
}

void fn_03170e2e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 03170e2e MOV dword ptr [EBP + -0x20],EDX */
    c->eip = 0x3170e2eu; recomp_jump(c, 0x3170e31u); return;
}

void fn_03170e31(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 03170e31 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x3170e31u; recomp_jump(c, 0x3170e34u); return;
}

void fn_03170e34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 03170e34 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x3170e34u; recomp_jump(c, 0x3170e37u); return;
}

void fn_03170e37(X86 *RECOMP_CTX c) {
    {   /* 03170e37 FSTP float ptr [EBP + -0x30] */
        wrf32((c->r[5] + 0xffffffd0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3170e37u; recomp_jump(c, 0x3170e3au); return;
}

void fn_03170e3a(X86 *RECOMP_CTX c) {
    {   /* 03170e3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3170e3au; recomp_jump(c, 0x3170e3bu); return;
}

void fn_03170e3b(X86 *RECOMP_CTX c) {
    {   /* 03170e3b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3170e3bu; recomp_jump(c, 0x3170e3cu); return;
}

void fn_03170e3c(X86 *RECOMP_CTX c) {
    {   /* 03170e3c FSTP ST1 */
        fcopy(c, 1, 0);
        fdrop(c);
    }
    c->eip = 0x3170e3cu; recomp_jump(c, 0x3170e3eu); return;
}

void fn_03170e3e(X86 *RECOMP_CTX c) {
    {   /* 03170e3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3170e3eu; recomp_jump(c, 0x3170e3fu); return;
}

void fn_03170e3f(X86 *RECOMP_CTX c) {
    {   /* 03170e3f FSUB float ptr [EBP + -0x20] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x3170e3fu; recomp_jump(c, 0x3170e42u); return;
}

void fn_03170e42(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffccu)));  /* 03170e42 FLD float ptr [EBP + -0x34] */
    c->eip = 0x3170e42u; recomp_jump(c, 0x3170e45u); return;
}

void fn_03170e45(X86 *RECOMP_CTX c) {
    {   /* 03170e45 FSUB float ptr [EBP + -0x1c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x3170e45u; recomp_jump(c, 0x3170e48u); return;
}

void fn_03170e48(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 03170e48 FLD ST0 */
    c->eip = 0x3170e48u; recomp_jump(c, 0x3170e4au); return;
}

void fn_03170e4a(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 03170e4a FMUL ST1 */
    c->eip = 0x3170e4au; recomp_jump(c, 0x3170e4cu); return;
}

void fn_03170e4c(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd0u)));  /* 03170e4c FLD float ptr [EBP + -0x30] */
    c->eip = 0x3170e4cu; recomp_jump(c, 0x3170e4fu); return;
}

void fn_03170e4f(X86 *RECOMP_CTX c) {
    {   /* 03170e4f FMUL float ptr [EBP + -0x30] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3170e4fu; recomp_jump(c, 0x3170e52u); return;
}

void fn_03170e52(X86 *RECOMP_CTX c) {
    {   /* 03170e52 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3170e52u; recomp_jump(c, 0x3170e54u); return;
}

void fn_03170e54(X86 *RECOMP_CTX c) {
    fpush_st(c, 2);  /* 03170e54 FLD ST2 */
    c->eip = 0x3170e54u; recomp_jump(c, 0x3170e56u); return;
}

void fn_03170e56(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 3)));  /* 03170e56 FMUL ST3 */
    c->eip = 0x3170e56u; recomp_jump(c, 0x3170e58u); return;
}

void fn_03170e58(X86 *RECOMP_CTX c) {
    {   /* 03170e58 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3170e58u; recomp_jump(c, 0x3170e5au); return;
}

void fn_03170e5a(X86 *RECOMP_CTX c) {
    {   /* 03170e5a FSTP float ptr [EDI + 0x14] */
        wrf32((c->r[7] + 0x14u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3170e5au; recomp_jump(c, 0x3170e5du); return;
}

void fn_03170e5d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0x4u))) & 0xffffu);  /* 03170e5d MOV DX,word ptr [ECX + 0x4] */
    c->eip = 0x3170e5du; recomp_jump(c, 0x3170e61u); return;
}

void fn_03170e61(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03170e61 MOV ECX,ESI */
    c->eip = 0x3170e61u; recomp_jump(c, 0x3170e63u); return;
}

void fn_03170e63(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03170e63 FSTP ST0 */
    c->eip = 0x3170e63u; recomp_jump(c, 0x3170e65u); return;
}

void fn_03170e65(X86 *RECOMP_CTX c) {
    wr16((c->r[7] + 0x4u), (uint16_t)((uint16_t)c->r[2]));  /* 03170e65 MOV word ptr [EDI + 0x4],DX */
    c->eip = 0x3170e65u; recomp_jump(c, 0x3170e69u); return;
}

void fn_03170e69(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03170e69 FSTP ST0 */
    c->eip = 0x3170e69u; recomp_jump(c, 0x3170e6bu); return;
}

void fn_03170e6b(X86 *RECOMP_CTX c) {
    {   /* 03170e6b CALL 0x31721f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3170e70u);
        recomp_call(c, 0x31721f0u);
    }
    c->eip = 0x3170e6bu; recomp_jump(c, 0x3170e70u); return;
}

void fn_03170e70(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1820u));  /* 03170e70 MOV ECX,dword ptr [ESI + 0x1820] */
    c->eip = 0x3170e70u; recomp_jump(c, 0x3170e76u); return;
}

void fn_03170e76(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x1cu));  /* 03170e76 MOV EDX,dword ptr [ESI + 0x1c] */
    c->eip = 0x3170e76u; recomp_jump(c, 0x3170e79u); return;
}

void fn_03170e79(X86 *RECOMP_CTX c) {
    {   /* 03170e79 ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    c->eip = 0x3170e79u; recomp_jump(c, 0x3170e7bu); return;
}

void fn_03170e7b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[1] * 4u), (uint32_t)(c->r[7]));  /* 03170e7b MOV dword ptr [EDX + ECX*0x4],EDI */
    c->eip = 0x3170e7bu; recomp_jump(c, 0x3170e7eu); return;
}

void fn_03170e7e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 03170e7e MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x3170e7eu; recomp_jump(c, 0x3170e81u); return;
}

void fn_03170e81(X86 *RECOMP_CTX c) {
    {   /* 03170e81 ADD EBX,0x1 */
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
    c->eip = 0x3170e81u; recomp_jump(c, 0x3170e84u); return;
}

void fn_03170e84(X86 *RECOMP_CTX c) {
    {   /* 03170e84 ADD EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    c->eip = 0x3170e84u; recomp_jump(c, 0x3170e87u); return;
}

void fn_03170e87(X86 *RECOMP_CTX c) {
    {   /* 03170e87 CMP EDX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3170e87u; recomp_jump(c, 0x3170e8au); return;
}

void fn_03170e8a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 03170e8a MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x3170e8au; recomp_jump(c, 0x3170e8du); return;
}

void fn_03170e8d(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x3170e8du; recomp_jump(c, 0x3170d76u); return; }  /* 03170e8d JB 0x3170d76 */
    c->eip = 0x3170e8du; recomp_jump(c, 0x3170e93u); return;
}

void fn_03170e93(X86 *RECOMP_CTX c) {
    {   /* 03170e93 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3170e93u; recomp_jump(c, 0x3170e95u); return;
}

void fn_03170e95(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3170e95u; recomp_jump(c, 0x3170f55u); return; }  /* 03170e95 JE 0x3170f55 */
    c->eip = 0x3170e95u; recomp_jump(c, 0x3170e9bu); return;
}

void fn_03170e9b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 03170e9b MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x3170e9bu; recomp_jump(c, 0x3170e9eu); return;
}

void fn_03170e9e(X86 *RECOMP_CTX c) {
    {   /* 03170e9e CMP dword ptr [EAX + 0x7c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x7cu);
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
    c->eip = 0x3170e9eu; recomp_jump(c, 0x3170ea2u); return;
}

void fn_03170ea2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3170ea2u; recomp_jump(c, 0x3170eeeu); return; }  /* 03170ea2 JNE 0x3170eee */
    c->eip = 0x3170ea2u; recomp_jump(c, 0x3170ea4u); return;
}

void fn_03170ea4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1824u));  /* 03170ea4 MOV EAX,dword ptr [ESI + 0x1824] */
    c->eip = 0x3170ea4u; recomp_jump(c, 0x3170eaau); return;
}

void fn_03170eaa(X86 *RECOMP_CTX c) {
    {   /* 03170eaa CMP EAX,0x100 */
        uint32_t a_ = c->r[0], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3170eaau; recomp_jump(c, 0x3170eafu); return;
}

void fn_03170eaf(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3170eafu; recomp_jump(c, 0x3170f55u); return; }  /* 03170eaf JAE 0x3170f55 */
    c->eip = 0x3170eafu; recomp_jump(c, 0x3170eb5u); return;
}

void fn_03170eb5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 03170eb5 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x3170eb5u; recomp_jump(c, 0x3170eb8u); return;
}

void fn_03170eb8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[0] * 2u);  /* 03170eb8 LEA ECX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x3170eb8u; recomp_jump(c, 0x3170ebbu); return;
}

void fn_03170ebb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + c->r[1] * 4u + 0x20u), (uint32_t)(c->r[2]));  /* 03170ebb MOV dword ptr [ESI + ECX*0x4 + 0x20],EDX */
    c->eip = 0x3170ebbu; recomp_jump(c, 0x3170ebfu); return;
}

void fn_03170ebf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1820u));  /* 03170ebf MOV EAX,dword ptr [ESI + 0x1820] */
    c->eip = 0x3170ebfu; recomp_jump(c, 0x3170ec5u); return;
}

void fn_03170ec5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[3] + 0xffffffffu);  /* 03170ec5 LEA ECX,dword ptr [EAX + EBX*0x1 + -0x1] */
    c->eip = 0x3170ec5u; recomp_jump(c, 0x3170ec9u); return;
}

void fn_03170ec9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1824u));  /* 03170ec9 MOV EAX,dword ptr [ESI + 0x1824] */
    c->eip = 0x3170ec9u; recomp_jump(c, 0x3170ecfu); return;
}

void fn_03170ecf(X86 *RECOMP_CTX c) {
    {   /* 03170ecf ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    c->eip = 0x3170ecfu; recomp_jump(c, 0x3170ed2u); return;
}

void fn_03170ed2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0] * 2u);  /* 03170ed2 LEA EDX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x3170ed2u; recomp_jump(c, 0x3170ed5u); return;
}

void fn_03170ed5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + c->r[2] * 4u), (uint32_t)(c->r[1]));  /* 03170ed5 MOV dword ptr [ESI + EDX*0x4],ECX */
    c->eip = 0x3170ed5u; recomp_jump(c, 0x3170ed8u); return;
}

void fn_03170ed8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1824u));  /* 03170ed8 MOV EAX,dword ptr [ESI + 0x1824] */
    c->eip = 0x3170ed8u; recomp_jump(c, 0x3170edeu); return;
}

void fn_03170ede(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 03170ede LEA EAX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x3170edeu; recomp_jump(c, 0x3170ee1u); return;
}

void fn_03170ee1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + c->r[0] * 4u + 0x28u), (uint32_t)(c->r[3]));  /* 03170ee1 MOV dword ptr [ESI + EAX*0x4 + 0x28],EBX */
    c->eip = 0x3170ee1u; recomp_jump(c, 0x3170ee5u); return;
}

void fn_03170ee5(X86 *RECOMP_CTX c) {
    {   /* 03170ee5 ADD dword ptr [ESI + 0x1824],0x1 */
        uint32_t ad_ = (c->r[6] + 0x1824u);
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
    c->eip = 0x3170ee5u; recomp_jump(c, 0x3170eecu); return;
}

void fn_03170eec(X86 *RECOMP_CTX c) {
    c->eip = 0x3170eecu; recomp_jump(c, 0x3170f3au); return;  /* 03170eec JMP 0x3170f3a */
}

void fn_03170eee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1828u));  /* 03170eee MOV EAX,dword ptr [ESI + 0x1828] */
    c->eip = 0x3170eeeu; recomp_jump(c, 0x3170ef4u); return;
}

void fn_03170ef4(X86 *RECOMP_CTX c) {
    {   /* 03170ef4 CMP EAX,0x100 */
        uint32_t a_ = c->r[0], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3170ef4u; recomp_jump(c, 0x3170ef9u); return;
}

void fn_03170ef9(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3170ef9u; recomp_jump(c, 0x3170f55u); return; }  /* 03170ef9 JAE 0x3170f55 */
    c->eip = 0x3170ef9u; recomp_jump(c, 0x3170efbu); return;
}

void fn_03170efb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 03170efb MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x3170efbu; recomp_jump(c, 0x3170efeu); return;
}

void fn_03170efe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[0] * 2u);  /* 03170efe LEA ECX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x3170efeu; recomp_jump(c, 0x3170f01u); return;
}

void fn_03170f01(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + c->r[1] * 4u + 0xc20u), (uint32_t)(c->r[2]));  /* 03170f01 MOV dword ptr [ESI + ECX*0x4 + 0xc20],EDX */
    c->eip = 0x3170f01u; recomp_jump(c, 0x3170f08u); return;
}

void fn_03170f08(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1820u));  /* 03170f08 MOV EAX,dword ptr [ESI + 0x1820] */
    c->eip = 0x3170f08u; recomp_jump(c, 0x3170f0eu); return;
}

void fn_03170f0e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[3] + 0xffffffffu);  /* 03170f0e LEA ECX,dword ptr [EAX + EBX*0x1 + -0x1] */
    c->eip = 0x3170f0eu; recomp_jump(c, 0x3170f12u); return;
}

void fn_03170f12(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1828u));  /* 03170f12 MOV EAX,dword ptr [ESI + 0x1828] */
    c->eip = 0x3170f12u; recomp_jump(c, 0x3170f18u); return;
}

void fn_03170f18(X86 *RECOMP_CTX c) {
    {   /* 03170f18 ADD EAX,0x103 */
        uint32_t a_ = c->r[0], b_ = 0x103u;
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
    c->eip = 0x3170f18u; recomp_jump(c, 0x3170f1du); return;
}

void fn_03170f1d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0] * 2u);  /* 03170f1d LEA EDX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x3170f1du; recomp_jump(c, 0x3170f20u); return;
}

void fn_03170f20(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + c->r[2] * 4u), (uint32_t)(c->r[1]));  /* 03170f20 MOV dword ptr [ESI + EDX*0x4],ECX */
    c->eip = 0x3170f20u; recomp_jump(c, 0x3170f23u); return;
}

void fn_03170f23(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1828u));  /* 03170f23 MOV EAX,dword ptr [ESI + 0x1828] */
    c->eip = 0x3170f23u; recomp_jump(c, 0x3170f29u); return;
}

void fn_03170f29(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 03170f29 LEA EAX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x3170f29u; recomp_jump(c, 0x3170f2cu); return;
}

void fn_03170f2c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + c->r[0] * 4u + 0xc28u), (uint32_t)(c->r[3]));  /* 03170f2c MOV dword ptr [ESI + EAX*0x4 + 0xc28],EBX */
    c->eip = 0x3170f2cu; recomp_jump(c, 0x3170f33u); return;
}

void fn_03170f33(X86 *RECOMP_CTX c) {
    {   /* 03170f33 ADD dword ptr [ESI + 0x1828],0x1 */
        uint32_t ad_ = (c->r[6] + 0x1828u);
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
    c->eip = 0x3170f33u; recomp_jump(c, 0x3170f3au); return;
}

void fn_03170f3a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1820u));  /* 03170f3a MOV ECX,dword ptr [ESI + 0x1820] */
    c->eip = 0x3170f3au; recomp_jump(c, 0x3170f40u); return;
}

void fn_03170f40(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x1cu));  /* 03170f40 MOV EDX,dword ptr [ESI + 0x1c] */
    c->eip = 0x3170f40u; recomp_jump(c, 0x3170f43u); return;
}

void fn_03170f43(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[1] * 4u);  /* 03170f43 LEA EAX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x3170f43u; recomp_jump(c, 0x3170f46u); return;
}

void fn_03170f46(X86 *RECOMP_CTX c) {
    {   /* 03170f46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3170f46u; recomp_jump(c, 0x3170f47u); return;
}

void fn_03170f47(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03170f47 MOV ECX,ESI */
    c->eip = 0x3170f47u; recomp_jump(c, 0x3170f49u); return;
}

void fn_03170f49(X86 *RECOMP_CTX c) {
    {   /* 03170f49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3170f49u; recomp_jump(c, 0x3170f4au); return;
}

void fn_03170f4a(X86 *RECOMP_CTX c) {
    {   /* 03170f4a CALL 0x316f7f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3170f4fu);
        recomp_call(c, 0x316f7f0u);
    }
    c->eip = 0x3170f4au; recomp_jump(c, 0x3170f4fu); return;
}

void fn_03170f4f(X86 *RECOMP_CTX c) {
    {   /* 03170f4f ADD dword ptr [ESI + 0x1820],EBX */
        uint32_t ad_ = (c->r[6] + 0x1820u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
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
    c->eip = 0x3170f4fu; recomp_jump(c, 0x3170f55u); return;
}

void fn_03170f55(X86 *RECOMP_CTX c) {
    {   /* 03170f55 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3170f55u; recomp_jump(c, 0x3170f56u); return;
}

void fn_03170f56(X86 *RECOMP_CTX c) {
    {   /* 03170f56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3170f56u; recomp_jump(c, 0x3170f57u); return;
}

void fn_03170f57(X86 *RECOMP_CTX c) {
    {   /* 03170f57 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3170f57u; recomp_jump(c, 0x3170f58u); return;
}

void fn_03170f58(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03170f58 MOV ESP,EBP */
    c->eip = 0x3170f58u; recomp_jump(c, 0x3170f5au); return;
}

void fn_03170f5a(X86 *RECOMP_CTX c) {
    {   /* 03170f5a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3170f5au; recomp_jump(c, 0x3170f5bu); return;
}

void fn_03170f5b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03170f5b RET 0xc */
}

void fn_03171110(X86 *RECOMP_CTX c) {
    {   /* 03171110 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171110u; recomp_jump(c, 0x3171111u); return;
}

void fn_03171111(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03171111 MOV EBP,ESP */
    c->eip = 0x3171111u; recomp_jump(c, 0x3171113u); return;
}

void fn_03171113(X86 *RECOMP_CTX c) {
    {   /* 03171113 SUB ESP,0x144 */
        uint32_t a_ = c->r[4], b_ = 0x144u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171113u; recomp_jump(c, 0x3171119u); return;
}

void fn_03171119(X86 *RECOMP_CTX c) {
    {   /* 03171119 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171119u; recomp_jump(c, 0x317111au); return;
}

void fn_0317111a(X86 *RECOMP_CTX c) {
    {   /* 0317111a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317111au; recomp_jump(c, 0x317111cu); return;
}

void fn_0317111c(X86 *RECOMP_CTX c) {
    {   /* 0317111c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317111cu; recomp_jump(c, 0x317111du); return;
}

void fn_0317111d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0317111d MOV ESI,ECX */
    c->eip = 0x317111du; recomp_jump(c, 0x317111fu); return;
}

void fn_0317111f(X86 *RECOMP_CTX c) {
    {   /* 0317111f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317111fu; recomp_jump(c, 0x3171120u); return;
}

void fn_03171120(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 03171120 LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x3171120u; recomp_jump(c, 0x3171123u); return;
}

void fn_03171123(X86 *RECOMP_CTX c) {
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[3]));  /* 03171123 MOV byte ptr [ESI],BL */
    c->eip = 0x3171123u; recomp_jump(c, 0x3171125u); return;
}

void fn_03171125(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0xffffffffu));  /* 03171125 MOV dword ptr [ESI + 0x4],0xffffffff */
    c->eip = 0x3171125u; recomp_jump(c, 0x317112cu); return;
}

void fn_0317112c(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0317112c MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x317112cu; recomp_jump(c, 0x317112fu); return;
}

void fn_0317112f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0317112f MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x317112fu; recomp_jump(c, 0x3171132u); return;
}

void fn_03171132(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 03171132 MOV dword ptr [EDI + 0xc],EBX */
    c->eip = 0x3171132u; recomp_jump(c, 0x3171135u); return;
}

void fn_03171135(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 03171135 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x3171135u; recomp_jump(c, 0x3171138u); return;
}

void fn_03171138(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x20u);  /* 03171138 LEA EAX,dword ptr [ESI + 0x20] */
    c->eip = 0x3171138u; recomp_jump(c, 0x317113bu); return;
}

void fn_0317113b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x100u;  /* 0317113b MOV ECX,0x100 */
    c->eip = 0x317113bu; recomp_jump(c, 0x3171140u); return;
}

void fn_03171140(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 03171140 MOV dword ptr [EAX],EBX */
    c->eip = 0x3171140u; recomp_jump(c, 0x3171142u); return;
}

void fn_03171142(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 03171142 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x3171142u; recomp_jump(c, 0x3171145u); return;
}

void fn_03171145(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 03171145 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x3171145u; recomp_jump(c, 0x3171148u); return;
}

void fn_03171148(X86 *RECOMP_CTX c) {
    {   /* 03171148 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    c->eip = 0x3171148u; recomp_jump(c, 0x317114bu); return;
}

void fn_0317114b(X86 *RECOMP_CTX c) {
    {   /* 0317114b SUB ECX,0x1 */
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
    c->eip = 0x317114bu; recomp_jump(c, 0x317114eu); return;
}

void fn_0317114e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x317114eu; recomp_jump(c, 0x3171140u); return; }  /* 0317114e JNE 0x3171140 */
    c->eip = 0x317114eu; recomp_jump(c, 0x3171150u); return;
}

void fn_03171150(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xc20u);  /* 03171150 LEA EAX,dword ptr [ESI + 0xc20] */
    c->eip = 0x3171150u; recomp_jump(c, 0x3171156u); return;
}

void fn_03171156(X86 *RECOMP_CTX c) {
    c->r[1] = 0x100u;  /* 03171156 MOV ECX,0x100 */
    c->eip = 0x3171156u; recomp_jump(c, 0x317115bu); return;
}

void fn_0317115b(X86 *RECOMP_CTX c) {
    c->eip = 0x317115bu; recomp_jump(c, 0x3171160u); return;  /* 0317115b JMP 0x3171160 */
}

void fn_03171160(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 03171160 MOV dword ptr [EAX],EBX */
    c->eip = 0x3171160u; recomp_jump(c, 0x3171162u); return;
}

void fn_03171162(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 03171162 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x3171162u; recomp_jump(c, 0x3171165u); return;
}

void fn_03171165(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 03171165 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x3171165u; recomp_jump(c, 0x3171168u); return;
}

void fn_03171168(X86 *RECOMP_CTX c) {
    {   /* 03171168 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    c->eip = 0x3171168u; recomp_jump(c, 0x317116bu); return;
}

void fn_0317116b(X86 *RECOMP_CTX c) {
    {   /* 0317116b SUB ECX,0x1 */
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
    c->eip = 0x317116bu; recomp_jump(c, 0x317116eu); return;
}

void fn_0317116e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x317116eu; recomp_jump(c, 0x3171160u); return; }  /* 0317116e JNE 0x3171160 */
    c->eip = 0x317116eu; recomp_jump(c, 0x3171170u); return;
}

void fn_03171170(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1824u), (uint32_t)(c->r[3]));  /* 03171170 MOV dword ptr [ESI + 0x1824],EBX */
    c->eip = 0x3171170u; recomp_jump(c, 0x3171176u); return;
}

void fn_03171176(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1828u), (uint32_t)(c->r[3]));  /* 03171176 MOV dword ptr [ESI + 0x1828],EBX */
    c->eip = 0x3171176u; recomp_jump(c, 0x317117cu); return;
}

void fn_0317117c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c2cu), (uint32_t)(c->r[3]));  /* 0317117c MOV dword ptr [ESI + 0x1c2c],EBX */
    c->eip = 0x317117cu; recomp_jump(c, 0x3171182u); return;
}

void fn_03171182(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c30u), (uint32_t)(c->r[3]));  /* 03171182 MOV dword ptr [ESI + 0x1c30],EBX */
    c->eip = 0x3171182u; recomp_jump(c, 0x3171188u); return;
}

void fn_03171188(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1c34u), (uint8_t)((uint8_t)c->r[3]));  /* 03171188 MOV byte ptr [ESI + 0x1c34],BL */
    c->eip = 0x3171188u; recomp_jump(c, 0x317118eu); return;
}

void fn_0317118e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c38u), (uint32_t)(c->r[3]));  /* 0317118e MOV dword ptr [ESI + 0x1c38],EBX */
    c->eip = 0x317118eu; recomp_jump(c, 0x3171194u); return;
}

void fn_03171194(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c3cu), (uint32_t)(c->r[3]));  /* 03171194 MOV dword ptr [ESI + 0x1c3c],EBX */
    c->eip = 0x3171194u; recomp_jump(c, 0x317119au); return;
}

void fn_0317119a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1c58u);  /* 0317119a LEA ECX,dword ptr [ESI + 0x1c58] */
    c->eip = 0x317119au; recomp_jump(c, 0x31711a0u); return;
}

void fn_031711a0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c40u), (uint32_t)(c->r[3]));  /* 031711a0 MOV dword ptr [ESI + 0x1c40],EBX */
    c->eip = 0x31711a0u; recomp_jump(c, 0x31711a6u); return;
}

void fn_031711a6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c44u), (uint32_t)(c->r[3]));  /* 031711a6 MOV dword ptr [ESI + 0x1c44],EBX */
    c->eip = 0x31711a6u; recomp_jump(c, 0x31711acu); return;
}

void fn_031711ac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c48u), (uint32_t)(c->r[3]));  /* 031711ac MOV dword ptr [ESI + 0x1c48],EBX */
    c->eip = 0x31711acu; recomp_jump(c, 0x31711b2u); return;
}

void fn_031711b2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c4cu), (uint32_t)(c->r[3]));  /* 031711b2 MOV dword ptr [ESI + 0x1c4c],EBX */
    c->eip = 0x31711b2u; recomp_jump(c, 0x31711b8u); return;
}

void fn_031711b8(X86 *RECOMP_CTX c) {
    {   /* 031711b8 CALL 0x3171e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x31711bdu);
        recomp_call(c, 0x3171e40u);
    }
    c->eip = 0x31711b8u; recomp_jump(c, 0x31711bdu); return;
}

void fn_031711bd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d28u), (uint32_t)(c->r[3]));  /* 031711bd MOV dword ptr [ESI + 0x1d28],EBX */
    c->eip = 0x31711bdu; recomp_jump(c, 0x31711c3u); return;
}

void fn_031711c3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d38u), (uint32_t)(c->r[3]));  /* 031711c3 MOV dword ptr [ESI + 0x1d38],EBX */
    c->eip = 0x31711c3u; recomp_jump(c, 0x31711c9u); return;
}

void fn_031711c9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d2cu), (uint32_t)(c->r[3]));  /* 031711c9 MOV dword ptr [ESI + 0x1d2c],EBX */
    c->eip = 0x31711c9u; recomp_jump(c, 0x31711cfu); return;
}

void fn_031711cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d3cu), (uint32_t)(c->r[3]));  /* 031711cf MOV dword ptr [ESI + 0x1d3c],EBX */
    c->eip = 0x31711cfu; recomp_jump(c, 0x31711d5u); return;
}

void fn_031711d5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d30u), (uint32_t)(c->r[3]));  /* 031711d5 MOV dword ptr [ESI + 0x1d30],EBX */
    c->eip = 0x31711d5u; recomp_jump(c, 0x31711dbu); return;
}

void fn_031711db(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d40u), (uint32_t)(c->r[3]));  /* 031711db MOV dword ptr [ESI + 0x1d40],EBX */
    c->eip = 0x31711dbu; recomp_jump(c, 0x31711e1u); return;
}

void fn_031711e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d34u), (uint32_t)(c->r[3]));  /* 031711e1 MOV dword ptr [ESI + 0x1d34],EBX */
    c->eip = 0x31711e1u; recomp_jump(c, 0x31711e7u); return;
}

void fn_031711e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d44u), (uint32_t)(c->r[3]));  /* 031711e7 MOV dword ptr [ESI + 0x1d44],EBX */
    c->eip = 0x31711e7u; recomp_jump(c, 0x31711edu); return;
}

void fn_031711ed(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1d38u);  /* 031711ed LEA EAX,dword ptr [ESI + 0x1d38] */
    c->eip = 0x31711edu; recomp_jump(c, 0x31711f3u); return;
}

void fn_031711f3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 031711f3 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x31711f3u; recomp_jump(c, 0x31711f6u); return;
}

void fn_031711f6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 031711f6 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x31711f6u; recomp_jump(c, 0x31711f9u); return;
}

void fn_031711f9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 031711f9 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x31711f9u; recomp_jump(c, 0x31711fcu); return;
}

void fn_031711fc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 031711fc MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x31711fcu; recomp_jump(c, 0x31711ffu); return;
}

void fn_031711ff(X86 *RECOMP_CTX c) {
    {   /* 031711ff ADD EAX,0x10 */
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
    c->eip = 0x31711ffu; recomp_jump(c, 0x3171202u); return;
}

void fn_03171202(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 03171202 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x3171202u; recomp_jump(c, 0x3171205u); return;
}

void fn_03171205(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 03171205 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x3171205u; recomp_jump(c, 0x3171208u); return;
}

void fn_03171208(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 03171208 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x3171208u; recomp_jump(c, 0x317120bu); return;
}

void fn_0317120b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 0317120b MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x317120bu; recomp_jump(c, 0x317120eu); return;
}

void fn_0317120e(X86 *RECOMP_CTX c) {
    {   /* 0317120e ADD EAX,0x10 */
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
    c->eip = 0x317120eu; recomp_jump(c, 0x3171211u); return;
}

void fn_03171211(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 03171211 MOV EAX,0x3f800000 */
    c->eip = 0x3171211u; recomp_jump(c, 0x3171216u); return;
}

void fn_03171216(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d64u), (uint32_t)(c->r[0]));  /* 03171216 MOV dword ptr [ESI + 0x1d64],EAX */
    c->eip = 0x3171216u; recomp_jump(c, 0x317121cu); return;
}

void fn_0317121c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d50u), (uint32_t)(c->r[0]));  /* 0317121c MOV dword ptr [ESI + 0x1d50],EAX */
    c->eip = 0x317121cu; recomp_jump(c, 0x3171222u); return;
}

void fn_03171222(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d3cu), (uint32_t)(c->r[0]));  /* 03171222 MOV dword ptr [ESI + 0x1d3c],EAX */
    c->eip = 0x3171222u; recomp_jump(c, 0x3171228u); return;
}

void fn_03171228(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d28u), (uint32_t)(c->r[0]));  /* 03171228 MOV dword ptr [ESI + 0x1d28],EAX */
    c->eip = 0x3171228u; recomp_jump(c, 0x317122eu); return;
}

void fn_0317122e(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f000000u;  /* 0317122e MOV EAX,0x3f000000 */
    c->eip = 0x317122eu; recomp_jump(c, 0x3171233u); return;
}

void fn_03171233(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d6cu), (uint8_t)((uint8_t)c->r[3]));  /* 03171233 MOV byte ptr [ESI + 0x1d6c],BL */
    c->eip = 0x3171233u; recomp_jump(c, 0x3171239u); return;
}

void fn_03171239(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d70u), (uint32_t)(c->r[3]));  /* 03171239 MOV dword ptr [ESI + 0x1d70],EBX */
    c->eip = 0x3171239u; recomp_jump(c, 0x317123fu); return;
}

void fn_0317123f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d78u), (uint8_t)((uint8_t)c->r[3]));  /* 0317123f MOV byte ptr [ESI + 0x1d78],BL */
    c->eip = 0x317123fu; recomp_jump(c, 0x3171245u); return;
}

void fn_03171245(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d79u), (uint8_t)((uint8_t)c->r[3]));  /* 03171245 MOV byte ptr [ESI + 0x1d79],BL */
    c->eip = 0x3171245u; recomp_jump(c, 0x317124bu); return;
}

void fn_0317124b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d80u), (uint32_t)(c->r[3]));  /* 0317124b MOV dword ptr [ESI + 0x1d80],EBX */
    c->eip = 0x317124bu; recomp_jump(c, 0x3171251u); return;
}

void fn_03171251(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d84u), (uint32_t)(c->r[3]));  /* 03171251 MOV dword ptr [ESI + 0x1d84],EBX */
    c->eip = 0x3171251u; recomp_jump(c, 0x3171257u); return;
}

void fn_03171257(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d8cu), (uint32_t)(c->r[0]));  /* 03171257 MOV dword ptr [ESI + 0x1d8c],EAX */
    c->eip = 0x3171257u; recomp_jump(c, 0x317125du); return;
}

void fn_0317125d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d90u), (uint32_t)(c->r[0]));  /* 0317125d MOV dword ptr [ESI + 0x1d90],EAX */
    c->eip = 0x317125du; recomp_jump(c, 0x3171263u); return;
}

void fn_03171263(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d94u), (uint32_t)(c->r[0]));  /* 03171263 MOV dword ptr [ESI + 0x1d94],EAX */
    c->eip = 0x3171263u; recomp_jump(c, 0x3171269u); return;
}

void fn_03171269(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d98u), (uint32_t)(c->r[0]));  /* 03171269 MOV dword ptr [ESI + 0x1d98],EAX */
    c->eip = 0x3171269u; recomp_jump(c, 0x317126fu); return;
}

void fn_0317126f(X86 *RECOMP_CTX c) {
    {   /* 0317126f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317126fu; recomp_jump(c, 0x3171270u); return;
}

void fn_03171270(X86 *RECOMP_CTX c) {
    {   /* 03171270 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171270u; recomp_jump(c, 0x3171272u); return;
}

void fn_03171272(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03171272 MOV ECX,EDI */
    c->eip = 0x3171272u; recomp_jump(c, 0x3171274u); return;
}

void fn_03171274(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d9cu), (uint8_t)(0x1u));  /* 03171274 MOV byte ptr [ESI + 0x1d9c],0x1 */
    c->eip = 0x3171274u; recomp_jump(c, 0x317127bu); return;
}

void fn_0317127b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d9du), (uint8_t)((uint8_t)c->r[3]));  /* 0317127b MOV byte ptr [ESI + 0x1d9d],BL */
    c->eip = 0x317127bu; recomp_jump(c, 0x3171281u); return;
}

void fn_03171281(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d9eu), (uint8_t)((uint8_t)c->r[3]));  /* 03171281 MOV byte ptr [ESI + 0x1d9e],BL */
    c->eip = 0x3171281u; recomp_jump(c, 0x3171287u); return;
}

void fn_03171287(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dc0u), (uint32_t)(c->r[3]));  /* 03171287 MOV dword ptr [ESI + 0x1dc0],EBX */
    c->eip = 0x3171287u; recomp_jump(c, 0x317128du); return;
}

void fn_0317128d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dc8u), (uint32_t)(c->r[3]));  /* 0317128d MOV dword ptr [ESI + 0x1dc8],EBX */
    c->eip = 0x317128du; recomp_jump(c, 0x3171293u); return;
}

void fn_03171293(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dccu), (uint32_t)(c->r[3]));  /* 03171293 MOV dword ptr [ESI + 0x1dcc],EBX */
    c->eip = 0x3171293u; recomp_jump(c, 0x3171299u); return;
}

void fn_03171299(X86 *RECOMP_CTX c) {
    {   /* 03171299 CALL 0x3172890 */
        c->r[4] -= 4; wr32(c->r[4], 0x317129eu);
        recomp_call(c, 0x3172890u);
    }
    c->eip = 0x3171299u; recomp_jump(c, 0x317129eu); return;
}

void fn_0317129e(X86 *RECOMP_CTX c) {
    {   /* 0317129e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317129eu; recomp_jump(c, 0x317129fu); return;
}

void fn_0317129f(X86 *RECOMP_CTX c) {
    {   /* 0317129f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317129fu; recomp_jump(c, 0x31712a0u); return;
}

void fn_031712a0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031712a0 MOV ECX,EDI */
    c->eip = 0x31712a0u; recomp_jump(c, 0x31712a2u); return;
}

void fn_031712a2(X86 *RECOMP_CTX c) {
    {   /* 031712a2 CALL 0x3172890 */
        c->r[4] -= 4; wr32(c->r[4], 0x31712a7u);
        recomp_call(c, 0x3172890u);
    }
    c->eip = 0x31712a2u; recomp_jump(c, 0x31712a7u); return;
}

void fn_031712a7(X86 *RECOMP_CTX c) {
    {   /* 031712a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31712a7u; recomp_jump(c, 0x31712a9u); return;
}

void fn_031712a9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x182cu);  /* 031712a9 LEA EDI,dword ptr [ESI + 0x182c] */
    c->eip = 0x31712a9u; recomp_jump(c, 0x31712afu); return;
}

void fn_031712af(X86 *RECOMP_CTX c) {
    c->r[1] = 0x100u;  /* 031712af MOV ECX,0x100 */
    c->eip = 0x31712afu; recomp_jump(c, 0x31712b4u); return;
}

void fn_031712b4(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 031712b4 STOSD.REP */
    c->eip = 0x31712b4u; recomp_jump(c, 0x31712b6u); return;
}

void fn_031712b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x2u) & 0xffu);  /* 031712b6 MOV CL,0x2 */
    c->eip = 0x31712b6u; recomp_jump(c, 0x31712b8u); return;
}

void fn_031712b8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x5u) & 0xffu);  /* 031712b8 MOV AL,0x5 */
    c->eip = 0x31712b8u; recomp_jump(c, 0x31712bau); return;
}

void fn_031712ba(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffff9cu), (uint16_t)((uint16_t)c->r[3]));  /* 031712ba MOV word ptr [EBP + -0x64],BX */
    c->eip = 0x31712bau; recomp_jump(c, 0x31712beu); return;
}

void fn_031712be(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffff9eu), (uint16_t)((uint16_t)c->r[3]));  /* 031712be MOV word ptr [EBP + -0x62],BX */
    c->eip = 0x31712beu; recomp_jump(c, 0x31712c2u); return;
}

void fn_031712c2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa0u), (uint8_t)((uint8_t)c->r[1]));  /* 031712c2 MOV byte ptr [EBP + -0x60],CL */
    c->eip = 0x31712c2u; recomp_jump(c, 0x31712c5u); return;
}

void fn_031712c5(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa1u), (uint8_t)((uint8_t)c->r[3]));  /* 031712c5 MOV byte ptr [EBP + -0x5f],BL */
    c->eip = 0x31712c5u; recomp_jump(c, 0x31712c8u); return;
}

void fn_031712c8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa2u), (uint8_t)((uint8_t)c->r[3]));  /* 031712c8 MOV byte ptr [EBP + -0x5e],BL */
    c->eip = 0x31712c8u; recomp_jump(c, 0x31712cbu); return;
}

void fn_031712cb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa3u), (uint8_t)((uint8_t)c->r[3]));  /* 031712cb MOV byte ptr [EBP + -0x5d],BL */
    c->eip = 0x31712cbu; recomp_jump(c, 0x31712ceu); return;
}

void fn_031712ce(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffa4u), (uint16_t)((uint16_t)c->r[3]));  /* 031712ce MOV word ptr [EBP + -0x5c],BX */
    c->eip = 0x31712ceu; recomp_jump(c, 0x31712d2u); return;
}

void fn_031712d2(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffa6u), (uint16_t)(0xcu));  /* 031712d2 MOV word ptr [EBP + -0x5a],0xc */
    c->eip = 0x31712d2u; recomp_jump(c, 0x31712d8u); return;
}

void fn_031712d8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa8u), (uint8_t)(0x1u));  /* 031712d8 MOV byte ptr [EBP + -0x58],0x1 */
    c->eip = 0x31712d8u; recomp_jump(c, 0x31712dcu); return;
}

void fn_031712dc(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa9u), (uint8_t)((uint8_t)c->r[3]));  /* 031712dc MOV byte ptr [EBP + -0x57],BL */
    c->eip = 0x31712dcu; recomp_jump(c, 0x31712dfu); return;
}

void fn_031712df(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffaau), (uint8_t)((uint8_t)c->r[0]));  /* 031712df MOV byte ptr [EBP + -0x56],AL */
    c->eip = 0x31712dfu; recomp_jump(c, 0x31712e2u); return;
}

void fn_031712e2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffabu), (uint8_t)((uint8_t)c->r[3]));  /* 031712e2 MOV byte ptr [EBP + -0x55],BL */
    c->eip = 0x31712e2u; recomp_jump(c, 0x31712e5u); return;
}

void fn_031712e5(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffacu), (uint16_t)((uint16_t)c->r[3]));  /* 031712e5 MOV word ptr [EBP + -0x54],BX */
    c->eip = 0x31712e5u; recomp_jump(c, 0x31712e9u); return;
}

void fn_031712e9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb2u), (uint8_t)((uint8_t)c->r[0]));  /* 031712e9 MOV byte ptr [EBP + -0x4e],AL */
    c->eip = 0x31712e9u; recomp_jump(c, 0x31712ecu); return;
}

void fn_031712ec(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffbau), (uint8_t)((uint8_t)c->r[0]));  /* 031712ec MOV byte ptr [EBP + -0x46],AL */
    c->eip = 0x31712ecu; recomp_jump(c, 0x31712efu); return;
}

void fn_031712ef(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc2u), (uint8_t)((uint8_t)c->r[0]));  /* 031712ef MOV byte ptr [EBP + -0x3e],AL */
    c->eip = 0x31712efu; recomp_jump(c, 0x31712f2u); return;
}

void fn_031712f2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcau), (uint8_t)((uint8_t)c->r[0]));  /* 031712f2 MOV byte ptr [EBP + -0x36],AL */
    c->eip = 0x31712f2u; recomp_jump(c, 0x31712f5u); return;
}

void fn_031712f5(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd2u), (uint8_t)((uint8_t)c->r[0]));  /* 031712f5 MOV byte ptr [EBP + -0x2e],AL */
    c->eip = 0x31712f5u; recomp_jump(c, 0x31712f8u); return;
}

void fn_031712f8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd3u), (uint8_t)((uint8_t)c->r[0]));  /* 031712f8 MOV byte ptr [EBP + -0x2d],AL */
    c->eip = 0x31712f8u; recomp_jump(c, 0x31712fbu); return;
}

void fn_031712fb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdau), (uint8_t)((uint8_t)c->r[0]));  /* 031712fb MOV byte ptr [EBP + -0x26],AL */
    c->eip = 0x31712fbu; recomp_jump(c, 0x31712feu); return;
}

void fn_031712fe(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 031712fe LEA EAX,dword ptr [EBP + -0x64] */
    c->eip = 0x31712feu; recomp_jump(c, 0x3171301u); return;
}

void fn_03171301(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb0u), (uint8_t)((uint8_t)c->r[1]));  /* 03171301 MOV byte ptr [EBP + -0x50],CL */
    c->eip = 0x3171301u; recomp_jump(c, 0x3171304u); return;
}

void fn_03171304(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffbbu), (uint8_t)((uint8_t)c->r[1]));  /* 03171304 MOV byte ptr [EBP + -0x45],CL */
    c->eip = 0x3171304u; recomp_jump(c, 0x3171307u); return;
}

void fn_03171307(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03171307 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3171307u; recomp_jump(c, 0x317130du); return;
}

void fn_0317130d(X86 *RECOMP_CTX c) {
    {   /* 0317130d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317130du; recomp_jump(c, 0x317130eu); return;
}

void fn_0317130e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffaeu), (uint16_t)(0x14u));  /* 0317130e MOV word ptr [EBP + -0x52],0x14 */
    c->eip = 0x317130eu; recomp_jump(c, 0x3171314u); return;
}

void fn_03171314(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb1u), (uint8_t)((uint8_t)c->r[3]));  /* 03171314 MOV byte ptr [EBP + -0x4f],BL */
    c->eip = 0x3171314u; recomp_jump(c, 0x3171317u); return;
}

void fn_03171317(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb3u), (uint8_t)(0x1u));  /* 03171317 MOV byte ptr [EBP + -0x4d],0x1 */
    c->eip = 0x3171317u; recomp_jump(c, 0x317131bu); return;
}

void fn_0317131b(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffb4u), (uint16_t)((uint16_t)c->r[3]));  /* 0317131b MOV word ptr [EBP + -0x4c],BX */
    c->eip = 0x317131bu; recomp_jump(c, 0x317131fu); return;
}

void fn_0317131f(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffb6u), (uint16_t)(0x20u));  /* 0317131f MOV word ptr [EBP + -0x4a],0x20 */
    c->eip = 0x317131fu; recomp_jump(c, 0x3171325u); return;
}

void fn_03171325(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb8u), (uint8_t)(0x1u));  /* 03171325 MOV byte ptr [EBP + -0x48],0x1 */
    c->eip = 0x3171325u; recomp_jump(c, 0x3171329u); return;
}

void fn_03171329(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb9u), (uint8_t)((uint8_t)c->r[3]));  /* 03171329 MOV byte ptr [EBP + -0x47],BL */
    c->eip = 0x3171329u; recomp_jump(c, 0x317132cu); return;
}

void fn_0317132c(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffbcu), (uint16_t)((uint16_t)c->r[3]));  /* 0317132c MOV word ptr [EBP + -0x44],BX */
    c->eip = 0x317132cu; recomp_jump(c, 0x3171330u); return;
}

void fn_03171330(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffbeu), (uint16_t)(0x28u));  /* 03171330 MOV word ptr [EBP + -0x42],0x28 */
    c->eip = 0x3171330u; recomp_jump(c, 0x3171336u); return;
}

void fn_03171336(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc0u), (uint8_t)(0x1u));  /* 03171336 MOV byte ptr [EBP + -0x40],0x1 */
    c->eip = 0x3171336u; recomp_jump(c, 0x317133au); return;
}

void fn_0317133a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc1u), (uint8_t)((uint8_t)c->r[3]));  /* 0317133a MOV byte ptr [EBP + -0x3f],BL */
    c->eip = 0x317133au; recomp_jump(c, 0x317133du); return;
}

void fn_0317133d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc3u), (uint8_t)(0x3u));  /* 0317133d MOV byte ptr [EBP + -0x3d],0x3 */
    c->eip = 0x317133du; recomp_jump(c, 0x3171341u); return;
}

void fn_03171341(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffc4u), (uint16_t)((uint16_t)c->r[3]));  /* 03171341 MOV word ptr [EBP + -0x3c],BX */
    c->eip = 0x3171341u; recomp_jump(c, 0x3171345u); return;
}

void fn_03171345(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffc6u), (uint16_t)(0x30u));  /* 03171345 MOV word ptr [EBP + -0x3a],0x30 */
    c->eip = 0x3171345u; recomp_jump(c, 0x317134bu); return;
}

void fn_0317134b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x6u));  /* 0317134b MOV byte ptr [EBP + -0x38],0x6 */
    c->eip = 0x317134bu; recomp_jump(c, 0x317134fu); return;
}

void fn_0317134f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)((uint8_t)c->r[3]));  /* 0317134f MOV byte ptr [EBP + -0x37],BL */
    c->eip = 0x317134fu; recomp_jump(c, 0x3171352u); return;
}

void fn_03171352(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcbu), (uint8_t)(0x4u));  /* 03171352 MOV byte ptr [EBP + -0x35],0x4 */
    c->eip = 0x3171352u; recomp_jump(c, 0x3171356u); return;
}

void fn_03171356(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffccu), (uint16_t)((uint16_t)c->r[3]));  /* 03171356 MOV word ptr [EBP + -0x34],BX */
    c->eip = 0x3171356u; recomp_jump(c, 0x317135au); return;
}

void fn_0317135a(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffceu), (uint16_t)(0x34u));  /* 0317135a MOV word ptr [EBP + -0x32],0x34 */
    c->eip = 0x317135au; recomp_jump(c, 0x3171360u); return;
}

void fn_03171360(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd0u), (uint8_t)(0x7u));  /* 03171360 MOV byte ptr [EBP + -0x30],0x7 */
    c->eip = 0x3171360u; recomp_jump(c, 0x3171364u); return;
}

void fn_03171364(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd1u), (uint8_t)((uint8_t)c->r[3]));  /* 03171364 MOV byte ptr [EBP + -0x2f],BL */
    c->eip = 0x3171364u; recomp_jump(c, 0x3171367u); return;
}

void fn_03171367(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffd4u), (uint16_t)((uint16_t)c->r[3]));  /* 03171367 MOV word ptr [EBP + -0x2c],BX */
    c->eip = 0x3171367u; recomp_jump(c, 0x317136bu); return;
}

void fn_0317136b(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffd6u), (uint16_t)(0x3cu));  /* 0317136b MOV word ptr [EBP + -0x2a],0x3c */
    c->eip = 0x317136bu; recomp_jump(c, 0x3171371u); return;
}

void fn_03171371(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd8u), (uint8_t)(0x6u));  /* 03171371 MOV byte ptr [EBP + -0x28],0x6 */
    c->eip = 0x3171371u; recomp_jump(c, 0x3171375u); return;
}

void fn_03171375(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd9u), (uint8_t)((uint8_t)c->r[3]));  /* 03171375 MOV byte ptr [EBP + -0x27],BL */
    c->eip = 0x3171375u; recomp_jump(c, 0x3171378u); return;
}

void fn_03171378(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdbu), (uint8_t)(0x6u));  /* 03171378 MOV byte ptr [EBP + -0x25],0x6 */
    c->eip = 0x3171378u; recomp_jump(c, 0x317137cu); return;
}

void fn_0317137c(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffdcu), (uint16_t)(0xffu));  /* 0317137c MOV word ptr [EBP + -0x24],0xff */
    c->eip = 0x317137cu; recomp_jump(c, 0x3171382u); return;
}

void fn_03171382(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffdeu), (uint16_t)((uint16_t)c->r[3]));  /* 03171382 MOV word ptr [EBP + -0x22],BX */
    c->eip = 0x3171382u; recomp_jump(c, 0x3171386u); return;
}

void fn_03171386(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x11u));  /* 03171386 MOV byte ptr [EBP + -0x20],0x11 */
    c->eip = 0x3171386u; recomp_jump(c, 0x317138au); return;
}

void fn_0317138a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)((uint8_t)c->r[3]));  /* 0317138a MOV byte ptr [EBP + -0x1f],BL */
    c->eip = 0x317138au; recomp_jump(c, 0x317138du); return;
}

void fn_0317138d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe2u), (uint8_t)((uint8_t)c->r[3]));  /* 0317138d MOV byte ptr [EBP + -0x1e],BL */
    c->eip = 0x317138du; recomp_jump(c, 0x3171390u); return;
}

void fn_03171390(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe3u), (uint8_t)((uint8_t)c->r[3]));  /* 03171390 MOV byte ptr [EBP + -0x1d],BL */
    c->eip = 0x3171390u; recomp_jump(c, 0x3171393u); return;
}

void fn_03171393(X86 *RECOMP_CTX c) {
    {   /* 03171393 CALL 0x3012260 */
        c->r[4] -= 4; wr32(c->r[4], 0x3171398u);
        recomp_call(c, 0x3012260u);
    }
    c->eip = 0x3171393u; recomp_jump(c, 0x3171398u); return;
}

void fn_03171398(X86 *RECOMP_CTX c) {
    {   /* 03171398 CMP EAX,EBX */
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
    c->eip = 0x3171398u; recomp_jump(c, 0x317139au); return;
}

void fn_0317139a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e0cu), (uint32_t)(c->r[0]));  /* 0317139a MOV dword ptr [ESI + 0x1e0c],EAX */
    c->eip = 0x317139au; recomp_jump(c, 0x31713a0u); return;
}

void fn_031713a0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31713a0u; recomp_jump(c, 0x317140du); return; }  /* 031713a0 JNE 0x317140d */
    c->eip = 0x31713a0u; recomp_jump(c, 0x31713a2u); return;
}

void fn_031713a2(X86 *RECOMP_CTX c) {
    {   /* 031713a2 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31713a2u; recomp_jump(c, 0x31713a7u); return;
}

void fn_031713a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031713a7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31713a7u; recomp_jump(c, 0x31713aau); return;
}

void fn_031713aa(X86 *RECOMP_CTX c) {
    {   /* 031713aa CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31713b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31713aau; recomp_jump(c, 0x31713b0u); return;
}

void fn_031713b0(X86 *RECOMP_CTX c) {
    {   /* 031713b0 PUSH 0x321edf8 */
        uint32_t v_ = 0x321edf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31713b0u; recomp_jump(c, 0x31713b5u); return;
}

void fn_031713b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 031713b5 LEA ECX,dword ptr [EBP + -0x84] */
    c->eip = 0x31713b5u; recomp_jump(c, 0x31713bbu); return;
}

void fn_031713bb(X86 *RECOMP_CTX c) {
    {   /* 031713bb CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31713c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31713bbu; recomp_jump(c, 0x31713c1u); return;
}

void fn_031713c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031713c1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31713c1u; recomp_jump(c, 0x31713c4u); return;
}

void fn_031713c4(X86 *RECOMP_CTX c) {
    {   /* 031713c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31713c4u; recomp_jump(c, 0x31713c5u); return;
}

void fn_031713c5(X86 *RECOMP_CTX c) {
    {   /* 031713c5 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31713c5u; recomp_jump(c, 0x31713c7u); return;
}

void fn_031713c7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff7cu);  /* 031713c7 LEA EDX,dword ptr [EBP + -0x84] */
    c->eip = 0x31713c7u; recomp_jump(c, 0x31713cdu); return;
}

void fn_031713cd(X86 *RECOMP_CTX c) {
    {   /* 031713cd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31713cdu; recomp_jump(c, 0x31713ceu); return;
}

void fn_031713ce(X86 *RECOMP_CTX c) {
    {   /* 031713ce PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31713ceu; recomp_jump(c, 0x31713d0u); return;
}

void fn_031713d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 031713d0 LEA ECX,dword ptr [EBP + -0x144] */
    c->eip = 0x31713d0u; recomp_jump(c, 0x31713d6u); return;
}

void fn_031713d6(X86 *RECOMP_CTX c) {
    {   /* 031713d6 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x31713dbu);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x31713d6u; recomp_jump(c, 0x31713dbu); return;
}

void fn_031713db(X86 *RECOMP_CTX c) {
    {   /* 031713db ADD EAX,0x40 */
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
    c->eip = 0x31713dbu; recomp_jump(c, 0x31713deu); return;
}

void fn_031713de(X86 *RECOMP_CTX c) {
    {   /* 031713de PUSH 0x321ef3c */
        uint32_t v_ = 0x321ef3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31713deu; recomp_jump(c, 0x31713e3u); return;
}

void fn_031713e3(X86 *RECOMP_CTX c) {
    {   /* 031713e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31713e3u; recomp_jump(c, 0x31713e4u); return;
}

void fn_031713e4(X86 *RECOMP_CTX c) {
    {   /* 031713e4 CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x31713eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31713e4u; recomp_jump(c, 0x31713eau); return;
}

void fn_031713ea(X86 *RECOMP_CTX c) {
    {   /* 031713ea ADD ESP,0x8 */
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
    c->eip = 0x31713eau; recomp_jump(c, 0x31713edu); return;
}

void fn_031713ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 031713ed LEA ECX,dword ptr [EBP + -0x144] */
    c->eip = 0x31713edu; recomp_jump(c, 0x31713f3u); return;
}

void fn_031713f3(X86 *RECOMP_CTX c) {
    {   /* 031713f3 CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x31713f8u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x31713f3u; recomp_jump(c, 0x31713f8u); return;
}

void fn_031713f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 031713f8 LEA ECX,dword ptr [EBP + -0x84] */
    c->eip = 0x31713f8u; recomp_jump(c, 0x31713feu); return;
}

void fn_031713fe(X86 *RECOMP_CTX c) {
    {   /* 031713fe CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3171404u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31713feu; recomp_jump(c, 0x3171404u); return;
}

void fn_03171404(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171404 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171404u; recomp_jump(c, 0x3171407u); return;
}

void fn_03171407(X86 *RECOMP_CTX c) {
    {   /* 03171407 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x317140du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171407u; recomp_jump(c, 0x317140du); return;
}

void fn_0317140d(X86 *RECOMP_CTX c) {
    {   /* 0317140d PUSH 0x321ef1c */
        uint32_t v_ = 0x321ef1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317140du; recomp_jump(c, 0x3171412u); return;
}

void fn_03171412(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171412 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171412u; recomp_jump(c, 0x3171415u); return;
}

void fn_03171415(X86 *RECOMP_CTX c) {
    {   /* 03171415 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x317141bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171415u; recomp_jump(c, 0x317141bu); return;
}

void fn_0317141b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 0317141b MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x317141bu; recomp_jump(c, 0x3171421u); return;
}

void fn_03171421(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03171421 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171421u; recomp_jump(c, 0x3171424u); return;
}

void fn_03171424(X86 *RECOMP_CTX c) {
    {   /* 03171424 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171424u; recomp_jump(c, 0x3171425u); return;
}

void fn_03171425(X86 *RECOMP_CTX c) {
    {   /* 03171425 CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x317142au);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x3171425u; recomp_jump(c, 0x317142au); return;
}

void fn_0317142a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317142a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317142au; recomp_jump(c, 0x317142du); return;
}

void fn_0317142d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dd0u), (uint32_t)(c->r[0]));  /* 0317142d MOV dword ptr [ESI + 0x1dd0],EAX */
    c->eip = 0x317142du; recomp_jump(c, 0x3171433u); return;
}

void fn_03171433(X86 *RECOMP_CTX c) {
    {   /* 03171433 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3171439u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171433u; recomp_jump(c, 0x3171439u); return;
}

void fn_03171439(X86 *RECOMP_CTX c) {
    {   /* 03171439 PUSH 0x321ed3c */
        uint32_t v_ = 0x321ed3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171439u; recomp_jump(c, 0x317143eu); return;
}

void fn_0317143e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317143e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317143eu; recomp_jump(c, 0x3171441u); return;
}

void fn_03171441(X86 *RECOMP_CTX c) {
    {   /* 03171441 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3171447u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171441u; recomp_jump(c, 0x3171447u); return;
}

void fn_03171447(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171447 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171447u; recomp_jump(c, 0x317144au); return;
}

void fn_0317144a(X86 *RECOMP_CTX c) {
    {   /* 0317144a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317144au; recomp_jump(c, 0x317144bu); return;
}

void fn_0317144b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 0317144b MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x317144bu; recomp_jump(c, 0x3171451u); return;
}

void fn_03171451(X86 *RECOMP_CTX c) {
    {   /* 03171451 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3171456u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3171451u; recomp_jump(c, 0x3171456u); return;
}

void fn_03171456(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171456 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171456u; recomp_jump(c, 0x3171459u); return;
}

void fn_03171459(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dd4u), (uint32_t)(c->r[0]));  /* 03171459 MOV dword ptr [ESI + 0x1dd4],EAX */
    c->eip = 0x3171459u; recomp_jump(c, 0x317145fu); return;
}

void fn_0317145f(X86 *RECOMP_CTX c) {
    {   /* 0317145f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3171465u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317145fu; recomp_jump(c, 0x3171465u); return;
}

void fn_03171465(X86 *RECOMP_CTX c) {
    {   /* 03171465 PUSH 0x321ed34 */
        uint32_t v_ = 0x321ed34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171465u; recomp_jump(c, 0x317146au); return;
}

void fn_0317146a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317146a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317146au; recomp_jump(c, 0x317146du); return;
}

void fn_0317146d(X86 *RECOMP_CTX c) {
    {   /* 0317146d CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3171473u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317146du; recomp_jump(c, 0x3171473u); return;
}

void fn_03171473(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 03171473 MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x3171473u; recomp_jump(c, 0x3171479u); return;
}

void fn_03171479(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03171479 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171479u; recomp_jump(c, 0x317147cu); return;
}

void fn_0317147c(X86 *RECOMP_CTX c) {
    {   /* 0317147c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317147cu; recomp_jump(c, 0x317147du); return;
}

void fn_0317147d(X86 *RECOMP_CTX c) {
    {   /* 0317147d CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3171482u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x317147du; recomp_jump(c, 0x3171482u); return;
}

void fn_03171482(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171482 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171482u; recomp_jump(c, 0x3171485u); return;
}

void fn_03171485(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dd8u), (uint32_t)(c->r[0]));  /* 03171485 MOV dword ptr [ESI + 0x1dd8],EAX */
    c->eip = 0x3171485u; recomp_jump(c, 0x317148bu); return;
}

void fn_0317148b(X86 *RECOMP_CTX c) {
    {   /* 0317148b CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3171491u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317148bu; recomp_jump(c, 0x3171491u); return;
}

void fn_03171491(X86 *RECOMP_CTX c) {
    {   /* 03171491 PUSH 0x321ed28 */
        uint32_t v_ = 0x321ed28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171491u; recomp_jump(c, 0x3171496u); return;
}

void fn_03171496(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171496 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171496u; recomp_jump(c, 0x3171499u); return;
}

void fn_03171499(X86 *RECOMP_CTX c) {
    {   /* 03171499 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x317149fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171499u; recomp_jump(c, 0x317149fu); return;
}

void fn_0317149f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 0317149f MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x317149fu; recomp_jump(c, 0x31714a5u); return;
}

void fn_031714a5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031714a5 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31714a5u; recomp_jump(c, 0x31714a8u); return;
}

void fn_031714a8(X86 *RECOMP_CTX c) {
    {   /* 031714a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31714a8u; recomp_jump(c, 0x31714a9u); return;
}

void fn_031714a9(X86 *RECOMP_CTX c) {
    {   /* 031714a9 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31714aeu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31714a9u; recomp_jump(c, 0x31714aeu); return;
}

void fn_031714ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031714ae LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31714aeu; recomp_jump(c, 0x31714b1u); return;
}

void fn_031714b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ddcu), (uint32_t)(c->r[0]));  /* 031714b1 MOV dword ptr [ESI + 0x1ddc],EAX */
    c->eip = 0x31714b1u; recomp_jump(c, 0x31714b7u); return;
}

void fn_031714b7(X86 *RECOMP_CTX c) {
    {   /* 031714b7 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31714bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31714b7u; recomp_jump(c, 0x31714bdu); return;
}

void fn_031714bd(X86 *RECOMP_CTX c) {
    {   /* 031714bd PUSH 0x321ed14 */
        uint32_t v_ = 0x321ed14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31714bdu; recomp_jump(c, 0x31714c2u); return;
}

void fn_031714c2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031714c2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31714c2u; recomp_jump(c, 0x31714c5u); return;
}

void fn_031714c5(X86 *RECOMP_CTX c) {
    {   /* 031714c5 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31714cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31714c5u; recomp_jump(c, 0x31714cbu); return;
}

void fn_031714cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031714cb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31714cbu; recomp_jump(c, 0x31714ceu); return;
}

void fn_031714ce(X86 *RECOMP_CTX c) {
    {   /* 031714ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31714ceu; recomp_jump(c, 0x31714cfu); return;
}

void fn_031714cf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 031714cf MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x31714cfu; recomp_jump(c, 0x31714d5u); return;
}

void fn_031714d5(X86 *RECOMP_CTX c) {
    {   /* 031714d5 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31714dau);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31714d5u; recomp_jump(c, 0x31714dau); return;
}

void fn_031714da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031714da LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31714dau; recomp_jump(c, 0x31714ddu); return;
}

void fn_031714dd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1de0u), (uint32_t)(c->r[0]));  /* 031714dd MOV dword ptr [ESI + 0x1de0],EAX */
    c->eip = 0x31714ddu; recomp_jump(c, 0x31714e3u); return;
}

void fn_031714e3(X86 *RECOMP_CTX c) {
    {   /* 031714e3 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31714e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31714e3u; recomp_jump(c, 0x31714e9u); return;
}

void fn_031714e9(X86 *RECOMP_CTX c) {
    {   /* 031714e9 PUSH 0x321cd68 */
        uint32_t v_ = 0x321cd68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31714e9u; recomp_jump(c, 0x31714eeu); return;
}

void fn_031714ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031714ee LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31714eeu; recomp_jump(c, 0x31714f1u); return;
}

void fn_031714f1(X86 *RECOMP_CTX c) {
    {   /* 031714f1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31714f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31714f1u; recomp_jump(c, 0x31714f7u); return;
}

void fn_031714f7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 031714f7 MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x31714f7u; recomp_jump(c, 0x31714fdu); return;
}

void fn_031714fd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 031714fd LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31714fdu; recomp_jump(c, 0x3171500u); return;
}

void fn_03171500(X86 *RECOMP_CTX c) {
    {   /* 03171500 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171500u; recomp_jump(c, 0x3171501u); return;
}

void fn_03171501(X86 *RECOMP_CTX c) {
    {   /* 03171501 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3171506u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3171501u; recomp_jump(c, 0x3171506u); return;
}

void fn_03171506(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171506 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171506u; recomp_jump(c, 0x3171509u); return;
}

void fn_03171509(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1decu), (uint32_t)(c->r[0]));  /* 03171509 MOV dword ptr [ESI + 0x1dec],EAX */
    c->eip = 0x3171509u; recomp_jump(c, 0x317150fu); return;
}

void fn_0317150f(X86 *RECOMP_CTX c) {
    {   /* 0317150f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3171515u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317150fu; recomp_jump(c, 0x3171515u); return;
}

void fn_03171515(X86 *RECOMP_CTX c) {
    {   /* 03171515 PUSH 0x321cd5c */
        uint32_t v_ = 0x321cd5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171515u; recomp_jump(c, 0x317151au); return;
}

void fn_0317151a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317151a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317151au; recomp_jump(c, 0x317151du); return;
}

void fn_0317151d(X86 *RECOMP_CTX c) {
    {   /* 0317151d CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3171523u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317151du; recomp_jump(c, 0x3171523u); return;
}

void fn_03171523(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 03171523 MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x3171523u; recomp_jump(c, 0x3171529u); return;
}

void fn_03171529(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03171529 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171529u; recomp_jump(c, 0x317152cu); return;
}

void fn_0317152c(X86 *RECOMP_CTX c) {
    {   /* 0317152c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317152cu; recomp_jump(c, 0x317152du); return;
}

void fn_0317152d(X86 *RECOMP_CTX c) {
    {   /* 0317152d CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3171532u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x317152du; recomp_jump(c, 0x3171532u); return;
}

void fn_03171532(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171532 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171532u; recomp_jump(c, 0x3171535u); return;
}

void fn_03171535(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1de4u), (uint32_t)(c->r[0]));  /* 03171535 MOV dword ptr [ESI + 0x1de4],EAX */
    c->eip = 0x3171535u; recomp_jump(c, 0x317153bu); return;
}

void fn_0317153b(X86 *RECOMP_CTX c) {
    {   /* 0317153b CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3171541u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317153bu; recomp_jump(c, 0x3171541u); return;
}

void fn_03171541(X86 *RECOMP_CTX c) {
    {   /* 03171541 PUSH 0x31e27a0 */
        uint32_t v_ = 0x31e27a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171541u; recomp_jump(c, 0x3171546u); return;
}

void fn_03171546(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171546 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171546u; recomp_jump(c, 0x3171549u); return;
}

void fn_03171549(X86 *RECOMP_CTX c) {
    {   /* 03171549 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x317154fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171549u; recomp_jump(c, 0x317154fu); return;
}

void fn_0317154f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317154f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317154fu; recomp_jump(c, 0x3171552u); return;
}

void fn_03171552(X86 *RECOMP_CTX c) {
    {   /* 03171552 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171552u; recomp_jump(c, 0x3171553u); return;
}

void fn_03171553(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 03171553 MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x3171553u; recomp_jump(c, 0x3171559u); return;
}

void fn_03171559(X86 *RECOMP_CTX c) {
    {   /* 03171559 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x317155eu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3171559u; recomp_jump(c, 0x317155eu); return;
}

void fn_0317155e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317155e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317155eu; recomp_jump(c, 0x3171561u); return;
}

void fn_03171561(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1de8u), (uint32_t)(c->r[0]));  /* 03171561 MOV dword ptr [ESI + 0x1de8],EAX */
    c->eip = 0x3171561u; recomp_jump(c, 0x3171567u); return;
}

void fn_03171567(X86 *RECOMP_CTX c) {
    {   /* 03171567 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x317156du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171567u; recomp_jump(c, 0x317156du); return;
}

void fn_0317156d(X86 *RECOMP_CTX c) {
    {   /* 0317156d PUSH 0x3219cdc */
        uint32_t v_ = 0x3219cdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317156du; recomp_jump(c, 0x3171572u); return;
}

void fn_03171572(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171572 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171572u; recomp_jump(c, 0x3171575u); return;
}

void fn_03171575(X86 *RECOMP_CTX c) {
    {   /* 03171575 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x317157bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171575u; recomp_jump(c, 0x317157bu); return;
}

void fn_0317157b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 0317157b MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x317157bu; recomp_jump(c, 0x3171581u); return;
}

void fn_03171581(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03171581 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171581u; recomp_jump(c, 0x3171584u); return;
}

void fn_03171584(X86 *RECOMP_CTX c) {
    {   /* 03171584 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171584u; recomp_jump(c, 0x3171585u); return;
}

void fn_03171585(X86 *RECOMP_CTX c) {
    {   /* 03171585 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x317158au);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3171585u; recomp_jump(c, 0x317158au); return;
}

void fn_0317158a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317158a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317158au; recomp_jump(c, 0x317158du); return;
}

void fn_0317158d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1df0u), (uint32_t)(c->r[0]));  /* 0317158d MOV dword ptr [ESI + 0x1df0],EAX */
    c->eip = 0x317158du; recomp_jump(c, 0x3171593u); return;
}

void fn_03171593(X86 *RECOMP_CTX c) {
    {   /* 03171593 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3171599u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171593u; recomp_jump(c, 0x3171599u); return;
}

void fn_03171599(X86 *RECOMP_CTX c) {
    {   /* 03171599 PUSH 0x31e515c */
        uint32_t v_ = 0x31e515cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171599u; recomp_jump(c, 0x317159eu); return;
}

void fn_0317159e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317159e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317159eu; recomp_jump(c, 0x31715a1u); return;
}

void fn_031715a1(X86 *RECOMP_CTX c) {
    {   /* 031715a1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31715a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31715a1u; recomp_jump(c, 0x31715a7u); return;
}

void fn_031715a7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 031715a7 MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x31715a7u; recomp_jump(c, 0x31715adu); return;
}

void fn_031715ad(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031715ad LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31715adu; recomp_jump(c, 0x31715b0u); return;
}

void fn_031715b0(X86 *RECOMP_CTX c) {
    {   /* 031715b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31715b0u; recomp_jump(c, 0x31715b1u); return;
}

void fn_031715b1(X86 *RECOMP_CTX c) {
    {   /* 031715b1 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31715b6u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31715b1u; recomp_jump(c, 0x31715b6u); return;
}

void fn_031715b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031715b6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31715b6u; recomp_jump(c, 0x31715b9u); return;
}

void fn_031715b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1df4u), (uint32_t)(c->r[0]));  /* 031715b9 MOV dword ptr [ESI + 0x1df4],EAX */
    c->eip = 0x31715b9u; recomp_jump(c, 0x31715bfu); return;
}

void fn_031715bf(X86 *RECOMP_CTX c) {
    {   /* 031715bf CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31715c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31715bfu; recomp_jump(c, 0x31715c5u); return;
}

void fn_031715c5(X86 *RECOMP_CTX c) {
    {   /* 031715c5 PUSH 0x31e1740 */
        uint32_t v_ = 0x31e1740u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31715c5u; recomp_jump(c, 0x31715cau); return;
}

void fn_031715ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031715ca LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31715cau; recomp_jump(c, 0x31715cdu); return;
}

void fn_031715cd(X86 *RECOMP_CTX c) {
    {   /* 031715cd CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31715d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31715cdu; recomp_jump(c, 0x31715d3u); return;
}

void fn_031715d3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031715d3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31715d3u; recomp_jump(c, 0x31715d6u); return;
}

void fn_031715d6(X86 *RECOMP_CTX c) {
    {   /* 031715d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31715d6u; recomp_jump(c, 0x31715d7u); return;
}

void fn_031715d7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 031715d7 MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x31715d7u; recomp_jump(c, 0x31715ddu); return;
}

void fn_031715dd(X86 *RECOMP_CTX c) {
    {   /* 031715dd CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31715e2u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31715ddu; recomp_jump(c, 0x31715e2u); return;
}

void fn_031715e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031715e2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31715e2u; recomp_jump(c, 0x31715e5u); return;
}

void fn_031715e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e04u), (uint32_t)(c->r[0]));  /* 031715e5 MOV dword ptr [ESI + 0x1e04],EAX */
    c->eip = 0x31715e5u; recomp_jump(c, 0x31715ebu); return;
}

void fn_031715eb(X86 *RECOMP_CTX c) {
    {   /* 031715eb CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31715f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31715ebu; recomp_jump(c, 0x31715f1u); return;
}

void fn_031715f1(X86 *RECOMP_CTX c) {
    {   /* 031715f1 PUSH 0x31e1750 */
        uint32_t v_ = 0x31e1750u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31715f1u; recomp_jump(c, 0x31715f6u); return;
}

void fn_031715f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031715f6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31715f6u; recomp_jump(c, 0x31715f9u); return;
}

void fn_031715f9(X86 *RECOMP_CTX c) {
    {   /* 031715f9 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31715ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31715f9u; recomp_jump(c, 0x31715ffu); return;
}

void fn_031715ff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 031715ff MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x31715ffu; recomp_jump(c, 0x3171605u); return;
}

void fn_03171605(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03171605 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171605u; recomp_jump(c, 0x3171608u); return;
}

void fn_03171608(X86 *RECOMP_CTX c) {
    {   /* 03171608 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171608u; recomp_jump(c, 0x3171609u); return;
}

void fn_03171609(X86 *RECOMP_CTX c) {
    {   /* 03171609 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x317160eu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3171609u; recomp_jump(c, 0x317160eu); return;
}

void fn_0317160e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317160e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317160eu; recomp_jump(c, 0x3171611u); return;
}

void fn_03171611(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e00u), (uint32_t)(c->r[0]));  /* 03171611 MOV dword ptr [ESI + 0x1e00],EAX */
    c->eip = 0x3171611u; recomp_jump(c, 0x3171617u); return;
}

void fn_03171617(X86 *RECOMP_CTX c) {
    {   /* 03171617 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x317161du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171617u; recomp_jump(c, 0x317161du); return;
}

void fn_0317161d(X86 *RECOMP_CTX c) {
    {   /* 0317161d PUSH 0x31e1730 */
        uint32_t v_ = 0x31e1730u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317161du; recomp_jump(c, 0x3171622u); return;
}

void fn_03171622(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171622 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171622u; recomp_jump(c, 0x3171625u); return;
}

void fn_03171625(X86 *RECOMP_CTX c) {
    {   /* 03171625 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x317162bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171625u; recomp_jump(c, 0x317162bu); return;
}

void fn_0317162b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 0317162b MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x317162bu; recomp_jump(c, 0x3171631u); return;
}

void fn_03171631(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03171631 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171631u; recomp_jump(c, 0x3171634u); return;
}

void fn_03171634(X86 *RECOMP_CTX c) {
    {   /* 03171634 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171634u; recomp_jump(c, 0x3171635u); return;
}

void fn_03171635(X86 *RECOMP_CTX c) {
    {   /* 03171635 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x317163au);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3171635u; recomp_jump(c, 0x317163au); return;
}

void fn_0317163a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317163a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317163au; recomp_jump(c, 0x317163du); return;
}

void fn_0317163d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e08u), (uint32_t)(c->r[0]));  /* 0317163d MOV dword ptr [ESI + 0x1e08],EAX */
    c->eip = 0x317163du; recomp_jump(c, 0x3171643u); return;
}

void fn_03171643(X86 *RECOMP_CTX c) {
    {   /* 03171643 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3171649u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171643u; recomp_jump(c, 0x3171649u); return;
}

void fn_03171649(X86 *RECOMP_CTX c) {
    {   /* 03171649 PUSH 0x321cd88 */
        uint32_t v_ = 0x321cd88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171649u; recomp_jump(c, 0x317164eu); return;
}

void fn_0317164e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317164e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317164eu; recomp_jump(c, 0x3171651u); return;
}

void fn_03171651(X86 *RECOMP_CTX c) {
    {   /* 03171651 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3171657u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171651u; recomp_jump(c, 0x3171657u); return;
}

void fn_03171657(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171657 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171657u; recomp_jump(c, 0x317165au); return;
}

void fn_0317165a(X86 *RECOMP_CTX c) {
    {   /* 0317165a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317165au; recomp_jump(c, 0x317165bu); return;
}

void fn_0317165b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 0317165b MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x317165bu; recomp_jump(c, 0x3171661u); return;
}

void fn_03171661(X86 *RECOMP_CTX c) {
    {   /* 03171661 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3171666u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3171661u; recomp_jump(c, 0x3171666u); return;
}

void fn_03171666(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171666 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171666u; recomp_jump(c, 0x3171669u); return;
}

void fn_03171669(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1df8u), (uint32_t)(c->r[0]));  /* 03171669 MOV dword ptr [ESI + 0x1df8],EAX */
    c->eip = 0x3171669u; recomp_jump(c, 0x317166fu); return;
}

void fn_0317166f(X86 *RECOMP_CTX c) {
    {   /* 0317166f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3171675u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317166fu; recomp_jump(c, 0x3171675u); return;
}

void fn_03171675(X86 *RECOMP_CTX c) {
    {   /* 03171675 PUSH 0x321cd74 */
        uint32_t v_ = 0x321cd74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171675u; recomp_jump(c, 0x317167au); return;
}

void fn_0317167a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317167a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317167au; recomp_jump(c, 0x317167du); return;
}

void fn_0317167d(X86 *RECOMP_CTX c) {
    {   /* 0317167d CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3171683u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317167du; recomp_jump(c, 0x3171683u); return;
}

void fn_03171683(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1dd0u));  /* 03171683 MOV ECX,dword ptr [ESI + 0x1dd0] */
    c->eip = 0x3171683u; recomp_jump(c, 0x3171689u); return;
}

void fn_03171689(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03171689 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171689u; recomp_jump(c, 0x317168cu); return;
}

void fn_0317168c(X86 *RECOMP_CTX c) {
    {   /* 0317168c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317168cu; recomp_jump(c, 0x317168du); return;
}

void fn_0317168d(X86 *RECOMP_CTX c) {
    {   /* 0317168d CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3171692u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x317168du; recomp_jump(c, 0x3171692u); return;
}

void fn_03171692(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03171692 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3171692u; recomp_jump(c, 0x3171695u); return;
}

void fn_03171695(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dfcu), (uint32_t)(c->r[0]));  /* 03171695 MOV dword ptr [ESI + 0x1dfc],EAX */
    c->eip = 0x3171695u; recomp_jump(c, 0x317169bu); return;
}

void fn_0317169b(X86 *RECOMP_CTX c) {
    {   /* 0317169b CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31716a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317169bu; recomp_jump(c, 0x31716a1u); return;
}

void fn_031716a1(X86 *RECOMP_CTX c) {
    {   /* 031716a1 PUSH 0x460 */
        uint32_t v_ = 0x460u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31716a1u; recomp_jump(c, 0x31716a6u); return;
}

void fn_031716a6(X86 *RECOMP_CTX c) {
    {   /* 031716a6 CALL 0x305f340 */
        c->r[4] -= 4; wr32(c->r[4], 0x31716abu);
        recomp_call(c, 0x305f340u);
    }
    c->eip = 0x31716a6u; recomp_jump(c, 0x31716abu); return;
}

void fn_031716ab(X86 *RECOMP_CTX c) {
    {   /* 031716ab ADD ESP,0x4 */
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
    c->eip = 0x31716abu; recomp_jump(c, 0x31716aeu); return;
}

void fn_031716ae(X86 *RECOMP_CTX c) {
    {   /* 031716ae CMP EAX,EBX */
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
    c->eip = 0x31716aeu; recomp_jump(c, 0x31716b0u); return;
}

void fn_031716b0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31716b0u; recomp_jump(c, 0x317171du); return; }  /* 031716b0 JE 0x317171d */
    c->eip = 0x31716b0u; recomp_jump(c, 0x31716b2u); return;
}

void fn_031716b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x18u);  /* 031716b2 LEA ECX,dword ptr [EAX + 0x18] */
    c->eip = 0x31716b2u; recomp_jump(c, 0x31716b5u); return;
}

void fn_031716b5(X86 *RECOMP_CTX c) {
    c->r[2] = 0xau;  /* 031716b5 MOV EDX,0xa */
    c->eip = 0x31716b5u; recomp_jump(c, 0x31716bau); return;
}

void fn_031716ba(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 031716ba LEA EBX,dword ptr [EBX] */
    c->eip = 0x31716bau; recomp_jump(c, 0x31716c0u); return;
}

void fn_031716c0(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 031716c0 MOV dword ptr [ECX + -0x18],EBX */
    c->eip = 0x31716c0u; recomp_jump(c, 0x31716c3u); return;
}

void fn_031716c3(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 031716c3 MOV dword ptr [ECX + -0x14],EBX */
    c->eip = 0x31716c3u; recomp_jump(c, 0x31716c6u); return;
}

void fn_031716c6(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 031716c6 MOV dword ptr [ECX + -0x10],EBX */
    c->eip = 0x31716c6u; recomp_jump(c, 0x31716c9u); return;
}

void fn_031716c9(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 031716c9 MOV dword ptr [ECX + -0xc],EBX */
    c->eip = 0x31716c9u; recomp_jump(c, 0x31716ccu); return;
}

void fn_031716cc(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 031716cc MOV dword ptr [ECX + -0x8],EBX */
    c->eip = 0x31716ccu; recomp_jump(c, 0x31716cfu); return;
}

void fn_031716cf(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 031716cf MOV dword ptr [ECX + -0x4],EBX */
    c->eip = 0x31716cfu; recomp_jump(c, 0x31716d2u); return;
}

void fn_031716d2(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 031716d2 MOV dword ptr [ECX],EBX */
    c->eip = 0x31716d2u; recomp_jump(c, 0x31716d4u); return;
}

void fn_031716d4(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[3]));  /* 031716d4 MOV dword ptr [ECX + 0x4],EBX */
    c->eip = 0x31716d4u; recomp_jump(c, 0x31716d7u); return;
}

void fn_031716d7(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[3]));  /* 031716d7 MOV dword ptr [ECX + 0x8],EBX */
    c->eip = 0x31716d7u; recomp_jump(c, 0x31716dau); return;
}

void fn_031716da(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[3]));  /* 031716da MOV dword ptr [ECX + 0xc],EBX */
    c->eip = 0x31716dau; recomp_jump(c, 0x31716ddu); return;
}

void fn_031716dd(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[3]));  /* 031716dd MOV dword ptr [ECX + 0x10],EBX */
    c->eip = 0x31716ddu; recomp_jump(c, 0x31716e0u); return;
}

void fn_031716e0(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[3]));  /* 031716e0 MOV dword ptr [ECX + 0x14],EBX */
    c->eip = 0x31716e0u; recomp_jump(c, 0x31716e3u); return;
}

void fn_031716e3(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[3]));  /* 031716e3 MOV dword ptr [ECX + 0x18],EBX */
    c->eip = 0x31716e3u; recomp_jump(c, 0x31716e6u); return;
}

void fn_031716e6(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1cu), (uint32_t)(c->r[3]));  /* 031716e6 MOV dword ptr [ECX + 0x1c],EBX */
    c->eip = 0x31716e6u; recomp_jump(c, 0x31716e9u); return;
}

void fn_031716e9(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[3]));  /* 031716e9 MOV dword ptr [ECX + 0x20],EBX */
    c->eip = 0x31716e9u; recomp_jump(c, 0x31716ecu); return;
}

void fn_031716ec(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x24u), (uint32_t)(c->r[3]));  /* 031716ec MOV dword ptr [ECX + 0x24],EBX */
    c->eip = 0x31716ecu; recomp_jump(c, 0x31716efu); return;
}

void fn_031716ef(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[3]));  /* 031716ef MOV dword ptr [ECX + 0x28],EBX */
    c->eip = 0x31716efu; recomp_jump(c, 0x31716f2u); return;
}

void fn_031716f2(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x2cu), (uint32_t)(c->r[3]));  /* 031716f2 MOV dword ptr [ECX + 0x2c],EBX */
    c->eip = 0x31716f2u; recomp_jump(c, 0x31716f5u); return;
}

void fn_031716f5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x30u), (uint32_t)(c->r[3]));  /* 031716f5 MOV dword ptr [ECX + 0x30],EBX */
    c->eip = 0x31716f5u; recomp_jump(c, 0x31716f8u); return;
}

void fn_031716f8(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x34u), (uint32_t)(c->r[3]));  /* 031716f8 MOV dword ptr [ECX + 0x34],EBX */
    c->eip = 0x31716f8u; recomp_jump(c, 0x31716fbu); return;
}

void fn_031716fb(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x38u), (uint32_t)(c->r[3]));  /* 031716fb MOV dword ptr [ECX + 0x38],EBX */
    c->eip = 0x31716fbu; recomp_jump(c, 0x31716feu); return;
}

void fn_031716fe(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x3cu), (uint32_t)(c->r[3]));  /* 031716fe MOV dword ptr [ECX + 0x3c],EBX */
    c->eip = 0x31716feu; recomp_jump(c, 0x3171701u); return;
}

void fn_03171701(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x40u), (uint32_t)(c->r[3]));  /* 03171701 MOV dword ptr [ECX + 0x40],EBX */
    c->eip = 0x3171701u; recomp_jump(c, 0x3171704u); return;
}

void fn_03171704(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x44u), (uint32_t)(c->r[3]));  /* 03171704 MOV dword ptr [ECX + 0x44],EBX */
    c->eip = 0x3171704u; recomp_jump(c, 0x3171707u); return;
}

void fn_03171707(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x48u), (uint32_t)(c->r[3]));  /* 03171707 MOV dword ptr [ECX + 0x48],EBX */
    c->eip = 0x3171707u; recomp_jump(c, 0x317170au); return;
}

void fn_0317170a(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4cu), (uint32_t)(c->r[3]));  /* 0317170a MOV dword ptr [ECX + 0x4c],EBX */
    c->eip = 0x317170au; recomp_jump(c, 0x317170du); return;
}

void fn_0317170d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x50u), (uint32_t)(c->r[3]));  /* 0317170d MOV dword ptr [ECX + 0x50],EBX */
    c->eip = 0x317170du; recomp_jump(c, 0x3171710u); return;
}

void fn_03171710(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x54u), (uint32_t)(c->r[3]));  /* 03171710 MOV dword ptr [ECX + 0x54],EBX */
    c->eip = 0x3171710u; recomp_jump(c, 0x3171713u); return;
}

void fn_03171713(X86 *RECOMP_CTX c) {
    {   /* 03171713 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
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
    c->eip = 0x3171713u; recomp_jump(c, 0x3171716u); return;
}

void fn_03171716(X86 *RECOMP_CTX c) {
    {   /* 03171716 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    c->eip = 0x3171716u; recomp_jump(c, 0x3171719u); return;
}

void fn_03171719(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3171719u; recomp_jump(c, 0x31716c0u); return; }  /* 03171719 JNE 0x31716c0 */
    c->eip = 0x3171719u; recomp_jump(c, 0x317171bu); return;
}

void fn_0317171b(X86 *RECOMP_CTX c) {
    c->eip = 0x317171bu; recomp_jump(c, 0x317171fu); return;  /* 0317171b JMP 0x317171f */
}

void fn_0317171d(X86 *RECOMP_CTX c) {
    {   /* 0317171d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317171du; recomp_jump(c, 0x317171fu); return;
}

void fn_0317171f(X86 *RECOMP_CTX c) {
    {   /* 0317171f PUSH 0x800 */
        uint32_t v_ = 0x800u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317171fu; recomp_jump(c, 0x3171724u); return;
}

void fn_03171724(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dc8u), (uint32_t)(c->r[0]));  /* 03171724 MOV dword ptr [ESI + 0x1dc8],EAX */
    c->eip = 0x3171724u; recomp_jump(c, 0x317172au); return;
}

void fn_0317172a(X86 *RECOMP_CTX c) {
    {   /* 0317172a CALL 0x305f340 */
        c->r[4] -= 4; wr32(c->r[4], 0x317172fu);
        recomp_call(c, 0x305f340u);
    }
    c->eip = 0x317172au; recomp_jump(c, 0x317172fu); return;
}

void fn_0317172f(X86 *RECOMP_CTX c) {
    {   /* 0317172f ADD ESP,0x4 */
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
    c->eip = 0x317172fu; recomp_jump(c, 0x3171732u); return;
}

void fn_03171732(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dc0u), (uint32_t)(c->r[0]));  /* 03171732 MOV dword ptr [ESI + 0x1dc0],EAX */
    c->eip = 0x3171732u; recomp_jump(c, 0x3171738u); return;
}

void fn_03171738(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x1e16u);  /* 03171738 LEA EDI,dword ptr [ESI + 0x1e16] */
    c->eip = 0x3171738u; recomp_jump(c, 0x317173eu); return;
}

void fn_0317173e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 0317173e MOV EDI,EDI */
    c->eip = 0x317173eu; recomp_jump(c, 0x3171740u); return;
}

void fn_03171740(X86 *RECOMP_CTX c) {
    {   /* 03171740 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171740u; recomp_jump(c, 0x3171742u); return;
}

void fn_03171742(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[3]));  /* 03171742 MOV dword ptr [EBP + -0x68],EBX */
    c->eip = 0x3171742u; recomp_jump(c, 0x3171745u); return;
}

void fn_03171745(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffff98u)));  /* 03171745 FILD dword ptr [EBP + -0x68] */
    c->eip = 0x3171745u; recomp_jump(c, 0x3171748u); return;
}

void fn_03171748(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x3171748u; recomp_jump(c, 0x3171750u); return; }  /* 03171748 JGE 0x3171750 */
    c->eip = 0x3171748u; recomp_jump(c, 0x317174au); return;
}

void fn_0317174a(X86 *RECOMP_CTX c) {
    {   /* 0317174a FADD float ptr [0x31dd264] */
        double v_ = (double)rdf32(0x31dd264u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x317174au; recomp_jump(c, 0x3171750u); return;
}

void fn_03171750(X86 *RECOMP_CTX c) {
    {   /* 03171750 FMUL float ptr [0x321ef18] */
        double v_ = (double)rdf32(0x321ef18u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3171750u; recomp_jump(c, 0x3171756u); return;
}

void fn_03171756(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 03171756 FLD ST0 */
    c->eip = 0x3171756u; recomp_jump(c, 0x3171758u); return;
}

void fn_03171758(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87_exact(c, sin(ST(c, 0))));  /* 03171758 FSIN */
    c->eip = 0x3171758u; recomp_jump(c, 0x317175au); return;
}

void fn_0317175a(X86 *RECOMP_CTX c) {
    {   /* 0317175a FMUL float ptr [0x3219558] */
        double v_ = (double)rdf32(0x3219558u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x317175au; recomp_jump(c, 0x3171760u); return;
}

void fn_03171760(X86 *RECOMP_CTX c) {
    {   /* 03171760 CALL 0x31c45a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x3171765u);
        recomp_call(c, 0x31c45a4u);
    }
    c->eip = 0x3171760u; recomp_jump(c, 0x3171765u); return;
}

void fn_03171765(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87_exact(c, cos(ST(c, 0))));  /* 03171765 FCOS */
    c->eip = 0x3171765u; recomp_jump(c, 0x3171767u); return;
}

void fn_03171767(X86 *RECOMP_CTX c) {
    wr16((c->r[7] + 0xfffffffeu), (uint16_t)((uint16_t)c->r[0]));  /* 03171767 MOV word ptr [EDI + -0x2],AX */
    c->eip = 0x3171767u; recomp_jump(c, 0x317176bu); return;
}

void fn_0317176b(X86 *RECOMP_CTX c) {
    {   /* 0317176b FMUL float ptr [0x3219558] */
        double v_ = (double)rdf32(0x3219558u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x317176bu; recomp_jump(c, 0x3171771u); return;
}

void fn_03171771(X86 *RECOMP_CTX c) {
    {   /* 03171771 CALL 0x31c45a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x3171776u);
        recomp_call(c, 0x31c45a4u);
    }
    c->eip = 0x3171771u; recomp_jump(c, 0x3171776u); return;
}

void fn_03171776(X86 *RECOMP_CTX c) {
    wr16(c->r[7], (uint16_t)((uint16_t)c->r[0]));  /* 03171776 MOV word ptr [EDI],AX */
    c->eip = 0x3171776u; recomp_jump(c, 0x3171779u); return;
}

void fn_03171779(X86 *RECOMP_CTX c) {
    {   /* 03171779 ADD EBX,0x1 */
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
    c->eip = 0x3171779u; recomp_jump(c, 0x317177cu); return;
}

void fn_0317177c(X86 *RECOMP_CTX c) {
    {   /* 0317177c ADD EDI,0x4 */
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
    c->eip = 0x317177cu; recomp_jump(c, 0x317177fu); return;
}

void fn_0317177f(X86 *RECOMP_CTX c) {
    {   /* 0317177f CMP EBX,0x1000 */
        uint32_t a_ = c->r[3], b_ = 0x1000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317177fu; recomp_jump(c, 0x3171785u); return;
}

void fn_03171785(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x3171785u; recomp_jump(c, 0x3171740u); return; }  /* 03171785 JB 0x3171740 */
    c->eip = 0x3171785u; recomp_jump(c, 0x3171787u); return;
}

void fn_03171787(X86 *RECOMP_CTX c) {
    {   /* 03171787 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3171787u; recomp_jump(c, 0x3171788u); return;
}

void fn_03171788(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03171788 MOV EAX,ESI */
    c->eip = 0x3171788u; recomp_jump(c, 0x317178au); return;
}

void fn_0317178a(X86 *RECOMP_CTX c) {
    {   /* 0317178a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x317178au; recomp_jump(c, 0x317178bu); return;
}

void fn_0317178b(X86 *RECOMP_CTX c) {
    {   /* 0317178b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x317178bu; recomp_jump(c, 0x317178cu); return;
}

void fn_0317178c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0317178c MOV ESP,EBP */
    c->eip = 0x317178cu; recomp_jump(c, 0x317178eu); return;
}

void fn_0317178e(X86 *RECOMP_CTX c) {
    {   /* 0317178e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x317178eu; recomp_jump(c, 0x317178fu); return;
}

void fn_0317178f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0317178f RET */
}

void fn_03171a00(X86 *RECOMP_CTX c) {
    {   /* 03171a00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171a00u; recomp_jump(c, 0x3171a01u); return;
}

void fn_03171a01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03171a01 MOV EBP,ESP */
    c->eip = 0x3171a01u; recomp_jump(c, 0x3171a03u); return;
}

void fn_03171a03(X86 *RECOMP_CTX c) {
    {   /* 03171a03 SUB ESP,0x38 */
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
    c->eip = 0x3171a03u; recomp_jump(c, 0x3171a06u); return;
}

void fn_03171a06(X86 *RECOMP_CTX c) {
    {   /* 03171a06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171a06u; recomp_jump(c, 0x3171a07u); return;
}

void fn_03171a07(X86 *RECOMP_CTX c) {
    {   /* 03171a07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171a07u; recomp_jump(c, 0x3171a08u); return;
}

void fn_03171a08(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 03171a08 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x3171a08u; recomp_jump(c, 0x3171a0bu); return;
}

void fn_03171a0b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 03171a0b MOV EAX,dword ptr [ESI] */
    c->eip = 0x3171a0bu; recomp_jump(c, 0x3171a0du); return;
}

void fn_03171a0d(X86 *RECOMP_CTX c) {
    {   /* 03171a0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171a0du; recomp_jump(c, 0x3171a0eu); return;
}

void fn_03171a0e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 03171a0e MOV EDI,ECX */
    c->eip = 0x3171a0eu; recomp_jump(c, 0x3171a10u); return;
}

void fn_03171a10(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03171a10 MOV ECX,ESI */
    c->eip = 0x3171a10u; recomp_jump(c, 0x3171a12u); return;
}

void fn_03171a12(X86 *RECOMP_CTX c) {
    {   /* 03171a12 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x3171a15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171a12u; recomp_jump(c, 0x3171a15u); return;
}

void fn_03171a15(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 03171a15 MOV EDX,dword ptr [ESI] */
    c->eip = 0x3171a15u; recomp_jump(c, 0x3171a17u); return;
}

void fn_03171a17(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03171a17 MOV ECX,ESI */
    c->eip = 0x3171a17u; recomp_jump(c, 0x3171a19u); return;
}

void fn_03171a19(X86 *RECOMP_CTX c) {
    {   /* 03171a19 CALL dword ptr [EDX + 0x64] */
        uint32_t t_ = rd32((c->r[2] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x3171a1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171a19u; recomp_jump(c, 0x3171a1cu); return;
}

void fn_03171a1c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 03171a1c MOV EAX,dword ptr [ESI] */
    c->eip = 0x3171a1cu; recomp_jump(c, 0x3171a1eu); return;
}

void fn_03171a1e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03171a1e MOV ECX,ESI */
    c->eip = 0x3171a1eu; recomp_jump(c, 0x3171a20u); return;
}

void fn_03171a20(X86 *RECOMP_CTX c) {
    {   /* 03171a20 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x3171a23u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171a20u; recomp_jump(c, 0x3171a23u); return;
}

void fn_03171a23(X86 *RECOMP_CTX c) {
    {   /* 03171a23 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171a23u; recomp_jump(c, 0x3171a26u); return;
}

void fn_03171a26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 03171a26 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x3171a26u; recomp_jump(c, 0x3171a29u); return;
}

void fn_03171a29(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 03171a29 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x3171a29u; recomp_jump(c, 0x3171a2cu); return;
}

void fn_03171a2c(X86 *RECOMP_CTX c) {
    {   /* 03171a2c CMP dword ptr [EBX + 0x8],-0x1 */
        uint32_t ad_ = (c->r[3] + 0x8u);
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
    c->eip = 0x3171a2cu; recomp_jump(c, 0x3171a30u); return;
}

void fn_03171a30(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x28u));  /* 03171a30 MOV EDX,dword ptr [ECX + 0x28] */
    c->eip = 0x3171a30u; recomp_jump(c, 0x3171a33u); return;
}

void fn_03171a33(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 03171a33 MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x3171a33u; recomp_jump(c, 0x3171a36u); return;
}

void fn_03171a36(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3171a36u; recomp_jump(c, 0x3171a5cu); return; }  /* 03171a36 JNE 0x3171a5c */
    c->eip = 0x3171a36u; recomp_jump(c, 0x3171a38u); return;
}

void fn_03171a38(X86 *RECOMP_CTX c) {
    {   /* 03171a38 CMP dword ptr [EDI + 0x1c54],0x0 */
        uint32_t ad_ = (c->r[7] + 0x1c54u);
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
    c->eip = 0x3171a38u; recomp_jump(c, 0x3171a3fu); return;
}

void fn_03171a3f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3171a3fu; recomp_jump(c, 0x3171a4cu); return; }  /* 03171a3f JE 0x3171a4c */
    c->eip = 0x3171a3fu; recomp_jump(c, 0x3171a41u); return;
}

void fn_03171a41(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x1d70u));  /* 03171a41 MOV EAX,dword ptr [EDI + 0x1d70] */
    c->eip = 0x3171a41u; recomp_jump(c, 0x3171a47u); return;
}

void fn_03171a47(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 03171a47 MOV dword ptr [EBX + 0x8],EAX */
    c->eip = 0x3171a47u; recomp_jump(c, 0x3171a4au); return;
}

void fn_03171a4a(X86 *RECOMP_CTX c) {
    c->eip = 0x3171a4au; recomp_jump(c, 0x3171a55u); return;  /* 03171a4a JMP 0x3171a55 */
}

void fn_03171a4c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x1d70u));  /* 03171a4c MOV ECX,dword ptr [EDI + 0x1d70] */
    c->eip = 0x3171a4cu; recomp_jump(c, 0x3171a52u); return;
}

void fn_03171a52(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[1]));  /* 03171a52 MOV dword ptr [EBX + 0x8],ECX */
    c->eip = 0x3171a52u; recomp_jump(c, 0x3171a55u); return;
}

void fn_03171a55(X86 *RECOMP_CTX c) {
    {   /* 03171a55 ADD dword ptr [EDI + 0x1d70],0x1 */
        uint32_t ad_ = (c->r[7] + 0x1d70u);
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
    c->eip = 0x3171a55u; recomp_jump(c, 0x3171a5cu); return;
}

void fn_03171a5c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x324b900u);  /* 03171a5c MOV ECX,dword ptr [0x324b900] */
    c->eip = 0x3171a5cu; recomp_jump(c, 0x3171a62u); return;
}

void fn_03171a62(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x64u));  /* 03171a62 MOV EAX,dword ptr [EBX + 0x64] */
    c->eip = 0x3171a62u; recomp_jump(c, 0x3171a65u); return;
}

void fn_03171a65(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + c->r[0] * 4u + 0x8becu)));  /* 03171a65 FLD float ptr [ECX + EAX*0x4 + 0x8bec] */
    c->eip = 0x3171a65u; recomp_jump(c, 0x3171a6cu); return;
}

void fn_03171a6c(X86 *RECOMP_CTX c) {
    {   /* 03171a6c FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171a6cu; recomp_jump(c, 0x3171a6fu); return;
}

void fn_03171a6f(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + c->r[0] * 4u + 0x8be0u)));  /* 03171a6f FLD float ptr [ECX + EAX*0x4 + 0x8be0] */
    c->eip = 0x3171a6fu; recomp_jump(c, 0x3171a76u); return;
}

void fn_03171a76(X86 *RECOMP_CTX c) {
    {   /* 03171a76 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171a76u; recomp_jump(c, 0x3171a78u); return;
}

void fn_03171a78(X86 *RECOMP_CTX c) {
    {   /* 03171a78 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171a78u; recomp_jump(c, 0x3171a7au); return;
}

void fn_03171a7a(X86 *RECOMP_CTX c) {
    {   /* 03171a7a FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171a7au; recomp_jump(c, 0x3171a7du); return;
}

void fn_03171a7d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 03171a7d MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x3171a7du; recomp_jump(c, 0x3171a80u); return;
}

void fn_03171a80(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x3171a80u; recomp_jump(c, 0x3171c5bu); return; }  /* 03171a80 JBE 0x3171c5b */
    c->eip = 0x3171a80u; recomp_jump(c, 0x3171a86u); return;
}

void fn_03171a86(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 03171a86 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x3171a86u; recomp_jump(c, 0x3171a89u); return;
}

void fn_03171a89(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 03171a89 MOV EAX,dword ptr [EAX + 0x24] */
    c->eip = 0x3171a89u; recomp_jump(c, 0x3171a8cu); return;
}

void fn_03171a8c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[0] + c->r[1] * 4u));  /* 03171a8c MOV ESI,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x3171a8cu; recomp_jump(c, 0x3171a8fu); return;
}

void fn_03171a8f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[3] + 0x4u))) & 0xffffu);  /* 03171a8f MOV AX,word ptr [EBX + 0x4] */
    c->eip = 0x3171a8fu; recomp_jump(c, 0x3171a93u); return;
}

void fn_03171a93(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x4u), (uint16_t)((uint16_t)c->r[0]));  /* 03171a93 MOV word ptr [ESI + 0x4],AX */
    c->eip = 0x3171a93u; recomp_jump(c, 0x3171a97u); return;
}

void fn_03171a97(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x1cu)));  /* 03171a97 FLD float ptr [ESI + 0x1c] */
    c->eip = 0x3171a97u; recomp_jump(c, 0x3171a9au); return;
}

void fn_03171a9a(X86 *RECOMP_CTX c) {
    {   /* 03171a9a FMUL float ptr [EDI + 0x1c44] */
        double v_ = (double)rdf32((c->r[7] + 0x1c44u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3171a9au; recomp_jump(c, 0x3171aa0u); return;
}

void fn_03171aa0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x20u)));  /* 03171aa0 FLD float ptr [ESI + 0x20] */
    c->eip = 0x3171aa0u; recomp_jump(c, 0x3171aa3u); return;
}

void fn_03171aa3(X86 *RECOMP_CTX c) {
    {   /* 03171aa3 FMUL float ptr [EDI + 0x1c48] */
        double v_ = (double)rdf32((c->r[7] + 0x1c48u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3171aa3u; recomp_jump(c, 0x3171aa9u); return;
}

void fn_03171aa9(X86 *RECOMP_CTX c) {
    {   /* 03171aa9 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171aa9u; recomp_jump(c, 0x3171aabu); return;
}

void fn_03171aab(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x18u)));  /* 03171aab FLD float ptr [ESI + 0x18] */
    c->eip = 0x3171aabu; recomp_jump(c, 0x3171aaeu); return;
}

void fn_03171aae(X86 *RECOMP_CTX c) {
    {   /* 03171aae FMUL float ptr [EDI + 0x1c40] */
        double v_ = (double)rdf32((c->r[7] + 0x1c40u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3171aaeu; recomp_jump(c, 0x3171ab4u); return;
}

void fn_03171ab4(X86 *RECOMP_CTX c) {
    {   /* 03171ab4 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171ab4u; recomp_jump(c, 0x3171ab6u); return;
}

void fn_03171ab6(X86 *RECOMP_CTX c) {
    {   /* 03171ab6 FADD float ptr [EDI + 0x1c4c] */
        double v_ = (double)rdf32((c->r[7] + 0x1c4cu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x3171ab6u; recomp_jump(c, 0x3171abcu); return;
}

void fn_03171abc(X86 *RECOMP_CTX c) {
    wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));  /* 03171abc FST float ptr [EBP + 0x10] */
    c->eip = 0x3171abcu; recomp_jump(c, 0x3171abfu); return;
}

void fn_03171abf(X86 *RECOMP_CTX c) {
    {   /* 03171abf FCOMP float ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x3171abfu; recomp_jump(c, 0x3171ac2u); return;
}

void fn_03171ac2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03171ac2 FNSTSW AX */
    c->eip = 0x3171ac2u; recomp_jump(c, 0x3171ac4u); return;
}

void fn_03171ac4(X86 *RECOMP_CTX c) {
    {   /* 03171ac4 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171ac4u; recomp_jump(c, 0x3171ac7u); return;
}

void fn_03171ac7(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x3171ac7u; recomp_jump(c, 0x3171c4du); return; }  /* 03171ac7 JNP 0x3171c4d */
    c->eip = 0x3171ac7u; recomp_jump(c, 0x3171acdu); return;
}

void fn_03171acd(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x10u)));  /* 03171acd FLD float ptr [EBP + 0x10] */
    c->eip = 0x3171acdu; recomp_jump(c, 0x3171ad0u); return;
}

void fn_03171ad0(X86 *RECOMP_CTX c) {
    {   /* 03171ad0 FCOMP float ptr [EBP + -0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffffcu)));
        fdrop(c);
    }
    c->eip = 0x3171ad0u; recomp_jump(c, 0x3171ad3u); return;
}

void fn_03171ad3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03171ad3 FNSTSW AX */
    c->eip = 0x3171ad3u; recomp_jump(c, 0x3171ad5u); return;
}

void fn_03171ad5(X86 *RECOMP_CTX c) {
    {   /* 03171ad5 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171ad5u; recomp_jump(c, 0x3171ad8u); return;
}

void fn_03171ad8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3171ad8u; recomp_jump(c, 0x3171b0eu); return; }  /* 03171ad8 JNE 0x3171b0e */
    c->eip = 0x3171ad8u; recomp_jump(c, 0x3171adau); return;
}

void fn_03171ada(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x10u)));  /* 03171ada FLD float ptr [EBP + 0x10] */
    c->eip = 0x3171adau; recomp_jump(c, 0x3171addu); return;
}

void fn_03171add(X86 *RECOMP_CTX c) {
    {   /* 03171add FSUB float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x3171addu; recomp_jump(c, 0x3171ae0u); return;
}

void fn_03171ae0(X86 *RECOMP_CTX c) {
    {   /* 03171ae0 FMUL float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3171ae0u; recomp_jump(c, 0x3171ae3u); return;
}

void fn_03171ae3(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x31ddde4u));  /* 03171ae3 FLD float ptr [0x31ddde4] */
    c->eip = 0x3171ae3u; recomp_jump(c, 0x3171ae9u); return;
}

void fn_03171ae9(X86 *RECOMP_CTX c) {
    {   /* 03171ae9 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x3171ae9u; recomp_jump(c, 0x3171aebu); return;
}

void fn_03171aeb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03171aeb FNSTSW AX */
    c->eip = 0x3171aebu; recomp_jump(c, 0x3171aedu); return;
}

void fn_03171aed(X86 *RECOMP_CTX c) {
    {   /* 03171aed TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171aedu; recomp_jump(c, 0x3171af0u); return;
}

void fn_03171af0(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x3171af0u; recomp_jump(c, 0x3171afau); return; }  /* 03171af0 JP 0x3171afa */
    c->eip = 0x3171af0u; recomp_jump(c, 0x3171af2u); return;
}

void fn_03171af2(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03171af2 FSTP ST0 */
    c->eip = 0x3171af2u; recomp_jump(c, 0x3171af4u); return;
}

void fn_03171af4(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x31ddde4u));  /* 03171af4 FLD float ptr [0x31ddde4] */
    c->eip = 0x3171af4u; recomp_jump(c, 0x3171afau); return;
}

void fn_03171afa(X86 *RECOMP_CTX c) {
    {   /* 03171afa FSUBR float ptr [0x31ddde4] */
        double v_ = (double)rdf32(0x31ddde4u);
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x3171afau; recomp_jump(c, 0x3171b00u); return;
}

void fn_03171b00(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 03171b00 FLD ST0 */
    c->eip = 0x3171b00u; recomp_jump(c, 0x3171b02u); return;
}

void fn_03171b02(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 03171b02 FMUL ST1 */
    c->eip = 0x3171b02u; recomp_jump(c, 0x3171b04u); return;
}

void fn_03171b04(X86 *RECOMP_CTX c) {
    {   /* 03171b04 FMUL float ptr [ESI + 0x58] */
        double v_ = (double)rdf32((c->r[6] + 0x58u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3171b04u; recomp_jump(c, 0x3171b07u); return;
}

void fn_03171b07(X86 *RECOMP_CTX c) {
    {   /* 03171b07 FSTP float ptr [ESI + 0x2c] */
        wrf32((c->r[6] + 0x2cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171b07u; recomp_jump(c, 0x3171b0au); return;
}

void fn_03171b0a(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03171b0a FSTP ST0 */
    c->eip = 0x3171b0au; recomp_jump(c, 0x3171b0cu); return;
}

void fn_03171b0c(X86 *RECOMP_CTX c) {
    c->eip = 0x3171b0cu; recomp_jump(c, 0x3171b14u); return;  /* 03171b0c JMP 0x3171b14 */
}

void fn_03171b0e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x58u));  /* 03171b0e MOV EAX,dword ptr [ESI + 0x58] */
    c->eip = 0x3171b0eu; recomp_jump(c, 0x3171b11u); return;
}

void fn_03171b11(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 03171b11 MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x3171b11u; recomp_jump(c, 0x3171b14u); return;
}

void fn_03171b14(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x2cu)));  /* 03171b14 FLD float ptr [ESI + 0x2c] */
    c->eip = 0x3171b14u; recomp_jump(c, 0x3171b17u); return;
}

void fn_03171b17(X86 *RECOMP_CTX c) {
    {   /* 03171b17 FCOMP float ptr [EBX + 0x9c] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[3] + 0x9cu)));
        fdrop(c);
    }
    c->eip = 0x3171b17u; recomp_jump(c, 0x3171b1du); return;
}

void fn_03171b1d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03171b1d FNSTSW AX */
    c->eip = 0x3171b1du; recomp_jump(c, 0x3171b1fu); return;
}

void fn_03171b1f(X86 *RECOMP_CTX c) {
    {   /* 03171b1f TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171b1fu; recomp_jump(c, 0x3171b22u); return;
}

void fn_03171b22(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x3171b22u; recomp_jump(c, 0x3171c4du); return; }  /* 03171b22 JNP 0x3171c4d */
    c->eip = 0x3171b22u; recomp_jump(c, 0x3171b28u); return;
}

void fn_03171b28(X86 *RECOMP_CTX c) {
    {   /* 03171b28 CMP byte ptr [EBX + 0x29c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x29cu);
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
    c->eip = 0x3171b28u; recomp_jump(c, 0x3171b2fu); return;
}

void fn_03171b2f(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x10u)));  /* 03171b2f FLD float ptr [EBP + 0x10] */
    c->eip = 0x3171b2fu; recomp_jump(c, 0x3171b32u); return;
}

void fn_03171b32(X86 *RECOMP_CTX c) {
    {   /* 03171b32 FSUB float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x3171b32u; recomp_jump(c, 0x3171b35u); return;
}

void fn_03171b35(X86 *RECOMP_CTX c) {
    {   /* 03171b35 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171b35u; recomp_jump(c, 0x3171b38u); return;
}

void fn_03171b38(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3171b38u; recomp_jump(c, 0x3171bd6u); return; }  /* 03171b38 JE 0x3171bd6 */
    c->eip = 0x3171b38u; recomp_jump(c, 0x3171b3eu); return;
}

void fn_03171b3e(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x10u)));  /* 03171b3e FLD float ptr [EBP + 0x10] */
    c->eip = 0x3171b3eu; recomp_jump(c, 0x3171b41u); return;
}

void fn_03171b41(X86 *RECOMP_CTX c) {
    {   /* 03171b41 FCOMP float ptr [EBX + 0x288] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[3] + 0x288u)));
        fdrop(c);
    }
    c->eip = 0x3171b41u; recomp_jump(c, 0x3171b47u); return;
}

void fn_03171b47(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03171b47 FNSTSW AX */
    c->eip = 0x3171b47u; recomp_jump(c, 0x3171b49u); return;
}

void fn_03171b49(X86 *RECOMP_CTX c) {
    {   /* 03171b49 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171b49u; recomp_jump(c, 0x3171b4cu); return;
}

void fn_03171b4c(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x3171b4cu; recomp_jump(c, 0x3171bd6u); return; }  /* 03171b4c JP 0x3171bd6 */
    c->eip = 0x3171b4cu; recomp_jump(c, 0x3171b52u); return;
}

void fn_03171b52(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x24u)));  /* 03171b52 FLD float ptr [ESI + 0x24] */
    c->eip = 0x3171b52u; recomp_jump(c, 0x3171b55u); return;
}

void fn_03171b55(X86 *RECOMP_CTX c) {
    {   /* 03171b55 FCOMP float ptr [EBX + 0x290] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[3] + 0x290u)));
        fdrop(c);
    }
    c->eip = 0x3171b55u; recomp_jump(c, 0x3171b5bu); return;
}

void fn_03171b5b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03171b5b FNSTSW AX */
    c->eip = 0x3171b5bu; recomp_jump(c, 0x3171b5du); return;
}

void fn_03171b5d(X86 *RECOMP_CTX c) {
    {   /* 03171b5d TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171b5du; recomp_jump(c, 0x3171b60u); return;
}

void fn_03171b60(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3171b60u; recomp_jump(c, 0x3171bd6u); return; }  /* 03171b60 JNE 0x3171bd6 */
    c->eip = 0x3171b60u; recomp_jump(c, 0x3171b62u); return;
}

void fn_03171b62(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x24u)));  /* 03171b62 FLD float ptr [ESI + 0x24] */
    c->eip = 0x3171b62u; recomp_jump(c, 0x3171b65u); return;
}

void fn_03171b65(X86 *RECOMP_CTX c) {
    {   /* 03171b65 FSUB float ptr [EBX + 0x290] */
        double v_ = (double)rdf32((c->r[3] + 0x290u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x3171b65u; recomp_jump(c, 0x3171b6bu); return;
}

void fn_03171b6b(X86 *RECOMP_CTX c) {
    {   /* 03171b6b FMUL float ptr [EBX + 0x294] */
        double v_ = (double)rdf32((c->r[3] + 0x294u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3171b6bu; recomp_jump(c, 0x3171b71u); return;
}

void fn_03171b71(X86 *RECOMP_CTX c) {
    fcom(c, ST(c, 0), (double)rdf32(0x31ddde4u));  /* 03171b71 FCOM float ptr [0x31ddde4] */
    c->eip = 0x3171b71u; recomp_jump(c, 0x3171b77u); return;
}

void fn_03171b77(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03171b77 FNSTSW AX */
    c->eip = 0x3171b77u; recomp_jump(c, 0x3171b79u); return;
}

void fn_03171b79(X86 *RECOMP_CTX c) {
    {   /* 03171b79 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171b79u; recomp_jump(c, 0x3171b7cu); return;
}

void fn_03171b7c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3171b7cu; recomp_jump(c, 0x3171b88u); return; }  /* 03171b7c JNE 0x3171b88 */
    c->eip = 0x3171b7cu; recomp_jump(c, 0x3171b7eu); return;
}

void fn_03171b7e(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03171b7e FSTP ST0 */
    c->eip = 0x3171b7eu; recomp_jump(c, 0x3171b80u); return;
}

void fn_03171b80(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x31dde64u));  /* 03171b80 FLD float ptr [0x31dde64] */
    c->eip = 0x3171b80u; recomp_jump(c, 0x3171b86u); return;
}

void fn_03171b86(X86 *RECOMP_CTX c) {
    c->eip = 0x3171b86u; recomp_jump(c, 0x3171b8eu); return;  /* 03171b86 JMP 0x3171b8e */
}

void fn_03171b88(X86 *RECOMP_CTX c) {
    {   /* 03171b88 FSUBR float ptr [0x31ddde4] */
        double v_ = (double)rdf32(0x31ddde4u);
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x3171b88u; recomp_jump(c, 0x3171b8eu); return;
}

void fn_03171b8e(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[3] + 0x288u)));  /* 03171b8e FLD float ptr [EBX + 0x288] */
    c->eip = 0x3171b8eu; recomp_jump(c, 0x3171b94u); return;
}

void fn_03171b94(X86 *RECOMP_CTX c) {
    {   /* 03171b94 FSUB float ptr [EBP + 0x10] */
        double v_ = (double)rdf32((c->r[5] + 0x10u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x3171b94u; recomp_jump(c, 0x3171b97u); return;
}

void fn_03171b97(X86 *RECOMP_CTX c) {
    {   /* 03171b97 FMUL float ptr [EBX + 0x28c] */
        double v_ = (double)rdf32((c->r[3] + 0x28cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3171b97u; recomp_jump(c, 0x3171b9du); return;
}

void fn_03171b9d(X86 *RECOMP_CTX c) {
    fcom(c, ST(c, 0), (double)rdf32(0x31ddde4u));  /* 03171b9d FCOM float ptr [0x31ddde4] */
    c->eip = 0x3171b9du; recomp_jump(c, 0x3171ba3u); return;
}

void fn_03171ba3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03171ba3 FNSTSW AX */
    c->eip = 0x3171ba3u; recomp_jump(c, 0x3171ba5u); return;
}

void fn_03171ba5(X86 *RECOMP_CTX c) {
    {   /* 03171ba5 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171ba5u; recomp_jump(c, 0x3171ba8u); return;
}

void fn_03171ba8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3171ba8u; recomp_jump(c, 0x3171bb1u); return; }  /* 03171ba8 JNE 0x3171bb1 */
    c->eip = 0x3171ba8u; recomp_jump(c, 0x3171baau); return;
}

void fn_03171baa(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03171baa FSTP ST0 */
    c->eip = 0x3171baau; recomp_jump(c, 0x3171bacu); return;
}

void fn_03171bac(X86 *RECOMP_CTX c) {
    {   /* 03171bac FSTP float ptr [ESI + 0x2c] */
        wrf32((c->r[6] + 0x2cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171bacu; recomp_jump(c, 0x3171bafu); return;
}

void fn_03171baf(X86 *RECOMP_CTX c) {
    c->eip = 0x3171bafu; recomp_jump(c, 0x3171bc6u); return;  /* 03171baf JMP 0x3171bc6 */
}

void fn_03171bb1(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 03171bb1 FLD ST0 */
    c->eip = 0x3171bb1u; recomp_jump(c, 0x3171bb3u); return;
}

void fn_03171bb3(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 03171bb3 FMUL ST2 */
    c->eip = 0x3171bb3u; recomp_jump(c, 0x3171bb5u); return;
}

void fn_03171bb5(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x31ddde4u));  /* 03171bb5 FLD float ptr [0x31ddde4] */
    c->eip = 0x3171bb5u; recomp_jump(c, 0x3171bbbu); return;
}

void fn_03171bbb(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 2)));  /* 03171bbb FSUB ST2 */
    c->eip = 0x3171bbbu; recomp_jump(c, 0x3171bbdu); return;
}

void fn_03171bbd(X86 *RECOMP_CTX c) {
    {   /* 03171bbd FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171bbdu; recomp_jump(c, 0x3171bbfu); return;
}

void fn_03171bbf(X86 *RECOMP_CTX c) {
    {   /* 03171bbf FSTP float ptr [ESI + 0x2c] */
        wrf32((c->r[6] + 0x2cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171bbfu; recomp_jump(c, 0x3171bc2u); return;
}

void fn_03171bc2(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03171bc2 FSTP ST0 */
    c->eip = 0x3171bc2u; recomp_jump(c, 0x3171bc4u); return;
}

void fn_03171bc4(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03171bc4 FSTP ST0 */
    c->eip = 0x3171bc4u; recomp_jump(c, 0x3171bc6u); return;
}

void fn_03171bc6(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x2cu)));  /* 03171bc6 FLD float ptr [ESI + 0x2c] */
    c->eip = 0x3171bc6u; recomp_jump(c, 0x3171bc9u); return;
}

void fn_03171bc9(X86 *RECOMP_CTX c) {
    {   /* 03171bc9 FCOMP float ptr [EBX + 0x298] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[3] + 0x298u)));
        fdrop(c);
    }
    c->eip = 0x3171bc9u; recomp_jump(c, 0x3171bcfu); return;
}

void fn_03171bcf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03171bcf FNSTSW AX */
    c->eip = 0x3171bcfu; recomp_jump(c, 0x3171bd1u); return;
}

void fn_03171bd1(X86 *RECOMP_CTX c) {
    {   /* 03171bd1 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171bd1u; recomp_jump(c, 0x3171bd4u); return;
}

void fn_03171bd4(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x3171bd4u; recomp_jump(c, 0x3171c4du); return; }  /* 03171bd4 JNP 0x3171c4d */
    c->eip = 0x3171bd4u; recomp_jump(c, 0x3171bd6u); return;
}

void fn_03171bd6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 03171bd6 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x3171bd6u; recomp_jump(c, 0x3171bd9u); return;
}

void fn_03171bd9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03171bd9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x3171bd9u; recomp_jump(c, 0x3171bdbu); return;
}

void fn_03171bdb(X86 *RECOMP_CTX c) {
    {   /* 03171bdb CALL dword ptr [EDX + 0x64] */
        uint32_t t_ = rd32((c->r[2] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x3171bdeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3171bdbu; recomp_jump(c, 0x3171bdeu); return;
}

void fn_03171bde(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x30u)));  /* 03171bde FLD float ptr [EAX + 0x30] */
    c->eip = 0x3171bdeu; recomp_jump(c, 0x3171be1u); return;
}

void fn_03171be1(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x34u)));  /* 03171be1 FLD float ptr [EAX + 0x34] */
    c->eip = 0x3171be1u; recomp_jump(c, 0x3171be4u); return;
}

void fn_03171be4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 03171be4 MOV ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x3171be4u; recomp_jump(c, 0x3171be7u); return;
}

void fn_03171be7(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x18u)));  /* 03171be7 FLD float ptr [ESI + 0x18] */
    c->eip = 0x3171be7u; recomp_jump(c, 0x3171beau); return;
}

void fn_03171bea(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x20u));  /* 03171bea MOV EDX,dword ptr [ESI + 0x20] */
    c->eip = 0x3171beau; recomp_jump(c, 0x3171bedu); return;
}

void fn_03171bed(X86 *RECOMP_CTX c) {
    {   /* 03171bed ADD EAX,0x30 */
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
    c->eip = 0x3171bedu; recomp_jump(c, 0x3171bf0u); return;
}

void fn_03171bf0(X86 *RECOMP_CTX c) {
    fxch(c, 2);  /* 03171bf0 FXCH ST0,ST2 */
    c->eip = 0x3171bf0u; recomp_jump(c, 0x3171bf2u); return;
}

void fn_03171bf2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 03171bf2 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x3171bf2u; recomp_jump(c, 0x3171bf5u); return;
}

void fn_03171bf5(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 2)));  /* 03171bf5 FSUB ST2 */
    c->eip = 0x3171bf5u; recomp_jump(c, 0x3171bf7u); return;
}

void fn_03171bf7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 03171bf7 MOV dword ptr [EBP + -0x1c],ECX */
    c->eip = 0x3171bf7u; recomp_jump(c, 0x3171bfau); return;
}

void fn_03171bfa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 03171bfa MOV dword ptr [EBP + -0x30],EAX */
    c->eip = 0x3171bfau; recomp_jump(c, 0x3171bfdu); return;
}

void fn_03171bfd(X86 *RECOMP_CTX c) {
    {   /* 03171bfd FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171bfdu; recomp_jump(c, 0x3171c00u); return;
}

void fn_03171c00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 03171c00 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x3171c00u; recomp_jump(c, 0x3171c03u); return;
}

void fn_03171c03(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 03171c03 MOV dword ptr [EBP + -0x18],EDX */
    c->eip = 0x3171c03u; recomp_jump(c, 0x3171c06u); return;
}

void fn_03171c06(X86 *RECOMP_CTX c) {
    {   /* 03171c06 FSTP ST1 */
        fcopy(c, 1, 0);
        fdrop(c);
    }
    c->eip = 0x3171c06u; recomp_jump(c, 0x3171c08u); return;
}

void fn_03171c08(X86 *RECOMP_CTX c) {
    {   /* 03171c08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171c08u; recomp_jump(c, 0x3171c09u); return;
}

void fn_03171c09(X86 *RECOMP_CTX c) {
    {   /* 03171c09 FSUB float ptr [EBP + -0x1c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x3171c09u; recomp_jump(c, 0x3171c0cu); return;
}

void fn_03171c0c(X86 *RECOMP_CTX c) {
    {   /* 03171c0c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171c0cu; recomp_jump(c, 0x3171c0du); return;
}

void fn_03171c0d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd0u)));  /* 03171c0d FLD float ptr [EBP + -0x30] */
    c->eip = 0x3171c0du; recomp_jump(c, 0x3171c10u); return;
}

void fn_03171c10(X86 *RECOMP_CTX c) {
    {   /* 03171c10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171c10u; recomp_jump(c, 0x3171c11u); return;
}

void fn_03171c11(X86 *RECOMP_CTX c) {
    {   /* 03171c11 FSUB float ptr [EBP + -0x18] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x3171c11u; recomp_jump(c, 0x3171c14u); return;
}

void fn_03171c14(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03171c14 MOV ECX,EDI */
    c->eip = 0x3171c14u; recomp_jump(c, 0x3171c16u); return;
}

void fn_03171c16(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 03171c16 FLD ST0 */
    c->eip = 0x3171c16u; recomp_jump(c, 0x3171c18u); return;
}

void fn_03171c18(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 03171c18 FMUL ST1 */
    c->eip = 0x3171c18u; recomp_jump(c, 0x3171c1au); return;
}

void fn_03171c1a(X86 *RECOMP_CTX c) {
    fpush_st(c, 2);  /* 03171c1a FLD ST2 */
    c->eip = 0x3171c1au; recomp_jump(c, 0x3171c1cu); return;
}

void fn_03171c1c(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 3)));  /* 03171c1c FMUL ST3 */
    c->eip = 0x3171c1cu; recomp_jump(c, 0x3171c1eu); return;
}

void fn_03171c1e(X86 *RECOMP_CTX c) {
    {   /* 03171c1e FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171c1eu; recomp_jump(c, 0x3171c20u); return;
}

void fn_03171c20(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd4u)));  /* 03171c20 FLD float ptr [EBP + -0x2c] */
    c->eip = 0x3171c20u; recomp_jump(c, 0x3171c23u); return;
}

void fn_03171c23(X86 *RECOMP_CTX c) {
    {   /* 03171c23 FMUL float ptr [EBP + -0x2c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3171c23u; recomp_jump(c, 0x3171c26u); return;
}

void fn_03171c26(X86 *RECOMP_CTX c) {
    {   /* 03171c26 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171c26u; recomp_jump(c, 0x3171c28u); return;
}

void fn_03171c28(X86 *RECOMP_CTX c) {
    {   /* 03171c28 FSTP float ptr [ESI + 0x14] */
        wrf32((c->r[6] + 0x14u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3171c28u; recomp_jump(c, 0x3171c2bu); return;
}

void fn_03171c2b(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03171c2b FSTP ST0 */
    c->eip = 0x3171c2bu; recomp_jump(c, 0x3171c2du); return;
}

void fn_03171c2d(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03171c2d FSTP ST0 */
    c->eip = 0x3171c2du; recomp_jump(c, 0x3171c2fu); return;
}

void fn_03171c2f(X86 *RECOMP_CTX c) {
    {   /* 03171c2f CALL 0x31721f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3171c34u);
        recomp_call(c, 0x31721f0u);
    }
    c->eip = 0x3171c2fu; recomp_jump(c, 0x3171c34u); return;
}

void fn_03171c34(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x1c38u));  /* 03171c34 MOV ECX,dword ptr [EDI + 0x1c38] */
    c->eip = 0x3171c34u; recomp_jump(c, 0x3171c3au); return;
}

void fn_03171c3a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x18u));  /* 03171c3a MOV EDX,dword ptr [EDI + 0x18] */
    c->eip = 0x3171c3au; recomp_jump(c, 0x3171c3du); return;
}

void fn_03171c3d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[1] * 4u), (uint32_t)(c->r[6]));  /* 03171c3d MOV dword ptr [EDX + ECX*0x4],ESI */
    c->eip = 0x3171c3du; recomp_jump(c, 0x3171c40u); return;
}

void fn_03171c40(X86 *RECOMP_CTX c) {
    {   /* 03171c40 ADD dword ptr [EDI + 0x1c38],0x1 */
        uint32_t ad_ = (c->r[7] + 0x1c38u);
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
    c->eip = 0x3171c40u; recomp_jump(c, 0x3171c47u); return;
}

void fn_03171c47(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03171c47 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3171c47u; recomp_jump(c, 0x3171c4au); return;
}

void fn_03171c4a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 03171c4a MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x3171c4au; recomp_jump(c, 0x3171c4du); return;
}

void fn_03171c4d(X86 *RECOMP_CTX c) {
    {   /* 03171c4d ADD ECX,0x1 */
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
    c->eip = 0x3171c4du; recomp_jump(c, 0x3171c50u); return;
}

void fn_03171c50(X86 *RECOMP_CTX c) {
    {   /* 03171c50 CMP ECX,EDX */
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
    c->eip = 0x3171c50u; recomp_jump(c, 0x3171c52u); return;
}

void fn_03171c52(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 03171c52 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x3171c52u; recomp_jump(c, 0x3171c55u); return;
}

void fn_03171c55(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x3171c55u; recomp_jump(c, 0x3171a86u); return; }  /* 03171c55 JB 0x3171a86 */
    c->eip = 0x3171c55u; recomp_jump(c, 0x3171c5bu); return;
}

void fn_03171c5b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x8u);  /* 03171c5b LEA ECX,dword ptr [EDI + 0x8] */
    c->eip = 0x3171c5bu; recomp_jump(c, 0x3171c5eu); return;
}

void fn_03171c5e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[1] + 0x4u));  /* 03171c5e MOV EDI,dword ptr [ECX + 0x4] */
    c->eip = 0x3171c5eu; recomp_jump(c, 0x3171c61u); return;
}

void fn_03171c61(X86 *RECOMP_CTX c) {
    {   /* 03171c61 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171c61u; recomp_jump(c, 0x3171c63u); return;
}

void fn_03171c63(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3171c63u; recomp_jump(c, 0x3171c69u); return; }  /* 03171c63 JNE 0x3171c69 */
    c->eip = 0x3171c63u; recomp_jump(c, 0x3171c65u); return;
}

void fn_03171c65(X86 *RECOMP_CTX c) {
    {   /* 03171c65 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171c65u; recomp_jump(c, 0x3171c67u); return;
}

void fn_03171c67(X86 *RECOMP_CTX c) {
    c->eip = 0x3171c67u; recomp_jump(c, 0x3171c71u); return;  /* 03171c67 JMP 0x3171c71 */
}

void fn_03171c69(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x8u));  /* 03171c69 MOV ESI,dword ptr [ECX + 0x8] */
    c->eip = 0x3171c69u; recomp_jump(c, 0x3171c6cu); return;
}

void fn_03171c6c(X86 *RECOMP_CTX c) {
    {   /* 03171c6c SUB ESI,EDI */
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
    c->eip = 0x3171c6cu; recomp_jump(c, 0x3171c6eu); return;
}

void fn_03171c6e(X86 *RECOMP_CTX c) {
    c->r[6] = sar32_f(c, c->r[6], 0x2u);  /* 03171c6e SAR ESI,0x2 */
    c->eip = 0x3171c6eu; recomp_jump(c, 0x3171c71u); return;
}

void fn_03171c71(X86 *RECOMP_CTX c) {
    {   /* 03171c71 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171c71u; recomp_jump(c, 0x3171c73u); return;
}

void fn_03171c73(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3171c73u; recomp_jump(c, 0x3171c98u); return; }  /* 03171c73 JE 0x3171c98 */
    c->eip = 0x3171c73u; recomp_jump(c, 0x3171c75u); return;
}

void fn_03171c75(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 03171c75 MOV EAX,dword ptr [ECX + 0xc] */
    c->eip = 0x3171c75u; recomp_jump(c, 0x3171c78u); return;
}

void fn_03171c78(X86 *RECOMP_CTX c) {
    {   /* 03171c78 SUB EAX,EDI */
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
    c->eip = 0x3171c78u; recomp_jump(c, 0x3171c7au); return;
}

void fn_03171c7a(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 03171c7a SAR EAX,0x2 */
    c->eip = 0x3171c7au; recomp_jump(c, 0x3171c7du); return;
}

void fn_03171c7d(X86 *RECOMP_CTX c) {
    {   /* 03171c7d CMP ESI,EAX */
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
    c->eip = 0x3171c7du; recomp_jump(c, 0x3171c7fu); return;
}

void fn_03171c7f(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3171c7fu; recomp_jump(c, 0x3171c98u); return; }  /* 03171c7f JAE 0x3171c98 */
    c->eip = 0x3171c7fu; recomp_jump(c, 0x3171c81u); return;
}

void fn_03171c81(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 03171c81 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x3171c81u; recomp_jump(c, 0x3171c84u); return;
}

void fn_03171c84(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 03171c84 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x3171c84u; recomp_jump(c, 0x3171c87u); return;
}

void fn_03171c87(X86 *RECOMP_CTX c) {
    {   /* 03171c87 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3171c87u; recomp_jump(c, 0x3171c88u); return;
}

void fn_03171c88(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 03171c88 MOV dword ptr [EAX],EDX */
    c->eip = 0x3171c88u; recomp_jump(c, 0x3171c8au); return;
}

void fn_03171c8a(X86 *RECOMP_CTX c) {
    {   /* 03171c8a ADD EAX,0x4 */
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
    c->eip = 0x3171c8au; recomp_jump(c, 0x3171c8du); return;
}

void fn_03171c8d(X86 *RECOMP_CTX c) {
    {   /* 03171c8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3171c8du; recomp_jump(c, 0x3171c8eu); return;
}

void fn_03171c8e(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 03171c8e MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x3171c8eu; recomp_jump(c, 0x3171c91u); return;
}

void fn_03171c91(X86 *RECOMP_CTX c) {
    {   /* 03171c91 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3171c91u; recomp_jump(c, 0x3171c92u); return;
}

void fn_03171c92(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03171c92 MOV ESP,EBP */
    c->eip = 0x3171c92u; recomp_jump(c, 0x3171c94u); return;
}

void fn_03171c94(X86 *RECOMP_CTX c) {
    {   /* 03171c94 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3171c94u; recomp_jump(c, 0x3171c95u); return;
}

void fn_03171c95(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03171c95 RET 0xc */
}

void fn_03171c98(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 03171c98 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x3171c98u; recomp_jump(c, 0x3171c9bu); return;
}

void fn_03171c9b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xcu);  /* 03171c9b LEA EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x3171c9bu; recomp_jump(c, 0x3171c9eu); return;
}

void fn_03171c9e(X86 *RECOMP_CTX c) {
    {   /* 03171c9e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171c9eu; recomp_jump(c, 0x3171c9fu); return;
}

void fn_03171c9f(X86 *RECOMP_CTX c) {
    {   /* 03171c9f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171c9fu; recomp_jump(c, 0x3171ca1u); return;
}

void fn_03171ca1(X86 *RECOMP_CTX c) {
    {   /* 03171ca1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171ca1u; recomp_jump(c, 0x3171ca2u); return;
}

void fn_03171ca2(X86 *RECOMP_CTX c) {
    {   /* 03171ca2 CALL 0x3172660 */
        c->r[4] -= 4; wr32(c->r[4], 0x3171ca7u);
        recomp_call(c, 0x3172660u);
    }
    c->eip = 0x3171ca2u; recomp_jump(c, 0x3171ca7u); return;
}

void fn_03171ca7(X86 *RECOMP_CTX c) {
    {   /* 03171ca7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3171ca7u; recomp_jump(c, 0x3171ca8u); return;
}

void fn_03171ca8(X86 *RECOMP_CTX c) {
    {   /* 03171ca8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3171ca8u; recomp_jump(c, 0x3171ca9u); return;
}

void fn_03171ca9(X86 *RECOMP_CTX c) {
    {   /* 03171ca9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3171ca9u; recomp_jump(c, 0x3171caau); return;
}

void fn_03171caa(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03171caa MOV ESP,EBP */
    c->eip = 0x3171caau; recomp_jump(c, 0x3171cacu); return;
}

void fn_03171cac(X86 *RECOMP_CTX c) {
    {   /* 03171cac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3171cacu; recomp_jump(c, 0x3171cadu); return;
}

void fn_03171cad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03171cad RET 0xc */
}

void fn_03171e40(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 03171e40 MOV EAX,ECX */
    c->eip = 0x3171e40u; recomp_jump(c, 0x3171e42u); return;
}

void fn_03171e42(X86 *RECOMP_CTX c) {
    {   /* 03171e42 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3171e42u; recomp_jump(c, 0x3171e44u); return;
}

void fn_03171e44(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 03171e44 MOV dword ptr [EAX],ECX */
    c->eip = 0x3171e44u; recomp_jump(c, 0x3171e46u); return;
}

void fn_03171e46(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 03171e46 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x3171e46u; recomp_jump(c, 0x3171e49u); return;
}

void fn_03171e49(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 03171e49 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x3171e49u; recomp_jump(c, 0x3171e4cu); return;
}

void fn_03171e4c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 03171e4c MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x3171e4cu; recomp_jump(c, 0x3171e4fu); return;
}

void fn_03171e4f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 03171e4f MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x3171e4fu; recomp_jump(c, 0x3171e52u); return;
}

void fn_03171e52(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 03171e52 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x3171e52u; recomp_jump(c, 0x3171e55u); return;
}

void fn_03171e55(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 03171e55 MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x3171e55u; recomp_jump(c, 0x3171e58u); return;
}

void fn_03171e58(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 03171e58 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x3171e58u; recomp_jump(c, 0x3171e5bu); return;
}

void fn_03171e5b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x10u);  /* 03171e5b LEA EDX,dword ptr [EAX + 0x10] */
    c->eip = 0x3171e5bu; recomp_jump(c, 0x3171e5eu); return;
}

void fn_03171e5e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 03171e5e MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x3171e5eu; recomp_jump(c, 0x3171e61u); return;
}

void fn_03171e61(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 03171e61 MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x3171e61u; recomp_jump(c, 0x3171e64u); return;
}

void fn_03171e64(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 03171e64 MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x3171e64u; recomp_jump(c, 0x3171e67u); return;
}

void fn_03171e67(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 03171e67 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x3171e67u; recomp_jump(c, 0x3171e6au); return;
}

void fn_03171e6a(X86 *RECOMP_CTX c) {
    {   /* 03171e6a ADD EDX,0x10 */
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
    c->eip = 0x3171e6au; recomp_jump(c, 0x3171e6du); return;
}

void fn_03171e6d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 03171e6d MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x3171e6du; recomp_jump(c, 0x3171e70u); return;
}

void fn_03171e70(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 03171e70 MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x3171e70u; recomp_jump(c, 0x3171e73u); return;
}

void fn_03171e73(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 03171e73 MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x3171e73u; recomp_jump(c, 0x3171e76u); return;
}

void fn_03171e76(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 03171e76 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x3171e76u; recomp_jump(c, 0x3171e79u); return;
}

void fn_03171e79(X86 *RECOMP_CTX c) {
    {   /* 03171e79 ADD EDX,0x10 */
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
    c->eip = 0x3171e79u; recomp_jump(c, 0x3171e7cu); return;
}

void fn_03171e7c(X86 *RECOMP_CTX c) {
    {   /* 03171e7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3171e7cu; recomp_jump(c, 0x3171e7du); return;
}

void fn_03171e7d(X86 *RECOMP_CTX c) {
    c->r[6] = 0x3f800000u;  /* 03171e7d MOV ESI,0x3f800000 */
    c->eip = 0x3171e7du; recomp_jump(c, 0x3171e82u); return;
}

void fn_03171e82(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x3cu), (uint32_t)(c->r[6]));  /* 03171e82 MOV dword ptr [EAX + 0x3c],ESI */
    c->eip = 0x3171e82u; recomp_jump(c, 0x3171e85u); return;
}

void fn_03171e85(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[6]));  /* 03171e85 MOV dword ptr [EAX + 0x28],ESI */
    c->eip = 0x3171e85u; recomp_jump(c, 0x3171e88u); return;
}

void fn_03171e88(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[6]));  /* 03171e88 MOV dword ptr [EAX + 0x14],ESI */
    c->eip = 0x3171e88u; recomp_jump(c, 0x3171e8bu); return;
}

void fn_03171e8b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 03171e8b MOV dword ptr [EAX],ESI */
    c->eip = 0x3171e8bu; recomp_jump(c, 0x3171e8du); return;
}

void fn_03171e8d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x40u), (uint32_t)(c->r[1]));  /* 03171e8d MOV dword ptr [EAX + 0x40],ECX */
    c->eip = 0x3171e8du; recomp_jump(c, 0x3171e90u); return;
}

void fn_03171e90(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x50u), (uint32_t)(c->r[1]));  /* 03171e90 MOV dword ptr [EAX + 0x50],ECX */
    c->eip = 0x3171e90u; recomp_jump(c, 0x3171e93u); return;
}

void fn_03171e93(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x44u), (uint32_t)(c->r[1]));  /* 03171e93 MOV dword ptr [EAX + 0x44],ECX */
    c->eip = 0x3171e93u; recomp_jump(c, 0x3171e96u); return;
}

void fn_03171e96(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x54u), (uint32_t)(c->r[1]));  /* 03171e96 MOV dword ptr [EAX + 0x54],ECX */
    c->eip = 0x3171e96u; recomp_jump(c, 0x3171e99u); return;
}

void fn_03171e99(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x48u), (uint32_t)(c->r[1]));  /* 03171e99 MOV dword ptr [EAX + 0x48],ECX */
    c->eip = 0x3171e99u; recomp_jump(c, 0x3171e9cu); return;
}

void fn_03171e9c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x58u), (uint32_t)(c->r[1]));  /* 03171e9c MOV dword ptr [EAX + 0x58],ECX */
    c->eip = 0x3171e9cu; recomp_jump(c, 0x3171e9fu); return;
}

void fn_03171e9f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4cu), (uint32_t)(c->r[1]));  /* 03171e9f MOV dword ptr [EAX + 0x4c],ECX */
    c->eip = 0x3171e9fu; recomp_jump(c, 0x3171ea2u); return;
}

void fn_03171ea2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x5cu), (uint32_t)(c->r[1]));  /* 03171ea2 MOV dword ptr [EAX + 0x5c],ECX */
    c->eip = 0x3171ea2u; recomp_jump(c, 0x3171ea5u); return;
}

void fn_03171ea5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x50u);  /* 03171ea5 LEA EDX,dword ptr [EAX + 0x50] */
    c->eip = 0x3171ea5u; recomp_jump(c, 0x3171ea8u); return;
}

void fn_03171ea8(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 03171ea8 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x3171ea8u; recomp_jump(c, 0x3171eabu); return;
}

void fn_03171eab(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 03171eab MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x3171eabu; recomp_jump(c, 0x3171eaeu); return;
}

void fn_03171eae(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 03171eae MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x3171eaeu; recomp_jump(c, 0x3171eb1u); return;
}

void fn_03171eb1(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 03171eb1 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x3171eb1u; recomp_jump(c, 0x3171eb4u); return;
}

void fn_03171eb4(X86 *RECOMP_CTX c) {
    {   /* 03171eb4 ADD EDX,0x10 */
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
    c->eip = 0x3171eb4u; recomp_jump(c, 0x3171eb7u); return;
}

void fn_03171eb7(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 03171eb7 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x3171eb7u; recomp_jump(c, 0x3171ebau); return;
}

void fn_03171eba(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 03171eba MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x3171ebau; recomp_jump(c, 0x3171ebdu); return;
}

void fn_03171ebd(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 03171ebd MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x3171ebdu; recomp_jump(c, 0x3171ec0u); return;
}

void fn_03171ec0(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 03171ec0 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x3171ec0u; recomp_jump(c, 0x3171ec3u); return;
}

void fn_03171ec3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x7cu), (uint32_t)(c->r[6]));  /* 03171ec3 MOV dword ptr [EAX + 0x7c],ESI */
    c->eip = 0x3171ec3u; recomp_jump(c, 0x3171ec6u); return;
}

void fn_03171ec6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x68u), (uint32_t)(c->r[6]));  /* 03171ec6 MOV dword ptr [EAX + 0x68],ESI */
    c->eip = 0x3171ec6u; recomp_jump(c, 0x3171ec9u); return;
}

void fn_03171ec9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x54u), (uint32_t)(c->r[6]));  /* 03171ec9 MOV dword ptr [EAX + 0x54],ESI */
    c->eip = 0x3171ec9u; recomp_jump(c, 0x3171eccu); return;
}

void fn_03171ecc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x40u), (uint32_t)(c->r[6]));  /* 03171ecc MOV dword ptr [EAX + 0x40],ESI */
    c->eip = 0x3171eccu; recomp_jump(c, 0x3171ecfu); return;
}

void fn_03171ecf(X86 *RECOMP_CTX c) {
    {   /* 03171ecf ADD EDX,0x10 */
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
    c->eip = 0x3171ecfu; recomp_jump(c, 0x3171ed2u); return;
}

void fn_03171ed2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x80u), (uint32_t)(c->r[1]));  /* 03171ed2 MOV dword ptr [EAX + 0x80],ECX */
    c->eip = 0x3171ed2u; recomp_jump(c, 0x3171ed8u); return;
}

void fn_03171ed8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x84u), (uint32_t)(c->r[1]));  /* 03171ed8 MOV dword ptr [EAX + 0x84],ECX */
    c->eip = 0x3171ed8u; recomp_jump(c, 0x3171edeu); return;
}

void fn_03171ede(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x88u), (uint32_t)(c->r[1]));  /* 03171ede MOV dword ptr [EAX + 0x88],ECX */
    c->eip = 0x3171edeu; recomp_jump(c, 0x3171ee4u); return;
}

void fn_03171ee4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8cu), (uint32_t)(c->r[1]));  /* 03171ee4 MOV dword ptr [EAX + 0x8c],ECX */
    c->eip = 0x3171ee4u; recomp_jump(c, 0x3171eeau); return;
}

void fn_03171eea(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x90u), (uint32_t)(c->r[1]));  /* 03171eea MOV dword ptr [EAX + 0x90],ECX */
    c->eip = 0x3171eeau; recomp_jump(c, 0x3171ef0u); return;
}

void fn_03171ef0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x94u), (uint32_t)(c->r[1]));  /* 03171ef0 MOV dword ptr [EAX + 0x94],ECX */
    c->eip = 0x3171ef0u; recomp_jump(c, 0x3171ef6u); return;
}

void fn_03171ef6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x98u), (uint32_t)(c->r[1]));  /* 03171ef6 MOV dword ptr [EAX + 0x98],ECX */
    c->eip = 0x3171ef6u; recomp_jump(c, 0x3171efcu); return;
}

void fn_03171efc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x9cu), (uint32_t)(c->r[1]));  /* 03171efc MOV dword ptr [EAX + 0x9c],ECX */
    c->eip = 0x3171efcu; recomp_jump(c, 0x3171f02u); return;
}

void fn_03171f02(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x90u);  /* 03171f02 LEA EDX,dword ptr [EAX + 0x90] */
    c->eip = 0x3171f02u; recomp_jump(c, 0x3171f08u); return;
}

void fn_03171f08(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 03171f08 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x3171f08u; recomp_jump(c, 0x3171f0bu); return;
}

void fn_03171f0b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 03171f0b MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x3171f0bu; recomp_jump(c, 0x3171f0eu); return;
}

void fn_03171f0e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 03171f0e MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x3171f0eu; recomp_jump(c, 0x3171f11u); return;
}

void fn_03171f11(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 03171f11 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x3171f11u; recomp_jump(c, 0x3171f14u); return;
}

void fn_03171f14(X86 *RECOMP_CTX c) {
    {   /* 03171f14 ADD EDX,0x10 */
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
    c->eip = 0x3171f14u; recomp_jump(c, 0x3171f17u); return;
}

void fn_03171f17(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 03171f17 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x3171f17u; recomp_jump(c, 0x3171f1au); return;
}

void fn_03171f1a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 03171f1a MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x3171f1au; recomp_jump(c, 0x3171f1du); return;
}

void fn_03171f1d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 03171f1d MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x3171f1du; recomp_jump(c, 0x3171f20u); return;
}

void fn_03171f20(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 03171f20 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x3171f20u; recomp_jump(c, 0x3171f23u); return;
}

void fn_03171f23(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xbcu), (uint32_t)(c->r[6]));  /* 03171f23 MOV dword ptr [EAX + 0xbc],ESI */
    c->eip = 0x3171f23u; recomp_jump(c, 0x3171f29u); return;
}

void fn_03171f29(X86 *RECOMP_CTX c) {
    {   /* 03171f29 ADD EDX,0x10 */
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
    c->eip = 0x3171f29u; recomp_jump(c, 0x3171f2cu); return;
}

void fn_03171f2c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xa8u), (uint32_t)(c->r[6]));  /* 03171f2c MOV dword ptr [EAX + 0xa8],ESI */
    c->eip = 0x3171f2cu; recomp_jump(c, 0x3171f32u); return;
}

void fn_03171f32(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x94u), (uint32_t)(c->r[6]));  /* 03171f32 MOV dword ptr [EAX + 0x94],ESI */
    c->eip = 0x3171f32u; recomp_jump(c, 0x3171f38u); return;
}

void fn_03171f38(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x80u), (uint32_t)(c->r[6]));  /* 03171f38 MOV dword ptr [EAX + 0x80],ESI */
    c->eip = 0x3171f38u; recomp_jump(c, 0x3171f3eu); return;
}

void fn_03171f3e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xc0u), (uint32_t)(c->r[1]));  /* 03171f3e MOV dword ptr [EAX + 0xc0],ECX */
    c->eip = 0x3171f3eu; recomp_jump(c, 0x3171f44u); return;
}

void fn_03171f44(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xc4u), (uint32_t)(c->r[1]));  /* 03171f44 MOV dword ptr [EAX + 0xc4],ECX */
    c->eip = 0x3171f44u; recomp_jump(c, 0x3171f4au); return;
}

void fn_03171f4a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xc8u), (uint32_t)(c->r[1]));  /* 03171f4a MOV dword ptr [EAX + 0xc8],ECX */
    c->eip = 0x3171f4au; recomp_jump(c, 0x3171f50u); return;
}

void fn_03171f50(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xccu), (uint32_t)(c->r[1]));  /* 03171f50 MOV dword ptr [EAX + 0xcc],ECX */
    c->eip = 0x3171f50u; recomp_jump(c, 0x3171f56u); return;
}

void fn_03171f56(X86 *RECOMP_CTX c) {
    {   /* 03171f56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3171f56u; recomp_jump(c, 0x3171f57u); return;
}

void fn_03171f57(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03171f57 RET */
}

void fn_031721f0(X86 *RECOMP_CTX c) {
    {   /* 031721f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31721f0u; recomp_jump(c, 0x31721f1u); return;
}

void fn_031721f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031721f1 MOV EBP,ESP */
    c->eip = 0x31721f1u; recomp_jump(c, 0x31721f3u); return;
}

void fn_031721f3(X86 *RECOMP_CTX c) {
    {   /* 031721f3 SUB ESP,0x28 */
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
    c->eip = 0x31721f3u; recomp_jump(c, 0x31721f6u); return;
}

void fn_031721f6(X86 *RECOMP_CTX c) {
    {   /* 031721f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31721f6u; recomp_jump(c, 0x31721f7u); return;
}

void fn_031721f7(X86 *RECOMP_CTX c) {
    {   /* 031721f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31721f7u; recomp_jump(c, 0x31721f8u); return;
}

void fn_031721f8(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 031721f8 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x31721f8u; recomp_jump(c, 0x31721fbu); return;
}

void fn_031721fb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x54u));  /* 031721fb MOV EAX,dword ptr [EDI + 0x54] */
    c->eip = 0x31721fbu; recomp_jump(c, 0x31721feu); return;
}

void fn_031721fe(X86 *RECOMP_CTX c) {
    {   /* 031721fe TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31721feu; recomp_jump(c, 0x3172200u); return;
}

void fn_03172200(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 03172200 MOV EBX,ECX */
    c->eip = 0x3172200u; recomp_jump(c, 0x3172202u); return;
}

void fn_03172202(X86 *RECOMP_CTX c) {
    if (!c->eflags_sf) { c->eip = 0x3172202u; recomp_jump(c, 0x317264du); return; }  /* 03172202 JNS 0x317264d */
    c->eip = 0x3172202u; recomp_jump(c, 0x3172208u); return;
}

void fn_03172208(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x24u)));  /* 03172208 FLD float ptr [EDI + 0x24] */
    c->eip = 0x3172208u; recomp_jump(c, 0x317220bu); return;
}

void fn_0317220b(X86 *RECOMP_CTX c) {
    {   /* 0317220b AND AL,0x7f */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x7fu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317220bu; recomp_jump(c, 0x317220du); return;
}

void fn_0317220d(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 0317220d FLD ST0 */
    c->eip = 0x317220du; recomp_jump(c, 0x317220fu); return;
}

void fn_0317220f(X86 *RECOMP_CTX c) {
    {   /* 0317220f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317220fu; recomp_jump(c, 0x3172210u); return;
}

void fn_03172210(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 03172210 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x3172210u; recomp_jump(c, 0x3172213u); return;
}

void fn_03172213(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 03172213 FMUL ST1 */
    c->eip = 0x3172213u; recomp_jump(c, 0x3172215u); return;
}

void fn_03172215(X86 *RECOMP_CTX c) {
    {   /* 03172215 PUSH 0x3f800000 */
        uint32_t v_ = 0x3f800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3172215u; recomp_jump(c, 0x317221au); return;
}

void fn_0317221a(X86 *RECOMP_CTX c) {
    {   /* 0317221a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317221au; recomp_jump(c, 0x317221cu); return;
}

void fn_0317221c(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 0317221c FLD ST0 */
    c->eip = 0x317221cu; recomp_jump(c, 0x317221eu); return;
}

void fn_0317221e(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 0317221e FMUL ST2 */
    c->eip = 0x317221eu; recomp_jump(c, 0x3172220u); return;
}

void fn_03172220(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x54u), (uint32_t)(c->r[0]));  /* 03172220 MOV dword ptr [EDI + 0x54],EAX */
    c->eip = 0x3172220u; recomp_jump(c, 0x3172223u); return;
}

void fn_03172223(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 03172223 FXCH ST0,ST1 */
    c->eip = 0x3172223u; recomp_jump(c, 0x3172225u); return;
}

void fn_03172225(X86 *RECOMP_CTX c) {
    {   /* 03172225 FMUL float ptr [ESI + 0x100] */
        double v_ = (double)rdf32((c->r[6] + 0x100u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172225u; recomp_jump(c, 0x317222bu); return;
}

void fn_0317222b(X86 *RECOMP_CTX c) {
    fxch(c, 2);  /* 0317222b FXCH ST0,ST2 */
    c->eip = 0x317222bu; recomp_jump(c, 0x317222du); return;
}

void fn_0317222d(X86 *RECOMP_CTX c) {
    {   /* 0317222d FMUL float ptr [ESI + 0x104] */
        double v_ = (double)rdf32((c->r[6] + 0x104u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x317222du; recomp_jump(c, 0x3172233u); return;
}

void fn_03172233(X86 *RECOMP_CTX c) {
    {   /* 03172233 FADDP ST2 */
        fset(c, 2, fx87(c, ST(c, 2) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172233u; recomp_jump(c, 0x3172235u); return;
}

void fn_03172235(X86 *RECOMP_CTX c) {
    {   /* 03172235 FMUL float ptr [ESI + 0xfc] */
        double v_ = (double)rdf32((c->r[6] + 0xfcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172235u; recomp_jump(c, 0x317223bu); return;
}

void fn_0317223b(X86 *RECOMP_CTX c) {
    {   /* 0317223b FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x317223bu; recomp_jump(c, 0x317223du); return;
}

void fn_0317223d(X86 *RECOMP_CTX c) {
    {   /* 0317223d FADD float ptr [ESI + 0x108] */
        double v_ = (double)rdf32((c->r[6] + 0x108u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x317223du; recomp_jump(c, 0x3172243u); return;
}

void fn_03172243(X86 *RECOMP_CTX c) {
    {   /* 03172243 FSTP float ptr [EBP + 0x8] */
        wrf32((c->r[5] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172243u; recomp_jump(c, 0x3172246u); return;
}

void fn_03172246(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03172246 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3172246u; recomp_jump(c, 0x3172249u); return;
}

void fn_03172249(X86 *RECOMP_CTX c) {
    {   /* 03172249 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3172249u; recomp_jump(c, 0x317224au); return;
}

void fn_0317224a(X86 *RECOMP_CTX c) {
    {   /* 0317224a CALL 0x300ed40 */
        c->r[4] -= 4; wr32(c->r[4], 0x317224fu);
        recomp_call(c, 0x300ed40u);
    }
    c->eip = 0x317224au; recomp_jump(c, 0x317224fu); return;
}

void fn_0317224f(X86 *RECOMP_CTX c) {
    {   /* 0317224f FMUL float ptr [EBX + 0x1c3c] */
        double v_ = (double)rdf32((c->r[3] + 0x1c3cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x317224fu; recomp_jump(c, 0x3172255u); return;
}

void fn_03172255(X86 *RECOMP_CTX c) {
    {   /* 03172255 CMP byte ptr [ESI + 0x21c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x21cu);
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
    c->eip = 0x3172255u; recomp_jump(c, 0x317225cu); return;
}

void fn_0317225c(X86 *RECOMP_CTX c) {
    {   /* 0317225c FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x317225cu; recomp_jump(c, 0x317225fu); return;
}

void fn_0317225f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x317225fu; recomp_jump(c, 0x317245du); return; }  /* 0317225f JE 0x317245d */
    c->eip = 0x317225fu; recomp_jump(c, 0x3172265u); return;
}

void fn_03172265(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x60u)));  /* 03172265 FLD float ptr [EDI + 0x60] */
    c->eip = 0x3172265u; recomp_jump(c, 0x3172268u); return;
}

void fn_03172268(X86 *RECOMP_CTX c) {
    {   /* 03172268 FMUL float ptr [0x31dde54] */
        double v_ = (double)rdf32(0x31dde54u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172268u; recomp_jump(c, 0x317226eu); return;
}

void fn_0317226e(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x64u)));  /* 0317226e FLD float ptr [EDI + 0x64] */
    c->eip = 0x317226eu; recomp_jump(c, 0x3172271u); return;
}

void fn_03172271(X86 *RECOMP_CTX c) {
    {   /* 03172271 FMUL float ptr [0x31dde54] */
        double v_ = (double)rdf32(0x31dde54u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172271u; recomp_jump(c, 0x3172277u); return;
}

void fn_03172277(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x68u)));  /* 03172277 FLD float ptr [EDI + 0x68] */
    c->eip = 0x3172277u; recomp_jump(c, 0x317227au); return;
}

void fn_0317227a(X86 *RECOMP_CTX c) {
    {   /* 0317227a FMUL float ptr [0x31dde54] */
        double v_ = (double)rdf32(0x31dde54u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x317227au; recomp_jump(c, 0x3172280u); return;
}

void fn_03172280(X86 *RECOMP_CTX c) {
    {   /* 03172280 FSTP float ptr [EBP + -0x20] */
        wrf32((c->r[5] + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172280u; recomp_jump(c, 0x3172283u); return;
}

void fn_03172283(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x18u)));  /* 03172283 FLD float ptr [EDI + 0x18] */
    c->eip = 0x3172283u; recomp_jump(c, 0x3172286u); return;
}

void fn_03172286(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 2)));  /* 03172286 FSUB ST2 */
    c->eip = 0x3172286u; recomp_jump(c, 0x3172288u); return;
}

void fn_03172288(X86 *RECOMP_CTX c) {
    {   /* 03172288 FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172288u; recomp_jump(c, 0x317228bu); return;
}

void fn_0317228b(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x1cu)));  /* 0317228b FLD float ptr [EDI + 0x1c] */
    c->eip = 0x317228bu; recomp_jump(c, 0x317228eu); return;
}

void fn_0317228e(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 0317228e FSUB ST1 */
    c->eip = 0x317228eu; recomp_jump(c, 0x3172290u); return;
}

void fn_03172290(X86 *RECOMP_CTX c) {
    {   /* 03172290 FSTP ST2 */
        fcopy(c, 2, 0);
        fdrop(c);
    }
    c->eip = 0x3172290u; recomp_jump(c, 0x3172292u); return;
}

void fn_03172292(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03172292 FSTP ST0 */
    c->eip = 0x3172292u; recomp_jump(c, 0x3172294u); return;
}

void fn_03172294(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x20u)));  /* 03172294 FLD float ptr [EDI + 0x20] */
    c->eip = 0x3172294u; recomp_jump(c, 0x3172297u); return;
}

void fn_03172297(X86 *RECOMP_CTX c) {
    {   /* 03172297 FSUB float ptr [EBP + -0x20] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x3172297u; recomp_jump(c, 0x317229au); return;
}

void fn_0317229a(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x18u)));  /* 0317229a FLD float ptr [EDI + 0x18] */
    c->eip = 0x317229au; recomp_jump(c, 0x317229du); return;
}

void fn_0317229d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x1cu)));  /* 0317229d FLD float ptr [EDI + 0x1c] */
    c->eip = 0x317229du; recomp_jump(c, 0x31722a0u); return;
}

void fn_031722a0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x20u)));  /* 031722a0 FLD float ptr [EDI + 0x20] */
    c->eip = 0x31722a0u; recomp_jump(c, 0x31722a3u); return;
}

void fn_031722a3(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 031722a3 FLD ST0 */
    c->eip = 0x31722a3u; recomp_jump(c, 0x31722a5u); return;
}

void fn_031722a5(X86 *RECOMP_CTX c) {
    {   /* 031722a5 FMUL float ptr [EBX + 0x1cc0] */
        double v_ = (double)rdf32((c->r[3] + 0x1cc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31722a5u; recomp_jump(c, 0x31722abu); return;
}

void fn_031722ab(X86 *RECOMP_CTX c) {
    fpush_st(c, 2);  /* 031722ab FLD ST2 */
    c->eip = 0x31722abu; recomp_jump(c, 0x31722adu); return;
}

void fn_031722ad(X86 *RECOMP_CTX c) {
    {   /* 031722ad FMUL float ptr [EBX + 0x1cb0] */
        double v_ = (double)rdf32((c->r[3] + 0x1cb0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31722adu; recomp_jump(c, 0x31722b3u); return;
}

void fn_031722b3(X86 *RECOMP_CTX c) {
    {   /* 031722b3 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31722b3u; recomp_jump(c, 0x31722b5u); return;
}

void fn_031722b5(X86 *RECOMP_CTX c) {
    fpush_st(c, 3);  /* 031722b5 FLD ST3 */
    c->eip = 0x31722b5u; recomp_jump(c, 0x31722b7u); return;
}

void fn_031722b7(X86 *RECOMP_CTX c) {
    {   /* 031722b7 FMUL float ptr [EBX + 0x1ca0] */
        double v_ = (double)rdf32((c->r[3] + 0x1ca0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31722b7u; recomp_jump(c, 0x31722bdu); return;
}

void fn_031722bd(X86 *RECOMP_CTX c) {
    {   /* 031722bd FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31722bdu; recomp_jump(c, 0x31722bfu); return;
}

void fn_031722bf(X86 *RECOMP_CTX c) {
    {   /* 031722bf FADD float ptr [EBX + 0x1cd0] */
        double v_ = (double)rdf32((c->r[3] + 0x1cd0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x31722bfu; recomp_jump(c, 0x31722c5u); return;
}

void fn_031722c5(X86 *RECOMP_CTX c) {
    {   /* 031722c5 FSTP float ptr [EBP + 0x8] */
        wrf32((c->r[5] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31722c5u; recomp_jump(c, 0x31722c8u); return;
}

void fn_031722c8(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 031722c8 FLD ST0 */
    c->eip = 0x31722c8u; recomp_jump(c, 0x31722cau); return;
}

void fn_031722ca(X86 *RECOMP_CTX c) {
    {   /* 031722ca FMUL float ptr [EBX + 0x1cbc] */
        double v_ = (double)rdf32((c->r[3] + 0x1cbcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31722cau; recomp_jump(c, 0x31722d0u); return;
}

void fn_031722d0(X86 *RECOMP_CTX c) {
    fpush_st(c, 2);  /* 031722d0 FLD ST2 */
    c->eip = 0x31722d0u; recomp_jump(c, 0x31722d2u); return;
}

void fn_031722d2(X86 *RECOMP_CTX c) {
    {   /* 031722d2 FMUL float ptr [EBX + 0x1cac] */
        double v_ = (double)rdf32((c->r[3] + 0x1cacu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31722d2u; recomp_jump(c, 0x31722d8u); return;
}

void fn_031722d8(X86 *RECOMP_CTX c) {
    {   /* 031722d8 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31722d8u; recomp_jump(c, 0x31722dau); return;
}

void fn_031722da(X86 *RECOMP_CTX c) {
    fpush_st(c, 3);  /* 031722da FLD ST3 */
    c->eip = 0x31722dau; recomp_jump(c, 0x31722dcu); return;
}

void fn_031722dc(X86 *RECOMP_CTX c) {
    {   /* 031722dc FMUL float ptr [EBX + 0x1c9c] */
        double v_ = (double)rdf32((c->r[3] + 0x1c9cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31722dcu; recomp_jump(c, 0x31722e2u); return;
}

void fn_031722e2(X86 *RECOMP_CTX c) {
    {   /* 031722e2 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31722e2u; recomp_jump(c, 0x31722e4u); return;
}

void fn_031722e4(X86 *RECOMP_CTX c) {
    {   /* 031722e4 FADD float ptr [EBX + 0x1ccc] */
        double v_ = (double)rdf32((c->r[3] + 0x1cccu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x31722e4u; recomp_jump(c, 0x31722eau); return;
}

void fn_031722ea(X86 *RECOMP_CTX c) {
    {   /* 031722ea FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31722eau; recomp_jump(c, 0x31722edu); return;
}

void fn_031722ed(X86 *RECOMP_CTX c) {
    {   /* 031722ed FMUL float ptr [EBX + 0x1cb8] */
        double v_ = (double)rdf32((c->r[3] + 0x1cb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31722edu; recomp_jump(c, 0x31722f3u); return;
}

void fn_031722f3(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 031722f3 FXCH ST0,ST1 */
    c->eip = 0x31722f3u; recomp_jump(c, 0x31722f5u); return;
}

void fn_031722f5(X86 *RECOMP_CTX c) {
    {   /* 031722f5 FMUL float ptr [EBX + 0x1ca8] */
        double v_ = (double)rdf32((c->r[3] + 0x1ca8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31722f5u; recomp_jump(c, 0x31722fbu); return;
}

void fn_031722fb(X86 *RECOMP_CTX c) {
    {   /* 031722fb FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31722fbu; recomp_jump(c, 0x31722fdu); return;
}

void fn_031722fd(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 031722fd FXCH ST0,ST1 */
    c->eip = 0x31722fdu; recomp_jump(c, 0x31722ffu); return;
}

void fn_031722ff(X86 *RECOMP_CTX c) {
    {   /* 031722ff FMUL float ptr [EBX + 0x1c98] */
        double v_ = (double)rdf32((c->r[3] + 0x1c98u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31722ffu; recomp_jump(c, 0x3172305u); return;
}

void fn_03172305(X86 *RECOMP_CTX c) {
    {   /* 03172305 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172305u; recomp_jump(c, 0x3172307u); return;
}

void fn_03172307(X86 *RECOMP_CTX c) {
    {   /* 03172307 FADD float ptr [EBX + 0x1cc8] */
        double v_ = (double)rdf32((c->r[3] + 0x1cc8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x3172307u; recomp_jump(c, 0x317230du); return;
}

void fn_0317230d(X86 *RECOMP_CTX c) {
    {   /* 0317230d FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x317230du; recomp_jump(c, 0x3172310u); return;
}

void fn_03172310(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 03172310 FLD ST0 */
    c->eip = 0x3172310u; recomp_jump(c, 0x3172312u); return;
}

void fn_03172312(X86 *RECOMP_CTX c) {
    {   /* 03172312 FMUL float ptr [EBX + 0x1cc0] */
        double v_ = (double)rdf32((c->r[3] + 0x1cc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172312u; recomp_jump(c, 0x3172318u); return;
}

void fn_03172318(X86 *RECOMP_CTX c) {
    fpush_st(c, 2);  /* 03172318 FLD ST2 */
    c->eip = 0x3172318u; recomp_jump(c, 0x317231au); return;
}

void fn_0317231a(X86 *RECOMP_CTX c) {
    {   /* 0317231a FMUL float ptr [EBX + 0x1cb0] */
        double v_ = (double)rdf32((c->r[3] + 0x1cb0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x317231au; recomp_jump(c, 0x3172320u); return;
}

void fn_03172320(X86 *RECOMP_CTX c) {
    {   /* 03172320 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172320u; recomp_jump(c, 0x3172322u); return;
}

void fn_03172322(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe4u)));  /* 03172322 FLD float ptr [EBP + -0x1c] */
    c->eip = 0x3172322u; recomp_jump(c, 0x3172325u); return;
}

void fn_03172325(X86 *RECOMP_CTX c) {
    {   /* 03172325 FMUL float ptr [EBX + 0x1ca0] */
        double v_ = (double)rdf32((c->r[3] + 0x1ca0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172325u; recomp_jump(c, 0x317232bu); return;
}

void fn_0317232b(X86 *RECOMP_CTX c) {
    {   /* 0317232b FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x317232bu; recomp_jump(c, 0x317232du); return;
}

void fn_0317232d(X86 *RECOMP_CTX c) {
    {   /* 0317232d FADD float ptr [EBX + 0x1cd0] */
        double v_ = (double)rdf32((c->r[3] + 0x1cd0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x317232du; recomp_jump(c, 0x3172333u); return;
}

void fn_03172333(X86 *RECOMP_CTX c) {
    {   /* 03172333 FSTP float ptr [EBP + 0xc] */
        wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172333u; recomp_jump(c, 0x3172336u); return;
}

void fn_03172336(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 03172336 FLD ST0 */
    c->eip = 0x3172336u; recomp_jump(c, 0x3172338u); return;
}

void fn_03172338(X86 *RECOMP_CTX c) {
    {   /* 03172338 FMUL float ptr [EBX + 0x1cbc] */
        double v_ = (double)rdf32((c->r[3] + 0x1cbcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172338u; recomp_jump(c, 0x317233eu); return;
}

void fn_0317233e(X86 *RECOMP_CTX c) {
    fpush_st(c, 2);  /* 0317233e FLD ST2 */
    c->eip = 0x317233eu; recomp_jump(c, 0x3172340u); return;
}

void fn_03172340(X86 *RECOMP_CTX c) {
    {   /* 03172340 FMUL float ptr [EBX + 0x1cac] */
        double v_ = (double)rdf32((c->r[3] + 0x1cacu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172340u; recomp_jump(c, 0x3172346u); return;
}

void fn_03172346(X86 *RECOMP_CTX c) {
    {   /* 03172346 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172346u; recomp_jump(c, 0x3172348u); return;
}

void fn_03172348(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe4u)));  /* 03172348 FLD float ptr [EBP + -0x1c] */
    c->eip = 0x3172348u; recomp_jump(c, 0x317234bu); return;
}

void fn_0317234b(X86 *RECOMP_CTX c) {
    {   /* 0317234b FMUL float ptr [EBX + 0x1c9c] */
        double v_ = (double)rdf32((c->r[3] + 0x1c9cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x317234bu; recomp_jump(c, 0x3172351u); return;
}

void fn_03172351(X86 *RECOMP_CTX c) {
    {   /* 03172351 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172351u; recomp_jump(c, 0x3172353u); return;
}

void fn_03172353(X86 *RECOMP_CTX c) {
    {   /* 03172353 FADD float ptr [EBX + 0x1ccc] */
        double v_ = (double)rdf32((c->r[3] + 0x1cccu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x3172353u; recomp_jump(c, 0x3172359u); return;
}

void fn_03172359(X86 *RECOMP_CTX c) {
    {   /* 03172359 FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172359u; recomp_jump(c, 0x317235cu); return;
}

void fn_0317235c(X86 *RECOMP_CTX c) {
    {   /* 0317235c FMUL float ptr [EBX + 0x1cb8] */
        double v_ = (double)rdf32((c->r[3] + 0x1cb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x317235cu; recomp_jump(c, 0x3172362u); return;
}

void fn_03172362(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 03172362 FXCH ST0,ST1 */
    c->eip = 0x3172362u; recomp_jump(c, 0x3172364u); return;
}

void fn_03172364(X86 *RECOMP_CTX c) {
    {   /* 03172364 FMUL float ptr [EBX + 0x1ca8] */
        double v_ = (double)rdf32((c->r[3] + 0x1ca8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172364u; recomp_jump(c, 0x317236au); return;
}

void fn_0317236a(X86 *RECOMP_CTX c) {
    {   /* 0317236a FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x317236au; recomp_jump(c, 0x317236cu); return;
}

void fn_0317236c(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe4u)));  /* 0317236c FLD float ptr [EBP + -0x1c] */
    c->eip = 0x317236cu; recomp_jump(c, 0x317236fu); return;
}

void fn_0317236f(X86 *RECOMP_CTX c) {
    {   /* 0317236f FMUL float ptr [EBX + 0x1c98] */
        double v_ = (double)rdf32((c->r[3] + 0x1c98u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x317236fu; recomp_jump(c, 0x3172375u); return;
}

void fn_03172375(X86 *RECOMP_CTX c) {
    {   /* 03172375 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172375u; recomp_jump(c, 0x3172377u); return;
}

void fn_03172377(X86 *RECOMP_CTX c) {
    {   /* 03172377 FADD float ptr [EBX + 0x1cc8] */
        double v_ = (double)rdf32((c->r[3] + 0x1cc8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x3172377u; recomp_jump(c, 0x317237du); return;
}

void fn_0317237d(X86 *RECOMP_CTX c) {
    {   /* 0317237d FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x317237du; recomp_jump(c, 0x3172380u); return;
}

void fn_03172380(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x8u)));  /* 03172380 FLD float ptr [EBP + 0x8] */
    c->eip = 0x3172380u; recomp_jump(c, 0x3172383u); return;
}

void fn_03172383(X86 *RECOMP_CTX c) {
    fset(c, 0, fabs(ST(c, 0)));  /* 03172383 FABS */
    c->eip = 0x3172383u; recomp_jump(c, 0x3172385u); return;
}

void fn_03172385(X86 *RECOMP_CTX c) {
    {   /* 03172385 FCOMP float ptr [0x321ef14] */
        fcom(c, ST(c, 0), (double)rdf32(0x321ef14u));
        fdrop(c);
    }
    c->eip = 0x3172385u; recomp_jump(c, 0x317238bu); return;
}

void fn_0317238b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0317238b FNSTSW AX */
    c->eip = 0x317238bu; recomp_jump(c, 0x317238du); return;
}

void fn_0317238d(X86 *RECOMP_CTX c) {
    {   /* 0317238d TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317238du; recomp_jump(c, 0x3172390u); return;
}

void fn_03172390(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3172390u; recomp_jump(c, 0x31723a8u); return; }  /* 03172390 JNE 0x31723a8 */
    c->eip = 0x3172390u; recomp_jump(c, 0x3172392u); return;
}

void fn_03172392(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x31ddde4u));  /* 03172392 FLD float ptr [0x31ddde4] */
    c->eip = 0x3172392u; recomp_jump(c, 0x3172398u); return;
}

void fn_03172398(X86 *RECOMP_CTX c) {
    {   /* 03172398 FDIV float ptr [EBP + 0x8] */
        double v_ = (double)rdf32((c->r[5] + 0x8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x3172398u; recomp_jump(c, 0x317239bu); return;
}

void fn_0317239b(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd8u)));  /* 0317239b FLD float ptr [EBP + -0x28] */
    c->eip = 0x317239bu; recomp_jump(c, 0x317239eu); return;
}

void fn_0317239e(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 0317239e FMUL ST1 */
    c->eip = 0x317239eu; recomp_jump(c, 0x31723a0u); return;
}

void fn_031723a0(X86 *RECOMP_CTX c) {
    {   /* 031723a0 FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31723a0u; recomp_jump(c, 0x31723a3u); return;
}

void fn_031723a3(X86 *RECOMP_CTX c) {
    {   /* 031723a3 FMUL float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31723a3u; recomp_jump(c, 0x31723a6u); return;
}

void fn_031723a6(X86 *RECOMP_CTX c) {
    c->eip = 0x31723a6u; recomp_jump(c, 0x31723b5u); return;  /* 031723a6 JMP 0x31723b5 */
}

void fn_031723a8(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x31dde64u));  /* 031723a8 FLD float ptr [0x31dde64] */
    c->eip = 0x31723a8u; recomp_jump(c, 0x31723aeu); return;
}

void fn_031723ae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x0u));  /* 031723ae MOV dword ptr [EBP + -0x28],0x0 */
    c->eip = 0x31723aeu; recomp_jump(c, 0x31723b5u); return;
}

void fn_031723b5(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 031723b5 FLD float ptr [EBP + 0xc] */
    c->eip = 0x31723b5u; recomp_jump(c, 0x31723b8u); return;
}

void fn_031723b8(X86 *RECOMP_CTX c) {
    fset(c, 0, fabs(ST(c, 0)));  /* 031723b8 FABS */
    c->eip = 0x31723b8u; recomp_jump(c, 0x31723bau); return;
}

void fn_031723ba(X86 *RECOMP_CTX c) {
    {   /* 031723ba FCOMP float ptr [0x321ef14] */
        fcom(c, ST(c, 0), (double)rdf32(0x321ef14u));
        fdrop(c);
    }
    c->eip = 0x31723bau; recomp_jump(c, 0x31723c0u); return;
}

void fn_031723c0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 031723c0 FNSTSW AX */
    c->eip = 0x31723c0u; recomp_jump(c, 0x31723c2u); return;
}

void fn_031723c2(X86 *RECOMP_CTX c) {
    {   /* 031723c2 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31723c2u; recomp_jump(c, 0x31723c5u); return;
}

void fn_031723c5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31723c5u; recomp_jump(c, 0x31723e1u); return; }  /* 031723c5 JNE 0x31723e1 */
    c->eip = 0x31723c5u; recomp_jump(c, 0x31723c7u); return;
}

void fn_031723c7(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x31ddde4u));  /* 031723c7 FLD float ptr [0x31ddde4] */
    c->eip = 0x31723c7u; recomp_jump(c, 0x31723cdu); return;
}

void fn_031723cd(X86 *RECOMP_CTX c) {
    {   /* 031723cd FDIV float ptr [EBP + 0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xcu));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x31723cdu; recomp_jump(c, 0x31723d0u); return;
}

void fn_031723d0(X86 *RECOMP_CTX c) {
    {   /* 031723d0 FSTP float ptr [EBP + 0x8] */
        wrf32((c->r[5] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31723d0u; recomp_jump(c, 0x31723d3u); return;
}

void fn_031723d3(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe4u)));  /* 031723d3 FLD float ptr [EBP + -0x1c] */
    c->eip = 0x31723d3u; recomp_jump(c, 0x31723d6u); return;
}

void fn_031723d6(X86 *RECOMP_CTX c) {
    {   /* 031723d6 FMUL float ptr [EBP + 0x8] */
        double v_ = (double)rdf32((c->r[5] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31723d6u; recomp_jump(c, 0x31723d9u); return;
}

void fn_031723d9(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 031723d9 FLD float ptr [EBP + -0xc] */
    c->eip = 0x31723d9u; recomp_jump(c, 0x31723dcu); return;
}

void fn_031723dc(X86 *RECOMP_CTX c) {
    {   /* 031723dc FMUL float ptr [EBP + 0x8] */
        double v_ = (double)rdf32((c->r[5] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31723dcu; recomp_jump(c, 0x31723dfu); return;
}

void fn_031723df(X86 *RECOMP_CTX c) {
    c->eip = 0x31723dfu; recomp_jump(c, 0x31723edu); return;  /* 031723df JMP 0x31723ed */
}

void fn_031723e1(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x31dde64u));  /* 031723e1 FLD float ptr [0x31dde64] */
    c->eip = 0x31723e1u; recomp_jump(c, 0x31723e7u); return;
}

void fn_031723e7(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x31dde64u));  /* 031723e7 FLD float ptr [0x31dde64] */
    c->eip = 0x31723e7u; recomp_jump(c, 0x31723edu); return;
}

void fn_031723ed(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd8u)));  /* 031723ed FLD float ptr [EBP + -0x28] */
    c->eip = 0x31723edu; recomp_jump(c, 0x31723f0u); return;
}

void fn_031723f0(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 2)));  /* 031723f0 FSUB ST2 */
    c->eip = 0x31723f0u; recomp_jump(c, 0x31723f2u); return;
}

void fn_031723f2(X86 *RECOMP_CTX c) {
    {   /* 031723f2 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31723f2u; recomp_jump(c, 0x31723f5u); return;
}

void fn_031723f5(X86 *RECOMP_CTX c) {
    {   /* 031723f5 FSUBP ST2 */
        fset(c, 2, fx87(c, ST(c, 2) - ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31723f5u; recomp_jump(c, 0x31723f7u); return;
}

void fn_031723f7(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 031723f7 FSTP ST0 */
    c->eip = 0x31723f7u; recomp_jump(c, 0x31723f9u); return;
}

void fn_031723f9(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 031723f9 FLD float ptr [EBP + -0x10] */
    c->eip = 0x31723f9u; recomp_jump(c, 0x31723fcu); return;
}

void fn_031723fc(X86 *RECOMP_CTX c) {
    {   /* 031723fc FMUL float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31723fcu; recomp_jump(c, 0x31723ffu); return;
}

void fn_031723ff(X86 *RECOMP_CTX c) {
    fpush_st(c, 1);  /* 031723ff FLD ST1 */
    c->eip = 0x31723ffu; recomp_jump(c, 0x3172401u); return;
}

void fn_03172401(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 03172401 FMUL ST2 */
    c->eip = 0x3172401u; recomp_jump(c, 0x3172403u); return;
}

void fn_03172403(X86 *RECOMP_CTX c) {
    {   /* 03172403 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172403u; recomp_jump(c, 0x3172405u); return;
}

void fn_03172405(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, sqrt(ST(c, 0))));  /* 03172405 FSQRT */
    c->eip = 0x3172405u; recomp_jump(c, 0x3172407u); return;
}

void fn_03172407(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 03172407 FLD ST0 */
    c->eip = 0x3172407u; recomp_jump(c, 0x3172409u); return;
}

void fn_03172409(X86 *RECOMP_CTX c) {
    fset(c, 0, fabs(ST(c, 0)));  /* 03172409 FABS */
    c->eip = 0x3172409u; recomp_jump(c, 0x317240bu); return;
}

void fn_0317240b(X86 *RECOMP_CTX c) {
    {   /* 0317240b FCOMP float ptr [0x321ef14] */
        fcom(c, ST(c, 0), (double)rdf32(0x321ef14u));
        fdrop(c);
    }
    c->eip = 0x317240bu; recomp_jump(c, 0x3172411u); return;
}

void fn_03172411(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 03172411 FNSTSW AX */
    c->eip = 0x3172411u; recomp_jump(c, 0x3172413u); return;
}

void fn_03172413(X86 *RECOMP_CTX c) {
    {   /* 03172413 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3172413u; recomp_jump(c, 0x3172416u); return;
}

void fn_03172416(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3172416u; recomp_jump(c, 0x317244du); return; }  /* 03172416 JNE 0x317244d */
    c->eip = 0x3172416u; recomp_jump(c, 0x3172418u); return;
}

void fn_03172418(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 03172418 FXCH ST0,ST1 */
    c->eip = 0x3172418u; recomp_jump(c, 0x317241au); return;
}

void fn_0317241a(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, fdivz(c, ST(c, 0), ST(c, 1))));  /* 0317241a FDIV ST1 */
    c->eip = 0x317241au; recomp_jump(c, 0x317241cu); return;
}

void fn_0317241c(X86 *RECOMP_CTX c) {
    {   /* 0317241c FSTP float ptr [EBP + 0x8] */
        wrf32((c->r[5] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x317241cu; recomp_jump(c, 0x317241fu); return;
}

void fn_0317241f(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0317241f FSTP ST0 */
    c->eip = 0x317241fu; recomp_jump(c, 0x3172421u); return;
}

void fn_03172421(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 03172421 FLD float ptr [EBP + -0x10] */
    c->eip = 0x3172421u; recomp_jump(c, 0x3172424u); return;
}

void fn_03172424(X86 *RECOMP_CTX c) {
    {   /* 03172424 FCOMP float ptr [0x31dde64] */
        fcom(c, ST(c, 0), (double)rdf32(0x31dde64u));
        fdrop(c);
    }
    c->eip = 0x3172424u; recomp_jump(c, 0x317242au); return;
}

void fn_0317242a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0317242a FNSTSW AX */
    c->eip = 0x317242au; recomp_jump(c, 0x317242cu); return;
}

void fn_0317242c(X86 *RECOMP_CTX c) {
    {   /* 0317242c TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317242cu; recomp_jump(c, 0x317242fu); return;
}

void fn_0317242f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x317242fu; recomp_jump(c, 0x317243cu); return; }  /* 0317242f JNE 0x317243c */
    c->eip = 0x317242fu; recomp_jump(c, 0x3172431u); return;
}

void fn_03172431(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 03172431 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x3172431u; recomp_jump(c, 0x3172434u); return;
}

void fn_03172434(X86 *RECOMP_CTX c) {
    {   /* 03172434 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3172434u; recomp_jump(c, 0x3172435u); return;
}

void fn_03172435(X86 *RECOMP_CTX c) {
    {   /* 03172435 CALL 0x30a6050 */
        c->r[4] -= 4; wr32(c->r[4], 0x317243au);
        recomp_call(c, 0x30a6050u);
    }
    c->eip = 0x3172435u; recomp_jump(c, 0x317243au); return;
}

void fn_0317243a(X86 *RECOMP_CTX c) {
    c->eip = 0x317243au; recomp_jump(c, 0x3172474u); return;  /* 0317243a JMP 0x3172474 */
}

void fn_0317243c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0317243c MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x317243cu; recomp_jump(c, 0x317243fu); return;
}

void fn_0317243f(X86 *RECOMP_CTX c) {
    {   /* 0317243f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317243fu; recomp_jump(c, 0x3172440u); return;
}

void fn_03172440(X86 *RECOMP_CTX c) {
    {   /* 03172440 CALL 0x30a6050 */
        c->r[4] -= 4; wr32(c->r[4], 0x3172445u);
        recomp_call(c, 0x30a6050u);
    }
    c->eip = 0x3172440u; recomp_jump(c, 0x3172445u); return;
}

void fn_03172445(X86 *RECOMP_CTX c) {
    {   /* 03172445 FSUBR float ptr [0x31e2b9c] */
        double v_ = (double)rdf32(0x31e2b9cu);
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x3172445u; recomp_jump(c, 0x317244bu); return;
}

void fn_0317244b(X86 *RECOMP_CTX c) {
    c->eip = 0x317244bu; recomp_jump(c, 0x3172474u); return;  /* 0317244b JMP 0x3172474 */
}
