#include "x86.h"
#include "intrinsics.h"
void fn_0604f8bf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 0604f8bf LEA EAX,dword ptr [ESI + -0x1] */
    c->eip = 0x604f8bfu; recomp_jump(c, 0x604f8c2u); return;
}

void fn_0604f8c2(X86 *RECOMP_CTX c) {
    {   /* 0604f8c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604f8c2u; recomp_jump(c, 0x604f8c4u); return;
}

void fn_0604f8c4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604f8c4u; recomp_jump(c, 0x604f8cbu); return; }  /* 0604f8c4 JL 0x604f8cb */
    c->eip = 0x604f8c4u; recomp_jump(c, 0x604f8c6u); return;
}

void fn_0604f8c6(X86 *RECOMP_CTX c) {
    {   /* 0604f8c6 CMP EAX,dword ptr [EDI + 0x4] */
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
    c->eip = 0x604f8c6u; recomp_jump(c, 0x604f8c9u); return;
}

void fn_0604f8c9(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604f8c9u; recomp_jump(c, 0x604f8ccu); return; }  /* 0604f8c9 JL 0x604f8cc */
    c->eip = 0x604f8c9u; recomp_jump(c, 0x604f8cbu); return;
}

void fn_0604f8cb(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604f8cb INT3 */
}

void fn_0604f8cc(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604f8cc SHL EAX,0x5 */
    c->eip = 0x604f8ccu; recomp_jump(c, 0x604f8cfu); return;
}

void fn_0604f8cf(X86 *RECOMP_CTX c) {
    {   /* 0604f8cf ADD EAX,dword ptr [EDI] */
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
    c->eip = 0x604f8cfu; recomp_jump(c, 0x604f8d1u); return;
}

void fn_0604f8d1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604f8d1 MOV ECX,EAX */
    c->eip = 0x604f8d1u; recomp_jump(c, 0x604f8d3u); return;
}

void fn_0604f8d3(X86 *RECOMP_CTX c) {
    {   /* 0604f8d3 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f8d8u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x604f8d3u; recomp_jump(c, 0x604f8d8u); return;
}

void fn_0604f8d8(X86 *RECOMP_CTX c) {
    {   /* 0604f8d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f8d8u; recomp_jump(c, 0x604f8d9u); return;
}

void fn_0604f8d9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0604f8d9 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x604f8d9u; recomp_jump(c, 0x604f8dcu); return;
}

void fn_0604f8dc(X86 *RECOMP_CTX c) {
    {   /* 0604f8dc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f8e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f8dcu; recomp_jump(c, 0x604f8e2u); return;
}

void fn_0604f8e2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xfffffffeu);  /* 0604f8e2 LEA EAX,dword ptr [ESI + -0x2] */
    c->eip = 0x604f8e2u; recomp_jump(c, 0x604f8e5u); return;
}

void fn_0604f8e5(X86 *RECOMP_CTX c) {
    {   /* 0604f8e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604f8e5u; recomp_jump(c, 0x604f8e7u); return;
}

void fn_0604f8e7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604f8e7u; recomp_jump(c, 0x604f8eeu); return; }  /* 0604f8e7 JL 0x604f8ee */
    c->eip = 0x604f8e7u; recomp_jump(c, 0x604f8e9u); return;
}

void fn_0604f8e9(X86 *RECOMP_CTX c) {
    {   /* 0604f8e9 CMP EAX,dword ptr [EDI + 0x4] */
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
    c->eip = 0x604f8e9u; recomp_jump(c, 0x604f8ecu); return;
}

void fn_0604f8ec(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604f8ecu; recomp_jump(c, 0x604f8efu); return; }  /* 0604f8ec JL 0x604f8ef */
    c->eip = 0x604f8ecu; recomp_jump(c, 0x604f8eeu); return;
}

void fn_0604f8ee(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604f8ee INT3 */
}

void fn_0604f8ef(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604f8ef SHL EAX,0x5 */
    c->eip = 0x604f8efu; recomp_jump(c, 0x604f8f2u); return;
}

void fn_0604f8f2(X86 *RECOMP_CTX c) {
    {   /* 0604f8f2 ADD EAX,dword ptr [EDI] */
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
    c->eip = 0x604f8f2u; recomp_jump(c, 0x604f8f4u); return;
}

void fn_0604f8f4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604f8f4 MOV ECX,EAX */
    c->eip = 0x604f8f4u; recomp_jump(c, 0x604f8f6u); return;
}

void fn_0604f8f6(X86 *RECOMP_CTX c) {
    {   /* 0604f8f6 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f8fbu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x604f8f6u; recomp_jump(c, 0x604f8fbu); return;
}

void fn_0604f8fb(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0604f8fb FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x604f8fbu; recomp_jump(c, 0x604f8feu); return;
}

void fn_0604f8fe(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0604f8fe MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x604f8feu; recomp_jump(c, 0x604f902u); return;
}

void fn_0604f902(X86 *RECOMP_CTX c) {
    {   /* 0604f902 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604f902u; recomp_jump(c, 0x604f905u); return;
}

void fn_0604f905(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0604f905 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x604f905u; recomp_jump(c, 0x604f908u); return;
}

void fn_0604f908(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0604f908 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x604f908u; recomp_jump(c, 0x604f90bu); return;
}

void fn_0604f90b(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0604f90b FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x604f90bu; recomp_jump(c, 0x604f90eu); return;
}

void fn_0604f90e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 0604f90e MOV EAX,dword ptr [EBX] */
    c->eip = 0x604f90eu; recomp_jump(c, 0x604f910u); return;
}

void fn_0604f910(X86 *RECOMP_CTX c) {
    {   /* 0604f910 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x604f910u; recomp_jump(c, 0x604f913u); return;
}

void fn_0604f913(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604f913 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604f913u; recomp_jump(c, 0x604f916u); return;
}

void fn_0604f916(X86 *RECOMP_CTX c) {
    {   /* 0604f916 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f916u; recomp_jump(c, 0x604f917u); return;
}

void fn_0604f917(X86 *RECOMP_CTX c) {
    {   /* 0604f917 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f917u; recomp_jump(c, 0x604f918u); return;
}

void fn_0604f918(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0604f918 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x604f918u; recomp_jump(c, 0x604f91bu); return;
}

void fn_0604f91b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604f91b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604f91bu; recomp_jump(c, 0x604f91eu); return;
}

void fn_0604f91e(X86 *RECOMP_CTX c) {
    {   /* 0604f91e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f91eu; recomp_jump(c, 0x604f91fu); return;
}

void fn_0604f91f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604f91f MOV ECX,EBX */
    c->eip = 0x604f91fu; recomp_jump(c, 0x604f921u); return;
}

void fn_0604f921(X86 *RECOMP_CTX c) {
    {   /* 0604f921 CALL dword ptr [EAX + 0x368] */
        uint32_t t_ = rd32((c->r[0] + 0x368u));
        c->r[4] -= 4; wr32(c->r[4], 0x604f927u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f921u; recomp_jump(c, 0x604f927u); return;
}

void fn_0604f927(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0604f927 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x604f927u; recomp_jump(c, 0x604f92au); return;
}

void fn_0604f92a(X86 *RECOMP_CTX c) {
    {   /* 0604f92a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f930u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f92au; recomp_jump(c, 0x604f930u); return;
}

void fn_0604f930(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604f930 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604f930u; recomp_jump(c, 0x604f933u); return;
}

void fn_0604f933(X86 *RECOMP_CTX c) {
    {   /* 0604f933 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f939u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f933u; recomp_jump(c, 0x604f939u); return;
}

void fn_0604f939(X86 *RECOMP_CTX c) {
    {   /* 0604f939 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604f939u; recomp_jump(c, 0x604f93au); return;
}

void fn_0604f93a(X86 *RECOMP_CTX c) {
    {   /* 0604f93a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604f93au; recomp_jump(c, 0x604f93bu); return;
}

void fn_0604f93b(X86 *RECOMP_CTX c) {
    {   /* 0604f93b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604f93bu; recomp_jump(c, 0x604f93cu); return;
}

void fn_0604f93c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604f93c MOV ESP,EBP */
    c->eip = 0x604f93cu; recomp_jump(c, 0x604f93eu); return;
}

void fn_0604f93e(X86 *RECOMP_CTX c) {
    {   /* 0604f93e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604f93eu; recomp_jump(c, 0x604f93fu); return;
}

void fn_0604f93f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604f93f RET 0xc */
}

void fn_0604f950(X86 *RECOMP_CTX c) {
    {   /* 0604f950 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f950u; recomp_jump(c, 0x604f951u); return;
}

void fn_0604f951(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604f951 MOV EBP,ESP */
    c->eip = 0x604f951u; recomp_jump(c, 0x604f953u); return;
}

void fn_0604f953(X86 *RECOMP_CTX c) {
    {   /* 0604f953 SUB ESP,0x20 */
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
    c->eip = 0x604f953u; recomp_jump(c, 0x604f956u); return;
}

void fn_0604f956(X86 *RECOMP_CTX c) {
    {   /* 0604f956 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f956u; recomp_jump(c, 0x604f957u); return;
}

void fn_0604f957(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0604f957 MOV EBX,ECX */
    c->eip = 0x604f957u; recomp_jump(c, 0x604f959u); return;
}

void fn_0604f959(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604f959 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604f959u; recomp_jump(c, 0x604f95fu); return;
}

void fn_0604f95f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604f95f MOV EAX,dword ptr [ECX] */
    c->eip = 0x604f95fu; recomp_jump(c, 0x604f961u); return;
}

void fn_0604f961(X86 *RECOMP_CTX c) {
    {   /* 0604f961 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f961u; recomp_jump(c, 0x604f962u); return;
}

void fn_0604f962(X86 *RECOMP_CTX c) {
    {   /* 0604f962 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f962u; recomp_jump(c, 0x604f963u); return;
}

void fn_0604f963(X86 *RECOMP_CTX c) {
    {   /* 0604f963 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604f966u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f963u; recomp_jump(c, 0x604f966u); return;
}

void fn_0604f966(X86 *RECOMP_CTX c) {
    {   /* 0604f966 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f966u; recomp_jump(c, 0x604f968u); return;
}

void fn_0604f968(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0604f968 MOV EDI,EAX */
    c->eip = 0x604f968u; recomp_jump(c, 0x604f96au); return;
}

void fn_0604f96a(X86 *RECOMP_CTX c) {
    {   /* 0604f96a CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f96fu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x604f96au; recomp_jump(c, 0x604f96fu); return;
}

void fn_0604f96f(X86 *RECOMP_CTX c) {
    {   /* 0604f96f ADD ESP,0x4 */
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
    c->eip = 0x604f96fu; recomp_jump(c, 0x604f972u); return;
}

void fn_0604f972(X86 *RECOMP_CTX c) {
    {   /* 0604f972 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604f972u; recomp_jump(c, 0x604f974u); return;
}

void fn_0604f974(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604f974u; recomp_jump(c, 0x604f983u); return; }  /* 0604f974 JE 0x604f983 */
    c->eip = 0x604f974u; recomp_jump(c, 0x604f976u); return;
}

void fn_0604f976(X86 *RECOMP_CTX c) {
    {   /* 0604f976 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f976u; recomp_jump(c, 0x604f978u); return;
}

void fn_0604f978(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604f978 MOV ECX,EAX */
    c->eip = 0x604f978u; recomp_jump(c, 0x604f97au); return;
}

void fn_0604f97a(X86 *RECOMP_CTX c) {
    {   /* 0604f97a CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f97fu);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x604f97au; recomp_jump(c, 0x604f97fu); return;
}

void fn_0604f97f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604f97f MOV ESI,EAX */
    c->eip = 0x604f97fu; recomp_jump(c, 0x604f981u); return;
}

void fn_0604f981(X86 *RECOMP_CTX c) {
    c->eip = 0x604f981u; recomp_jump(c, 0x604f985u); return;  /* 0604f981 JMP 0x604f985 */
}

void fn_0604f983(X86 *RECOMP_CTX c) {
    {   /* 0604f983 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604f983u; recomp_jump(c, 0x604f985u); return;
}

void fn_0604f985(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604f985 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604f985u; recomp_jump(c, 0x604f987u); return;
}

void fn_0604f987(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604f987 MOV ECX,ESI */
    c->eip = 0x604f987u; recomp_jump(c, 0x604f989u); return;
}

void fn_0604f989(X86 *RECOMP_CTX c) {
    {   /* 0604f989 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604f98cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f989u; recomp_jump(c, 0x604f98cu); return;
}

void fn_0604f98c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0604f98c MOV EAX,dword ptr [EDI] */
    c->eip = 0x604f98cu; recomp_jump(c, 0x604f98eu); return;
}

void fn_0604f98e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604f98e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604f98eu; recomp_jump(c, 0x604f991u); return;
}

void fn_0604f991(X86 *RECOMP_CTX c) {
    {   /* 0604f991 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f991u; recomp_jump(c, 0x604f992u); return;
}

void fn_0604f992(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604f992 MOV ECX,EDI */
    c->eip = 0x604f992u; recomp_jump(c, 0x604f994u); return;
}

void fn_0604f994(X86 *RECOMP_CTX c) {
    {   /* 0604f994 CALL dword ptr [EAX + 0x364] */
        uint32_t t_ = rd32((c->r[0] + 0x364u));
        c->r[4] -= 4; wr32(c->r[4], 0x604f99au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f994u; recomp_jump(c, 0x604f99au); return;
}

void fn_0604f99a(X86 *RECOMP_CTX c) {
    {   /* 0604f99a CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x604f99au; recomp_jump(c, 0x604f99eu); return;
}

void fn_0604f99e(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x604f99eu; recomp_jump(c, 0x604f9a5u); return; }  /* 0604f99e JB 0x604f9a5 */
    c->eip = 0x604f99eu; recomp_jump(c, 0x604f9a0u); return;
}

void fn_0604f9a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0604f9a0 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x604f9a0u; recomp_jump(c, 0x604f9a3u); return;
}

void fn_0604f9a3(X86 *RECOMP_CTX c) {
    c->eip = 0x604f9a3u; recomp_jump(c, 0x604f9a8u); return;  /* 0604f9a3 JMP 0x604f9a8 */
}

void fn_0604f9a5(X86 *RECOMP_CTX c) {
    {   /* 0604f9a5 ADD EAX,0x4 */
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
    c->eip = 0x604f9a5u; recomp_jump(c, 0x604f9a8u); return;
}

void fn_0604f9a8(X86 *RECOMP_CTX c) {
    {   /* 0604f9a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f9a8u; recomp_jump(c, 0x604f9a9u); return;
}

void fn_0604f9a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0604f9a9 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x604f9a9u; recomp_jump(c, 0x604f9acu); return;
}

void fn_0604f9ac(X86 *RECOMP_CTX c) {
    {   /* 0604f9ac CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f9b1u);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x604f9acu; recomp_jump(c, 0x604f9b1u); return;
}

void fn_0604f9b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0604f9b1 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x604f9b1u; recomp_jump(c, 0x604f9b4u); return;
}

void fn_0604f9b4(X86 *RECOMP_CTX c) {
    {   /* 0604f9b4 CALL dword ptr [0x60d7164] */
        uint32_t t_ = rd32(0x60d7164u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f9bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f9b4u; recomp_jump(c, 0x604f9bau); return;
}

void fn_0604f9ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604f9ba LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604f9bau; recomp_jump(c, 0x604f9bdu); return;
}

void fn_0604f9bd(X86 *RECOMP_CTX c) {
    {   /* 0604f9bd CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f9c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f9bdu; recomp_jump(c, 0x604f9c3u); return;
}

void fn_0604f9c3(X86 *RECOMP_CTX c) {
    {   /* 0604f9c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f9c3u; recomp_jump(c, 0x604f9c4u); return;
}

void fn_0604f9c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604f9c4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604f9c4u; recomp_jump(c, 0x604f9c7u); return;
}

void fn_0604f9c7(X86 *RECOMP_CTX c) {
    {   /* 0604f9c7 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f9ccu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x604f9c7u; recomp_jump(c, 0x604f9ccu); return;
}

void fn_0604f9cc(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0604f9cc LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x604f9ccu; recomp_jump(c, 0x604f9cfu); return;
}

void fn_0604f9cf(X86 *RECOMP_CTX c) {
    {   /* 0604f9cf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f9cfu; recomp_jump(c, 0x604f9d0u); return;
}

void fn_0604f9d0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604f9d0 MOV ECX,EBX */
    c->eip = 0x604f9d0u; recomp_jump(c, 0x604f9d2u); return;
}

void fn_0604f9d2(X86 *RECOMP_CTX c) {
    {   /* 0604f9d2 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f9d7u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604f9d2u; recomp_jump(c, 0x604f9d7u); return;
}

void fn_0604f9d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604f9d7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604f9d7u; recomp_jump(c, 0x604f9dau); return;
}

void fn_0604f9da(X86 *RECOMP_CTX c) {
    {   /* 0604f9da CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f9dfu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604f9dau; recomp_jump(c, 0x604f9dfu); return;
}

void fn_0604f9df(X86 *RECOMP_CTX c) {
    {   /* 0604f9df CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604f9dfu; recomp_jump(c, 0x604f9e3u); return;
}

void fn_0604f9e3(X86 *RECOMP_CTX c) {
    {   /* 0604f9e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604f9e3u; recomp_jump(c, 0x604f9e4u); return;
}

void fn_0604f9e4(X86 *RECOMP_CTX c) {
    {   /* 0604f9e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604f9e4u; recomp_jump(c, 0x604f9e5u); return;
}

void fn_0604f9e5(X86 *RECOMP_CTX c) {
    {   /* 0604f9e5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604f9e5u; recomp_jump(c, 0x604f9e6u); return;
}

void fn_0604f9e6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604f9e6u; recomp_jump(c, 0x604f9f4u); return; }  /* 0604f9e6 JNE 0x604f9f4 */
    c->eip = 0x604f9e6u; recomp_jump(c, 0x604f9e8u); return;
}

void fn_0604f9e8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0604f9e8 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x604f9e8u; recomp_jump(c, 0x604f9ebu); return;
}

void fn_0604f9eb(X86 *RECOMP_CTX c) {
    {   /* 0604f9eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f9ebu; recomp_jump(c, 0x604f9ecu); return;
}

void fn_0604f9ec(X86 *RECOMP_CTX c) {
    {   /* 0604f9ec CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f9f1u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604f9ecu; recomp_jump(c, 0x604f9f1u); return;
}

void fn_0604f9f1(X86 *RECOMP_CTX c) {
    {   /* 0604f9f1 ADD ESP,0x4 */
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
    c->eip = 0x604f9f1u; recomp_jump(c, 0x604f9f4u); return;
}

void fn_0604f9f4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604f9f4 MOV ESP,EBP */
    c->eip = 0x604f9f4u; recomp_jump(c, 0x604f9f6u); return;
}

void fn_0604f9f6(X86 *RECOMP_CTX c) {
    {   /* 0604f9f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604f9f6u; recomp_jump(c, 0x604f9f7u); return;
}

void fn_0604f9f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604f9f7 RET 0xc */
}

void fn_0604fa00(X86 *RECOMP_CTX c) {
    {   /* 0604fa00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fa00u; recomp_jump(c, 0x604fa01u); return;
}

void fn_0604fa01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604fa01 MOV EBP,ESP */
    c->eip = 0x604fa01u; recomp_jump(c, 0x604fa03u); return;
}

void fn_0604fa03(X86 *RECOMP_CTX c) {
    {   /* 0604fa03 SUB ESP,0x174 */
        uint32_t a_ = c->r[4], b_ = 0x174u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fa03u; recomp_jump(c, 0x604fa09u); return;
}

void fn_0604fa09(X86 *RECOMP_CTX c) {
    {   /* 0604fa09 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fa09u; recomp_jump(c, 0x604fa0au); return;
}

void fn_0604fa0a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0604fa0a MOV EBX,ECX */
    c->eip = 0x604fa0au; recomp_jump(c, 0x604fa0cu); return;
}

void fn_0604fa0c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604fa0c MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604fa0cu; recomp_jump(c, 0x604fa12u); return;
}

void fn_0604fa12(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604fa12 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604fa12u; recomp_jump(c, 0x604fa14u); return;
}

void fn_0604fa14(X86 *RECOMP_CTX c) {
    {   /* 0604fa14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fa14u; recomp_jump(c, 0x604fa15u); return;
}

void fn_0604fa15(X86 *RECOMP_CTX c) {
    {   /* 0604fa15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fa15u; recomp_jump(c, 0x604fa16u); return;
}

void fn_0604fa16(X86 *RECOMP_CTX c) {
    {   /* 0604fa16 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604fa19u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fa16u; recomp_jump(c, 0x604fa19u); return;
}

void fn_0604fa19(X86 *RECOMP_CTX c) {
    {   /* 0604fa19 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fa19u; recomp_jump(c, 0x604fa1bu); return;
}

void fn_0604fa1b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0604fa1b MOV EDI,EAX */
    c->eip = 0x604fa1bu; recomp_jump(c, 0x604fa1du); return;
}

void fn_0604fa1d(X86 *RECOMP_CTX c) {
    {   /* 0604fa1d CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fa22u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x604fa1du; recomp_jump(c, 0x604fa22u); return;
}

void fn_0604fa22(X86 *RECOMP_CTX c) {
    {   /* 0604fa22 ADD ESP,0x4 */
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
    c->eip = 0x604fa22u; recomp_jump(c, 0x604fa25u); return;
}

void fn_0604fa25(X86 *RECOMP_CTX c) {
    {   /* 0604fa25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fa25u; recomp_jump(c, 0x604fa27u); return;
}

void fn_0604fa27(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604fa27u; recomp_jump(c, 0x604fa36u); return; }  /* 0604fa27 JE 0x604fa36 */
    c->eip = 0x604fa27u; recomp_jump(c, 0x604fa29u); return;
}

void fn_0604fa29(X86 *RECOMP_CTX c) {
    {   /* 0604fa29 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fa29u; recomp_jump(c, 0x604fa2bu); return;
}

void fn_0604fa2b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604fa2b MOV ECX,EAX */
    c->eip = 0x604fa2bu; recomp_jump(c, 0x604fa2du); return;
}

void fn_0604fa2d(X86 *RECOMP_CTX c) {
    {   /* 0604fa2d CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fa32u);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x604fa2du; recomp_jump(c, 0x604fa32u); return;
}

void fn_0604fa32(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604fa32 MOV ESI,EAX */
    c->eip = 0x604fa32u; recomp_jump(c, 0x604fa34u); return;
}

void fn_0604fa34(X86 *RECOMP_CTX c) {
    c->eip = 0x604fa34u; recomp_jump(c, 0x604fa38u); return;  /* 0604fa34 JMP 0x604fa38 */
}

void fn_0604fa36(X86 *RECOMP_CTX c) {
    {   /* 0604fa36 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fa36u; recomp_jump(c, 0x604fa38u); return;
}

void fn_0604fa38(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604fa38 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604fa38u; recomp_jump(c, 0x604fa3au); return;
}

void fn_0604fa3a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604fa3a MOV ECX,ESI */
    c->eip = 0x604fa3au; recomp_jump(c, 0x604fa3cu); return;
}

void fn_0604fa3c(X86 *RECOMP_CTX c) {
    {   /* 0604fa3c CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604fa3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fa3cu; recomp_jump(c, 0x604fa3fu); return;
}

void fn_0604fa3f(X86 *RECOMP_CTX c) {
    {   /* 0604fa3f CMP dword ptr [0x60ec604],-0x1 */
        uint32_t ad_ = 0x60ec604u;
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
    c->eip = 0x604fa3fu; recomp_jump(c, 0x604fa46u); return;
}

void fn_0604fa46(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fa46u; recomp_jump(c, 0x604fa99u); return; }  /* 0604fa46 JNE 0x604fa99 */
    c->eip = 0x604fa46u; recomp_jump(c, 0x604fa48u); return;
}

void fn_0604fa48(X86 *RECOMP_CTX c) {
    {   /* 0604fa48 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fa48u; recomp_jump(c, 0x604fa4du); return;
}

void fn_0604fa4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0604fa4d LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x604fa4du; recomp_jump(c, 0x604fa50u); return;
}

void fn_0604fa50(X86 *RECOMP_CTX c) {
    {   /* 0604fa50 CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fa55u);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x604fa50u; recomp_jump(c, 0x604fa55u); return;
}

void fn_0604fa55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0604fa55 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x604fa55u; recomp_jump(c, 0x604fa58u); return;
}

void fn_0604fa58(X86 *RECOMP_CTX c) {
    {   /* 0604fa58 CALL dword ptr [0x60d7164] */
        uint32_t t_ = rd32(0x60d7164u);
        c->r[4] -= 4; wr32(c->r[4], 0x604fa5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fa58u; recomp_jump(c, 0x604fa5eu); return;
}

void fn_0604fa5e(X86 *RECOMP_CTX c) {
    {   /* 0604fa5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fa5eu; recomp_jump(c, 0x604fa5fu); return;
}

void fn_0604fa5f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fa5f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fa5fu; recomp_jump(c, 0x604fa62u); return;
}

void fn_0604fa62(X86 *RECOMP_CTX c) {
    {   /* 0604fa62 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fa67u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x604fa62u; recomp_jump(c, 0x604fa67u); return;
}

void fn_0604fa67(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0604fa67 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fa67u; recomp_jump(c, 0x604fa6au); return;
}

void fn_0604fa6a(X86 *RECOMP_CTX c) {
    {   /* 0604fa6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fa6au; recomp_jump(c, 0x604fa6bu); return;
}

void fn_0604fa6b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604fa6b MOV ECX,EBX */
    c->eip = 0x604fa6bu; recomp_jump(c, 0x604fa6du); return;
}

void fn_0604fa6d(X86 *RECOMP_CTX c) {
    {   /* 0604fa6d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fa72u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604fa6du; recomp_jump(c, 0x604fa72u); return;
}

void fn_0604fa72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fa72 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fa72u; recomp_jump(c, 0x604fa75u); return;
}

void fn_0604fa75(X86 *RECOMP_CTX c) {
    {   /* 0604fa75 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fa7au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604fa75u; recomp_jump(c, 0x604fa7au); return;
}

void fn_0604fa7a(X86 *RECOMP_CTX c) {
    {   /* 0604fa7a CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604fa7au; recomp_jump(c, 0x604fa7eu); return;
}

void fn_0604fa7e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fa7eu; recomp_jump(c, 0x604fb4eu); return; }  /* 0604fa7e JNE 0x604fb4e */
    c->eip = 0x604fa7eu; recomp_jump(c, 0x604fa84u); return;
}

void fn_0604fa84(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0604fa84 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x604fa84u; recomp_jump(c, 0x604fa87u); return;
}

void fn_0604fa87(X86 *RECOMP_CTX c) {
    {   /* 0604fa87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fa87u; recomp_jump(c, 0x604fa88u); return;
}

void fn_0604fa88(X86 *RECOMP_CTX c) {
    {   /* 0604fa88 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fa8du);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604fa88u; recomp_jump(c, 0x604fa8du); return;
}

void fn_0604fa8d(X86 *RECOMP_CTX c) {
    {   /* 0604fa8d ADD ESP,0x4 */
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
    c->eip = 0x604fa8du; recomp_jump(c, 0x604fa90u); return;
}

void fn_0604fa90(X86 *RECOMP_CTX c) {
    {   /* 0604fa90 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604fa90u; recomp_jump(c, 0x604fa91u); return;
}

void fn_0604fa91(X86 *RECOMP_CTX c) {
    {   /* 0604fa91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604fa91u; recomp_jump(c, 0x604fa92u); return;
}

void fn_0604fa92(X86 *RECOMP_CTX c) {
    {   /* 0604fa92 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604fa92u; recomp_jump(c, 0x604fa93u); return;
}

void fn_0604fa93(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604fa93 MOV ESP,EBP */
    c->eip = 0x604fa93u; recomp_jump(c, 0x604fa95u); return;
}

void fn_0604fa95(X86 *RECOMP_CTX c) {
    {   /* 0604fa95 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604fa95u; recomp_jump(c, 0x604fa96u); return;
}

void fn_0604fa96(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604fa96 RET 0xc */
}

void fn_0604fa99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 0604fa99 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x604fa99u; recomp_jump(c, 0x604fa9fu); return;
}

void fn_0604fa9f(X86 *RECOMP_CTX c) {
    {   /* 0604fa9f CALL 0x60224e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604faa4u);
        recomp_call(c, 0x60224e0u);
    }
    c->eip = 0x604fa9fu; recomp_jump(c, 0x604faa4u); return;
}

void fn_0604faa4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60ec604u);  /* 0604faa4 MOV ECX,dword ptr [0x60ec604] */
    c->eip = 0x604faa4u; recomp_jump(c, 0x604faaau); return;
}

void fn_0604faaa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604faaa MOV EDX,dword ptr [EDI] */
    c->eip = 0x604faaau; recomp_jump(c, 0x604faacu); return;
}

void fn_0604faac(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 0604faac LEA EAX,dword ptr [EBP + -0x174] */
    c->eip = 0x604faacu; recomp_jump(c, 0x604fab2u); return;
}

void fn_0604fab2(X86 *RECOMP_CTX c) {
    {   /* 0604fab2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fab2u; recomp_jump(c, 0x604fab3u); return;
}

void fn_0604fab3(X86 *RECOMP_CTX c) {
    {   /* 0604fab3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fab3u; recomp_jump(c, 0x604fab4u); return;
}

void fn_0604fab4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604fab4 MOV ECX,EDI */
    c->eip = 0x604fab4u; recomp_jump(c, 0x604fab6u); return;
}

void fn_0604fab6(X86 *RECOMP_CTX c) {
    {   /* 0604fab6 CALL dword ptr [EDX + 0x194] */
        uint32_t t_ = rd32((c->r[2] + 0x194u));
        c->r[4] -= 4; wr32(c->r[4], 0x604fabcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fab6u; recomp_jump(c, 0x604fabcu); return;
}

void fn_0604fabc(X86 *RECOMP_CTX c) {
    {   /* 0604fabc TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fabcu; recomp_jump(c, 0x604fabeu); return;
}

void fn_0604fabe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fabeu; recomp_jump(c, 0x604fad8u); return; }  /* 0604fabe JNE 0x604fad8 */
    c->eip = 0x604fabeu; recomp_jump(c, 0x604fac0u); return;
}

void fn_0604fac0(X86 *RECOMP_CTX c) {
    {   /* 0604fac0 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fac0u; recomp_jump(c, 0x604fac5u); return;
}

void fn_0604fac5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0604fac5 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x604fac5u; recomp_jump(c, 0x604fac8u); return;
}

void fn_0604fac8(X86 *RECOMP_CTX c) {
    {   /* 0604fac8 CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604facdu);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x604fac8u; recomp_jump(c, 0x604facdu); return;
}

void fn_0604facd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0604facd LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x604facdu; recomp_jump(c, 0x604fad0u); return;
}

void fn_0604fad0(X86 *RECOMP_CTX c) {
    {   /* 0604fad0 CALL dword ptr [0x60d7164] */
        uint32_t t_ = rd32(0x60d7164u);
        c->r[4] -= 4; wr32(c->r[4], 0x604fad6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fad0u; recomp_jump(c, 0x604fad6u); return;
}

void fn_0604fad6(X86 *RECOMP_CTX c) {
    c->eip = 0x604fad6u; recomp_jump(c, 0x604fb15u); return;  /* 0604fad6 JMP 0x604fb15 */
}

void fn_0604fad8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 0604fad8 LEA ECX,dword ptr [EBP + -0x13c] */
    c->eip = 0x604fad8u; recomp_jump(c, 0x604fadeu); return;
}

void fn_0604fade(X86 *RECOMP_CTX c) {
    {   /* 0604fade PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fadeu; recomp_jump(c, 0x604fadfu); return;
}

void fn_0604fadf(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffffe4u);  /* 0604fadf LEA EDI,dword ptr [EBP + -0x1c] */
    c->eip = 0x604fadfu; recomp_jump(c, 0x604fae2u); return;
}

void fn_0604fae2(X86 *RECOMP_CTX c) {
    {   /* 0604fae2 CALL 0x604f5e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fae7u);
        recomp_call(c, 0x604f5e0u);
    }
    c->eip = 0x604fae2u; recomp_jump(c, 0x604fae7u); return;
}

void fn_0604fae7(X86 *RECOMP_CTX c) {
    {   /* 0604fae7 CMP dword ptr [EAX + 0x18],0x8 */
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
    c->eip = 0x604fae7u; recomp_jump(c, 0x604faebu); return;
}

void fn_0604faeb(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x604faebu; recomp_jump(c, 0x604faf2u); return; }  /* 0604faeb JB 0x604faf2 */
    c->eip = 0x604faebu; recomp_jump(c, 0x604faedu); return;
}

void fn_0604faed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0604faed MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x604faedu; recomp_jump(c, 0x604faf0u); return;
}

void fn_0604faf0(X86 *RECOMP_CTX c) {
    c->eip = 0x604faf0u; recomp_jump(c, 0x604faf5u); return;  /* 0604faf0 JMP 0x604faf5 */
}

void fn_0604faf2(X86 *RECOMP_CTX c) {
    {   /* 0604faf2 ADD EAX,0x4 */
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
    c->eip = 0x604faf2u; recomp_jump(c, 0x604faf5u); return;
}

void fn_0604faf5(X86 *RECOMP_CTX c) {
    {   /* 0604faf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604faf5u; recomp_jump(c, 0x604faf6u); return;
}

void fn_0604faf6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0604faf6 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x604faf6u; recomp_jump(c, 0x604faf9u); return;
}

void fn_0604faf9(X86 *RECOMP_CTX c) {
    {   /* 0604faf9 CALL dword ptr [0x60d7160] */
        uint32_t t_ = rd32(0x60d7160u);
        c->r[4] -= 4; wr32(c->r[4], 0x604faffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604faf9u; recomp_jump(c, 0x604faffu); return;
}

void fn_0604faff(X86 *RECOMP_CTX c) {
    {   /* 0604faff PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604faffu; recomp_jump(c, 0x604fb04u); return;
}

void fn_0604fb04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0604fb04 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x604fb04u; recomp_jump(c, 0x604fb07u); return;
}

void fn_0604fb07(X86 *RECOMP_CTX c) {
    {   /* 0604fb07 CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fb0cu);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x604fb07u; recomp_jump(c, 0x604fb0cu); return;
}

void fn_0604fb0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604fb0c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604fb0cu; recomp_jump(c, 0x604fb0fu); return;
}

void fn_0604fb0f(X86 *RECOMP_CTX c) {
    {   /* 0604fb0f CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x604fb15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fb0fu; recomp_jump(c, 0x604fb15u); return;
}

void fn_0604fb15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fb15 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fb15u; recomp_jump(c, 0x604fb18u); return;
}

void fn_0604fb18(X86 *RECOMP_CTX c) {
    {   /* 0604fb18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fb18u; recomp_jump(c, 0x604fb19u); return;
}

void fn_0604fb19(X86 *RECOMP_CTX c) {
    {   /* 0604fb19 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fb1eu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x604fb19u; recomp_jump(c, 0x604fb1eu); return;
}

void fn_0604fb1e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0604fb1e LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fb1eu; recomp_jump(c, 0x604fb21u); return;
}

void fn_0604fb21(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604fb21 MOV ECX,EBX */
    c->eip = 0x604fb21u; recomp_jump(c, 0x604fb23u); return;
}

void fn_0604fb23(X86 *RECOMP_CTX c) {
    {   /* 0604fb23 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fb23u; recomp_jump(c, 0x604fb24u); return;
}

void fn_0604fb24(X86 *RECOMP_CTX c) {
    {   /* 0604fb24 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fb29u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604fb24u; recomp_jump(c, 0x604fb29u); return;
}

void fn_0604fb29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fb29 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fb29u; recomp_jump(c, 0x604fb2cu); return;
}

void fn_0604fb2c(X86 *RECOMP_CTX c) {
    {   /* 0604fb2c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fb31u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604fb2cu; recomp_jump(c, 0x604fb31u); return;
}

void fn_0604fb31(X86 *RECOMP_CTX c) {
    {   /* 0604fb31 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604fb31u; recomp_jump(c, 0x604fb35u); return;
}

void fn_0604fb35(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fb35u; recomp_jump(c, 0x604fb43u); return; }  /* 0604fb35 JNE 0x604fb43 */
    c->eip = 0x604fb35u; recomp_jump(c, 0x604fb37u); return;
}

void fn_0604fb37(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0604fb37 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x604fb37u; recomp_jump(c, 0x604fb3au); return;
}

void fn_0604fb3a(X86 *RECOMP_CTX c) {
    {   /* 0604fb3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fb3au; recomp_jump(c, 0x604fb3bu); return;
}

void fn_0604fb3b(X86 *RECOMP_CTX c) {
    {   /* 0604fb3b CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fb40u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604fb3bu; recomp_jump(c, 0x604fb40u); return;
}

void fn_0604fb40(X86 *RECOMP_CTX c) {
    {   /* 0604fb40 ADD ESP,0x4 */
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
    c->eip = 0x604fb40u; recomp_jump(c, 0x604fb43u); return;
}

void fn_0604fb43(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 0604fb43 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x604fb43u; recomp_jump(c, 0x604fb49u); return;
}

void fn_0604fb49(X86 *RECOMP_CTX c) {
    {   /* 0604fb49 CALL 0x6022580 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fb4eu);
        recomp_call(c, 0x6022580u);
    }
    c->eip = 0x604fb49u; recomp_jump(c, 0x604fb4eu); return;
}

void fn_0604fb4e(X86 *RECOMP_CTX c) {
    {   /* 0604fb4e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604fb4eu; recomp_jump(c, 0x604fb4fu); return;
}

void fn_0604fb4f(X86 *RECOMP_CTX c) {
    {   /* 0604fb4f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604fb4fu; recomp_jump(c, 0x604fb50u); return;
}

void fn_0604fb50(X86 *RECOMP_CTX c) {
    {   /* 0604fb50 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604fb50u; recomp_jump(c, 0x604fb51u); return;
}

void fn_0604fb51(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604fb51 MOV ESP,EBP */
    c->eip = 0x604fb51u; recomp_jump(c, 0x604fb53u); return;
}

void fn_0604fb53(X86 *RECOMP_CTX c) {
    {   /* 0604fb53 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604fb53u; recomp_jump(c, 0x604fb54u); return;
}

void fn_0604fb54(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604fb54 RET 0xc */
}

void fn_0604fb60(X86 *RECOMP_CTX c) {
    {   /* 0604fb60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fb60u; recomp_jump(c, 0x604fb61u); return;
}

void fn_0604fb61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604fb61 MOV EBP,ESP */
    c->eip = 0x604fb61u; recomp_jump(c, 0x604fb63u); return;
}

void fn_0604fb63(X86 *RECOMP_CTX c) {
    {   /* 0604fb63 SUB ESP,0x174 */
        uint32_t a_ = c->r[4], b_ = 0x174u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fb63u; recomp_jump(c, 0x604fb69u); return;
}

void fn_0604fb69(X86 *RECOMP_CTX c) {
    {   /* 0604fb69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fb69u; recomp_jump(c, 0x604fb6au); return;
}

void fn_0604fb6a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0604fb6a MOV EBX,ECX */
    c->eip = 0x604fb6au; recomp_jump(c, 0x604fb6cu); return;
}

void fn_0604fb6c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604fb6c MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604fb6cu; recomp_jump(c, 0x604fb72u); return;
}

void fn_0604fb72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604fb72 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604fb72u; recomp_jump(c, 0x604fb74u); return;
}

void fn_0604fb74(X86 *RECOMP_CTX c) {
    {   /* 0604fb74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fb74u; recomp_jump(c, 0x604fb75u); return;
}

void fn_0604fb75(X86 *RECOMP_CTX c) {
    {   /* 0604fb75 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fb75u; recomp_jump(c, 0x604fb76u); return;
}

void fn_0604fb76(X86 *RECOMP_CTX c) {
    {   /* 0604fb76 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604fb79u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fb76u; recomp_jump(c, 0x604fb79u); return;
}

void fn_0604fb79(X86 *RECOMP_CTX c) {
    {   /* 0604fb79 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fb79u; recomp_jump(c, 0x604fb7bu); return;
}

void fn_0604fb7b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0604fb7b MOV EDI,EAX */
    c->eip = 0x604fb7bu; recomp_jump(c, 0x604fb7du); return;
}

void fn_0604fb7d(X86 *RECOMP_CTX c) {
    {   /* 0604fb7d CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fb82u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x604fb7du; recomp_jump(c, 0x604fb82u); return;
}

void fn_0604fb82(X86 *RECOMP_CTX c) {
    {   /* 0604fb82 ADD ESP,0x4 */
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
    c->eip = 0x604fb82u; recomp_jump(c, 0x604fb85u); return;
}

void fn_0604fb85(X86 *RECOMP_CTX c) {
    {   /* 0604fb85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fb85u; recomp_jump(c, 0x604fb87u); return;
}

void fn_0604fb87(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604fb87u; recomp_jump(c, 0x604fb96u); return; }  /* 0604fb87 JE 0x604fb96 */
    c->eip = 0x604fb87u; recomp_jump(c, 0x604fb89u); return;
}

void fn_0604fb89(X86 *RECOMP_CTX c) {
    {   /* 0604fb89 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fb89u; recomp_jump(c, 0x604fb8bu); return;
}

void fn_0604fb8b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604fb8b MOV ECX,EAX */
    c->eip = 0x604fb8bu; recomp_jump(c, 0x604fb8du); return;
}

void fn_0604fb8d(X86 *RECOMP_CTX c) {
    {   /* 0604fb8d CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fb92u);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x604fb8du; recomp_jump(c, 0x604fb92u); return;
}

void fn_0604fb92(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604fb92 MOV ESI,EAX */
    c->eip = 0x604fb92u; recomp_jump(c, 0x604fb94u); return;
}

void fn_0604fb94(X86 *RECOMP_CTX c) {
    c->eip = 0x604fb94u; recomp_jump(c, 0x604fb98u); return;  /* 0604fb94 JMP 0x604fb98 */
}

void fn_0604fb96(X86 *RECOMP_CTX c) {
    {   /* 0604fb96 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fb96u; recomp_jump(c, 0x604fb98u); return;
}

void fn_0604fb98(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604fb98 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604fb98u; recomp_jump(c, 0x604fb9au); return;
}

void fn_0604fb9a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604fb9a MOV ECX,ESI */
    c->eip = 0x604fb9au; recomp_jump(c, 0x604fb9cu); return;
}

void fn_0604fb9c(X86 *RECOMP_CTX c) {
    {   /* 0604fb9c CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604fb9fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fb9cu; recomp_jump(c, 0x604fb9fu); return;
}

void fn_0604fb9f(X86 *RECOMP_CTX c) {
    {   /* 0604fb9f CMP dword ptr [0x60ec604],-0x1 */
        uint32_t ad_ = 0x60ec604u;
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
    c->eip = 0x604fb9fu; recomp_jump(c, 0x604fba6u); return;
}

void fn_0604fba6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fba6u; recomp_jump(c, 0x604fbf9u); return; }  /* 0604fba6 JNE 0x604fbf9 */
    c->eip = 0x604fba6u; recomp_jump(c, 0x604fba8u); return;
}

void fn_0604fba8(X86 *RECOMP_CTX c) {
    {   /* 0604fba8 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fba8u; recomp_jump(c, 0x604fbadu); return;
}

void fn_0604fbad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0604fbad LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x604fbadu; recomp_jump(c, 0x604fbb0u); return;
}

void fn_0604fbb0(X86 *RECOMP_CTX c) {
    {   /* 0604fbb0 CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fbb5u);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x604fbb0u; recomp_jump(c, 0x604fbb5u); return;
}

void fn_0604fbb5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0604fbb5 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x604fbb5u; recomp_jump(c, 0x604fbb8u); return;
}

void fn_0604fbb8(X86 *RECOMP_CTX c) {
    {   /* 0604fbb8 CALL dword ptr [0x60d7164] */
        uint32_t t_ = rd32(0x60d7164u);
        c->r[4] -= 4; wr32(c->r[4], 0x604fbbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fbb8u; recomp_jump(c, 0x604fbbeu); return;
}

void fn_0604fbbe(X86 *RECOMP_CTX c) {
    {   /* 0604fbbe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fbbeu; recomp_jump(c, 0x604fbbfu); return;
}

void fn_0604fbbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fbbf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fbbfu; recomp_jump(c, 0x604fbc2u); return;
}

void fn_0604fbc2(X86 *RECOMP_CTX c) {
    {   /* 0604fbc2 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fbc7u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x604fbc2u; recomp_jump(c, 0x604fbc7u); return;
}

void fn_0604fbc7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0604fbc7 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fbc7u; recomp_jump(c, 0x604fbcau); return;
}

void fn_0604fbca(X86 *RECOMP_CTX c) {
    {   /* 0604fbca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fbcau; recomp_jump(c, 0x604fbcbu); return;
}

void fn_0604fbcb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604fbcb MOV ECX,EBX */
    c->eip = 0x604fbcbu; recomp_jump(c, 0x604fbcdu); return;
}

void fn_0604fbcd(X86 *RECOMP_CTX c) {
    {   /* 0604fbcd CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fbd2u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604fbcdu; recomp_jump(c, 0x604fbd2u); return;
}

void fn_0604fbd2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fbd2 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fbd2u; recomp_jump(c, 0x604fbd5u); return;
}

void fn_0604fbd5(X86 *RECOMP_CTX c) {
    {   /* 0604fbd5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fbdau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604fbd5u; recomp_jump(c, 0x604fbdau); return;
}

void fn_0604fbda(X86 *RECOMP_CTX c) {
    {   /* 0604fbda CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604fbdau; recomp_jump(c, 0x604fbdeu); return;
}

void fn_0604fbde(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fbdeu; recomp_jump(c, 0x604fcaeu); return; }  /* 0604fbde JNE 0x604fcae */
    c->eip = 0x604fbdeu; recomp_jump(c, 0x604fbe4u); return;
}

void fn_0604fbe4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0604fbe4 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x604fbe4u; recomp_jump(c, 0x604fbe7u); return;
}

void fn_0604fbe7(X86 *RECOMP_CTX c) {
    {   /* 0604fbe7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fbe7u; recomp_jump(c, 0x604fbe8u); return;
}

void fn_0604fbe8(X86 *RECOMP_CTX c) {
    {   /* 0604fbe8 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fbedu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604fbe8u; recomp_jump(c, 0x604fbedu); return;
}

void fn_0604fbed(X86 *RECOMP_CTX c) {
    {   /* 0604fbed ADD ESP,0x4 */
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
    c->eip = 0x604fbedu; recomp_jump(c, 0x604fbf0u); return;
}

void fn_0604fbf0(X86 *RECOMP_CTX c) {
    {   /* 0604fbf0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604fbf0u; recomp_jump(c, 0x604fbf1u); return;
}

void fn_0604fbf1(X86 *RECOMP_CTX c) {
    {   /* 0604fbf1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604fbf1u; recomp_jump(c, 0x604fbf2u); return;
}

void fn_0604fbf2(X86 *RECOMP_CTX c) {
    {   /* 0604fbf2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604fbf2u; recomp_jump(c, 0x604fbf3u); return;
}

void fn_0604fbf3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604fbf3 MOV ESP,EBP */
    c->eip = 0x604fbf3u; recomp_jump(c, 0x604fbf5u); return;
}

void fn_0604fbf5(X86 *RECOMP_CTX c) {
    {   /* 0604fbf5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604fbf5u; recomp_jump(c, 0x604fbf6u); return;
}

void fn_0604fbf6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604fbf6 RET 0xc */
}

void fn_0604fbf9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 0604fbf9 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x604fbf9u; recomp_jump(c, 0x604fbffu); return;
}

void fn_0604fbff(X86 *RECOMP_CTX c) {
    {   /* 0604fbff CALL 0x60224e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fc04u);
        recomp_call(c, 0x60224e0u);
    }
    c->eip = 0x604fbffu; recomp_jump(c, 0x604fc04u); return;
}

void fn_0604fc04(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60ec604u);  /* 0604fc04 MOV ECX,dword ptr [0x60ec604] */
    c->eip = 0x604fc04u; recomp_jump(c, 0x604fc0au); return;
}

void fn_0604fc0a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604fc0a MOV EDX,dword ptr [EDI] */
    c->eip = 0x604fc0au; recomp_jump(c, 0x604fc0cu); return;
}

void fn_0604fc0c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 0604fc0c LEA EAX,dword ptr [EBP + -0x174] */
    c->eip = 0x604fc0cu; recomp_jump(c, 0x604fc12u); return;
}

void fn_0604fc12(X86 *RECOMP_CTX c) {
    {   /* 0604fc12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fc12u; recomp_jump(c, 0x604fc13u); return;
}

void fn_0604fc13(X86 *RECOMP_CTX c) {
    {   /* 0604fc13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fc13u; recomp_jump(c, 0x604fc14u); return;
}

void fn_0604fc14(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604fc14 MOV ECX,EDI */
    c->eip = 0x604fc14u; recomp_jump(c, 0x604fc16u); return;
}

void fn_0604fc16(X86 *RECOMP_CTX c) {
    {   /* 0604fc16 CALL dword ptr [EDX + 0x194] */
        uint32_t t_ = rd32((c->r[2] + 0x194u));
        c->r[4] -= 4; wr32(c->r[4], 0x604fc1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fc16u; recomp_jump(c, 0x604fc1cu); return;
}

void fn_0604fc1c(X86 *RECOMP_CTX c) {
    {   /* 0604fc1c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fc1cu; recomp_jump(c, 0x604fc1eu); return;
}

void fn_0604fc1e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fc1eu; recomp_jump(c, 0x604fc38u); return; }  /* 0604fc1e JNE 0x604fc38 */
    c->eip = 0x604fc1eu; recomp_jump(c, 0x604fc20u); return;
}

void fn_0604fc20(X86 *RECOMP_CTX c) {
    {   /* 0604fc20 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fc20u; recomp_jump(c, 0x604fc25u); return;
}

void fn_0604fc25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0604fc25 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x604fc25u; recomp_jump(c, 0x604fc28u); return;
}

void fn_0604fc28(X86 *RECOMP_CTX c) {
    {   /* 0604fc28 CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fc2du);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x604fc28u; recomp_jump(c, 0x604fc2du); return;
}

void fn_0604fc2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0604fc2d LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x604fc2du; recomp_jump(c, 0x604fc30u); return;
}

void fn_0604fc30(X86 *RECOMP_CTX c) {
    {   /* 0604fc30 CALL dword ptr [0x60d7164] */
        uint32_t t_ = rd32(0x60d7164u);
        c->r[4] -= 4; wr32(c->r[4], 0x604fc36u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fc30u; recomp_jump(c, 0x604fc36u); return;
}

void fn_0604fc36(X86 *RECOMP_CTX c) {
    c->eip = 0x604fc36u; recomp_jump(c, 0x604fc75u); return;  /* 0604fc36 JMP 0x604fc75 */
}

void fn_0604fc38(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 0604fc38 LEA ECX,dword ptr [EBP + -0x120] */
    c->eip = 0x604fc38u; recomp_jump(c, 0x604fc3eu); return;
}

void fn_0604fc3e(X86 *RECOMP_CTX c) {
    {   /* 0604fc3e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fc3eu; recomp_jump(c, 0x604fc3fu); return;
}

void fn_0604fc3f(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffffe4u);  /* 0604fc3f LEA EDI,dword ptr [EBP + -0x1c] */
    c->eip = 0x604fc3fu; recomp_jump(c, 0x604fc42u); return;
}

void fn_0604fc42(X86 *RECOMP_CTX c) {
    {   /* 0604fc42 CALL 0x604f5e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fc47u);
        recomp_call(c, 0x604f5e0u);
    }
    c->eip = 0x604fc42u; recomp_jump(c, 0x604fc47u); return;
}

void fn_0604fc47(X86 *RECOMP_CTX c) {
    {   /* 0604fc47 CMP dword ptr [EAX + 0x18],0x8 */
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
    c->eip = 0x604fc47u; recomp_jump(c, 0x604fc4bu); return;
}

void fn_0604fc4b(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x604fc4bu; recomp_jump(c, 0x604fc52u); return; }  /* 0604fc4b JB 0x604fc52 */
    c->eip = 0x604fc4bu; recomp_jump(c, 0x604fc4du); return;
}

void fn_0604fc4d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0604fc4d MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x604fc4du; recomp_jump(c, 0x604fc50u); return;
}

void fn_0604fc50(X86 *RECOMP_CTX c) {
    c->eip = 0x604fc50u; recomp_jump(c, 0x604fc55u); return;  /* 0604fc50 JMP 0x604fc55 */
}

void fn_0604fc52(X86 *RECOMP_CTX c) {
    {   /* 0604fc52 ADD EAX,0x4 */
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
    c->eip = 0x604fc52u; recomp_jump(c, 0x604fc55u); return;
}

void fn_0604fc55(X86 *RECOMP_CTX c) {
    {   /* 0604fc55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fc55u; recomp_jump(c, 0x604fc56u); return;
}

void fn_0604fc56(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0604fc56 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x604fc56u; recomp_jump(c, 0x604fc59u); return;
}

void fn_0604fc59(X86 *RECOMP_CTX c) {
    {   /* 0604fc59 CALL dword ptr [0x60d7160] */
        uint32_t t_ = rd32(0x60d7160u);
        c->r[4] -= 4; wr32(c->r[4], 0x604fc5fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fc59u; recomp_jump(c, 0x604fc5fu); return;
}

void fn_0604fc5f(X86 *RECOMP_CTX c) {
    {   /* 0604fc5f PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fc5fu; recomp_jump(c, 0x604fc64u); return;
}

void fn_0604fc64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0604fc64 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x604fc64u; recomp_jump(c, 0x604fc67u); return;
}

void fn_0604fc67(X86 *RECOMP_CTX c) {
    {   /* 0604fc67 CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fc6cu);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x604fc67u; recomp_jump(c, 0x604fc6cu); return;
}

void fn_0604fc6c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604fc6c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604fc6cu; recomp_jump(c, 0x604fc6fu); return;
}

void fn_0604fc6f(X86 *RECOMP_CTX c) {
    {   /* 0604fc6f CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x604fc75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fc6fu; recomp_jump(c, 0x604fc75u); return;
}

void fn_0604fc75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fc75 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fc75u; recomp_jump(c, 0x604fc78u); return;
}

void fn_0604fc78(X86 *RECOMP_CTX c) {
    {   /* 0604fc78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fc78u; recomp_jump(c, 0x604fc79u); return;
}

void fn_0604fc79(X86 *RECOMP_CTX c) {
    {   /* 0604fc79 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fc7eu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x604fc79u; recomp_jump(c, 0x604fc7eu); return;
}

void fn_0604fc7e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0604fc7e LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fc7eu; recomp_jump(c, 0x604fc81u); return;
}

void fn_0604fc81(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604fc81 MOV ECX,EBX */
    c->eip = 0x604fc81u; recomp_jump(c, 0x604fc83u); return;
}

void fn_0604fc83(X86 *RECOMP_CTX c) {
    {   /* 0604fc83 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fc83u; recomp_jump(c, 0x604fc84u); return;
}

void fn_0604fc84(X86 *RECOMP_CTX c) {
    {   /* 0604fc84 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fc89u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604fc84u; recomp_jump(c, 0x604fc89u); return;
}

void fn_0604fc89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fc89 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fc89u; recomp_jump(c, 0x604fc8cu); return;
}

void fn_0604fc8c(X86 *RECOMP_CTX c) {
    {   /* 0604fc8c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fc91u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604fc8cu; recomp_jump(c, 0x604fc91u); return;
}

void fn_0604fc91(X86 *RECOMP_CTX c) {
    {   /* 0604fc91 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604fc91u; recomp_jump(c, 0x604fc95u); return;
}

void fn_0604fc95(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fc95u; recomp_jump(c, 0x604fca3u); return; }  /* 0604fc95 JNE 0x604fca3 */
    c->eip = 0x604fc95u; recomp_jump(c, 0x604fc97u); return;
}

void fn_0604fc97(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0604fc97 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x604fc97u; recomp_jump(c, 0x604fc9au); return;
}

void fn_0604fc9a(X86 *RECOMP_CTX c) {
    {   /* 0604fc9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fc9au; recomp_jump(c, 0x604fc9bu); return;
}

void fn_0604fc9b(X86 *RECOMP_CTX c) {
    {   /* 0604fc9b CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fca0u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604fc9bu; recomp_jump(c, 0x604fca0u); return;
}

void fn_0604fca0(X86 *RECOMP_CTX c) {
    {   /* 0604fca0 ADD ESP,0x4 */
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
    c->eip = 0x604fca0u; recomp_jump(c, 0x604fca3u); return;
}

void fn_0604fca3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 0604fca3 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x604fca3u; recomp_jump(c, 0x604fca9u); return;
}

void fn_0604fca9(X86 *RECOMP_CTX c) {
    {   /* 0604fca9 CALL 0x6022580 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fcaeu);
        recomp_call(c, 0x6022580u);
    }
    c->eip = 0x604fca9u; recomp_jump(c, 0x604fcaeu); return;
}

void fn_0604fcae(X86 *RECOMP_CTX c) {
    {   /* 0604fcae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604fcaeu; recomp_jump(c, 0x604fcafu); return;
}

void fn_0604fcaf(X86 *RECOMP_CTX c) {
    {   /* 0604fcaf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604fcafu; recomp_jump(c, 0x604fcb0u); return;
}

void fn_0604fcb0(X86 *RECOMP_CTX c) {
    {   /* 0604fcb0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604fcb0u; recomp_jump(c, 0x604fcb1u); return;
}

void fn_0604fcb1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604fcb1 MOV ESP,EBP */
    c->eip = 0x604fcb1u; recomp_jump(c, 0x604fcb3u); return;
}

void fn_0604fcb3(X86 *RECOMP_CTX c) {
    {   /* 0604fcb3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604fcb3u; recomp_jump(c, 0x604fcb4u); return;
}

void fn_0604fcb4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604fcb4 RET 0xc */
}

void fn_0604fcc0(X86 *RECOMP_CTX c) {
    {   /* 0604fcc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fcc0u; recomp_jump(c, 0x604fcc1u); return;
}

void fn_0604fcc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604fcc1 MOV EBP,ESP */
    c->eip = 0x604fcc1u; recomp_jump(c, 0x604fcc3u); return;
}

void fn_0604fcc3(X86 *RECOMP_CTX c) {
    {   /* 0604fcc3 SUB ESP,0x174 */
        uint32_t a_ = c->r[4], b_ = 0x174u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fcc3u; recomp_jump(c, 0x604fcc9u); return;
}

void fn_0604fcc9(X86 *RECOMP_CTX c) {
    {   /* 0604fcc9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fcc9u; recomp_jump(c, 0x604fccau); return;
}

void fn_0604fcca(X86 *RECOMP_CTX c) {
    {   /* 0604fcca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fccau; recomp_jump(c, 0x604fccbu); return;
}

void fn_0604fccb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604fccb MOV ESI,ECX */
    c->eip = 0x604fccbu; recomp_jump(c, 0x604fccdu); return;
}

void fn_0604fccd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604fccd MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604fccdu; recomp_jump(c, 0x604fcd3u); return;
}

void fn_0604fcd3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604fcd3 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604fcd3u; recomp_jump(c, 0x604fcd5u); return;
}

void fn_0604fcd5(X86 *RECOMP_CTX c) {
    {   /* 0604fcd5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fcd5u; recomp_jump(c, 0x604fcd6u); return;
}

void fn_0604fcd6(X86 *RECOMP_CTX c) {
    {   /* 0604fcd6 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604fcd9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fcd6u; recomp_jump(c, 0x604fcd9u); return;
}

void fn_0604fcd9(X86 *RECOMP_CTX c) {
    {   /* 0604fcd9 OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fcd9u; recomp_jump(c, 0x604fcdcu); return;
}

void fn_0604fcdc(X86 *RECOMP_CTX c) {
    {   /* 0604fcdc CMP dword ptr [0x60ec604],EBX */
        uint32_t ad_ = 0x60ec604u;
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
    c->eip = 0x604fcdcu; recomp_jump(c, 0x604fce2u); return;
}

void fn_0604fce2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0604fce2 MOV EDI,EAX */
    c->eip = 0x604fce2u; recomp_jump(c, 0x604fce4u); return;
}

void fn_0604fce4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fce4u; recomp_jump(c, 0x604fd34u); return; }  /* 0604fce4 JNE 0x604fd34 */
    c->eip = 0x604fce4u; recomp_jump(c, 0x604fce6u); return;
}

void fn_0604fce6(X86 *RECOMP_CTX c) {
    {   /* 0604fce6 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fce6u; recomp_jump(c, 0x604fcebu); return;
}

void fn_0604fceb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0604fceb LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x604fcebu; recomp_jump(c, 0x604fceeu); return;
}

void fn_0604fcee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0604fcee MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x604fceeu; recomp_jump(c, 0x604fcf5u); return;
}

void fn_0604fcf5(X86 *RECOMP_CTX c) {
    {   /* 0604fcf5 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fcfau);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604fcf5u; recomp_jump(c, 0x604fcfau); return;
}

void fn_0604fcfa(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604fcfa FLD double ptr [0x60d79c8] */
    c->eip = 0x604fcfau; recomp_jump(c, 0x604fd00u); return;
}

void fn_0604fd00(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fd00 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fd00u; recomp_jump(c, 0x604fd03u); return;
}

void fn_0604fd03(X86 *RECOMP_CTX c) {
    {   /* 0604fd03 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604fd03u; recomp_jump(c, 0x604fd06u); return;
}

void fn_0604fd06(X86 *RECOMP_CTX c) {
    {   /* 0604fd06 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fd06u; recomp_jump(c, 0x604fd07u); return;
}

void fn_0604fd07(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604fd07 MOV ECX,ESI */
    c->eip = 0x604fd07u; recomp_jump(c, 0x604fd09u); return;
}

void fn_0604fd09(X86 *RECOMP_CTX c) {
    {   /* 0604fd09 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fd0eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604fd09u; recomp_jump(c, 0x604fd0eu); return;
}

void fn_0604fd0e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fd0e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fd0eu; recomp_jump(c, 0x604fd11u); return;
}

void fn_0604fd11(X86 *RECOMP_CTX c) {
    {   /* 0604fd11 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fd16u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604fd11u; recomp_jump(c, 0x604fd16u); return;
}

void fn_0604fd16(X86 *RECOMP_CTX c) {
    {   /* 0604fd16 CMP byte ptr [EBP + -0x18],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x604fd16u; recomp_jump(c, 0x604fd19u); return;
}

void fn_0604fd19(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fd19u; recomp_jump(c, 0x604fdf3u); return; }  /* 0604fd19 JNE 0x604fdf3 */
    c->eip = 0x604fd19u; recomp_jump(c, 0x604fd1fu); return;
}

void fn_0604fd1f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0604fd1f MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x604fd1fu; recomp_jump(c, 0x604fd22u); return;
}

void fn_0604fd22(X86 *RECOMP_CTX c) {
    {   /* 0604fd22 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fd22u; recomp_jump(c, 0x604fd23u); return;
}

void fn_0604fd23(X86 *RECOMP_CTX c) {
    {   /* 0604fd23 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fd28u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604fd23u; recomp_jump(c, 0x604fd28u); return;
}

void fn_0604fd28(X86 *RECOMP_CTX c) {
    {   /* 0604fd28 ADD ESP,0x4 */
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
    c->eip = 0x604fd28u; recomp_jump(c, 0x604fd2bu); return;
}

void fn_0604fd2b(X86 *RECOMP_CTX c) {
    {   /* 0604fd2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604fd2bu; recomp_jump(c, 0x604fd2cu); return;
}

void fn_0604fd2c(X86 *RECOMP_CTX c) {
    {   /* 0604fd2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604fd2cu; recomp_jump(c, 0x604fd2du); return;
}

void fn_0604fd2d(X86 *RECOMP_CTX c) {
    {   /* 0604fd2d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604fd2du; recomp_jump(c, 0x604fd2eu); return;
}

void fn_0604fd2e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604fd2e MOV ESP,EBP */
    c->eip = 0x604fd2eu; recomp_jump(c, 0x604fd30u); return;
}

void fn_0604fd30(X86 *RECOMP_CTX c) {
    {   /* 0604fd30 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604fd30u; recomp_jump(c, 0x604fd31u); return;
}

void fn_0604fd31(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604fd31 RET 0xc */
}

void fn_0604fd34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 0604fd34 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x604fd34u; recomp_jump(c, 0x604fd3au); return;
}

void fn_0604fd3a(X86 *RECOMP_CTX c) {
    {   /* 0604fd3a CALL 0x60224e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fd3fu);
        recomp_call(c, 0x60224e0u);
    }
    c->eip = 0x604fd3au; recomp_jump(c, 0x604fd3fu); return;
}

void fn_0604fd3f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x60ec604u);  /* 0604fd3f MOV EDX,dword ptr [0x60ec604] */
    c->eip = 0x604fd3fu; recomp_jump(c, 0x604fd45u); return;
}

void fn_0604fd45(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0604fd45 MOV EAX,dword ptr [EDI] */
    c->eip = 0x604fd45u; recomp_jump(c, 0x604fd47u); return;
}

void fn_0604fd47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 0604fd47 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x604fd47u; recomp_jump(c, 0x604fd4du); return;
}

void fn_0604fd4d(X86 *RECOMP_CTX c) {
    {   /* 0604fd4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fd4du; recomp_jump(c, 0x604fd4eu); return;
}

void fn_0604fd4e(X86 *RECOMP_CTX c) {
    {   /* 0604fd4e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fd4eu; recomp_jump(c, 0x604fd4fu); return;
}

void fn_0604fd4f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604fd4f MOV ECX,EDI */
    c->eip = 0x604fd4fu; recomp_jump(c, 0x604fd51u); return;
}

void fn_0604fd51(X86 *RECOMP_CTX c) {
    {   /* 0604fd51 CALL dword ptr [EAX + 0x194] */
        uint32_t t_ = rd32((c->r[0] + 0x194u));
        c->r[4] -= 4; wr32(c->r[4], 0x604fd57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fd51u; recomp_jump(c, 0x604fd57u); return;
}

void fn_0604fd57(X86 *RECOMP_CTX c) {
    {   /* 0604fd57 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fd57u; recomp_jump(c, 0x604fd59u); return;
}

void fn_0604fd59(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fd59u; recomp_jump(c, 0x604fd96u); return; }  /* 0604fd59 JNE 0x604fd96 */
    c->eip = 0x604fd59u; recomp_jump(c, 0x604fd5bu); return;
}

void fn_0604fd5b(X86 *RECOMP_CTX c) {
    {   /* 0604fd5b PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fd5bu; recomp_jump(c, 0x604fd60u); return;
}

void fn_0604fd60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0604fd60 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x604fd60u; recomp_jump(c, 0x604fd63u); return;
}

void fn_0604fd63(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0604fd63 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x604fd63u; recomp_jump(c, 0x604fd6au); return;
}

void fn_0604fd6a(X86 *RECOMP_CTX c) {
    {   /* 0604fd6a CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fd6fu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604fd6au; recomp_jump(c, 0x604fd6fu); return;
}

void fn_0604fd6f(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604fd6f FLD double ptr [0x60d79c8] */
    c->eip = 0x604fd6fu; recomp_jump(c, 0x604fd75u); return;
}

void fn_0604fd75(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0604fd75 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fd75u; recomp_jump(c, 0x604fd78u); return;
}

void fn_0604fd78(X86 *RECOMP_CTX c) {
    {   /* 0604fd78 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604fd78u; recomp_jump(c, 0x604fd7bu); return;
}

void fn_0604fd7b(X86 *RECOMP_CTX c) {
    {   /* 0604fd7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fd7bu; recomp_jump(c, 0x604fd7cu); return;
}

void fn_0604fd7c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604fd7c MOV ECX,ESI */
    c->eip = 0x604fd7cu; recomp_jump(c, 0x604fd7eu); return;
}

void fn_0604fd7e(X86 *RECOMP_CTX c) {
    {   /* 0604fd7e CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fd83u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604fd7eu; recomp_jump(c, 0x604fd83u); return;
}

void fn_0604fd83(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fd83 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fd83u; recomp_jump(c, 0x604fd86u); return;
}

void fn_0604fd86(X86 *RECOMP_CTX c) {
    {   /* 0604fd86 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fd8bu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604fd86u; recomp_jump(c, 0x604fd8bu); return;
}

void fn_0604fd8b(X86 *RECOMP_CTX c) {
    {   /* 0604fd8b CMP byte ptr [EBP + -0x18],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x604fd8bu; recomp_jump(c, 0x604fd8eu); return;
}

void fn_0604fd8e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fd8eu; recomp_jump(c, 0x604fde8u); return; }  /* 0604fd8e JNE 0x604fde8 */
    c->eip = 0x604fd8eu; recomp_jump(c, 0x604fd90u); return;
}

void fn_0604fd90(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0604fd90 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x604fd90u; recomp_jump(c, 0x604fd93u); return;
}

void fn_0604fd93(X86 *RECOMP_CTX c) {
    {   /* 0604fd93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fd93u; recomp_jump(c, 0x604fd94u); return;
}

void fn_0604fd94(X86 *RECOMP_CTX c) {
    c->eip = 0x604fd94u; recomp_jump(c, 0x604fde0u); return;  /* 0604fd94 JMP 0x604fde0 */
}

void fn_0604fd96(X86 *RECOMP_CTX c) {
    {   /* 0604fd96 CMP dword ptr [EBP + -0x15c],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffea4u);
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
    c->eip = 0x604fd96u; recomp_jump(c, 0x604fd9du); return;
}

void fn_0604fd9d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffe90u));  /* 0604fd9d MOV EAX,dword ptr [EBP + -0x170] */
    c->eip = 0x604fd9du; recomp_jump(c, 0x604fda3u); return;
}

void fn_0604fda3(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604fda3u; recomp_jump(c, 0x604fdabu); return; }  /* 0604fda3 JAE 0x604fdab */
    c->eip = 0x604fda3u; recomp_jump(c, 0x604fda5u); return;
}

void fn_0604fda5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffe90u);  /* 0604fda5 LEA EAX,dword ptr [EBP + -0x170] */
    c->eip = 0x604fda5u; recomp_jump(c, 0x604fdabu); return;
}

void fn_0604fdab(X86 *RECOMP_CTX c) {
    {   /* 0604fdab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fdabu; recomp_jump(c, 0x604fdacu); return;
}

void fn_0604fdac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0604fdac LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x604fdacu; recomp_jump(c, 0x604fdafu); return;
}

void fn_0604fdaf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0604fdaf MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x604fdafu; recomp_jump(c, 0x604fdb6u); return;
}

void fn_0604fdb6(X86 *RECOMP_CTX c) {
    {   /* 0604fdb6 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fdbbu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604fdb6u; recomp_jump(c, 0x604fdbbu); return;
}

void fn_0604fdbb(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604fdbb FLD double ptr [0x60d79c8] */
    c->eip = 0x604fdbbu; recomp_jump(c, 0x604fdc1u); return;
}

void fn_0604fdc1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0604fdc1 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fdc1u; recomp_jump(c, 0x604fdc4u); return;
}

void fn_0604fdc4(X86 *RECOMP_CTX c) {
    {   /* 0604fdc4 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604fdc4u; recomp_jump(c, 0x604fdc7u); return;
}

void fn_0604fdc7(X86 *RECOMP_CTX c) {
    {   /* 0604fdc7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fdc7u; recomp_jump(c, 0x604fdc8u); return;
}

void fn_0604fdc8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604fdc8 MOV ECX,ESI */
    c->eip = 0x604fdc8u; recomp_jump(c, 0x604fdcau); return;
}

void fn_0604fdca(X86 *RECOMP_CTX c) {
    {   /* 0604fdca CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fdcfu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604fdcau; recomp_jump(c, 0x604fdcfu); return;
}

void fn_0604fdcf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fdcf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fdcfu; recomp_jump(c, 0x604fdd2u); return;
}

void fn_0604fdd2(X86 *RECOMP_CTX c) {
    {   /* 0604fdd2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fdd7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604fdd2u; recomp_jump(c, 0x604fdd7u); return;
}

void fn_0604fdd7(X86 *RECOMP_CTX c) {
    {   /* 0604fdd7 CMP byte ptr [EBP + -0x18],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x604fdd7u; recomp_jump(c, 0x604fddau); return;
}

void fn_0604fdda(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fddau; recomp_jump(c, 0x604fde8u); return; }  /* 0604fdda JNE 0x604fde8 */
    c->eip = 0x604fddau; recomp_jump(c, 0x604fddcu); return;
}

void fn_0604fddc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0604fddc MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x604fddcu; recomp_jump(c, 0x604fddfu); return;
}

void fn_0604fddf(X86 *RECOMP_CTX c) {
    {   /* 0604fddf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fddfu; recomp_jump(c, 0x604fde0u); return;
}

void fn_0604fde0(X86 *RECOMP_CTX c) {
    {   /* 0604fde0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fde5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604fde0u; recomp_jump(c, 0x604fde5u); return;
}

void fn_0604fde5(X86 *RECOMP_CTX c) {
    {   /* 0604fde5 ADD ESP,0x4 */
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
    c->eip = 0x604fde5u; recomp_jump(c, 0x604fde8u); return;
}

void fn_0604fde8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 0604fde8 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x604fde8u; recomp_jump(c, 0x604fdeeu); return;
}

void fn_0604fdee(X86 *RECOMP_CTX c) {
    {   /* 0604fdee CALL 0x6022580 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fdf3u);
        recomp_call(c, 0x6022580u);
    }
    c->eip = 0x604fdeeu; recomp_jump(c, 0x604fdf3u); return;
}

void fn_0604fdf3(X86 *RECOMP_CTX c) {
    {   /* 0604fdf3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604fdf3u; recomp_jump(c, 0x604fdf4u); return;
}

void fn_0604fdf4(X86 *RECOMP_CTX c) {
    {   /* 0604fdf4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604fdf4u; recomp_jump(c, 0x604fdf5u); return;
}

void fn_0604fdf5(X86 *RECOMP_CTX c) {
    {   /* 0604fdf5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604fdf5u; recomp_jump(c, 0x604fdf6u); return;
}

void fn_0604fdf6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604fdf6 MOV ESP,EBP */
    c->eip = 0x604fdf6u; recomp_jump(c, 0x604fdf8u); return;
}

void fn_0604fdf8(X86 *RECOMP_CTX c) {
    {   /* 0604fdf8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604fdf8u; recomp_jump(c, 0x604fdf9u); return;
}

void fn_0604fdf9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604fdf9 RET 0xc */
}

void fn_0604fe00(X86 *RECOMP_CTX c) {
    {   /* 0604fe00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fe00u; recomp_jump(c, 0x604fe01u); return;
}

void fn_0604fe01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604fe01 MOV EBP,ESP */
    c->eip = 0x604fe01u; recomp_jump(c, 0x604fe03u); return;
}

void fn_0604fe03(X86 *RECOMP_CTX c) {
    {   /* 0604fe03 SUB ESP,0x190 */
        uint32_t a_ = c->r[4], b_ = 0x190u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fe03u; recomp_jump(c, 0x604fe09u); return;
}

void fn_0604fe09(X86 *RECOMP_CTX c) {
    {   /* 0604fe09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fe09u; recomp_jump(c, 0x604fe0au); return;
}

void fn_0604fe0a(X86 *RECOMP_CTX c) {
    {   /* 0604fe0a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fe0au; recomp_jump(c, 0x604fe0bu); return;
}

void fn_0604fe0b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0604fe0b MOV EDI,ECX */
    c->eip = 0x604fe0bu; recomp_jump(c, 0x604fe0du); return;
}

void fn_0604fe0d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604fe0d MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604fe0du; recomp_jump(c, 0x604fe13u); return;
}

void fn_0604fe13(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604fe13 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604fe13u; recomp_jump(c, 0x604fe15u); return;
}

void fn_0604fe15(X86 *RECOMP_CTX c) {
    {   /* 0604fe15 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604fe18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fe15u; recomp_jump(c, 0x604fe18u); return;
}

void fn_0604fe18(X86 *RECOMP_CTX c) {
    {   /* 0604fe18 CMP dword ptr [0x60ec604],-0x1 */
        uint32_t ad_ = 0x60ec604u;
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
    c->eip = 0x604fe18u; recomp_jump(c, 0x604fe1fu); return;
}

void fn_0604fe1f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604fe1f MOV ESI,EAX */
    c->eip = 0x604fe1fu; recomp_jump(c, 0x604fe21u); return;
}

void fn_0604fe21(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fe21u; recomp_jump(c, 0x604fe71u); return; }  /* 0604fe21 JNE 0x604fe71 */
    c->eip = 0x604fe21u; recomp_jump(c, 0x604fe23u); return;
}

void fn_0604fe23(X86 *RECOMP_CTX c) {
    {   /* 0604fe23 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fe23u; recomp_jump(c, 0x604fe28u); return;
}

void fn_0604fe28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0604fe28 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x604fe28u; recomp_jump(c, 0x604fe2bu); return;
}

void fn_0604fe2b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0604fe2b MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x604fe2bu; recomp_jump(c, 0x604fe32u); return;
}

void fn_0604fe32(X86 *RECOMP_CTX c) {
    {   /* 0604fe32 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fe37u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604fe32u; recomp_jump(c, 0x604fe37u); return;
}

void fn_0604fe37(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604fe37 FLD double ptr [0x60d79c8] */
    c->eip = 0x604fe37u; recomp_jump(c, 0x604fe3du); return;
}

void fn_0604fe3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fe3d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fe3du; recomp_jump(c, 0x604fe40u); return;
}

void fn_0604fe40(X86 *RECOMP_CTX c) {
    {   /* 0604fe40 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604fe40u; recomp_jump(c, 0x604fe43u); return;
}

void fn_0604fe43(X86 *RECOMP_CTX c) {
    {   /* 0604fe43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fe43u; recomp_jump(c, 0x604fe44u); return;
}

void fn_0604fe44(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604fe44 MOV ECX,EDI */
    c->eip = 0x604fe44u; recomp_jump(c, 0x604fe46u); return;
}

void fn_0604fe46(X86 *RECOMP_CTX c) {
    {   /* 0604fe46 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fe4bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604fe46u; recomp_jump(c, 0x604fe4bu); return;
}

void fn_0604fe4b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fe4b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fe4bu; recomp_jump(c, 0x604fe4eu); return;
}

void fn_0604fe4e(X86 *RECOMP_CTX c) {
    {   /* 0604fe4e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fe53u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604fe4eu; recomp_jump(c, 0x604fe53u); return;
}

void fn_0604fe53(X86 *RECOMP_CTX c) {
    {   /* 0604fe53 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604fe53u; recomp_jump(c, 0x604fe57u); return;
}

void fn_0604fe57(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fe57u; recomp_jump(c, 0x604ffd4u); return; }  /* 0604fe57 JNE 0x604ffd4 */
    c->eip = 0x604fe57u; recomp_jump(c, 0x604fe5du); return;
}

void fn_0604fe5d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0604fe5d MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x604fe5du; recomp_jump(c, 0x604fe60u); return;
}

void fn_0604fe60(X86 *RECOMP_CTX c) {
    {   /* 0604fe60 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fe60u; recomp_jump(c, 0x604fe61u); return;
}

void fn_0604fe61(X86 *RECOMP_CTX c) {
    {   /* 0604fe61 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fe66u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604fe61u; recomp_jump(c, 0x604fe66u); return;
}

void fn_0604fe66(X86 *RECOMP_CTX c) {
    {   /* 0604fe66 ADD ESP,0x4 */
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
    c->eip = 0x604fe66u; recomp_jump(c, 0x604fe69u); return;
}

void fn_0604fe69(X86 *RECOMP_CTX c) {
    {   /* 0604fe69 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604fe69u; recomp_jump(c, 0x604fe6au); return;
}

void fn_0604fe6a(X86 *RECOMP_CTX c) {
    {   /* 0604fe6a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604fe6au; recomp_jump(c, 0x604fe6bu); return;
}

void fn_0604fe6b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604fe6b MOV ESP,EBP */
    c->eip = 0x604fe6bu; recomp_jump(c, 0x604fe6du); return;
}

void fn_0604fe6d(X86 *RECOMP_CTX c) {
    {   /* 0604fe6d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604fe6du; recomp_jump(c, 0x604fe6eu); return;
}

void fn_0604fe6e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604fe6e RET 0xc */
}

void fn_0604fe71(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 0604fe71 LEA ECX,dword ptr [EBP + -0x190] */
    c->eip = 0x604fe71u; recomp_jump(c, 0x604fe77u); return;
}

void fn_0604fe77(X86 *RECOMP_CTX c) {
    {   /* 0604fe77 CALL 0x60224e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fe7cu);
        recomp_call(c, 0x60224e0u);
    }
    c->eip = 0x604fe77u; recomp_jump(c, 0x604fe7cu); return;
}

void fn_0604fe7c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x60ec604u);  /* 0604fe7c MOV EDX,dword ptr [0x60ec604] */
    c->eip = 0x604fe7cu; recomp_jump(c, 0x604fe82u); return;
}

void fn_0604fe82(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604fe82 MOV EAX,dword ptr [ESI] */
    c->eip = 0x604fe82u; recomp_jump(c, 0x604fe84u); return;
}

void fn_0604fe84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 0604fe84 LEA ECX,dword ptr [EBP + -0x190] */
    c->eip = 0x604fe84u; recomp_jump(c, 0x604fe8au); return;
}

void fn_0604fe8a(X86 *RECOMP_CTX c) {
    {   /* 0604fe8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fe8au; recomp_jump(c, 0x604fe8bu); return;
}

void fn_0604fe8b(X86 *RECOMP_CTX c) {
    {   /* 0604fe8b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fe8bu; recomp_jump(c, 0x604fe8cu); return;
}

void fn_0604fe8c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604fe8c MOV ECX,ESI */
    c->eip = 0x604fe8cu; recomp_jump(c, 0x604fe8eu); return;
}

void fn_0604fe8e(X86 *RECOMP_CTX c) {
    {   /* 0604fe8e CALL dword ptr [EAX + 0x194] */
        uint32_t t_ = rd32((c->r[0] + 0x194u));
        c->r[4] -= 4; wr32(c->r[4], 0x604fe94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fe8eu; recomp_jump(c, 0x604fe94u); return;
}

void fn_0604fe94(X86 *RECOMP_CTX c) {
    {   /* 0604fe94 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fe94u; recomp_jump(c, 0x604fe96u); return;
}

void fn_0604fe96(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604fe96u; recomp_jump(c, 0x604fef1u); return; }  /* 0604fe96 JNE 0x604fef1 */
    c->eip = 0x604fe96u; recomp_jump(c, 0x604fe98u); return;
}

void fn_0604fe98(X86 *RECOMP_CTX c) {
    {   /* 0604fe98 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fe98u; recomp_jump(c, 0x604fe9du); return;
}

void fn_0604fe9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0604fe9d LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x604fe9du; recomp_jump(c, 0x604fea0u); return;
}

void fn_0604fea0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0604fea0 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x604fea0u; recomp_jump(c, 0x604fea7u); return;
}

void fn_0604fea7(X86 *RECOMP_CTX c) {
    {   /* 0604fea7 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604feacu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604fea7u; recomp_jump(c, 0x604feacu); return;
}

void fn_0604feac(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604feac FLD double ptr [0x60d79c8] */
    c->eip = 0x604feacu; recomp_jump(c, 0x604feb2u); return;
}

void fn_0604feb2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0604feb2 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x604feb2u; recomp_jump(c, 0x604feb5u); return;
}

void fn_0604feb5(X86 *RECOMP_CTX c) {
    {   /* 0604feb5 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604feb5u; recomp_jump(c, 0x604feb8u); return;
}

void fn_0604feb8(X86 *RECOMP_CTX c) {
    {   /* 0604feb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604feb8u; recomp_jump(c, 0x604feb9u); return;
}

void fn_0604feb9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604feb9 MOV ECX,EDI */
    c->eip = 0x604feb9u; recomp_jump(c, 0x604febbu); return;
}

void fn_0604febb(X86 *RECOMP_CTX c) {
    {   /* 0604febb CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fec0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604febbu; recomp_jump(c, 0x604fec0u); return;
}

void fn_0604fec0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604fec0 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604fec0u; recomp_jump(c, 0x604fec3u); return;
}

void fn_0604fec3(X86 *RECOMP_CTX c) {
    {   /* 0604fec3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fec8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604fec3u; recomp_jump(c, 0x604fec8u); return;
}

void fn_0604fec8(X86 *RECOMP_CTX c) {
    {   /* 0604fec8 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604fec8u; recomp_jump(c, 0x604feccu); return;
}

void fn_0604fecc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604feccu; recomp_jump(c, 0x604ffc9u); return; }  /* 0604fecc JNE 0x604ffc9 */
    c->eip = 0x604feccu; recomp_jump(c, 0x604fed2u); return;
}

void fn_0604fed2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0604fed2 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x604fed2u; recomp_jump(c, 0x604fed5u); return;
}

void fn_0604fed5(X86 *RECOMP_CTX c) {
    {   /* 0604fed5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fed5u; recomp_jump(c, 0x604fed6u); return;
}

void fn_0604fed6(X86 *RECOMP_CTX c) {
    {   /* 0604fed6 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fedbu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604fed6u; recomp_jump(c, 0x604fedbu); return;
}

void fn_0604fedb(X86 *RECOMP_CTX c) {
    {   /* 0604fedb ADD ESP,0x4 */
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
    c->eip = 0x604fedbu; recomp_jump(c, 0x604fedeu); return;
}

void fn_0604fede(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 0604fede LEA ECX,dword ptr [EBP + -0x190] */
    c->eip = 0x604fedeu; recomp_jump(c, 0x604fee4u); return;
}

void fn_0604fee4(X86 *RECOMP_CTX c) {
    {   /* 0604fee4 CALL 0x6022580 */
        c->r[4] -= 4; wr32(c->r[4], 0x604fee9u);
        recomp_call(c, 0x6022580u);
    }
    c->eip = 0x604fee4u; recomp_jump(c, 0x604fee9u); return;
}

void fn_0604fee9(X86 *RECOMP_CTX c) {
    {   /* 0604fee9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604fee9u; recomp_jump(c, 0x604feeau); return;
}

void fn_0604feea(X86 *RECOMP_CTX c) {
    {   /* 0604feea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604feeau; recomp_jump(c, 0x604feebu); return;
}

void fn_0604feeb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604feeb MOV ESP,EBP */
    c->eip = 0x604feebu; recomp_jump(c, 0x604feedu); return;
}

void fn_0604feed(X86 *RECOMP_CTX c) {
    {   /* 0604feed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604feedu; recomp_jump(c, 0x604feeeu); return;
}

void fn_0604feee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604feee RET 0xc */
}

void fn_0604fef1(X86 *RECOMP_CTX c) {
    {   /* 0604fef1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fef1u; recomp_jump(c, 0x604fef2u); return;
}

void fn_0604fef2(X86 *RECOMP_CTX c) {
    {   /* 0604fef2 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fef2u; recomp_jump(c, 0x604fef7u); return;
}

void fn_0604fef7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604fef7 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604fef7u; recomp_jump(c, 0x604fefau); return;
}

void fn_0604fefa(X86 *RECOMP_CTX c) {
    {   /* 0604fefa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604ff00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fefau; recomp_jump(c, 0x604ff00u); return;
}

void fn_0604ff00(X86 *RECOMP_CTX c) {
    {   /* 0604ff00 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604ff00u; recomp_jump(c, 0x604ff02u); return;
}

void fn_0604ff02(X86 *RECOMP_CTX c) {
    {   /* 0604ff02 XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604ff02u; recomp_jump(c, 0x604ff04u); return;
}

void fn_0604ff04(X86 *RECOMP_CTX c) {
    {   /* 0604ff04 CMP dword ptr [EBP + -0x17c],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffe84u);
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
    c->eip = 0x604ff04u; recomp_jump(c, 0x604ff0au); return;
}

void fn_0604ff0a(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x604ff0au; recomp_jump(c, 0x604ff75u); return; }  /* 0604ff0a JBE 0x604ff75 */
    c->eip = 0x604ff0au; recomp_jump(c, 0x604ff0cu); return;
}

void fn_0604ff0c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffe74u));  /* 0604ff0c MOV EAX,dword ptr [EBP + -0x18c] */
    c->eip = 0x604ff0cu; recomp_jump(c, 0x604ff12u); return;
}

void fn_0604ff12(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffe88u));  /* 0604ff12 MOV EDX,dword ptr [EBP + -0x178] */
    c->eip = 0x604ff12u; recomp_jump(c, 0x604ff18u); return;
}

void fn_0604ff18(X86 *RECOMP_CTX c) {
    {   /* 0604ff18 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604ff18u; recomp_jump(c, 0x604ff1au); return;
}

void fn_0604ff1a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604ff1au; recomp_jump(c, 0x604ff46u); return; }  /* 0604ff1a JNE 0x604ff46 */
    c->eip = 0x604ff1au; recomp_jump(c, 0x604ff1cu); return;
}

void fn_0604ff1c(X86 *RECOMP_CTX c) {
    {   /* 0604ff1c CMP EDX,0x10 */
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
    c->eip = 0x604ff1cu; recomp_jump(c, 0x604ff1fu); return;
}

void fn_0604ff1f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604ff1f MOV ECX,EAX */
    c->eip = 0x604ff1fu; recomp_jump(c, 0x604ff21u); return;
}

void fn_0604ff21(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604ff21u; recomp_jump(c, 0x604ff29u); return; }  /* 0604ff21 JAE 0x604ff29 */
    c->eip = 0x604ff21u; recomp_jump(c, 0x604ff23u); return;
}

void fn_0604ff23(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 0604ff23 LEA ECX,dword ptr [EBP + -0x18c] */
    c->eip = 0x604ff23u; recomp_jump(c, 0x604ff29u); return;
}

void fn_0604ff29(X86 *RECOMP_CTX c) {
    {   /* 0604ff29 CMP byte ptr [ECX + ESI*0x1],0x2f */
        uint32_t ad_ = (c->r[1] + c->r[6]);
        uint32_t a_ = rd8(ad_), b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604ff29u; recomp_jump(c, 0x604ff2du); return;
}

void fn_0604ff2d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604ff2du; recomp_jump(c, 0x604ff42u); return; }  /* 0604ff2d JE 0x604ff42 */
    c->eip = 0x604ff2du; recomp_jump(c, 0x604ff2fu); return;
}

void fn_0604ff2f(X86 *RECOMP_CTX c) {
    {   /* 0604ff2f CMP EDX,0x10 */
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
    c->eip = 0x604ff2fu; recomp_jump(c, 0x604ff32u); return;
}

void fn_0604ff32(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604ff32 MOV ECX,EAX */
    c->eip = 0x604ff32u; recomp_jump(c, 0x604ff34u); return;
}

void fn_0604ff34(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604ff34u; recomp_jump(c, 0x604ff3cu); return; }  /* 0604ff34 JAE 0x604ff3c */
    c->eip = 0x604ff34u; recomp_jump(c, 0x604ff36u); return;
}

void fn_0604ff36(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 0604ff36 LEA ECX,dword ptr [EBP + -0x18c] */
    c->eip = 0x604ff36u; recomp_jump(c, 0x604ff3cu); return;
}

void fn_0604ff3c(X86 *RECOMP_CTX c) {
    {   /* 0604ff3c CMP byte ptr [ECX + ESI*0x1],0x5c */
        uint32_t ad_ = (c->r[1] + c->r[6]);
        uint32_t a_ = rd8(ad_), b_ = 0x5cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604ff3cu; recomp_jump(c, 0x604ff40u); return;
}

void fn_0604ff40(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604ff40u; recomp_jump(c, 0x604ff6au); return; }  /* 0604ff40 JNE 0x604ff6a */
    c->eip = 0x604ff40u; recomp_jump(c, 0x604ff42u); return;
}

void fn_0604ff42(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0604ff42 MOV BL,0x1 */
    c->eip = 0x604ff42u; recomp_jump(c, 0x604ff44u); return;
}

void fn_0604ff44(X86 *RECOMP_CTX c) {
    c->eip = 0x604ff44u; recomp_jump(c, 0x604ff6au); return;  /* 0604ff44 JMP 0x604ff6a */
}

void fn_0604ff46(X86 *RECOMP_CTX c) {
    {   /* 0604ff46 CMP EDX,0x10 */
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
    c->eip = 0x604ff46u; recomp_jump(c, 0x604ff49u); return;
}

void fn_0604ff49(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604ff49u; recomp_jump(c, 0x604ff51u); return; }  /* 0604ff49 JAE 0x604ff51 */
    c->eip = 0x604ff49u; recomp_jump(c, 0x604ff4bu); return;
}

void fn_0604ff4b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffe74u);  /* 0604ff4b LEA EAX,dword ptr [EBP + -0x18c] */
    c->eip = 0x604ff4bu; recomp_jump(c, 0x604ff51u); return;
}

void fn_0604ff51(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[6]))) & 0xffu);  /* 0604ff51 MOV DL,byte ptr [EAX + ESI*0x1] */
    c->eip = 0x604ff51u; recomp_jump(c, 0x604ff54u); return;
}

void fn_0604ff54(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604ff54 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604ff54u; recomp_jump(c, 0x604ff57u); return;
}

void fn_0604ff57(X86 *RECOMP_CTX c) {
    {   /* 0604ff57 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ff57u; recomp_jump(c, 0x604ff58u); return;
}

void fn_0604ff58(X86 *RECOMP_CTX c) {
    {   /* 0604ff58 CALL dword ptr [0x60d71a4] */
        uint32_t t_ = rd32(0x60d71a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x604ff5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ff58u; recomp_jump(c, 0x604ff5eu); return;
}

void fn_0604ff5e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffe74u));  /* 0604ff5e MOV EAX,dword ptr [EBP + -0x18c] */
    c->eip = 0x604ff5eu; recomp_jump(c, 0x604ff64u); return;
}

void fn_0604ff64(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffe88u));  /* 0604ff64 MOV EDX,dword ptr [EBP + -0x178] */
    c->eip = 0x604ff64u; recomp_jump(c, 0x604ff6au); return;
}

void fn_0604ff6a(X86 *RECOMP_CTX c) {
    {   /* 0604ff6a ADD ESI,0x1 */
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
    c->eip = 0x604ff6au; recomp_jump(c, 0x604ff6du); return;
}

void fn_0604ff6d(X86 *RECOMP_CTX c) {
    {   /* 0604ff6d CMP ESI,dword ptr [EBP + -0x17c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffe84u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604ff6du; recomp_jump(c, 0x604ff73u); return;
}

void fn_0604ff73(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x604ff73u; recomp_jump(c, 0x604ff18u); return; }  /* 0604ff73 JB 0x604ff18 */
    c->eip = 0x604ff73u; recomp_jump(c, 0x604ff75u); return;
}

void fn_0604ff75(X86 *RECOMP_CTX c) {
    {   /* 0604ff75 CMP dword ptr [EBP + -0x24],0x10 */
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
    c->eip = 0x604ff75u; recomp_jump(c, 0x604ff79u); return;
}

void fn_0604ff79(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0604ff79 MOV EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x604ff79u; recomp_jump(c, 0x604ff7cu); return;
}

void fn_0604ff7c(X86 *RECOMP_CTX c) {
    {   /* 0604ff7c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604ff7cu; recomp_jump(c, 0x604ff7du); return;
}

void fn_0604ff7d(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604ff7du; recomp_jump(c, 0x604ff82u); return; }  /* 0604ff7d JAE 0x604ff82 */
    c->eip = 0x604ff7du; recomp_jump(c, 0x604ff7fu); return;
}

void fn_0604ff7f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0604ff7f LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x604ff7fu; recomp_jump(c, 0x604ff82u); return;
}

void fn_0604ff82(X86 *RECOMP_CTX c) {
    {   /* 0604ff82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ff82u; recomp_jump(c, 0x604ff83u); return;
}

void fn_0604ff83(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0604ff83 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x604ff83u; recomp_jump(c, 0x604ff86u); return;
}

void fn_0604ff86(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0604ff86 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x604ff86u; recomp_jump(c, 0x604ff8du); return;
}

void fn_0604ff8d(X86 *RECOMP_CTX c) {
    {   /* 0604ff8d CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ff92u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604ff8du; recomp_jump(c, 0x604ff92u); return;
}

void fn_0604ff92(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604ff92 FLD double ptr [0x60d79c8] */
    c->eip = 0x604ff92u; recomp_jump(c, 0x604ff98u); return;
}

void fn_0604ff98(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0604ff98 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x604ff98u; recomp_jump(c, 0x604ff9bu); return;
}

void fn_0604ff9b(X86 *RECOMP_CTX c) {
    {   /* 0604ff9b FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604ff9bu; recomp_jump(c, 0x604ff9eu); return;
}

void fn_0604ff9e(X86 *RECOMP_CTX c) {
    {   /* 0604ff9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ff9eu; recomp_jump(c, 0x604ff9fu); return;
}

void fn_0604ff9f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604ff9f MOV ECX,EDI */
    c->eip = 0x604ff9fu; recomp_jump(c, 0x604ffa1u); return;
}

void fn_0604ffa1(X86 *RECOMP_CTX c) {
    {   /* 0604ffa1 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ffa6u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604ffa1u; recomp_jump(c, 0x604ffa6u); return;
}

void fn_0604ffa6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604ffa6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604ffa6u; recomp_jump(c, 0x604ffa9u); return;
}

void fn_0604ffa9(X86 *RECOMP_CTX c) {
    {   /* 0604ffa9 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ffaeu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604ffa9u; recomp_jump(c, 0x604ffaeu); return;
}

void fn_0604ffae(X86 *RECOMP_CTX c) {
    {   /* 0604ffae CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604ffaeu; recomp_jump(c, 0x604ffb2u); return;
}

void fn_0604ffb2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604ffb2u; recomp_jump(c, 0x604ffc0u); return; }  /* 0604ffb2 JNE 0x604ffc0 */
    c->eip = 0x604ffb2u; recomp_jump(c, 0x604ffb4u); return;
}

void fn_0604ffb4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0604ffb4 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x604ffb4u; recomp_jump(c, 0x604ffb7u); return;
}

void fn_0604ffb7(X86 *RECOMP_CTX c) {
    {   /* 0604ffb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ffb7u; recomp_jump(c, 0x604ffb8u); return;
}

void fn_0604ffb8(X86 *RECOMP_CTX c) {
    {   /* 0604ffb8 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ffbdu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604ffb8u; recomp_jump(c, 0x604ffbdu); return;
}

void fn_0604ffbd(X86 *RECOMP_CTX c) {
    {   /* 0604ffbd ADD ESP,0x4 */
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
    c->eip = 0x604ffbdu; recomp_jump(c, 0x604ffc0u); return;
}

void fn_0604ffc0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604ffc0 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604ffc0u; recomp_jump(c, 0x604ffc3u); return;
}

void fn_0604ffc3(X86 *RECOMP_CTX c) {
    {   /* 0604ffc3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604ffc9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ffc3u; recomp_jump(c, 0x604ffc9u); return;
}

void fn_0604ffc9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 0604ffc9 LEA ECX,dword ptr [EBP + -0x190] */
    c->eip = 0x604ffc9u; recomp_jump(c, 0x604ffcfu); return;
}

void fn_0604ffcf(X86 *RECOMP_CTX c) {
    {   /* 0604ffcf CALL 0x6022580 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ffd4u);
        recomp_call(c, 0x6022580u);
    }
    c->eip = 0x604ffcfu; recomp_jump(c, 0x604ffd4u); return;
}

void fn_0604ffd4(X86 *RECOMP_CTX c) {
    {   /* 0604ffd4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604ffd4u; recomp_jump(c, 0x604ffd5u); return;
}

void fn_0604ffd5(X86 *RECOMP_CTX c) {
    {   /* 0604ffd5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604ffd5u; recomp_jump(c, 0x604ffd6u); return;
}

void fn_0604ffd6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604ffd6 MOV ESP,EBP */
    c->eip = 0x604ffd6u; recomp_jump(c, 0x604ffd8u); return;
}

void fn_0604ffd8(X86 *RECOMP_CTX c) {
    {   /* 0604ffd8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604ffd8u; recomp_jump(c, 0x604ffd9u); return;
}

void fn_0604ffd9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604ffd9 RET 0xc */
}

void fn_0604ffe0(X86 *RECOMP_CTX c) {
    {   /* 0604ffe0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ffe0u; recomp_jump(c, 0x604ffe1u); return;
}

void fn_0604ffe1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604ffe1 MOV EBP,ESP */
    c->eip = 0x604ffe1u; recomp_jump(c, 0x604ffe3u); return;
}

void fn_0604ffe3(X86 *RECOMP_CTX c) {
    {   /* 0604ffe3 SUB ESP,0x174 */
        uint32_t a_ = c->r[4], b_ = 0x174u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604ffe3u; recomp_jump(c, 0x604ffe9u); return;
}

void fn_0604ffe9(X86 *RECOMP_CTX c) {
    {   /* 0604ffe9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ffe9u; recomp_jump(c, 0x604ffeau); return;
}

void fn_0604ffea(X86 *RECOMP_CTX c) {
    {   /* 0604ffea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ffeau; recomp_jump(c, 0x604ffebu); return;
}

void fn_0604ffeb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604ffeb MOV ESI,ECX */
    c->eip = 0x604ffebu; recomp_jump(c, 0x604ffedu); return;
}

void fn_0604ffed(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604ffed MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604ffedu; recomp_jump(c, 0x604fff3u); return;
}

void fn_0604fff3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604fff3 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604fff3u; recomp_jump(c, 0x604fff5u); return;
}

void fn_0604fff5(X86 *RECOMP_CTX c) {
    {   /* 0604fff5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604fff5u; recomp_jump(c, 0x604fff6u); return;
}

void fn_0604fff6(X86 *RECOMP_CTX c) {
    {   /* 0604fff6 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604fff9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604fff6u; recomp_jump(c, 0x604fff9u); return;
}

void fn_0604fff9(X86 *RECOMP_CTX c) {
    {   /* 0604fff9 OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604fff9u; recomp_jump(c, 0x604fffcu); return;
}

void fn_0604fffc(X86 *RECOMP_CTX c) {
    {   /* 0604fffc CMP dword ptr [0x60ec604],EBX */
        uint32_t ad_ = 0x60ec604u;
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
    c->eip = 0x604fffcu; recomp_jump(c, 0x6050002u); return;
}

void fn_06050002(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06050002 MOV EDI,EAX */
    c->eip = 0x6050002u; recomp_jump(c, 0x6050004u); return;
}

void fn_06050004(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6050004u; recomp_jump(c, 0x6050054u); return; }  /* 06050004 JNE 0x6050054 */
    c->eip = 0x6050004u; recomp_jump(c, 0x6050006u); return;
}

void fn_06050006(X86 *RECOMP_CTX c) {
    {   /* 06050006 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050006u; recomp_jump(c, 0x605000bu); return;
}

void fn_0605000b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0605000b LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x605000bu; recomp_jump(c, 0x605000eu); return;
}

void fn_0605000e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0605000e MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x605000eu; recomp_jump(c, 0x6050015u); return;
}

void fn_06050015(X86 *RECOMP_CTX c) {
    {   /* 06050015 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x605001au);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6050015u; recomp_jump(c, 0x605001au); return;
}

void fn_0605001a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605001a FLD double ptr [0x60d79c8] */
    c->eip = 0x605001au; recomp_jump(c, 0x6050020u); return;
}

void fn_06050020(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06050020 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6050020u; recomp_jump(c, 0x6050023u); return;
}

void fn_06050023(X86 *RECOMP_CTX c) {
    {   /* 06050023 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6050023u; recomp_jump(c, 0x6050026u); return;
}

void fn_06050026(X86 *RECOMP_CTX c) {
    {   /* 06050026 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050026u; recomp_jump(c, 0x6050027u); return;
}

void fn_06050027(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050027 MOV ECX,ESI */
    c->eip = 0x6050027u; recomp_jump(c, 0x6050029u); return;
}

void fn_06050029(X86 *RECOMP_CTX c) {
    {   /* 06050029 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605002eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6050029u; recomp_jump(c, 0x605002eu); return;
}

void fn_0605002e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605002e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605002eu; recomp_jump(c, 0x6050031u); return;
}

void fn_06050031(X86 *RECOMP_CTX c) {
    {   /* 06050031 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050036u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6050031u; recomp_jump(c, 0x6050036u); return;
}

void fn_06050036(X86 *RECOMP_CTX c) {
    {   /* 06050036 CMP byte ptr [EBP + -0x18],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x6050036u; recomp_jump(c, 0x6050039u); return;
}

void fn_06050039(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6050039u; recomp_jump(c, 0x6050113u); return; }  /* 06050039 JNE 0x6050113 */
    c->eip = 0x6050039u; recomp_jump(c, 0x605003fu); return;
}

void fn_0605003f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0605003f MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x605003fu; recomp_jump(c, 0x6050042u); return;
}

void fn_06050042(X86 *RECOMP_CTX c) {
    {   /* 06050042 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050042u; recomp_jump(c, 0x6050043u); return;
}

void fn_06050043(X86 *RECOMP_CTX c) {
    {   /* 06050043 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050048u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6050043u; recomp_jump(c, 0x6050048u); return;
}

void fn_06050048(X86 *RECOMP_CTX c) {
    {   /* 06050048 ADD ESP,0x4 */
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
    c->eip = 0x6050048u; recomp_jump(c, 0x605004bu); return;
}

void fn_0605004b(X86 *RECOMP_CTX c) {
    {   /* 0605004b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605004bu; recomp_jump(c, 0x605004cu); return;
}

void fn_0605004c(X86 *RECOMP_CTX c) {
    {   /* 0605004c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605004cu; recomp_jump(c, 0x605004du); return;
}

void fn_0605004d(X86 *RECOMP_CTX c) {
    {   /* 0605004d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605004du; recomp_jump(c, 0x605004eu); return;
}

void fn_0605004e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605004e MOV ESP,EBP */
    c->eip = 0x605004eu; recomp_jump(c, 0x6050050u); return;
}

void fn_06050050(X86 *RECOMP_CTX c) {
    {   /* 06050050 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050050u; recomp_jump(c, 0x6050051u); return;
}

void fn_06050051(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050051 RET 0xc */
}

void fn_06050054(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 06050054 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x6050054u; recomp_jump(c, 0x605005au); return;
}

void fn_0605005a(X86 *RECOMP_CTX c) {
    {   /* 0605005a CALL 0x60224e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605005fu);
        recomp_call(c, 0x60224e0u);
    }
    c->eip = 0x605005au; recomp_jump(c, 0x605005fu); return;
}

void fn_0605005f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x60ec604u);  /* 0605005f MOV EDX,dword ptr [0x60ec604] */
    c->eip = 0x605005fu; recomp_jump(c, 0x6050065u); return;
}

void fn_06050065(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 06050065 MOV EAX,dword ptr [EDI] */
    c->eip = 0x6050065u; recomp_jump(c, 0x6050067u); return;
}

void fn_06050067(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 06050067 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x6050067u; recomp_jump(c, 0x605006du); return;
}

void fn_0605006d(X86 *RECOMP_CTX c) {
    {   /* 0605006d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605006du; recomp_jump(c, 0x605006eu); return;
}

void fn_0605006e(X86 *RECOMP_CTX c) {
    {   /* 0605006e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605006eu; recomp_jump(c, 0x605006fu); return;
}

void fn_0605006f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605006f MOV ECX,EDI */
    c->eip = 0x605006fu; recomp_jump(c, 0x6050071u); return;
}

void fn_06050071(X86 *RECOMP_CTX c) {
    {   /* 06050071 CALL dword ptr [EAX + 0x194] */
        uint32_t t_ = rd32((c->r[0] + 0x194u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050077u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050071u; recomp_jump(c, 0x6050077u); return;
}

void fn_06050077(X86 *RECOMP_CTX c) {
    {   /* 06050077 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050077u; recomp_jump(c, 0x6050079u); return;
}

void fn_06050079(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6050079u; recomp_jump(c, 0x60500b6u); return; }  /* 06050079 JNE 0x60500b6 */
    c->eip = 0x6050079u; recomp_jump(c, 0x605007bu); return;
}

void fn_0605007b(X86 *RECOMP_CTX c) {
    {   /* 0605007b PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605007bu; recomp_jump(c, 0x6050080u); return;
}

void fn_06050080(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 06050080 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x6050080u; recomp_jump(c, 0x6050083u); return;
}

void fn_06050083(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 06050083 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x6050083u; recomp_jump(c, 0x605008au); return;
}

void fn_0605008a(X86 *RECOMP_CTX c) {
    {   /* 0605008a CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x605008fu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x605008au; recomp_jump(c, 0x605008fu); return;
}

void fn_0605008f(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605008f FLD double ptr [0x60d79c8] */
    c->eip = 0x605008fu; recomp_jump(c, 0x6050095u); return;
}

void fn_06050095(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06050095 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6050095u; recomp_jump(c, 0x6050098u); return;
}

void fn_06050098(X86 *RECOMP_CTX c) {
    {   /* 06050098 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6050098u; recomp_jump(c, 0x605009bu); return;
}

void fn_0605009b(X86 *RECOMP_CTX c) {
    {   /* 0605009b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605009bu; recomp_jump(c, 0x605009cu); return;
}

void fn_0605009c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605009c MOV ECX,ESI */
    c->eip = 0x605009cu; recomp_jump(c, 0x605009eu); return;
}

void fn_0605009e(X86 *RECOMP_CTX c) {
    {   /* 0605009e CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60500a3u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605009eu; recomp_jump(c, 0x60500a3u); return;
}

void fn_060500a3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060500a3 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60500a3u; recomp_jump(c, 0x60500a6u); return;
}

void fn_060500a6(X86 *RECOMP_CTX c) {
    {   /* 060500a6 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60500abu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60500a6u; recomp_jump(c, 0x60500abu); return;
}

void fn_060500ab(X86 *RECOMP_CTX c) {
    {   /* 060500ab CMP byte ptr [EBP + -0x18],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x60500abu; recomp_jump(c, 0x60500aeu); return;
}

void fn_060500ae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60500aeu; recomp_jump(c, 0x6050108u); return; }  /* 060500ae JNE 0x6050108 */
    c->eip = 0x60500aeu; recomp_jump(c, 0x60500b0u); return;
}

void fn_060500b0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 060500b0 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60500b0u; recomp_jump(c, 0x60500b3u); return;
}

void fn_060500b3(X86 *RECOMP_CTX c) {
    {   /* 060500b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60500b3u; recomp_jump(c, 0x60500b4u); return;
}

void fn_060500b4(X86 *RECOMP_CTX c) {
    c->eip = 0x60500b4u; recomp_jump(c, 0x6050100u); return;  /* 060500b4 JMP 0x6050100 */
}

void fn_060500b6(X86 *RECOMP_CTX c) {
    {   /* 060500b6 CMP dword ptr [EBP + -0xec],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffff14u);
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
    c->eip = 0x60500b6u; recomp_jump(c, 0x60500bdu); return;
}

void fn_060500bd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff00u));  /* 060500bd MOV EAX,dword ptr [EBP + -0x100] */
    c->eip = 0x60500bdu; recomp_jump(c, 0x60500c3u); return;
}

void fn_060500c3(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x60500c3u; recomp_jump(c, 0x60500cbu); return; }  /* 060500c3 JAE 0x60500cb */
    c->eip = 0x60500c3u; recomp_jump(c, 0x60500c5u); return;
}

void fn_060500c5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 060500c5 LEA EAX,dword ptr [EBP + -0x100] */
    c->eip = 0x60500c5u; recomp_jump(c, 0x60500cbu); return;
}

void fn_060500cb(X86 *RECOMP_CTX c) {
    {   /* 060500cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60500cbu; recomp_jump(c, 0x60500ccu); return;
}

void fn_060500cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 060500cc LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x60500ccu; recomp_jump(c, 0x60500cfu); return;
}

void fn_060500cf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 060500cf MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x60500cfu; recomp_jump(c, 0x60500d6u); return;
}

void fn_060500d6(X86 *RECOMP_CTX c) {
    {   /* 060500d6 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60500dbu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60500d6u; recomp_jump(c, 0x60500dbu); return;
}

void fn_060500db(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060500db FLD double ptr [0x60d79c8] */
    c->eip = 0x60500dbu; recomp_jump(c, 0x60500e1u); return;
}

void fn_060500e1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 060500e1 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60500e1u; recomp_jump(c, 0x60500e4u); return;
}

void fn_060500e4(X86 *RECOMP_CTX c) {
    {   /* 060500e4 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60500e4u; recomp_jump(c, 0x60500e7u); return;
}

void fn_060500e7(X86 *RECOMP_CTX c) {
    {   /* 060500e7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60500e7u; recomp_jump(c, 0x60500e8u); return;
}

void fn_060500e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060500e8 MOV ECX,ESI */
    c->eip = 0x60500e8u; recomp_jump(c, 0x60500eau); return;
}

void fn_060500ea(X86 *RECOMP_CTX c) {
    {   /* 060500ea CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60500efu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60500eau; recomp_jump(c, 0x60500efu); return;
}

void fn_060500ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060500ef LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60500efu; recomp_jump(c, 0x60500f2u); return;
}

void fn_060500f2(X86 *RECOMP_CTX c) {
    {   /* 060500f2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60500f7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60500f2u; recomp_jump(c, 0x60500f7u); return;
}

void fn_060500f7(X86 *RECOMP_CTX c) {
    {   /* 060500f7 CMP byte ptr [EBP + -0x18],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x60500f7u; recomp_jump(c, 0x60500fau); return;
}

void fn_060500fa(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60500fau; recomp_jump(c, 0x6050108u); return; }  /* 060500fa JNE 0x6050108 */
    c->eip = 0x60500fau; recomp_jump(c, 0x60500fcu); return;
}

void fn_060500fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 060500fc MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60500fcu; recomp_jump(c, 0x60500ffu); return;
}

void fn_060500ff(X86 *RECOMP_CTX c) {
    {   /* 060500ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60500ffu; recomp_jump(c, 0x6050100u); return;
}

void fn_06050100(X86 *RECOMP_CTX c) {
    {   /* 06050100 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050105u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6050100u; recomp_jump(c, 0x6050105u); return;
}

void fn_06050105(X86 *RECOMP_CTX c) {
    {   /* 06050105 ADD ESP,0x4 */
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
    c->eip = 0x6050105u; recomp_jump(c, 0x6050108u); return;
}

void fn_06050108(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 06050108 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x6050108u; recomp_jump(c, 0x605010eu); return;
}

void fn_0605010e(X86 *RECOMP_CTX c) {
    {   /* 0605010e CALL 0x6022580 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050113u);
        recomp_call(c, 0x6022580u);
    }
    c->eip = 0x605010eu; recomp_jump(c, 0x6050113u); return;
}

void fn_06050113(X86 *RECOMP_CTX c) {
    {   /* 06050113 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6050113u; recomp_jump(c, 0x6050114u); return;
}

void fn_06050114(X86 *RECOMP_CTX c) {
    {   /* 06050114 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050114u; recomp_jump(c, 0x6050115u); return;
}

void fn_06050115(X86 *RECOMP_CTX c) {
    {   /* 06050115 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6050115u; recomp_jump(c, 0x6050116u); return;
}

void fn_06050116(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050116 MOV ESP,EBP */
    c->eip = 0x6050116u; recomp_jump(c, 0x6050118u); return;
}

void fn_06050118(X86 *RECOMP_CTX c) {
    {   /* 06050118 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050118u; recomp_jump(c, 0x6050119u); return;
}

void fn_06050119(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050119 RET 0xc */
}

void fn_06050120(X86 *RECOMP_CTX c) {
    {   /* 06050120 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050120u; recomp_jump(c, 0x6050121u); return;
}

void fn_06050121(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06050121 MOV EBP,ESP */
    c->eip = 0x6050121u; recomp_jump(c, 0x6050123u); return;
}

void fn_06050123(X86 *RECOMP_CTX c) {
    {   /* 06050123 SUB ESP,0x174 */
        uint32_t a_ = c->r[4], b_ = 0x174u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050123u; recomp_jump(c, 0x6050129u); return;
}

void fn_06050129(X86 *RECOMP_CTX c) {
    {   /* 06050129 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050129u; recomp_jump(c, 0x605012au); return;
}

void fn_0605012a(X86 *RECOMP_CTX c) {
    {   /* 0605012a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605012au; recomp_jump(c, 0x605012bu); return;
}

void fn_0605012b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0605012b MOV ESI,ECX */
    c->eip = 0x605012bu; recomp_jump(c, 0x605012du); return;
}

void fn_0605012d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605012d MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605012du; recomp_jump(c, 0x6050133u); return;
}

void fn_06050133(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050133 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050133u; recomp_jump(c, 0x6050135u); return;
}

void fn_06050135(X86 *RECOMP_CTX c) {
    {   /* 06050135 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050135u; recomp_jump(c, 0x6050136u); return;
}

void fn_06050136(X86 *RECOMP_CTX c) {
    {   /* 06050136 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050139u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050136u; recomp_jump(c, 0x6050139u); return;
}

void fn_06050139(X86 *RECOMP_CTX c) {
    {   /* 06050139 OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050139u; recomp_jump(c, 0x605013cu); return;
}

void fn_0605013c(X86 *RECOMP_CTX c) {
    {   /* 0605013c CMP dword ptr [0x60ec604],EBX */
        uint32_t ad_ = 0x60ec604u;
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
    c->eip = 0x605013cu; recomp_jump(c, 0x6050142u); return;
}

void fn_06050142(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06050142 MOV EDI,EAX */
    c->eip = 0x6050142u; recomp_jump(c, 0x6050144u); return;
}

void fn_06050144(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6050144u; recomp_jump(c, 0x6050194u); return; }  /* 06050144 JNE 0x6050194 */
    c->eip = 0x6050144u; recomp_jump(c, 0x6050146u); return;
}

void fn_06050146(X86 *RECOMP_CTX c) {
    {   /* 06050146 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050146u; recomp_jump(c, 0x605014bu); return;
}

void fn_0605014b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0605014b LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x605014bu; recomp_jump(c, 0x605014eu); return;
}

void fn_0605014e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0605014e MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x605014eu; recomp_jump(c, 0x6050155u); return;
}

void fn_06050155(X86 *RECOMP_CTX c) {
    {   /* 06050155 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x605015au);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6050155u; recomp_jump(c, 0x605015au); return;
}

void fn_0605015a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605015a FLD double ptr [0x60d79c8] */
    c->eip = 0x605015au; recomp_jump(c, 0x6050160u); return;
}

void fn_06050160(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06050160 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6050160u; recomp_jump(c, 0x6050163u); return;
}

void fn_06050163(X86 *RECOMP_CTX c) {
    {   /* 06050163 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6050163u; recomp_jump(c, 0x6050166u); return;
}

void fn_06050166(X86 *RECOMP_CTX c) {
    {   /* 06050166 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050166u; recomp_jump(c, 0x6050167u); return;
}

void fn_06050167(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050167 MOV ECX,ESI */
    c->eip = 0x6050167u; recomp_jump(c, 0x6050169u); return;
}

void fn_06050169(X86 *RECOMP_CTX c) {
    {   /* 06050169 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605016eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6050169u; recomp_jump(c, 0x605016eu); return;
}

void fn_0605016e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605016e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605016eu; recomp_jump(c, 0x6050171u); return;
}

void fn_06050171(X86 *RECOMP_CTX c) {
    {   /* 06050171 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050176u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6050171u; recomp_jump(c, 0x6050176u); return;
}

void fn_06050176(X86 *RECOMP_CTX c) {
    {   /* 06050176 CMP byte ptr [EBP + -0x18],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x6050176u; recomp_jump(c, 0x6050179u); return;
}

void fn_06050179(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6050179u; recomp_jump(c, 0x6050253u); return; }  /* 06050179 JNE 0x6050253 */
    c->eip = 0x6050179u; recomp_jump(c, 0x605017fu); return;
}

void fn_0605017f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0605017f MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x605017fu; recomp_jump(c, 0x6050182u); return;
}

void fn_06050182(X86 *RECOMP_CTX c) {
    {   /* 06050182 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050182u; recomp_jump(c, 0x6050183u); return;
}

void fn_06050183(X86 *RECOMP_CTX c) {
    {   /* 06050183 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050188u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6050183u; recomp_jump(c, 0x6050188u); return;
}

void fn_06050188(X86 *RECOMP_CTX c) {
    {   /* 06050188 ADD ESP,0x4 */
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
    c->eip = 0x6050188u; recomp_jump(c, 0x605018bu); return;
}

void fn_0605018b(X86 *RECOMP_CTX c) {
    {   /* 0605018b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605018bu; recomp_jump(c, 0x605018cu); return;
}

void fn_0605018c(X86 *RECOMP_CTX c) {
    {   /* 0605018c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605018cu; recomp_jump(c, 0x605018du); return;
}

void fn_0605018d(X86 *RECOMP_CTX c) {
    {   /* 0605018d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605018du; recomp_jump(c, 0x605018eu); return;
}

void fn_0605018e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605018e MOV ESP,EBP */
    c->eip = 0x605018eu; recomp_jump(c, 0x6050190u); return;
}

void fn_06050190(X86 *RECOMP_CTX c) {
    {   /* 06050190 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050190u; recomp_jump(c, 0x6050191u); return;
}

void fn_06050191(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050191 RET 0xc */
}

void fn_06050194(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 06050194 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x6050194u; recomp_jump(c, 0x605019au); return;
}

void fn_0605019a(X86 *RECOMP_CTX c) {
    {   /* 0605019a CALL 0x60224e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605019fu);
        recomp_call(c, 0x60224e0u);
    }
    c->eip = 0x605019au; recomp_jump(c, 0x605019fu); return;
}

void fn_0605019f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x60ec604u);  /* 0605019f MOV EDX,dword ptr [0x60ec604] */
    c->eip = 0x605019fu; recomp_jump(c, 0x60501a5u); return;
}

void fn_060501a5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060501a5 MOV EAX,dword ptr [EDI] */
    c->eip = 0x60501a5u; recomp_jump(c, 0x60501a7u); return;
}

void fn_060501a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 060501a7 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x60501a7u; recomp_jump(c, 0x60501adu); return;
}

void fn_060501ad(X86 *RECOMP_CTX c) {
    {   /* 060501ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60501adu; recomp_jump(c, 0x60501aeu); return;
}

void fn_060501ae(X86 *RECOMP_CTX c) {
    {   /* 060501ae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60501aeu; recomp_jump(c, 0x60501afu); return;
}

void fn_060501af(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060501af MOV ECX,EDI */
    c->eip = 0x60501afu; recomp_jump(c, 0x60501b1u); return;
}

void fn_060501b1(X86 *RECOMP_CTX c) {
    {   /* 060501b1 CALL dword ptr [EAX + 0x194] */
        uint32_t t_ = rd32((c->r[0] + 0x194u));
        c->r[4] -= 4; wr32(c->r[4], 0x60501b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60501b1u; recomp_jump(c, 0x60501b7u); return;
}

void fn_060501b7(X86 *RECOMP_CTX c) {
    {   /* 060501b7 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60501b7u; recomp_jump(c, 0x60501b9u); return;
}

void fn_060501b9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60501b9u; recomp_jump(c, 0x60501f6u); return; }  /* 060501b9 JNE 0x60501f6 */
    c->eip = 0x60501b9u; recomp_jump(c, 0x60501bbu); return;
}

void fn_060501bb(X86 *RECOMP_CTX c) {
    {   /* 060501bb PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60501bbu; recomp_jump(c, 0x60501c0u); return;
}

void fn_060501c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 060501c0 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x60501c0u; recomp_jump(c, 0x60501c3u); return;
}

void fn_060501c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 060501c3 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x60501c3u; recomp_jump(c, 0x60501cau); return;
}

void fn_060501ca(X86 *RECOMP_CTX c) {
    {   /* 060501ca CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60501cfu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60501cau; recomp_jump(c, 0x60501cfu); return;
}

void fn_060501cf(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060501cf FLD double ptr [0x60d79c8] */
    c->eip = 0x60501cfu; recomp_jump(c, 0x60501d5u); return;
}

void fn_060501d5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 060501d5 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x60501d5u; recomp_jump(c, 0x60501d8u); return;
}

void fn_060501d8(X86 *RECOMP_CTX c) {
    {   /* 060501d8 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60501d8u; recomp_jump(c, 0x60501dbu); return;
}

void fn_060501db(X86 *RECOMP_CTX c) {
    {   /* 060501db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60501dbu; recomp_jump(c, 0x60501dcu); return;
}

void fn_060501dc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060501dc MOV ECX,ESI */
    c->eip = 0x60501dcu; recomp_jump(c, 0x60501deu); return;
}

void fn_060501de(X86 *RECOMP_CTX c) {
    {   /* 060501de CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60501e3u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60501deu; recomp_jump(c, 0x60501e3u); return;
}

void fn_060501e3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060501e3 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60501e3u; recomp_jump(c, 0x60501e6u); return;
}

void fn_060501e6(X86 *RECOMP_CTX c) {
    {   /* 060501e6 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60501ebu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60501e6u; recomp_jump(c, 0x60501ebu); return;
}

void fn_060501eb(X86 *RECOMP_CTX c) {
    {   /* 060501eb CMP byte ptr [EBP + -0x18],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x60501ebu; recomp_jump(c, 0x60501eeu); return;
}

void fn_060501ee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60501eeu; recomp_jump(c, 0x6050248u); return; }  /* 060501ee JNE 0x6050248 */
    c->eip = 0x60501eeu; recomp_jump(c, 0x60501f0u); return;
}

void fn_060501f0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 060501f0 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60501f0u; recomp_jump(c, 0x60501f3u); return;
}

void fn_060501f3(X86 *RECOMP_CTX c) {
    {   /* 060501f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60501f3u; recomp_jump(c, 0x60501f4u); return;
}

void fn_060501f4(X86 *RECOMP_CTX c) {
    c->eip = 0x60501f4u; recomp_jump(c, 0x6050240u); return;  /* 060501f4 JMP 0x6050240 */
}

void fn_060501f6(X86 *RECOMP_CTX c) {
    {   /* 060501f6 CMP dword ptr [EBP + -0xb4],0x10 */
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
    c->eip = 0x60501f6u; recomp_jump(c, 0x60501fdu); return;
}

void fn_060501fd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff38u));  /* 060501fd MOV EAX,dword ptr [EBP + -0xc8] */
    c->eip = 0x60501fdu; recomp_jump(c, 0x6050203u); return;
}

void fn_06050203(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6050203u; recomp_jump(c, 0x605020bu); return; }  /* 06050203 JAE 0x605020b */
    c->eip = 0x6050203u; recomp_jump(c, 0x6050205u); return;
}

void fn_06050205(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 06050205 LEA EAX,dword ptr [EBP + -0xc8] */
    c->eip = 0x6050205u; recomp_jump(c, 0x605020bu); return;
}

void fn_0605020b(X86 *RECOMP_CTX c) {
    {   /* 0605020b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605020bu; recomp_jump(c, 0x605020cu); return;
}

void fn_0605020c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0605020c LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x605020cu; recomp_jump(c, 0x605020fu); return;
}

void fn_0605020f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0605020f MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x605020fu; recomp_jump(c, 0x6050216u); return;
}

void fn_06050216(X86 *RECOMP_CTX c) {
    {   /* 06050216 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x605021bu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6050216u; recomp_jump(c, 0x605021bu); return;
}

void fn_0605021b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605021b FLD double ptr [0x60d79c8] */
    c->eip = 0x605021bu; recomp_jump(c, 0x6050221u); return;
}

void fn_06050221(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06050221 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6050221u; recomp_jump(c, 0x6050224u); return;
}

void fn_06050224(X86 *RECOMP_CTX c) {
    {   /* 06050224 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6050224u; recomp_jump(c, 0x6050227u); return;
}

void fn_06050227(X86 *RECOMP_CTX c) {
    {   /* 06050227 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050227u; recomp_jump(c, 0x6050228u); return;
}

void fn_06050228(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050228 MOV ECX,ESI */
    c->eip = 0x6050228u; recomp_jump(c, 0x605022au); return;
}

void fn_0605022a(X86 *RECOMP_CTX c) {
    {   /* 0605022a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605022fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605022au; recomp_jump(c, 0x605022fu); return;
}

void fn_0605022f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605022f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605022fu; recomp_jump(c, 0x6050232u); return;
}

void fn_06050232(X86 *RECOMP_CTX c) {
    {   /* 06050232 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050237u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6050232u; recomp_jump(c, 0x6050237u); return;
}

void fn_06050237(X86 *RECOMP_CTX c) {
    {   /* 06050237 CMP byte ptr [EBP + -0x18],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x6050237u; recomp_jump(c, 0x605023au); return;
}

void fn_0605023a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605023au; recomp_jump(c, 0x6050248u); return; }  /* 0605023a JNE 0x6050248 */
    c->eip = 0x605023au; recomp_jump(c, 0x605023cu); return;
}

void fn_0605023c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0605023c MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x605023cu; recomp_jump(c, 0x605023fu); return;
}

void fn_0605023f(X86 *RECOMP_CTX c) {
    {   /* 0605023f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605023fu; recomp_jump(c, 0x6050240u); return;
}

void fn_06050240(X86 *RECOMP_CTX c) {
    {   /* 06050240 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050245u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6050240u; recomp_jump(c, 0x6050245u); return;
}

void fn_06050245(X86 *RECOMP_CTX c) {
    {   /* 06050245 ADD ESP,0x4 */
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
    c->eip = 0x6050245u; recomp_jump(c, 0x6050248u); return;
}

void fn_06050248(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 06050248 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x6050248u; recomp_jump(c, 0x605024eu); return;
}

void fn_0605024e(X86 *RECOMP_CTX c) {
    {   /* 0605024e CALL 0x6022580 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050253u);
        recomp_call(c, 0x6022580u);
    }
    c->eip = 0x605024eu; recomp_jump(c, 0x6050253u); return;
}

void fn_06050253(X86 *RECOMP_CTX c) {
    {   /* 06050253 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6050253u; recomp_jump(c, 0x6050254u); return;
}

void fn_06050254(X86 *RECOMP_CTX c) {
    {   /* 06050254 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050254u; recomp_jump(c, 0x6050255u); return;
}

void fn_06050255(X86 *RECOMP_CTX c) {
    {   /* 06050255 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6050255u; recomp_jump(c, 0x6050256u); return;
}

void fn_06050256(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050256 MOV ESP,EBP */
    c->eip = 0x6050256u; recomp_jump(c, 0x6050258u); return;
}

void fn_06050258(X86 *RECOMP_CTX c) {
    {   /* 06050258 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050258u; recomp_jump(c, 0x6050259u); return;
}

void fn_06050259(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050259 RET 0xc */
}

void fn_06050260(X86 *RECOMP_CTX c) {
    {   /* 06050260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050260u; recomp_jump(c, 0x6050261u); return;
}

void fn_06050261(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06050261 MOV EBP,ESP */
    c->eip = 0x6050261u; recomp_jump(c, 0x6050263u); return;
}

void fn_06050263(X86 *RECOMP_CTX c) {
    {   /* 06050263 SUB ESP,0x174 */
        uint32_t a_ = c->r[4], b_ = 0x174u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050263u; recomp_jump(c, 0x6050269u); return;
}

void fn_06050269(X86 *RECOMP_CTX c) {
    {   /* 06050269 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050269u; recomp_jump(c, 0x605026au); return;
}

void fn_0605026a(X86 *RECOMP_CTX c) {
    {   /* 0605026a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605026au; recomp_jump(c, 0x605026bu); return;
}

void fn_0605026b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0605026b MOV ESI,ECX */
    c->eip = 0x605026bu; recomp_jump(c, 0x605026du); return;
}

void fn_0605026d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605026d MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605026du; recomp_jump(c, 0x6050273u); return;
}

void fn_06050273(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050273 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050273u; recomp_jump(c, 0x6050275u); return;
}

void fn_06050275(X86 *RECOMP_CTX c) {
    {   /* 06050275 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050275u; recomp_jump(c, 0x6050276u); return;
}

void fn_06050276(X86 *RECOMP_CTX c) {
    {   /* 06050276 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050279u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050276u; recomp_jump(c, 0x6050279u); return;
}

void fn_06050279(X86 *RECOMP_CTX c) {
    {   /* 06050279 OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050279u; recomp_jump(c, 0x605027cu); return;
}

void fn_0605027c(X86 *RECOMP_CTX c) {
    {   /* 0605027c CMP dword ptr [0x60ec604],EBX */
        uint32_t ad_ = 0x60ec604u;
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
    c->eip = 0x605027cu; recomp_jump(c, 0x6050282u); return;
}

void fn_06050282(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06050282 MOV EDI,EAX */
    c->eip = 0x6050282u; recomp_jump(c, 0x6050284u); return;
}

void fn_06050284(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6050284u; recomp_jump(c, 0x60502d4u); return; }  /* 06050284 JNE 0x60502d4 */
    c->eip = 0x6050284u; recomp_jump(c, 0x6050286u); return;
}

void fn_06050286(X86 *RECOMP_CTX c) {
    {   /* 06050286 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050286u; recomp_jump(c, 0x605028bu); return;
}

void fn_0605028b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0605028b LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x605028bu; recomp_jump(c, 0x605028eu); return;
}

void fn_0605028e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0605028e MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x605028eu; recomp_jump(c, 0x6050295u); return;
}

void fn_06050295(X86 *RECOMP_CTX c) {
    {   /* 06050295 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x605029au);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6050295u; recomp_jump(c, 0x605029au); return;
}

void fn_0605029a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605029a FLD double ptr [0x60d79c8] */
    c->eip = 0x605029au; recomp_jump(c, 0x60502a0u); return;
}

void fn_060502a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060502a0 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60502a0u; recomp_jump(c, 0x60502a3u); return;
}

void fn_060502a3(X86 *RECOMP_CTX c) {
    {   /* 060502a3 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60502a3u; recomp_jump(c, 0x60502a6u); return;
}

void fn_060502a6(X86 *RECOMP_CTX c) {
    {   /* 060502a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60502a6u; recomp_jump(c, 0x60502a7u); return;
}

void fn_060502a7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060502a7 MOV ECX,ESI */
    c->eip = 0x60502a7u; recomp_jump(c, 0x60502a9u); return;
}

void fn_060502a9(X86 *RECOMP_CTX c) {
    {   /* 060502a9 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60502aeu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60502a9u; recomp_jump(c, 0x60502aeu); return;
}

void fn_060502ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060502ae LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60502aeu; recomp_jump(c, 0x60502b1u); return;
}

void fn_060502b1(X86 *RECOMP_CTX c) {
    {   /* 060502b1 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60502b6u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60502b1u; recomp_jump(c, 0x60502b6u); return;
}

void fn_060502b6(X86 *RECOMP_CTX c) {
    {   /* 060502b6 CMP byte ptr [EBP + -0x18],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x60502b6u; recomp_jump(c, 0x60502b9u); return;
}

void fn_060502b9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60502b9u; recomp_jump(c, 0x6050390u); return; }  /* 060502b9 JNE 0x6050390 */
    c->eip = 0x60502b9u; recomp_jump(c, 0x60502bfu); return;
}

void fn_060502bf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 060502bf MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x60502bfu; recomp_jump(c, 0x60502c2u); return;
}

void fn_060502c2(X86 *RECOMP_CTX c) {
    {   /* 060502c2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60502c2u; recomp_jump(c, 0x60502c3u); return;
}

void fn_060502c3(X86 *RECOMP_CTX c) {
    {   /* 060502c3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60502c8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60502c3u; recomp_jump(c, 0x60502c8u); return;
}

void fn_060502c8(X86 *RECOMP_CTX c) {
    {   /* 060502c8 ADD ESP,0x4 */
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
    c->eip = 0x60502c8u; recomp_jump(c, 0x60502cbu); return;
}

void fn_060502cb(X86 *RECOMP_CTX c) {
    {   /* 060502cb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60502cbu; recomp_jump(c, 0x60502ccu); return;
}

void fn_060502cc(X86 *RECOMP_CTX c) {
    {   /* 060502cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60502ccu; recomp_jump(c, 0x60502cdu); return;
}

void fn_060502cd(X86 *RECOMP_CTX c) {
    {   /* 060502cd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60502cdu; recomp_jump(c, 0x60502ceu); return;
}

void fn_060502ce(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060502ce MOV ESP,EBP */
    c->eip = 0x60502ceu; recomp_jump(c, 0x60502d0u); return;
}

void fn_060502d0(X86 *RECOMP_CTX c) {
    {   /* 060502d0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60502d0u; recomp_jump(c, 0x60502d1u); return;
}

void fn_060502d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060502d1 RET 0xc */
}

void fn_060502d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 060502d4 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x60502d4u; recomp_jump(c, 0x60502dau); return;
}

void fn_060502da(X86 *RECOMP_CTX c) {
    {   /* 060502da CALL 0x60224e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60502dfu);
        recomp_call(c, 0x60224e0u);
    }
    c->eip = 0x60502dau; recomp_jump(c, 0x60502dfu); return;
}

void fn_060502df(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x60ec604u);  /* 060502df MOV EDX,dword ptr [0x60ec604] */
    c->eip = 0x60502dfu; recomp_jump(c, 0x60502e5u); return;
}

void fn_060502e5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060502e5 MOV EAX,dword ptr [EDI] */
    c->eip = 0x60502e5u; recomp_jump(c, 0x60502e7u); return;
}

void fn_060502e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 060502e7 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x60502e7u; recomp_jump(c, 0x60502edu); return;
}

void fn_060502ed(X86 *RECOMP_CTX c) {
    {   /* 060502ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60502edu; recomp_jump(c, 0x60502eeu); return;
}

void fn_060502ee(X86 *RECOMP_CTX c) {
    {   /* 060502ee PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60502eeu; recomp_jump(c, 0x60502efu); return;
}

void fn_060502ef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060502ef MOV ECX,EDI */
    c->eip = 0x60502efu; recomp_jump(c, 0x60502f1u); return;
}

void fn_060502f1(X86 *RECOMP_CTX c) {
    {   /* 060502f1 CALL dword ptr [EAX + 0x194] */
        uint32_t t_ = rd32((c->r[0] + 0x194u));
        c->r[4] -= 4; wr32(c->r[4], 0x60502f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60502f1u; recomp_jump(c, 0x60502f7u); return;
}

void fn_060502f7(X86 *RECOMP_CTX c) {
    {   /* 060502f7 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60502f7u; recomp_jump(c, 0x60502f9u); return;
}

void fn_060502f9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60502f9u; recomp_jump(c, 0x6050336u); return; }  /* 060502f9 JNE 0x6050336 */
    c->eip = 0x60502f9u; recomp_jump(c, 0x60502fbu); return;
}

void fn_060502fb(X86 *RECOMP_CTX c) {
    {   /* 060502fb PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60502fbu; recomp_jump(c, 0x6050300u); return;
}

void fn_06050300(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 06050300 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x6050300u; recomp_jump(c, 0x6050303u); return;
}

void fn_06050303(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 06050303 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x6050303u; recomp_jump(c, 0x605030au); return;
}

void fn_0605030a(X86 *RECOMP_CTX c) {
    {   /* 0605030a CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x605030fu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x605030au; recomp_jump(c, 0x605030fu); return;
}

void fn_0605030f(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605030f FLD double ptr [0x60d79c8] */
    c->eip = 0x605030fu; recomp_jump(c, 0x6050315u); return;
}

void fn_06050315(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06050315 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6050315u; recomp_jump(c, 0x6050318u); return;
}

void fn_06050318(X86 *RECOMP_CTX c) {
    {   /* 06050318 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6050318u; recomp_jump(c, 0x605031bu); return;
}

void fn_0605031b(X86 *RECOMP_CTX c) {
    {   /* 0605031b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605031bu; recomp_jump(c, 0x605031cu); return;
}

void fn_0605031c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605031c MOV ECX,ESI */
    c->eip = 0x605031cu; recomp_jump(c, 0x605031eu); return;
}

void fn_0605031e(X86 *RECOMP_CTX c) {
    {   /* 0605031e CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050323u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605031eu; recomp_jump(c, 0x6050323u); return;
}

void fn_06050323(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06050323 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6050323u; recomp_jump(c, 0x6050326u); return;
}

void fn_06050326(X86 *RECOMP_CTX c) {
    {   /* 06050326 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605032bu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6050326u; recomp_jump(c, 0x605032bu); return;
}

void fn_0605032b(X86 *RECOMP_CTX c) {
    {   /* 0605032b CMP byte ptr [EBP + -0x18],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x605032bu; recomp_jump(c, 0x605032eu); return;
}

void fn_0605032e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605032eu; recomp_jump(c, 0x6050385u); return; }  /* 0605032e JNE 0x6050385 */
    c->eip = 0x605032eu; recomp_jump(c, 0x6050330u); return;
}

void fn_06050330(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06050330 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6050330u; recomp_jump(c, 0x6050333u); return;
}

void fn_06050333(X86 *RECOMP_CTX c) {
    {   /* 06050333 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050333u; recomp_jump(c, 0x6050334u); return;
}

void fn_06050334(X86 *RECOMP_CTX c) {
    c->eip = 0x6050334u; recomp_jump(c, 0x605037du); return;  /* 06050334 JMP 0x605037d */
}

void fn_06050336(X86 *RECOMP_CTX c) {
    {   /* 06050336 CMP dword ptr [EBP + -0x7c],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffff84u);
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
    c->eip = 0x6050336u; recomp_jump(c, 0x605033au); return;
}

void fn_0605033a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff70u));  /* 0605033a MOV EAX,dword ptr [EBP + -0x90] */
    c->eip = 0x605033au; recomp_jump(c, 0x6050340u); return;
}

void fn_06050340(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6050340u; recomp_jump(c, 0x6050348u); return; }  /* 06050340 JAE 0x6050348 */
    c->eip = 0x6050340u; recomp_jump(c, 0x6050342u); return;
}

void fn_06050342(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 06050342 LEA EAX,dword ptr [EBP + -0x90] */
    c->eip = 0x6050342u; recomp_jump(c, 0x6050348u); return;
}

void fn_06050348(X86 *RECOMP_CTX c) {
    {   /* 06050348 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050348u; recomp_jump(c, 0x6050349u); return;
}

void fn_06050349(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 06050349 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x6050349u; recomp_jump(c, 0x605034cu); return;
}

void fn_0605034c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0605034c MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x605034cu; recomp_jump(c, 0x6050353u); return;
}

void fn_06050353(X86 *RECOMP_CTX c) {
    {   /* 06050353 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050358u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6050353u; recomp_jump(c, 0x6050358u); return;
}

void fn_06050358(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06050358 FLD double ptr [0x60d79c8] */
    c->eip = 0x6050358u; recomp_jump(c, 0x605035eu); return;
}

void fn_0605035e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0605035e LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x605035eu; recomp_jump(c, 0x6050361u); return;
}

void fn_06050361(X86 *RECOMP_CTX c) {
    {   /* 06050361 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6050361u; recomp_jump(c, 0x6050364u); return;
}

void fn_06050364(X86 *RECOMP_CTX c) {
    {   /* 06050364 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050364u; recomp_jump(c, 0x6050365u); return;
}

void fn_06050365(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050365 MOV ECX,ESI */
    c->eip = 0x6050365u; recomp_jump(c, 0x6050367u); return;
}

void fn_06050367(X86 *RECOMP_CTX c) {
    {   /* 06050367 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605036cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6050367u; recomp_jump(c, 0x605036cu); return;
}

void fn_0605036c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605036c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605036cu; recomp_jump(c, 0x605036fu); return;
}

void fn_0605036f(X86 *RECOMP_CTX c) {
    {   /* 0605036f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050374u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605036fu; recomp_jump(c, 0x6050374u); return;
}

void fn_06050374(X86 *RECOMP_CTX c) {
    {   /* 06050374 CMP byte ptr [EBP + -0x18],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x6050374u; recomp_jump(c, 0x6050377u); return;
}

void fn_06050377(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6050377u; recomp_jump(c, 0x6050385u); return; }  /* 06050377 JNE 0x6050385 */
    c->eip = 0x6050377u; recomp_jump(c, 0x6050379u); return;
}

void fn_06050379(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 06050379 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6050379u; recomp_jump(c, 0x605037cu); return;
}

void fn_0605037c(X86 *RECOMP_CTX c) {
    {   /* 0605037c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605037cu; recomp_jump(c, 0x605037du); return;
}

void fn_0605037d(X86 *RECOMP_CTX c) {
    {   /* 0605037d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050382u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605037du; recomp_jump(c, 0x6050382u); return;
}

void fn_06050382(X86 *RECOMP_CTX c) {
    {   /* 06050382 ADD ESP,0x4 */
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
    c->eip = 0x6050382u; recomp_jump(c, 0x6050385u); return;
}

void fn_06050385(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 06050385 LEA ECX,dword ptr [EBP + -0x174] */
    c->eip = 0x6050385u; recomp_jump(c, 0x605038bu); return;
}

void fn_0605038b(X86 *RECOMP_CTX c) {
    {   /* 0605038b CALL 0x6022580 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050390u);
        recomp_call(c, 0x6022580u);
    }
    c->eip = 0x605038bu; recomp_jump(c, 0x6050390u); return;
}

void fn_06050390(X86 *RECOMP_CTX c) {
    {   /* 06050390 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6050390u; recomp_jump(c, 0x6050391u); return;
}

void fn_06050391(X86 *RECOMP_CTX c) {
    {   /* 06050391 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050391u; recomp_jump(c, 0x6050392u); return;
}

void fn_06050392(X86 *RECOMP_CTX c) {
    {   /* 06050392 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6050392u; recomp_jump(c, 0x6050393u); return;
}

void fn_06050393(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050393 MOV ESP,EBP */
    c->eip = 0x6050393u; recomp_jump(c, 0x6050395u); return;
}

void fn_06050395(X86 *RECOMP_CTX c) {
    {   /* 06050395 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050395u; recomp_jump(c, 0x6050396u); return;
}

void fn_06050396(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050396 RET 0xc */
}

void fn_060508d0(X86 *RECOMP_CTX c) {
    {   /* 060508d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60508d0u; recomp_jump(c, 0x60508d1u); return;
}

void fn_060508d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060508d1 MOV EBP,ESP */
    c->eip = 0x60508d1u; recomp_jump(c, 0x60508d3u); return;
}

void fn_060508d3(X86 *RECOMP_CTX c) {
    {   /* 060508d3 SUB ESP,0x10c */
        uint32_t a_ = c->r[4], b_ = 0x10cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60508d3u; recomp_jump(c, 0x60508d9u); return;
}

void fn_060508d9(X86 *RECOMP_CTX c) {
    {   /* 060508d9 CMP dword ptr [ECX + 0x18],0x10 */
        uint32_t ad_ = (c->r[1] + 0x18u);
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
    c->eip = 0x60508d9u; recomp_jump(c, 0x60508ddu); return;
}

void fn_060508dd(X86 *RECOMP_CTX c) {
    {   /* 060508dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60508ddu; recomp_jump(c, 0x60508deu); return;
}

void fn_060508de(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 060508de MOV ESI,EDX */
    c->eip = 0x60508deu; recomp_jump(c, 0x60508e0u); return;
}

void fn_060508e0(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60508e0u; recomp_jump(c, 0x60508e7u); return; }  /* 060508e0 JB 0x60508e7 */
    c->eip = 0x60508e0u; recomp_jump(c, 0x60508e2u); return;
}

void fn_060508e2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 060508e2 MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x60508e2u; recomp_jump(c, 0x60508e5u); return;
}

void fn_060508e5(X86 *RECOMP_CTX c) {
    c->eip = 0x60508e5u; recomp_jump(c, 0x60508eau); return;  /* 060508e5 JMP 0x60508ea */
}

void fn_060508e7(X86 *RECOMP_CTX c) {
    {   /* 060508e7 ADD ECX,0x4 */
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
    c->eip = 0x60508e7u; recomp_jump(c, 0x60508eau); return;
}

void fn_060508ea(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 060508ea LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60508eau; recomp_jump(c, 0x60508edu); return;
}

void fn_060508ed(X86 *RECOMP_CTX c) {
    {   /* 060508ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60508edu; recomp_jump(c, 0x60508eeu); return;
}

void fn_060508ee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 060508ee LEA EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x60508eeu; recomp_jump(c, 0x60508f1u); return;
}

void fn_060508f1(X86 *RECOMP_CTX c) {
    {   /* 060508f1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60508f1u; recomp_jump(c, 0x60508f2u); return;
}

void fn_060508f2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 060508f2 LEA EAX,dword ptr [EBP + -0x10c] */
    c->eip = 0x60508f2u; recomp_jump(c, 0x60508f8u); return;
}

void fn_060508f8(X86 *RECOMP_CTX c) {
    {   /* 060508f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60508f8u; recomp_jump(c, 0x60508f9u); return;
}

void fn_060508f9(X86 *RECOMP_CTX c) {
    {   /* 060508f9 PUSH 0x60d99bc */
        uint32_t v_ = 0x60d99bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60508f9u; recomp_jump(c, 0x60508feu); return;
}

void fn_060508fe(X86 *RECOMP_CTX c) {
    {   /* 060508fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60508feu; recomp_jump(c, 0x60508ffu); return;
}

void fn_060508ff(X86 *RECOMP_CTX c) {
    {   /* 060508ff CALL dword ptr [0x60d7204] */
        uint32_t t_ = rd32(0x60d7204u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050905u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60508ffu; recomp_jump(c, 0x6050905u); return;
}

void fn_06050905(X86 *RECOMP_CTX c) {
    {   /* 06050905 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050905u; recomp_jump(c, 0x6050908u); return;
}

void fn_06050908(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 06050908 LEA ECX,dword ptr [EBP + -0x10c] */
    c->eip = 0x6050908u; recomp_jump(c, 0x605090eu); return;
}

void fn_0605090e(X86 *RECOMP_CTX c) {
    {   /* 0605090e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605090eu; recomp_jump(c, 0x605090fu); return;
}

void fn_0605090f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605090f MOV ECX,ESI */
    c->eip = 0x605090fu; recomp_jump(c, 0x6050911u); return;
}

void fn_06050911(X86 *RECOMP_CTX c) {
    {   /* 06050911 CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6050917u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050911u; recomp_jump(c, 0x6050917u); return;
}

void fn_06050917(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06050917 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6050917u; recomp_jump(c, 0x605091au); return;
}

void fn_0605091a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0605091a MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x605091au; recomp_jump(c, 0x605091du); return;
}

void fn_0605091d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0605091d MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x605091du; recomp_jump(c, 0x6050920u); return;
}

void fn_06050920(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 06050920 MOV dword ptr [EDX],EAX */
    c->eip = 0x6050920u; recomp_jump(c, 0x6050922u); return;
}

void fn_06050922(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 06050922 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x6050922u; recomp_jump(c, 0x6050925u); return;
}

void fn_06050925(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 06050925 MOV dword ptr [ECX],EDX */
    c->eip = 0x6050925u; recomp_jump(c, 0x6050927u); return;
}

void fn_06050927(X86 *RECOMP_CTX c) {
    {   /* 06050927 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050927u; recomp_jump(c, 0x6050928u); return;
}

void fn_06050928(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050928 MOV ESP,EBP */
    c->eip = 0x6050928u; recomp_jump(c, 0x605092au); return;
}

void fn_0605092a(X86 *RECOMP_CTX c) {
    {   /* 0605092a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605092au; recomp_jump(c, 0x605092bu); return;
}

void fn_0605092b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0605092b RET 0x8 */
}

void fn_06050980(X86 *RECOMP_CTX c) {
    {   /* 06050980 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050980u; recomp_jump(c, 0x6050981u); return;
}

void fn_06050981(X86 *RECOMP_CTX c) {
    {   /* 06050981 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050981u; recomp_jump(c, 0x6050982u); return;
}

void fn_06050982(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f87bcu;  /* 06050982 MOV ECX,0x60f87bc */
    c->eip = 0x6050982u; recomp_jump(c, 0x6050987u); return;
}

void fn_06050987(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 06050987 MOV ESI,EDX */
    c->eip = 0x6050987u; recomp_jump(c, 0x6050989u); return;
}

void fn_06050989(X86 *RECOMP_CTX c) {
    {   /* 06050989 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605098fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050989u; recomp_jump(c, 0x605098fu); return;
}

void fn_0605098f(X86 *RECOMP_CTX c) {
    {   /* 0605098f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605098fu; recomp_jump(c, 0x6050990u); return;
}

void fn_06050990(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f87d8u;  /* 06050990 MOV ECX,0x60f87d8 */
    c->eip = 0x6050990u; recomp_jump(c, 0x6050995u); return;
}

void fn_06050995(X86 *RECOMP_CTX c) {
    {   /* 06050995 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605099bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050995u; recomp_jump(c, 0x605099bu); return;
}

void fn_0605099b(X86 *RECOMP_CTX c) {
    {   /* 0605099b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605099bu; recomp_jump(c, 0x605099cu); return;
}

void fn_0605099c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0605099c RET */
}

void fn_060509a0(X86 *RECOMP_CTX c) {
    {   /* 060509a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60509a0u; recomp_jump(c, 0x60509a1u); return;
}

void fn_060509a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060509a1 MOV EBP,ESP */
    c->eip = 0x60509a1u; recomp_jump(c, 0x60509a3u); return;
}

void fn_060509a3(X86 *RECOMP_CTX c) {
    {   /* 060509a3 SUB ESP,0x20 */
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
    c->eip = 0x60509a3u; recomp_jump(c, 0x60509a6u); return;
}

void fn_060509a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060509a6 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60509a6u; recomp_jump(c, 0x60509acu); return;
}

void fn_060509ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060509ac MOV EAX,dword ptr [ECX] */
    c->eip = 0x60509acu; recomp_jump(c, 0x60509aeu); return;
}

void fn_060509ae(X86 *RECOMP_CTX c) {
    {   /* 060509ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60509aeu; recomp_jump(c, 0x60509afu); return;
}

void fn_060509af(X86 *RECOMP_CTX c) {
    {   /* 060509af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60509afu; recomp_jump(c, 0x60509b0u); return;
}

void fn_060509b0(X86 *RECOMP_CTX c) {
    {   /* 060509b0 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60509b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60509b0u; recomp_jump(c, 0x60509b3u); return;
}

void fn_060509b3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060509b3 MOV ESI,EAX */
    c->eip = 0x60509b3u; recomp_jump(c, 0x60509b5u); return;
}

void fn_060509b5(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[6]);  /* 060509b5 MOV EBX,dword ptr [ESI] */
    c->eip = 0x60509b5u; recomp_jump(c, 0x60509b7u); return;
}

void fn_060509b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060509b7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60509b7u; recomp_jump(c, 0x60509bau); return;
}

void fn_060509ba(X86 *RECOMP_CTX c) {
    {   /* 060509ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60509bau; recomp_jump(c, 0x60509bbu); return;
}

void fn_060509bb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060509bb MOV ECX,ESI */
    c->eip = 0x60509bbu; recomp_jump(c, 0x60509bdu); return;
}

void fn_060509bd(X86 *RECOMP_CTX c) {
    {   /* 060509bd CALL dword ptr [EBX + 0x134] */
        uint32_t t_ = rd32((c->r[3] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x60509c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60509bdu; recomp_jump(c, 0x60509c3u); return;
}

void fn_060509c3(X86 *RECOMP_CTX c) {
    {   /* 060509c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60509c3u; recomp_jump(c, 0x60509c4u); return;
}

void fn_060509c4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060509c4 MOV ECX,ESI */
    c->eip = 0x60509c4u; recomp_jump(c, 0x60509c6u); return;
}

void fn_060509c6(X86 *RECOMP_CTX c) {
    {   /* 060509c6 CALL dword ptr [EBX + 0x7c] */
        uint32_t t_ = rd32((c->r[3] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60509c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60509c6u; recomp_jump(c, 0x60509c9u); return;
}

void fn_060509c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060509c9 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60509c9u; recomp_jump(c, 0x60509ccu); return;
}

void fn_060509cc(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060509cc MOV ESI,EAX */
    c->eip = 0x60509ccu; recomp_jump(c, 0x60509ceu); return;
}

void fn_060509ce(X86 *RECOMP_CTX c) {
    {   /* 060509ce CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60509d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60509ceu; recomp_jump(c, 0x60509d4u); return;
}

void fn_060509d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 060509d4 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60509d4u; recomp_jump(c, 0x60509d7u); return;
}

void fn_060509d7(X86 *RECOMP_CTX c) {
    {   /* 060509d7 CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x60509dcu);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x60509d7u; recomp_jump(c, 0x60509dcu); return;
}

void fn_060509dc(X86 *RECOMP_CTX c) {
    {   /* 060509dc TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60509dcu; recomp_jump(c, 0x60509deu); return;
}

void fn_060509de(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60509deu; recomp_jump(c, 0x6050a0au); return; }  /* 060509de JNE 0x6050a0a */
    c->eip = 0x60509deu; recomp_jump(c, 0x60509e0u); return;
}

void fn_060509e0(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 060509e0 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x60509e0u; recomp_jump(c, 0x60509e3u); return;
}

void fn_060509e3(X86 *RECOMP_CTX c) {
    {   /* 060509e3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60509e3u; recomp_jump(c, 0x60509e5u); return;
}

void fn_060509e5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60509e5u; recomp_jump(c, 0x6050a00u); return; }  /* 060509e5 JE 0x6050a00 */
    c->eip = 0x60509e5u; recomp_jump(c, 0x60509e7u); return;
}

void fn_060509e7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060509e7 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60509e7u; recomp_jump(c, 0x60509e9u); return;
}

void fn_060509e9(X86 *RECOMP_CTX c) {
    {   /* 060509e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60509e9u; recomp_jump(c, 0x60509eau); return;
}

void fn_060509ea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060509ea MOV ECX,ESI */
    c->eip = 0x60509eau; recomp_jump(c, 0x60509ecu); return;
}

void fn_060509ec(X86 *RECOMP_CTX c) {
    {   /* 060509ec CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60509efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60509ecu; recomp_jump(c, 0x60509efu); return;
}

void fn_060509ef(X86 *RECOMP_CTX c) {
    {   /* 060509ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60509efu; recomp_jump(c, 0x60509f0u); return;
}

void fn_060509f0(X86 *RECOMP_CTX c) {
    {   /* 060509f0 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x60509f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60509f0u; recomp_jump(c, 0x60509f6u); return;
}

void fn_060509f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060509f6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60509f6u; recomp_jump(c, 0x60509f8u); return;
}

void fn_060509f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060509f8 MOV ECX,ESI */
    c->eip = 0x60509f8u; recomp_jump(c, 0x60509fau); return;
}

void fn_060509fa(X86 *RECOMP_CTX c) {
    {   /* 060509fa CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050a00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60509fau; recomp_jump(c, 0x6050a00u); return;
}

void fn_06050a00(X86 *RECOMP_CTX c) {
    {   /* 06050a00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050a00u; recomp_jump(c, 0x6050a01u); return;
}

void fn_06050a01(X86 *RECOMP_CTX c) {
    {   /* 06050a01 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050a01u; recomp_jump(c, 0x6050a03u); return;
}

void fn_06050a03(X86 *RECOMP_CTX c) {
    {   /* 06050a03 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6050a03u; recomp_jump(c, 0x6050a04u); return;
}

void fn_06050a04(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050a04 MOV ESP,EBP */
    c->eip = 0x6050a04u; recomp_jump(c, 0x6050a06u); return;
}

void fn_06050a06(X86 *RECOMP_CTX c) {
    {   /* 06050a06 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050a06u; recomp_jump(c, 0x6050a07u); return;
}

void fn_06050a07(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050a07 RET 0xc */
}

void fn_06050a0a(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 06050a0a MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x6050a0au; recomp_jump(c, 0x6050a0du); return;
}

void fn_06050a0d(X86 *RECOMP_CTX c) {
    {   /* 06050a0d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050a0du; recomp_jump(c, 0x6050a0eu); return;
}

void fn_06050a0e(X86 *RECOMP_CTX c) {
    {   /* 06050a0e PUSH 0x60f87f4 */
        uint32_t v_ = 0x60f87f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050a0eu; recomp_jump(c, 0x6050a13u); return;
}

void fn_06050a13(X86 *RECOMP_CTX c) {
    {   /* 06050a13 CALL dword ptr [0x60d7178] */
        uint32_t t_ = rd32(0x60d7178u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050a19u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050a13u; recomp_jump(c, 0x6050a19u); return;
}

void fn_06050a19(X86 *RECOMP_CTX c) {
    {   /* 06050a19 ADD ESP,0x8 */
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
    c->eip = 0x6050a19u; recomp_jump(c, 0x6050a1cu); return;
}

void fn_06050a1c(X86 *RECOMP_CTX c) {
    {   /* 06050a1c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050a1cu; recomp_jump(c, 0x6050a1eu); return;
}

void fn_06050a1e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6050a1eu; recomp_jump(c, 0x6050a3au); return; }  /* 06050a1e JNE 0x6050a3a */
    c->eip = 0x6050a1eu; recomp_jump(c, 0x6050a20u); return;
}

void fn_06050a20(X86 *RECOMP_CTX c) {
    {   /* 06050a20 CMP dword ptr [0x60f8570],EDI */
        uint32_t ad_ = 0x60f8570u;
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
    c->eip = 0x6050a20u; recomp_jump(c, 0x6050a26u); return;
}

void fn_06050a26(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6050a26u; recomp_jump(c, 0x6050a3au); return; }  /* 06050a26 JNE 0x6050a3a */
    c->eip = 0x6050a26u; recomp_jump(c, 0x6050a28u); return;
}

void fn_06050a28(X86 *RECOMP_CTX c) {
    {   /* 06050a28 CMP byte ptr [EBP + 0x10],AL */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050a28u; recomp_jump(c, 0x6050a2bu); return;
}

void fn_06050a2b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6050a2bu; recomp_jump(c, 0x6050a3au); return; }  /* 06050a2b JE 0x6050a3a */
    c->eip = 0x6050a2bu; recomp_jump(c, 0x6050a2du); return;
}

void fn_06050a2d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 06050a2d MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x6050a2du; recomp_jump(c, 0x6050a30u); return;
}

void fn_06050a30(X86 *RECOMP_CTX c) {
    {   /* 06050a30 PUSH 0x60f8578 */
        uint32_t v_ = 0x60f8578u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050a30u; recomp_jump(c, 0x6050a35u); return;
}

void fn_06050a35(X86 *RECOMP_CTX c) {
    c->eip = 0x6050a35u; recomp_jump(c, 0x6050af5u); return;  /* 06050a35 JMP 0x6050af5 */
}

void fn_06050a3a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050a3a MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050a3au; recomp_jump(c, 0x6050a3cu); return;
}

void fn_06050a3c(X86 *RECOMP_CTX c) {
    {   /* 06050a3c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050a3cu; recomp_jump(c, 0x6050a3eu); return;
}

void fn_06050a3e(X86 *RECOMP_CTX c) {
    {   /* 06050a3e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050a3eu; recomp_jump(c, 0x6050a40u); return;
}

void fn_06050a40(X86 *RECOMP_CTX c) {
    {   /* 06050a40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050a40u; recomp_jump(c, 0x6050a41u); return;
}

void fn_06050a41(X86 *RECOMP_CTX c) {
    {   /* 06050a41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050a41u; recomp_jump(c, 0x6050a42u); return;
}

void fn_06050a42(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050a42 MOV ECX,ESI */
    c->eip = 0x6050a42u; recomp_jump(c, 0x6050a44u); return;
}

void fn_06050a44(X86 *RECOMP_CTX c) {
    {   /* 06050a44 CALL dword ptr [EDX + 0x3c] */
        uint32_t t_ = rd32((c->r[2] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050a47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050a44u; recomp_jump(c, 0x6050a47u); return;
}

void fn_06050a47(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06050a47 MOV EBX,EAX */
    c->eip = 0x6050a47u; recomp_jump(c, 0x6050a49u); return;
}

void fn_06050a49(X86 *RECOMP_CTX c) {
    {   /* 06050a49 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050a49u; recomp_jump(c, 0x6050a4bu); return;
}

void fn_06050a4b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6050a4bu; recomp_jump(c, 0x6050ab3u); return; }  /* 06050a4b JE 0x6050ab3 */
    c->eip = 0x6050a4bu; recomp_jump(c, 0x6050a4du); return;
}

void fn_06050a4d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 06050a4d MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x6050a4du; recomp_jump(c, 0x6050a50u); return;
}

void fn_06050a50(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 06050a50 MOV EAX,dword ptr [EBX] */
    c->eip = 0x6050a50u; recomp_jump(c, 0x6050a52u); return;
}

void fn_06050a52(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0x4u);  /* 06050a52 LEA EDX,dword ptr [EBX + 0x4] */
    c->eip = 0x6050a52u; recomp_jump(c, 0x6050a55u); return;
}

void fn_06050a55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 06050a55 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6050a55u; recomp_jump(c, 0x6050a58u); return;
}

void fn_06050a58(X86 *RECOMP_CTX c) {
    {   /* 06050a58 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050a58u; recomp_jump(c, 0x6050a59u); return;
}

void fn_06050a59(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 06050a59 MOV dword ptr [ESI],EAX */
    c->eip = 0x6050a59u; recomp_jump(c, 0x6050a5bu); return;
}

void fn_06050a5b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06050a5b MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6050a5bu; recomp_jump(c, 0x6050a5eu); return;
}

void fn_06050a5e(X86 *RECOMP_CTX c) {
    {   /* 06050a5e CALL 0x6013250 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050a63u);
        recomp_call(c, 0x6013250u);
    }
    c->eip = 0x6050a5eu; recomp_jump(c, 0x6050a63u); return;
}

void fn_06050a63(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x11cu);  /* 06050a63 LEA ECX,dword ptr [ESI + 0x11c] */
    c->eip = 0x6050a63u; recomp_jump(c, 0x6050a69u); return;
}

void fn_06050a69(X86 *RECOMP_CTX c) {
    {   /* 06050a69 ADD EBX,0x11c */
        uint32_t a_ = c->r[3], b_ = 0x11cu;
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
    c->eip = 0x6050a69u; recomp_jump(c, 0x6050a6fu); return;
}

void fn_06050a6f(X86 *RECOMP_CTX c) {
    {   /* 06050a6f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050a6fu; recomp_jump(c, 0x6050a70u); return;
}

void fn_06050a70(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 06050a70 MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x6050a70u; recomp_jump(c, 0x6050a73u); return;
}

void fn_06050a73(X86 *RECOMP_CTX c) {
    {   /* 06050a73 CALL 0x6020940 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050a78u);
        recomp_call(c, 0x6020940u);
    }
    c->eip = 0x6050a73u; recomp_jump(c, 0x6050a78u); return;
}

void fn_06050a78(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06050a78 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6050a78u; recomp_jump(c, 0x6050a7bu); return;
}

void fn_06050a7b(X86 *RECOMP_CTX c) {
    {   /* 06050a7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050a7bu; recomp_jump(c, 0x6050a7cu); return;
}

void fn_06050a7c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f87f4u;  /* 06050a7c MOV ECX,0x60f87f4 */
    c->eip = 0x6050a7cu; recomp_jump(c, 0x6050a81u); return;
}

void fn_06050a81(X86 *RECOMP_CTX c) {
    {   /* 06050a81 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6050a87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050a81u; recomp_jump(c, 0x6050a87u); return;
}

void fn_06050a87(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 06050a87 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x6050a87u; recomp_jump(c, 0x6050a8au); return;
}

void fn_06050a8a(X86 *RECOMP_CTX c) {
    wr32(0x60f8570u, (uint32_t)(c->r[7]));  /* 06050a8a MOV dword ptr [0x60f8570],EDI */
    c->eip = 0x6050a8au; recomp_jump(c, 0x6050a90u); return;
}

void fn_06050a90(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 06050a90 MOV ECX,dword ptr [ESI] */
    c->eip = 0x6050a90u; recomp_jump(c, 0x6050a92u); return;
}

void fn_06050a92(X86 *RECOMP_CTX c) {
    wr32(0x60f8578u, (uint32_t)(c->r[1]));  /* 06050a92 MOV dword ptr [0x60f8578],ECX */
    c->eip = 0x6050a92u; recomp_jump(c, 0x6050a98u); return;
}

void fn_06050a98(X86 *RECOMP_CTX c) {
    {   /* 06050a98 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050a98u; recomp_jump(c, 0x6050a99u); return;
}

void fn_06050a99(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f857cu;  /* 06050a99 MOV ECX,0x60f857c */
    c->eip = 0x6050a99u; recomp_jump(c, 0x6050a9eu); return;
}

void fn_06050a9e(X86 *RECOMP_CTX c) {
    {   /* 06050a9e CALL 0x6013250 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050aa3u);
        recomp_call(c, 0x6013250u);
    }
    c->eip = 0x6050a9eu; recomp_jump(c, 0x6050aa3u); return;
}

void fn_06050aa3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 06050aa3 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x6050aa3u; recomp_jump(c, 0x6050aa6u); return;
}

void fn_06050aa6(X86 *RECOMP_CTX c) {
    {   /* 06050aa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050aa6u; recomp_jump(c, 0x6050aa7u); return;
}

void fn_06050aa7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8694u;  /* 06050aa7 MOV ECX,0x60f8694 */
    c->eip = 0x6050aa7u; recomp_jump(c, 0x6050aacu); return;
}

void fn_06050aac(X86 *RECOMP_CTX c) {
    {   /* 06050aac CALL 0x6020940 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050ab1u);
        recomp_call(c, 0x6020940u);
    }
    c->eip = 0x6050aacu; recomp_jump(c, 0x6050ab1u); return;
}

void fn_06050ab1(X86 *RECOMP_CTX c) {
    c->eip = 0x6050ab1u; recomp_jump(c, 0x6050afau); return;  /* 06050ab1 JMP 0x6050afa */
}

void fn_06050ab3(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 06050ab3 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x6050ab3u; recomp_jump(c, 0x6050ab6u); return;
}

void fn_06050ab6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050ab6 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050ab6u; recomp_jump(c, 0x6050ab8u); return;
}

void fn_06050ab8(X86 *RECOMP_CTX c) {
    {   /* 06050ab8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050ab8u; recomp_jump(c, 0x6050abau); return;
}

void fn_06050aba(X86 *RECOMP_CTX c) {
    {   /* 06050aba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050abau; recomp_jump(c, 0x6050abbu); return;
}

void fn_06050abb(X86 *RECOMP_CTX c) {
    {   /* 06050abb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050abbu; recomp_jump(c, 0x6050abcu); return;
}

void fn_06050abc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050abc MOV ECX,ESI */
    c->eip = 0x6050abcu; recomp_jump(c, 0x6050abeu); return;
}

void fn_06050abe(X86 *RECOMP_CTX c) {
    {   /* 06050abe CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050ac1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050abeu; recomp_jump(c, 0x6050ac1u); return;
}

void fn_06050ac1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06050ac1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6050ac1u; recomp_jump(c, 0x6050ac3u); return;
}

void fn_06050ac3(X86 *RECOMP_CTX c) {
    {   /* 06050ac3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050ac3u; recomp_jump(c, 0x6050ac5u); return;
}

void fn_06050ac5(X86 *RECOMP_CTX c) {
    {   /* 06050ac5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050ac5u; recomp_jump(c, 0x6050ac7u); return;
}

void fn_06050ac7(X86 *RECOMP_CTX c) {
    {   /* 06050ac7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050ac7u; recomp_jump(c, 0x6050ac8u); return;
}

void fn_06050ac8(X86 *RECOMP_CTX c) {
    {   /* 06050ac8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050ac8u; recomp_jump(c, 0x6050ac9u); return;
}

void fn_06050ac9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050ac9 MOV ECX,ESI */
    c->eip = 0x6050ac9u; recomp_jump(c, 0x6050acbu); return;
}

void fn_06050acb(X86 *RECOMP_CTX c) {
    {   /* 06050acb CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050aceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050acbu; recomp_jump(c, 0x6050aceu); return;
}

void fn_06050ace(X86 *RECOMP_CTX c) {
    {   /* 06050ace TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050aceu; recomp_jump(c, 0x6050ad0u); return;
}

void fn_06050ad0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6050ad0u; recomp_jump(c, 0x6050afau); return; }  /* 06050ad0 JE 0x6050afa */
    c->eip = 0x6050ad0u; recomp_jump(c, 0x6050ad2u); return;
}

void fn_06050ad2(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 06050ad2 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x6050ad2u; recomp_jump(c, 0x6050ad5u); return;
}

void fn_06050ad5(X86 *RECOMP_CTX c) {
    {   /* 06050ad5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050ad5u; recomp_jump(c, 0x6050ad6u); return;
}

void fn_06050ad6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050ad6 MOV ECX,ESI */
    c->eip = 0x6050ad6u; recomp_jump(c, 0x6050ad8u); return;
}

void fn_06050ad8(X86 *RECOMP_CTX c) {
    {   /* 06050ad8 CALL 0x60215a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050addu);
        recomp_call(c, 0x60215a0u);
    }
    c->eip = 0x6050ad8u; recomp_jump(c, 0x6050addu); return;
}

void fn_06050add(X86 *RECOMP_CTX c) {
    {   /* 06050add PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050addu; recomp_jump(c, 0x6050adeu); return;
}

void fn_06050ade(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f87f4u;  /* 06050ade MOV ECX,0x60f87f4 */
    c->eip = 0x6050adeu; recomp_jump(c, 0x6050ae3u); return;
}

void fn_06050ae3(X86 *RECOMP_CTX c) {
    {   /* 06050ae3 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6050ae9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050ae3u; recomp_jump(c, 0x6050ae9u); return;
}

void fn_06050ae9(X86 *RECOMP_CTX c) {
    wr32(0x60f8570u, (uint32_t)(c->r[7]));  /* 06050ae9 MOV dword ptr [0x60f8570],EDI */
    c->eip = 0x6050ae9u; recomp_jump(c, 0x6050aefu); return;
}

void fn_06050aef(X86 *RECOMP_CTX c) {
    {   /* 06050aef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050aefu; recomp_jump(c, 0x6050af0u); return;
}

void fn_06050af0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8578u;  /* 06050af0 MOV ECX,0x60f8578 */
    c->eip = 0x6050af0u; recomp_jump(c, 0x6050af5u); return;
}

void fn_06050af5(X86 *RECOMP_CTX c) {
    {   /* 06050af5 CALL 0x60215a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050afau);
        recomp_call(c, 0x60215a0u);
    }
    c->eip = 0x6050af5u; recomp_jump(c, 0x6050afau); return;
}

void fn_06050afa(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06050afa MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6050afau; recomp_jump(c, 0x6050afdu); return;
}

void fn_06050afd(X86 *RECOMP_CTX c) {
    {   /* 06050afd TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050afdu; recomp_jump(c, 0x6050affu); return;
}

void fn_06050aff(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6050affu; recomp_jump(c, 0x6050b1bu); return; }  /* 06050aff JE 0x6050b1b */
    c->eip = 0x6050affu; recomp_jump(c, 0x6050b01u); return;
}

void fn_06050b01(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050b01 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050b01u; recomp_jump(c, 0x6050b03u); return;
}

void fn_06050b03(X86 *RECOMP_CTX c) {
    {   /* 06050b03 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050b03u; recomp_jump(c, 0x6050b05u); return;
}

void fn_06050b05(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050b05 MOV ECX,ESI */
    c->eip = 0x6050b05u; recomp_jump(c, 0x6050b07u); return;
}

void fn_06050b07(X86 *RECOMP_CTX c) {
    {   /* 06050b07 CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050b0au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050b07u; recomp_jump(c, 0x6050b0au); return;
}

void fn_06050b0a(X86 *RECOMP_CTX c) {
    {   /* 06050b0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050b0au; recomp_jump(c, 0x6050b0bu); return;
}

void fn_06050b0b(X86 *RECOMP_CTX c) {
    {   /* 06050b0b CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050b11u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050b0bu; recomp_jump(c, 0x6050b11u); return;
}

void fn_06050b11(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06050b11 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6050b11u; recomp_jump(c, 0x6050b13u); return;
}

void fn_06050b13(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050b13 MOV ECX,ESI */
    c->eip = 0x6050b13u; recomp_jump(c, 0x6050b15u); return;
}

void fn_06050b15(X86 *RECOMP_CTX c) {
    {   /* 06050b15 CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050b1bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050b15u; recomp_jump(c, 0x6050b1bu); return;
}

void fn_06050b1b(X86 *RECOMP_CTX c) {
    {   /* 06050b1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050b1bu; recomp_jump(c, 0x6050b1cu); return;
}

void fn_06050b1c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 06050b1c MOV AL,0x1 */
    c->eip = 0x6050b1cu; recomp_jump(c, 0x6050b1eu); return;
}

void fn_06050b1e(X86 *RECOMP_CTX c) {
    {   /* 06050b1e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6050b1eu; recomp_jump(c, 0x6050b1fu); return;
}

void fn_06050b1f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050b1f MOV ESP,EBP */
    c->eip = 0x6050b1fu; recomp_jump(c, 0x6050b21u); return;
}

void fn_06050b21(X86 *RECOMP_CTX c) {
    {   /* 06050b21 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050b21u; recomp_jump(c, 0x6050b22u); return;
}

void fn_06050b22(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050b22 RET 0xc */
}

void fn_06050b70(X86 *RECOMP_CTX c) {
    {   /* 06050b70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050b70u; recomp_jump(c, 0x6050b71u); return;
}

void fn_06050b71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06050b71 MOV EBP,ESP */
    c->eip = 0x6050b71u; recomp_jump(c, 0x6050b73u); return;
}

void fn_06050b73(X86 *RECOMP_CTX c) {
    {   /* 06050b73 SUB ESP,0x1c */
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
    c->eip = 0x6050b73u; recomp_jump(c, 0x6050b76u); return;
}

void fn_06050b76(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06050b76 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6050b76u; recomp_jump(c, 0x6050b7cu); return;
}

void fn_06050b7c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050b7c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050b7cu; recomp_jump(c, 0x6050b7eu); return;
}

void fn_06050b7e(X86 *RECOMP_CTX c) {
    {   /* 06050b7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050b7eu; recomp_jump(c, 0x6050b7fu); return;
}

void fn_06050b7f(X86 *RECOMP_CTX c) {
    {   /* 06050b7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050b7fu; recomp_jump(c, 0x6050b80u); return;
}

void fn_06050b80(X86 *RECOMP_CTX c) {
    {   /* 06050b80 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050b83u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050b80u; recomp_jump(c, 0x6050b83u); return;
}

void fn_06050b83(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06050b83 MOV ESI,EAX */
    c->eip = 0x6050b83u; recomp_jump(c, 0x6050b85u); return;
}

void fn_06050b85(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06050b85 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6050b85u; recomp_jump(c, 0x6050b87u); return;
}

void fn_06050b87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06050b87 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6050b87u; recomp_jump(c, 0x6050b8au); return;
}

void fn_06050b8a(X86 *RECOMP_CTX c) {
    {   /* 06050b8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050b8au; recomp_jump(c, 0x6050b8bu); return;
}

void fn_06050b8b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050b8b MOV ECX,ESI */
    c->eip = 0x6050b8bu; recomp_jump(c, 0x6050b8du); return;
}

void fn_06050b8d(X86 *RECOMP_CTX c) {
    {   /* 06050b8d CALL dword ptr [EDI + 0x134] */
        uint32_t t_ = rd32((c->r[7] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050b93u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050b8du; recomp_jump(c, 0x6050b93u); return;
}

void fn_06050b93(X86 *RECOMP_CTX c) {
    {   /* 06050b93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050b93u; recomp_jump(c, 0x6050b94u); return;
}

void fn_06050b94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050b94 MOV ECX,ESI */
    c->eip = 0x6050b94u; recomp_jump(c, 0x6050b96u); return;
}

void fn_06050b96(X86 *RECOMP_CTX c) {
    {   /* 06050b96 CALL dword ptr [EDI + 0x7c] */
        uint32_t t_ = rd32((c->r[7] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050b99u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050b96u; recomp_jump(c, 0x6050b99u); return;
}

void fn_06050b99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06050b99 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6050b99u; recomp_jump(c, 0x6050b9cu); return;
}

void fn_06050b9c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06050b9c MOV ESI,EAX */
    c->eip = 0x6050b9cu; recomp_jump(c, 0x6050b9eu); return;
}

void fn_06050b9e(X86 *RECOMP_CTX c) {
    {   /* 06050b9e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050ba4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050b9eu; recomp_jump(c, 0x6050ba4u); return;
}

void fn_06050ba4(X86 *RECOMP_CTX c) {
    {   /* 06050ba4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050ba4u; recomp_jump(c, 0x6050ba6u); return;
}

void fn_06050ba6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6050ba6u; recomp_jump(c, 0x6050bafu); return; }  /* 06050ba6 JE 0x6050baf */
    c->eip = 0x6050ba6u; recomp_jump(c, 0x6050ba8u); return;
}

void fn_06050ba8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050ba8 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050ba8u; recomp_jump(c, 0x6050baau); return;
}

void fn_06050baa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050baa MOV ECX,ESI */
    c->eip = 0x6050baau; recomp_jump(c, 0x6050bacu); return;
}

void fn_06050bac(X86 *RECOMP_CTX c) {
    {   /* 06050bac CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050bafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050bacu; recomp_jump(c, 0x6050bafu); return;
}

void fn_06050baf(X86 *RECOMP_CTX c) {
    {   /* 06050baf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6050bafu; recomp_jump(c, 0x6050bb0u); return;
}

void fn_06050bb0(X86 *RECOMP_CTX c) {
    {   /* 06050bb0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050bb0u; recomp_jump(c, 0x6050bb1u); return;
}

void fn_06050bb1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050bb1 MOV ESP,EBP */
    c->eip = 0x6050bb1u; recomp_jump(c, 0x6050bb3u); return;
}

void fn_06050bb3(X86 *RECOMP_CTX c) {
    {   /* 06050bb3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050bb3u; recomp_jump(c, 0x6050bb4u); return;
}

void fn_06050bb4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050bb4 RET 0xc */
}

void fn_06050bc0(X86 *RECOMP_CTX c) {
    {   /* 06050bc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050bc0u; recomp_jump(c, 0x6050bc1u); return;
}

void fn_06050bc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06050bc1 MOV EBP,ESP */
    c->eip = 0x6050bc1u; recomp_jump(c, 0x6050bc3u); return;
}

void fn_06050bc3(X86 *RECOMP_CTX c) {
    {   /* 06050bc3 SUB ESP,0x1c */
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
    c->eip = 0x6050bc3u; recomp_jump(c, 0x6050bc6u); return;
}

void fn_06050bc6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06050bc6 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6050bc6u; recomp_jump(c, 0x6050bccu); return;
}

void fn_06050bcc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050bcc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050bccu; recomp_jump(c, 0x6050bceu); return;
}

void fn_06050bce(X86 *RECOMP_CTX c) {
    {   /* 06050bce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050bceu; recomp_jump(c, 0x6050bcfu); return;
}

void fn_06050bcf(X86 *RECOMP_CTX c) {
    {   /* 06050bcf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050bcfu; recomp_jump(c, 0x6050bd0u); return;
}

void fn_06050bd0(X86 *RECOMP_CTX c) {
    {   /* 06050bd0 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050bd3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050bd0u; recomp_jump(c, 0x6050bd3u); return;
}

void fn_06050bd3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06050bd3 MOV ESI,EAX */
    c->eip = 0x6050bd3u; recomp_jump(c, 0x6050bd5u); return;
}

void fn_06050bd5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06050bd5 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6050bd5u; recomp_jump(c, 0x6050bd7u); return;
}

void fn_06050bd7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06050bd7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6050bd7u; recomp_jump(c, 0x6050bdau); return;
}

void fn_06050bda(X86 *RECOMP_CTX c) {
    {   /* 06050bda PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050bdau; recomp_jump(c, 0x6050bdbu); return;
}

void fn_06050bdb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050bdb MOV ECX,ESI */
    c->eip = 0x6050bdbu; recomp_jump(c, 0x6050bddu); return;
}

void fn_06050bdd(X86 *RECOMP_CTX c) {
    {   /* 06050bdd CALL dword ptr [EDI + 0x134] */
        uint32_t t_ = rd32((c->r[7] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050be3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050bddu; recomp_jump(c, 0x6050be3u); return;
}

void fn_06050be3(X86 *RECOMP_CTX c) {
    {   /* 06050be3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050be3u; recomp_jump(c, 0x6050be4u); return;
}

void fn_06050be4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050be4 MOV ECX,ESI */
    c->eip = 0x6050be4u; recomp_jump(c, 0x6050be6u); return;
}

void fn_06050be6(X86 *RECOMP_CTX c) {
    {   /* 06050be6 CALL dword ptr [EDI + 0x7c] */
        uint32_t t_ = rd32((c->r[7] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050be9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050be6u; recomp_jump(c, 0x6050be9u); return;
}

void fn_06050be9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06050be9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6050be9u; recomp_jump(c, 0x6050becu); return;
}

void fn_06050bec(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06050bec MOV ESI,EAX */
    c->eip = 0x6050becu; recomp_jump(c, 0x6050beeu); return;
}

void fn_06050bee(X86 *RECOMP_CTX c) {
    {   /* 06050bee CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050bf4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050beeu; recomp_jump(c, 0x6050bf4u); return;
}

void fn_06050bf4(X86 *RECOMP_CTX c) {
    {   /* 06050bf4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050bf4u; recomp_jump(c, 0x6050bf6u); return;
}

void fn_06050bf6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6050bf6u; recomp_jump(c, 0x6050bffu); return; }  /* 06050bf6 JE 0x6050bff */
    c->eip = 0x6050bf6u; recomp_jump(c, 0x6050bf8u); return;
}

void fn_06050bf8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050bf8 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050bf8u; recomp_jump(c, 0x6050bfau); return;
}

void fn_06050bfa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050bfa MOV ECX,ESI */
    c->eip = 0x6050bfau; recomp_jump(c, 0x6050bfcu); return;
}

void fn_06050bfc(X86 *RECOMP_CTX c) {
    {   /* 06050bfc CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050bffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050bfcu; recomp_jump(c, 0x6050bffu); return;
}

void fn_06050bff(X86 *RECOMP_CTX c) {
    {   /* 06050bff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6050bffu; recomp_jump(c, 0x6050c00u); return;
}

void fn_06050c00(X86 *RECOMP_CTX c) {
    {   /* 06050c00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050c00u; recomp_jump(c, 0x6050c01u); return;
}

void fn_06050c01(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050c01 MOV ESP,EBP */
    c->eip = 0x6050c01u; recomp_jump(c, 0x6050c03u); return;
}

void fn_06050c03(X86 *RECOMP_CTX c) {
    {   /* 06050c03 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050c03u; recomp_jump(c, 0x6050c04u); return;
}

void fn_06050c04(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050c04 RET 0xc */
}

void fn_06050c10(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06050c10 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6050c10u; recomp_jump(c, 0x6050c16u); return;
}

void fn_06050c16(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050c16 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050c16u; recomp_jump(c, 0x6050c18u); return;
}

void fn_06050c18(X86 *RECOMP_CTX c) {
    {   /* 06050c18 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050c1bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050c18u; recomp_jump(c, 0x6050c1bu); return;
}

void fn_06050c1b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06050c1b MOV EDX,dword ptr [EAX] */
    c->eip = 0x6050c1bu; recomp_jump(c, 0x6050c1du); return;
}

void fn_06050c1d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06050c1d MOV ECX,EAX */
    c->eip = 0x6050c1du; recomp_jump(c, 0x6050c1fu); return;
}

void fn_06050c1f(X86 *RECOMP_CTX c) {
    {   /* 06050c1f CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050c22u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050c1fu; recomp_jump(c, 0x6050c22u); return;
}

void fn_06050c22(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06050c22 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6050c22u; recomp_jump(c, 0x6050c24u); return;
}

void fn_06050c24(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06050c24 MOV ECX,EAX */
    c->eip = 0x6050c24u; recomp_jump(c, 0x6050c26u); return;
}

void fn_06050c26(X86 *RECOMP_CTX c) {
    {   /* 06050c26 CALL dword ptr [EDX + 0x3c] */
        uint32_t t_ = rd32((c->r[2] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050c29u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050c26u; recomp_jump(c, 0x6050c29u); return;
}

void fn_06050c29(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050c29 RET 0xc */
}

void fn_06050c30(X86 *RECOMP_CTX c) {
    {   /* 06050c30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050c30u; recomp_jump(c, 0x6050c31u); return;
}

void fn_06050c31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06050c31 MOV EBP,ESP */
    c->eip = 0x6050c31u; recomp_jump(c, 0x6050c33u); return;
}

void fn_06050c33(X86 *RECOMP_CTX c) {
    {   /* 06050c33 SUB ESP,0x1c */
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
    c->eip = 0x6050c33u; recomp_jump(c, 0x6050c36u); return;
}

void fn_06050c36(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06050c36 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6050c36u; recomp_jump(c, 0x6050c3cu); return;
}

void fn_06050c3c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050c3c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050c3cu; recomp_jump(c, 0x6050c3eu); return;
}

void fn_06050c3e(X86 *RECOMP_CTX c) {
    {   /* 06050c3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050c3eu; recomp_jump(c, 0x6050c3fu); return;
}

void fn_06050c3f(X86 *RECOMP_CTX c) {
    {   /* 06050c3f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050c3fu; recomp_jump(c, 0x6050c40u); return;
}

void fn_06050c40(X86 *RECOMP_CTX c) {
    {   /* 06050c40 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050c43u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050c40u; recomp_jump(c, 0x6050c43u); return;
}

void fn_06050c43(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06050c43 MOV ESI,EAX */
    c->eip = 0x6050c43u; recomp_jump(c, 0x6050c45u); return;
}

void fn_06050c45(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06050c45 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6050c45u; recomp_jump(c, 0x6050c47u); return;
}

void fn_06050c47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06050c47 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6050c47u; recomp_jump(c, 0x6050c4au); return;
}

void fn_06050c4a(X86 *RECOMP_CTX c) {
    {   /* 06050c4a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050c4au; recomp_jump(c, 0x6050c4bu); return;
}

void fn_06050c4b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050c4b MOV ECX,ESI */
    c->eip = 0x6050c4bu; recomp_jump(c, 0x6050c4du); return;
}

void fn_06050c4d(X86 *RECOMP_CTX c) {
    {   /* 06050c4d CALL dword ptr [EDI + 0x134] */
        uint32_t t_ = rd32((c->r[7] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050c53u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050c4du; recomp_jump(c, 0x6050c53u); return;
}

void fn_06050c53(X86 *RECOMP_CTX c) {
    {   /* 06050c53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050c53u; recomp_jump(c, 0x6050c54u); return;
}

void fn_06050c54(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050c54 MOV ECX,ESI */
    c->eip = 0x6050c54u; recomp_jump(c, 0x6050c56u); return;
}

void fn_06050c56(X86 *RECOMP_CTX c) {
    {   /* 06050c56 CALL dword ptr [EDI + 0x7c] */
        uint32_t t_ = rd32((c->r[7] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050c59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050c56u; recomp_jump(c, 0x6050c59u); return;
}

void fn_06050c59(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06050c59 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6050c59u; recomp_jump(c, 0x6050c5bu); return;
}

void fn_06050c5b(X86 *RECOMP_CTX c) {
    {   /* 06050c5b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050c5bu; recomp_jump(c, 0x6050c5du); return;
}

void fn_06050c5d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06050c5d MOV ECX,EAX */
    c->eip = 0x6050c5du; recomp_jump(c, 0x6050c5fu); return;
}

void fn_06050c5f(X86 *RECOMP_CTX c) {
    {   /* 06050c5f CALL dword ptr [EDX + 0x28] */
        uint32_t t_ = rd32((c->r[2] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050c62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050c5fu; recomp_jump(c, 0x6050c62u); return;
}

void fn_06050c62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06050c62 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6050c62u; recomp_jump(c, 0x6050c65u); return;
}

void fn_06050c65(X86 *RECOMP_CTX c) {
    {   /* 06050c65 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050c6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050c65u; recomp_jump(c, 0x6050c6bu); return;
}

void fn_06050c6b(X86 *RECOMP_CTX c) {
    {   /* 06050c6b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6050c6bu; recomp_jump(c, 0x6050c6cu); return;
}

void fn_06050c6c(X86 *RECOMP_CTX c) {
    {   /* 06050c6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050c6cu; recomp_jump(c, 0x6050c6du); return;
}

void fn_06050c6d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050c6d MOV ESP,EBP */
    c->eip = 0x6050c6du; recomp_jump(c, 0x6050c6fu); return;
}

void fn_06050c6f(X86 *RECOMP_CTX c) {
    {   /* 06050c6f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050c6fu; recomp_jump(c, 0x6050c70u); return;
}

void fn_06050c70(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050c70 RET 0xc */
}

void fn_06050c80(X86 *RECOMP_CTX c) {
    {   /* 06050c80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050c80u; recomp_jump(c, 0x6050c81u); return;
}

void fn_06050c81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06050c81 MOV EBP,ESP */
    c->eip = 0x6050c81u; recomp_jump(c, 0x6050c83u); return;
}

void fn_06050c83(X86 *RECOMP_CTX c) {
    {   /* 06050c83 SUB ESP,0x20 */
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
    c->eip = 0x6050c83u; recomp_jump(c, 0x6050c86u); return;
}

void fn_06050c86(X86 *RECOMP_CTX c) {
    {   /* 06050c86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050c86u; recomp_jump(c, 0x6050c87u); return;
}

void fn_06050c87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 06050c87 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6050c87u; recomp_jump(c, 0x6050c8au); return;
}

void fn_06050c8a(X86 *RECOMP_CTX c) {
    {   /* 06050c8a CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050c8fu);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6050c8au; recomp_jump(c, 0x6050c8fu); return;
}

void fn_06050c8f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06050c8f MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6050c8fu; recomp_jump(c, 0x6050c95u); return;
}

void fn_06050c95(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050c95 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050c95u; recomp_jump(c, 0x6050c97u); return;
}

void fn_06050c97(X86 *RECOMP_CTX c) {
    {   /* 06050c97 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050c9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050c97u; recomp_jump(c, 0x6050c9au); return;
}

void fn_06050c9a(X86 *RECOMP_CTX c) {
    {   /* 06050c9a PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050c9au; recomp_jump(c, 0x6050c9fu); return;
}

void fn_06050c9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06050c9f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6050c9fu; recomp_jump(c, 0x6050ca2u); return;
}

void fn_06050ca2(X86 *RECOMP_CTX c) {
    {   /* 06050ca2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050ca8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050ca2u; recomp_jump(c, 0x6050ca8u); return;
}

void fn_06050ca8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06050ca8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6050ca8u; recomp_jump(c, 0x6050caeu); return;
}

void fn_06050cae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06050cae MOV EDX,dword ptr [ECX] */
    c->eip = 0x6050caeu; recomp_jump(c, 0x6050cb0u); return;
}

void fn_06050cb0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06050cb0 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6050cb0u; recomp_jump(c, 0x6050cb3u); return;
}

void fn_06050cb3(X86 *RECOMP_CTX c) {
    {   /* 06050cb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050cb3u; recomp_jump(c, 0x6050cb4u); return;
}

void fn_06050cb4(X86 *RECOMP_CTX c) {
    {   /* 06050cb4 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050cb7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050cb4u; recomp_jump(c, 0x6050cb7u); return;
}

void fn_06050cb7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06050cb7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6050cb7u; recomp_jump(c, 0x6050cbau); return;
}

void fn_06050cba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06050cba MOV ESI,EAX */
    c->eip = 0x6050cbau; recomp_jump(c, 0x6050cbcu); return;
}

void fn_06050cbc(X86 *RECOMP_CTX c) {
    {   /* 06050cbc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050cc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050cbcu; recomp_jump(c, 0x6050cc2u); return;
}

void fn_06050cc2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050cc2 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050cc2u; recomp_jump(c, 0x6050cc4u); return;
}

void fn_06050cc4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050cc4 MOV ECX,ESI */
    c->eip = 0x6050cc4u; recomp_jump(c, 0x6050cc6u); return;
}

void fn_06050cc6(X86 *RECOMP_CTX c) {
    {   /* 06050cc6 CALL dword ptr [EDX + 0x154] */
        uint32_t t_ = rd32((c->r[2] + 0x154u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050cccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050cc6u; recomp_jump(c, 0x6050cccu); return;
}

void fn_06050ccc(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06050ccc MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6050cccu; recomp_jump(c, 0x6050ccfu); return;
}

void fn_06050ccf(X86 *RECOMP_CTX c) {
    {   /* 06050ccf TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050ccfu; recomp_jump(c, 0x6050cd1u); return;
}

void fn_06050cd1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6050cd1u; recomp_jump(c, 0x6050cedu); return; }  /* 06050cd1 JE 0x6050ced */
    c->eip = 0x6050cd1u; recomp_jump(c, 0x6050cd3u); return;
}

void fn_06050cd3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06050cd3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6050cd3u; recomp_jump(c, 0x6050cd5u); return;
}

void fn_06050cd5(X86 *RECOMP_CTX c) {
    {   /* 06050cd5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050cd5u; recomp_jump(c, 0x6050cd7u); return;
}

void fn_06050cd7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050cd7 MOV ECX,ESI */
    c->eip = 0x6050cd7u; recomp_jump(c, 0x6050cd9u); return;
}

void fn_06050cd9(X86 *RECOMP_CTX c) {
    {   /* 06050cd9 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050cdcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050cd9u; recomp_jump(c, 0x6050cdcu); return;
}

void fn_06050cdc(X86 *RECOMP_CTX c) {
    {   /* 06050cdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050cdcu; recomp_jump(c, 0x6050cddu); return;
}

void fn_06050cdd(X86 *RECOMP_CTX c) {
    {   /* 06050cdd CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050ce3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050cddu; recomp_jump(c, 0x6050ce3u); return;
}

void fn_06050ce3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050ce3 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050ce3u; recomp_jump(c, 0x6050ce5u); return;
}

void fn_06050ce5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050ce5 MOV ECX,ESI */
    c->eip = 0x6050ce5u; recomp_jump(c, 0x6050ce7u); return;
}

void fn_06050ce7(X86 *RECOMP_CTX c) {
    {   /* 06050ce7 CALL dword ptr [EDX + 0x2b4] */
        uint32_t t_ = rd32((c->r[2] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050cedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050ce7u; recomp_jump(c, 0x6050cedu); return;
}

void fn_06050ced(X86 *RECOMP_CTX c) {
    {   /* 06050ced POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050cedu; recomp_jump(c, 0x6050ceeu); return;
}

void fn_06050cee(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050cee MOV ESP,EBP */
    c->eip = 0x6050ceeu; recomp_jump(c, 0x6050cf0u); return;
}

void fn_06050cf0(X86 *RECOMP_CTX c) {
    {   /* 06050cf0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050cf0u; recomp_jump(c, 0x6050cf1u); return;
}

void fn_06050cf1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050cf1 RET 0xc */
}

void fn_06050d00(X86 *RECOMP_CTX c) {
    {   /* 06050d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d00u; recomp_jump(c, 0x6050d01u); return;
}

void fn_06050d01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06050d01 MOV EBP,ESP */
    c->eip = 0x6050d01u; recomp_jump(c, 0x6050d03u); return;
}

void fn_06050d03(X86 *RECOMP_CTX c) {
    {   /* 06050d03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d03u; recomp_jump(c, 0x6050d04u); return;
}

void fn_06050d04(X86 *RECOMP_CTX c) {
    {   /* 06050d04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d04u; recomp_jump(c, 0x6050d05u); return;
}

void fn_06050d05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 06050d05 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6050d05u; recomp_jump(c, 0x6050d08u); return;
}

void fn_06050d08(X86 *RECOMP_CTX c) {
    {   /* 06050d08 CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050d0du);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6050d08u; recomp_jump(c, 0x6050d0du); return;
}

void fn_06050d0d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06050d0d MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6050d0du; recomp_jump(c, 0x6050d13u); return;
}

void fn_06050d13(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050d13 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050d13u; recomp_jump(c, 0x6050d15u); return;
}

void fn_06050d15(X86 *RECOMP_CTX c) {
    {   /* 06050d15 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050d18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050d15u; recomp_jump(c, 0x6050d18u); return;
}

void fn_06050d18(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06050d18 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6050d18u; recomp_jump(c, 0x6050d1au); return;
}

void fn_06050d1a(X86 *RECOMP_CTX c) {
    {   /* 06050d1a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d1au; recomp_jump(c, 0x6050d1cu); return;
}

void fn_06050d1c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06050d1c MOV ECX,EAX */
    c->eip = 0x6050d1cu; recomp_jump(c, 0x6050d1eu); return;
}

void fn_06050d1e(X86 *RECOMP_CTX c) {
    {   /* 06050d1e CALL dword ptr [EDX + 0x150] */
        uint32_t t_ = rd32((c->r[2] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050d24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050d1eu; recomp_jump(c, 0x6050d24u); return;
}

void fn_06050d24(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06050d24 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6050d24u; recomp_jump(c, 0x6050d27u); return;
}

void fn_06050d27(X86 *RECOMP_CTX c) {
    {   /* 06050d27 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050d27u; recomp_jump(c, 0x6050d29u); return;
}

void fn_06050d29(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6050d29u; recomp_jump(c, 0x6050d45u); return; }  /* 06050d29 JE 0x6050d45 */
    c->eip = 0x6050d29u; recomp_jump(c, 0x6050d2bu); return;
}

void fn_06050d2b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06050d2b MOV EAX,dword ptr [ESI] */
    c->eip = 0x6050d2bu; recomp_jump(c, 0x6050d2du); return;
}

void fn_06050d2d(X86 *RECOMP_CTX c) {
    {   /* 06050d2d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d2du; recomp_jump(c, 0x6050d2fu); return;
}

void fn_06050d2f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050d2f MOV ECX,ESI */
    c->eip = 0x6050d2fu; recomp_jump(c, 0x6050d31u); return;
}

void fn_06050d31(X86 *RECOMP_CTX c) {
    {   /* 06050d31 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050d34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050d31u; recomp_jump(c, 0x6050d34u); return;
}

void fn_06050d34(X86 *RECOMP_CTX c) {
    {   /* 06050d34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d34u; recomp_jump(c, 0x6050d35u); return;
}

void fn_06050d35(X86 *RECOMP_CTX c) {
    {   /* 06050d35 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050d3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050d35u; recomp_jump(c, 0x6050d3bu); return;
}

void fn_06050d3b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050d3b MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050d3bu; recomp_jump(c, 0x6050d3du); return;
}

void fn_06050d3d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050d3d MOV ECX,ESI */
    c->eip = 0x6050d3du; recomp_jump(c, 0x6050d3fu); return;
}

void fn_06050d3f(X86 *RECOMP_CTX c) {
    {   /* 06050d3f CALL dword ptr [EDX + 0x2b4] */
        uint32_t t_ = rd32((c->r[2] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050d45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050d3fu; recomp_jump(c, 0x6050d45u); return;
}

void fn_06050d45(X86 *RECOMP_CTX c) {
    {   /* 06050d45 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050d45u; recomp_jump(c, 0x6050d46u); return;
}

void fn_06050d46(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050d46 MOV ESP,EBP */
    c->eip = 0x6050d46u; recomp_jump(c, 0x6050d48u); return;
}

void fn_06050d48(X86 *RECOMP_CTX c) {
    {   /* 06050d48 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050d48u; recomp_jump(c, 0x6050d49u); return;
}

void fn_06050d49(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050d49 RET 0xc */
}

void fn_06050d50(X86 *RECOMP_CTX c) {
    {   /* 06050d50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d50u; recomp_jump(c, 0x6050d51u); return;
}

void fn_06050d51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06050d51 MOV EBP,ESP */
    c->eip = 0x6050d51u; recomp_jump(c, 0x6050d53u); return;
}

void fn_06050d53(X86 *RECOMP_CTX c) {
    {   /* 06050d53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d53u; recomp_jump(c, 0x6050d54u); return;
}

void fn_06050d54(X86 *RECOMP_CTX c) {
    {   /* 06050d54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d54u; recomp_jump(c, 0x6050d55u); return;
}

void fn_06050d55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 06050d55 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6050d55u; recomp_jump(c, 0x6050d58u); return;
}

void fn_06050d58(X86 *RECOMP_CTX c) {
    {   /* 06050d58 CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050d5du);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6050d58u; recomp_jump(c, 0x6050d5du); return;
}

void fn_06050d5d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06050d5d MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6050d5du; recomp_jump(c, 0x6050d63u); return;
}

void fn_06050d63(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050d63 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050d63u; recomp_jump(c, 0x6050d65u); return;
}

void fn_06050d65(X86 *RECOMP_CTX c) {
    {   /* 06050d65 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050d68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050d65u; recomp_jump(c, 0x6050d68u); return;
}

void fn_06050d68(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06050d68 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6050d68u; recomp_jump(c, 0x6050d6bu); return;
}

void fn_06050d6b(X86 *RECOMP_CTX c) {
    {   /* 06050d6b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050d6bu; recomp_jump(c, 0x6050d6du); return;
}

void fn_06050d6d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6050d6du; recomp_jump(c, 0x6050d89u); return; }  /* 06050d6d JE 0x6050d89 */
    c->eip = 0x6050d6du; recomp_jump(c, 0x6050d6fu); return;
}

void fn_06050d6f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050d6f MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050d6fu; recomp_jump(c, 0x6050d71u); return;
}

void fn_06050d71(X86 *RECOMP_CTX c) {
    {   /* 06050d71 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d71u; recomp_jump(c, 0x6050d73u); return;
}

void fn_06050d73(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050d73 MOV ECX,ESI */
    c->eip = 0x6050d73u; recomp_jump(c, 0x6050d75u); return;
}

void fn_06050d75(X86 *RECOMP_CTX c) {
    {   /* 06050d75 CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050d78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050d75u; recomp_jump(c, 0x6050d78u); return;
}

void fn_06050d78(X86 *RECOMP_CTX c) {
    {   /* 06050d78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d78u; recomp_jump(c, 0x6050d79u); return;
}

void fn_06050d79(X86 *RECOMP_CTX c) {
    {   /* 06050d79 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050d7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050d79u; recomp_jump(c, 0x6050d7fu); return;
}

void fn_06050d7f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06050d7f MOV EAX,dword ptr [ESI] */
    c->eip = 0x6050d7fu; recomp_jump(c, 0x6050d81u); return;
}

void fn_06050d81(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050d81 MOV ECX,ESI */
    c->eip = 0x6050d81u; recomp_jump(c, 0x6050d83u); return;
}

void fn_06050d83(X86 *RECOMP_CTX c) {
    {   /* 06050d83 CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050d89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050d83u; recomp_jump(c, 0x6050d89u); return;
}

void fn_06050d89(X86 *RECOMP_CTX c) {
    {   /* 06050d89 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050d89u; recomp_jump(c, 0x6050d8au); return;
}

void fn_06050d8a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050d8a MOV ESP,EBP */
    c->eip = 0x6050d8au; recomp_jump(c, 0x6050d8cu); return;
}

void fn_06050d8c(X86 *RECOMP_CTX c) {
    {   /* 06050d8c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050d8cu; recomp_jump(c, 0x6050d8du); return;
}

void fn_06050d8d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050d8d RET 0xc */
}

void fn_06050d90(X86 *RECOMP_CTX c) {
    {   /* 06050d90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d90u; recomp_jump(c, 0x6050d91u); return;
}

void fn_06050d91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06050d91 MOV EBP,ESP */
    c->eip = 0x6050d91u; recomp_jump(c, 0x6050d93u); return;
}

void fn_06050d93(X86 *RECOMP_CTX c) {
    {   /* 06050d93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d93u; recomp_jump(c, 0x6050d94u); return;
}

void fn_06050d94(X86 *RECOMP_CTX c) {
    {   /* 06050d94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d94u; recomp_jump(c, 0x6050d95u); return;
}

void fn_06050d95(X86 *RECOMP_CTX c) {
    {   /* 06050d95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050d95u; recomp_jump(c, 0x6050d96u); return;
}

void fn_06050d96(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 06050d96 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6050d96u; recomp_jump(c, 0x6050d99u); return;
}

void fn_06050d99(X86 *RECOMP_CTX c) {
    {   /* 06050d99 CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050d9eu);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6050d99u; recomp_jump(c, 0x6050d9eu); return;
}

void fn_06050d9e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06050d9e MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6050d9eu; recomp_jump(c, 0x6050da4u); return;
}

void fn_06050da4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050da4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050da4u; recomp_jump(c, 0x6050da6u); return;
}

void fn_06050da6(X86 *RECOMP_CTX c) {
    {   /* 06050da6 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050da9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050da6u; recomp_jump(c, 0x6050da9u); return;
}

void fn_06050da9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06050da9 MOV ESI,EAX */
    c->eip = 0x6050da9u; recomp_jump(c, 0x6050dabu); return;
}

void fn_06050dab(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06050dab MOV EDI,dword ptr [ESI] */
    c->eip = 0x6050dabu; recomp_jump(c, 0x6050dadu); return;
}

void fn_06050dad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050dad MOV ECX,ESI */
    c->eip = 0x6050dadu; recomp_jump(c, 0x6050dafu); return;
}

void fn_06050daf(X86 *RECOMP_CTX c) {
    {   /* 06050daf CALL dword ptr [EDI + 0x14c] */
        uint32_t t_ = rd32((c->r[7] + 0x14cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050db5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050dafu; recomp_jump(c, 0x6050db5u); return;
}

void fn_06050db5(X86 *RECOMP_CTX c) {
    {   /* 06050db5 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    c->eip = 0x6050db5u; recomp_jump(c, 0x6050db8u); return;
}

void fn_06050db8(X86 *RECOMP_CTX c) {
    {   /* 06050db8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050db8u; recomp_jump(c, 0x6050db9u); return;
}

void fn_06050db9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050db9 MOV ECX,ESI */
    c->eip = 0x6050db9u; recomp_jump(c, 0x6050dbbu); return;
}

void fn_06050dbb(X86 *RECOMP_CTX c) {
    {   /* 06050dbb CALL dword ptr [EDI + 0x150] */
        uint32_t t_ = rd32((c->r[7] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050dc1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050dbbu; recomp_jump(c, 0x6050dc1u); return;
}

void fn_06050dc1(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06050dc1 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6050dc1u; recomp_jump(c, 0x6050dc4u); return;
}

void fn_06050dc4(X86 *RECOMP_CTX c) {
    {   /* 06050dc4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050dc4u; recomp_jump(c, 0x6050dc6u); return;
}

void fn_06050dc6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6050dc6u; recomp_jump(c, 0x6050de2u); return; }  /* 06050dc6 JE 0x6050de2 */
    c->eip = 0x6050dc6u; recomp_jump(c, 0x6050dc8u); return;
}

void fn_06050dc8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050dc8 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050dc8u; recomp_jump(c, 0x6050dcau); return;
}

void fn_06050dca(X86 *RECOMP_CTX c) {
    {   /* 06050dca PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050dcau; recomp_jump(c, 0x6050dccu); return;
}

void fn_06050dcc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050dcc MOV ECX,ESI */
    c->eip = 0x6050dccu; recomp_jump(c, 0x6050dceu); return;
}

void fn_06050dce(X86 *RECOMP_CTX c) {
    {   /* 06050dce CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050dd1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050dceu; recomp_jump(c, 0x6050dd1u); return;
}

void fn_06050dd1(X86 *RECOMP_CTX c) {
    {   /* 06050dd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050dd1u; recomp_jump(c, 0x6050dd2u); return;
}

void fn_06050dd2(X86 *RECOMP_CTX c) {
    {   /* 06050dd2 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050dd8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050dd2u; recomp_jump(c, 0x6050dd8u); return;
}

void fn_06050dd8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06050dd8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6050dd8u; recomp_jump(c, 0x6050ddau); return;
}

void fn_06050dda(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050dda MOV ECX,ESI */
    c->eip = 0x6050ddau; recomp_jump(c, 0x6050ddcu); return;
}

void fn_06050ddc(X86 *RECOMP_CTX c) {
    {   /* 06050ddc CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050de2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050ddcu; recomp_jump(c, 0x6050de2u); return;
}

void fn_06050de2(X86 *RECOMP_CTX c) {
    {   /* 06050de2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6050de2u; recomp_jump(c, 0x6050de3u); return;
}

void fn_06050de3(X86 *RECOMP_CTX c) {
    {   /* 06050de3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050de3u; recomp_jump(c, 0x6050de4u); return;
}

void fn_06050de4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050de4 MOV ESP,EBP */
    c->eip = 0x6050de4u; recomp_jump(c, 0x6050de6u); return;
}

void fn_06050de6(X86 *RECOMP_CTX c) {
    {   /* 06050de6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050de6u; recomp_jump(c, 0x6050de7u); return;
}

void fn_06050de7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050de7 RET 0xc */
}

void fn_06050df0(X86 *RECOMP_CTX c) {
    {   /* 06050df0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050df0u; recomp_jump(c, 0x6050df1u); return;
}

void fn_06050df1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06050df1 MOV EBP,ESP */
    c->eip = 0x6050df1u; recomp_jump(c, 0x6050df3u); return;
}

void fn_06050df3(X86 *RECOMP_CTX c) {
    {   /* 06050df3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050df3u; recomp_jump(c, 0x6050df4u); return;
}

void fn_06050df4(X86 *RECOMP_CTX c) {
    {   /* 06050df4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050df4u; recomp_jump(c, 0x6050df5u); return;
}

void fn_06050df5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 06050df5 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6050df5u; recomp_jump(c, 0x6050df8u); return;
}

void fn_06050df8(X86 *RECOMP_CTX c) {
    {   /* 06050df8 CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050dfdu);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6050df8u; recomp_jump(c, 0x6050dfdu); return;
}

void fn_06050dfd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06050dfd MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6050dfdu; recomp_jump(c, 0x6050e03u); return;
}

void fn_06050e03(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050e03 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050e03u; recomp_jump(c, 0x6050e05u); return;
}

void fn_06050e05(X86 *RECOMP_CTX c) {
    {   /* 06050e05 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050e08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050e05u; recomp_jump(c, 0x6050e08u); return;
}

void fn_06050e08(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06050e08 MOV ESI,EAX */
    c->eip = 0x6050e08u; recomp_jump(c, 0x6050e0au); return;
}

void fn_06050e0a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050e0a MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050e0au; recomp_jump(c, 0x6050e0cu); return;
}

void fn_06050e0c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050e0c MOV ECX,ESI */
    c->eip = 0x6050e0cu; recomp_jump(c, 0x6050e0eu); return;
}

void fn_06050e0e(X86 *RECOMP_CTX c) {
    {   /* 06050e0e CALL dword ptr [EDX + 0x14c] */
        uint32_t t_ = rd32((c->r[2] + 0x14cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050e14u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050e0eu; recomp_jump(c, 0x6050e14u); return;
}

void fn_06050e14(X86 *RECOMP_CTX c) {
    {   /* 06050e14 SUB EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    c->eip = 0x6050e14u; recomp_jump(c, 0x6050e17u); return;
}

void fn_06050e17(X86 *RECOMP_CTX c) {
    {   /* 06050e17 CMP EAX,0x1 */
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
    c->eip = 0x6050e17u; recomp_jump(c, 0x6050e1au); return;
}

void fn_06050e1a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050e1a MOV ECX,ESI */
    c->eip = 0x6050e1au; recomp_jump(c, 0x6050e1cu); return;
}

void fn_06050e1c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6050e1cu; recomp_jump(c, 0x6050e2au); return; }  /* 06050e1c JGE 0x6050e2a */
    c->eip = 0x6050e1cu; recomp_jump(c, 0x6050e1eu); return;
}

void fn_06050e1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06050e1e MOV EAX,dword ptr [ESI] */
    c->eip = 0x6050e1eu; recomp_jump(c, 0x6050e20u); return;
}

void fn_06050e20(X86 *RECOMP_CTX c) {
    {   /* 06050e20 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050e20u; recomp_jump(c, 0x6050e22u); return;
}

void fn_06050e22(X86 *RECOMP_CTX c) {
    {   /* 06050e22 CALL dword ptr [EAX + 0x150] */
        uint32_t t_ = rd32((c->r[0] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050e28u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050e22u; recomp_jump(c, 0x6050e28u); return;
}

void fn_06050e28(X86 *RECOMP_CTX c) {
    c->eip = 0x6050e28u; recomp_jump(c, 0x6050e40u); return;  /* 06050e28 JMP 0x6050e40 */
}

void fn_06050e2a(X86 *RECOMP_CTX c) {
    {   /* 06050e2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050e2au; recomp_jump(c, 0x6050e2bu); return;
}

void fn_06050e2b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06050e2b MOV EDI,dword ptr [ESI] */
    c->eip = 0x6050e2bu; recomp_jump(c, 0x6050e2du); return;
}

void fn_06050e2d(X86 *RECOMP_CTX c) {
    {   /* 06050e2d CALL dword ptr [EDI + 0x14c] */
        uint32_t t_ = rd32((c->r[7] + 0x14cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050e33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050e2du; recomp_jump(c, 0x6050e33u); return;
}

void fn_06050e33(X86 *RECOMP_CTX c) {
    {   /* 06050e33 SUB EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    c->eip = 0x6050e33u; recomp_jump(c, 0x6050e36u); return;
}

void fn_06050e36(X86 *RECOMP_CTX c) {
    {   /* 06050e36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050e36u; recomp_jump(c, 0x6050e37u); return;
}

void fn_06050e37(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050e37 MOV ECX,ESI */
    c->eip = 0x6050e37u; recomp_jump(c, 0x6050e39u); return;
}

void fn_06050e39(X86 *RECOMP_CTX c) {
    {   /* 06050e39 CALL dword ptr [EDI + 0x150] */
        uint32_t t_ = rd32((c->r[7] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050e3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050e39u; recomp_jump(c, 0x6050e3fu); return;
}

void fn_06050e3f(X86 *RECOMP_CTX c) {
    {   /* 06050e3f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6050e3fu; recomp_jump(c, 0x6050e40u); return;
}

void fn_06050e40(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06050e40 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6050e40u; recomp_jump(c, 0x6050e43u); return;
}

void fn_06050e43(X86 *RECOMP_CTX c) {
    {   /* 06050e43 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050e43u; recomp_jump(c, 0x6050e45u); return;
}

void fn_06050e45(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6050e45u; recomp_jump(c, 0x6050e61u); return; }  /* 06050e45 JE 0x6050e61 */
    c->eip = 0x6050e45u; recomp_jump(c, 0x6050e47u); return;
}

void fn_06050e47(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050e47 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050e47u; recomp_jump(c, 0x6050e49u); return;
}

void fn_06050e49(X86 *RECOMP_CTX c) {
    {   /* 06050e49 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050e49u; recomp_jump(c, 0x6050e4bu); return;
}

void fn_06050e4b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050e4b MOV ECX,ESI */
    c->eip = 0x6050e4bu; recomp_jump(c, 0x6050e4du); return;
}

void fn_06050e4d(X86 *RECOMP_CTX c) {
    {   /* 06050e4d CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050e50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050e4du; recomp_jump(c, 0x6050e50u); return;
}

void fn_06050e50(X86 *RECOMP_CTX c) {
    {   /* 06050e50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050e50u; recomp_jump(c, 0x6050e51u); return;
}

void fn_06050e51(X86 *RECOMP_CTX c) {
    {   /* 06050e51 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050e57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050e51u; recomp_jump(c, 0x6050e57u); return;
}

void fn_06050e57(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06050e57 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6050e57u; recomp_jump(c, 0x6050e59u); return;
}

void fn_06050e59(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050e59 MOV ECX,ESI */
    c->eip = 0x6050e59u; recomp_jump(c, 0x6050e5bu); return;
}

void fn_06050e5b(X86 *RECOMP_CTX c) {
    {   /* 06050e5b CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050e61u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050e5bu; recomp_jump(c, 0x6050e61u); return;
}

void fn_06050e61(X86 *RECOMP_CTX c) {
    {   /* 06050e61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050e61u; recomp_jump(c, 0x6050e62u); return;
}

void fn_06050e62(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050e62 MOV ESP,EBP */
    c->eip = 0x6050e62u; recomp_jump(c, 0x6050e64u); return;
}

void fn_06050e64(X86 *RECOMP_CTX c) {
    {   /* 06050e64 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050e64u; recomp_jump(c, 0x6050e65u); return;
}

void fn_06050e65(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050e65 RET 0xc */
}

void fn_06050e70(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06050e70 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6050e70u; recomp_jump(c, 0x6050e76u); return;
}

void fn_06050e76(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050e76 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050e76u; recomp_jump(c, 0x6050e78u); return;
}

void fn_06050e78(X86 *RECOMP_CTX c) {
    {   /* 06050e78 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050e7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050e78u; recomp_jump(c, 0x6050e7bu); return;
}

void fn_06050e7b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050e7b RET 0xc */
}

void fn_06050e80(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050e80 RET 0xc */
}

void fn_06050e90(X86 *RECOMP_CTX c) {
    {   /* 06050e90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050e90u; recomp_jump(c, 0x6050e91u); return;
}

void fn_06050e91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06050e91 MOV EBP,ESP */
    c->eip = 0x6050e91u; recomp_jump(c, 0x6050e93u); return;
}

void fn_06050e93(X86 *RECOMP_CTX c) {
    {   /* 06050e93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050e93u; recomp_jump(c, 0x6050e94u); return;
}

void fn_06050e94(X86 *RECOMP_CTX c) {
    {   /* 06050e94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050e94u; recomp_jump(c, 0x6050e95u); return;
}

void fn_06050e95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 06050e95 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6050e95u; recomp_jump(c, 0x6050e98u); return;
}

void fn_06050e98(X86 *RECOMP_CTX c) {
    {   /* 06050e98 CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6050e9du);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6050e98u; recomp_jump(c, 0x6050e9du); return;
}

void fn_06050e9d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06050e9d MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6050e9du; recomp_jump(c, 0x6050ea3u); return;
}

void fn_06050ea3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050ea3 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050ea3u; recomp_jump(c, 0x6050ea5u); return;
}

void fn_06050ea5(X86 *RECOMP_CTX c) {
    {   /* 06050ea5 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050ea8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050ea5u; recomp_jump(c, 0x6050ea8u); return;
}

void fn_06050ea8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06050ea8 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6050ea8u; recomp_jump(c, 0x6050eaau); return;
}

void fn_06050eaa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06050eaa MOV ECX,EAX */
    c->eip = 0x6050eaau; recomp_jump(c, 0x6050eacu); return;
}

void fn_06050eac(X86 *RECOMP_CTX c) {
    {   /* 06050eac CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050eb2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050eacu; recomp_jump(c, 0x6050eb2u); return;
}

void fn_06050eb2(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06050eb2 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6050eb2u; recomp_jump(c, 0x6050eb5u); return;
}

void fn_06050eb5(X86 *RECOMP_CTX c) {
    {   /* 06050eb5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050eb5u; recomp_jump(c, 0x6050eb7u); return;
}

void fn_06050eb7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6050eb7u; recomp_jump(c, 0x6050ed3u); return; }  /* 06050eb7 JE 0x6050ed3 */
    c->eip = 0x6050eb7u; recomp_jump(c, 0x6050eb9u); return;
}

void fn_06050eb9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06050eb9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6050eb9u; recomp_jump(c, 0x6050ebbu); return;
}

void fn_06050ebb(X86 *RECOMP_CTX c) {
    {   /* 06050ebb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050ebbu; recomp_jump(c, 0x6050ebdu); return;
}

void fn_06050ebd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050ebd MOV ECX,ESI */
    c->eip = 0x6050ebdu; recomp_jump(c, 0x6050ebfu); return;
}

void fn_06050ebf(X86 *RECOMP_CTX c) {
    {   /* 06050ebf CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050ec2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050ebfu; recomp_jump(c, 0x6050ec2u); return;
}

void fn_06050ec2(X86 *RECOMP_CTX c) {
    {   /* 06050ec2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050ec2u; recomp_jump(c, 0x6050ec3u); return;
}

void fn_06050ec3(X86 *RECOMP_CTX c) {
    {   /* 06050ec3 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050ec9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050ec3u; recomp_jump(c, 0x6050ec9u); return;
}

void fn_06050ec9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050ec9 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050ec9u; recomp_jump(c, 0x6050ecbu); return;
}

void fn_06050ecb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050ecb MOV ECX,ESI */
    c->eip = 0x6050ecbu; recomp_jump(c, 0x6050ecdu); return;
}

void fn_06050ecd(X86 *RECOMP_CTX c) {
    {   /* 06050ecd CALL dword ptr [EDX + 0x2b4] */
        uint32_t t_ = rd32((c->r[2] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6050ed3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050ecdu; recomp_jump(c, 0x6050ed3u); return;
}

void fn_06050ed3(X86 *RECOMP_CTX c) {
    {   /* 06050ed3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050ed3u; recomp_jump(c, 0x6050ed4u); return;
}

void fn_06050ed4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050ed4 MOV ESP,EBP */
    c->eip = 0x6050ed4u; recomp_jump(c, 0x6050ed6u); return;
}

void fn_06050ed6(X86 *RECOMP_CTX c) {
    {   /* 06050ed6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050ed6u; recomp_jump(c, 0x6050ed7u); return;
}

void fn_06050ed7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050ed7 RET 0xc */
}

void fn_06050ee0(X86 *RECOMP_CTX c) {
    {   /* 06050ee0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050ee0u; recomp_jump(c, 0x6050ee1u); return;
}

void fn_06050ee1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06050ee1 MOV EBP,ESP */
    c->eip = 0x6050ee1u; recomp_jump(c, 0x6050ee3u); return;
}

void fn_06050ee3(X86 *RECOMP_CTX c) {
    {   /* 06050ee3 SUB ESP,0x1c */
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
    c->eip = 0x6050ee3u; recomp_jump(c, 0x6050ee6u); return;
}

void fn_06050ee6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06050ee6 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6050ee6u; recomp_jump(c, 0x6050eecu); return;
}

void fn_06050eec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06050eec MOV EAX,dword ptr [ECX] */
    c->eip = 0x6050eecu; recomp_jump(c, 0x6050eeeu); return;
}

void fn_06050eee(X86 *RECOMP_CTX c) {
    {   /* 06050eee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050eeeu; recomp_jump(c, 0x6050eefu); return;
}

void fn_06050eef(X86 *RECOMP_CTX c) {
    {   /* 06050eef CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050ef2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050eefu; recomp_jump(c, 0x6050ef2u); return;
}

void fn_06050ef2(X86 *RECOMP_CTX c) {
    {   /* 06050ef2 PUSH 0x60d8c84 */
        uint32_t v_ = 0x60d8c84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050ef2u; recomp_jump(c, 0x6050ef7u); return;
}

void fn_06050ef7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06050ef7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6050ef7u; recomp_jump(c, 0x6050efau); return;
}

void fn_06050efa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06050efa MOV ESI,EAX */
    c->eip = 0x6050efau; recomp_jump(c, 0x6050efcu); return;
}

void fn_06050efc(X86 *RECOMP_CTX c) {
    {   /* 06050efc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050f02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050efcu; recomp_jump(c, 0x6050f02u); return;
}

void fn_06050f02(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06050f02 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6050f02u; recomp_jump(c, 0x6050f04u); return;
}

void fn_06050f04(X86 *RECOMP_CTX c) {
    {   /* 06050f04 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050f04u; recomp_jump(c, 0x6050f06u); return;
}

void fn_06050f06(X86 *RECOMP_CTX c) {
    {   /* 06050f06 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050f06u; recomp_jump(c, 0x6050f08u); return;
}

void fn_06050f08(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06050f08 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6050f08u; recomp_jump(c, 0x6050f0bu); return;
}

void fn_06050f0b(X86 *RECOMP_CTX c) {
    {   /* 06050f0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6050f0bu; recomp_jump(c, 0x6050f0cu); return;
}

void fn_06050f0c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06050f0c MOV ECX,ESI */
    c->eip = 0x6050f0cu; recomp_jump(c, 0x6050f0eu); return;
}

void fn_06050f0e(X86 *RECOMP_CTX c) {
    {   /* 06050f0e CALL dword ptr [EDX + 0x10c] */
        uint32_t t_ = rd32((c->r[2] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6050f14u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050f0eu; recomp_jump(c, 0x6050f14u); return;
}

void fn_06050f14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06050f14 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6050f14u; recomp_jump(c, 0x6050f17u); return;
}

void fn_06050f17(X86 *RECOMP_CTX c) {
    {   /* 06050f17 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6050f1du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6050f17u; recomp_jump(c, 0x6050f1du); return;
}

void fn_06050f1d(X86 *RECOMP_CTX c) {
    {   /* 06050f1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6050f1du; recomp_jump(c, 0x6050f1eu); return;
}

void fn_06050f1e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06050f1e MOV ESP,EBP */
    c->eip = 0x6050f1eu; recomp_jump(c, 0x6050f20u); return;
}

void fn_06050f20(X86 *RECOMP_CTX c) {
    {   /* 06050f20 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6050f20u; recomp_jump(c, 0x6050f21u); return;
}

void fn_06050f21(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06050f21 RET 0xc */
}

void fn_06050fc0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 06050fc0 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x6050fc0u; recomp_jump(c, 0x6050fc3u); return;
}

void fn_06050fc3(X86 *RECOMP_CTX c) {
    {   /* 06050fc3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6050fc3u; recomp_jump(c, 0x6050fc5u); return;
}

void fn_06050fc5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6050fc5u; recomp_jump(c, 0x6050fc8u); return; }  /* 06050fc5 JNE 0x6050fc8 */
    c->eip = 0x6050fc5u; recomp_jump(c, 0x6050fc7u); return;
}

void fn_06050fc7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06050fc7 RET */
}

void fn_06050fc8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 06050fc8 MOV ECX,dword ptr [ECX + 0x8] */
    c->eip = 0x6050fc8u; recomp_jump(c, 0x6050fcbu); return;
}

void fn_06050fcb(X86 *RECOMP_CTX c) {
    {   /* 06050fcb SUB ECX,EAX */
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
    c->eip = 0x6050fcbu; recomp_jump(c, 0x6050fcdu); return;
}

void fn_06050fcd(X86 *RECOMP_CTX c) {
    c->r[0] = 0x92492493u;  /* 06050fcd MOV EAX,0x92492493 */
    c->eip = 0x6050fcdu; recomp_jump(c, 0x6050fd2u); return;
}

void fn_06050fd2(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 06050fd2 IMUL ECX */
    c->eip = 0x6050fd2u; recomp_jump(c, 0x6050fd4u); return;
}

void fn_06050fd4(X86 *RECOMP_CTX c) {
    {   /* 06050fd4 ADD EDX,ECX */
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
    c->eip = 0x6050fd4u; recomp_jump(c, 0x6050fd6u); return;
}

void fn_06050fd6(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x4u);  /* 06050fd6 SAR EDX,0x4 */
    c->eip = 0x6050fd6u; recomp_jump(c, 0x6050fd9u); return;
}

void fn_06050fd9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 06050fd9 MOV EAX,EDX */
    c->eip = 0x6050fd9u; recomp_jump(c, 0x6050fdbu); return;
}

void fn_06050fdb(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 06050fdb SHR EAX,0x1f */
    c->eip = 0x6050fdbu; recomp_jump(c, 0x6050fdeu); return;
}

void fn_06050fde(X86 *RECOMP_CTX c) {
    {   /* 06050fde ADD EAX,EDX */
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
    c->eip = 0x6050fdeu; recomp_jump(c, 0x6050fe0u); return;
}

void fn_06050fe0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06050fe0 RET */
}

void fn_060510e0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 060510e0 MOV EAX,ECX */
    c->eip = 0x60510e0u; recomp_jump(c, 0x60510e2u); return;
}

void fn_060510e2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060510e2 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60510e2u; recomp_jump(c, 0x60510e4u); return;
}

void fn_060510e4(X86 *RECOMP_CTX c) {
    {   /* 060510e4 CMP byte ptr [EDX + 0x2d],0x0 */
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
    c->eip = 0x60510e4u; recomp_jump(c, 0x60510e8u); return;
}

void fn_060510e8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60510e8u; recomp_jump(c, 0x60510fau); return; }  /* 060510e8 JNE 0x60510fa */
    c->eip = 0x60510e8u; recomp_jump(c, 0x60510eau); return;
}

void fn_060510ea(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 060510ea LEA EBX,dword ptr [EBX] */
    c->eip = 0x60510eau; recomp_jump(c, 0x60510f0u); return;
}

void fn_060510f0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 060510f0 MOV EAX,EDX */
    c->eip = 0x60510f0u; recomp_jump(c, 0x60510f2u); return;
}

void fn_060510f2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060510f2 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60510f2u; recomp_jump(c, 0x60510f4u); return;
}

void fn_060510f4(X86 *RECOMP_CTX c) {
    {   /* 060510f4 CMP byte ptr [EDX + 0x2d],0x0 */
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
    c->eip = 0x60510f4u; recomp_jump(c, 0x60510f8u); return;
}

void fn_060510f8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60510f8u; recomp_jump(c, 0x60510f0u); return; }  /* 060510f8 JE 0x60510f0 */
    c->eip = 0x60510f8u; recomp_jump(c, 0x60510fau); return;
}

void fn_060510fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060510fa RET */
}

void fn_060511c0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 060511c0 MOV EAX,ECX */
    c->eip = 0x60511c0u; recomp_jump(c, 0x60511c2u); return;
}

void fn_060511c2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 060511c2 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x60511c2u; recomp_jump(c, 0x60511c5u); return;
}

void fn_060511c5(X86 *RECOMP_CTX c) {
    {   /* 060511c5 CMP byte ptr [EDX + 0x2d],0x0 */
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
    c->eip = 0x60511c5u; recomp_jump(c, 0x60511c9u); return;
}

void fn_060511c9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60511c9u; recomp_jump(c, 0x60511dbu); return; }  /* 060511c9 JNE 0x60511db */
    c->eip = 0x60511c9u; recomp_jump(c, 0x60511cbu); return;
}

void fn_060511cb(X86 *RECOMP_CTX c) {
    c->eip = 0x60511cbu; recomp_jump(c, 0x60511d0u); return;  /* 060511cb JMP 0x60511d0 */
}

void fn_060511d0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 060511d0 MOV EAX,EDX */
    c->eip = 0x60511d0u; recomp_jump(c, 0x60511d2u); return;
}

void fn_060511d2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 060511d2 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x60511d2u; recomp_jump(c, 0x60511d5u); return;
}

void fn_060511d5(X86 *RECOMP_CTX c) {
    {   /* 060511d5 CMP byte ptr [EDX + 0x2d],0x0 */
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
    c->eip = 0x60511d5u; recomp_jump(c, 0x60511d9u); return;
}

void fn_060511d9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60511d9u; recomp_jump(c, 0x60511d0u); return; }  /* 060511d9 JE 0x60511d0 */
    c->eip = 0x60511d9u; recomp_jump(c, 0x60511dbu); return;
}

void fn_060511db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060511db RET */
}

void fn_06051200(X86 *RECOMP_CTX c) {
    {   /* 06051200 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051200u; recomp_jump(c, 0x6051201u); return;
}

void fn_06051201(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051201 MOV EBP,ESP */
    c->eip = 0x6051201u; recomp_jump(c, 0x6051203u); return;
}

void fn_06051203(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06051203 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051203u; recomp_jump(c, 0x6051206u); return;
}

void fn_06051206(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 06051206 MOV EAX,dword ptr [EDX] */
    c->eip = 0x6051206u; recomp_jump(c, 0x6051208u); return;
}

void fn_06051208(X86 *RECOMP_CTX c) {
    {   /* 06051208 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051208u; recomp_jump(c, 0x6051209u); return;
}

void fn_06051209(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[0] + 0x8u));  /* 06051209 MOV ESI,dword ptr [EAX + 0x8] */
    c->eip = 0x6051209u; recomp_jump(c, 0x605120cu); return;
}

void fn_0605120c(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[6]));  /* 0605120c MOV dword ptr [EDX],ESI */
    c->eip = 0x605120cu; recomp_jump(c, 0x605120eu); return;
}

void fn_0605120e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[0] + 0x8u));  /* 0605120e MOV ESI,dword ptr [EAX + 0x8] */
    c->eip = 0x605120eu; recomp_jump(c, 0x6051211u); return;
}

void fn_06051211(X86 *RECOMP_CTX c) {
    {   /* 06051211 CMP byte ptr [ESI + 0x2d],0x0 */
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
    c->eip = 0x6051211u; recomp_jump(c, 0x6051215u); return;
}

void fn_06051215(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6051215u; recomp_jump(c, 0x605121au); return; }  /* 06051215 JNE 0x605121a */
    c->eip = 0x6051215u; recomp_jump(c, 0x6051217u); return;
}

void fn_06051217(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 06051217 MOV dword ptr [ESI + 0x4],EDX */
    c->eip = 0x6051217u; recomp_jump(c, 0x605121au); return;
}

void fn_0605121a(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[2] + 0x4u));  /* 0605121a MOV ESI,dword ptr [EDX + 0x4] */
    c->eip = 0x605121au; recomp_jump(c, 0x605121du); return;
}

void fn_0605121d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 0605121d MOV dword ptr [EAX + 0x4],ESI */
    c->eip = 0x605121du; recomp_jump(c, 0x6051220u); return;
}

void fn_06051220(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 06051220 MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x6051220u; recomp_jump(c, 0x6051223u); return;
}

void fn_06051223(X86 *RECOMP_CTX c) {
    {   /* 06051223 CMP EDX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051223u; recomp_jump(c, 0x6051226u); return;
}

void fn_06051226(X86 *RECOMP_CTX c) {
    {   /* 06051226 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6051226u; recomp_jump(c, 0x6051227u); return;
}

void fn_06051227(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6051227u; recomp_jump(c, 0x6051236u); return; }  /* 06051227 JNE 0x6051236 */
    c->eip = 0x6051227u; recomp_jump(c, 0x6051229u); return;
}

void fn_06051229(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 06051229 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x6051229u; recomp_jump(c, 0x605122cu); return;
}

void fn_0605122c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0605122c MOV dword ptr [EAX + 0x8],EDX */
    c->eip = 0x605122cu; recomp_jump(c, 0x605122fu); return;
}

void fn_0605122f(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0605122f MOV dword ptr [EDX + 0x4],EAX */
    c->eip = 0x605122fu; recomp_jump(c, 0x6051232u); return;
}

void fn_06051232(X86 *RECOMP_CTX c) {
    {   /* 06051232 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051232u; recomp_jump(c, 0x6051233u); return;
}

void fn_06051233(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06051233 RET 0x4 */
}

void fn_06051236(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 06051236 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x6051236u; recomp_jump(c, 0x6051239u); return;
}

void fn_06051239(X86 *RECOMP_CTX c) {
    {   /* 06051239 CMP EDX,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051239u; recomp_jump(c, 0x605123cu); return;
}

void fn_0605123c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605123cu; recomp_jump(c, 0x605124bu); return; }  /* 0605123c JNE 0x605124b */
    c->eip = 0x605123cu; recomp_jump(c, 0x605123eu); return;
}

void fn_0605123e(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 0605123e MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x605123eu; recomp_jump(c, 0x6051241u); return;
}

void fn_06051241(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 06051241 MOV dword ptr [EAX + 0x8],EDX */
    c->eip = 0x6051241u; recomp_jump(c, 0x6051244u); return;
}

void fn_06051244(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 06051244 MOV dword ptr [EDX + 0x4],EAX */
    c->eip = 0x6051244u; recomp_jump(c, 0x6051247u); return;
}

void fn_06051247(X86 *RECOMP_CTX c) {
    {   /* 06051247 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051247u; recomp_jump(c, 0x6051248u); return;
}

void fn_06051248(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06051248 RET 0x4 */
}

void fn_0605124b(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0605124b MOV dword ptr [ECX],EAX */
    c->eip = 0x605124bu; recomp_jump(c, 0x605124du); return;
}

void fn_0605124d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0605124d MOV dword ptr [EAX + 0x8],EDX */
    c->eip = 0x605124du; recomp_jump(c, 0x6051250u); return;
}

void fn_06051250(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 06051250 MOV dword ptr [EDX + 0x4],EAX */
    c->eip = 0x6051250u; recomp_jump(c, 0x6051253u); return;
}

void fn_06051253(X86 *RECOMP_CTX c) {
    {   /* 06051253 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051253u; recomp_jump(c, 0x6051254u); return;
}

void fn_06051254(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06051254 RET 0x4 */
}

void fn_060512e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060512e0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60512e0u; recomp_jump(c, 0x60512e2u); return;
}

void fn_060512e2(X86 *RECOMP_CTX c) {
    {   /* 060512e2 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x60512e2u; recomp_jump(c, 0x60512e6u); return;
}

void fn_060512e6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60512e6u; recomp_jump(c, 0x60512eeu); return; }  /* 060512e6 JE 0x60512ee */
    c->eip = 0x60512e6u; recomp_jump(c, 0x60512e8u); return;
}

void fn_060512e8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 060512e8 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x60512e8u; recomp_jump(c, 0x60512ebu); return;
}

void fn_060512eb(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 060512eb MOV dword ptr [ECX],EAX */
    c->eip = 0x60512ebu; recomp_jump(c, 0x60512edu); return;
}

void fn_060512ed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060512ed RET */
}

void fn_060512ee(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060512ee MOV EDX,dword ptr [EAX] */
    c->eip = 0x60512eeu; recomp_jump(c, 0x60512f0u); return;
}

void fn_060512f0(X86 *RECOMP_CTX c) {
    {   /* 060512f0 CMP byte ptr [EDX + 0x2d],0x0 */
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
    c->eip = 0x60512f0u; recomp_jump(c, 0x60512f4u); return;
}

void fn_060512f4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60512f4u; recomp_jump(c, 0x605130eu); return; }  /* 060512f4 JNE 0x605130e */
    c->eip = 0x60512f4u; recomp_jump(c, 0x60512f6u); return;
}

void fn_060512f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 060512f6 MOV EAX,dword ptr [EDX + 0x8] */
    c->eip = 0x60512f6u; recomp_jump(c, 0x60512f9u); return;
}

void fn_060512f9(X86 *RECOMP_CTX c) {
    {   /* 060512f9 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x60512f9u; recomp_jump(c, 0x60512fdu); return;
}

void fn_060512fd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60512fdu; recomp_jump(c, 0x605130bu); return; }  /* 060512fd JNE 0x605130b */
    c->eip = 0x60512fdu; recomp_jump(c, 0x60512ffu); return;
}

void fn_060512ff(X86 *RECOMP_CTX c) {
    ;  /* 060512ff NOP */
    c->eip = 0x60512ffu; recomp_jump(c, 0x6051300u); return;
}

void fn_06051300(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 06051300 MOV EDX,EAX */
    c->eip = 0x6051300u; recomp_jump(c, 0x6051302u); return;
}

void fn_06051302(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 06051302 MOV EAX,dword ptr [EDX + 0x8] */
    c->eip = 0x6051302u; recomp_jump(c, 0x6051305u); return;
}

void fn_06051305(X86 *RECOMP_CTX c) {
    {   /* 06051305 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6051305u; recomp_jump(c, 0x6051309u); return;
}

void fn_06051309(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051309u; recomp_jump(c, 0x6051300u); return; }  /* 06051309 JE 0x6051300 */
    c->eip = 0x6051309u; recomp_jump(c, 0x605130bu); return;
}

void fn_0605130b(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0605130b MOV dword ptr [ECX],EDX */
    c->eip = 0x605130bu; recomp_jump(c, 0x605130du); return;
}

void fn_0605130d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0605130d RET */
}

void fn_0605130e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0605130e MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x605130eu; recomp_jump(c, 0x6051311u); return;
}

void fn_06051311(X86 *RECOMP_CTX c) {
    {   /* 06051311 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6051311u; recomp_jump(c, 0x6051315u); return;
}

void fn_06051315(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6051315u; recomp_jump(c, 0x6051330u); return; }  /* 06051315 JNE 0x6051330 */
    c->eip = 0x6051315u; recomp_jump(c, 0x6051317u); return;
}

void fn_06051317(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06051317 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6051317u; recomp_jump(c, 0x6051319u); return;
}

void fn_06051319(X86 *RECOMP_CTX c) {
    {   /* 06051319 CMP EDX,dword ptr [EAX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051319u; recomp_jump(c, 0x605131bu); return;
}

void fn_0605131b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605131bu; recomp_jump(c, 0x6051328u); return; }  /* 0605131b JNE 0x6051328 */
    c->eip = 0x605131bu; recomp_jump(c, 0x605131du); return;
}

void fn_0605131d(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0605131d MOV dword ptr [ECX],EAX */
    c->eip = 0x605131du; recomp_jump(c, 0x605131fu); return;
}

void fn_0605131f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0605131f MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x605131fu; recomp_jump(c, 0x6051322u); return;
}

void fn_06051322(X86 *RECOMP_CTX c) {
    {   /* 06051322 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6051322u; recomp_jump(c, 0x6051326u); return;
}

void fn_06051326(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051326u; recomp_jump(c, 0x6051317u); return; }  /* 06051326 JE 0x6051317 */
    c->eip = 0x6051326u; recomp_jump(c, 0x6051328u); return;
}

void fn_06051328(X86 *RECOMP_CTX c) {
    {   /* 06051328 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6051328u; recomp_jump(c, 0x605132cu); return;
}

void fn_0605132c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605132cu; recomp_jump(c, 0x6051330u); return; }  /* 0605132c JNE 0x6051330 */
    c->eip = 0x605132cu; recomp_jump(c, 0x605132eu); return;
}

void fn_0605132e(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0605132e MOV dword ptr [ECX],EAX */
    c->eip = 0x605132eu; recomp_jump(c, 0x6051330u); return;
}

void fn_06051330(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06051330 RET */
}

void fn_06051380(X86 *RECOMP_CTX c) {
    {   /* 06051380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051380u; recomp_jump(c, 0x6051381u); return;
}

void fn_06051381(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051381 MOV EBP,ESP */
    c->eip = 0x6051381u; recomp_jump(c, 0x6051383u); return;
}

void fn_06051383(X86 *RECOMP_CTX c) {
    {   /* 06051383 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051383u; recomp_jump(c, 0x6051384u); return;
}

void fn_06051384(X86 *RECOMP_CTX c) {
    {   /* 06051384 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051384u; recomp_jump(c, 0x6051385u); return;
}

void fn_06051385(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 06051385 MOV EDI,EDX */
    c->eip = 0x6051385u; recomp_jump(c, 0x6051387u); return;
}

void fn_06051387(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06051387 MOV ESI,ECX */
    c->eip = 0x6051387u; recomp_jump(c, 0x6051389u); return;
}

void fn_06051389(X86 *RECOMP_CTX c) {
    {   /* 06051389 CMP ESI,EDI */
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
    c->eip = 0x6051389u; recomp_jump(c, 0x605138bu); return;
}

void fn_0605138b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605138bu; recomp_jump(c, 0x60513a2u); return; }  /* 0605138b JE 0x60513a2 */
    c->eip = 0x605138bu; recomp_jump(c, 0x605138du); return;
}

void fn_0605138d(X86 *RECOMP_CTX c) {
    {   /* 0605138d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605138du; recomp_jump(c, 0x605138eu); return;
}

void fn_0605138e(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0605138e MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x605138eu; recomp_jump(c, 0x6051391u); return;
}

void fn_06051391(X86 *RECOMP_CTX c) {
    {   /* 06051391 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051391u; recomp_jump(c, 0x6051392u); return;
}

void fn_06051392(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051392 MOV ECX,ESI */
    c->eip = 0x6051392u; recomp_jump(c, 0x6051394u); return;
}

void fn_06051394(X86 *RECOMP_CTX c) {
    {   /* 06051394 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x605139au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051394u; recomp_jump(c, 0x605139au); return;
}

void fn_0605139a(X86 *RECOMP_CTX c) {
    {   /* 0605139a ADD ESI,0x1c */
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
    c->eip = 0x605139au; recomp_jump(c, 0x605139du); return;
}

void fn_0605139d(X86 *RECOMP_CTX c) {
    {   /* 0605139d CMP ESI,EDI */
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
    c->eip = 0x605139du; recomp_jump(c, 0x605139fu); return;
}

void fn_0605139f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605139fu; recomp_jump(c, 0x6051391u); return; }  /* 0605139f JNE 0x6051391 */
    c->eip = 0x605139fu; recomp_jump(c, 0x60513a1u); return;
}

void fn_060513a1(X86 *RECOMP_CTX c) {
    {   /* 060513a1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60513a1u; recomp_jump(c, 0x60513a2u); return;
}

void fn_060513a2(X86 *RECOMP_CTX c) {
    {   /* 060513a2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60513a2u; recomp_jump(c, 0x60513a3u); return;
}

void fn_060513a3(X86 *RECOMP_CTX c) {
    {   /* 060513a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60513a3u; recomp_jump(c, 0x60513a4u); return;
}

void fn_060513a4(X86 *RECOMP_CTX c) {
    {   /* 060513a4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60513a4u; recomp_jump(c, 0x60513a5u); return;
}

void fn_060513a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060513a5 RET 0x4 */
}

void fn_06051420(X86 *RECOMP_CTX c) {
    {   /* 06051420 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051420u; recomp_jump(c, 0x6051421u); return;
}

void fn_06051421(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051421 MOV EBP,ESP */
    c->eip = 0x6051421u; recomp_jump(c, 0x6051423u); return;
}

void fn_06051423(X86 *RECOMP_CTX c) {
    {   /* 06051423 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051423u; recomp_jump(c, 0x6051424u); return;
}

void fn_06051424(X86 *RECOMP_CTX c) {
    {   /* 06051424 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051424u; recomp_jump(c, 0x6051425u); return;
}

void fn_06051425(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 06051425 MOV ESI,EDX */
    c->eip = 0x6051425u; recomp_jump(c, 0x6051427u); return;
}

void fn_06051427(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06051427 MOV EBX,ECX */
    c->eip = 0x6051427u; recomp_jump(c, 0x6051429u); return;
}

void fn_06051429(X86 *RECOMP_CTX c) {
    {   /* 06051429 CMP EBX,ESI */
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
    c->eip = 0x6051429u; recomp_jump(c, 0x605142bu); return;
}

void fn_0605142b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605142bu; recomp_jump(c, 0x605144du); return; }  /* 0605142b JE 0x605144d */
    c->eip = 0x605142bu; recomp_jump(c, 0x605142du); return;
}

void fn_0605142d(X86 *RECOMP_CTX c) {
    {   /* 0605142d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605142du; recomp_jump(c, 0x605142eu); return;
}

void fn_0605142e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0605142e MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x605142eu; recomp_jump(c, 0x6051431u); return;
}

void fn_06051431(X86 *RECOMP_CTX c) {
    {   /* 06051431 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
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
    c->eip = 0x6051431u; recomp_jump(c, 0x6051434u); return;
}

void fn_06051434(X86 *RECOMP_CTX c) {
    {   /* 06051434 SUB EDI,0x1c */
        uint32_t a_ = c->r[7], b_ = 0x1cu;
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
    c->eip = 0x6051434u; recomp_jump(c, 0x6051437u); return;
}

void fn_06051437(X86 *RECOMP_CTX c) {
    {   /* 06051437 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051437u; recomp_jump(c, 0x6051438u); return;
}

void fn_06051438(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06051438 MOV ECX,EDI */
    c->eip = 0x6051438u; recomp_jump(c, 0x605143au); return;
}

void fn_0605143a(X86 *RECOMP_CTX c) {
    {   /* 0605143a CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6051440u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605143au; recomp_jump(c, 0x6051440u); return;
}

void fn_06051440(X86 *RECOMP_CTX c) {
    {   /* 06051440 CMP ESI,EBX */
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
    c->eip = 0x6051440u; recomp_jump(c, 0x6051442u); return;
}

void fn_06051442(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6051442u; recomp_jump(c, 0x6051431u); return; }  /* 06051442 JNE 0x6051431 */
    c->eip = 0x6051442u; recomp_jump(c, 0x6051444u); return;
}

void fn_06051444(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 06051444 MOV EAX,EDI */
    c->eip = 0x6051444u; recomp_jump(c, 0x6051446u); return;
}

void fn_06051446(X86 *RECOMP_CTX c) {
    {   /* 06051446 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6051446u; recomp_jump(c, 0x6051447u); return;
}

void fn_06051447(X86 *RECOMP_CTX c) {
    {   /* 06051447 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6051447u; recomp_jump(c, 0x6051448u); return;
}

void fn_06051448(X86 *RECOMP_CTX c) {
    {   /* 06051448 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6051448u; recomp_jump(c, 0x6051449u); return;
}

void fn_06051449(X86 *RECOMP_CTX c) {
    {   /* 06051449 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051449u; recomp_jump(c, 0x605144au); return;
}

void fn_0605144a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0605144a RET 0x8 */
}

void fn_0605144d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0605144d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x605144du; recomp_jump(c, 0x6051450u); return;
}

void fn_06051450(X86 *RECOMP_CTX c) {
    {   /* 06051450 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6051450u; recomp_jump(c, 0x6051451u); return;
}

void fn_06051451(X86 *RECOMP_CTX c) {
    {   /* 06051451 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6051451u; recomp_jump(c, 0x6051452u); return;
}

void fn_06051452(X86 *RECOMP_CTX c) {
    {   /* 06051452 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051452u; recomp_jump(c, 0x6051453u); return;
}

void fn_06051453(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 06051453 RET 0x8 */
}

void fn_06051460(X86 *RECOMP_CTX c) {
    {   /* 06051460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051460u; recomp_jump(c, 0x6051461u); return;
}

void fn_06051461(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051461 MOV EBP,ESP */
    c->eip = 0x6051461u; recomp_jump(c, 0x6051463u); return;
}

void fn_06051463(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06051463 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051463u; recomp_jump(c, 0x6051466u); return;
}

void fn_06051466(X86 *RECOMP_CTX c) {
    {   /* 06051466 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051466u; recomp_jump(c, 0x6051468u); return;
}

void fn_06051468(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051468u; recomp_jump(c, 0x6051474u); return; }  /* 06051468 JE 0x6051474 */
    c->eip = 0x6051468u; recomp_jump(c, 0x605146au); return;
}

void fn_0605146a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0605146a MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x605146au; recomp_jump(c, 0x605146du); return;
}

void fn_0605146d(X86 *RECOMP_CTX c) {
    {   /* 0605146d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605146du; recomp_jump(c, 0x605146eu); return;
}

void fn_0605146e(X86 *RECOMP_CTX c) {
    {   /* 0605146e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x6051474u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605146eu; recomp_jump(c, 0x6051474u); return;
}

void fn_06051474(X86 *RECOMP_CTX c) {
    {   /* 06051474 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051474u; recomp_jump(c, 0x6051475u); return;
}

void fn_06051475(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 06051475 RET 0x8 */
}

void fn_06051480(X86 *RECOMP_CTX c) {
    {   /* 06051480 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051480u; recomp_jump(c, 0x6051481u); return;
}

void fn_06051481(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051481 MOV EBP,ESP */
    c->eip = 0x6051481u; recomp_jump(c, 0x6051483u); return;
}

void fn_06051483(X86 *RECOMP_CTX c) {
    {   /* 06051483 SUB ESP,0x1c */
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
    c->eip = 0x6051483u; recomp_jump(c, 0x6051486u); return;
}

void fn_06051486(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06051486 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6051486u; recomp_jump(c, 0x605148cu); return;
}

void fn_0605148c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605148c MOV EAX,dword ptr [ECX] */
    c->eip = 0x605148cu; recomp_jump(c, 0x605148eu); return;
}

void fn_0605148e(X86 *RECOMP_CTX c) {
    {   /* 0605148e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605148eu; recomp_jump(c, 0x605148fu); return;
}

void fn_0605148f(X86 *RECOMP_CTX c) {
    {   /* 0605148f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605148fu; recomp_jump(c, 0x6051490u); return;
}

void fn_06051490(X86 *RECOMP_CTX c) {
    {   /* 06051490 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051493u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051490u; recomp_jump(c, 0x6051493u); return;
}

void fn_06051493(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06051493 MOV ESI,EAX */
    c->eip = 0x6051493u; recomp_jump(c, 0x6051495u); return;
}

void fn_06051495(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06051495 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6051495u; recomp_jump(c, 0x6051497u); return;
}

void fn_06051497(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06051497 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6051497u; recomp_jump(c, 0x605149au); return;
}

void fn_0605149a(X86 *RECOMP_CTX c) {
    {   /* 0605149a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605149au; recomp_jump(c, 0x605149bu); return;
}

void fn_0605149b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605149b MOV ECX,ESI */
    c->eip = 0x605149bu; recomp_jump(c, 0x605149du); return;
}

void fn_0605149d(X86 *RECOMP_CTX c) {
    {   /* 0605149d CALL dword ptr [EDI + 0x134] */
        uint32_t t_ = rd32((c->r[7] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x60514a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605149du; recomp_jump(c, 0x60514a3u); return;
}

void fn_060514a3(X86 *RECOMP_CTX c) {
    {   /* 060514a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60514a3u; recomp_jump(c, 0x60514a4u); return;
}

void fn_060514a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060514a4 MOV ECX,ESI */
    c->eip = 0x60514a4u; recomp_jump(c, 0x60514a6u); return;
}

void fn_060514a6(X86 *RECOMP_CTX c) {
    {   /* 060514a6 CALL dword ptr [EDI + 0x7c] */
        uint32_t t_ = rd32((c->r[7] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60514a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60514a6u; recomp_jump(c, 0x60514a9u); return;
}

void fn_060514a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060514a9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60514a9u; recomp_jump(c, 0x60514acu); return;
}

void fn_060514ac(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060514ac MOV ESI,EAX */
    c->eip = 0x60514acu; recomp_jump(c, 0x60514aeu); return;
}

void fn_060514ae(X86 *RECOMP_CTX c) {
    {   /* 060514ae CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60514b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60514aeu; recomp_jump(c, 0x60514b4u); return;
}

void fn_060514b4(X86 *RECOMP_CTX c) {
    {   /* 060514b4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60514b4u; recomp_jump(c, 0x60514b6u); return;
}

void fn_060514b6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60514b6u; recomp_jump(c, 0x60514f5u); return; }  /* 060514b6 JE 0x60514f5 */
    c->eip = 0x60514b6u; recomp_jump(c, 0x60514b8u); return;
}

void fn_060514b8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060514b8 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60514b8u; recomp_jump(c, 0x60514bbu); return;
}

void fn_060514bb(X86 *RECOMP_CTX c) {
    {   /* 060514bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60514bbu; recomp_jump(c, 0x60514bdu); return;
}

void fn_060514bd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060514bd MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60514bdu; recomp_jump(c, 0x60514c0u); return;
}

void fn_060514c0(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60514c0u; recomp_jump(c, 0x60514c7u); return; }  /* 060514c0 JL 0x60514c7 */
    c->eip = 0x60514c0u; recomp_jump(c, 0x60514c2u); return;
}

void fn_060514c2(X86 *RECOMP_CTX c) {
    {   /* 060514c2 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60514c2u; recomp_jump(c, 0x60514c5u); return;
}

void fn_060514c5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60514c5u; recomp_jump(c, 0x60514c8u); return; }  /* 060514c5 JL 0x60514c8 */
    c->eip = 0x60514c5u; recomp_jump(c, 0x60514c7u); return;
}

void fn_060514c7(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060514c7 INT3 */
}

void fn_060514c8(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060514c8 SHL EAX,0x5 */
    c->eip = 0x60514c8u; recomp_jump(c, 0x60514cbu); return;
}

void fn_060514cb(X86 *RECOMP_CTX c) {
    {   /* 060514cb ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60514cbu; recomp_jump(c, 0x60514cdu); return;
}

void fn_060514cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060514cd MOV ECX,EAX */
    c->eip = 0x60514cdu; recomp_jump(c, 0x60514cfu); return;
}

void fn_060514cf(X86 *RECOMP_CTX c) {
    {   /* 060514cf CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60514d4u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60514cfu; recomp_jump(c, 0x60514d4u); return;
}

void fn_060514d4(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 060514d4 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x60514d4u; recomp_jump(c, 0x60514d7u); return;
}

void fn_060514d7(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 060514d7 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x60514d7u; recomp_jump(c, 0x60514dbu); return;
}

void fn_060514db(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060514db MOV EDX,dword ptr [ESI] */
    c->eip = 0x60514dbu; recomp_jump(c, 0x60514ddu); return;
}

void fn_060514dd(X86 *RECOMP_CTX c) {
    {   /* 060514dd OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60514ddu; recomp_jump(c, 0x60514e0u); return;
}

void fn_060514e0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060514e0 MOV ECX,ESI */
    c->eip = 0x60514e0u; recomp_jump(c, 0x60514e2u); return;
}

void fn_060514e2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060514e2 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60514e2u; recomp_jump(c, 0x60514e5u); return;
}

void fn_060514e5(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 060514e5 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x60514e5u; recomp_jump(c, 0x60514e8u); return;
}

void fn_060514e8(X86 *RECOMP_CTX c) {
    {   /* 060514e8 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60514e8u; recomp_jump(c, 0x60514ebu); return;
}

void fn_060514eb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060514eb MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60514ebu; recomp_jump(c, 0x60514eeu); return;
}

void fn_060514ee(X86 *RECOMP_CTX c) {
    {   /* 060514ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60514eeu; recomp_jump(c, 0x60514efu); return;
}

void fn_060514ef(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 060514ef FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x60514efu; recomp_jump(c, 0x60514f2u); return;
}

void fn_060514f2(X86 *RECOMP_CTX c) {
    {   /* 060514f2 CALL dword ptr [EDX + 0x5c] */
        uint32_t t_ = rd32((c->r[2] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60514f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60514f2u; recomp_jump(c, 0x60514f5u); return;
}

void fn_060514f5(X86 *RECOMP_CTX c) {
    {   /* 060514f5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60514f5u; recomp_jump(c, 0x60514f6u); return;
}

void fn_060514f6(X86 *RECOMP_CTX c) {
    {   /* 060514f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60514f6u; recomp_jump(c, 0x60514f7u); return;
}

void fn_060514f7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060514f7 MOV ESP,EBP */
    c->eip = 0x60514f7u; recomp_jump(c, 0x60514f9u); return;
}

void fn_060514f9(X86 *RECOMP_CTX c) {
    {   /* 060514f9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60514f9u; recomp_jump(c, 0x60514fau); return;
}

void fn_060514fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060514fa RET 0xc */
}

void fn_06051500(X86 *RECOMP_CTX c) {
    {   /* 06051500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051500u; recomp_jump(c, 0x6051501u); return;
}

void fn_06051501(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051501 MOV EBP,ESP */
    c->eip = 0x6051501u; recomp_jump(c, 0x6051503u); return;
}

void fn_06051503(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06051503 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6051503u; recomp_jump(c, 0x6051509u); return;
}

void fn_06051509(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06051509 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6051509u; recomp_jump(c, 0x605150bu); return;
}

void fn_0605150b(X86 *RECOMP_CTX c) {
    {   /* 0605150b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605150bu; recomp_jump(c, 0x605150cu); return;
}

void fn_0605150c(X86 *RECOMP_CTX c) {
    {   /* 0605150c CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605150fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605150cu; recomp_jump(c, 0x605150fu); return;
}

void fn_0605150f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605150f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605150fu; recomp_jump(c, 0x6051512u); return;
}

void fn_06051512(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06051512 MOV ESI,EAX */
    c->eip = 0x6051512u; recomp_jump(c, 0x6051514u); return;
}

void fn_06051514(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06051514 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6051514u; recomp_jump(c, 0x6051517u); return;
}

void fn_06051517(X86 *RECOMP_CTX c) {
    {   /* 06051517 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051517u; recomp_jump(c, 0x6051519u); return;
}

void fn_06051519(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051519u; recomp_jump(c, 0x6051520u); return; }  /* 06051519 JL 0x6051520 */
    c->eip = 0x6051519u; recomp_jump(c, 0x605151bu); return;
}

void fn_0605151b(X86 *RECOMP_CTX c) {
    {   /* 0605151b CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x605151bu; recomp_jump(c, 0x605151eu); return;
}

void fn_0605151e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605151eu; recomp_jump(c, 0x6051521u); return; }  /* 0605151e JL 0x6051521 */
    c->eip = 0x605151eu; recomp_jump(c, 0x6051520u); return;
}

void fn_06051520(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051520 INT3 */
}

void fn_06051521(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06051521 SHL EAX,0x5 */
    c->eip = 0x6051521u; recomp_jump(c, 0x6051524u); return;
}

void fn_06051524(X86 *RECOMP_CTX c) {
    {   /* 06051524 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6051524u; recomp_jump(c, 0x6051526u); return;
}

void fn_06051526(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051526 MOV ECX,EAX */
    c->eip = 0x6051526u; recomp_jump(c, 0x6051528u); return;
}

void fn_06051528(X86 *RECOMP_CTX c) {
    {   /* 06051528 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x605152du);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6051528u; recomp_jump(c, 0x605152du); return;
}

void fn_0605152d(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0605152d FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x605152du; recomp_jump(c, 0x6051530u); return;
}

void fn_06051530(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06051530 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6051530u; recomp_jump(c, 0x6051534u); return;
}

void fn_06051534(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051534 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051534u; recomp_jump(c, 0x6051536u); return;
}

void fn_06051536(X86 *RECOMP_CTX c) {
    {   /* 06051536 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051536u; recomp_jump(c, 0x6051539u); return;
}

void fn_06051539(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051539 MOV ECX,ESI */
    c->eip = 0x6051539u; recomp_jump(c, 0x605153bu); return;
}

void fn_0605153b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0605153b MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x605153bu; recomp_jump(c, 0x605153eu); return;
}

void fn_0605153e(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605153e FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605153eu; recomp_jump(c, 0x6051541u); return;
}

void fn_06051541(X86 *RECOMP_CTX c) {
    {   /* 06051541 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6051541u; recomp_jump(c, 0x6051544u); return;
}

void fn_06051544(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06051544 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051544u; recomp_jump(c, 0x6051547u); return;
}

void fn_06051547(X86 *RECOMP_CTX c) {
    {   /* 06051547 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051547u; recomp_jump(c, 0x6051548u); return;
}

void fn_06051548(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06051548 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6051548u; recomp_jump(c, 0x605154bu); return;
}

void fn_0605154b(X86 *RECOMP_CTX c) {
    {   /* 0605154b CALL dword ptr [EDX + 0x308] */
        uint32_t t_ = rd32((c->r[2] + 0x308u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051551u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605154bu; recomp_jump(c, 0x6051551u); return;
}

void fn_06051551(X86 *RECOMP_CTX c) {
    {   /* 06051551 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6051551u; recomp_jump(c, 0x6051552u); return;
}

void fn_06051552(X86 *RECOMP_CTX c) {
    {   /* 06051552 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051552u; recomp_jump(c, 0x6051553u); return;
}

void fn_06051553(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06051553 RET 0xc */
}

void fn_06051560(X86 *RECOMP_CTX c) {
    {   /* 06051560 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051560u; recomp_jump(c, 0x6051561u); return;
}

void fn_06051561(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051561 MOV EBP,ESP */
    c->eip = 0x6051561u; recomp_jump(c, 0x6051563u); return;
}

void fn_06051563(X86 *RECOMP_CTX c) {
    {   /* 06051563 SUB ESP,0x1c */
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
    c->eip = 0x6051563u; recomp_jump(c, 0x6051566u); return;
}

void fn_06051566(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06051566 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6051566u; recomp_jump(c, 0x605156cu); return;
}

void fn_0605156c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605156c MOV EAX,dword ptr [ECX] */
    c->eip = 0x605156cu; recomp_jump(c, 0x605156eu); return;
}

void fn_0605156e(X86 *RECOMP_CTX c) {
    {   /* 0605156e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605156eu; recomp_jump(c, 0x605156fu); return;
}

void fn_0605156f(X86 *RECOMP_CTX c) {
    {   /* 0605156f CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051572u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605156fu; recomp_jump(c, 0x6051572u); return;
}

void fn_06051572(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06051572 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051572u; recomp_jump(c, 0x6051575u); return;
}

void fn_06051575(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06051575 MOV ESI,EAX */
    c->eip = 0x6051575u; recomp_jump(c, 0x6051577u); return;
}

void fn_06051577(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06051577 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6051577u; recomp_jump(c, 0x605157au); return;
}

void fn_0605157a(X86 *RECOMP_CTX c) {
    {   /* 0605157a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605157au; recomp_jump(c, 0x605157cu); return;
}

void fn_0605157c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605157cu; recomp_jump(c, 0x6051583u); return; }  /* 0605157c JL 0x6051583 */
    c->eip = 0x605157cu; recomp_jump(c, 0x605157eu); return;
}

void fn_0605157e(X86 *RECOMP_CTX c) {
    {   /* 0605157e CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x605157eu; recomp_jump(c, 0x6051581u); return;
}

void fn_06051581(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051581u; recomp_jump(c, 0x6051584u); return; }  /* 06051581 JL 0x6051584 */
    c->eip = 0x6051581u; recomp_jump(c, 0x6051583u); return;
}

void fn_06051583(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051583 INT3 */
}

void fn_06051584(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06051584 SHL EAX,0x5 */
    c->eip = 0x6051584u; recomp_jump(c, 0x6051587u); return;
}

void fn_06051587(X86 *RECOMP_CTX c) {
    {   /* 06051587 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6051587u; recomp_jump(c, 0x6051589u); return;
}

void fn_06051589(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051589 MOV ECX,EAX */
    c->eip = 0x6051589u; recomp_jump(c, 0x605158bu); return;
}

void fn_0605158b(X86 *RECOMP_CTX c) {
    {   /* 0605158b CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051590u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x605158bu; recomp_jump(c, 0x6051590u); return;
}

void fn_06051590(X86 *RECOMP_CTX c) {
    {   /* 06051590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051590u; recomp_jump(c, 0x6051591u); return;
}

void fn_06051591(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06051591 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6051591u; recomp_jump(c, 0x6051594u); return;
}

void fn_06051594(X86 *RECOMP_CTX c) {
    {   /* 06051594 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x605159au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051594u; recomp_jump(c, 0x605159au); return;
}

void fn_0605159a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605159a MOV EDX,dword ptr [ESI] */
    c->eip = 0x605159au; recomp_jump(c, 0x605159cu); return;
}

void fn_0605159c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0605159c LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605159cu; recomp_jump(c, 0x605159fu); return;
}

void fn_0605159f(X86 *RECOMP_CTX c) {
    {   /* 0605159f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605159fu; recomp_jump(c, 0x60515a0u); return;
}

void fn_060515a0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060515a0 MOV ECX,ESI */
    c->eip = 0x60515a0u; recomp_jump(c, 0x60515a2u); return;
}

void fn_060515a2(X86 *RECOMP_CTX c) {
    {   /* 060515a2 CALL dword ptr [EDX + 0x310] */
        uint32_t t_ = rd32((c->r[2] + 0x310u));
        c->r[4] -= 4; wr32(c->r[4], 0x60515a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60515a2u; recomp_jump(c, 0x60515a8u); return;
}

void fn_060515a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060515a8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60515a8u; recomp_jump(c, 0x60515abu); return;
}

void fn_060515ab(X86 *RECOMP_CTX c) {
    {   /* 060515ab CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60515b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60515abu; recomp_jump(c, 0x60515b1u); return;
}

void fn_060515b1(X86 *RECOMP_CTX c) {
    {   /* 060515b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60515b1u; recomp_jump(c, 0x60515b2u); return;
}

void fn_060515b2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060515b2 MOV ESP,EBP */
    c->eip = 0x60515b2u; recomp_jump(c, 0x60515b4u); return;
}

void fn_060515b4(X86 *RECOMP_CTX c) {
    {   /* 060515b4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60515b4u; recomp_jump(c, 0x60515b5u); return;
}

void fn_060515b5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060515b5 RET 0xc */
}

void fn_060515c0(X86 *RECOMP_CTX c) {
    {   /* 060515c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60515c0u; recomp_jump(c, 0x60515c1u); return;
}

void fn_060515c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060515c1 MOV EBP,ESP */
    c->eip = 0x60515c1u; recomp_jump(c, 0x60515c3u); return;
}

void fn_060515c3(X86 *RECOMP_CTX c) {
    {   /* 060515c3 SUB ESP,0x20 */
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
    c->eip = 0x60515c3u; recomp_jump(c, 0x60515c6u); return;
}

void fn_060515c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060515c6 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60515c6u; recomp_jump(c, 0x60515ccu); return;
}

void fn_060515cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060515cc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60515ccu; recomp_jump(c, 0x60515ceu); return;
}

void fn_060515ce(X86 *RECOMP_CTX c) {
    {   /* 060515ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60515ceu; recomp_jump(c, 0x60515cfu); return;
}

void fn_060515cf(X86 *RECOMP_CTX c) {
    {   /* 060515cf CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60515d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60515cfu; recomp_jump(c, 0x60515d2u); return;
}

void fn_060515d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 060515d2 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60515d2u; recomp_jump(c, 0x60515d5u); return;
}

void fn_060515d5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060515d5 MOV ESI,EAX */
    c->eip = 0x60515d5u; recomp_jump(c, 0x60515d7u); return;
}

void fn_060515d7(X86 *RECOMP_CTX c) {
    {   /* 060515d7 CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x60515dcu);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x60515d7u; recomp_jump(c, 0x60515dcu); return;
}

void fn_060515dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060515dc MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60515dcu; recomp_jump(c, 0x60515dfu); return;
}

void fn_060515df(X86 *RECOMP_CTX c) {
    {   /* 060515df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60515dfu; recomp_jump(c, 0x60515e1u); return;
}

void fn_060515e1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060515e1 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60515e1u; recomp_jump(c, 0x60515e4u); return;
}

void fn_060515e4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60515e4u; recomp_jump(c, 0x60515ebu); return; }  /* 060515e4 JL 0x60515eb */
    c->eip = 0x60515e4u; recomp_jump(c, 0x60515e6u); return;
}

void fn_060515e6(X86 *RECOMP_CTX c) {
    {   /* 060515e6 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60515e6u; recomp_jump(c, 0x60515e9u); return;
}

void fn_060515e9(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60515e9u; recomp_jump(c, 0x60515ecu); return; }  /* 060515e9 JL 0x60515ec */
    c->eip = 0x60515e9u; recomp_jump(c, 0x60515ebu); return;
}

void fn_060515eb(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060515eb INT3 */
}

void fn_060515ec(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060515ec SHL EAX,0x5 */
    c->eip = 0x60515ecu; recomp_jump(c, 0x60515efu); return;
}

void fn_060515ef(X86 *RECOMP_CTX c) {
    {   /* 060515ef ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60515efu; recomp_jump(c, 0x60515f1u); return;
}

void fn_060515f1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060515f1 MOV ECX,EAX */
    c->eip = 0x60515f1u; recomp_jump(c, 0x60515f3u); return;
}

void fn_060515f3(X86 *RECOMP_CTX c) {
    {   /* 060515f3 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60515f8u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x60515f3u; recomp_jump(c, 0x60515f8u); return;
}

void fn_060515f8(X86 *RECOMP_CTX c) {
    {   /* 060515f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60515f8u; recomp_jump(c, 0x60515f9u); return;
}

void fn_060515f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060515f9 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60515f9u; recomp_jump(c, 0x60515fcu); return;
}

void fn_060515fc(X86 *RECOMP_CTX c) {
    {   /* 060515fc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051602u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60515fcu; recomp_jump(c, 0x6051602u); return;
}

void fn_06051602(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051602 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051602u; recomp_jump(c, 0x6051604u); return;
}

void fn_06051604(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06051604 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6051604u; recomp_jump(c, 0x6051607u); return;
}

void fn_06051607(X86 *RECOMP_CTX c) {
    {   /* 06051607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051607u; recomp_jump(c, 0x6051608u); return;
}

void fn_06051608(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051608 MOV ECX,ESI */
    c->eip = 0x6051608u; recomp_jump(c, 0x605160au); return;
}

void fn_0605160a(X86 *RECOMP_CTX c) {
    {   /* 0605160a CALL dword ptr [EDX + 0x298] */
        uint32_t t_ = rd32((c->r[2] + 0x298u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051610u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605160au; recomp_jump(c, 0x6051610u); return;
}

void fn_06051610(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06051610 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6051610u; recomp_jump(c, 0x6051613u); return;
}

void fn_06051613(X86 *RECOMP_CTX c) {
    {   /* 06051613 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051619u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051613u; recomp_jump(c, 0x6051619u); return;
}

void fn_06051619(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06051619 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6051619u; recomp_jump(c, 0x605161cu); return;
}

void fn_0605161c(X86 *RECOMP_CTX c) {
    {   /* 0605161c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605161cu; recomp_jump(c, 0x605161eu); return;
}

void fn_0605161e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605161eu; recomp_jump(c, 0x605163au); return; }  /* 0605161e JE 0x605163a */
    c->eip = 0x605161eu; recomp_jump(c, 0x6051620u); return;
}

void fn_06051620(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051620 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051620u; recomp_jump(c, 0x6051622u); return;
}

void fn_06051622(X86 *RECOMP_CTX c) {
    {   /* 06051622 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051622u; recomp_jump(c, 0x6051624u); return;
}

void fn_06051624(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051624 MOV ECX,ESI */
    c->eip = 0x6051624u; recomp_jump(c, 0x6051626u); return;
}

void fn_06051626(X86 *RECOMP_CTX c) {
    {   /* 06051626 CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051629u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051626u; recomp_jump(c, 0x6051629u); return;
}

void fn_06051629(X86 *RECOMP_CTX c) {
    {   /* 06051629 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051629u; recomp_jump(c, 0x605162au); return;
}

void fn_0605162a(X86 *RECOMP_CTX c) {
    {   /* 0605162a CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051630u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605162au; recomp_jump(c, 0x6051630u); return;
}

void fn_06051630(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06051630 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6051630u; recomp_jump(c, 0x6051632u); return;
}

void fn_06051632(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051632 MOV ECX,ESI */
    c->eip = 0x6051632u; recomp_jump(c, 0x6051634u); return;
}

void fn_06051634(X86 *RECOMP_CTX c) {
    {   /* 06051634 CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x605163au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051634u; recomp_jump(c, 0x605163au); return;
}

void fn_0605163a(X86 *RECOMP_CTX c) {
    {   /* 0605163a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605163au; recomp_jump(c, 0x605163bu); return;
}

void fn_0605163b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605163b MOV ESP,EBP */
    c->eip = 0x605163bu; recomp_jump(c, 0x605163du); return;
}

void fn_0605163d(X86 *RECOMP_CTX c) {
    {   /* 0605163d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605163du; recomp_jump(c, 0x605163eu); return;
}

void fn_0605163e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605163e RET 0xc */
}

void fn_06051650(X86 *RECOMP_CTX c) {
    {   /* 06051650 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051650u; recomp_jump(c, 0x6051651u); return;
}

void fn_06051651(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051651 MOV EBP,ESP */
    c->eip = 0x6051651u; recomp_jump(c, 0x6051653u); return;
}

void fn_06051653(X86 *RECOMP_CTX c) {
    {   /* 06051653 SUB ESP,0x1c */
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
    c->eip = 0x6051653u; recomp_jump(c, 0x6051656u); return;
}

void fn_06051656(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06051656 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6051656u; recomp_jump(c, 0x605165cu); return;
}

void fn_0605165c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605165c MOV EAX,dword ptr [ECX] */
    c->eip = 0x605165cu; recomp_jump(c, 0x605165eu); return;
}

void fn_0605165e(X86 *RECOMP_CTX c) {
    {   /* 0605165e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605165eu; recomp_jump(c, 0x605165fu); return;
}

void fn_0605165f(X86 *RECOMP_CTX c) {
    {   /* 0605165f CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051662u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605165fu; recomp_jump(c, 0x6051662u); return;
}

void fn_06051662(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06051662 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051662u; recomp_jump(c, 0x6051665u); return;
}

void fn_06051665(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06051665 MOV ESI,EAX */
    c->eip = 0x6051665u; recomp_jump(c, 0x6051667u); return;
}

void fn_06051667(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06051667 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6051667u; recomp_jump(c, 0x605166au); return;
}

void fn_0605166a(X86 *RECOMP_CTX c) {
    {   /* 0605166a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605166au; recomp_jump(c, 0x605166cu); return;
}

void fn_0605166c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605166cu; recomp_jump(c, 0x6051673u); return; }  /* 0605166c JL 0x6051673 */
    c->eip = 0x605166cu; recomp_jump(c, 0x605166eu); return;
}

void fn_0605166e(X86 *RECOMP_CTX c) {
    {   /* 0605166e CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x605166eu; recomp_jump(c, 0x6051671u); return;
}

void fn_06051671(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051671u; recomp_jump(c, 0x6051674u); return; }  /* 06051671 JL 0x6051674 */
    c->eip = 0x6051671u; recomp_jump(c, 0x6051673u); return;
}

void fn_06051673(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051673 INT3 */
}

void fn_06051674(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06051674 SHL EAX,0x5 */
    c->eip = 0x6051674u; recomp_jump(c, 0x6051677u); return;
}

void fn_06051677(X86 *RECOMP_CTX c) {
    {   /* 06051677 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6051677u; recomp_jump(c, 0x6051679u); return;
}

void fn_06051679(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051679 MOV ECX,EAX */
    c->eip = 0x6051679u; recomp_jump(c, 0x605167bu); return;
}

void fn_0605167b(X86 *RECOMP_CTX c) {
    {   /* 0605167b CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051680u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x605167bu; recomp_jump(c, 0x6051680u); return;
}

void fn_06051680(X86 *RECOMP_CTX c) {
    {   /* 06051680 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051680u; recomp_jump(c, 0x6051681u); return;
}

void fn_06051681(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06051681 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6051681u; recomp_jump(c, 0x6051684u); return;
}

void fn_06051684(X86 *RECOMP_CTX c) {
    {   /* 06051684 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x605168au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051684u; recomp_jump(c, 0x605168au); return;
}

void fn_0605168a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605168a MOV EDX,dword ptr [ESI] */
    c->eip = 0x605168au; recomp_jump(c, 0x605168cu); return;
}

void fn_0605168c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0605168c LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605168cu; recomp_jump(c, 0x605168fu); return;
}

void fn_0605168f(X86 *RECOMP_CTX c) {
    {   /* 0605168f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605168fu; recomp_jump(c, 0x6051690u); return;
}

void fn_06051690(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051690 MOV ECX,ESI */
    c->eip = 0x6051690u; recomp_jump(c, 0x6051692u); return;
}

void fn_06051692(X86 *RECOMP_CTX c) {
    {   /* 06051692 CALL dword ptr [EDX + 0x184] */
        uint32_t t_ = rd32((c->r[2] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051698u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051692u; recomp_jump(c, 0x6051698u); return;
}

void fn_06051698(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06051698 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6051698u; recomp_jump(c, 0x605169bu); return;
}

void fn_0605169b(X86 *RECOMP_CTX c) {
    {   /* 0605169b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60516a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605169bu; recomp_jump(c, 0x60516a1u); return;
}

void fn_060516a1(X86 *RECOMP_CTX c) {
    {   /* 060516a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60516a1u; recomp_jump(c, 0x60516a2u); return;
}

void fn_060516a2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060516a2 MOV ESP,EBP */
    c->eip = 0x60516a2u; recomp_jump(c, 0x60516a4u); return;
}

void fn_060516a4(X86 *RECOMP_CTX c) {
    {   /* 060516a4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60516a4u; recomp_jump(c, 0x60516a5u); return;
}

void fn_060516a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060516a5 RET 0xc */
}

void fn_060516b0(X86 *RECOMP_CTX c) {
    {   /* 060516b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60516b0u; recomp_jump(c, 0x60516b1u); return;
}

void fn_060516b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060516b1 MOV EBP,ESP */
    c->eip = 0x60516b1u; recomp_jump(c, 0x60516b3u); return;
}

void fn_060516b3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060516b3 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60516b3u; recomp_jump(c, 0x60516b9u); return;
}

void fn_060516b9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060516b9 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60516b9u; recomp_jump(c, 0x60516bbu); return;
}

void fn_060516bb(X86 *RECOMP_CTX c) {
    {   /* 060516bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60516bbu; recomp_jump(c, 0x60516bcu); return;
}

void fn_060516bc(X86 *RECOMP_CTX c) {
    {   /* 060516bc CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60516bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60516bcu; recomp_jump(c, 0x60516bfu); return;
}

void fn_060516bf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060516bf MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60516bfu; recomp_jump(c, 0x60516c2u); return;
}

void fn_060516c2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060516c2 MOV ESI,EAX */
    c->eip = 0x60516c2u; recomp_jump(c, 0x60516c4u); return;
}

void fn_060516c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060516c4 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60516c4u; recomp_jump(c, 0x60516c7u); return;
}

void fn_060516c7(X86 *RECOMP_CTX c) {
    {   /* 060516c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60516c7u; recomp_jump(c, 0x60516c9u); return;
}

void fn_060516c9(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60516c9u; recomp_jump(c, 0x60516d0u); return; }  /* 060516c9 JL 0x60516d0 */
    c->eip = 0x60516c9u; recomp_jump(c, 0x60516cbu); return;
}

void fn_060516cb(X86 *RECOMP_CTX c) {
    {   /* 060516cb CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60516cbu; recomp_jump(c, 0x60516ceu); return;
}

void fn_060516ce(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60516ceu; recomp_jump(c, 0x60516d1u); return; }  /* 060516ce JL 0x60516d1 */
    c->eip = 0x60516ceu; recomp_jump(c, 0x60516d0u); return;
}

void fn_060516d0(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060516d0 INT3 */
}

void fn_060516d1(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060516d1 SHL EAX,0x5 */
    c->eip = 0x60516d1u; recomp_jump(c, 0x60516d4u); return;
}

void fn_060516d4(X86 *RECOMP_CTX c) {
    {   /* 060516d4 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60516d4u; recomp_jump(c, 0x60516d6u); return;
}

void fn_060516d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060516d6 MOV ECX,EAX */
    c->eip = 0x60516d6u; recomp_jump(c, 0x60516d8u); return;
}

void fn_060516d8(X86 *RECOMP_CTX c) {
    {   /* 060516d8 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60516ddu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x60516d8u; recomp_jump(c, 0x60516ddu); return;
}

void fn_060516dd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060516dd MOV EDX,dword ptr [ESI] */
    c->eip = 0x60516ddu; recomp_jump(c, 0x60516dfu); return;
}

void fn_060516df(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060516df MOV ECX,ESI */
    c->eip = 0x60516dfu; recomp_jump(c, 0x60516e1u); return;
}

void fn_060516e1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 060516e1 MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x60516e1u; recomp_jump(c, 0x60516e4u); return;
}

void fn_060516e4(X86 *RECOMP_CTX c) {
    {   /* 060516e4 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x60516e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60516e4u; recomp_jump(c, 0x60516e7u); return;
}

void fn_060516e7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060516e7 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60516e7u; recomp_jump(c, 0x60516eau); return;
}

void fn_060516ea(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060516ea MOV EDX,dword ptr [EAX] */
    c->eip = 0x60516eau; recomp_jump(c, 0x60516ecu); return;
}

void fn_060516ec(X86 *RECOMP_CTX c) {
    {   /* 060516ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60516ecu; recomp_jump(c, 0x60516edu); return;
}

void fn_060516ed(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060516ed MOV ECX,EAX */
    c->eip = 0x60516edu; recomp_jump(c, 0x60516efu); return;
}

void fn_060516ef(X86 *RECOMP_CTX c) {
    {   /* 060516ef CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x60516f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60516efu; recomp_jump(c, 0x60516f2u); return;
}

void fn_060516f2(X86 *RECOMP_CTX c) {
    {   /* 060516f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60516f2u; recomp_jump(c, 0x60516f3u); return;
}

void fn_060516f3(X86 *RECOMP_CTX c) {
    {   /* 060516f3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60516f3u; recomp_jump(c, 0x60516f4u); return;
}

void fn_060516f4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060516f4 RET 0xc */
}

void fn_06051700(X86 *RECOMP_CTX c) {
    {   /* 06051700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051700u; recomp_jump(c, 0x6051701u); return;
}

void fn_06051701(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051701 MOV EBP,ESP */
    c->eip = 0x6051701u; recomp_jump(c, 0x6051703u); return;
}

void fn_06051703(X86 *RECOMP_CTX c) {
    {   /* 06051703 SUB ESP,0x74 */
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
    c->eip = 0x6051703u; recomp_jump(c, 0x6051706u); return;
}

void fn_06051706(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06051706 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6051706u; recomp_jump(c, 0x605170cu); return;
}

void fn_0605170c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605170c MOV EAX,dword ptr [ECX] */
    c->eip = 0x605170cu; recomp_jump(c, 0x605170eu); return;
}

void fn_0605170e(X86 *RECOMP_CTX c) {
    {   /* 0605170e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605170eu; recomp_jump(c, 0x605170fu); return;
}

void fn_0605170f(X86 *RECOMP_CTX c) {
    {   /* 0605170f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605170fu; recomp_jump(c, 0x6051710u); return;
}

void fn_06051710(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 06051710 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x6051710u; recomp_jump(c, 0x6051717u); return;
}

void fn_06051717(X86 *RECOMP_CTX c) {
    {   /* 06051717 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605171au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051717u; recomp_jump(c, 0x605171au); return;
}

void fn_0605171a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605171a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605171au; recomp_jump(c, 0x605171du); return;
}

void fn_0605171d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605171d MOV ESI,EAX */
    c->eip = 0x605171du; recomp_jump(c, 0x605171fu); return;
}

void fn_0605171f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0605171f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x605171fu; recomp_jump(c, 0x6051722u); return;
}

void fn_06051722(X86 *RECOMP_CTX c) {
    {   /* 06051722 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051722u; recomp_jump(c, 0x6051724u); return;
}

void fn_06051724(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051724u; recomp_jump(c, 0x605172bu); return; }  /* 06051724 JL 0x605172b */
    c->eip = 0x6051724u; recomp_jump(c, 0x6051726u); return;
}

void fn_06051726(X86 *RECOMP_CTX c) {
    {   /* 06051726 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6051726u; recomp_jump(c, 0x6051729u); return;
}

void fn_06051729(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051729u; recomp_jump(c, 0x605172cu); return; }  /* 06051729 JL 0x605172c */
    c->eip = 0x6051729u; recomp_jump(c, 0x605172bu); return;
}

void fn_0605172b(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605172b INT3 */
}

void fn_0605172c(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605172c SHL EAX,0x5 */
    c->eip = 0x605172cu; recomp_jump(c, 0x605172fu); return;
}

void fn_0605172f(X86 *RECOMP_CTX c) {
    {   /* 0605172f ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x605172fu; recomp_jump(c, 0x6051731u); return;
}

void fn_06051731(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051731 MOV ECX,EAX */
    c->eip = 0x6051731u; recomp_jump(c, 0x6051733u); return;
}

void fn_06051733(X86 *RECOMP_CTX c) {
    {   /* 06051733 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051738u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6051733u; recomp_jump(c, 0x6051738u); return;
}

void fn_06051738(X86 *RECOMP_CTX c) {
    {   /* 06051738 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051738u; recomp_jump(c, 0x6051739u); return;
}

void fn_06051739(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06051739 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6051739u; recomp_jump(c, 0x605173cu); return;
}

void fn_0605173c(X86 *RECOMP_CTX c) {
    {   /* 0605173c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051742u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605173cu; recomp_jump(c, 0x6051742u); return;
}

void fn_06051742(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051742 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051742u; recomp_jump(c, 0x6051744u); return;
}

void fn_06051744(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06051744 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6051744u; recomp_jump(c, 0x6051747u); return;
}

void fn_06051747(X86 *RECOMP_CTX c) {
    {   /* 06051747 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051747u; recomp_jump(c, 0x6051748u); return;
}

void fn_06051748(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051748 MOV ECX,ESI */
    c->eip = 0x6051748u; recomp_jump(c, 0x605174au); return;
}

void fn_0605174a(X86 *RECOMP_CTX c) {
    {   /* 0605174a CALL dword ptr [EDX + 0x168] */
        uint32_t t_ = rd32((c->r[2] + 0x168u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051750u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605174au; recomp_jump(c, 0x6051750u); return;
}

void fn_06051750(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051750 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051750u; recomp_jump(c, 0x6051752u); return;
}

void fn_06051752(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051752 MOV ECX,ESI */
    c->eip = 0x6051752u; recomp_jump(c, 0x6051754u); return;
}

void fn_06051754(X86 *RECOMP_CTX c) {
    {   /* 06051754 CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x605175au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051754u; recomp_jump(c, 0x605175au); return;
}

void fn_0605175a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0605175a MOV EDX,dword ptr [EAX] */
    c->eip = 0x605175au; recomp_jump(c, 0x605175cu); return;
}

void fn_0605175c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0605175c LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x605175cu; recomp_jump(c, 0x605175fu); return;
}

void fn_0605175f(X86 *RECOMP_CTX c) {
    {   /* 0605175f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605175fu; recomp_jump(c, 0x6051760u); return;
}

void fn_06051760(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051760 MOV ECX,EAX */
    c->eip = 0x6051760u; recomp_jump(c, 0x6051762u); return;
}

void fn_06051762(X86 *RECOMP_CTX c) {
    {   /* 06051762 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051765u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051762u; recomp_jump(c, 0x6051765u); return;
}

void fn_06051765(X86 *RECOMP_CTX c) {
    {   /* 06051765 PUSH 0x60dd360 */
        uint32_t v_ = 0x60dd360u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051765u; recomp_jump(c, 0x605176au); return;
}

void fn_0605176a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0605176a LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x605176au; recomp_jump(c, 0x605176du); return;
}

void fn_0605176d(X86 *RECOMP_CTX c) {
    {   /* 0605176d CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051773u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605176du; recomp_jump(c, 0x6051773u); return;
}

void fn_06051773(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff8cu);  /* 06051773 LEA EDX,dword ptr [EBP + -0x74] */
    c->eip = 0x6051773u; recomp_jump(c, 0x6051776u); return;
}

void fn_06051776(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06051776 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6051776u; recomp_jump(c, 0x6051779u); return;
}

void fn_06051779(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 06051779 MOV EBX,0x1 */
    c->eip = 0x6051779u; recomp_jump(c, 0x605177eu); return;
}

void fn_0605177e(X86 *RECOMP_CTX c) {
    {   /* 0605177e CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051783u);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x605177eu; recomp_jump(c, 0x6051783u); return;
}

void fn_06051783(X86 *RECOMP_CTX c) {
    {   /* 06051783 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051783u; recomp_jump(c, 0x6051785u); return;
}

void fn_06051785(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051785u; recomp_jump(c, 0x60517adu); return; }  /* 06051785 JE 0x60517ad */
    c->eip = 0x6051785u; recomp_jump(c, 0x6051787u); return;
}

void fn_06051787(X86 *RECOMP_CTX c) {
    {   /* 06051787 PUSH 0x60d8eec */
        uint32_t v_ = 0x60d8eecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051787u; recomp_jump(c, 0x605178cu); return;
}

void fn_0605178c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0605178c LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x605178cu; recomp_jump(c, 0x605178fu); return;
}

void fn_0605178f(X86 *RECOMP_CTX c) {
    {   /* 0605178f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051795u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605178fu; recomp_jump(c, 0x6051795u); return;
}

void fn_06051795(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 06051795 LEA EDX,dword ptr [EBP + -0x58] */
    c->eip = 0x6051795u; recomp_jump(c, 0x6051798u); return;
}

void fn_06051798(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06051798 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6051798u; recomp_jump(c, 0x605179bu); return;
}

void fn_0605179b(X86 *RECOMP_CTX c) {
    c->r[3] = 0x3u;  /* 0605179b MOV EBX,0x3 */
    c->eip = 0x605179bu; recomp_jump(c, 0x60517a0u); return;
}

void fn_060517a0(X86 *RECOMP_CTX c) {
    {   /* 060517a0 CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x60517a5u);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x60517a0u; recomp_jump(c, 0x60517a5u); return;
}

void fn_060517a5(X86 *RECOMP_CTX c) {
    {   /* 060517a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60517a5u; recomp_jump(c, 0x60517a7u); return;
}

void fn_060517a7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x13u), (uint8_t)(0x0u));  /* 060517a7 MOV byte ptr [EBP + 0x13],0x0 */
    c->eip = 0x60517a7u; recomp_jump(c, 0x60517abu); return;
}

void fn_060517ab(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60517abu; recomp_jump(c, 0x60517b1u); return; }  /* 060517ab JNE 0x60517b1 */
    c->eip = 0x60517abu; recomp_jump(c, 0x60517adu); return;
}

void fn_060517ad(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x13u), (uint8_t)(0x1u));  /* 060517ad MOV byte ptr [EBP + 0x13],0x1 */
    c->eip = 0x60517adu; recomp_jump(c, 0x60517b1u); return;
}

void fn_060517b1(X86 *RECOMP_CTX c) {
    {   /* 060517b1 TEST BL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60517b1u; recomp_jump(c, 0x60517b4u); return;
}

void fn_060517b4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60517b4u; recomp_jump(c, 0x60517c2u); return; }  /* 060517b4 JE 0x60517c2 */
    c->eip = 0x60517b4u; recomp_jump(c, 0x60517b6u); return;
}

void fn_060517b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 060517b6 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x60517b6u; recomp_jump(c, 0x60517b9u); return;
}

void fn_060517b9(X86 *RECOMP_CTX c) {
    {   /* 060517b9 AND EBX,0xfffffffd */
        uint32_t r_ = (c->r[3] & 0xfffffffdu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60517b9u; recomp_jump(c, 0x60517bcu); return;
}

void fn_060517bc(X86 *RECOMP_CTX c) {
    {   /* 060517bc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60517c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60517bcu; recomp_jump(c, 0x60517c2u); return;
}

void fn_060517c2(X86 *RECOMP_CTX c) {
    {   /* 060517c2 TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60517c2u; recomp_jump(c, 0x60517c5u); return;
}

void fn_060517c5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60517c5u; recomp_jump(c, 0x60517d3u); return; }  /* 060517c5 JE 0x60517d3 */
    c->eip = 0x60517c5u; recomp_jump(c, 0x60517c7u); return;
}

void fn_060517c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 060517c7 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x60517c7u; recomp_jump(c, 0x60517cau); return;
}

void fn_060517ca(X86 *RECOMP_CTX c) {
    {   /* 060517ca AND EBX,0xfffffffe */
        uint32_t r_ = (c->r[3] & 0xfffffffeu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60517cau; recomp_jump(c, 0x60517cdu); return;
}

void fn_060517cd(X86 *RECOMP_CTX c) {
    {   /* 060517cd CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60517d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60517cdu; recomp_jump(c, 0x60517d3u); return;
}

void fn_060517d3(X86 *RECOMP_CTX c) {
    {   /* 060517d3 CMP byte ptr [EBP + 0x13],0x0 */
        uint32_t ad_ = (c->r[5] + 0x13u);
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
    c->eip = 0x60517d3u; recomp_jump(c, 0x60517d7u); return;
}

void fn_060517d7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60517d7u; recomp_jump(c, 0x6051850u); return; }  /* 060517d7 JE 0x6051850 */
    c->eip = 0x60517d7u; recomp_jump(c, 0x60517d9u); return;
}

void fn_060517d9(X86 *RECOMP_CTX c) {
    {   /* 060517d9 PUSH 0x60d9730 */
        uint32_t v_ = 0x60d9730u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60517d9u; recomp_jump(c, 0x60517deu); return;
}

void fn_060517de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 060517de LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x60517deu; recomp_jump(c, 0x60517e1u); return;
}

void fn_060517e1(X86 *RECOMP_CTX c) {
    {   /* 060517e1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60517e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60517e1u; recomp_jump(c, 0x60517e7u); return;
}

void fn_060517e7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 060517e7 LEA EDX,dword ptr [EBP + -0x58] */
    c->eip = 0x60517e7u; recomp_jump(c, 0x60517eau); return;
}

void fn_060517ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060517ea LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60517eau; recomp_jump(c, 0x60517edu); return;
}

void fn_060517ed(X86 *RECOMP_CTX c) {
    {   /* 060517ed OR EBX,0x4 */
        uint32_t r_ = (c->r[3] | 0x4u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60517edu; recomp_jump(c, 0x60517f0u); return;
}

void fn_060517f0(X86 *RECOMP_CTX c) {
    {   /* 060517f0 CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x60517f5u);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x60517f0u; recomp_jump(c, 0x60517f5u); return;
}

void fn_060517f5(X86 *RECOMP_CTX c) {
    {   /* 060517f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60517f5u; recomp_jump(c, 0x60517f7u); return;
}

void fn_060517f7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60517f7u; recomp_jump(c, 0x605181du); return; }  /* 060517f7 JE 0x605181d */
    c->eip = 0x60517f7u; recomp_jump(c, 0x60517f9u); return;
}

void fn_060517f9(X86 *RECOMP_CTX c) {
    {   /* 060517f9 PUSH 0x60d8878 */
        uint32_t v_ = 0x60d8878u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60517f9u; recomp_jump(c, 0x60517feu); return;
}

void fn_060517fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 060517fe LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x60517feu; recomp_jump(c, 0x6051801u); return;
}

void fn_06051801(X86 *RECOMP_CTX c) {
    {   /* 06051801 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051807u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051801u; recomp_jump(c, 0x6051807u); return;
}

void fn_06051807(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff8cu);  /* 06051807 LEA EDX,dword ptr [EBP + -0x74] */
    c->eip = 0x6051807u; recomp_jump(c, 0x605180au); return;
}

void fn_0605180a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605180a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605180au; recomp_jump(c, 0x605180du); return;
}

void fn_0605180d(X86 *RECOMP_CTX c) {
    {   /* 0605180d OR EBX,0x8 */
        uint32_t r_ = (c->r[3] | 0x8u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605180du; recomp_jump(c, 0x6051810u); return;
}

void fn_06051810(X86 *RECOMP_CTX c) {
    {   /* 06051810 CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051815u);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x6051810u; recomp_jump(c, 0x6051815u); return;
}

void fn_06051815(X86 *RECOMP_CTX c) {
    {   /* 06051815 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051815u; recomp_jump(c, 0x6051817u); return;
}

void fn_06051817(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x13u), (uint8_t)(0x0u));  /* 06051817 MOV byte ptr [EBP + 0x13],0x0 */
    c->eip = 0x6051817u; recomp_jump(c, 0x605181bu); return;
}

void fn_0605181b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605181bu; recomp_jump(c, 0x6051821u); return; }  /* 0605181b JNE 0x6051821 */
    c->eip = 0x605181bu; recomp_jump(c, 0x605181du); return;
}

void fn_0605181d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x13u), (uint8_t)(0x1u));  /* 0605181d MOV byte ptr [EBP + 0x13],0x1 */
    c->eip = 0x605181du; recomp_jump(c, 0x6051821u); return;
}

void fn_06051821(X86 *RECOMP_CTX c) {
    {   /* 06051821 TEST BL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051821u; recomp_jump(c, 0x6051824u); return;
}

void fn_06051824(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051824u; recomp_jump(c, 0x6051832u); return; }  /* 06051824 JE 0x6051832 */
    c->eip = 0x6051824u; recomp_jump(c, 0x6051826u); return;
}

void fn_06051826(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 06051826 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x6051826u; recomp_jump(c, 0x6051829u); return;
}

void fn_06051829(X86 *RECOMP_CTX c) {
    {   /* 06051829 AND EBX,0xfffffff7 */
        uint32_t r_ = (c->r[3] & 0xfffffff7u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051829u; recomp_jump(c, 0x605182cu); return;
}

void fn_0605182c(X86 *RECOMP_CTX c) {
    {   /* 0605182c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051832u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605182cu; recomp_jump(c, 0x6051832u); return;
}

void fn_06051832(X86 *RECOMP_CTX c) {
    {   /* 06051832 TEST BL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051832u; recomp_jump(c, 0x6051835u); return;
}

void fn_06051835(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051835u; recomp_jump(c, 0x6051840u); return; }  /* 06051835 JE 0x6051840 */
    c->eip = 0x6051835u; recomp_jump(c, 0x6051837u); return;
}

void fn_06051837(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 06051837 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x6051837u; recomp_jump(c, 0x605183au); return;
}

void fn_0605183a(X86 *RECOMP_CTX c) {
    {   /* 0605183a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051840u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605183au; recomp_jump(c, 0x6051840u); return;
}

void fn_06051840(X86 *RECOMP_CTX c) {
    {   /* 06051840 CMP byte ptr [EBP + 0x13],0x0 */
        uint32_t ad_ = (c->r[5] + 0x13u);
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
    c->eip = 0x6051840u; recomp_jump(c, 0x6051844u); return;
}

void fn_06051844(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051844u; recomp_jump(c, 0x6051850u); return; }  /* 06051844 JE 0x6051850 */
    c->eip = 0x6051844u; recomp_jump(c, 0x6051846u); return;
}

void fn_06051846(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051846 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051846u; recomp_jump(c, 0x6051848u); return;
}

void fn_06051848(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051848 MOV ECX,ESI */
    c->eip = 0x6051848u; recomp_jump(c, 0x605184au); return;
}

void fn_0605184a(X86 *RECOMP_CTX c) {
    {   /* 0605184a CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051850u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605184au; recomp_jump(c, 0x6051850u); return;
}

void fn_06051850(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06051850 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6051850u; recomp_jump(c, 0x6051853u); return;
}

void fn_06051853(X86 *RECOMP_CTX c) {
    {   /* 06051853 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051859u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051853u; recomp_jump(c, 0x6051859u); return;
}

void fn_06051859(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06051859 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6051859u; recomp_jump(c, 0x605185cu); return;
}

void fn_0605185c(X86 *RECOMP_CTX c) {
    {   /* 0605185c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051862u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605185cu; recomp_jump(c, 0x6051862u); return;
}

void fn_06051862(X86 *RECOMP_CTX c) {
    {   /* 06051862 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6051862u; recomp_jump(c, 0x6051863u); return;
}

void fn_06051863(X86 *RECOMP_CTX c) {
    {   /* 06051863 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6051863u; recomp_jump(c, 0x6051864u); return;
}

void fn_06051864(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06051864 MOV ESP,EBP */
    c->eip = 0x6051864u; recomp_jump(c, 0x6051866u); return;
}

void fn_06051866(X86 *RECOMP_CTX c) {
    {   /* 06051866 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051866u; recomp_jump(c, 0x6051867u); return;
}

void fn_06051867(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06051867 RET 0xc */
}

void fn_06051870(X86 *RECOMP_CTX c) {
    {   /* 06051870 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051870u; recomp_jump(c, 0x6051871u); return;
}

void fn_06051871(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051871 MOV EBP,ESP */
    c->eip = 0x6051871u; recomp_jump(c, 0x6051873u); return;
}

void fn_06051873(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06051873 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6051873u; recomp_jump(c, 0x6051879u); return;
}

void fn_06051879(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06051879 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6051879u; recomp_jump(c, 0x605187bu); return;
}

void fn_0605187b(X86 *RECOMP_CTX c) {
    {   /* 0605187b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605187bu; recomp_jump(c, 0x605187cu); return;
}

void fn_0605187c(X86 *RECOMP_CTX c) {
    {   /* 0605187c CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605187fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605187cu; recomp_jump(c, 0x605187fu); return;
}

void fn_0605187f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605187f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605187fu; recomp_jump(c, 0x6051882u); return;
}

void fn_06051882(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06051882 MOV ESI,EAX */
    c->eip = 0x6051882u; recomp_jump(c, 0x6051884u); return;
}

void fn_06051884(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06051884 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6051884u; recomp_jump(c, 0x6051887u); return;
}

void fn_06051887(X86 *RECOMP_CTX c) {
    {   /* 06051887 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051887u; recomp_jump(c, 0x6051889u); return;
}

void fn_06051889(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051889u; recomp_jump(c, 0x6051890u); return; }  /* 06051889 JL 0x6051890 */
    c->eip = 0x6051889u; recomp_jump(c, 0x605188bu); return;
}

void fn_0605188b(X86 *RECOMP_CTX c) {
    {   /* 0605188b CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x605188bu; recomp_jump(c, 0x605188eu); return;
}

void fn_0605188e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605188eu; recomp_jump(c, 0x6051891u); return; }  /* 0605188e JL 0x6051891 */
    c->eip = 0x605188eu; recomp_jump(c, 0x6051890u); return;
}

void fn_06051890(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051890 INT3 */
}

void fn_06051891(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06051891 SHL EAX,0x5 */
    c->eip = 0x6051891u; recomp_jump(c, 0x6051894u); return;
}

void fn_06051894(X86 *RECOMP_CTX c) {
    {   /* 06051894 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6051894u; recomp_jump(c, 0x6051896u); return;
}

void fn_06051896(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051896 MOV ECX,EAX */
    c->eip = 0x6051896u; recomp_jump(c, 0x6051898u); return;
}

void fn_06051898(X86 *RECOMP_CTX c) {
    {   /* 06051898 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x605189du);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6051898u; recomp_jump(c, 0x605189du); return;
}

void fn_0605189d(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0605189d FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x605189du; recomp_jump(c, 0x60518a0u); return;
}

void fn_060518a0(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 060518a0 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x60518a0u; recomp_jump(c, 0x60518a4u); return;
}

void fn_060518a4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060518a4 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60518a4u; recomp_jump(c, 0x60518a6u); return;
}

void fn_060518a6(X86 *RECOMP_CTX c) {
    {   /* 060518a6 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60518a6u; recomp_jump(c, 0x60518a9u); return;
}

void fn_060518a9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060518a9 MOV ECX,ESI */
    c->eip = 0x60518a9u; recomp_jump(c, 0x60518abu); return;
}

void fn_060518ab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060518ab MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60518abu; recomp_jump(c, 0x60518aeu); return;
}

void fn_060518ae(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 060518ae FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x60518aeu; recomp_jump(c, 0x60518b1u); return;
}

void fn_060518b1(X86 *RECOMP_CTX c) {
    {   /* 060518b1 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60518b1u; recomp_jump(c, 0x60518b4u); return;
}

void fn_060518b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060518b4 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60518b4u; recomp_jump(c, 0x60518b7u); return;
}

void fn_060518b7(X86 *RECOMP_CTX c) {
    {   /* 060518b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60518b7u; recomp_jump(c, 0x60518b8u); return;
}

void fn_060518b8(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 060518b8 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x60518b8u; recomp_jump(c, 0x60518bbu); return;
}

void fn_060518bb(X86 *RECOMP_CTX c) {
    {   /* 060518bb CALL dword ptr [EDX + 0x140] */
        uint32_t t_ = rd32((c->r[2] + 0x140u));
        c->r[4] -= 4; wr32(c->r[4], 0x60518c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60518bbu; recomp_jump(c, 0x60518c1u); return;
}

void fn_060518c1(X86 *RECOMP_CTX c) {
    {   /* 060518c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60518c1u; recomp_jump(c, 0x60518c2u); return;
}

void fn_060518c2(X86 *RECOMP_CTX c) {
    {   /* 060518c2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60518c2u; recomp_jump(c, 0x60518c3u); return;
}

void fn_060518c3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060518c3 RET 0xc */
}

void fn_060518d0(X86 *RECOMP_CTX c) {
    {   /* 060518d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60518d0u; recomp_jump(c, 0x60518d1u); return;
}

void fn_060518d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060518d1 MOV EBP,ESP */
    c->eip = 0x60518d1u; recomp_jump(c, 0x60518d3u); return;
}

void fn_060518d3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060518d3 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60518d3u; recomp_jump(c, 0x60518d9u); return;
}

void fn_060518d9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060518d9 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60518d9u; recomp_jump(c, 0x60518dbu); return;
}

void fn_060518db(X86 *RECOMP_CTX c) {
    {   /* 060518db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60518dbu; recomp_jump(c, 0x60518dcu); return;
}

void fn_060518dc(X86 *RECOMP_CTX c) {
    {   /* 060518dc CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60518dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60518dcu; recomp_jump(c, 0x60518dfu); return;
}

void fn_060518df(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060518df MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60518dfu; recomp_jump(c, 0x60518e2u); return;
}

void fn_060518e2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060518e2 MOV ESI,EAX */
    c->eip = 0x60518e2u; recomp_jump(c, 0x60518e4u); return;
}

void fn_060518e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060518e4 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60518e4u; recomp_jump(c, 0x60518e7u); return;
}

void fn_060518e7(X86 *RECOMP_CTX c) {
    {   /* 060518e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60518e7u; recomp_jump(c, 0x60518e9u); return;
}

void fn_060518e9(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60518e9u; recomp_jump(c, 0x60518f0u); return; }  /* 060518e9 JL 0x60518f0 */
    c->eip = 0x60518e9u; recomp_jump(c, 0x60518ebu); return;
}

void fn_060518eb(X86 *RECOMP_CTX c) {
    {   /* 060518eb CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60518ebu; recomp_jump(c, 0x60518eeu); return;
}

void fn_060518ee(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60518eeu; recomp_jump(c, 0x60518f1u); return; }  /* 060518ee JL 0x60518f1 */
    c->eip = 0x60518eeu; recomp_jump(c, 0x60518f0u); return;
}

void fn_060518f0(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060518f0 INT3 */
}

void fn_060518f1(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060518f1 SHL EAX,0x5 */
    c->eip = 0x60518f1u; recomp_jump(c, 0x60518f4u); return;
}

void fn_060518f4(X86 *RECOMP_CTX c) {
    {   /* 060518f4 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60518f4u; recomp_jump(c, 0x60518f6u); return;
}

void fn_060518f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060518f6 MOV ECX,EAX */
    c->eip = 0x60518f6u; recomp_jump(c, 0x60518f8u); return;
}

void fn_060518f8(X86 *RECOMP_CTX c) {
    {   /* 060518f8 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60518fdu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60518f8u; recomp_jump(c, 0x60518fdu); return;
}

void fn_060518fd(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 060518fd FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x60518fdu; recomp_jump(c, 0x6051900u); return;
}

void fn_06051900(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06051900 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6051900u; recomp_jump(c, 0x6051904u); return;
}

void fn_06051904(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051904 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051904u; recomp_jump(c, 0x6051906u); return;
}

void fn_06051906(X86 *RECOMP_CTX c) {
    {   /* 06051906 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051906u; recomp_jump(c, 0x6051909u); return;
}

void fn_06051909(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051909 MOV ECX,ESI */
    c->eip = 0x6051909u; recomp_jump(c, 0x605190bu); return;
}

void fn_0605190b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0605190b MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x605190bu; recomp_jump(c, 0x605190eu); return;
}

void fn_0605190e(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0605190e FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x605190eu; recomp_jump(c, 0x6051911u); return;
}

void fn_06051911(X86 *RECOMP_CTX c) {
    {   /* 06051911 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6051911u; recomp_jump(c, 0x6051914u); return;
}

void fn_06051914(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06051914 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051914u; recomp_jump(c, 0x6051917u); return;
}

void fn_06051917(X86 *RECOMP_CTX c) {
    {   /* 06051917 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051917u; recomp_jump(c, 0x6051918u); return;
}

void fn_06051918(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06051918 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6051918u; recomp_jump(c, 0x605191bu); return;
}

void fn_0605191b(X86 *RECOMP_CTX c) {
    {   /* 0605191b CALL dword ptr [EDX + 0x148] */
        uint32_t t_ = rd32((c->r[2] + 0x148u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051921u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605191bu; recomp_jump(c, 0x6051921u); return;
}

void fn_06051921(X86 *RECOMP_CTX c) {
    {   /* 06051921 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6051921u; recomp_jump(c, 0x6051922u); return;
}

void fn_06051922(X86 *RECOMP_CTX c) {
    {   /* 06051922 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051922u; recomp_jump(c, 0x6051923u); return;
}

void fn_06051923(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06051923 RET 0xc */
}

void fn_06051930(X86 *RECOMP_CTX c) {
    {   /* 06051930 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051930u; recomp_jump(c, 0x6051931u); return;
}

void fn_06051931(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051931 MOV EBP,ESP */
    c->eip = 0x6051931u; recomp_jump(c, 0x6051933u); return;
}

void fn_06051933(X86 *RECOMP_CTX c) {
    {   /* 06051933 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051933u; recomp_jump(c, 0x6051934u); return;
}

void fn_06051934(X86 *RECOMP_CTX c) {
    {   /* 06051934 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051934u; recomp_jump(c, 0x6051935u); return;
}

void fn_06051935(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 06051935 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6051935u; recomp_jump(c, 0x6051938u); return;
}

void fn_06051938(X86 *RECOMP_CTX c) {
    {   /* 06051938 CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x605193du);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6051938u; recomp_jump(c, 0x605193du); return;
}

void fn_0605193d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0605193d MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x605193du; recomp_jump(c, 0x6051943u); return;
}

void fn_06051943(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06051943 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6051943u; recomp_jump(c, 0x6051945u); return;
}

void fn_06051945(X86 *RECOMP_CTX c) {
    {   /* 06051945 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051948u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051945u; recomp_jump(c, 0x6051948u); return;
}

void fn_06051948(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06051948 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051948u; recomp_jump(c, 0x605194bu); return;
}

void fn_0605194b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605194b MOV ESI,EAX */
    c->eip = 0x605194bu; recomp_jump(c, 0x605194du); return;
}

void fn_0605194d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0605194d MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x605194du; recomp_jump(c, 0x6051950u); return;
}

void fn_06051950(X86 *RECOMP_CTX c) {
    {   /* 06051950 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051950u; recomp_jump(c, 0x6051952u); return;
}

void fn_06051952(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051952u; recomp_jump(c, 0x6051959u); return; }  /* 06051952 JL 0x6051959 */
    c->eip = 0x6051952u; recomp_jump(c, 0x6051954u); return;
}

void fn_06051954(X86 *RECOMP_CTX c) {
    {   /* 06051954 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6051954u; recomp_jump(c, 0x6051957u); return;
}

void fn_06051957(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051957u; recomp_jump(c, 0x605195au); return; }  /* 06051957 JL 0x605195a */
    c->eip = 0x6051957u; recomp_jump(c, 0x6051959u); return;
}

void fn_06051959(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051959 INT3 */
}

void fn_0605195a(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605195a SHL EAX,0x5 */
    c->eip = 0x605195au; recomp_jump(c, 0x605195du); return;
}

void fn_0605195d(X86 *RECOMP_CTX c) {
    {   /* 0605195d ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x605195du; recomp_jump(c, 0x605195fu); return;
}

void fn_0605195f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605195f MOV ECX,EAX */
    c->eip = 0x605195fu; recomp_jump(c, 0x6051961u); return;
}

void fn_06051961(X86 *RECOMP_CTX c) {
    {   /* 06051961 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051966u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6051961u; recomp_jump(c, 0x6051966u); return;
}

void fn_06051966(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06051966 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6051966u; recomp_jump(c, 0x6051969u); return;
}

void fn_06051969(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06051969 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6051969u; recomp_jump(c, 0x605196du); return;
}

void fn_0605196d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605196d MOV EDX,dword ptr [ESI] */
    c->eip = 0x605196du; recomp_jump(c, 0x605196fu); return;
}

void fn_0605196f(X86 *RECOMP_CTX c) {
    {   /* 0605196f OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605196fu; recomp_jump(c, 0x6051972u); return;
}

void fn_06051972(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051972 MOV ECX,ESI */
    c->eip = 0x6051972u; recomp_jump(c, 0x6051974u); return;
}

void fn_06051974(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06051974 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6051974u; recomp_jump(c, 0x6051977u); return;
}

void fn_06051977(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06051977 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6051977u; recomp_jump(c, 0x605197au); return;
}

void fn_0605197a(X86 *RECOMP_CTX c) {
    {   /* 0605197a FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x605197au; recomp_jump(c, 0x605197du); return;
}

void fn_0605197d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0605197d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x605197du; recomp_jump(c, 0x6051980u); return;
}

void fn_06051980(X86 *RECOMP_CTX c) {
    {   /* 06051980 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051980u; recomp_jump(c, 0x6051981u); return;
}

void fn_06051981(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06051981 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6051981u; recomp_jump(c, 0x6051984u); return;
}

void fn_06051984(X86 *RECOMP_CTX c) {
    {   /* 06051984 CALL dword ptr [EDX + 0x154] */
        uint32_t t_ = rd32((c->r[2] + 0x154u));
        c->r[4] -= 4; wr32(c->r[4], 0x605198au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051984u; recomp_jump(c, 0x605198au); return;
}

void fn_0605198a(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0605198a MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x605198au; recomp_jump(c, 0x605198du); return;
}

void fn_0605198d(X86 *RECOMP_CTX c) {
    {   /* 0605198d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605198du; recomp_jump(c, 0x605198fu); return;
}

void fn_0605198f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605198fu; recomp_jump(c, 0x60519abu); return; }  /* 0605198f JE 0x60519ab */
    c->eip = 0x605198fu; recomp_jump(c, 0x6051991u); return;
}

void fn_06051991(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051991 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051991u; recomp_jump(c, 0x6051993u); return;
}

void fn_06051993(X86 *RECOMP_CTX c) {
    {   /* 06051993 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051993u; recomp_jump(c, 0x6051995u); return;
}

void fn_06051995(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051995 MOV ECX,ESI */
    c->eip = 0x6051995u; recomp_jump(c, 0x6051997u); return;
}

void fn_06051997(X86 *RECOMP_CTX c) {
    {   /* 06051997 CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605199au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051997u; recomp_jump(c, 0x605199au); return;
}

void fn_0605199a(X86 *RECOMP_CTX c) {
    {   /* 0605199a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605199au; recomp_jump(c, 0x605199bu); return;
}

void fn_0605199b(X86 *RECOMP_CTX c) {
    {   /* 0605199b CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x60519a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605199bu; recomp_jump(c, 0x60519a1u); return;
}

void fn_060519a1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060519a1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60519a1u; recomp_jump(c, 0x60519a3u); return;
}

void fn_060519a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060519a3 MOV ECX,ESI */
    c->eip = 0x60519a3u; recomp_jump(c, 0x60519a5u); return;
}

void fn_060519a5(X86 *RECOMP_CTX c) {
    {   /* 060519a5 CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60519abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60519a5u; recomp_jump(c, 0x60519abu); return;
}

void fn_060519ab(X86 *RECOMP_CTX c) {
    {   /* 060519ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60519abu; recomp_jump(c, 0x60519acu); return;
}

void fn_060519ac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060519ac MOV ESP,EBP */
    c->eip = 0x60519acu; recomp_jump(c, 0x60519aeu); return;
}

void fn_060519ae(X86 *RECOMP_CTX c) {
    {   /* 060519ae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60519aeu; recomp_jump(c, 0x60519afu); return;
}

void fn_060519af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060519af RET 0xc */
}

void fn_060519c0(X86 *RECOMP_CTX c) {
    {   /* 060519c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60519c0u; recomp_jump(c, 0x60519c1u); return;
}

void fn_060519c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060519c1 MOV EBP,ESP */
    c->eip = 0x60519c1u; recomp_jump(c, 0x60519c3u); return;
}

void fn_060519c3(X86 *RECOMP_CTX c) {
    {   /* 060519c3 SUB ESP,0x1c */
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
    c->eip = 0x60519c3u; recomp_jump(c, 0x60519c6u); return;
}

void fn_060519c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060519c6 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60519c6u; recomp_jump(c, 0x60519ccu); return;
}

void fn_060519cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060519cc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60519ccu; recomp_jump(c, 0x60519ceu); return;
}

void fn_060519ce(X86 *RECOMP_CTX c) {
    {   /* 060519ce CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60519d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60519ceu; recomp_jump(c, 0x60519d1u); return;
}

void fn_060519d1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060519d1 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60519d1u; recomp_jump(c, 0x60519d4u); return;
}

void fn_060519d4(X86 *RECOMP_CTX c) {
    {   /* 060519d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60519d4u; recomp_jump(c, 0x60519d6u); return;
}

void fn_060519d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060519d6 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60519d6u; recomp_jump(c, 0x60519d9u); return;
}

void fn_060519d9(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60519d9u; recomp_jump(c, 0x60519e0u); return; }  /* 060519d9 JL 0x60519e0 */
    c->eip = 0x60519d9u; recomp_jump(c, 0x60519dbu); return;
}

void fn_060519db(X86 *RECOMP_CTX c) {
    {   /* 060519db CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60519dbu; recomp_jump(c, 0x60519deu); return;
}

void fn_060519de(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60519deu; recomp_jump(c, 0x60519e1u); return; }  /* 060519de JL 0x60519e1 */
    c->eip = 0x60519deu; recomp_jump(c, 0x60519e0u); return;
}

void fn_060519e0(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060519e0 INT3 */
}

void fn_060519e1(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060519e1 SHL EAX,0x5 */
    c->eip = 0x60519e1u; recomp_jump(c, 0x60519e4u); return;
}

void fn_060519e4(X86 *RECOMP_CTX c) {
    {   /* 060519e4 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60519e4u; recomp_jump(c, 0x60519e6u); return;
}

void fn_060519e6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060519e6 MOV ECX,EAX */
    c->eip = 0x60519e6u; recomp_jump(c, 0x60519e8u); return;
}

void fn_060519e8(X86 *RECOMP_CTX c) {
    {   /* 060519e8 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60519edu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x60519e8u; recomp_jump(c, 0x60519edu); return;
}

void fn_060519ed(X86 *RECOMP_CTX c) {
    {   /* 060519ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60519edu; recomp_jump(c, 0x60519eeu); return;
}

void fn_060519ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060519ee LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60519eeu; recomp_jump(c, 0x60519f1u); return;
}

void fn_060519f1(X86 *RECOMP_CTX c) {
    {   /* 060519f1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60519f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60519f1u; recomp_jump(c, 0x60519f7u); return;
}

void fn_060519f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060519f7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60519f7u; recomp_jump(c, 0x60519fau); return;
}

void fn_060519fa(X86 *RECOMP_CTX c) {
    {   /* 060519fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60519fau; recomp_jump(c, 0x60519fbu); return;
}

void fn_060519fb(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8810u;  /* 060519fb MOV ECX,0x60f8810 */
    c->eip = 0x60519fbu; recomp_jump(c, 0x6051a00u); return;
}

void fn_06051a00(X86 *RECOMP_CTX c) {
    {   /* 06051a00 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6051a06u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051a00u; recomp_jump(c, 0x6051a06u); return;
}

void fn_06051a06(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06051a06 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6051a06u; recomp_jump(c, 0x6051a09u); return;
}

void fn_06051a09(X86 *RECOMP_CTX c) {
    {   /* 06051a09 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051a0fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051a09u; recomp_jump(c, 0x6051a0fu); return;
}

void fn_06051a0f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06051a0f MOV ESP,EBP */
    c->eip = 0x6051a0fu; recomp_jump(c, 0x6051a11u); return;
}

void fn_06051a11(X86 *RECOMP_CTX c) {
    {   /* 06051a11 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051a11u; recomp_jump(c, 0x6051a12u); return;
}

void fn_06051a12(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06051a12 RET 0xc */
}

void fn_06051a20(X86 *RECOMP_CTX c) {
    {   /* 06051a20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051a20u; recomp_jump(c, 0x6051a21u); return;
}

void fn_06051a21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051a21 MOV EBP,ESP */
    c->eip = 0x6051a21u; recomp_jump(c, 0x6051a23u); return;
}

void fn_06051a23(X86 *RECOMP_CTX c) {
    {   /* 06051a23 SUB ESP,0x40 */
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
    c->eip = 0x6051a23u; recomp_jump(c, 0x6051a26u); return;
}

void fn_06051a26(X86 *RECOMP_CTX c) {
    {   /* 06051a26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051a26u; recomp_jump(c, 0x6051a27u); return;
}

void fn_06051a27(X86 *RECOMP_CTX c) {
    {   /* 06051a27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051a27u; recomp_jump(c, 0x6051a28u); return;
}

void fn_06051a28(X86 *RECOMP_CTX c) {
    {   /* 06051a28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051a28u; recomp_jump(c, 0x6051a29u); return;
}

void fn_06051a29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 06051a29 LEA ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6051a29u; recomp_jump(c, 0x6051a2cu); return;
}

void fn_06051a2c(X86 *RECOMP_CTX c) {
    {   /* 06051a2c CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051a31u);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6051a2cu; recomp_jump(c, 0x6051a31u); return;
}

void fn_06051a31(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06051a31 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6051a31u; recomp_jump(c, 0x6051a37u); return;
}

void fn_06051a37(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06051a37 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6051a37u; recomp_jump(c, 0x6051a39u); return;
}

void fn_06051a39(X86 *RECOMP_CTX c) {
    {   /* 06051a39 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051a3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051a39u; recomp_jump(c, 0x6051a3cu); return;
}

void fn_06051a3c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06051a3c MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6051a3cu; recomp_jump(c, 0x6051a3fu); return;
}

void fn_06051a3f(X86 *RECOMP_CTX c) {
    {   /* 06051a3f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051a3fu; recomp_jump(c, 0x6051a41u); return;
}

void fn_06051a41(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06051a41 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6051a41u; recomp_jump(c, 0x6051a44u); return;
}

void fn_06051a44(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06051a44 MOV EBX,EAX */
    c->eip = 0x6051a44u; recomp_jump(c, 0x6051a46u); return;
}

void fn_06051a46(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051a46u; recomp_jump(c, 0x6051a4du); return; }  /* 06051a46 JL 0x6051a4d */
    c->eip = 0x6051a46u; recomp_jump(c, 0x6051a48u); return;
}

void fn_06051a48(X86 *RECOMP_CTX c) {
    {   /* 06051a48 CMP EDI,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051a48u; recomp_jump(c, 0x6051a4bu); return;
}

void fn_06051a4b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051a4bu; recomp_jump(c, 0x6051a4eu); return; }  /* 06051a4b JL 0x6051a4e */
    c->eip = 0x6051a4bu; recomp_jump(c, 0x6051a4du); return;
}

void fn_06051a4d(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051a4d INT3 */
}

void fn_06051a4e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06051a4e MOV ECX,EDI */
    c->eip = 0x6051a4eu; recomp_jump(c, 0x6051a50u); return;
}

void fn_06051a50(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06051a50 SHL ECX,0x5 */
    c->eip = 0x6051a50u; recomp_jump(c, 0x6051a53u); return;
}

void fn_06051a53(X86 *RECOMP_CTX c) {
    {   /* 06051a53 ADD ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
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
    c->eip = 0x6051a53u; recomp_jump(c, 0x6051a55u); return;
}

void fn_06051a55(X86 *RECOMP_CTX c) {
    {   /* 06051a55 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051a5au);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6051a55u; recomp_jump(c, 0x6051a5au); return;
}

void fn_06051a5a(X86 *RECOMP_CTX c) {
    {   /* 06051a5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051a5au; recomp_jump(c, 0x6051a5bu); return;
}

void fn_06051a5b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06051a5b LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6051a5bu; recomp_jump(c, 0x6051a5eu); return;
}

void fn_06051a5e(X86 *RECOMP_CTX c) {
    {   /* 06051a5e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051a64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051a5eu; recomp_jump(c, 0x6051a64u); return;
}

void fn_06051a64(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xffffffffu);  /* 06051a64 LEA EAX,dword ptr [EDI + -0x1] */
    c->eip = 0x6051a64u; recomp_jump(c, 0x6051a67u); return;
}

void fn_06051a67(X86 *RECOMP_CTX c) {
    {   /* 06051a67 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051a67u; recomp_jump(c, 0x6051a69u); return;
}

void fn_06051a69(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051a69u; recomp_jump(c, 0x6051a70u); return; }  /* 06051a69 JL 0x6051a70 */
    c->eip = 0x6051a69u; recomp_jump(c, 0x6051a6bu); return;
}

void fn_06051a6b(X86 *RECOMP_CTX c) {
    {   /* 06051a6b CMP EAX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051a6bu; recomp_jump(c, 0x6051a6eu); return;
}

void fn_06051a6e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051a6eu; recomp_jump(c, 0x6051a71u); return; }  /* 06051a6e JL 0x6051a71 */
    c->eip = 0x6051a6eu; recomp_jump(c, 0x6051a70u); return;
}

void fn_06051a70(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051a70 INT3 */
}

void fn_06051a71(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06051a71 SHL EAX,0x5 */
    c->eip = 0x6051a71u; recomp_jump(c, 0x6051a74u); return;
}

void fn_06051a74(X86 *RECOMP_CTX c) {
    {   /* 06051a74 ADD EAX,dword ptr [ESI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[6]);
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
    c->eip = 0x6051a74u; recomp_jump(c, 0x6051a76u); return;
}

void fn_06051a76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051a76 MOV ECX,EAX */
    c->eip = 0x6051a76u; recomp_jump(c, 0x6051a78u); return;
}

void fn_06051a78(X86 *RECOMP_CTX c) {
    {   /* 06051a78 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051a7du);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6051a78u; recomp_jump(c, 0x6051a7du); return;
}

void fn_06051a7d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[0]));  /* 06051a7d MOV byte ptr [EBP + -0x4],AL */
    c->eip = 0x6051a7du; recomp_jump(c, 0x6051a80u); return;
}

void fn_06051a80(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xfffffffeu);  /* 06051a80 LEA EAX,dword ptr [EDI + -0x2] */
    c->eip = 0x6051a80u; recomp_jump(c, 0x6051a83u); return;
}

void fn_06051a83(X86 *RECOMP_CTX c) {
    {   /* 06051a83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051a83u; recomp_jump(c, 0x6051a85u); return;
}

void fn_06051a85(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051a85u; recomp_jump(c, 0x6051a8cu); return; }  /* 06051a85 JL 0x6051a8c */
    c->eip = 0x6051a85u; recomp_jump(c, 0x6051a87u); return;
}

void fn_06051a87(X86 *RECOMP_CTX c) {
    {   /* 06051a87 CMP EAX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051a87u; recomp_jump(c, 0x6051a8au); return;
}

void fn_06051a8a(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051a8au; recomp_jump(c, 0x6051a8du); return; }  /* 06051a8a JL 0x6051a8d */
    c->eip = 0x6051a8au; recomp_jump(c, 0x6051a8cu); return;
}

void fn_06051a8c(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051a8c INT3 */
}

void fn_06051a8d(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06051a8d SHL EAX,0x5 */
    c->eip = 0x6051a8du; recomp_jump(c, 0x6051a90u); return;
}

void fn_06051a90(X86 *RECOMP_CTX c) {
    {   /* 06051a90 ADD EAX,dword ptr [ESI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[6]);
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
    c->eip = 0x6051a90u; recomp_jump(c, 0x6051a92u); return;
}

void fn_06051a92(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051a92 MOV ECX,EAX */
    c->eip = 0x6051a92u; recomp_jump(c, 0x6051a94u); return;
}

void fn_06051a94(X86 *RECOMP_CTX c) {
    {   /* 06051a94 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051a99u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6051a94u; recomp_jump(c, 0x6051a99u); return;
}

void fn_06051a99(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06051a99 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6051a99u; recomp_jump(c, 0x6051a9cu); return;
}

void fn_06051a9c(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06051a9c MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6051a9cu; recomp_jump(c, 0x6051aa0u); return;
}

void fn_06051aa0(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[3]);  /* 06051aa0 MOV ESI,dword ptr [EBX] */
    c->eip = 0x6051aa0u; recomp_jump(c, 0x6051aa2u); return;
}

void fn_06051aa2(X86 *RECOMP_CTX c) {
    {   /* 06051aa2 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051aa2u; recomp_jump(c, 0x6051aa5u); return;
}

void fn_06051aa5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06051aa5 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6051aa5u; recomp_jump(c, 0x6051aa8u); return;
}

void fn_06051aa8(X86 *RECOMP_CTX c) {
    {   /* 06051aa8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051aa8u; recomp_jump(c, 0x6051aa9u); return;
}

void fn_06051aa9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06051aa9 MOV ECX,EBX */
    c->eip = 0x6051aa9u; recomp_jump(c, 0x6051aabu); return;
}

void fn_06051aab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06051aab MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6051aabu; recomp_jump(c, 0x6051aaeu); return;
}

void fn_06051aae(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06051aae FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6051aaeu; recomp_jump(c, 0x6051ab1u); return;
}

void fn_06051ab1(X86 *RECOMP_CTX c) {
    {   /* 06051ab1 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6051ab1u; recomp_jump(c, 0x6051ab4u); return;
}

void fn_06051ab4(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06051ab4 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6051ab4u; recomp_jump(c, 0x6051ab7u); return;
}

void fn_06051ab7(X86 *RECOMP_CTX c) {
    {   /* 06051ab7 CALL dword ptr [ESI + 0x134] */
        uint32_t t_ = rd32((c->r[6] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051abdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051ab7u; recomp_jump(c, 0x6051abdu); return;
}

void fn_06051abd(X86 *RECOMP_CTX c) {
    {   /* 06051abd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051abdu; recomp_jump(c, 0x6051abeu); return;
}

void fn_06051abe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06051abe MOV ECX,EBX */
    c->eip = 0x6051abeu; recomp_jump(c, 0x6051ac0u); return;
}

void fn_06051ac0(X86 *RECOMP_CTX c) {
    {   /* 06051ac0 CALL dword ptr [ESI + 0x7c] */
        uint32_t t_ = rd32((c->r[6] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051ac3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051ac0u; recomp_jump(c, 0x6051ac3u); return;
}

void fn_06051ac3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06051ac3 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051ac3u; recomp_jump(c, 0x6051ac6u); return;
}

void fn_06051ac6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06051ac6 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6051ac6u; recomp_jump(c, 0x6051ac8u); return;
}

void fn_06051ac8(X86 *RECOMP_CTX c) {
    {   /* 06051ac8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051ac8u; recomp_jump(c, 0x6051ac9u); return;
}

void fn_06051ac9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06051ac9 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6051ac9u; recomp_jump(c, 0x6051accu); return;
}

void fn_06051acc(X86 *RECOMP_CTX c) {
    {   /* 06051acc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051accu; recomp_jump(c, 0x6051acdu); return;
}

void fn_06051acd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06051acd LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6051acdu; recomp_jump(c, 0x6051ad0u); return;
}

void fn_06051ad0(X86 *RECOMP_CTX c) {
    {   /* 06051ad0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051ad0u; recomp_jump(c, 0x6051ad1u); return;
}

void fn_06051ad1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051ad1 MOV ECX,EAX */
    c->eip = 0x6051ad1u; recomp_jump(c, 0x6051ad3u); return;
}

void fn_06051ad3(X86 *RECOMP_CTX c) {
    {   /* 06051ad3 CALL dword ptr [EDX + 0x38] */
        uint32_t t_ = rd32((c->r[2] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051ad6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051ad3u; recomp_jump(c, 0x6051ad6u); return;
}

void fn_06051ad6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06051ad6 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6051ad6u; recomp_jump(c, 0x6051ad9u); return;
}

void fn_06051ad9(X86 *RECOMP_CTX c) {
    {   /* 06051ad9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051adfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051ad9u; recomp_jump(c, 0x6051adfu); return;
}

void fn_06051adf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06051adf LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6051adfu; recomp_jump(c, 0x6051ae2u); return;
}

void fn_06051ae2(X86 *RECOMP_CTX c) {
    {   /* 06051ae2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051ae8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051ae2u; recomp_jump(c, 0x6051ae8u); return;
}

void fn_06051ae8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 06051ae8 MOV ESI,dword ptr [EBP + -0x8] */
    c->eip = 0x6051ae8u; recomp_jump(c, 0x6051aebu); return;
}

void fn_06051aeb(X86 *RECOMP_CTX c) {
    {   /* 06051aeb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051aebu; recomp_jump(c, 0x6051aedu); return;
}

void fn_06051aed(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051aedu; recomp_jump(c, 0x6051b09u); return; }  /* 06051aed JE 0x6051b09 */
    c->eip = 0x6051aedu; recomp_jump(c, 0x6051aefu); return;
}

void fn_06051aef(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051aef MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051aefu; recomp_jump(c, 0x6051af1u); return;
}

void fn_06051af1(X86 *RECOMP_CTX c) {
    {   /* 06051af1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051af1u; recomp_jump(c, 0x6051af3u); return;
}

void fn_06051af3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051af3 MOV ECX,ESI */
    c->eip = 0x6051af3u; recomp_jump(c, 0x6051af5u); return;
}

void fn_06051af5(X86 *RECOMP_CTX c) {
    {   /* 06051af5 CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051af8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051af5u; recomp_jump(c, 0x6051af8u); return;
}

void fn_06051af8(X86 *RECOMP_CTX c) {
    {   /* 06051af8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051af8u; recomp_jump(c, 0x6051af9u); return;
}

void fn_06051af9(X86 *RECOMP_CTX c) {
    {   /* 06051af9 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051affu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051af9u; recomp_jump(c, 0x6051affu); return;
}

void fn_06051aff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06051aff MOV EAX,dword ptr [ESI] */
    c->eip = 0x6051affu; recomp_jump(c, 0x6051b01u); return;
}

void fn_06051b01(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051b01 MOV ECX,ESI */
    c->eip = 0x6051b01u; recomp_jump(c, 0x6051b03u); return;
}

void fn_06051b03(X86 *RECOMP_CTX c) {
    {   /* 06051b03 CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051b09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051b03u; recomp_jump(c, 0x6051b09u); return;
}

void fn_06051b09(X86 *RECOMP_CTX c) {
    {   /* 06051b09 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6051b09u; recomp_jump(c, 0x6051b0au); return;
}

void fn_06051b0a(X86 *RECOMP_CTX c) {
    {   /* 06051b0a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6051b0au; recomp_jump(c, 0x6051b0bu); return;
}

void fn_06051b0b(X86 *RECOMP_CTX c) {
    {   /* 06051b0b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6051b0bu; recomp_jump(c, 0x6051b0cu); return;
}

void fn_06051b0c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06051b0c MOV ESP,EBP */
    c->eip = 0x6051b0cu; recomp_jump(c, 0x6051b0eu); return;
}

void fn_06051b0e(X86 *RECOMP_CTX c) {
    {   /* 06051b0e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051b0eu; recomp_jump(c, 0x6051b0fu); return;
}

void fn_06051b0f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06051b0f RET 0xc */
}

void fn_06051b20(X86 *RECOMP_CTX c) {
    {   /* 06051b20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051b20u; recomp_jump(c, 0x6051b21u); return;
}

void fn_06051b21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051b21 MOV EBP,ESP */
    c->eip = 0x6051b21u; recomp_jump(c, 0x6051b23u); return;
}

void fn_06051b23(X86 *RECOMP_CTX c) {
    {   /* 06051b23 SUB ESP,0x13c */
        uint32_t a_ = c->r[4], b_ = 0x13cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051b23u; recomp_jump(c, 0x6051b29u); return;
}

void fn_06051b29(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06051b29 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6051b29u; recomp_jump(c, 0x6051b2fu); return;
}

void fn_06051b2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06051b2f MOV EAX,dword ptr [ECX] */
    c->eip = 0x6051b2fu; recomp_jump(c, 0x6051b31u); return;
}

void fn_06051b31(X86 *RECOMP_CTX c) {
    {   /* 06051b31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051b31u; recomp_jump(c, 0x6051b32u); return;
}

void fn_06051b32(X86 *RECOMP_CTX c) {
    {   /* 06051b32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051b32u; recomp_jump(c, 0x6051b33u); return;
}

void fn_06051b33(X86 *RECOMP_CTX c) {
    {   /* 06051b33 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051b36u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051b33u; recomp_jump(c, 0x6051b36u); return;
}

void fn_06051b36(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06051b36 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051b36u; recomp_jump(c, 0x6051b39u); return;
}

void fn_06051b39(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06051b39 MOV ESI,EAX */
    c->eip = 0x6051b39u; recomp_jump(c, 0x6051b3bu); return;
}

void fn_06051b3b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06051b3b MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6051b3bu; recomp_jump(c, 0x6051b3eu); return;
}

void fn_06051b3e(X86 *RECOMP_CTX c) {
    {   /* 06051b3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051b3eu; recomp_jump(c, 0x6051b40u); return;
}

void fn_06051b40(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051b40u; recomp_jump(c, 0x6051b47u); return; }  /* 06051b40 JL 0x6051b47 */
    c->eip = 0x6051b40u; recomp_jump(c, 0x6051b42u); return;
}

void fn_06051b42(X86 *RECOMP_CTX c) {
    {   /* 06051b42 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6051b42u; recomp_jump(c, 0x6051b45u); return;
}

void fn_06051b45(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051b45u; recomp_jump(c, 0x6051b48u); return; }  /* 06051b45 JL 0x6051b48 */
    c->eip = 0x6051b45u; recomp_jump(c, 0x6051b47u); return;
}

void fn_06051b47(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051b47 INT3 */
}

void fn_06051b48(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06051b48 SHL EAX,0x5 */
    c->eip = 0x6051b48u; recomp_jump(c, 0x6051b4bu); return;
}

void fn_06051b4b(X86 *RECOMP_CTX c) {
    {   /* 06051b4b ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6051b4bu; recomp_jump(c, 0x6051b4du); return;
}

void fn_06051b4d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051b4d MOV ECX,EAX */
    c->eip = 0x6051b4du; recomp_jump(c, 0x6051b4fu); return;
}

void fn_06051b4f(X86 *RECOMP_CTX c) {
    {   /* 06051b4f CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051b54u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6051b4fu; recomp_jump(c, 0x6051b54u); return;
}

void fn_06051b54(X86 *RECOMP_CTX c) {
    {   /* 06051b54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051b54u; recomp_jump(c, 0x6051b55u); return;
}

void fn_06051b55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06051b55 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6051b55u; recomp_jump(c, 0x6051b58u); return;
}

void fn_06051b58(X86 *RECOMP_CTX c) {
    {   /* 06051b58 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051b5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051b58u; recomp_jump(c, 0x6051b5eu); return;
}

void fn_06051b5e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06051b5e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6051b5eu; recomp_jump(c, 0x6051b61u); return;
}

void fn_06051b61(X86 *RECOMP_CTX c) {
    {   /* 06051b61 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051b67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051b61u; recomp_jump(c, 0x6051b67u); return;
}

void fn_06051b67(X86 *RECOMP_CTX c) {
    {   /* 06051b67 CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x6051b67u; recomp_jump(c, 0x6051b6bu); return;
}

void fn_06051b6b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06051b6b MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6051b6bu; recomp_jump(c, 0x6051b6eu); return;
}

void fn_06051b6e(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6051b6eu; recomp_jump(c, 0x6051b73u); return; }  /* 06051b6e JAE 0x6051b73 */
    c->eip = 0x6051b6eu; recomp_jump(c, 0x6051b70u); return;
}

void fn_06051b70(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06051b70 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6051b70u; recomp_jump(c, 0x6051b73u); return;
}

void fn_06051b73(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 06051b73 LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6051b73u; recomp_jump(c, 0x6051b76u); return;
}

void fn_06051b76(X86 *RECOMP_CTX c) {
    {   /* 06051b76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051b76u; recomp_jump(c, 0x6051b77u); return;
}

void fn_06051b77(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0x8u);  /* 06051b77 LEA EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051b77u; recomp_jump(c, 0x6051b7au); return;
}

void fn_06051b7a(X86 *RECOMP_CTX c) {
    {   /* 06051b7a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051b7au; recomp_jump(c, 0x6051b7bu); return;
}

void fn_06051b7b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 06051b7b LEA ECX,dword ptr [EBP + -0x13c] */
    c->eip = 0x6051b7bu; recomp_jump(c, 0x6051b81u); return;
}

void fn_06051b81(X86 *RECOMP_CTX c) {
    {   /* 06051b81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051b81u; recomp_jump(c, 0x6051b82u); return;
}

void fn_06051b82(X86 *RECOMP_CTX c) {
    {   /* 06051b82 PUSH 0x60d99bc */
        uint32_t v_ = 0x60d99bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051b82u; recomp_jump(c, 0x6051b87u); return;
}

void fn_06051b87(X86 *RECOMP_CTX c) {
    {   /* 06051b87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051b87u; recomp_jump(c, 0x6051b88u); return;
}

void fn_06051b88(X86 *RECOMP_CTX c) {
    {   /* 06051b88 CALL dword ptr [0x60d7204] */
        uint32_t t_ = rd32(0x60d7204u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051b8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051b88u; recomp_jump(c, 0x6051b8eu); return;
}

void fn_06051b8e(X86 *RECOMP_CTX c) {
    {   /* 06051b8e ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051b8eu; recomp_jump(c, 0x6051b91u); return;
}

void fn_06051b91(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffec4u);  /* 06051b91 LEA EDX,dword ptr [EBP + -0x13c] */
    c->eip = 0x6051b91u; recomp_jump(c, 0x6051b97u); return;
}

void fn_06051b97(X86 *RECOMP_CTX c) {
    {   /* 06051b97 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051b97u; recomp_jump(c, 0x6051b98u); return;
}

void fn_06051b98(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06051b98 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6051b98u; recomp_jump(c, 0x6051b9bu); return;
}

void fn_06051b9b(X86 *RECOMP_CTX c) {
    {   /* 06051b9b CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6051ba1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051b9bu; recomp_jump(c, 0x6051ba1u); return;
}

void fn_06051ba1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06051ba1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6051ba1u; recomp_jump(c, 0x6051ba4u); return;
}

void fn_06051ba4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06051ba4 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051ba4u; recomp_jump(c, 0x6051ba7u); return;
}

void fn_06051ba7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06051ba7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6051ba7u; recomp_jump(c, 0x6051ba9u); return;
}

void fn_06051ba9(X86 *RECOMP_CTX c) {
    {   /* 06051ba9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051ba9u; recomp_jump(c, 0x6051baau); return;
}

void fn_06051baa(X86 *RECOMP_CTX c) {
    {   /* 06051baa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051baau; recomp_jump(c, 0x6051babu); return;
}

void fn_06051bab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06051bab LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6051babu; recomp_jump(c, 0x6051baeu); return;
}

void fn_06051bae(X86 *RECOMP_CTX c) {
    {   /* 06051bae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051baeu; recomp_jump(c, 0x6051bafu); return;
}

void fn_06051baf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051baf MOV ECX,ESI */
    c->eip = 0x6051bafu; recomp_jump(c, 0x6051bb1u); return;
}

void fn_06051bb1(X86 *RECOMP_CTX c) {
    {   /* 06051bb1 CALL dword ptr [EAX + 0x10c] */
        uint32_t t_ = rd32((c->r[0] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051bb7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051bb1u; recomp_jump(c, 0x6051bb7u); return;
}

void fn_06051bb7(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06051bb7 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6051bb7u; recomp_jump(c, 0x6051bb9u); return;
}

void fn_06051bb9(X86 *RECOMP_CTX c) {
    {   /* 06051bb9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051bb9u; recomp_jump(c, 0x6051bbbu); return;
}

void fn_06051bbb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051bbb MOV ECX,ESI */
    c->eip = 0x6051bbbu; recomp_jump(c, 0x6051bbdu); return;
}

void fn_06051bbd(X86 *RECOMP_CTX c) {
    {   /* 06051bbd CALL dword ptr [EDI + 0x114] */
        uint32_t t_ = rd32((c->r[7] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051bc3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051bbdu; recomp_jump(c, 0x6051bc3u); return;
}

void fn_06051bc3(X86 *RECOMP_CTX c) {
    {   /* 06051bc3 ADD EAX,0x1 */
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
    c->eip = 0x6051bc3u; recomp_jump(c, 0x6051bc6u); return;
}

void fn_06051bc6(X86 *RECOMP_CTX c) {
    {   /* 06051bc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051bc6u; recomp_jump(c, 0x6051bc7u); return;
}

void fn_06051bc7(X86 *RECOMP_CTX c) {
    {   /* 06051bc7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051bc7u; recomp_jump(c, 0x6051bc9u); return;
}

void fn_06051bc9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051bc9 MOV ECX,ESI */
    c->eip = 0x6051bc9u; recomp_jump(c, 0x6051bcbu); return;
}

void fn_06051bcb(X86 *RECOMP_CTX c) {
    {   /* 06051bcb CALL dword ptr [EDI + 0x118] */
        uint32_t t_ = rd32((c->r[7] + 0x118u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051bd1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051bcbu; recomp_jump(c, 0x6051bd1u); return;
}

void fn_06051bd1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06051bd1 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6051bd1u; recomp_jump(c, 0x6051bd3u); return;
}

void fn_06051bd3(X86 *RECOMP_CTX c) {
    {   /* 06051bd3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051bd3u; recomp_jump(c, 0x6051bd5u); return;
}

void fn_06051bd5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051bd5 MOV ECX,ESI */
    c->eip = 0x6051bd5u; recomp_jump(c, 0x6051bd7u); return;
}

void fn_06051bd7(X86 *RECOMP_CTX c) {
    {   /* 06051bd7 CALL dword ptr [EDI + 0x114] */
        uint32_t t_ = rd32((c->r[7] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051bddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051bd7u; recomp_jump(c, 0x6051bddu); return;
}

void fn_06051bdd(X86 *RECOMP_CTX c) {
    {   /* 06051bdd ADD EAX,0x1 */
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
    c->eip = 0x6051bddu; recomp_jump(c, 0x6051be0u); return;
}

void fn_06051be0(X86 *RECOMP_CTX c) {
    {   /* 06051be0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051be0u; recomp_jump(c, 0x6051be1u); return;
}

void fn_06051be1(X86 *RECOMP_CTX c) {
    {   /* 06051be1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051be1u; recomp_jump(c, 0x6051be3u); return;
}

void fn_06051be3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051be3 MOV ECX,ESI */
    c->eip = 0x6051be3u; recomp_jump(c, 0x6051be5u); return;
}

void fn_06051be5(X86 *RECOMP_CTX c) {
    {   /* 06051be5 CALL dword ptr [EDI + 0x118] */
        uint32_t t_ = rd32((c->r[7] + 0x118u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051bebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051be5u; recomp_jump(c, 0x6051bebu); return;
}

void fn_06051beb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06051beb LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6051bebu; recomp_jump(c, 0x6051beeu); return;
}

void fn_06051bee(X86 *RECOMP_CTX c) {
    {   /* 06051bee CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051bf4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051beeu; recomp_jump(c, 0x6051bf4u); return;
}

void fn_06051bf4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06051bf4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6051bf4u; recomp_jump(c, 0x6051bf7u); return;
}

void fn_06051bf7(X86 *RECOMP_CTX c) {
    {   /* 06051bf7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051bfdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051bf7u; recomp_jump(c, 0x6051bfdu); return;
}

void fn_06051bfd(X86 *RECOMP_CTX c) {
    {   /* 06051bfd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6051bfdu; recomp_jump(c, 0x6051bfeu); return;
}

void fn_06051bfe(X86 *RECOMP_CTX c) {
    {   /* 06051bfe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6051bfeu; recomp_jump(c, 0x6051bffu); return;
}

void fn_06051bff(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06051bff MOV ESP,EBP */
    c->eip = 0x6051bffu; recomp_jump(c, 0x6051c01u); return;
}

void fn_06051c01(X86 *RECOMP_CTX c) {
    {   /* 06051c01 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051c01u; recomp_jump(c, 0x6051c02u); return;
}

void fn_06051c02(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06051c02 RET 0xc */
}

void fn_06051c10(X86 *RECOMP_CTX c) {
    {   /* 06051c10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051c10u; recomp_jump(c, 0x6051c11u); return;
}

void fn_06051c11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051c11 MOV EBP,ESP */
    c->eip = 0x6051c11u; recomp_jump(c, 0x6051c13u); return;
}

void fn_06051c13(X86 *RECOMP_CTX c) {
    {   /* 06051c13 SUB ESP,0x78 */
        uint32_t a_ = c->r[4], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051c13u; recomp_jump(c, 0x6051c16u); return;
}

void fn_06051c16(X86 *RECOMP_CTX c) {
    {   /* 06051c16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051c16u; recomp_jump(c, 0x6051c17u); return;
}

void fn_06051c17(X86 *RECOMP_CTX c) {
    {   /* 06051c17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051c17u; recomp_jump(c, 0x6051c18u); return;
}

void fn_06051c18(X86 *RECOMP_CTX c) {
    {   /* 06051c18 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051c18u; recomp_jump(c, 0x6051c19u); return;
}

void fn_06051c19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 06051c19 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6051c19u; recomp_jump(c, 0x6051c1cu); return;
}

void fn_06051c1c(X86 *RECOMP_CTX c) {
    {   /* 06051c1c CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051c21u);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6051c1cu; recomp_jump(c, 0x6051c21u); return;
}

void fn_06051c21(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06051c21 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6051c21u; recomp_jump(c, 0x6051c27u); return;
}

void fn_06051c27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06051c27 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6051c27u; recomp_jump(c, 0x6051c29u); return;
}

void fn_06051c29(X86 *RECOMP_CTX c) {
    {   /* 06051c29 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051c2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051c29u; recomp_jump(c, 0x6051c2cu); return;
}

void fn_06051c2c(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06051c2c MOV EBX,EAX */
    c->eip = 0x6051c2cu; recomp_jump(c, 0x6051c2eu); return;
}

void fn_06051c2e(X86 *RECOMP_CTX c) {
    {   /* 06051c2e PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051c2eu; recomp_jump(c, 0x6051c33u); return;
}

void fn_06051c33(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 06051c33 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6051c33u; recomp_jump(c, 0x6051c36u); return;
}

void fn_06051c36(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 06051c36 MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x6051c36u; recomp_jump(c, 0x6051c39u); return;
}

void fn_06051c39(X86 *RECOMP_CTX c) {
    {   /* 06051c39 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051c3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051c39u; recomp_jump(c, 0x6051c3fu); return;
}

void fn_06051c3f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06051c3f MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6051c3fu; recomp_jump(c, 0x6051c45u); return;
}

void fn_06051c45(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06051c45 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6051c45u; recomp_jump(c, 0x6051c47u); return;
}

void fn_06051c47(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 06051c47 LEA EAX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6051c47u; recomp_jump(c, 0x6051c4au); return;
}

void fn_06051c4a(X86 *RECOMP_CTX c) {
    {   /* 06051c4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051c4au; recomp_jump(c, 0x6051c4bu); return;
}

void fn_06051c4b(X86 *RECOMP_CTX c) {
    {   /* 06051c4b CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051c4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051c4bu; recomp_jump(c, 0x6051c4eu); return;
}

void fn_06051c4e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 06051c4e LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6051c4eu; recomp_jump(c, 0x6051c51u); return;
}

void fn_06051c51(X86 *RECOMP_CTX c) {
    {   /* 06051c51 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051c57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051c51u; recomp_jump(c, 0x6051c57u); return;
}

void fn_06051c57(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 06051c57 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x6051c57u; recomp_jump(c, 0x6051c5au); return;
}

void fn_06051c5a(X86 *RECOMP_CTX c) {
    {   /* 06051c5a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051c5au; recomp_jump(c, 0x6051c5cu); return;
}

void fn_06051c5c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06051c5c MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6051c5cu; recomp_jump(c, 0x6051c5fu); return;
}

void fn_06051c5f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051c5fu; recomp_jump(c, 0x6051c66u); return; }  /* 06051c5f JL 0x6051c66 */
    c->eip = 0x6051c5fu; recomp_jump(c, 0x6051c61u); return;
}

void fn_06051c61(X86 *RECOMP_CTX c) {
    {   /* 06051c61 CMP ESI,dword ptr [EDI + 0x4] */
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
    c->eip = 0x6051c61u; recomp_jump(c, 0x6051c64u); return;
}

void fn_06051c64(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051c64u; recomp_jump(c, 0x6051c67u); return; }  /* 06051c64 JL 0x6051c67 */
    c->eip = 0x6051c64u; recomp_jump(c, 0x6051c66u); return;
}

void fn_06051c66(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051c66 INT3 */
}

void fn_06051c67(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051c67 MOV ECX,ESI */
    c->eip = 0x6051c67u; recomp_jump(c, 0x6051c69u); return;
}

void fn_06051c69(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06051c69 SHL ECX,0x5 */
    c->eip = 0x6051c69u; recomp_jump(c, 0x6051c6cu); return;
}

void fn_06051c6c(X86 *RECOMP_CTX c) {
    {   /* 06051c6c ADD ECX,dword ptr [EDI] */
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
    c->eip = 0x6051c6cu; recomp_jump(c, 0x6051c6eu); return;
}

void fn_06051c6e(X86 *RECOMP_CTX c) {
    {   /* 06051c6e CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051c73u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6051c6eu; recomp_jump(c, 0x6051c73u); return;
}

void fn_06051c73(X86 *RECOMP_CTX c) {
    {   /* 06051c73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051c73u; recomp_jump(c, 0x6051c74u); return;
}

void fn_06051c74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06051c74 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6051c74u; recomp_jump(c, 0x6051c77u); return;
}

void fn_06051c77(X86 *RECOMP_CTX c) {
    {   /* 06051c77 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051c7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051c77u; recomp_jump(c, 0x6051c7du); return;
}

void fn_06051c7d(X86 *RECOMP_CTX c) {
    {   /* 06051c7d CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    c->eip = 0x6051c7du; recomp_jump(c, 0x6051c81u); return;
}

void fn_06051c81(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051c81u; recomp_jump(c, 0x6051dbcu); return; }  /* 06051c81 JE 0x6051dbc */
    c->eip = 0x6051c81u; recomp_jump(c, 0x6051c87u); return;
}

void fn_06051c87(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 06051c87 LEA EAX,dword ptr [ESI + -0x1] */
    c->eip = 0x6051c87u; recomp_jump(c, 0x6051c8au); return;
}

void fn_06051c8a(X86 *RECOMP_CTX c) {
    {   /* 06051c8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051c8au; recomp_jump(c, 0x6051c8cu); return;
}

void fn_06051c8c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051c8cu; recomp_jump(c, 0x6051c93u); return; }  /* 06051c8c JL 0x6051c93 */
    c->eip = 0x6051c8cu; recomp_jump(c, 0x6051c8eu); return;
}

void fn_06051c8e(X86 *RECOMP_CTX c) {
    {   /* 06051c8e CMP EAX,dword ptr [EDI + 0x4] */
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
    c->eip = 0x6051c8eu; recomp_jump(c, 0x6051c91u); return;
}

void fn_06051c91(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051c91u; recomp_jump(c, 0x6051c94u); return; }  /* 06051c91 JL 0x6051c94 */
    c->eip = 0x6051c91u; recomp_jump(c, 0x6051c93u); return;
}

void fn_06051c93(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051c93 INT3 */
}

void fn_06051c94(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06051c94 SHL EAX,0x5 */
    c->eip = 0x6051c94u; recomp_jump(c, 0x6051c97u); return;
}

void fn_06051c97(X86 *RECOMP_CTX c) {
    {   /* 06051c97 ADD EAX,dword ptr [EDI] */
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
    c->eip = 0x6051c97u; recomp_jump(c, 0x6051c99u); return;
}

void fn_06051c99(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051c99 MOV ECX,EAX */
    c->eip = 0x6051c99u; recomp_jump(c, 0x6051c9bu); return;
}

void fn_06051c9b(X86 *RECOMP_CTX c) {
    {   /* 06051c9b CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051ca0u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6051c9bu; recomp_jump(c, 0x6051ca0u); return;
}

void fn_06051ca0(X86 *RECOMP_CTX c) {
    {   /* 06051ca0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051ca0u; recomp_jump(c, 0x6051ca1u); return;
}

void fn_06051ca1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06051ca1 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6051ca1u; recomp_jump(c, 0x6051ca4u); return;
}

void fn_06051ca4(X86 *RECOMP_CTX c) {
    {   /* 06051ca4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051caau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051ca4u; recomp_jump(c, 0x6051caau); return;
}

void fn_06051caa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xfffffffeu);  /* 06051caa LEA EAX,dword ptr [ESI + -0x2] */
    c->eip = 0x6051caau; recomp_jump(c, 0x6051cadu); return;
}

void fn_06051cad(X86 *RECOMP_CTX c) {
    {   /* 06051cad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051cadu; recomp_jump(c, 0x6051cafu); return;
}

void fn_06051caf(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051cafu; recomp_jump(c, 0x6051cb6u); return; }  /* 06051caf JL 0x6051cb6 */
    c->eip = 0x6051cafu; recomp_jump(c, 0x6051cb1u); return;
}

void fn_06051cb1(X86 *RECOMP_CTX c) {
    {   /* 06051cb1 CMP EAX,dword ptr [EDI + 0x4] */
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
    c->eip = 0x6051cb1u; recomp_jump(c, 0x6051cb4u); return;
}

void fn_06051cb4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051cb4u; recomp_jump(c, 0x6051cb7u); return; }  /* 06051cb4 JL 0x6051cb7 */
    c->eip = 0x6051cb4u; recomp_jump(c, 0x6051cb6u); return;
}

void fn_06051cb6(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051cb6 INT3 */
}

void fn_06051cb7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06051cb7 SHL EAX,0x5 */
    c->eip = 0x6051cb7u; recomp_jump(c, 0x6051cbau); return;
}

void fn_06051cba(X86 *RECOMP_CTX c) {
    {   /* 06051cba ADD EAX,dword ptr [EDI] */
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
    c->eip = 0x6051cbau; recomp_jump(c, 0x6051cbcu); return;
}

void fn_06051cbc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051cbc MOV ECX,EAX */
    c->eip = 0x6051cbcu; recomp_jump(c, 0x6051cbeu); return;
}

void fn_06051cbe(X86 *RECOMP_CTX c) {
    {   /* 06051cbe CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051cc3u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6051cbeu; recomp_jump(c, 0x6051cc3u); return;
}

void fn_06051cc3(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06051cc3 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6051cc3u; recomp_jump(c, 0x6051cc6u); return;
}

void fn_06051cc6(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06051cc6 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6051cc6u; recomp_jump(c, 0x6051ccau); return;
}

void fn_06051cca(X86 *RECOMP_CTX c) {
    {   /* 06051cca OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051ccau; recomp_jump(c, 0x6051ccdu); return;
}

void fn_06051ccd(X86 *RECOMP_CTX c) {
    {   /* 06051ccd PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051ccdu; recomp_jump(c, 0x6051cd2u); return;
}

void fn_06051cd2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 06051cd2 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6051cd2u; recomp_jump(c, 0x6051cd5u); return;
}

void fn_06051cd5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06051cd5 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6051cd5u; recomp_jump(c, 0x6051cd8u); return;
}

void fn_06051cd8(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06051cd8 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6051cd8u; recomp_jump(c, 0x6051cdbu); return;
}

void fn_06051cdb(X86 *RECOMP_CTX c) {
    {   /* 06051cdb FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6051cdbu; recomp_jump(c, 0x6051cdeu); return;
}

void fn_06051cde(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06051cde FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6051cdeu; recomp_jump(c, 0x6051ce1u); return;
}

void fn_06051ce1(X86 *RECOMP_CTX c) {
    {   /* 06051ce1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051ce7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051ce1u; recomp_jump(c, 0x6051ce7u); return;
}

void fn_06051ce7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06051ce7 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6051ce7u; recomp_jump(c, 0x6051cedu); return;
}

void fn_06051ced(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06051ced MOV EDX,dword ptr [ECX] */
    c->eip = 0x6051cedu; recomp_jump(c, 0x6051cefu); return;
}

void fn_06051cef(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 06051cef LEA EAX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6051cefu; recomp_jump(c, 0x6051cf2u); return;
}

void fn_06051cf2(X86 *RECOMP_CTX c) {
    {   /* 06051cf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051cf2u; recomp_jump(c, 0x6051cf3u); return;
}

void fn_06051cf3(X86 *RECOMP_CTX c) {
    {   /* 06051cf3 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051cf6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051cf3u; recomp_jump(c, 0x6051cf6u); return;
}

void fn_06051cf6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 06051cf6 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6051cf6u; recomp_jump(c, 0x6051cf9u); return;
}

void fn_06051cf9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06051cf9 MOV ESI,EAX */
    c->eip = 0x6051cf9u; recomp_jump(c, 0x6051cfbu); return;
}

void fn_06051cfb(X86 *RECOMP_CTX c) {
    {   /* 06051cfb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051d01u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051cfbu; recomp_jump(c, 0x6051d01u); return;
}

void fn_06051d01(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051d01 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051d01u; recomp_jump(c, 0x6051d03u); return;
}

void fn_06051d03(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051d03 MOV ECX,ESI */
    c->eip = 0x6051d03u; recomp_jump(c, 0x6051d05u); return;
}

void fn_06051d05(X86 *RECOMP_CTX c) {
    {   /* 06051d05 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051d0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051d05u; recomp_jump(c, 0x6051d0bu); return;
}

void fn_06051d0b(X86 *RECOMP_CTX c) {
    {   /* 06051d0b TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051d0bu; recomp_jump(c, 0x6051d0du); return;
}

void fn_06051d0d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051d0du; recomp_jump(c, 0x6051d9du); return; }  /* 06051d0d JE 0x6051d9d */
    c->eip = 0x6051d0du; recomp_jump(c, 0x6051d13u); return;
}

void fn_06051d13(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 06051d13 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6051d13u; recomp_jump(c, 0x6051d16u); return;
}

void fn_06051d16(X86 *RECOMP_CTX c) {
    {   /* 06051d16 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051d1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051d16u; recomp_jump(c, 0x6051d1cu); return;
}

void fn_06051d1c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06051d1c MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6051d1cu; recomp_jump(c, 0x6051d1fu); return;
}

void fn_06051d1f(X86 *RECOMP_CTX c) {
    {   /* 06051d1f CMP ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051d1fu; recomp_jump(c, 0x6051d22u); return;
}

void fn_06051d22(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x6051d22u; recomp_jump(c, 0x6051d2bu); return; }  /* 06051d22 JBE 0x6051d2b */
    c->eip = 0x6051d22u; recomp_jump(c, 0x6051d24u); return;
}

void fn_06051d24(X86 *RECOMP_CTX c) {
    {   /* 06051d24 PUSH 0x60d8870 */
        uint32_t v_ = 0x60d8870u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051d24u; recomp_jump(c, 0x6051d29u); return;
}

void fn_06051d29(X86 *RECOMP_CTX c) {
    c->eip = 0x6051d29u; recomp_jump(c, 0x6051d3cu); return;  /* 06051d29 JMP 0x6051d3c */
}

void fn_06051d2b(X86 *RECOMP_CTX c) {
    {   /* 06051d2b CMP ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051d2bu; recomp_jump(c, 0x6051d2eu); return;
}

void fn_06051d2e(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x6051d2eu; recomp_jump(c, 0x6051d37u); return; }  /* 06051d2e JBE 0x6051d37 */
    c->eip = 0x6051d2eu; recomp_jump(c, 0x6051d30u); return;
}

void fn_06051d30(X86 *RECOMP_CTX c) {
    {   /* 06051d30 PUSH 0x60d8874 */
        uint32_t v_ = 0x60d8874u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051d30u; recomp_jump(c, 0x6051d35u); return;
}

void fn_06051d35(X86 *RECOMP_CTX c) {
    c->eip = 0x6051d35u; recomp_jump(c, 0x6051d3cu); return;  /* 06051d35 JMP 0x6051d3c */
}

void fn_06051d37(X86 *RECOMP_CTX c) {
    {   /* 06051d37 PUSH 0x60d8880 */
        uint32_t v_ = 0x60d8880u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051d37u; recomp_jump(c, 0x6051d3cu); return;
}

void fn_06051d3c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 06051d3c LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6051d3cu; recomp_jump(c, 0x6051d3fu); return;
}

void fn_06051d3f(X86 *RECOMP_CTX c) {
    {   /* 06051d3f CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6051d45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051d3fu; recomp_jump(c, 0x6051d45u); return;
}

void fn_06051d45(X86 *RECOMP_CTX c) {
    {   /* 06051d45 PUSH 0x60d9730 */
        uint32_t v_ = 0x60d9730u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051d45u; recomp_jump(c, 0x6051d4au); return;
}

void fn_06051d4a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 06051d4a LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x6051d4au; recomp_jump(c, 0x6051d4du); return;
}

void fn_06051d4d(X86 *RECOMP_CTX c) {
    {   /* 06051d4d CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051d53u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051d4du; recomp_jump(c, 0x6051d53u); return;
}

void fn_06051d53(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff88u);  /* 06051d53 LEA EDX,dword ptr [EBP + -0x78] */
    c->eip = 0x6051d53u; recomp_jump(c, 0x6051d56u); return;
}

void fn_06051d56(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06051d56 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6051d56u; recomp_jump(c, 0x6051d59u); return;
}

void fn_06051d59(X86 *RECOMP_CTX c) {
    {   /* 06051d59 CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051d5eu);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x6051d59u; recomp_jump(c, 0x6051d5eu); return;
}

void fn_06051d5e(X86 *RECOMP_CTX c) {
    {   /* 06051d5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051d5eu; recomp_jump(c, 0x6051d60u); return;
}

void fn_06051d60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 06051d60 LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x6051d60u; recomp_jump(c, 0x6051d63u); return;
}

void fn_06051d63(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 06051d63 SETE BL */
    c->eip = 0x6051d63u; recomp_jump(c, 0x6051d66u); return;
}

void fn_06051d66(X86 *RECOMP_CTX c) {
    {   /* 06051d66 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051d6cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051d66u; recomp_jump(c, 0x6051d6cu); return;
}

void fn_06051d6c(X86 *RECOMP_CTX c) {
    {   /* 06051d6c TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051d6cu; recomp_jump(c, 0x6051d6eu); return;
}

void fn_06051d6e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051d6eu; recomp_jump(c, 0x6051d7eu); return; }  /* 06051d6e JE 0x6051d7e */
    c->eip = 0x6051d6eu; recomp_jump(c, 0x6051d70u); return;
}

void fn_06051d70(X86 *RECOMP_CTX c) {
    {   /* 06051d70 PUSH 0x60d9730 */
        uint32_t v_ = 0x60d9730u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051d70u; recomp_jump(c, 0x6051d75u); return;
}

void fn_06051d75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 06051d75 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6051d75u; recomp_jump(c, 0x6051d78u); return;
}

void fn_06051d78(X86 *RECOMP_CTX c) {
    {   /* 06051d78 CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6051d7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051d78u; recomp_jump(c, 0x6051d7eu); return;
}

void fn_06051d7e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 06051d7e MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6051d7eu; recomp_jump(c, 0x6051d81u); return;
}

void fn_06051d81(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06051d81 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6051d81u; recomp_jump(c, 0x6051d83u); return;
}

void fn_06051d83(X86 *RECOMP_CTX c) {
    {   /* 06051d83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051d83u; recomp_jump(c, 0x6051d84u); return;
}

void fn_06051d84(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffa4u);  /* 06051d84 LEA EDX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6051d84u; recomp_jump(c, 0x6051d87u); return;
}

void fn_06051d87(X86 *RECOMP_CTX c) {
    {   /* 06051d87 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051d87u; recomp_jump(c, 0x6051d88u); return;
}

void fn_06051d88(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 06051d88 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x6051d88u; recomp_jump(c, 0x6051d8bu); return;
}

void fn_06051d8b(X86 *RECOMP_CTX c) {
    {   /* 06051d8b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051d8bu; recomp_jump(c, 0x6051d8cu); return;
}

void fn_06051d8c(X86 *RECOMP_CTX c) {
    {   /* 06051d8c CALL dword ptr [EAX + 0x128] */
        uint32_t t_ = rd32((c->r[0] + 0x128u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051d92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051d8cu; recomp_jump(c, 0x6051d92u); return;
}

void fn_06051d92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 06051d92 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6051d92u; recomp_jump(c, 0x6051d95u); return;
}

void fn_06051d95(X86 *RECOMP_CTX c) {
    {   /* 06051d95 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051d9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051d95u; recomp_jump(c, 0x6051d9bu); return;
}

void fn_06051d9b(X86 *RECOMP_CTX c) {
    c->eip = 0x6051d9bu; recomp_jump(c, 0x6051db3u); return;  /* 06051d9b JMP 0x6051db3 */
}

void fn_06051d9d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06051d9d MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051d9du; recomp_jump(c, 0x6051da0u); return;
}

void fn_06051da0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 06051da0 MOV EAX,dword ptr [EBX] */
    c->eip = 0x6051da0u; recomp_jump(c, 0x6051da2u); return;
}

void fn_06051da2(X86 *RECOMP_CTX c) {
    {   /* 06051da2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051da2u; recomp_jump(c, 0x6051da3u); return;
}

void fn_06051da3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06051da3 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6051da3u; recomp_jump(c, 0x6051da6u); return;
}

void fn_06051da6(X86 *RECOMP_CTX c) {
    {   /* 06051da6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051da6u; recomp_jump(c, 0x6051da7u); return;
}

void fn_06051da7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06051da7 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6051da7u; recomp_jump(c, 0x6051daau); return;
}

void fn_06051daa(X86 *RECOMP_CTX c) {
    {   /* 06051daa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051daau; recomp_jump(c, 0x6051dabu); return;
}

void fn_06051dab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06051dab MOV ECX,EBX */
    c->eip = 0x6051dabu; recomp_jump(c, 0x6051dadu); return;
}

void fn_06051dad(X86 *RECOMP_CTX c) {
    {   /* 06051dad CALL dword ptr [EAX + 0x128] */
        uint32_t t_ = rd32((c->r[0] + 0x128u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051db3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051dadu; recomp_jump(c, 0x6051db3u); return;
}

void fn_06051db3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06051db3 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6051db3u; recomp_jump(c, 0x6051db6u); return;
}

void fn_06051db6(X86 *RECOMP_CTX c) {
    {   /* 06051db6 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051dbcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051db6u; recomp_jump(c, 0x6051dbcu); return;
}

void fn_06051dbc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06051dbc LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6051dbcu; recomp_jump(c, 0x6051dbfu); return;
}

void fn_06051dbf(X86 *RECOMP_CTX c) {
    {   /* 06051dbf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051dc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051dbfu; recomp_jump(c, 0x6051dc5u); return;
}

void fn_06051dc5(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06051dc5 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6051dc5u; recomp_jump(c, 0x6051dc8u); return;
}

void fn_06051dc8(X86 *RECOMP_CTX c) {
    {   /* 06051dc8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051dc8u; recomp_jump(c, 0x6051dcau); return;
}

void fn_06051dca(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051dcau; recomp_jump(c, 0x6051de6u); return; }  /* 06051dca JE 0x6051de6 */
    c->eip = 0x6051dcau; recomp_jump(c, 0x6051dccu); return;
}

void fn_06051dcc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051dcc MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051dccu; recomp_jump(c, 0x6051dceu); return;
}

void fn_06051dce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051dce MOV ECX,ESI */
    c->eip = 0x6051dceu; recomp_jump(c, 0x6051dd0u); return;
}

void fn_06051dd0(X86 *RECOMP_CTX c) {
    {   /* 06051dd0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051dd0u; recomp_jump(c, 0x6051dd2u); return;
}

void fn_06051dd2(X86 *RECOMP_CTX c) {
    {   /* 06051dd2 CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051dd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051dd2u; recomp_jump(c, 0x6051dd5u); return;
}

void fn_06051dd5(X86 *RECOMP_CTX c) {
    {   /* 06051dd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051dd5u; recomp_jump(c, 0x6051dd6u); return;
}

void fn_06051dd6(X86 *RECOMP_CTX c) {
    {   /* 06051dd6 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051ddcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051dd6u; recomp_jump(c, 0x6051ddcu); return;
}

void fn_06051ddc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06051ddc MOV EAX,dword ptr [ESI] */
    c->eip = 0x6051ddcu; recomp_jump(c, 0x6051ddeu); return;
}

void fn_06051dde(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051dde MOV ECX,ESI */
    c->eip = 0x6051ddeu; recomp_jump(c, 0x6051de0u); return;
}

void fn_06051de0(X86 *RECOMP_CTX c) {
    {   /* 06051de0 CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051de6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051de0u; recomp_jump(c, 0x6051de6u); return;
}

void fn_06051de6(X86 *RECOMP_CTX c) {
    {   /* 06051de6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6051de6u; recomp_jump(c, 0x6051de7u); return;
}

void fn_06051de7(X86 *RECOMP_CTX c) {
    {   /* 06051de7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6051de7u; recomp_jump(c, 0x6051de8u); return;
}

void fn_06051de8(X86 *RECOMP_CTX c) {
    {   /* 06051de8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6051de8u; recomp_jump(c, 0x6051de9u); return;
}

void fn_06051de9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06051de9 MOV ESP,EBP */
    c->eip = 0x6051de9u; recomp_jump(c, 0x6051debu); return;
}

void fn_06051deb(X86 *RECOMP_CTX c) {
    {   /* 06051deb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051debu; recomp_jump(c, 0x6051decu); return;
}

void fn_06051dec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06051dec RET 0xc */
}

void fn_06051df0(X86 *RECOMP_CTX c) {
    {   /* 06051df0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051df0u; recomp_jump(c, 0x6051df1u); return;
}

void fn_06051df1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051df1 MOV EBP,ESP */
    c->eip = 0x6051df1u; recomp_jump(c, 0x6051df3u); return;
}

void fn_06051df3(X86 *RECOMP_CTX c) {
    {   /* 06051df3 SUB ESP,0x20 */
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
    c->eip = 0x6051df3u; recomp_jump(c, 0x6051df6u); return;
}

void fn_06051df6(X86 *RECOMP_CTX c) {
    {   /* 06051df6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051df6u; recomp_jump(c, 0x6051df7u); return;
}

void fn_06051df7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 06051df7 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6051df7u; recomp_jump(c, 0x6051dfau); return;
}

void fn_06051dfa(X86 *RECOMP_CTX c) {
    {   /* 06051dfa CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051dffu);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6051dfau; recomp_jump(c, 0x6051dffu); return;
}

void fn_06051dff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06051dff MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6051dffu; recomp_jump(c, 0x6051e05u); return;
}

void fn_06051e05(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06051e05 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6051e05u; recomp_jump(c, 0x6051e07u); return;
}

void fn_06051e07(X86 *RECOMP_CTX c) {
    {   /* 06051e07 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051e0au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051e07u; recomp_jump(c, 0x6051e0au); return;
}

void fn_06051e0a(X86 *RECOMP_CTX c) {
    {   /* 06051e0a PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051e0au; recomp_jump(c, 0x6051e0fu); return;
}

void fn_06051e0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06051e0f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6051e0fu; recomp_jump(c, 0x6051e12u); return;
}

void fn_06051e12(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06051e12 MOV ESI,EAX */
    c->eip = 0x6051e12u; recomp_jump(c, 0x6051e14u); return;
}

void fn_06051e14(X86 *RECOMP_CTX c) {
    {   /* 06051e14 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051e1au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051e14u; recomp_jump(c, 0x6051e1au); return;
}

void fn_06051e1a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06051e1a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6051e1au; recomp_jump(c, 0x6051e20u); return;
}

void fn_06051e20(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06051e20 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6051e20u; recomp_jump(c, 0x6051e22u); return;
}

void fn_06051e22(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06051e22 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6051e22u; recomp_jump(c, 0x6051e25u); return;
}

void fn_06051e25(X86 *RECOMP_CTX c) {
    {   /* 06051e25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051e25u; recomp_jump(c, 0x6051e26u); return;
}

void fn_06051e26(X86 *RECOMP_CTX c) {
    {   /* 06051e26 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051e29u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051e26u; recomp_jump(c, 0x6051e29u); return;
}

void fn_06051e29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06051e29 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6051e29u; recomp_jump(c, 0x6051e2cu); return;
}

void fn_06051e2c(X86 *RECOMP_CTX c) {
    {   /* 06051e2c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051e32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051e2cu; recomp_jump(c, 0x6051e32u); return;
}

void fn_06051e32(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06051e32 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6051e32u; recomp_jump(c, 0x6051e35u); return;
}

void fn_06051e35(X86 *RECOMP_CTX c) {
    {   /* 06051e35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051e35u; recomp_jump(c, 0x6051e37u); return;
}

void fn_06051e37(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06051e37 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051e37u; recomp_jump(c, 0x6051e3au); return;
}

void fn_06051e3a(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051e3au; recomp_jump(c, 0x6051e41u); return; }  /* 06051e3a JL 0x6051e41 */
    c->eip = 0x6051e3au; recomp_jump(c, 0x6051e3cu); return;
}

void fn_06051e3c(X86 *RECOMP_CTX c) {
    {   /* 06051e3c CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6051e3cu; recomp_jump(c, 0x6051e3fu); return;
}

void fn_06051e3f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051e3fu; recomp_jump(c, 0x6051e42u); return; }  /* 06051e3f JL 0x6051e42 */
    c->eip = 0x6051e3fu; recomp_jump(c, 0x6051e41u); return;
}

void fn_06051e41(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051e41 INT3 */
}

void fn_06051e42(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06051e42 SHL EAX,0x5 */
    c->eip = 0x6051e42u; recomp_jump(c, 0x6051e45u); return;
}

void fn_06051e45(X86 *RECOMP_CTX c) {
    {   /* 06051e45 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6051e45u; recomp_jump(c, 0x6051e47u); return;
}

void fn_06051e47(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051e47 MOV ECX,EAX */
    c->eip = 0x6051e47u; recomp_jump(c, 0x6051e49u); return;
}

void fn_06051e49(X86 *RECOMP_CTX c) {
    {   /* 06051e49 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051e4eu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6051e49u; recomp_jump(c, 0x6051e4eu); return;
}

void fn_06051e4e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06051e4e FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6051e4eu; recomp_jump(c, 0x6051e51u); return;
}

void fn_06051e51(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06051e51 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6051e51u; recomp_jump(c, 0x6051e55u); return;
}

void fn_06051e55(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051e55 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051e55u; recomp_jump(c, 0x6051e57u); return;
}

void fn_06051e57(X86 *RECOMP_CTX c) {
    {   /* 06051e57 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051e57u; recomp_jump(c, 0x6051e5au); return;
}

void fn_06051e5a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051e5a MOV ECX,ESI */
    c->eip = 0x6051e5au; recomp_jump(c, 0x6051e5cu); return;
}

void fn_06051e5c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06051e5c MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6051e5cu; recomp_jump(c, 0x6051e5fu); return;
}

void fn_06051e5f(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06051e5f FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6051e5fu; recomp_jump(c, 0x6051e62u); return;
}

void fn_06051e62(X86 *RECOMP_CTX c) {
    {   /* 06051e62 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6051e62u; recomp_jump(c, 0x6051e65u); return;
}

void fn_06051e65(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06051e65 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051e65u; recomp_jump(c, 0x6051e68u); return;
}

void fn_06051e68(X86 *RECOMP_CTX c) {
    {   /* 06051e68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051e68u; recomp_jump(c, 0x6051e69u); return;
}

void fn_06051e69(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06051e69 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6051e69u; recomp_jump(c, 0x6051e6cu); return;
}

void fn_06051e6c(X86 *RECOMP_CTX c) {
    {   /* 06051e6c CALL dword ptr [EDX + 0x12c] */
        uint32_t t_ = rd32((c->r[2] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051e72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051e6cu; recomp_jump(c, 0x6051e72u); return;
}

void fn_06051e72(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06051e72 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6051e72u; recomp_jump(c, 0x6051e75u); return;
}

void fn_06051e75(X86 *RECOMP_CTX c) {
    {   /* 06051e75 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051e75u; recomp_jump(c, 0x6051e77u); return;
}

void fn_06051e77(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051e77u; recomp_jump(c, 0x6051e93u); return; }  /* 06051e77 JE 0x6051e93 */
    c->eip = 0x6051e77u; recomp_jump(c, 0x6051e79u); return;
}

void fn_06051e79(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06051e79 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6051e79u; recomp_jump(c, 0x6051e7bu); return;
}

void fn_06051e7b(X86 *RECOMP_CTX c) {
    {   /* 06051e7b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051e7bu; recomp_jump(c, 0x6051e7du); return;
}

void fn_06051e7d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051e7d MOV ECX,ESI */
    c->eip = 0x6051e7du; recomp_jump(c, 0x6051e7fu); return;
}

void fn_06051e7f(X86 *RECOMP_CTX c) {
    {   /* 06051e7f CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051e82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051e7fu; recomp_jump(c, 0x6051e82u); return;
}

void fn_06051e82(X86 *RECOMP_CTX c) {
    {   /* 06051e82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051e82u; recomp_jump(c, 0x6051e83u); return;
}

void fn_06051e83(X86 *RECOMP_CTX c) {
    {   /* 06051e83 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051e89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051e83u; recomp_jump(c, 0x6051e89u); return;
}

void fn_06051e89(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051e89 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051e89u; recomp_jump(c, 0x6051e8bu); return;
}

void fn_06051e8b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051e8b MOV ECX,ESI */
    c->eip = 0x6051e8bu; recomp_jump(c, 0x6051e8du); return;
}

void fn_06051e8d(X86 *RECOMP_CTX c) {
    {   /* 06051e8d CALL dword ptr [EDX + 0x2b4] */
        uint32_t t_ = rd32((c->r[2] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051e93u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051e8du; recomp_jump(c, 0x6051e93u); return;
}

void fn_06051e93(X86 *RECOMP_CTX c) {
    {   /* 06051e93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6051e93u; recomp_jump(c, 0x6051e94u); return;
}

void fn_06051e94(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06051e94 MOV ESP,EBP */
    c->eip = 0x6051e94u; recomp_jump(c, 0x6051e96u); return;
}

void fn_06051e96(X86 *RECOMP_CTX c) {
    {   /* 06051e96 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051e96u; recomp_jump(c, 0x6051e97u); return;
}

void fn_06051e97(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06051e97 RET 0xc */
}

void fn_06051ea0(X86 *RECOMP_CTX c) {
    {   /* 06051ea0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051ea0u; recomp_jump(c, 0x6051ea1u); return;
}

void fn_06051ea1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051ea1 MOV EBP,ESP */
    c->eip = 0x6051ea1u; recomp_jump(c, 0x6051ea3u); return;
}

void fn_06051ea3(X86 *RECOMP_CTX c) {
    {   /* 06051ea3 SUB ESP,0x1c */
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
    c->eip = 0x6051ea3u; recomp_jump(c, 0x6051ea6u); return;
}

void fn_06051ea6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06051ea6 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6051ea6u; recomp_jump(c, 0x6051eacu); return;
}

void fn_06051eac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06051eac MOV EAX,dword ptr [ECX] */
    c->eip = 0x6051eacu; recomp_jump(c, 0x6051eaeu); return;
}

void fn_06051eae(X86 *RECOMP_CTX c) {
    {   /* 06051eae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051eaeu; recomp_jump(c, 0x6051eafu); return;
}

void fn_06051eaf(X86 *RECOMP_CTX c) {
    {   /* 06051eaf CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051eb2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051eafu; recomp_jump(c, 0x6051eb2u); return;
}

void fn_06051eb2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06051eb2 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051eb2u; recomp_jump(c, 0x6051eb5u); return;
}

void fn_06051eb5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06051eb5 MOV ESI,EAX */
    c->eip = 0x6051eb5u; recomp_jump(c, 0x6051eb7u); return;
}

void fn_06051eb7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06051eb7 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6051eb7u; recomp_jump(c, 0x6051ebau); return;
}

void fn_06051eba(X86 *RECOMP_CTX c) {
    {   /* 06051eba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051ebau; recomp_jump(c, 0x6051ebcu); return;
}

void fn_06051ebc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051ebcu; recomp_jump(c, 0x6051ec3u); return; }  /* 06051ebc JL 0x6051ec3 */
    c->eip = 0x6051ebcu; recomp_jump(c, 0x6051ebeu); return;
}

void fn_06051ebe(X86 *RECOMP_CTX c) {
    {   /* 06051ebe CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6051ebeu; recomp_jump(c, 0x6051ec1u); return;
}

void fn_06051ec1(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051ec1u; recomp_jump(c, 0x6051ec4u); return; }  /* 06051ec1 JL 0x6051ec4 */
    c->eip = 0x6051ec1u; recomp_jump(c, 0x6051ec3u); return;
}

void fn_06051ec3(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051ec3 INT3 */
}

void fn_06051ec4(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06051ec4 SHL EAX,0x5 */
    c->eip = 0x6051ec4u; recomp_jump(c, 0x6051ec7u); return;
}

void fn_06051ec7(X86 *RECOMP_CTX c) {
    {   /* 06051ec7 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6051ec7u; recomp_jump(c, 0x6051ec9u); return;
}

void fn_06051ec9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051ec9 MOV ECX,EAX */
    c->eip = 0x6051ec9u; recomp_jump(c, 0x6051ecbu); return;
}

void fn_06051ecb(X86 *RECOMP_CTX c) {
    {   /* 06051ecb CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051ed0u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6051ecbu; recomp_jump(c, 0x6051ed0u); return;
}

void fn_06051ed0(X86 *RECOMP_CTX c) {
    {   /* 06051ed0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051ed0u; recomp_jump(c, 0x6051ed1u); return;
}

void fn_06051ed1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06051ed1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6051ed1u; recomp_jump(c, 0x6051ed4u); return;
}

void fn_06051ed4(X86 *RECOMP_CTX c) {
    {   /* 06051ed4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051edau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051ed4u; recomp_jump(c, 0x6051edau); return;
}

void fn_06051eda(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051eda MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051edau; recomp_jump(c, 0x6051edcu); return;
}

void fn_06051edc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06051edc LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6051edcu; recomp_jump(c, 0x6051edfu); return;
}

void fn_06051edf(X86 *RECOMP_CTX c) {
    {   /* 06051edf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051edfu; recomp_jump(c, 0x6051ee0u); return;
}

void fn_06051ee0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051ee0 MOV ECX,ESI */
    c->eip = 0x6051ee0u; recomp_jump(c, 0x6051ee2u); return;
}

void fn_06051ee2(X86 *RECOMP_CTX c) {
    {   /* 06051ee2 CALL dword ptr [EDX + 0x138] */
        uint32_t t_ = rd32((c->r[2] + 0x138u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051ee8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051ee2u; recomp_jump(c, 0x6051ee8u); return;
}

void fn_06051ee8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06051ee8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6051ee8u; recomp_jump(c, 0x6051eebu); return;
}

void fn_06051eeb(X86 *RECOMP_CTX c) {
    {   /* 06051eeb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6051ef1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051eebu; recomp_jump(c, 0x6051ef1u); return;
}

void fn_06051ef1(X86 *RECOMP_CTX c) {
    {   /* 06051ef1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6051ef1u; recomp_jump(c, 0x6051ef2u); return;
}

void fn_06051ef2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06051ef2 MOV ESP,EBP */
    c->eip = 0x6051ef2u; recomp_jump(c, 0x6051ef4u); return;
}

void fn_06051ef4(X86 *RECOMP_CTX c) {
    {   /* 06051ef4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051ef4u; recomp_jump(c, 0x6051ef5u); return;
}

void fn_06051ef5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06051ef5 RET 0xc */
}

void fn_06051f00(X86 *RECOMP_CTX c) {
    {   /* 06051f00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051f00u; recomp_jump(c, 0x6051f01u); return;
}

void fn_06051f01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06051f01 MOV EBP,ESP */
    c->eip = 0x6051f01u; recomp_jump(c, 0x6051f03u); return;
}

void fn_06051f03(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06051f03 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6051f03u; recomp_jump(c, 0x6051f09u); return;
}

void fn_06051f09(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06051f09 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6051f09u; recomp_jump(c, 0x6051f0bu); return;
}

void fn_06051f0b(X86 *RECOMP_CTX c) {
    {   /* 06051f0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051f0bu; recomp_jump(c, 0x6051f0cu); return;
}

void fn_06051f0c(X86 *RECOMP_CTX c) {
    {   /* 06051f0c CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6051f0fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051f0cu; recomp_jump(c, 0x6051f0fu); return;
}

void fn_06051f0f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06051f0f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051f0fu; recomp_jump(c, 0x6051f12u); return;
}

void fn_06051f12(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06051f12 MOV ESI,EAX */
    c->eip = 0x6051f12u; recomp_jump(c, 0x6051f14u); return;
}

void fn_06051f14(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06051f14 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6051f14u; recomp_jump(c, 0x6051f17u); return;
}

void fn_06051f17(X86 *RECOMP_CTX c) {
    {   /* 06051f17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051f17u; recomp_jump(c, 0x6051f19u); return;
}

void fn_06051f19(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051f19u; recomp_jump(c, 0x6051f20u); return; }  /* 06051f19 JL 0x6051f20 */
    c->eip = 0x6051f19u; recomp_jump(c, 0x6051f1bu); return;
}

void fn_06051f1b(X86 *RECOMP_CTX c) {
    {   /* 06051f1b CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6051f1bu; recomp_jump(c, 0x6051f1eu); return;
}

void fn_06051f1e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6051f1eu; recomp_jump(c, 0x6051f21u); return; }  /* 06051f1e JL 0x6051f21 */
    c->eip = 0x6051f1eu; recomp_jump(c, 0x6051f20u); return;
}

void fn_06051f20(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06051f20 INT3 */
}

void fn_06051f21(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06051f21 SHL EAX,0x5 */
    c->eip = 0x6051f21u; recomp_jump(c, 0x6051f24u); return;
}

void fn_06051f24(X86 *RECOMP_CTX c) {
    {   /* 06051f24 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6051f24u; recomp_jump(c, 0x6051f26u); return;
}

void fn_06051f26(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051f26 MOV ECX,EAX */
    c->eip = 0x6051f26u; recomp_jump(c, 0x6051f28u); return;
}

void fn_06051f28(X86 *RECOMP_CTX c) {
    {   /* 06051f28 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6051f2du);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6051f28u; recomp_jump(c, 0x6051f2du); return;
}

void fn_06051f2d(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06051f2d FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6051f2du; recomp_jump(c, 0x6051f30u); return;
}

void fn_06051f30(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06051f30 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6051f30u; recomp_jump(c, 0x6051f34u); return;
}

void fn_06051f34(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06051f34 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6051f34u; recomp_jump(c, 0x6051f36u); return;
}

void fn_06051f36(X86 *RECOMP_CTX c) {
    {   /* 06051f36 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051f36u; recomp_jump(c, 0x6051f39u); return;
}

void fn_06051f39(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06051f39 MOV ECX,ESI */
    c->eip = 0x6051f39u; recomp_jump(c, 0x6051f3bu); return;
}

void fn_06051f3b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06051f3b MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6051f3bu; recomp_jump(c, 0x6051f3eu); return;
}

void fn_06051f3e(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06051f3e FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6051f3eu; recomp_jump(c, 0x6051f41u); return;
}

void fn_06051f41(X86 *RECOMP_CTX c) {
    {   /* 06051f41 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6051f41u; recomp_jump(c, 0x6051f44u); return;
}

void fn_06051f44(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06051f44 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6051f44u; recomp_jump(c, 0x6051f47u); return;
}

void fn_06051f47(X86 *RECOMP_CTX c) {
    {   /* 06051f47 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051f4au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051f47u; recomp_jump(c, 0x6051f4au); return;
}

void fn_06051f4a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06051f4a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6051f4au; recomp_jump(c, 0x6051f4du); return;
}

void fn_06051f4d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06051f4d MOV EDX,dword ptr [EAX] */
    c->eip = 0x6051f4du; recomp_jump(c, 0x6051f4fu); return;
}

void fn_06051f4f(X86 *RECOMP_CTX c) {
    {   /* 06051f4f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6051f4fu; recomp_jump(c, 0x6051f50u); return;
}

void fn_06051f50(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06051f50 MOV ECX,EAX */
    c->eip = 0x6051f50u; recomp_jump(c, 0x6051f52u); return;
}

void fn_06051f52(X86 *RECOMP_CTX c) {
    {   /* 06051f52 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6051f55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6051f52u; recomp_jump(c, 0x6051f55u); return;
}

void fn_06051f55(X86 *RECOMP_CTX c) {
    {   /* 06051f55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6051f55u; recomp_jump(c, 0x6051f56u); return;
}

void fn_06051f56(X86 *RECOMP_CTX c) {
    {   /* 06051f56 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6051f56u; recomp_jump(c, 0x6051f57u); return;
}

void fn_06051f57(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06051f57 RET 0xc */
}

void fn_06051fc0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06051fc0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6051fc0u; recomp_jump(c, 0x6051fc2u); return;
}

void fn_06051fc2(X86 *RECOMP_CTX c) {
    {   /* 06051fc2 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6051fc2u; recomp_jump(c, 0x6051fc6u); return;
}

void fn_06051fc6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6051fc6u; recomp_jump(c, 0x605200au); return; }  /* 06051fc6 JNE 0x605200a */
    c->eip = 0x6051fc6u; recomp_jump(c, 0x6051fc8u); return;
}

void fn_06051fc8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 06051fc8 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x6051fc8u; recomp_jump(c, 0x6051fcbu); return;
}

void fn_06051fcb(X86 *RECOMP_CTX c) {
    {   /* 06051fcb CMP byte ptr [EDX + 0x2d],0x0 */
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
    c->eip = 0x6051fcbu; recomp_jump(c, 0x6051fcfu); return;
}

void fn_06051fcf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6051fcfu; recomp_jump(c, 0x6051fedu); return; }  /* 06051fcf JNE 0x6051fed */
    c->eip = 0x6051fcfu; recomp_jump(c, 0x6051fd1u); return;
}

void fn_06051fd1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 06051fd1 MOV EAX,dword ptr [EDX] */
    c->eip = 0x6051fd1u; recomp_jump(c, 0x6051fd3u); return;
}

void fn_06051fd3(X86 *RECOMP_CTX c) {
    {   /* 06051fd3 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6051fd3u; recomp_jump(c, 0x6051fd7u); return;
}

void fn_06051fd7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6051fd7u; recomp_jump(c, 0x6051feau); return; }  /* 06051fd7 JNE 0x6051fea */
    c->eip = 0x6051fd7u; recomp_jump(c, 0x6051fd9u); return;
}

void fn_06051fd9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 06051fd9 LEA ESP,dword ptr [ESP] */
    c->eip = 0x6051fd9u; recomp_jump(c, 0x6051fe0u); return;
}

void fn_06051fe0(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 06051fe0 MOV EDX,EAX */
    c->eip = 0x6051fe0u; recomp_jump(c, 0x6051fe2u); return;
}

void fn_06051fe2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 06051fe2 MOV EAX,dword ptr [EDX] */
    c->eip = 0x6051fe2u; recomp_jump(c, 0x6051fe4u); return;
}

void fn_06051fe4(X86 *RECOMP_CTX c) {
    {   /* 06051fe4 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6051fe4u; recomp_jump(c, 0x6051fe8u); return;
}

void fn_06051fe8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6051fe8u; recomp_jump(c, 0x6051fe0u); return; }  /* 06051fe8 JE 0x6051fe0 */
    c->eip = 0x6051fe8u; recomp_jump(c, 0x6051feau); return;
}

void fn_06051fea(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 06051fea MOV dword ptr [ECX],EDX */
    c->eip = 0x6051feau; recomp_jump(c, 0x6051fecu); return;
}

void fn_06051fec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06051fec RET */
}

void fn_06051fed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06051fed MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6051fedu; recomp_jump(c, 0x6051ff0u); return;
}

void fn_06051ff0(X86 *RECOMP_CTX c) {
    {   /* 06051ff0 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6051ff0u; recomp_jump(c, 0x6051ff4u); return;
}

void fn_06051ff4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6051ff4u; recomp_jump(c, 0x6052008u); return; }  /* 06051ff4 JNE 0x6052008 */
    c->eip = 0x6051ff4u; recomp_jump(c, 0x6051ff6u); return;
}

void fn_06051ff6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06051ff6 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6051ff6u; recomp_jump(c, 0x6051ff8u); return;
}

void fn_06051ff8(X86 *RECOMP_CTX c) {
    {   /* 06051ff8 CMP EDX,dword ptr [EAX + 0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6051ff8u; recomp_jump(c, 0x6051ffbu); return;
}

void fn_06051ffb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6051ffbu; recomp_jump(c, 0x6052008u); return; }  /* 06051ffb JNE 0x6052008 */
    c->eip = 0x6051ffbu; recomp_jump(c, 0x6051ffdu); return;
}

void fn_06051ffd(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 06051ffd MOV dword ptr [ECX],EAX */
    c->eip = 0x6051ffdu; recomp_jump(c, 0x6051fffu); return;
}

void fn_06051fff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06051fff MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6051fffu; recomp_jump(c, 0x6052002u); return;
}

void fn_06052002(X86 *RECOMP_CTX c) {
    {   /* 06052002 CMP byte ptr [EAX + 0x2d],0x0 */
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
    c->eip = 0x6052002u; recomp_jump(c, 0x6052006u); return;
}

void fn_06052006(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6052006u; recomp_jump(c, 0x6051ff6u); return; }  /* 06052006 JE 0x6051ff6 */
    c->eip = 0x6052006u; recomp_jump(c, 0x6052008u); return;
}

void fn_06052008(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 06052008 MOV dword ptr [ECX],EAX */
    c->eip = 0x6052008u; recomp_jump(c, 0x605200au); return;
}

void fn_0605200a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0605200a RET */
}

void fn_060520e0(X86 *RECOMP_CTX c) {
    {   /* 060520e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60520e0u; recomp_jump(c, 0x60520e1u); return;
}

void fn_060520e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060520e1 MOV EBP,ESP */
    c->eip = 0x60520e1u; recomp_jump(c, 0x60520e3u); return;
}

void fn_060520e3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060520e3 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60520e3u; recomp_jump(c, 0x60520e6u); return;
}

void fn_060520e6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 060520e6 MOV EAX,dword ptr [EDX + 0x8] */
    c->eip = 0x60520e6u; recomp_jump(c, 0x60520e9u); return;
}

void fn_060520e9(X86 *RECOMP_CTX c) {
    {   /* 060520e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60520e9u; recomp_jump(c, 0x60520eau); return;
}

void fn_060520ea(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[0]);  /* 060520ea MOV ESI,dword ptr [EAX] */
    c->eip = 0x60520eau; recomp_jump(c, 0x60520ecu); return;
}

void fn_060520ec(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[6]));  /* 060520ec MOV dword ptr [EDX + 0x8],ESI */
    c->eip = 0x60520ecu; recomp_jump(c, 0x60520efu); return;
}

void fn_060520ef(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[0]);  /* 060520ef MOV ESI,dword ptr [EAX] */
    c->eip = 0x60520efu; recomp_jump(c, 0x60520f1u); return;
}

void fn_060520f1(X86 *RECOMP_CTX c) {
    {   /* 060520f1 CMP byte ptr [ESI + 0x2d],0x0 */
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
    c->eip = 0x60520f1u; recomp_jump(c, 0x60520f5u); return;
}

void fn_060520f5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60520f5u; recomp_jump(c, 0x60520fau); return; }  /* 060520f5 JNE 0x60520fa */
    c->eip = 0x60520f5u; recomp_jump(c, 0x60520f7u); return;
}

void fn_060520f7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 060520f7 MOV dword ptr [ESI + 0x4],EDX */
    c->eip = 0x60520f7u; recomp_jump(c, 0x60520fau); return;
}

void fn_060520fa(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[2] + 0x4u));  /* 060520fa MOV ESI,dword ptr [EDX + 0x4] */
    c->eip = 0x60520fau; recomp_jump(c, 0x60520fdu); return;
}

void fn_060520fd(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 060520fd MOV dword ptr [EAX + 0x4],ESI */
    c->eip = 0x60520fdu; recomp_jump(c, 0x6052100u); return;
}

void fn_06052100(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 06052100 MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x6052100u; recomp_jump(c, 0x6052103u); return;
}

void fn_06052103(X86 *RECOMP_CTX c) {
    {   /* 06052103 CMP EDX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052103u; recomp_jump(c, 0x6052106u); return;
}

void fn_06052106(X86 *RECOMP_CTX c) {
    {   /* 06052106 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6052106u; recomp_jump(c, 0x6052107u); return;
}

void fn_06052107(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052107u; recomp_jump(c, 0x6052115u); return; }  /* 06052107 JNE 0x6052115 */
    c->eip = 0x6052107u; recomp_jump(c, 0x6052109u); return;
}

void fn_06052109(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 06052109 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x6052109u; recomp_jump(c, 0x605210cu); return;
}

void fn_0605210c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0605210c MOV dword ptr [EAX],EDX */
    c->eip = 0x605210cu; recomp_jump(c, 0x605210eu); return;
}

void fn_0605210e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0605210e MOV dword ptr [EDX + 0x4],EAX */
    c->eip = 0x605210eu; recomp_jump(c, 0x6052111u); return;
}

void fn_06052111(X86 *RECOMP_CTX c) {
    {   /* 06052111 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6052111u; recomp_jump(c, 0x6052112u); return;
}

void fn_06052112(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06052112 RET 0x4 */
}

void fn_06052115(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 06052115 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x6052115u; recomp_jump(c, 0x6052118u); return;
}

void fn_06052118(X86 *RECOMP_CTX c) {
    {   /* 06052118 CMP EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052118u; recomp_jump(c, 0x605211au); return;
}

void fn_0605211a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605211au; recomp_jump(c, 0x6052127u); return; }  /* 0605211a JNE 0x6052127 */
    c->eip = 0x605211au; recomp_jump(c, 0x605211cu); return;
}

void fn_0605211c(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0605211c MOV dword ptr [ECX],EAX */
    c->eip = 0x605211cu; recomp_jump(c, 0x605211eu); return;
}

void fn_0605211e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0605211e MOV dword ptr [EAX],EDX */
    c->eip = 0x605211eu; recomp_jump(c, 0x6052120u); return;
}

void fn_06052120(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 06052120 MOV dword ptr [EDX + 0x4],EAX */
    c->eip = 0x6052120u; recomp_jump(c, 0x6052123u); return;
}

void fn_06052123(X86 *RECOMP_CTX c) {
    {   /* 06052123 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6052123u; recomp_jump(c, 0x6052124u); return;
}

void fn_06052124(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06052124 RET 0x4 */
}

void fn_06052127(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 06052127 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x6052127u; recomp_jump(c, 0x605212au); return;
}

void fn_0605212a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0605212a MOV dword ptr [EAX],EDX */
    c->eip = 0x605212au; recomp_jump(c, 0x605212cu); return;
}

void fn_0605212c(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0605212c MOV dword ptr [EDX + 0x4],EAX */
    c->eip = 0x605212cu; recomp_jump(c, 0x605212fu); return;
}

void fn_0605212f(X86 *RECOMP_CTX c) {
    {   /* 0605212f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605212fu; recomp_jump(c, 0x6052130u); return;
}

void fn_06052130(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06052130 RET 0x4 */
}

void fn_060521d0(X86 *RECOMP_CTX c) {
    {   /* 060521d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60521d0u; recomp_jump(c, 0x60521d1u); return;
}

void fn_060521d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060521d1 MOV EBP,ESP */
    c->eip = 0x60521d1u; recomp_jump(c, 0x60521d3u); return;
}

void fn_060521d3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060521d3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60521d3u; recomp_jump(c, 0x60521d6u); return;
}

void fn_060521d6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 060521d6 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x60521d6u; recomp_jump(c, 0x60521d9u); return;
}

void fn_060521d9(X86 *RECOMP_CTX c) {
    {   /* 060521d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60521d9u; recomp_jump(c, 0x60521dau); return;
}

void fn_060521da(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060521da MOV ESI,ECX */
    c->eip = 0x60521dau; recomp_jump(c, 0x60521dcu); return;
}

void fn_060521dc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 060521dc MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x60521dcu; recomp_jump(c, 0x60521dfu); return;
}

void fn_060521df(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 060521df MOV dword ptr [ESI],EAX */
    c->eip = 0x60521dfu; recomp_jump(c, 0x60521e1u); return;
}

void fn_060521e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 060521e1 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x60521e1u; recomp_jump(c, 0x60521e4u); return;
}

void fn_060521e4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 060521e4 MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x60521e4u; recomp_jump(c, 0x60521e7u); return;
}

void fn_060521e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 060521e7 MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x60521e7u; recomp_jump(c, 0x60521eau); return;
}

void fn_060521ea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 060521ea MOV ECX,dword ptr [EAX] */
    c->eip = 0x60521eau; recomp_jump(c, 0x60521ecu); return;
}

void fn_060521ec(X86 *RECOMP_CTX c) {
    {   /* 060521ec ADD EAX,0x4 */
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
    c->eip = 0x60521ecu; recomp_jump(c, 0x60521efu); return;
}

void fn_060521ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[1]));  /* 060521ef MOV dword ptr [ESI + 0xc],ECX */
    c->eip = 0x60521efu; recomp_jump(c, 0x60521f2u); return;
}

void fn_060521f2(X86 *RECOMP_CTX c) {
    {   /* 060521f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60521f2u; recomp_jump(c, 0x60521f3u); return;
}

void fn_060521f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 060521f3 LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x60521f3u; recomp_jump(c, 0x60521f6u); return;
}

void fn_060521f6(X86 *RECOMP_CTX c) {
    {   /* 060521f6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60521fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60521f6u; recomp_jump(c, 0x60521fcu); return;
}

void fn_060521fc(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0x18u))) & 0xffu);  /* 060521fc MOV DL,byte ptr [EBP + 0x18] */
    c->eip = 0x60521fcu; recomp_jump(c, 0x60521ffu); return;
}

void fn_060521ff(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cu), (uint8_t)((uint8_t)c->r[2]));  /* 060521ff MOV byte ptr [ESI + 0x2c],DL */
    c->eip = 0x60521ffu; recomp_jump(c, 0x6052202u); return;
}

void fn_06052202(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2du), (uint8_t)(0x0u));  /* 06052202 MOV byte ptr [ESI + 0x2d],0x0 */
    c->eip = 0x6052202u; recomp_jump(c, 0x6052206u); return;
}

void fn_06052206(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06052206 MOV EAX,ESI */
    c->eip = 0x6052206u; recomp_jump(c, 0x6052208u); return;
}

void fn_06052208(X86 *RECOMP_CTX c) {
    {   /* 06052208 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6052208u; recomp_jump(c, 0x6052209u); return;
}

void fn_06052209(X86 *RECOMP_CTX c) {
    {   /* 06052209 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6052209u; recomp_jump(c, 0x605220au); return;
}

void fn_0605220a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 0605220a RET 0x14 */
}

void fn_06052260(X86 *RECOMP_CTX c) {
    {   /* 06052260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052260u; recomp_jump(c, 0x6052261u); return;
}

void fn_06052261(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06052261 MOV EBP,ESP */
    c->eip = 0x6052261u; recomp_jump(c, 0x6052263u); return;
}

void fn_06052263(X86 *RECOMP_CTX c) {
    {   /* 06052263 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052263u; recomp_jump(c, 0x6052265u); return;
}

void fn_06052265(X86 *RECOMP_CTX c) {
    {   /* 06052265 PUSH 0x60d16b0 */
        uint32_t v_ = 0x60d16b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052265u; recomp_jump(c, 0x605226au); return;
}

void fn_0605226a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0605226a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x605226au; recomp_jump(c, 0x6052270u); return;
}

void fn_06052270(X86 *RECOMP_CTX c) {
    {   /* 06052270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052270u; recomp_jump(c, 0x6052271u); return;
}

void fn_06052271(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 06052271 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x6052271u; recomp_jump(c, 0x6052278u); return;
}

void fn_06052278(X86 *RECOMP_CTX c) {
    {   /* 06052278 SUB ESP,0x10 */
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
    c->eip = 0x6052278u; recomp_jump(c, 0x605227bu); return;
}

void fn_0605227b(X86 *RECOMP_CTX c) {
    {   /* 0605227b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605227bu; recomp_jump(c, 0x605227cu); return;
}

void fn_0605227c(X86 *RECOMP_CTX c) {
    {   /* 0605227c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605227cu; recomp_jump(c, 0x605227du); return;
}

void fn_0605227d(X86 *RECOMP_CTX c) {
    {   /* 0605227d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605227du; recomp_jump(c, 0x605227eu); return;
}

void fn_0605227e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0605227e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x605227eu; recomp_jump(c, 0x6052281u); return;
}

void fn_06052281(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 06052281 MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x6052281u; recomp_jump(c, 0x6052284u); return;
}

void fn_06052284(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06052284 MOV ESI,ECX */
    c->eip = 0x6052284u; recomp_jump(c, 0x6052286u); return;
}

void fn_06052286(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06052286 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6052286u; recomp_jump(c, 0x6052289u); return;
}

void fn_06052289(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 06052289 MOV dword ptr [EBP + -0x18],EDI */
    c->eip = 0x6052289u; recomp_jump(c, 0x605228cu); return;
}

void fn_0605228c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0605228c MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x605228cu; recomp_jump(c, 0x6052293u); return;
}

void fn_06052293(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 06052293 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x6052293u; recomp_jump(c, 0x6052296u); return;
}

void fn_06052296(X86 *RECOMP_CTX c) {
    {   /* 06052296 CMP ESI,dword ptr [EBP + -0x14] */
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
    c->eip = 0x6052296u; recomp_jump(c, 0x6052299u); return;
}

void fn_06052299(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6052299u; recomp_jump(c, 0x60522b2u); return; }  /* 06052299 JE 0x60522b2 */
    c->eip = 0x6052299u; recomp_jump(c, 0x605229bu); return;
}

void fn_0605229b(X86 *RECOMP_CTX c) {
    {   /* 0605229b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605229bu; recomp_jump(c, 0x605229cu); return;
}

void fn_0605229c(X86 *RECOMP_CTX c) {
    {   /* 0605229c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605229cu; recomp_jump(c, 0x605229du); return;
}

void fn_0605229d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605229d MOV ECX,EBX */
    c->eip = 0x605229du; recomp_jump(c, 0x605229fu); return;
}

void fn_0605229f(X86 *RECOMP_CTX c) {
    {   /* 0605229f CALL 0x6051460 */
        c->r[4] -= 4; wr32(c->r[4], 0x60522a4u);
        recomp_call(c, 0x6051460u);
    }
    c->eip = 0x605229fu; recomp_jump(c, 0x60522a4u); return;
}

void fn_060522a4(X86 *RECOMP_CTX c) {
    {   /* 060522a4 ADD EDI,0x1c */
        uint32_t a_ = c->r[7], b_ = 0x1cu;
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
    c->eip = 0x60522a4u; recomp_jump(c, 0x60522a7u); return;
}

void fn_060522a7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 060522a7 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x60522a7u; recomp_jump(c, 0x60522aau); return;
}

void fn_060522aa(X86 *RECOMP_CTX c) {
    {   /* 060522aa ADD ESI,0x1c */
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
    c->eip = 0x60522aau; recomp_jump(c, 0x60522adu); return;
}

void fn_060522ad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 060522ad MOV dword ptr [EBP + -0x1c],ESI */
    c->eip = 0x60522adu; recomp_jump(c, 0x60522b0u); return;
}

void fn_060522b0(X86 *RECOMP_CTX c) {
    c->eip = 0x60522b0u; recomp_jump(c, 0x6052296u); return;  /* 060522b0 JMP 0x6052296 */
}

void fn_060522b2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 060522b2 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x60522b2u; recomp_jump(c, 0x60522b9u); return;
}

void fn_060522b9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 060522b9 MOV EAX,EDI */
    c->eip = 0x60522b9u; recomp_jump(c, 0x60522bbu); return;
}

void fn_060522bb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 060522bb MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60522bbu; recomp_jump(c, 0x60522beu); return;
}

void fn_060522be(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 060522be MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x60522beu; recomp_jump(c, 0x60522c5u); return;
}

void fn_060522c5(X86 *RECOMP_CTX c) {
    {   /* 060522c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60522c5u; recomp_jump(c, 0x60522c6u); return;
}

void fn_060522c6(X86 *RECOMP_CTX c) {
    {   /* 060522c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60522c6u; recomp_jump(c, 0x60522c7u); return;
}

void fn_060522c7(X86 *RECOMP_CTX c) {
    {   /* 060522c7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60522c7u; recomp_jump(c, 0x60522c8u); return;
}

void fn_060522c8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060522c8 MOV ESP,EBP */
    c->eip = 0x60522c8u; recomp_jump(c, 0x60522cau); return;
}

void fn_060522ca(X86 *RECOMP_CTX c) {
    {   /* 060522ca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60522cau; recomp_jump(c, 0x60522cbu); return;
}

void fn_060522cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060522cb RET 0xc */
}

void fn_06052300(X86 *RECOMP_CTX c) {
    {   /* 06052300 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052300u; recomp_jump(c, 0x6052301u); return;
}

void fn_06052301(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06052301 MOV EBP,ESP */
    c->eip = 0x6052301u; recomp_jump(c, 0x6052303u); return;
}

void fn_06052303(X86 *RECOMP_CTX c) {
    {   /* 06052303 SUB ESP,0x24 */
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
    c->eip = 0x6052303u; recomp_jump(c, 0x6052306u); return;
}

void fn_06052306(X86 *RECOMP_CTX c) {
    {   /* 06052306 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052306u; recomp_jump(c, 0x6052307u); return;
}

void fn_06052307(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06052307 MOV EBX,ECX */
    c->eip = 0x6052307u; recomp_jump(c, 0x6052309u); return;
}

void fn_06052309(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06052309 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6052309u; recomp_jump(c, 0x605230fu); return;
}

void fn_0605230f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605230f MOV EAX,dword ptr [ECX] */
    c->eip = 0x605230fu; recomp_jump(c, 0x6052311u); return;
}

void fn_06052311(X86 *RECOMP_CTX c) {
    {   /* 06052311 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052311u; recomp_jump(c, 0x6052312u); return;
}

void fn_06052312(X86 *RECOMP_CTX c) {
    {   /* 06052312 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052312u; recomp_jump(c, 0x6052313u); return;
}

void fn_06052313(X86 *RECOMP_CTX c) {
    {   /* 06052313 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052316u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052313u; recomp_jump(c, 0x6052316u); return;
}

void fn_06052316(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06052316 MOV ESI,EAX */
    c->eip = 0x6052316u; recomp_jump(c, 0x6052318u); return;
}

void fn_06052318(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06052318 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6052318u; recomp_jump(c, 0x605231au); return;
}

void fn_0605231a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605231a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605231au; recomp_jump(c, 0x605231du); return;
}

void fn_0605231d(X86 *RECOMP_CTX c) {
    {   /* 0605231d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605231du; recomp_jump(c, 0x605231eu); return;
}

void fn_0605231e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605231e MOV ECX,ESI */
    c->eip = 0x605231eu; recomp_jump(c, 0x6052320u); return;
}

void fn_06052320(X86 *RECOMP_CTX c) {
    {   /* 06052320 CALL dword ptr [EDI + 0x134] */
        uint32_t t_ = rd32((c->r[7] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052326u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052320u; recomp_jump(c, 0x6052326u); return;
}

void fn_06052326(X86 *RECOMP_CTX c) {
    {   /* 06052326 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052326u; recomp_jump(c, 0x6052327u); return;
}

void fn_06052327(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052327 MOV ECX,ESI */
    c->eip = 0x6052327u; recomp_jump(c, 0x6052329u); return;
}

void fn_06052329(X86 *RECOMP_CTX c) {
    {   /* 06052329 CALL dword ptr [EDI + 0x7c] */
        uint32_t t_ = rd32((c->r[7] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605232cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052329u; recomp_jump(c, 0x605232cu); return;
}

void fn_0605232c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605232c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605232cu; recomp_jump(c, 0x605232fu); return;
}

void fn_0605232f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605232f MOV ESI,EAX */
    c->eip = 0x605232fu; recomp_jump(c, 0x6052331u); return;
}

void fn_06052331(X86 *RECOMP_CTX c) {
    {   /* 06052331 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052337u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052331u; recomp_jump(c, 0x6052337u); return;
}

void fn_06052337(X86 *RECOMP_CTX c) {
    {   /* 06052337 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052337u; recomp_jump(c, 0x6052339u); return;
}

void fn_06052339(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052339u; recomp_jump(c, 0x6052381u); return; }  /* 06052339 JNE 0x6052381 */
    c->eip = 0x6052339u; recomp_jump(c, 0x605233bu); return;
}

void fn_0605233b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605233b FLD double ptr [0x60d79c8] */
    c->eip = 0x605233bu; recomp_jump(c, 0x6052341u); return;
}

void fn_06052341(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 06052341 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x6052341u; recomp_jump(c, 0x6052344u); return;
}

void fn_06052344(X86 *RECOMP_CTX c) {
    {   /* 06052344 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052344u; recomp_jump(c, 0x6052345u); return;
}

void fn_06052345(X86 *RECOMP_CTX c) {
    {   /* 06052345 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6052345u; recomp_jump(c, 0x6052348u); return;
}

void fn_06052348(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06052348 MOV ECX,EBX */
    c->eip = 0x6052348u; recomp_jump(c, 0x605234au); return;
}

void fn_0605234a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0605234a MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x605234au; recomp_jump(c, 0x6052351u); return;
}

void fn_06052351(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06052351 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6052351u; recomp_jump(c, 0x6052355u); return;
}

void fn_06052355(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06052355 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6052355u; recomp_jump(c, 0x6052359u); return;
}

void fn_06052359(X86 *RECOMP_CTX c) {
    {   /* 06052359 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605235eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6052359u; recomp_jump(c, 0x605235eu); return;
}

void fn_0605235e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0605235e LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x605235eu; recomp_jump(c, 0x6052361u); return;
}

void fn_06052361(X86 *RECOMP_CTX c) {
    {   /* 06052361 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052366u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052361u; recomp_jump(c, 0x6052366u); return;
}

void fn_06052366(X86 *RECOMP_CTX c) {
    {   /* 06052366 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6052366u; recomp_jump(c, 0x605236au); return;
}

void fn_0605236a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605236au; recomp_jump(c, 0x60523c8u); return; }  /* 0605236a JNE 0x60523c8 */
    c->eip = 0x605236au; recomp_jump(c, 0x605236cu); return;
}

void fn_0605236c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0605236c MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x605236cu; recomp_jump(c, 0x605236fu); return;
}

void fn_0605236f(X86 *RECOMP_CTX c) {
    {   /* 0605236f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605236fu; recomp_jump(c, 0x6052370u); return;
}

void fn_06052370(X86 *RECOMP_CTX c) {
    {   /* 06052370 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052375u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6052370u; recomp_jump(c, 0x6052375u); return;
}

void fn_06052375(X86 *RECOMP_CTX c) {
    {   /* 06052375 ADD ESP,0x4 */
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
    c->eip = 0x6052375u; recomp_jump(c, 0x6052378u); return;
}

void fn_06052378(X86 *RECOMP_CTX c) {
    {   /* 06052378 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6052378u; recomp_jump(c, 0x6052379u); return;
}

void fn_06052379(X86 *RECOMP_CTX c) {
    {   /* 06052379 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6052379u; recomp_jump(c, 0x605237au); return;
}

void fn_0605237a(X86 *RECOMP_CTX c) {
    {   /* 0605237a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605237au; recomp_jump(c, 0x605237bu); return;
}

void fn_0605237b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605237b MOV ESP,EBP */
    c->eip = 0x605237bu; recomp_jump(c, 0x605237du); return;
}

void fn_0605237d(X86 *RECOMP_CTX c) {
    {   /* 0605237d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605237du; recomp_jump(c, 0x605237eu); return;
}

void fn_0605237e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605237e RET 0xc */
}

void fn_06052381(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06052381 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6052381u; recomp_jump(c, 0x6052383u); return;
}

void fn_06052383(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052383 MOV ECX,ESI */
    c->eip = 0x6052383u; recomp_jump(c, 0x6052385u); return;
}

void fn_06052385(X86 *RECOMP_CTX c) {
    {   /* 06052385 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052388u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052385u; recomp_jump(c, 0x6052388u); return;
}

void fn_06052388(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 06052388 MOVZX EAX,AL */
    c->eip = 0x6052388u; recomp_jump(c, 0x605238bu); return;
}

void fn_0605238b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0605238b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x605238bu; recomp_jump(c, 0x605238eu); return;
}

void fn_0605238e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0605238e LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x605238eu; recomp_jump(c, 0x6052391u); return;
}

void fn_06052391(X86 *RECOMP_CTX c) {
    {   /* 06052391 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052391u; recomp_jump(c, 0x6052392u); return;
}

void fn_06052392(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06052392 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6052392u; recomp_jump(c, 0x6052395u); return;
}

void fn_06052395(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06052395 MOV ECX,EBX */
    c->eip = 0x6052395u; recomp_jump(c, 0x6052397u); return;
}

void fn_06052397(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 06052397 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x6052397u; recomp_jump(c, 0x605239eu); return;
}

void fn_0605239e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0605239e MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x605239eu; recomp_jump(c, 0x60523a2u); return;
}

void fn_060523a2(X86 *RECOMP_CTX c) {
    {   /* 060523a2 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60523a2u; recomp_jump(c, 0x60523a5u); return;
}

void fn_060523a5(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 060523a5 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x60523a5u; recomp_jump(c, 0x60523a9u); return;
}

void fn_060523a9(X86 *RECOMP_CTX c) {
    {   /* 060523a9 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60523aeu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60523a9u; recomp_jump(c, 0x60523aeu); return;
}

void fn_060523ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060523ae LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60523aeu; recomp_jump(c, 0x60523b1u); return;
}

void fn_060523b1(X86 *RECOMP_CTX c) {
    {   /* 060523b1 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60523b6u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60523b1u; recomp_jump(c, 0x60523b6u); return;
}

void fn_060523b6(X86 *RECOMP_CTX c) {
    {   /* 060523b6 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x60523b6u; recomp_jump(c, 0x60523bau); return;
}

void fn_060523ba(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60523bau; recomp_jump(c, 0x60523c8u); return; }  /* 060523ba JNE 0x60523c8 */
    c->eip = 0x60523bau; recomp_jump(c, 0x60523bcu); return;
}

void fn_060523bc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 060523bc MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x60523bcu; recomp_jump(c, 0x60523bfu); return;
}

void fn_060523bf(X86 *RECOMP_CTX c) {
    {   /* 060523bf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60523bfu; recomp_jump(c, 0x60523c0u); return;
}

void fn_060523c0(X86 *RECOMP_CTX c) {
    {   /* 060523c0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60523c5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60523c0u; recomp_jump(c, 0x60523c5u); return;
}

void fn_060523c5(X86 *RECOMP_CTX c) {
    {   /* 060523c5 ADD ESP,0x4 */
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
    c->eip = 0x60523c5u; recomp_jump(c, 0x60523c8u); return;
}

void fn_060523c8(X86 *RECOMP_CTX c) {
    {   /* 060523c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60523c8u; recomp_jump(c, 0x60523c9u); return;
}

void fn_060523c9(X86 *RECOMP_CTX c) {
    {   /* 060523c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60523c9u; recomp_jump(c, 0x60523cau); return;
}

void fn_060523ca(X86 *RECOMP_CTX c) {
    {   /* 060523ca POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60523cau; recomp_jump(c, 0x60523cbu); return;
}

void fn_060523cb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060523cb MOV ESP,EBP */
    c->eip = 0x60523cbu; recomp_jump(c, 0x60523cdu); return;
}

void fn_060523cd(X86 *RECOMP_CTX c) {
    {   /* 060523cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60523cdu; recomp_jump(c, 0x60523ceu); return;
}

void fn_060523ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060523ce RET 0xc */
}

void fn_060523e0(X86 *RECOMP_CTX c) {
    {   /* 060523e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60523e0u; recomp_jump(c, 0x60523e1u); return;
}

void fn_060523e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060523e1 MOV EBP,ESP */
    c->eip = 0x60523e1u; recomp_jump(c, 0x60523e3u); return;
}

void fn_060523e3(X86 *RECOMP_CTX c) {
    {   /* 060523e3 SUB ESP,0x24 */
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
    c->eip = 0x60523e3u; recomp_jump(c, 0x60523e6u); return;
}

void fn_060523e6(X86 *RECOMP_CTX c) {
    {   /* 060523e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60523e6u; recomp_jump(c, 0x60523e7u); return;
}

void fn_060523e7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060523e7 MOV ESI,ECX */
    c->eip = 0x60523e7u; recomp_jump(c, 0x60523e9u); return;
}

void fn_060523e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060523e9 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60523e9u; recomp_jump(c, 0x60523efu); return;
}

void fn_060523ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060523ef MOV EAX,dword ptr [ECX] */
    c->eip = 0x60523efu; recomp_jump(c, 0x60523f1u); return;
}

void fn_060523f1(X86 *RECOMP_CTX c) {
    {   /* 060523f1 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60523f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60523f1u; recomp_jump(c, 0x60523f4u); return;
}

void fn_060523f4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060523f4 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60523f4u; recomp_jump(c, 0x60523f6u); return;
}

void fn_060523f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060523f6 MOV ECX,EAX */
    c->eip = 0x60523f6u; recomp_jump(c, 0x60523f8u); return;
}

void fn_060523f8(X86 *RECOMP_CTX c) {
    {   /* 060523f8 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x60523fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60523f8u; recomp_jump(c, 0x60523fbu); return;
}

void fn_060523fb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060523fb MOV EDX,dword ptr [EAX] */
    c->eip = 0x60523fbu; recomp_jump(c, 0x60523fdu); return;
}

void fn_060523fd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060523fd MOV ECX,EAX */
    c->eip = 0x60523fdu; recomp_jump(c, 0x60523ffu); return;
}

void fn_060523ff(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 060523ff MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x60523ffu; recomp_jump(c, 0x6052406u); return;
}

void fn_06052406(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06052406 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6052406u; recomp_jump(c, 0x605240au); return;
}

void fn_0605240a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0605240a MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x605240au; recomp_jump(c, 0x605240eu); return;
}

void fn_0605240e(X86 *RECOMP_CTX c) {
    {   /* 0605240e CALL dword ptr [EDX + 0x4c] */
        uint32_t t_ = rd32((c->r[2] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052411u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605240eu; recomp_jump(c, 0x6052411u); return;
}

void fn_06052411(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 06052411 MOVZX EAX,AL */
    c->eip = 0x6052411u; recomp_jump(c, 0x6052414u); return;
}

void fn_06052414(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06052414 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6052414u; recomp_jump(c, 0x6052417u); return;
}

void fn_06052417(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06052417 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6052417u; recomp_jump(c, 0x605241au); return;
}

void fn_0605241a(X86 *RECOMP_CTX c) {
    {   /* 0605241a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605241au; recomp_jump(c, 0x605241bu); return;
}

void fn_0605241b(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0605241b FILD dword ptr [EBP + -0x4] */
    c->eip = 0x605241bu; recomp_jump(c, 0x605241eu); return;
}

void fn_0605241e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605241e MOV ECX,ESI */
    c->eip = 0x605241eu; recomp_jump(c, 0x6052420u); return;
}

void fn_06052420(X86 *RECOMP_CTX c) {
    {   /* 06052420 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6052420u; recomp_jump(c, 0x6052423u); return;
}

void fn_06052423(X86 *RECOMP_CTX c) {
    {   /* 06052423 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052428u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6052423u; recomp_jump(c, 0x6052428u); return;
}

void fn_06052428(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06052428 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6052428u; recomp_jump(c, 0x605242bu); return;
}

void fn_0605242b(X86 *RECOMP_CTX c) {
    {   /* 0605242b CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052430u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x605242bu; recomp_jump(c, 0x6052430u); return;
}

void fn_06052430(X86 *RECOMP_CTX c) {
    {   /* 06052430 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6052430u; recomp_jump(c, 0x6052434u); return;
}

void fn_06052434(X86 *RECOMP_CTX c) {
    {   /* 06052434 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6052434u; recomp_jump(c, 0x6052435u); return;
}

void fn_06052435(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052435u; recomp_jump(c, 0x6052443u); return; }  /* 06052435 JNE 0x6052443 */
    c->eip = 0x6052435u; recomp_jump(c, 0x6052437u); return;
}

void fn_06052437(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 06052437 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6052437u; recomp_jump(c, 0x605243au); return;
}

void fn_0605243a(X86 *RECOMP_CTX c) {
    {   /* 0605243a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605243au; recomp_jump(c, 0x605243bu); return;
}

void fn_0605243b(X86 *RECOMP_CTX c) {
    {   /* 0605243b CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052440u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605243bu; recomp_jump(c, 0x6052440u); return;
}

void fn_06052440(X86 *RECOMP_CTX c) {
    {   /* 06052440 ADD ESP,0x4 */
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
    c->eip = 0x6052440u; recomp_jump(c, 0x6052443u); return;
}

void fn_06052443(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06052443 MOV ESP,EBP */
    c->eip = 0x6052443u; recomp_jump(c, 0x6052445u); return;
}

void fn_06052445(X86 *RECOMP_CTX c) {
    {   /* 06052445 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6052445u; recomp_jump(c, 0x6052446u); return;
}

void fn_06052446(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06052446 RET 0xc */
}

void fn_06052450(X86 *RECOMP_CTX c) {
    {   /* 06052450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052450u; recomp_jump(c, 0x6052451u); return;
}

void fn_06052451(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06052451 MOV EBP,ESP */
    c->eip = 0x6052451u; recomp_jump(c, 0x6052453u); return;
}

void fn_06052453(X86 *RECOMP_CTX c) {
    {   /* 06052453 SUB ESP,0x24 */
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
    c->eip = 0x6052453u; recomp_jump(c, 0x6052456u); return;
}

void fn_06052456(X86 *RECOMP_CTX c) {
    {   /* 06052456 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052456u; recomp_jump(c, 0x6052457u); return;
}

void fn_06052457(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06052457 MOV ESI,ECX */
    c->eip = 0x6052457u; recomp_jump(c, 0x6052459u); return;
}

void fn_06052459(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06052459 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6052459u; recomp_jump(c, 0x605245fu); return;
}

void fn_0605245f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605245f MOV EAX,dword ptr [ECX] */
    c->eip = 0x605245fu; recomp_jump(c, 0x6052461u); return;
}

void fn_06052461(X86 *RECOMP_CTX c) {
    {   /* 06052461 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052464u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052461u; recomp_jump(c, 0x6052464u); return;
}

void fn_06052464(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06052464 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6052464u; recomp_jump(c, 0x6052466u); return;
}

void fn_06052466(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06052466 MOV ECX,EAX */
    c->eip = 0x6052466u; recomp_jump(c, 0x6052468u); return;
}

void fn_06052468(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 06052468 MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x6052468u; recomp_jump(c, 0x605246fu); return;
}

void fn_0605246f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0605246f MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x605246fu; recomp_jump(c, 0x6052473u); return;
}

void fn_06052473(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06052473 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6052473u; recomp_jump(c, 0x6052477u); return;
}

void fn_06052477(X86 *RECOMP_CTX c) {
    {   /* 06052477 CALL dword ptr [EDX + 0x314] */
        uint32_t t_ = rd32((c->r[2] + 0x314u));
        c->r[4] -= 4; wr32(c->r[4], 0x605247du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052477u; recomp_jump(c, 0x605247du); return;
}

void fn_0605247d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0605247d MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x605247du; recomp_jump(c, 0x6052480u); return;
}

void fn_06052480(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06052480 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6052480u; recomp_jump(c, 0x6052483u); return;
}

void fn_06052483(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 06052483 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x6052483u; recomp_jump(c, 0x6052486u); return;
}

void fn_06052486(X86 *RECOMP_CTX c) {
    {   /* 06052486 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052486u; recomp_jump(c, 0x6052487u); return;
}

void fn_06052487(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052487 MOV ECX,ESI */
    c->eip = 0x6052487u; recomp_jump(c, 0x6052489u); return;
}

void fn_06052489(X86 *RECOMP_CTX c) {
    {   /* 06052489 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6052489u; recomp_jump(c, 0x605248cu); return;
}

void fn_0605248c(X86 *RECOMP_CTX c) {
    {   /* 0605248c CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052491u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605248cu; recomp_jump(c, 0x6052491u); return;
}

void fn_06052491(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06052491 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6052491u; recomp_jump(c, 0x6052494u); return;
}

void fn_06052494(X86 *RECOMP_CTX c) {
    {   /* 06052494 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052499u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052494u; recomp_jump(c, 0x6052499u); return;
}

void fn_06052499(X86 *RECOMP_CTX c) {
    {   /* 06052499 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6052499u; recomp_jump(c, 0x605249du); return;
}

void fn_0605249d(X86 *RECOMP_CTX c) {
    {   /* 0605249d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605249du; recomp_jump(c, 0x605249eu); return;
}

void fn_0605249e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605249eu; recomp_jump(c, 0x60524acu); return; }  /* 0605249e JNE 0x60524ac */
    c->eip = 0x605249eu; recomp_jump(c, 0x60524a0u); return;
}

void fn_060524a0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 060524a0 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x60524a0u; recomp_jump(c, 0x60524a3u); return;
}

void fn_060524a3(X86 *RECOMP_CTX c) {
    {   /* 060524a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60524a3u; recomp_jump(c, 0x60524a4u); return;
}

void fn_060524a4(X86 *RECOMP_CTX c) {
    {   /* 060524a4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60524a9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60524a4u; recomp_jump(c, 0x60524a9u); return;
}

void fn_060524a9(X86 *RECOMP_CTX c) {
    {   /* 060524a9 ADD ESP,0x4 */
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
    c->eip = 0x60524a9u; recomp_jump(c, 0x60524acu); return;
}

void fn_060524ac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060524ac MOV ESP,EBP */
    c->eip = 0x60524acu; recomp_jump(c, 0x60524aeu); return;
}

void fn_060524ae(X86 *RECOMP_CTX c) {
    {   /* 060524ae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60524aeu; recomp_jump(c, 0x60524afu); return;
}

void fn_060524af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060524af RET 0xc */
}

void fn_060524c0(X86 *RECOMP_CTX c) {
    {   /* 060524c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60524c0u; recomp_jump(c, 0x60524c1u); return;
}

void fn_060524c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060524c1 MOV EBP,ESP */
    c->eip = 0x60524c1u; recomp_jump(c, 0x60524c3u); return;
}

void fn_060524c3(X86 *RECOMP_CTX c) {
    {   /* 060524c3 SUB ESP,0x24 */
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
    c->eip = 0x60524c3u; recomp_jump(c, 0x60524c6u); return;
}

void fn_060524c6(X86 *RECOMP_CTX c) {
    {   /* 060524c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60524c6u; recomp_jump(c, 0x60524c7u); return;
}

void fn_060524c7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060524c7 MOV ESI,ECX */
    c->eip = 0x60524c7u; recomp_jump(c, 0x60524c9u); return;
}

void fn_060524c9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060524c9 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60524c9u; recomp_jump(c, 0x60524cfu); return;
}

void fn_060524cf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060524cf MOV EAX,dword ptr [ECX] */
    c->eip = 0x60524cfu; recomp_jump(c, 0x60524d1u); return;
}

void fn_060524d1(X86 *RECOMP_CTX c) {
    {   /* 060524d1 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60524d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60524d1u; recomp_jump(c, 0x60524d4u); return;
}

void fn_060524d4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060524d4 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60524d4u; recomp_jump(c, 0x60524d6u); return;
}

void fn_060524d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060524d6 MOV ECX,EAX */
    c->eip = 0x60524d6u; recomp_jump(c, 0x60524d8u); return;
}

void fn_060524d8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 060524d8 MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x60524d8u; recomp_jump(c, 0x60524dfu); return;
}

void fn_060524df(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 060524df MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x60524dfu; recomp_jump(c, 0x60524e3u); return;
}

void fn_060524e3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 060524e3 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x60524e3u; recomp_jump(c, 0x60524e7u); return;
}

void fn_060524e7(X86 *RECOMP_CTX c) {
    {   /* 060524e7 CALL dword ptr [EDX + 0x304] */
        uint32_t t_ = rd32((c->r[2] + 0x304u));
        c->r[4] -= 4; wr32(c->r[4], 0x60524edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60524e7u; recomp_jump(c, 0x60524edu); return;
}

void fn_060524ed(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060524ed MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60524edu; recomp_jump(c, 0x60524f0u); return;
}

void fn_060524f0(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060524f0 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60524f0u; recomp_jump(c, 0x60524f3u); return;
}

void fn_060524f3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 060524f3 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x60524f3u; recomp_jump(c, 0x60524f6u); return;
}

void fn_060524f6(X86 *RECOMP_CTX c) {
    {   /* 060524f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60524f6u; recomp_jump(c, 0x60524f7u); return;
}

void fn_060524f7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060524f7 MOV ECX,ESI */
    c->eip = 0x60524f7u; recomp_jump(c, 0x60524f9u); return;
}

void fn_060524f9(X86 *RECOMP_CTX c) {
    {   /* 060524f9 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60524f9u; recomp_jump(c, 0x60524fcu); return;
}

void fn_060524fc(X86 *RECOMP_CTX c) {
    {   /* 060524fc CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052501u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60524fcu; recomp_jump(c, 0x6052501u); return;
}

void fn_06052501(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06052501 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6052501u; recomp_jump(c, 0x6052504u); return;
}

void fn_06052504(X86 *RECOMP_CTX c) {
    {   /* 06052504 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052509u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052504u; recomp_jump(c, 0x6052509u); return;
}

void fn_06052509(X86 *RECOMP_CTX c) {
    {   /* 06052509 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6052509u; recomp_jump(c, 0x605250du); return;
}

void fn_0605250d(X86 *RECOMP_CTX c) {
    {   /* 0605250d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605250du; recomp_jump(c, 0x605250eu); return;
}

void fn_0605250e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605250eu; recomp_jump(c, 0x605251cu); return; }  /* 0605250e JNE 0x605251c */
    c->eip = 0x605250eu; recomp_jump(c, 0x6052510u); return;
}

void fn_06052510(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 06052510 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x6052510u; recomp_jump(c, 0x6052513u); return;
}

void fn_06052513(X86 *RECOMP_CTX c) {
    {   /* 06052513 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052513u; recomp_jump(c, 0x6052514u); return;
}

void fn_06052514(X86 *RECOMP_CTX c) {
    {   /* 06052514 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052519u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6052514u; recomp_jump(c, 0x6052519u); return;
}

void fn_06052519(X86 *RECOMP_CTX c) {
    {   /* 06052519 ADD ESP,0x4 */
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
    c->eip = 0x6052519u; recomp_jump(c, 0x605251cu); return;
}

void fn_0605251c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605251c MOV ESP,EBP */
    c->eip = 0x605251cu; recomp_jump(c, 0x605251eu); return;
}

void fn_0605251e(X86 *RECOMP_CTX c) {
    {   /* 0605251e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605251eu; recomp_jump(c, 0x605251fu); return;
}

void fn_0605251f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605251f RET 0xc */
}

void fn_06052530(X86 *RECOMP_CTX c) {
    {   /* 06052530 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052530u; recomp_jump(c, 0x6052531u); return;
}

void fn_06052531(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06052531 MOV EBP,ESP */
    c->eip = 0x6052531u; recomp_jump(c, 0x6052533u); return;
}

void fn_06052533(X86 *RECOMP_CTX c) {
    {   /* 06052533 SUB ESP,0x3c */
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
    c->eip = 0x6052533u; recomp_jump(c, 0x6052536u); return;
}

void fn_06052536(X86 *RECOMP_CTX c) {
    {   /* 06052536 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052536u; recomp_jump(c, 0x6052537u); return;
}

void fn_06052537(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06052537 MOV ESI,ECX */
    c->eip = 0x6052537u; recomp_jump(c, 0x6052539u); return;
}

void fn_06052539(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06052539 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6052539u; recomp_jump(c, 0x605253fu); return;
}

void fn_0605253f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605253f MOV EAX,dword ptr [ECX] */
    c->eip = 0x605253fu; recomp_jump(c, 0x6052541u); return;
}

void fn_06052541(X86 *RECOMP_CTX c) {
    {   /* 06052541 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052544u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052541u; recomp_jump(c, 0x6052544u); return;
}

void fn_06052544(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06052544 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6052544u; recomp_jump(c, 0x6052546u); return;
}

void fn_06052546(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06052546 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052546u; recomp_jump(c, 0x6052549u); return;
}

void fn_06052549(X86 *RECOMP_CTX c) {
    {   /* 06052549 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052549u; recomp_jump(c, 0x605254au); return;
}

void fn_0605254a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605254a MOV ECX,EAX */
    c->eip = 0x605254au; recomp_jump(c, 0x605254cu); return;
}

void fn_0605254c(X86 *RECOMP_CTX c) {
    {   /* 0605254c CALL dword ptr [EDX + 0x30c] */
        uint32_t t_ = rd32((c->r[2] + 0x30cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052552u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605254cu; recomp_jump(c, 0x6052552u); return;
}

void fn_06052552(X86 *RECOMP_CTX c) {
    {   /* 06052552 CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x6052552u; recomp_jump(c, 0x6052556u); return;
}

void fn_06052556(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06052556 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6052556u; recomp_jump(c, 0x6052559u); return;
}

void fn_06052559(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6052559u; recomp_jump(c, 0x605255eu); return; }  /* 06052559 JAE 0x605255e */
    c->eip = 0x6052559u; recomp_jump(c, 0x605255bu); return;
}

void fn_0605255b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0605255b LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x605255bu; recomp_jump(c, 0x605255eu); return;
}

void fn_0605255e(X86 *RECOMP_CTX c) {
    {   /* 0605255e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605255eu; recomp_jump(c, 0x605255fu); return;
}

void fn_0605255f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0605255f LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x605255fu; recomp_jump(c, 0x6052562u); return;
}

void fn_06052562(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 06052562 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x6052562u; recomp_jump(c, 0x6052569u); return;
}

void fn_06052569(X86 *RECOMP_CTX c) {
    {   /* 06052569 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x605256eu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6052569u; recomp_jump(c, 0x605256eu); return;
}

void fn_0605256e(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605256e FLD double ptr [0x60d79c8] */
    c->eip = 0x605256eu; recomp_jump(c, 0x6052574u); return;
}

void fn_06052574(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 06052574 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6052574u; recomp_jump(c, 0x6052577u); return;
}

void fn_06052577(X86 *RECOMP_CTX c) {
    {   /* 06052577 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6052577u; recomp_jump(c, 0x605257au); return;
}

void fn_0605257a(X86 *RECOMP_CTX c) {
    {   /* 0605257a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605257au; recomp_jump(c, 0x605257bu); return;
}

void fn_0605257b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605257b MOV ECX,ESI */
    c->eip = 0x605257bu; recomp_jump(c, 0x605257du); return;
}

void fn_0605257d(X86 *RECOMP_CTX c) {
    {   /* 0605257d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052582u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605257du; recomp_jump(c, 0x6052582u); return;
}

void fn_06052582(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06052582 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6052582u; recomp_jump(c, 0x6052585u); return;
}

void fn_06052585(X86 *RECOMP_CTX c) {
    {   /* 06052585 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605258au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052585u; recomp_jump(c, 0x605258au); return;
}

void fn_0605258a(X86 *RECOMP_CTX c) {
    {   /* 0605258a CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x605258au; recomp_jump(c, 0x605258eu); return;
}

void fn_0605258e(X86 *RECOMP_CTX c) {
    {   /* 0605258e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605258eu; recomp_jump(c, 0x605258fu); return;
}

void fn_0605258f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605258fu; recomp_jump(c, 0x605259du); return; }  /* 0605258f JNE 0x605259d */
    c->eip = 0x605258fu; recomp_jump(c, 0x6052591u); return;
}

void fn_06052591(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 06052591 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x6052591u; recomp_jump(c, 0x6052594u); return;
}

void fn_06052594(X86 *RECOMP_CTX c) {
    {   /* 06052594 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052594u; recomp_jump(c, 0x6052595u); return;
}

void fn_06052595(X86 *RECOMP_CTX c) {
    {   /* 06052595 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605259au);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6052595u; recomp_jump(c, 0x605259au); return;
}

void fn_0605259a(X86 *RECOMP_CTX c) {
    {   /* 0605259a ADD ESP,0x4 */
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
    c->eip = 0x605259au; recomp_jump(c, 0x605259du); return;
}

void fn_0605259d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605259d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605259du; recomp_jump(c, 0x60525a0u); return;
}

void fn_060525a0(X86 *RECOMP_CTX c) {
    {   /* 060525a0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60525a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60525a0u; recomp_jump(c, 0x60525a6u); return;
}

void fn_060525a6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060525a6 MOV ESP,EBP */
    c->eip = 0x60525a6u; recomp_jump(c, 0x60525a8u); return;
}

void fn_060525a8(X86 *RECOMP_CTX c) {
    {   /* 060525a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60525a8u; recomp_jump(c, 0x60525a9u); return;
}

void fn_060525a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060525a9 RET 0xc */
}

void fn_060525b0(X86 *RECOMP_CTX c) {
    {   /* 060525b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60525b0u; recomp_jump(c, 0x60525b1u); return;
}

void fn_060525b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060525b1 MOV EBP,ESP */
    c->eip = 0x60525b1u; recomp_jump(c, 0x60525b3u); return;
}

void fn_060525b3(X86 *RECOMP_CTX c) {
    {   /* 060525b3 SUB ESP,0x58 */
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
    c->eip = 0x60525b3u; recomp_jump(c, 0x60525b6u); return;
}

void fn_060525b6(X86 *RECOMP_CTX c) {
    {   /* 060525b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60525b6u; recomp_jump(c, 0x60525b7u); return;
}

void fn_060525b7(X86 *RECOMP_CTX c) {
    {   /* 060525b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60525b7u; recomp_jump(c, 0x60525b8u); return;
}

void fn_060525b8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060525b8 MOV EDI,ECX */
    c->eip = 0x60525b8u; recomp_jump(c, 0x60525bau); return;
}

void fn_060525ba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060525ba MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60525bau; recomp_jump(c, 0x60525c0u); return;
}

void fn_060525c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060525c0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60525c0u; recomp_jump(c, 0x60525c2u); return;
}

void fn_060525c2(X86 *RECOMP_CTX c) {
    {   /* 060525c2 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60525c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60525c2u; recomp_jump(c, 0x60525c5u); return;
}

void fn_060525c5(X86 *RECOMP_CTX c) {
    {   /* 060525c5 PUSH 0x60d8d40 */
        uint32_t v_ = 0x60d8d40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60525c5u; recomp_jump(c, 0x60525cau); return;
}

void fn_060525ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 060525ca LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x60525cau; recomp_jump(c, 0x60525cdu); return;
}

void fn_060525cd(X86 *RECOMP_CTX c) {
    {   /* 060525cd CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60525d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60525cdu; recomp_jump(c, 0x60525d3u); return;
}

void fn_060525d3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060525d3 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60525d3u; recomp_jump(c, 0x60525d9u); return;
}

void fn_060525d9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060525d9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60525d9u; recomp_jump(c, 0x60525dbu); return;
}

void fn_060525db(X86 *RECOMP_CTX c) {
    {   /* 060525db CALL dword ptr [EDX + 0x5c] */
        uint32_t t_ = rd32((c->r[2] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60525deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60525dbu; recomp_jump(c, 0x60525deu); return;
}

void fn_060525de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060525de LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x60525deu; recomp_jump(c, 0x60525e1u); return;
}

void fn_060525e1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060525e1 MOV ESI,EAX */
    c->eip = 0x60525e1u; recomp_jump(c, 0x60525e3u); return;
}

void fn_060525e3(X86 *RECOMP_CTX c) {
    {   /* 060525e3 CALL dword ptr [0x60d7148] */
        uint32_t t_ = rd32(0x60d7148u);
        c->r[4] -= 4; wr32(c->r[4], 0x60525e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60525e3u; recomp_jump(c, 0x60525e9u); return;
}

void fn_060525e9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060525e9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60525e9u; recomp_jump(c, 0x60525ebu); return;
}

void fn_060525eb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 060525eb LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x60525ebu; recomp_jump(c, 0x60525eeu); return;
}

void fn_060525ee(X86 *RECOMP_CTX c) {
    {   /* 060525ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60525eeu; recomp_jump(c, 0x60525efu); return;
}

void fn_060525ef(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060525ef LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x60525efu; recomp_jump(c, 0x60525f2u); return;
}

void fn_060525f2(X86 *RECOMP_CTX c) {
    {   /* 060525f2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60525f2u; recomp_jump(c, 0x60525f3u); return;
}

void fn_060525f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060525f3 MOV ECX,ESI */
    c->eip = 0x60525f3u; recomp_jump(c, 0x60525f5u); return;
}

void fn_060525f5(X86 *RECOMP_CTX c) {
    {   /* 060525f5 CALL dword ptr [EAX + 0xa8] */
        uint32_t t_ = rd32((c->r[0] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60525fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60525f5u; recomp_jump(c, 0x60525fbu); return;
}

void fn_060525fb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060525fb LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x60525fbu; recomp_jump(c, 0x60525feu); return;
}

void fn_060525fe(X86 *RECOMP_CTX c) {
    {   /* 060525fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60525feu; recomp_jump(c, 0x60525ffu); return;
}

void fn_060525ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060525ff LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60525ffu; recomp_jump(c, 0x6052602u); return;
}

void fn_06052602(X86 *RECOMP_CTX c) {
    {   /* 06052602 CALL dword ptr [0x60d708c] */
        uint32_t t_ = rd32(0x60d708cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6052608u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052602u; recomp_jump(c, 0x6052608u); return;
}

void fn_06052608(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06052608 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6052608u; recomp_jump(c, 0x605260bu); return;
}

void fn_0605260b(X86 *RECOMP_CTX c) {
    {   /* 0605260b CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052611u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605260bu; recomp_jump(c, 0x6052611u); return;
}

void fn_06052611(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 06052611 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x6052611u; recomp_jump(c, 0x6052614u); return;
}

void fn_06052614(X86 *RECOMP_CTX c) {
    {   /* 06052614 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605261au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052614u; recomp_jump(c, 0x605261au); return;
}

void fn_0605261a(X86 *RECOMP_CTX c) {
    {   /* 0605261a PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605261au; recomp_jump(c, 0x605261cu); return;
}

void fn_0605261c(X86 *RECOMP_CTX c) {
    {   /* 0605261c CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052621u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x605261cu; recomp_jump(c, 0x6052621u); return;
}

void fn_06052621(X86 *RECOMP_CTX c) {
    {   /* 06052621 ADD ESP,0x4 */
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
    c->eip = 0x6052621u; recomp_jump(c, 0x6052624u); return;
}

void fn_06052624(X86 *RECOMP_CTX c) {
    {   /* 06052624 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052624u; recomp_jump(c, 0x6052626u); return;
}

void fn_06052626(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6052626u; recomp_jump(c, 0x6052635u); return; }  /* 06052626 JE 0x6052635 */
    c->eip = 0x6052626u; recomp_jump(c, 0x6052628u); return;
}

void fn_06052628(X86 *RECOMP_CTX c) {
    {   /* 06052628 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052628u; recomp_jump(c, 0x605262au); return;
}

void fn_0605262a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605262a MOV ECX,EAX */
    c->eip = 0x605262au; recomp_jump(c, 0x605262cu); return;
}

void fn_0605262c(X86 *RECOMP_CTX c) {
    {   /* 0605262c CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052631u);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x605262cu; recomp_jump(c, 0x6052631u); return;
}

void fn_06052631(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06052631 MOV ESI,EAX */
    c->eip = 0x6052631u; recomp_jump(c, 0x6052633u); return;
}

void fn_06052633(X86 *RECOMP_CTX c) {
    c->eip = 0x6052633u; recomp_jump(c, 0x6052637u); return;  /* 06052633 JMP 0x6052637 */
}

void fn_06052635(X86 *RECOMP_CTX c) {
    {   /* 06052635 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052635u; recomp_jump(c, 0x6052637u); return;
}

void fn_06052637(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06052637 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6052637u; recomp_jump(c, 0x6052639u); return;
}

void fn_06052639(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052639 MOV ECX,ESI */
    c->eip = 0x6052639u; recomp_jump(c, 0x605263bu); return;
}

void fn_0605263b(X86 *RECOMP_CTX c) {
    {   /* 0605263b CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x605263eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605263bu; recomp_jump(c, 0x605263eu); return;
}

void fn_0605263e(X86 *RECOMP_CTX c) {
    {   /* 0605263e CMP dword ptr [EBP + -0x4],0x8 */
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
    c->eip = 0x605263eu; recomp_jump(c, 0x6052642u); return;
}

void fn_06052642(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06052642 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6052642u; recomp_jump(c, 0x6052645u); return;
}

void fn_06052645(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6052645u; recomp_jump(c, 0x605264au); return; }  /* 06052645 JAE 0x605264a */
    c->eip = 0x6052645u; recomp_jump(c, 0x6052647u); return;
}

void fn_06052647(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06052647 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6052647u; recomp_jump(c, 0x605264au); return;
}

void fn_0605264a(X86 *RECOMP_CTX c) {
    {   /* 0605264a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605264au; recomp_jump(c, 0x605264bu); return;
}

void fn_0605264b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0605264b LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x605264bu; recomp_jump(c, 0x605264eu); return;
}

void fn_0605264e(X86 *RECOMP_CTX c) {
    {   /* 0605264e CALL dword ptr [0x60d7160] */
        uint32_t t_ = rd32(0x60d7160u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052654u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605264eu; recomp_jump(c, 0x6052654u); return;
}

void fn_06052654(X86 *RECOMP_CTX c) {
    {   /* 06052654 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052654u; recomp_jump(c, 0x6052659u); return;
}

void fn_06052659(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 06052659 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x6052659u; recomp_jump(c, 0x605265cu); return;
}

void fn_0605265c(X86 *RECOMP_CTX c) {
    {   /* 0605265c CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052661u);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x605265cu; recomp_jump(c, 0x6052661u); return;
}

void fn_06052661(X86 *RECOMP_CTX c) {
    {   /* 06052661 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052661u; recomp_jump(c, 0x6052662u); return;
}

void fn_06052662(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 06052662 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x6052662u; recomp_jump(c, 0x6052665u); return;
}

void fn_06052665(X86 *RECOMP_CTX c) {
    {   /* 06052665 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x605266au);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6052665u; recomp_jump(c, 0x605266au); return;
}

void fn_0605266a(X86 *RECOMP_CTX c) {
    {   /* 0605266a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605266au; recomp_jump(c, 0x605266bu); return;
}

void fn_0605266b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0605266b MOV ECX,EDI */
    c->eip = 0x605266bu; recomp_jump(c, 0x605266du); return;
}

void fn_0605266d(X86 *RECOMP_CTX c) {
    {   /* 0605266d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052672u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605266du; recomp_jump(c, 0x6052672u); return;
}

void fn_06052672(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 06052672 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x6052672u; recomp_jump(c, 0x6052675u); return;
}

void fn_06052675(X86 *RECOMP_CTX c) {
    {   /* 06052675 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605267au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052675u; recomp_jump(c, 0x605267au); return;
}

void fn_0605267a(X86 *RECOMP_CTX c) {
    {   /* 0605267a CMP byte ptr [EBP + -0x50],0xff */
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
    c->eip = 0x605267au; recomp_jump(c, 0x605267eu); return;
}

void fn_0605267e(X86 *RECOMP_CTX c) {
    {   /* 0605267e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605267eu; recomp_jump(c, 0x605267fu); return;
}

void fn_0605267f(X86 *RECOMP_CTX c) {
    {   /* 0605267f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605267fu; recomp_jump(c, 0x6052680u); return;
}

void fn_06052680(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052680u; recomp_jump(c, 0x605268eu); return; }  /* 06052680 JNE 0x605268e */
    c->eip = 0x6052680u; recomp_jump(c, 0x6052682u); return;
}

void fn_06052682(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 06052682 MOV EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x6052682u; recomp_jump(c, 0x6052685u); return;
}

void fn_06052685(X86 *RECOMP_CTX c) {
    {   /* 06052685 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052685u; recomp_jump(c, 0x6052686u); return;
}

void fn_06052686(X86 *RECOMP_CTX c) {
    {   /* 06052686 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605268bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6052686u; recomp_jump(c, 0x605268bu); return;
}

void fn_0605268b(X86 *RECOMP_CTX c) {
    {   /* 0605268b ADD ESP,0x4 */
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
    c->eip = 0x605268bu; recomp_jump(c, 0x605268eu); return;
}

void fn_0605268e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605268e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605268eu; recomp_jump(c, 0x6052691u); return;
}

void fn_06052691(X86 *RECOMP_CTX c) {
    {   /* 06052691 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052697u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052691u; recomp_jump(c, 0x6052697u); return;
}

void fn_06052697(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06052697 MOV ESP,EBP */
    c->eip = 0x6052697u; recomp_jump(c, 0x6052699u); return;
}

void fn_06052699(X86 *RECOMP_CTX c) {
    {   /* 06052699 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6052699u; recomp_jump(c, 0x605269au); return;
}

void fn_0605269a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605269a RET 0xc */
}

void fn_060526a0(X86 *RECOMP_CTX c) {
    {   /* 060526a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60526a0u; recomp_jump(c, 0x60526a1u); return;
}

void fn_060526a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060526a1 MOV EBP,ESP */
    c->eip = 0x60526a1u; recomp_jump(c, 0x60526a3u); return;
}

void fn_060526a3(X86 *RECOMP_CTX c) {
    {   /* 060526a3 SUB ESP,0x28 */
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
    c->eip = 0x60526a3u; recomp_jump(c, 0x60526a6u); return;
}

void fn_060526a6(X86 *RECOMP_CTX c) {
    {   /* 060526a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60526a6u; recomp_jump(c, 0x60526a7u); return;
}

void fn_060526a7(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 060526a7 MOV EBX,ECX */
    c->eip = 0x60526a7u; recomp_jump(c, 0x60526a9u); return;
}

void fn_060526a9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060526a9 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60526a9u; recomp_jump(c, 0x60526afu); return;
}

void fn_060526af(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060526af MOV EAX,dword ptr [ECX] */
    c->eip = 0x60526afu; recomp_jump(c, 0x60526b1u); return;
}

void fn_060526b1(X86 *RECOMP_CTX c) {
    {   /* 060526b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60526b1u; recomp_jump(c, 0x60526b2u); return;
}

void fn_060526b2(X86 *RECOMP_CTX c) {
    {   /* 060526b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60526b2u; recomp_jump(c, 0x60526b3u); return;
}

void fn_060526b3(X86 *RECOMP_CTX c) {
    {   /* 060526b3 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60526b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60526b3u; recomp_jump(c, 0x60526b6u); return;
}

void fn_060526b6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060526b6 MOV ESI,EAX */
    c->eip = 0x60526b6u; recomp_jump(c, 0x60526b8u); return;
}

void fn_060526b8(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060526b8 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60526b8u; recomp_jump(c, 0x60526bau); return;
}

void fn_060526ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060526ba LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60526bau; recomp_jump(c, 0x60526bdu); return;
}

void fn_060526bd(X86 *RECOMP_CTX c) {
    {   /* 060526bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60526bdu; recomp_jump(c, 0x60526beu); return;
}

void fn_060526be(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060526be MOV ECX,ESI */
    c->eip = 0x60526beu; recomp_jump(c, 0x60526c0u); return;
}

void fn_060526c0(X86 *RECOMP_CTX c) {
    {   /* 060526c0 CALL dword ptr [EDI + 0x134] */
        uint32_t t_ = rd32((c->r[7] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x60526c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60526c0u; recomp_jump(c, 0x60526c6u); return;
}

void fn_060526c6(X86 *RECOMP_CTX c) {
    {   /* 060526c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60526c6u; recomp_jump(c, 0x60526c7u); return;
}

void fn_060526c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060526c7 MOV ECX,ESI */
    c->eip = 0x60526c7u; recomp_jump(c, 0x60526c9u); return;
}

void fn_060526c9(X86 *RECOMP_CTX c) {
    {   /* 060526c9 CALL dword ptr [EDI + 0x7c] */
        uint32_t t_ = rd32((c->r[7] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60526ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60526c9u; recomp_jump(c, 0x60526ccu); return;
}

void fn_060526cc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060526cc MOV EDX,dword ptr [EAX] */
    c->eip = 0x60526ccu; recomp_jump(c, 0x60526ceu); return;
}

void fn_060526ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060526ce MOV ECX,EAX */
    c->eip = 0x60526ceu; recomp_jump(c, 0x60526d0u); return;
}

void fn_060526d0(X86 *RECOMP_CTX c) {
    {   /* 060526d0 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60526d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60526d0u; recomp_jump(c, 0x60526d3u); return;
}

void fn_060526d3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060526d3 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60526d3u; recomp_jump(c, 0x60526d6u); return;
}

void fn_060526d6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 060526d6 MOV byte ptr [EBP + -0x1],AL */
    c->eip = 0x60526d6u; recomp_jump(c, 0x60526d9u); return;
}

void fn_060526d9(X86 *RECOMP_CTX c) {
    {   /* 060526d9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60526dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60526d9u; recomp_jump(c, 0x60526dfu); return;
}

void fn_060526df(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffffu)));  /* 060526df MOVZX EAX,byte ptr [EBP + -0x1] */
    c->eip = 0x60526dfu; recomp_jump(c, 0x60526e3u); return;
}

void fn_060526e3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 060526e3 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x60526e3u; recomp_jump(c, 0x60526e6u); return;
}

void fn_060526e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060526e6 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60526e6u; recomp_jump(c, 0x60526e9u); return;
}

void fn_060526e9(X86 *RECOMP_CTX c) {
    {   /* 060526e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60526e9u; recomp_jump(c, 0x60526eau); return;
}

void fn_060526ea(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 060526ea FILD dword ptr [EBP + -0x8] */
    c->eip = 0x60526eau; recomp_jump(c, 0x60526edu); return;
}

void fn_060526ed(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060526ed MOV ECX,EBX */
    c->eip = 0x60526edu; recomp_jump(c, 0x60526efu); return;
}

void fn_060526ef(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x3u));  /* 060526ef MOV dword ptr [EBP + -0x28],0x3 */
    c->eip = 0x60526efu; recomp_jump(c, 0x60526f6u); return;
}

void fn_060526f6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 060526f6 MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x60526f6u; recomp_jump(c, 0x60526fau); return;
}

void fn_060526fa(X86 *RECOMP_CTX c) {
    {   /* 060526fa FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60526fau; recomp_jump(c, 0x60526fdu); return;
}

void fn_060526fd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)(0x0u));  /* 060526fd MOV byte ptr [EBP + -0x1f],0x0 */
    c->eip = 0x60526fdu; recomp_jump(c, 0x6052701u); return;
}

void fn_06052701(X86 *RECOMP_CTX c) {
    {   /* 06052701 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052706u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6052701u; recomp_jump(c, 0x6052706u); return;
}

void fn_06052706(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06052706 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6052706u; recomp_jump(c, 0x6052709u); return;
}

void fn_06052709(X86 *RECOMP_CTX c) {
    {   /* 06052709 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605270eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052709u; recomp_jump(c, 0x605270eu); return;
}

void fn_0605270e(X86 *RECOMP_CTX c) {
    {   /* 0605270e CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x605270eu; recomp_jump(c, 0x6052712u); return;
}

void fn_06052712(X86 *RECOMP_CTX c) {
    {   /* 06052712 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6052712u; recomp_jump(c, 0x6052713u); return;
}

void fn_06052713(X86 *RECOMP_CTX c) {
    {   /* 06052713 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6052713u; recomp_jump(c, 0x6052714u); return;
}

void fn_06052714(X86 *RECOMP_CTX c) {
    {   /* 06052714 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6052714u; recomp_jump(c, 0x6052715u); return;
}

void fn_06052715(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052715u; recomp_jump(c, 0x6052723u); return; }  /* 06052715 JNE 0x6052723 */
    c->eip = 0x6052715u; recomp_jump(c, 0x6052717u); return;
}

void fn_06052717(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 06052717 MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x6052717u; recomp_jump(c, 0x605271au); return;
}

void fn_0605271a(X86 *RECOMP_CTX c) {
    {   /* 0605271a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605271au; recomp_jump(c, 0x605271bu); return;
}

void fn_0605271b(X86 *RECOMP_CTX c) {
    {   /* 0605271b CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052720u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x605271bu; recomp_jump(c, 0x6052720u); return;
}

void fn_06052720(X86 *RECOMP_CTX c) {
    {   /* 06052720 ADD ESP,0x4 */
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
    c->eip = 0x6052720u; recomp_jump(c, 0x6052723u); return;
}

void fn_06052723(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06052723 MOV ESP,EBP */
    c->eip = 0x6052723u; recomp_jump(c, 0x6052725u); return;
}

void fn_06052725(X86 *RECOMP_CTX c) {
    {   /* 06052725 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6052725u; recomp_jump(c, 0x6052726u); return;
}

void fn_06052726(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06052726 RET 0xc */
}

void fn_06052730(X86 *RECOMP_CTX c) {
    {   /* 06052730 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052730u; recomp_jump(c, 0x6052731u); return;
}

void fn_06052731(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06052731 MOV EBP,ESP */
    c->eip = 0x6052731u; recomp_jump(c, 0x6052733u); return;
}

void fn_06052733(X86 *RECOMP_CTX c) {
    {   /* 06052733 SUB ESP,0x3c */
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
    c->eip = 0x6052733u; recomp_jump(c, 0x6052736u); return;
}

void fn_06052736(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06052736 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6052736u; recomp_jump(c, 0x6052739u); return;
}

void fn_06052739(X86 *RECOMP_CTX c) {
    {   /* 06052739 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052739u; recomp_jump(c, 0x605273bu); return;
}

void fn_0605273b(X86 *RECOMP_CTX c) {
    {   /* 0605273b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605273bu; recomp_jump(c, 0x605273cu); return;
}

void fn_0605273c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0605273c MOV ESI,ECX */
    c->eip = 0x605273cu; recomp_jump(c, 0x605273eu); return;
}

void fn_0605273e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0605273e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x605273eu; recomp_jump(c, 0x6052741u); return;
}

void fn_06052741(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6052741u; recomp_jump(c, 0x6052748u); return; }  /* 06052741 JL 0x6052748 */
    c->eip = 0x6052741u; recomp_jump(c, 0x6052743u); return;
}

void fn_06052743(X86 *RECOMP_CTX c) {
    {   /* 06052743 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6052743u; recomp_jump(c, 0x6052746u); return;
}

void fn_06052746(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6052746u; recomp_jump(c, 0x6052749u); return; }  /* 06052746 JL 0x6052749 */
    c->eip = 0x6052746u; recomp_jump(c, 0x6052748u); return;
}

void fn_06052748(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06052748 INT3 */
}

void fn_06052749(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06052749 SHL EAX,0x5 */
    c->eip = 0x6052749u; recomp_jump(c, 0x605274cu); return;
}

void fn_0605274c(X86 *RECOMP_CTX c) {
    {   /* 0605274c ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x605274cu; recomp_jump(c, 0x605274eu); return;
}

void fn_0605274e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605274e MOV ECX,EAX */
    c->eip = 0x605274eu; recomp_jump(c, 0x6052750u); return;
}

void fn_06052750(X86 *RECOMP_CTX c) {
    {   /* 06052750 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052755u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6052750u; recomp_jump(c, 0x6052755u); return;
}

void fn_06052755(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06052755 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6052755u; recomp_jump(c, 0x6052758u); return;
}

void fn_06052758(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06052758 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6052758u; recomp_jump(c, 0x605275cu); return;
}

void fn_0605275c(X86 *RECOMP_CTX c) {
    {   /* 0605275c OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605275cu; recomp_jump(c, 0x605275fu); return;
}

void fn_0605275f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0605275f MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x605275fu; recomp_jump(c, 0x6052762u); return;
}

void fn_06052762(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06052762 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6052762u; recomp_jump(c, 0x6052765u); return;
}

void fn_06052765(X86 *RECOMP_CTX c) {
    {   /* 06052765 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6052765u; recomp_jump(c, 0x6052768u); return;
}

void fn_06052768(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06052768 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6052768u; recomp_jump(c, 0x605276bu); return;
}

void fn_0605276b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0] * 8u;  /* 0605276b LEA ECX,dword ptr [EAX*0x8] */
    c->eip = 0x605276bu; recomp_jump(c, 0x6052772u); return;
}

void fn_06052772(X86 *RECOMP_CTX c) {
    {   /* 06052772 SUB ECX,EAX */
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
    c->eip = 0x6052772u; recomp_jump(c, 0x6052774u); return;
}

void fn_06052774(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06052774 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6052774u; recomp_jump(c, 0x6052777u); return;
}

void fn_06052777(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[1] * 4u + 0x60f87bcu);  /* 06052777 LEA EDX,dword ptr [ECX*0x4 + 0x60f87bc] */
    c->eip = 0x6052777u; recomp_jump(c, 0x605277eu); return;
}

void fn_0605277e(X86 *RECOMP_CTX c) {
    {   /* 0605277e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605277eu; recomp_jump(c, 0x605277fu); return;
}

void fn_0605277f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605277f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605277fu; recomp_jump(c, 0x6052782u); return;
}

void fn_06052782(X86 *RECOMP_CTX c) {
    {   /* 06052782 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x6052788u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052782u; recomp_jump(c, 0x6052788u); return;
}

void fn_06052788(X86 *RECOMP_CTX c) {
    {   /* 06052788 CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x6052788u; recomp_jump(c, 0x605278cu); return;
}

void fn_0605278c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0605278c MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x605278cu; recomp_jump(c, 0x605278fu); return;
}

void fn_0605278f(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x605278fu; recomp_jump(c, 0x6052794u); return; }  /* 0605278f JAE 0x6052794 */
    c->eip = 0x605278fu; recomp_jump(c, 0x6052791u); return;
}

void fn_06052791(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06052791 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6052791u; recomp_jump(c, 0x6052794u); return;
}

void fn_06052794(X86 *RECOMP_CTX c) {
    {   /* 06052794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052794u; recomp_jump(c, 0x6052795u); return;
}

void fn_06052795(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06052795 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6052795u; recomp_jump(c, 0x6052798u); return;
}

void fn_06052798(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 06052798 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x6052798u; recomp_jump(c, 0x605279fu); return;
}

void fn_0605279f(X86 *RECOMP_CTX c) {
    {   /* 0605279f CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60527a4u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x605279fu; recomp_jump(c, 0x60527a4u); return;
}

void fn_060527a4(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060527a4 FLD double ptr [0x60d79c8] */
    c->eip = 0x60527a4u; recomp_jump(c, 0x60527aau); return;
}

void fn_060527aa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 060527aa LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60527aau; recomp_jump(c, 0x60527adu); return;
}

void fn_060527ad(X86 *RECOMP_CTX c) {
    {   /* 060527ad FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60527adu; recomp_jump(c, 0x60527b0u); return;
}

void fn_060527b0(X86 *RECOMP_CTX c) {
    {   /* 060527b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60527b0u; recomp_jump(c, 0x60527b1u); return;
}

void fn_060527b1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060527b1 MOV ECX,ESI */
    c->eip = 0x60527b1u; recomp_jump(c, 0x60527b3u); return;
}

void fn_060527b3(X86 *RECOMP_CTX c) {
    {   /* 060527b3 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60527b8u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60527b3u; recomp_jump(c, 0x60527b8u); return;
}

void fn_060527b8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 060527b8 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60527b8u; recomp_jump(c, 0x60527bbu); return;
}

void fn_060527bb(X86 *RECOMP_CTX c) {
    {   /* 060527bb CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60527c0u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60527bbu; recomp_jump(c, 0x60527c0u); return;
}

void fn_060527c0(X86 *RECOMP_CTX c) {
    {   /* 060527c0 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x60527c0u; recomp_jump(c, 0x60527c4u); return;
}

void fn_060527c4(X86 *RECOMP_CTX c) {
    {   /* 060527c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60527c4u; recomp_jump(c, 0x60527c5u); return;
}

void fn_060527c5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60527c5u; recomp_jump(c, 0x60527d3u); return; }  /* 060527c5 JNE 0x60527d3 */
    c->eip = 0x60527c5u; recomp_jump(c, 0x60527c7u); return;
}

void fn_060527c7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 060527c7 MOV ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60527c7u; recomp_jump(c, 0x60527cau); return;
}

void fn_060527ca(X86 *RECOMP_CTX c) {
    {   /* 060527ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60527cau; recomp_jump(c, 0x60527cbu); return;
}

void fn_060527cb(X86 *RECOMP_CTX c) {
    {   /* 060527cb CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60527d0u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60527cbu; recomp_jump(c, 0x60527d0u); return;
}

void fn_060527d0(X86 *RECOMP_CTX c) {
    {   /* 060527d0 ADD ESP,0x4 */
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
    c->eip = 0x60527d0u; recomp_jump(c, 0x60527d3u); return;
}

void fn_060527d3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060527d3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60527d3u; recomp_jump(c, 0x60527d6u); return;
}

void fn_060527d6(X86 *RECOMP_CTX c) {
    {   /* 060527d6 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60527dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60527d6u; recomp_jump(c, 0x60527dcu); return;
}

void fn_060527dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060527dc MOV ESP,EBP */
    c->eip = 0x60527dcu; recomp_jump(c, 0x60527deu); return;
}

void fn_060527de(X86 *RECOMP_CTX c) {
    {   /* 060527de POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60527deu; recomp_jump(c, 0x60527dfu); return;
}

void fn_060527df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060527df RET 0xc */
}

void fn_060527f0(X86 *RECOMP_CTX c) {
    {   /* 060527f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60527f0u; recomp_jump(c, 0x60527f1u); return;
}

void fn_060527f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060527f1 MOV EBP,ESP */
    c->eip = 0x60527f1u; recomp_jump(c, 0x60527f3u); return;
}

void fn_060527f3(X86 *RECOMP_CTX c) {
    {   /* 060527f3 SUB ESP,0x24 */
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
    c->eip = 0x60527f3u; recomp_jump(c, 0x60527f6u); return;
}

void fn_060527f6(X86 *RECOMP_CTX c) {
    {   /* 060527f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60527f6u; recomp_jump(c, 0x60527f7u); return;
}

void fn_060527f7(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 060527f7 MOV EBX,ECX */
    c->eip = 0x60527f7u; recomp_jump(c, 0x60527f9u); return;
}

void fn_060527f9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060527f9 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60527f9u; recomp_jump(c, 0x60527ffu); return;
}

void fn_060527ff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060527ff MOV EAX,dword ptr [ECX] */
    c->eip = 0x60527ffu; recomp_jump(c, 0x6052801u); return;
}

void fn_06052801(X86 *RECOMP_CTX c) {
    {   /* 06052801 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052801u; recomp_jump(c, 0x6052802u); return;
}

void fn_06052802(X86 *RECOMP_CTX c) {
    {   /* 06052802 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052802u; recomp_jump(c, 0x6052803u); return;
}

void fn_06052803(X86 *RECOMP_CTX c) {
    {   /* 06052803 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052806u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052803u; recomp_jump(c, 0x6052806u); return;
}

void fn_06052806(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06052806 MOV ESI,EAX */
    c->eip = 0x6052806u; recomp_jump(c, 0x6052808u); return;
}

void fn_06052808(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06052808 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6052808u; recomp_jump(c, 0x605280au); return;
}

void fn_0605280a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605280a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605280au; recomp_jump(c, 0x605280du); return;
}

void fn_0605280d(X86 *RECOMP_CTX c) {
    {   /* 0605280d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605280du; recomp_jump(c, 0x605280eu); return;
}

void fn_0605280e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605280e MOV ECX,ESI */
    c->eip = 0x605280eu; recomp_jump(c, 0x6052810u); return;
}

void fn_06052810(X86 *RECOMP_CTX c) {
    {   /* 06052810 CALL dword ptr [EDI + 0x134] */
        uint32_t t_ = rd32((c->r[7] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052816u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052810u; recomp_jump(c, 0x6052816u); return;
}

void fn_06052816(X86 *RECOMP_CTX c) {
    {   /* 06052816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052816u; recomp_jump(c, 0x6052817u); return;
}

void fn_06052817(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052817 MOV ECX,ESI */
    c->eip = 0x6052817u; recomp_jump(c, 0x6052819u); return;
}

void fn_06052819(X86 *RECOMP_CTX c) {
    {   /* 06052819 CALL dword ptr [EDI + 0x7c] */
        uint32_t t_ = rd32((c->r[7] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605281cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052819u; recomp_jump(c, 0x605281cu); return;
}

void fn_0605281c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0605281c MOV EDX,dword ptr [EAX] */
    c->eip = 0x605281cu; recomp_jump(c, 0x605281eu); return;
}

void fn_0605281e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0605281e MOV ECX,EAX */
    c->eip = 0x605281eu; recomp_jump(c, 0x6052820u); return;
}

void fn_06052820(X86 *RECOMP_CTX c) {
    {   /* 06052820 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052823u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052820u; recomp_jump(c, 0x6052823u); return;
}

void fn_06052823(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 06052823 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x6052823u; recomp_jump(c, 0x6052826u); return;
}

void fn_06052826(X86 *RECOMP_CTX c) {
    {   /* 06052826 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052826u; recomp_jump(c, 0x6052828u); return;
}

void fn_06052828(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052828u; recomp_jump(c, 0x605282fu); return; }  /* 06052828 JNE 0x605282f */
    c->eip = 0x6052828u; recomp_jump(c, 0x605282au); return;
}

void fn_0605282a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0605282a MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x605282au; recomp_jump(c, 0x605282du); return;
}

void fn_0605282d(X86 *RECOMP_CTX c) {
    c->eip = 0x605282du; recomp_jump(c, 0x605284au); return;  /* 0605282d JMP 0x605284a */
}

void fn_0605282f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 0605282f MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x605282fu; recomp_jump(c, 0x6052832u); return;
}

void fn_06052832(X86 *RECOMP_CTX c) {
    {   /* 06052832 SUB ECX,EDX */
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
    c->eip = 0x6052832u; recomp_jump(c, 0x6052834u); return;
}

void fn_06052834(X86 *RECOMP_CTX c) {
    c->r[0] = 0xe1fc780fu;  /* 06052834 MOV EAX,0xe1fc780f */
    c->eip = 0x6052834u; recomp_jump(c, 0x6052839u); return;
}

void fn_06052839(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 06052839 IMUL ECX */
    c->eip = 0x6052839u; recomp_jump(c, 0x605283bu); return;
}

void fn_0605283b(X86 *RECOMP_CTX c) {
    {   /* 0605283b ADD EDX,ECX */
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
    c->eip = 0x605283bu; recomp_jump(c, 0x605283du); return;
}

void fn_0605283d(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 0605283d SAR EDX,0x9 */
    c->eip = 0x605283du; recomp_jump(c, 0x6052840u); return;
}

void fn_06052840(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 06052840 MOV EAX,EDX */
    c->eip = 0x6052840u; recomp_jump(c, 0x6052842u); return;
}

void fn_06052842(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 06052842 SHR EAX,0x1f */
    c->eip = 0x6052842u; recomp_jump(c, 0x6052845u); return;
}

void fn_06052845(X86 *RECOMP_CTX c) {
    {   /* 06052845 ADD EAX,EDX */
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
    c->eip = 0x6052845u; recomp_jump(c, 0x6052847u); return;
}

void fn_06052847(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06052847 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6052847u; recomp_jump(c, 0x605284au); return;
}

void fn_0605284a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0605284a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x605284au; recomp_jump(c, 0x605284du); return;
}

void fn_0605284d(X86 *RECOMP_CTX c) {
    {   /* 0605284d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052853u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605284du; recomp_jump(c, 0x6052853u); return;
}

void fn_06052853(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06052853 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6052853u; recomp_jump(c, 0x6052856u); return;
}

void fn_06052856(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06052856 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6052856u; recomp_jump(c, 0x6052859u); return;
}

void fn_06052859(X86 *RECOMP_CTX c) {
    {   /* 06052859 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052859u; recomp_jump(c, 0x605285au); return;
}

void fn_0605285a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0605285a MOV ECX,EBX */
    c->eip = 0x605285au; recomp_jump(c, 0x605285cu); return;
}

void fn_0605285c(X86 *RECOMP_CTX c) {
    {   /* 0605285c FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605285cu; recomp_jump(c, 0x605285fu); return;
}

void fn_0605285f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 0605285f MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x605285fu; recomp_jump(c, 0x6052866u); return;
}

void fn_06052866(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06052866 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6052866u; recomp_jump(c, 0x605286au); return;
}

void fn_0605286a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0605286a MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x605286au; recomp_jump(c, 0x605286eu); return;
}

void fn_0605286e(X86 *RECOMP_CTX c) {
    {   /* 0605286e CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052873u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605286eu; recomp_jump(c, 0x6052873u); return;
}

void fn_06052873(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06052873 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6052873u; recomp_jump(c, 0x6052876u); return;
}

void fn_06052876(X86 *RECOMP_CTX c) {
    {   /* 06052876 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605287bu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052876u; recomp_jump(c, 0x605287bu); return;
}

void fn_0605287b(X86 *RECOMP_CTX c) {
    {   /* 0605287b CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x605287bu; recomp_jump(c, 0x605287fu); return;
}

void fn_0605287f(X86 *RECOMP_CTX c) {
    {   /* 0605287f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605287fu; recomp_jump(c, 0x6052880u); return;
}

void fn_06052880(X86 *RECOMP_CTX c) {
    {   /* 06052880 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6052880u; recomp_jump(c, 0x6052881u); return;
}

void fn_06052881(X86 *RECOMP_CTX c) {
    {   /* 06052881 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6052881u; recomp_jump(c, 0x6052882u); return;
}

void fn_06052882(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052882u; recomp_jump(c, 0x6052890u); return; }  /* 06052882 JNE 0x6052890 */
    c->eip = 0x6052882u; recomp_jump(c, 0x6052884u); return;
}

void fn_06052884(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 06052884 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6052884u; recomp_jump(c, 0x6052887u); return;
}

void fn_06052887(X86 *RECOMP_CTX c) {
    {   /* 06052887 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052887u; recomp_jump(c, 0x6052888u); return;
}

void fn_06052888(X86 *RECOMP_CTX c) {
    {   /* 06052888 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605288du);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6052888u; recomp_jump(c, 0x605288du); return;
}

void fn_0605288d(X86 *RECOMP_CTX c) {
    {   /* 0605288d ADD ESP,0x4 */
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
    c->eip = 0x605288du; recomp_jump(c, 0x6052890u); return;
}

void fn_06052890(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06052890 MOV ESP,EBP */
    c->eip = 0x6052890u; recomp_jump(c, 0x6052892u); return;
}

void fn_06052892(X86 *RECOMP_CTX c) {
    {   /* 06052892 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6052892u; recomp_jump(c, 0x6052893u); return;
}

void fn_06052893(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06052893 RET 0xc */
}

void fn_060528a0(X86 *RECOMP_CTX c) {
    {   /* 060528a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60528a0u; recomp_jump(c, 0x60528a1u); return;
}

void fn_060528a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060528a1 MOV EBP,ESP */
    c->eip = 0x60528a1u; recomp_jump(c, 0x60528a3u); return;
}

void fn_060528a3(X86 *RECOMP_CTX c) {
    {   /* 060528a3 SUB ESP,0x3c */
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
    c->eip = 0x60528a3u; recomp_jump(c, 0x60528a6u); return;
}

void fn_060528a6(X86 *RECOMP_CTX c) {
    {   /* 060528a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60528a6u; recomp_jump(c, 0x60528a7u); return;
}

void fn_060528a7(X86 *RECOMP_CTX c) {
    {   /* 060528a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60528a7u; recomp_jump(c, 0x60528a8u); return;
}

void fn_060528a8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060528a8 MOV EDI,ECX */
    c->eip = 0x60528a8u; recomp_jump(c, 0x60528aau); return;
}

void fn_060528aa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060528aa MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60528aau; recomp_jump(c, 0x60528b0u); return;
}

void fn_060528b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060528b0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60528b0u; recomp_jump(c, 0x60528b2u); return;
}

void fn_060528b2(X86 *RECOMP_CTX c) {
    {   /* 060528b2 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60528b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60528b2u; recomp_jump(c, 0x60528b5u); return;
}

void fn_060528b5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060528b5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60528b5u; recomp_jump(c, 0x60528b8u); return;
}

void fn_060528b8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060528b8 MOV ESI,EAX */
    c->eip = 0x60528b8u; recomp_jump(c, 0x60528bau); return;
}

void fn_060528ba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060528ba MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60528bau; recomp_jump(c, 0x60528bdu); return;
}

void fn_060528bd(X86 *RECOMP_CTX c) {
    {   /* 060528bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60528bdu; recomp_jump(c, 0x60528bfu); return;
}

void fn_060528bf(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60528bfu; recomp_jump(c, 0x60528c6u); return; }  /* 060528bf JL 0x60528c6 */
    c->eip = 0x60528bfu; recomp_jump(c, 0x60528c1u); return;
}

void fn_060528c1(X86 *RECOMP_CTX c) {
    {   /* 060528c1 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60528c1u; recomp_jump(c, 0x60528c4u); return;
}

void fn_060528c4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60528c4u; recomp_jump(c, 0x60528c7u); return; }  /* 060528c4 JL 0x60528c7 */
    c->eip = 0x60528c4u; recomp_jump(c, 0x60528c6u); return;
}

void fn_060528c6(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060528c6 INT3 */
}

void fn_060528c7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060528c7 SHL EAX,0x5 */
    c->eip = 0x60528c7u; recomp_jump(c, 0x60528cau); return;
}

void fn_060528ca(X86 *RECOMP_CTX c) {
    {   /* 060528ca ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60528cau; recomp_jump(c, 0x60528ccu); return;
}

void fn_060528cc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060528cc MOV ECX,EAX */
    c->eip = 0x60528ccu; recomp_jump(c, 0x60528ceu); return;
}

void fn_060528ce(X86 *RECOMP_CTX c) {
    {   /* 060528ce CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60528d3u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x60528ceu; recomp_jump(c, 0x60528d3u); return;
}

void fn_060528d3(X86 *RECOMP_CTX c) {
    {   /* 060528d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60528d3u; recomp_jump(c, 0x60528d4u); return;
}

void fn_060528d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060528d4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60528d4u; recomp_jump(c, 0x60528d7u); return;
}

void fn_060528d7(X86 *RECOMP_CTX c) {
    {   /* 060528d7 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60528ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60528d7u; recomp_jump(c, 0x60528ddu); return;
}

void fn_060528dd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060528dd MOV EDX,dword ptr [ESI] */
    c->eip = 0x60528ddu; recomp_jump(c, 0x60528dfu); return;
}

void fn_060528df(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060528df LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60528dfu; recomp_jump(c, 0x60528e2u); return;
}

void fn_060528e2(X86 *RECOMP_CTX c) {
    {   /* 060528e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60528e2u; recomp_jump(c, 0x60528e3u); return;
}

void fn_060528e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060528e3 MOV ECX,ESI */
    c->eip = 0x60528e3u; recomp_jump(c, 0x60528e5u); return;
}

void fn_060528e5(X86 *RECOMP_CTX c) {
    {   /* 060528e5 CALL dword ptr [EDX + 0x250] */
        uint32_t t_ = rd32((c->r[2] + 0x250u));
        c->r[4] -= 4; wr32(c->r[4], 0x60528ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60528e5u; recomp_jump(c, 0x60528ebu); return;
}

void fn_060528eb(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 060528eb MOVZX ECX,AL */
    c->eip = 0x60528ebu; recomp_jump(c, 0x60528eeu); return;
}

void fn_060528ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 060528ee MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x60528eeu; recomp_jump(c, 0x60528f1u); return;
}

void fn_060528f1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 060528f1 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60528f1u; recomp_jump(c, 0x60528f4u); return;
}

void fn_060528f4(X86 *RECOMP_CTX c) {
    {   /* 060528f4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60528f4u; recomp_jump(c, 0x60528f5u); return;
}

void fn_060528f5(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 060528f5 FILD dword ptr [EBP + 0x10] */
    c->eip = 0x60528f5u; recomp_jump(c, 0x60528f8u); return;
}

void fn_060528f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060528f8 MOV ECX,EDI */
    c->eip = 0x60528f8u; recomp_jump(c, 0x60528fau); return;
}

void fn_060528fa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x3u));  /* 060528fa MOV dword ptr [EBP + -0x3c],0x3 */
    c->eip = 0x60528fau; recomp_jump(c, 0x6052901u); return;
}

void fn_06052901(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 06052901 MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x6052901u; recomp_jump(c, 0x6052905u); return;
}

void fn_06052905(X86 *RECOMP_CTX c) {
    {   /* 06052905 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6052905u; recomp_jump(c, 0x6052908u); return;
}

void fn_06052908(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 06052908 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x6052908u; recomp_jump(c, 0x605290cu); return;
}

void fn_0605290c(X86 *RECOMP_CTX c) {
    {   /* 0605290c CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052911u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605290cu; recomp_jump(c, 0x6052911u); return;
}

void fn_06052911(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06052911 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6052911u; recomp_jump(c, 0x6052914u); return;
}

void fn_06052914(X86 *RECOMP_CTX c) {
    {   /* 06052914 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052919u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052914u; recomp_jump(c, 0x6052919u); return;
}

void fn_06052919(X86 *RECOMP_CTX c) {
    {   /* 06052919 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x6052919u; recomp_jump(c, 0x605291du); return;
}

void fn_0605291d(X86 *RECOMP_CTX c) {
    {   /* 0605291d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605291du; recomp_jump(c, 0x605291eu); return;
}

void fn_0605291e(X86 *RECOMP_CTX c) {
    {   /* 0605291e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605291eu; recomp_jump(c, 0x605291fu); return;
}

void fn_0605291f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605291fu; recomp_jump(c, 0x605292du); return; }  /* 0605291f JNE 0x605292d */
    c->eip = 0x605291fu; recomp_jump(c, 0x6052921u); return;
}

void fn_06052921(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 06052921 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x6052921u; recomp_jump(c, 0x6052924u); return;
}

void fn_06052924(X86 *RECOMP_CTX c) {
    {   /* 06052924 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052924u; recomp_jump(c, 0x6052925u); return;
}

void fn_06052925(X86 *RECOMP_CTX c) {
    {   /* 06052925 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605292au);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6052925u; recomp_jump(c, 0x605292au); return;
}

void fn_0605292a(X86 *RECOMP_CTX c) {
    {   /* 0605292a ADD ESP,0x4 */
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
    c->eip = 0x605292au; recomp_jump(c, 0x605292du); return;
}

void fn_0605292d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605292d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605292du; recomp_jump(c, 0x6052930u); return;
}

void fn_06052930(X86 *RECOMP_CTX c) {
    {   /* 06052930 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052936u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052930u; recomp_jump(c, 0x6052936u); return;
}

void fn_06052936(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06052936 MOV ESP,EBP */
    c->eip = 0x6052936u; recomp_jump(c, 0x6052938u); return;
}

void fn_06052938(X86 *RECOMP_CTX c) {
    {   /* 06052938 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6052938u; recomp_jump(c, 0x6052939u); return;
}

void fn_06052939(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06052939 RET 0xc */
}

void fn_06052940(X86 *RECOMP_CTX c) {
    {   /* 06052940 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052940u; recomp_jump(c, 0x6052941u); return;
}

void fn_06052941(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06052941 MOV EBP,ESP */
    c->eip = 0x6052941u; recomp_jump(c, 0x6052943u); return;
}

void fn_06052943(X86 *RECOMP_CTX c) {
    {   /* 06052943 SUB ESP,0x3c */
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
    c->eip = 0x6052943u; recomp_jump(c, 0x6052946u); return;
}

void fn_06052946(X86 *RECOMP_CTX c) {
    {   /* 06052946 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052946u; recomp_jump(c, 0x6052947u); return;
}

void fn_06052947(X86 *RECOMP_CTX c) {
    {   /* 06052947 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052947u; recomp_jump(c, 0x6052948u); return;
}

void fn_06052948(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06052948 MOV EDI,ECX */
    c->eip = 0x6052948u; recomp_jump(c, 0x605294au); return;
}

void fn_0605294a(X86 *RECOMP_CTX c) {
    {   /* 0605294a PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605294au; recomp_jump(c, 0x605294fu); return;
}

void fn_0605294f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0605294f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x605294fu; recomp_jump(c, 0x6052952u); return;
}

void fn_06052952(X86 *RECOMP_CTX c) {
    {   /* 06052952 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052958u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052952u; recomp_jump(c, 0x6052958u); return;
}

void fn_06052958(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06052958 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6052958u; recomp_jump(c, 0x605295eu); return;
}

void fn_0605295e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605295e MOV EAX,dword ptr [ECX] */
    c->eip = 0x605295eu; recomp_jump(c, 0x6052960u); return;
}

void fn_06052960(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06052960 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052960u; recomp_jump(c, 0x6052963u); return;
}

void fn_06052963(X86 *RECOMP_CTX c) {
    {   /* 06052963 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052963u; recomp_jump(c, 0x6052964u); return;
}

void fn_06052964(X86 *RECOMP_CTX c) {
    {   /* 06052964 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052967u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052964u; recomp_jump(c, 0x6052967u); return;
}

void fn_06052967(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06052967 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052967u; recomp_jump(c, 0x605296au); return;
}

void fn_0605296a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0605296a MOV ESI,EAX */
    c->eip = 0x605296au; recomp_jump(c, 0x605296cu); return;
}

void fn_0605296c(X86 *RECOMP_CTX c) {
    {   /* 0605296c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052972u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605296cu; recomp_jump(c, 0x6052972u); return;
}

void fn_06052972(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06052972 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6052972u; recomp_jump(c, 0x6052975u); return;
}

void fn_06052975(X86 *RECOMP_CTX c) {
    {   /* 06052975 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052975u; recomp_jump(c, 0x6052977u); return;
}

void fn_06052977(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06052977 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6052977u; recomp_jump(c, 0x605297au); return;
}

void fn_0605297a(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605297au; recomp_jump(c, 0x6052981u); return; }  /* 0605297a JL 0x6052981 */
    c->eip = 0x605297au; recomp_jump(c, 0x605297cu); return;
}

void fn_0605297c(X86 *RECOMP_CTX c) {
    {   /* 0605297c CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x605297cu; recomp_jump(c, 0x605297fu); return;
}

void fn_0605297f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605297fu; recomp_jump(c, 0x6052982u); return; }  /* 0605297f JL 0x6052982 */
    c->eip = 0x605297fu; recomp_jump(c, 0x6052981u); return;
}

void fn_06052981(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06052981 INT3 */
}

void fn_06052982(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06052982 SHL EAX,0x5 */
    c->eip = 0x6052982u; recomp_jump(c, 0x6052985u); return;
}

void fn_06052985(X86 *RECOMP_CTX c) {
    {   /* 06052985 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6052985u; recomp_jump(c, 0x6052987u); return;
}

void fn_06052987(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06052987 MOV ECX,EAX */
    c->eip = 0x6052987u; recomp_jump(c, 0x6052989u); return;
}

void fn_06052989(X86 *RECOMP_CTX c) {
    {   /* 06052989 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x605298eu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6052989u; recomp_jump(c, 0x605298eu); return;
}

void fn_0605298e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0605298e FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x605298eu; recomp_jump(c, 0x6052991u); return;
}

void fn_06052991(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06052991 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6052991u; recomp_jump(c, 0x6052995u); return;
}

void fn_06052995(X86 *RECOMP_CTX c) {
    {   /* 06052995 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052995u; recomp_jump(c, 0x6052998u); return;
}

void fn_06052998(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x3u));  /* 06052998 MOV dword ptr [EBP + -0x3c],0x3 */
    c->eip = 0x6052998u; recomp_jump(c, 0x605299fu); return;
}

void fn_0605299f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0605299f MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x605299fu; recomp_jump(c, 0x60529a3u); return;
}

void fn_060529a3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 060529a3 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x60529a3u; recomp_jump(c, 0x60529a7u); return;
}

void fn_060529a7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060529a7 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60529a7u; recomp_jump(c, 0x60529aau); return;
}

void fn_060529aa(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 060529aa FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x60529aau; recomp_jump(c, 0x60529adu); return;
}

void fn_060529ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060529ad MOV EAX,dword ptr [ESI] */
    c->eip = 0x60529adu; recomp_jump(c, 0x60529afu); return;
}

void fn_060529af(X86 *RECOMP_CTX c) {
    {   /* 060529af FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60529afu; recomp_jump(c, 0x60529b2u); return;
}

void fn_060529b2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060529b2 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60529b2u; recomp_jump(c, 0x60529b5u); return;
}

void fn_060529b5(X86 *RECOMP_CTX c) {
    {   /* 060529b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60529b5u; recomp_jump(c, 0x60529b6u); return;
}

void fn_060529b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060529b6 MOV ECX,ESI */
    c->eip = 0x60529b6u; recomp_jump(c, 0x60529b8u); return;
}

void fn_060529b8(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 060529b8 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x60529b8u; recomp_jump(c, 0x60529bbu); return;
}

void fn_060529bb(X86 *RECOMP_CTX c) {
    {   /* 060529bb CALL dword ptr [EAX + 0x10c] */
        uint32_t t_ = rd32((c->r[0] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60529c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60529bbu; recomp_jump(c, 0x60529c1u); return;
}

void fn_060529c1(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 060529c1 MOVZX EDX,AL */
    c->eip = 0x60529c1u; recomp_jump(c, 0x60529c4u); return;
}

void fn_060529c4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 060529c4 MOV dword ptr [EBP + 0x10],EDX */
    c->eip = 0x60529c4u; recomp_jump(c, 0x60529c7u); return;
}

void fn_060529c7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 060529c7 LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60529c7u; recomp_jump(c, 0x60529cau); return;
}

void fn_060529ca(X86 *RECOMP_CTX c) {
    {   /* 060529ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60529cau; recomp_jump(c, 0x60529cbu); return;
}

void fn_060529cb(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 060529cb FILD dword ptr [EBP + 0x10] */
    c->eip = 0x60529cbu; recomp_jump(c, 0x60529ceu); return;
}

void fn_060529ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060529ce MOV ECX,EDI */
    c->eip = 0x60529ceu; recomp_jump(c, 0x60529d0u); return;
}

void fn_060529d0(X86 *RECOMP_CTX c) {
    {   /* 060529d0 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60529d0u; recomp_jump(c, 0x60529d3u); return;
}

void fn_060529d3(X86 *RECOMP_CTX c) {
    {   /* 060529d3 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60529d8u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60529d3u; recomp_jump(c, 0x60529d8u); return;
}

void fn_060529d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 060529d8 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60529d8u; recomp_jump(c, 0x60529dbu); return;
}

void fn_060529db(X86 *RECOMP_CTX c) {
    {   /* 060529db CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60529e0u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60529dbu; recomp_jump(c, 0x60529e0u); return;
}

void fn_060529e0(X86 *RECOMP_CTX c) {
    {   /* 060529e0 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x60529e0u; recomp_jump(c, 0x60529e4u); return;
}

void fn_060529e4(X86 *RECOMP_CTX c) {
    {   /* 060529e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60529e4u; recomp_jump(c, 0x60529e5u); return;
}

void fn_060529e5(X86 *RECOMP_CTX c) {
    {   /* 060529e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60529e5u; recomp_jump(c, 0x60529e6u); return;
}

void fn_060529e6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60529e6u; recomp_jump(c, 0x60529f4u); return; }  /* 060529e6 JNE 0x60529f4 */
    c->eip = 0x60529e6u; recomp_jump(c, 0x60529e8u); return;
}

void fn_060529e8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 060529e8 MOV ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60529e8u; recomp_jump(c, 0x60529ebu); return;
}

void fn_060529eb(X86 *RECOMP_CTX c) {
    {   /* 060529eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60529ebu; recomp_jump(c, 0x60529ecu); return;
}

void fn_060529ec(X86 *RECOMP_CTX c) {
    {   /* 060529ec CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60529f1u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60529ecu; recomp_jump(c, 0x60529f1u); return;
}

void fn_060529f1(X86 *RECOMP_CTX c) {
    {   /* 060529f1 ADD ESP,0x4 */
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
    c->eip = 0x60529f1u; recomp_jump(c, 0x60529f4u); return;
}

void fn_060529f4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060529f4 MOV ESP,EBP */
    c->eip = 0x60529f4u; recomp_jump(c, 0x60529f6u); return;
}

void fn_060529f6(X86 *RECOMP_CTX c) {
    {   /* 060529f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60529f6u; recomp_jump(c, 0x60529f7u); return;
}

void fn_060529f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060529f7 RET 0xc */
}

void fn_06052a00(X86 *RECOMP_CTX c) {
    {   /* 06052a00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052a00u; recomp_jump(c, 0x6052a01u); return;
}

void fn_06052a01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06052a01 MOV EBP,ESP */
    c->eip = 0x6052a01u; recomp_jump(c, 0x6052a03u); return;
}

void fn_06052a03(X86 *RECOMP_CTX c) {
    {   /* 06052a03 SUB ESP,0x3c */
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
    c->eip = 0x6052a03u; recomp_jump(c, 0x6052a06u); return;
}

void fn_06052a06(X86 *RECOMP_CTX c) {
    {   /* 06052a06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052a06u; recomp_jump(c, 0x6052a07u); return;
}

void fn_06052a07(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06052a07 MOV ESI,ECX */
    c->eip = 0x6052a07u; recomp_jump(c, 0x6052a09u); return;
}

void fn_06052a09(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06052a09 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6052a09u; recomp_jump(c, 0x6052a0fu); return;
}

void fn_06052a0f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06052a0f MOV EAX,dword ptr [ECX] */
    c->eip = 0x6052a0fu; recomp_jump(c, 0x6052a11u); return;
}

void fn_06052a11(X86 *RECOMP_CTX c) {
    {   /* 06052a11 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052a14u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052a11u; recomp_jump(c, 0x6052a14u); return;
}

void fn_06052a14(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06052a14 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6052a14u; recomp_jump(c, 0x6052a16u); return;
}

void fn_06052a16(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06052a16 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052a16u; recomp_jump(c, 0x6052a19u); return;
}

void fn_06052a19(X86 *RECOMP_CTX c) {
    {   /* 06052a19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052a19u; recomp_jump(c, 0x6052a1au); return;
}

void fn_06052a1a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06052a1a MOV ECX,EAX */
    c->eip = 0x6052a1au; recomp_jump(c, 0x6052a1cu); return;
}

void fn_06052a1c(X86 *RECOMP_CTX c) {
    {   /* 06052a1c CALL dword ptr [EDX + 0x180] */
        uint32_t t_ = rd32((c->r[2] + 0x180u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052a22u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052a1cu; recomp_jump(c, 0x6052a22u); return;
}

void fn_06052a22(X86 *RECOMP_CTX c) {
    {   /* 06052a22 CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x6052a22u; recomp_jump(c, 0x6052a26u); return;
}

void fn_06052a26(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06052a26 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6052a26u; recomp_jump(c, 0x6052a29u); return;
}

void fn_06052a29(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6052a29u; recomp_jump(c, 0x6052a2eu); return; }  /* 06052a29 JAE 0x6052a2e */
    c->eip = 0x6052a29u; recomp_jump(c, 0x6052a2bu); return;
}

void fn_06052a2b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06052a2b LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6052a2bu; recomp_jump(c, 0x6052a2eu); return;
}

void fn_06052a2e(X86 *RECOMP_CTX c) {
    {   /* 06052a2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052a2eu; recomp_jump(c, 0x6052a2fu); return;
}

void fn_06052a2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06052a2f LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6052a2fu; recomp_jump(c, 0x6052a32u); return;
}

void fn_06052a32(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 06052a32 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x6052a32u; recomp_jump(c, 0x6052a39u); return;
}

void fn_06052a39(X86 *RECOMP_CTX c) {
    {   /* 06052a39 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052a3eu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6052a39u; recomp_jump(c, 0x6052a3eu); return;
}

void fn_06052a3e(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06052a3e FLD double ptr [0x60d79c8] */
    c->eip = 0x6052a3eu; recomp_jump(c, 0x6052a44u); return;
}

void fn_06052a44(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 06052a44 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6052a44u; recomp_jump(c, 0x6052a47u); return;
}

void fn_06052a47(X86 *RECOMP_CTX c) {
    {   /* 06052a47 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6052a47u; recomp_jump(c, 0x6052a4au); return;
}

void fn_06052a4a(X86 *RECOMP_CTX c) {
    {   /* 06052a4a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052a4au; recomp_jump(c, 0x6052a4bu); return;
}

void fn_06052a4b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052a4b MOV ECX,ESI */
    c->eip = 0x6052a4bu; recomp_jump(c, 0x6052a4du); return;
}

void fn_06052a4d(X86 *RECOMP_CTX c) {
    {   /* 06052a4d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052a52u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6052a4du; recomp_jump(c, 0x6052a52u); return;
}

void fn_06052a52(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06052a52 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6052a52u; recomp_jump(c, 0x6052a55u); return;
}

void fn_06052a55(X86 *RECOMP_CTX c) {
    {   /* 06052a55 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052a5au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052a55u; recomp_jump(c, 0x6052a5au); return;
}

void fn_06052a5a(X86 *RECOMP_CTX c) {
    {   /* 06052a5a CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x6052a5au; recomp_jump(c, 0x6052a5eu); return;
}

void fn_06052a5e(X86 *RECOMP_CTX c) {
    {   /* 06052a5e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6052a5eu; recomp_jump(c, 0x6052a5fu); return;
}

void fn_06052a5f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052a5fu; recomp_jump(c, 0x6052a6du); return; }  /* 06052a5f JNE 0x6052a6d */
    c->eip = 0x6052a5fu; recomp_jump(c, 0x6052a61u); return;
}

void fn_06052a61(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 06052a61 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x6052a61u; recomp_jump(c, 0x6052a64u); return;
}

void fn_06052a64(X86 *RECOMP_CTX c) {
    {   /* 06052a64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052a64u; recomp_jump(c, 0x6052a65u); return;
}

void fn_06052a65(X86 *RECOMP_CTX c) {
    {   /* 06052a65 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052a6au);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6052a65u; recomp_jump(c, 0x6052a6au); return;
}

void fn_06052a6a(X86 *RECOMP_CTX c) {
    {   /* 06052a6a ADD ESP,0x4 */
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
    c->eip = 0x6052a6au; recomp_jump(c, 0x6052a6du); return;
}

void fn_06052a6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06052a6d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052a6du; recomp_jump(c, 0x6052a70u); return;
}

void fn_06052a70(X86 *RECOMP_CTX c) {
    {   /* 06052a70 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052a76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052a70u; recomp_jump(c, 0x6052a76u); return;
}

void fn_06052a76(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06052a76 MOV ESP,EBP */
    c->eip = 0x6052a76u; recomp_jump(c, 0x6052a78u); return;
}

void fn_06052a78(X86 *RECOMP_CTX c) {
    {   /* 06052a78 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6052a78u; recomp_jump(c, 0x6052a79u); return;
}

void fn_06052a79(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06052a79 RET 0xc */
}

void fn_06052a80(X86 *RECOMP_CTX c) {
    {   /* 06052a80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052a80u; recomp_jump(c, 0x6052a81u); return;
}

void fn_06052a81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06052a81 MOV EBP,ESP */
    c->eip = 0x6052a81u; recomp_jump(c, 0x6052a83u); return;
}

void fn_06052a83(X86 *RECOMP_CTX c) {
    {   /* 06052a83 SUB ESP,0x24 */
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
    c->eip = 0x6052a83u; recomp_jump(c, 0x6052a86u); return;
}

void fn_06052a86(X86 *RECOMP_CTX c) {
    {   /* 06052a86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052a86u; recomp_jump(c, 0x6052a87u); return;
}

void fn_06052a87(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06052a87 MOV ESI,ECX */
    c->eip = 0x6052a87u; recomp_jump(c, 0x6052a89u); return;
}

void fn_06052a89(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06052a89 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6052a89u; recomp_jump(c, 0x6052a8fu); return;
}

void fn_06052a8f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06052a8f MOV EAX,dword ptr [ECX] */
    c->eip = 0x6052a8fu; recomp_jump(c, 0x6052a91u); return;
}

void fn_06052a91(X86 *RECOMP_CTX c) {
    {   /* 06052a91 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052a94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052a91u; recomp_jump(c, 0x6052a94u); return;
}

void fn_06052a94(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06052a94 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6052a94u; recomp_jump(c, 0x6052a96u); return;
}

void fn_06052a96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06052a96 MOV ECX,EAX */
    c->eip = 0x6052a96u; recomp_jump(c, 0x6052a98u); return;
}

void fn_06052a98(X86 *RECOMP_CTX c) {
    {   /* 06052a98 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052a9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052a98u; recomp_jump(c, 0x6052a9bu); return;
}

void fn_06052a9b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06052a9b MOV EDX,dword ptr [EAX] */
    c->eip = 0x6052a9bu; recomp_jump(c, 0x6052a9du); return;
}

void fn_06052a9d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06052a9d MOV ECX,EAX */
    c->eip = 0x6052a9du; recomp_jump(c, 0x6052a9fu); return;
}

void fn_06052a9f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 06052a9f MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x6052a9fu; recomp_jump(c, 0x6052aa6u); return;
}

void fn_06052aa6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 06052aa6 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x6052aa6u; recomp_jump(c, 0x6052aaau); return;
}

void fn_06052aaa(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 06052aaa MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x6052aaau; recomp_jump(c, 0x6052aaeu); return;
}

void fn_06052aae(X86 *RECOMP_CTX c) {
    {   /* 06052aae CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052ab1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052aaeu; recomp_jump(c, 0x6052ab1u); return;
}

void fn_06052ab1(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 06052ab1 MOVZX EAX,AL */
    c->eip = 0x6052ab1u; recomp_jump(c, 0x6052ab4u); return;
}

void fn_06052ab4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06052ab4 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6052ab4u; recomp_jump(c, 0x6052ab7u); return;
}

void fn_06052ab7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06052ab7 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6052ab7u; recomp_jump(c, 0x6052abau); return;
}

void fn_06052aba(X86 *RECOMP_CTX c) {
    {   /* 06052aba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052abau; recomp_jump(c, 0x6052abbu); return;
}

void fn_06052abb(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06052abb FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6052abbu; recomp_jump(c, 0x6052abeu); return;
}

void fn_06052abe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052abe MOV ECX,ESI */
    c->eip = 0x6052abeu; recomp_jump(c, 0x6052ac0u); return;
}

void fn_06052ac0(X86 *RECOMP_CTX c) {
    {   /* 06052ac0 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6052ac0u; recomp_jump(c, 0x6052ac3u); return;
}

void fn_06052ac3(X86 *RECOMP_CTX c) {
    {   /* 06052ac3 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052ac8u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6052ac3u; recomp_jump(c, 0x6052ac8u); return;
}

void fn_06052ac8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06052ac8 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6052ac8u; recomp_jump(c, 0x6052acbu); return;
}

void fn_06052acb(X86 *RECOMP_CTX c) {
    {   /* 06052acb CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052ad0u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052acbu; recomp_jump(c, 0x6052ad0u); return;
}

void fn_06052ad0(X86 *RECOMP_CTX c) {
    {   /* 06052ad0 CMP byte ptr [EBP + -0x1c],0xff */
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
    c->eip = 0x6052ad0u; recomp_jump(c, 0x6052ad4u); return;
}

void fn_06052ad4(X86 *RECOMP_CTX c) {
    {   /* 06052ad4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6052ad4u; recomp_jump(c, 0x6052ad5u); return;
}

void fn_06052ad5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052ad5u; recomp_jump(c, 0x6052ae3u); return; }  /* 06052ad5 JNE 0x6052ae3 */
    c->eip = 0x6052ad5u; recomp_jump(c, 0x6052ad7u); return;
}

void fn_06052ad7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 06052ad7 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6052ad7u; recomp_jump(c, 0x6052adau); return;
}

void fn_06052ada(X86 *RECOMP_CTX c) {
    {   /* 06052ada PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052adau; recomp_jump(c, 0x6052adbu); return;
}

void fn_06052adb(X86 *RECOMP_CTX c) {
    {   /* 06052adb CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052ae0u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6052adbu; recomp_jump(c, 0x6052ae0u); return;
}

void fn_06052ae0(X86 *RECOMP_CTX c) {
    {   /* 06052ae0 ADD ESP,0x4 */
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
    c->eip = 0x6052ae0u; recomp_jump(c, 0x6052ae3u); return;
}

void fn_06052ae3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06052ae3 MOV ESP,EBP */
    c->eip = 0x6052ae3u; recomp_jump(c, 0x6052ae5u); return;
}

void fn_06052ae5(X86 *RECOMP_CTX c) {
    {   /* 06052ae5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6052ae5u; recomp_jump(c, 0x6052ae6u); return;
}

void fn_06052ae6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06052ae6 RET 0xc */
}

void fn_06052af0(X86 *RECOMP_CTX c) {
    {   /* 06052af0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052af0u; recomp_jump(c, 0x6052af1u); return;
}

void fn_06052af1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06052af1 MOV EBP,ESP */
    c->eip = 0x6052af1u; recomp_jump(c, 0x6052af3u); return;
}

void fn_06052af3(X86 *RECOMP_CTX c) {
    {   /* 06052af3 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052af3u; recomp_jump(c, 0x6052af6u); return;
}

void fn_06052af6(X86 *RECOMP_CTX c) {
    {   /* 06052af6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052af6u; recomp_jump(c, 0x6052af7u); return;
}

void fn_06052af7(X86 *RECOMP_CTX c) {
    {   /* 06052af7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052af7u; recomp_jump(c, 0x6052af8u); return;
}

void fn_06052af8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06052af8 MOV EDI,ECX */
    c->eip = 0x6052af8u; recomp_jump(c, 0x6052afau); return;
}

void fn_06052afa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06052afa MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6052afau; recomp_jump(c, 0x6052b00u); return;
}

void fn_06052b00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06052b00 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6052b00u; recomp_jump(c, 0x6052b02u); return;
}

void fn_06052b02(X86 *RECOMP_CTX c) {
    {   /* 06052b02 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052b05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052b02u; recomp_jump(c, 0x6052b05u); return;
}

void fn_06052b05(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06052b05 MOV ESI,EAX */
    c->eip = 0x6052b05u; recomp_jump(c, 0x6052b07u); return;
}

void fn_06052b07(X86 *RECOMP_CTX c) {
    {   /* 06052b07 CALL 0x60136b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052b0cu);
        recomp_call(c, 0x60136b0u);
    }
    c->eip = 0x6052b07u; recomp_jump(c, 0x6052b0cu); return;
}

void fn_06052b0c(X86 *RECOMP_CTX c) {
    {   /* 06052b0c CALL 0x60626d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052b11u);
        recomp_call(c, 0x60626d0u);
    }
    c->eip = 0x6052b0cu; recomp_jump(c, 0x6052b11u); return;
}

void fn_06052b11(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 06052b11 LEA EAX,dword ptr [EBP + -0x1] */
    c->eip = 0x6052b11u; recomp_jump(c, 0x6052b14u); return;
}

void fn_06052b14(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)(0x0u));  /* 06052b14 MOV byte ptr [EBP + -0x1],0x0 */
    c->eip = 0x6052b14u; recomp_jump(c, 0x6052b18u); return;
}

void fn_06052b18(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06052b18 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6052b18u; recomp_jump(c, 0x6052b1au); return;
}

void fn_06052b1a(X86 *RECOMP_CTX c) {
    {   /* 06052b1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052b1au; recomp_jump(c, 0x6052b1bu); return;
}

void fn_06052b1b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052b1b MOV ECX,ESI */
    c->eip = 0x6052b1bu; recomp_jump(c, 0x6052b1du); return;
}

void fn_06052b1d(X86 *RECOMP_CTX c) {
    {   /* 06052b1d CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052b23u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052b1du; recomp_jump(c, 0x6052b23u); return;
}

void fn_06052b23(X86 *RECOMP_CTX c) {
    {   /* 06052b23 CMP byte ptr [EBP + -0x1],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffffu);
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
    c->eip = 0x6052b23u; recomp_jump(c, 0x6052b27u); return;
}

void fn_06052b27(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052b27u; recomp_jump(c, 0x6052b9cu); return; }  /* 06052b27 JNE 0x6052b9c */
    c->eip = 0x6052b27u; recomp_jump(c, 0x6052b29u); return;
}

void fn_06052b29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06052b29 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6052b29u; recomp_jump(c, 0x6052b2cu); return;
}

void fn_06052b2c(X86 *RECOMP_CTX c) {
    {   /* 06052b2c CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052b31u);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6052b2cu; recomp_jump(c, 0x6052b31u); return;
}

void fn_06052b31(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06052b31 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6052b31u; recomp_jump(c, 0x6052b33u); return;
}

void fn_06052b33(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052b33 MOV ECX,ESI */
    c->eip = 0x6052b33u; recomp_jump(c, 0x6052b35u); return;
}

void fn_06052b35(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x3u));  /* 06052b35 MOV dword ptr [EBP + -0x2c],0x3 */
    c->eip = 0x6052b35u; recomp_jump(c, 0x6052b3cu); return;
}

void fn_06052b3c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06052b3c MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6052b3cu; recomp_jump(c, 0x6052b40u); return;
}

void fn_06052b40(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06052b40 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6052b40u; recomp_jump(c, 0x6052b44u); return;
}

void fn_06052b44(X86 *RECOMP_CTX c) {
    {   /* 06052b44 CALL dword ptr [EDX + 0x16c] */
        uint32_t t_ = rd32((c->r[2] + 0x16cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052b4au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052b44u; recomp_jump(c, 0x6052b4au); return;
}

void fn_06052b4a(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 06052b4a MOVZX EAX,AL */
    c->eip = 0x6052b4au; recomp_jump(c, 0x6052b4du); return;
}

void fn_06052b4d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 06052b4d MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x6052b4du; recomp_jump(c, 0x6052b50u); return;
}

void fn_06052b50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06052b50 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6052b50u; recomp_jump(c, 0x6052b53u); return;
}

void fn_06052b53(X86 *RECOMP_CTX c) {
    {   /* 06052b53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052b53u; recomp_jump(c, 0x6052b54u); return;
}

void fn_06052b54(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 06052b54 FILD dword ptr [EBP + -0x8] */
    c->eip = 0x6052b54u; recomp_jump(c, 0x6052b57u); return;
}

void fn_06052b57(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06052b57 MOV ECX,EDI */
    c->eip = 0x6052b57u; recomp_jump(c, 0x6052b59u); return;
}

void fn_06052b59(X86 *RECOMP_CTX c) {
    {   /* 06052b59 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6052b59u; recomp_jump(c, 0x6052b5cu); return;
}

void fn_06052b5c(X86 *RECOMP_CTX c) {
    {   /* 06052b5c CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052b61u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6052b5cu; recomp_jump(c, 0x6052b61u); return;
}

void fn_06052b61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06052b61 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6052b61u; recomp_jump(c, 0x6052b64u); return;
}

void fn_06052b64(X86 *RECOMP_CTX c) {
    {   /* 06052b64 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052b69u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052b64u; recomp_jump(c, 0x6052b69u); return;
}

void fn_06052b69(X86 *RECOMP_CTX c) {
    {   /* 06052b69 CMP byte ptr [EBP + -0x24],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    c->eip = 0x6052b69u; recomp_jump(c, 0x6052b6du); return;
}

void fn_06052b6d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052b6du; recomp_jump(c, 0x6052b7bu); return; }  /* 06052b6d JNE 0x6052b7b */
    c->eip = 0x6052b6du; recomp_jump(c, 0x6052b6fu); return;
}

void fn_06052b6f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 06052b6f MOV EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x6052b6fu; recomp_jump(c, 0x6052b72u); return;
}

void fn_06052b72(X86 *RECOMP_CTX c) {
    {   /* 06052b72 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052b72u; recomp_jump(c, 0x6052b73u); return;
}

void fn_06052b73(X86 *RECOMP_CTX c) {
    {   /* 06052b73 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052b78u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6052b73u; recomp_jump(c, 0x6052b78u); return;
}

void fn_06052b78(X86 *RECOMP_CTX c) {
    {   /* 06052b78 ADD ESP,0x4 */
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
    c->eip = 0x6052b78u; recomp_jump(c, 0x6052b7bu); return;
}

void fn_06052b7b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 06052b7b MOV ESI,dword ptr [EBP + -0xc] */
    c->eip = 0x6052b7bu; recomp_jump(c, 0x6052b7eu); return;
}

void fn_06052b7e(X86 *RECOMP_CTX c) {
    {   /* 06052b7e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052b7eu; recomp_jump(c, 0x6052b80u); return;
}

void fn_06052b80(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6052b80u; recomp_jump(c, 0x6052b9cu); return; }  /* 06052b80 JE 0x6052b9c */
    c->eip = 0x6052b80u; recomp_jump(c, 0x6052b82u); return;
}

void fn_06052b82(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06052b82 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6052b82u; recomp_jump(c, 0x6052b84u); return;
}

void fn_06052b84(X86 *RECOMP_CTX c) {
    {   /* 06052b84 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052b84u; recomp_jump(c, 0x6052b86u); return;
}

void fn_06052b86(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052b86 MOV ECX,ESI */
    c->eip = 0x6052b86u; recomp_jump(c, 0x6052b88u); return;
}

void fn_06052b88(X86 *RECOMP_CTX c) {
    {   /* 06052b88 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052b8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052b88u; recomp_jump(c, 0x6052b8bu); return;
}

void fn_06052b8b(X86 *RECOMP_CTX c) {
    {   /* 06052b8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052b8bu; recomp_jump(c, 0x6052b8cu); return;
}

void fn_06052b8c(X86 *RECOMP_CTX c) {
    {   /* 06052b8c CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052b92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052b8cu; recomp_jump(c, 0x6052b92u); return;
}

void fn_06052b92(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06052b92 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6052b92u; recomp_jump(c, 0x6052b94u); return;
}

void fn_06052b94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052b94 MOV ECX,ESI */
    c->eip = 0x6052b94u; recomp_jump(c, 0x6052b96u); return;
}

void fn_06052b96(X86 *RECOMP_CTX c) {
    {   /* 06052b96 CALL dword ptr [EDX + 0x2b4] */
        uint32_t t_ = rd32((c->r[2] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052b9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052b96u; recomp_jump(c, 0x6052b9cu); return;
}

void fn_06052b9c(X86 *RECOMP_CTX c) {
    {   /* 06052b9c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6052b9cu; recomp_jump(c, 0x6052b9du); return;
}

void fn_06052b9d(X86 *RECOMP_CTX c) {
    {   /* 06052b9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6052b9du; recomp_jump(c, 0x6052b9eu); return;
}

void fn_06052b9e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06052b9e MOV ESP,EBP */
    c->eip = 0x6052b9eu; recomp_jump(c, 0x6052ba0u); return;
}

void fn_06052ba0(X86 *RECOMP_CTX c) {
    {   /* 06052ba0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6052ba0u; recomp_jump(c, 0x6052ba1u); return;
}

void fn_06052ba1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06052ba1 RET 0xc */
}

void fn_06052bb0(X86 *RECOMP_CTX c) {
    {   /* 06052bb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052bb0u; recomp_jump(c, 0x6052bb1u); return;
}

void fn_06052bb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06052bb1 MOV EBP,ESP */
    c->eip = 0x6052bb1u; recomp_jump(c, 0x6052bb3u); return;
}

void fn_06052bb3(X86 *RECOMP_CTX c) {
    {   /* 06052bb3 SUB ESP,0x40 */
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
    c->eip = 0x6052bb3u; recomp_jump(c, 0x6052bb6u); return;
}

void fn_06052bb6(X86 *RECOMP_CTX c) {
    {   /* 06052bb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052bb6u; recomp_jump(c, 0x6052bb7u); return;
}

void fn_06052bb7(X86 *RECOMP_CTX c) {
    {   /* 06052bb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052bb7u; recomp_jump(c, 0x6052bb8u); return;
}

void fn_06052bb8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06052bb8 MOV EDI,ECX */
    c->eip = 0x6052bb8u; recomp_jump(c, 0x6052bbau); return;
}

void fn_06052bba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06052bba MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6052bbau; recomp_jump(c, 0x6052bc0u); return;
}

void fn_06052bc0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06052bc0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6052bc0u; recomp_jump(c, 0x6052bc2u); return;
}

void fn_06052bc2(X86 *RECOMP_CTX c) {
    {   /* 06052bc2 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052bc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052bc2u; recomp_jump(c, 0x6052bc5u); return;
}

void fn_06052bc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 06052bc5 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6052bc5u; recomp_jump(c, 0x6052bc8u); return;
}

void fn_06052bc8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06052bc8 MOV ESI,EAX */
    c->eip = 0x6052bc8u; recomp_jump(c, 0x6052bcau); return;
}

void fn_06052bca(X86 *RECOMP_CTX c) {
    {   /* 06052bca CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052bcfu);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6052bcau; recomp_jump(c, 0x6052bcfu); return;
}

void fn_06052bcf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06052bcf MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6052bcfu; recomp_jump(c, 0x6052bd2u); return;
}

void fn_06052bd2(X86 *RECOMP_CTX c) {
    {   /* 06052bd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052bd2u; recomp_jump(c, 0x6052bd4u); return;
}

void fn_06052bd4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06052bd4 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6052bd4u; recomp_jump(c, 0x6052bd7u); return;
}

void fn_06052bd7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6052bd7u; recomp_jump(c, 0x6052bdeu); return; }  /* 06052bd7 JL 0x6052bde */
    c->eip = 0x6052bd7u; recomp_jump(c, 0x6052bd9u); return;
}

void fn_06052bd9(X86 *RECOMP_CTX c) {
    {   /* 06052bd9 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6052bd9u; recomp_jump(c, 0x6052bdcu); return;
}

void fn_06052bdc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6052bdcu; recomp_jump(c, 0x6052bdfu); return; }  /* 06052bdc JL 0x6052bdf */
    c->eip = 0x6052bdcu; recomp_jump(c, 0x6052bdeu); return;
}

void fn_06052bde(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06052bde INT3 */
}

void fn_06052bdf(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06052bdf SHL EAX,0x5 */
    c->eip = 0x6052bdfu; recomp_jump(c, 0x6052be2u); return;
}

void fn_06052be2(X86 *RECOMP_CTX c) {
    {   /* 06052be2 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6052be2u; recomp_jump(c, 0x6052be4u); return;
}

void fn_06052be4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06052be4 MOV ECX,EAX */
    c->eip = 0x6052be4u; recomp_jump(c, 0x6052be6u); return;
}

void fn_06052be6(X86 *RECOMP_CTX c) {
    {   /* 06052be6 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052bebu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6052be6u; recomp_jump(c, 0x6052bebu); return;
}

void fn_06052beb(X86 *RECOMP_CTX c) {
    {   /* 06052beb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052bebu; recomp_jump(c, 0x6052becu); return;
}

void fn_06052bec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06052bec LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6052becu; recomp_jump(c, 0x6052befu); return;
}

void fn_06052bef(X86 *RECOMP_CTX c) {
    {   /* 06052bef CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052bf5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052befu; recomp_jump(c, 0x6052bf5u); return;
}

void fn_06052bf5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06052bf5 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6052bf5u; recomp_jump(c, 0x6052bf7u); return;
}

void fn_06052bf7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052bf7 MOV ECX,ESI */
    c->eip = 0x6052bf7u; recomp_jump(c, 0x6052bf9u); return;
}

void fn_06052bf9(X86 *RECOMP_CTX c) {
    {   /* 06052bf9 CALL dword ptr [EDX + 0x4c] */
        uint32_t t_ = rd32((c->r[2] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052bfcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052bf9u; recomp_jump(c, 0x6052bfcu); return;
}

void fn_06052bfc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06052bfc MOV EDX,dword ptr [EAX] */
    c->eip = 0x6052bfcu; recomp_jump(c, 0x6052bfeu); return;
}

void fn_06052bfe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06052bfe LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6052bfeu; recomp_jump(c, 0x6052c01u); return;
}

void fn_06052c01(X86 *RECOMP_CTX c) {
    {   /* 06052c01 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052c01u; recomp_jump(c, 0x6052c02u); return;
}

void fn_06052c02(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06052c02 MOV ECX,EAX */
    c->eip = 0x6052c02u; recomp_jump(c, 0x6052c04u); return;
}

void fn_06052c04(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 06052c04 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x6052c04u; recomp_jump(c, 0x6052c0bu); return;
}

void fn_06052c0b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06052c0b MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6052c0bu; recomp_jump(c, 0x6052c0fu); return;
}

void fn_06052c0f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06052c0f MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6052c0fu; recomp_jump(c, 0x6052c13u); return;
}

void fn_06052c13(X86 *RECOMP_CTX c) {
    {   /* 06052c13 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052c16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052c13u; recomp_jump(c, 0x6052c16u); return;
}

void fn_06052c16(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 06052c16 MOVZX EDX,AL */
    c->eip = 0x6052c16u; recomp_jump(c, 0x6052c19u); return;
}

void fn_06052c19(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 06052c19 MOV dword ptr [EBP + 0x10],EDX */
    c->eip = 0x6052c19u; recomp_jump(c, 0x6052c1cu); return;
}

void fn_06052c1c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 06052c1c LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x6052c1cu; recomp_jump(c, 0x6052c1fu); return;
}

void fn_06052c1f(X86 *RECOMP_CTX c) {
    {   /* 06052c1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052c1fu; recomp_jump(c, 0x6052c20u); return;
}

void fn_06052c20(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 06052c20 FILD dword ptr [EBP + 0x10] */
    c->eip = 0x6052c20u; recomp_jump(c, 0x6052c23u); return;
}

void fn_06052c23(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06052c23 MOV ECX,EDI */
    c->eip = 0x6052c23u; recomp_jump(c, 0x6052c25u); return;
}

void fn_06052c25(X86 *RECOMP_CTX c) {
    {   /* 06052c25 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6052c25u; recomp_jump(c, 0x6052c28u); return;
}

void fn_06052c28(X86 *RECOMP_CTX c) {
    {   /* 06052c28 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052c2du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6052c28u; recomp_jump(c, 0x6052c2du); return;
}

void fn_06052c2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06052c2d LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6052c2du; recomp_jump(c, 0x6052c30u); return;
}

void fn_06052c30(X86 *RECOMP_CTX c) {
    {   /* 06052c30 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052c35u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052c30u; recomp_jump(c, 0x6052c35u); return;
}

void fn_06052c35(X86 *RECOMP_CTX c) {
    {   /* 06052c35 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6052c35u; recomp_jump(c, 0x6052c39u); return;
}

void fn_06052c39(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052c39u; recomp_jump(c, 0x6052c47u); return; }  /* 06052c39 JNE 0x6052c47 */
    c->eip = 0x6052c39u; recomp_jump(c, 0x6052c3bu); return;
}

void fn_06052c3b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 06052c3b MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6052c3bu; recomp_jump(c, 0x6052c3eu); return;
}

void fn_06052c3e(X86 *RECOMP_CTX c) {
    {   /* 06052c3e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052c3eu; recomp_jump(c, 0x6052c3fu); return;
}

void fn_06052c3f(X86 *RECOMP_CTX c) {
    {   /* 06052c3f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052c44u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6052c3fu; recomp_jump(c, 0x6052c44u); return;
}

void fn_06052c44(X86 *RECOMP_CTX c) {
    {   /* 06052c44 ADD ESP,0x4 */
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
    c->eip = 0x6052c44u; recomp_jump(c, 0x6052c47u); return;
}

void fn_06052c47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06052c47 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6052c47u; recomp_jump(c, 0x6052c4au); return;
}

void fn_06052c4a(X86 *RECOMP_CTX c) {
    {   /* 06052c4a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052c50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052c4au; recomp_jump(c, 0x6052c50u); return;
}

void fn_06052c50(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06052c50 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6052c50u; recomp_jump(c, 0x6052c53u); return;
}

void fn_06052c53(X86 *RECOMP_CTX c) {
    {   /* 06052c53 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052c53u; recomp_jump(c, 0x6052c55u); return;
}

void fn_06052c55(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6052c55u; recomp_jump(c, 0x6052c71u); return; }  /* 06052c55 JE 0x6052c71 */
    c->eip = 0x6052c55u; recomp_jump(c, 0x6052c57u); return;
}

void fn_06052c57(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06052c57 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6052c57u; recomp_jump(c, 0x6052c59u); return;
}

void fn_06052c59(X86 *RECOMP_CTX c) {
    {   /* 06052c59 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052c59u; recomp_jump(c, 0x6052c5bu); return;
}

void fn_06052c5b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052c5b MOV ECX,ESI */
    c->eip = 0x6052c5bu; recomp_jump(c, 0x6052c5du); return;
}

void fn_06052c5d(X86 *RECOMP_CTX c) {
    {   /* 06052c5d CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052c60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052c5du; recomp_jump(c, 0x6052c60u); return;
}

void fn_06052c60(X86 *RECOMP_CTX c) {
    {   /* 06052c60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052c60u; recomp_jump(c, 0x6052c61u); return;
}

void fn_06052c61(X86 *RECOMP_CTX c) {
    {   /* 06052c61 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052c67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052c61u; recomp_jump(c, 0x6052c67u); return;
}

void fn_06052c67(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06052c67 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6052c67u; recomp_jump(c, 0x6052c69u); return;
}

void fn_06052c69(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052c69 MOV ECX,ESI */
    c->eip = 0x6052c69u; recomp_jump(c, 0x6052c6bu); return;
}

void fn_06052c6b(X86 *RECOMP_CTX c) {
    {   /* 06052c6b CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052c71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052c6bu; recomp_jump(c, 0x6052c71u); return;
}

void fn_06052c71(X86 *RECOMP_CTX c) {
    {   /* 06052c71 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6052c71u; recomp_jump(c, 0x6052c72u); return;
}

void fn_06052c72(X86 *RECOMP_CTX c) {
    {   /* 06052c72 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6052c72u; recomp_jump(c, 0x6052c73u); return;
}

void fn_06052c73(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06052c73 MOV ESP,EBP */
    c->eip = 0x6052c73u; recomp_jump(c, 0x6052c75u); return;
}

void fn_06052c75(X86 *RECOMP_CTX c) {
    {   /* 06052c75 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6052c75u; recomp_jump(c, 0x6052c76u); return;
}

void fn_06052c76(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06052c76 RET 0xc */
}

void fn_06052c80(X86 *RECOMP_CTX c) {
    {   /* 06052c80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052c80u; recomp_jump(c, 0x6052c81u); return;
}

void fn_06052c81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06052c81 MOV EBP,ESP */
    c->eip = 0x6052c81u; recomp_jump(c, 0x6052c83u); return;
}

void fn_06052c83(X86 *RECOMP_CTX c) {
    {   /* 06052c83 SUB ESP,0xc8 */
        uint32_t a_ = c->r[4], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052c83u; recomp_jump(c, 0x6052c89u); return;
}

void fn_06052c89(X86 *RECOMP_CTX c) {
    {   /* 06052c89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052c89u; recomp_jump(c, 0x6052c8au); return;
}

void fn_06052c8a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 06052c8a MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x6052c8au; recomp_jump(c, 0x6052c8du); return;
}

void fn_06052c8d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06052c8d MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6052c8du; recomp_jump(c, 0x6052c93u); return;
}

void fn_06052c93(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06052c93 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6052c93u; recomp_jump(c, 0x6052c95u); return;
}

void fn_06052c95(X86 *RECOMP_CTX c) {
    {   /* 06052c95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052c95u; recomp_jump(c, 0x6052c96u); return;
}

void fn_06052c96(X86 *RECOMP_CTX c) {
    {   /* 06052c96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052c96u; recomp_jump(c, 0x6052c97u); return;
}

void fn_06052c97(X86 *RECOMP_CTX c) {
    {   /* 06052c97 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052c9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052c97u; recomp_jump(c, 0x6052c9au); return;
}

void fn_06052c9a(X86 *RECOMP_CTX c) {
    {   /* 06052c9a PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052c9au; recomp_jump(c, 0x6052c9fu); return;
}

void fn_06052c9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06052c9f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052c9fu; recomp_jump(c, 0x6052ca2u); return;
}

void fn_06052ca2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 06052ca2 MOV dword ptr [EBP + -0x48],EAX */
    c->eip = 0x6052ca2u; recomp_jump(c, 0x6052ca5u); return;
}

void fn_06052ca5(X86 *RECOMP_CTX c) {
    {   /* 06052ca5 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052cabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052ca5u; recomp_jump(c, 0x6052cabu); return;
}

void fn_06052cab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06052cab MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6052cabu; recomp_jump(c, 0x6052cb1u); return;
}

void fn_06052cb1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06052cb1 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6052cb1u; recomp_jump(c, 0x6052cb3u); return;
}

void fn_06052cb3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06052cb3 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052cb3u; recomp_jump(c, 0x6052cb6u); return;
}

void fn_06052cb6(X86 *RECOMP_CTX c) {
    {   /* 06052cb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052cb6u; recomp_jump(c, 0x6052cb7u); return;
}

void fn_06052cb7(X86 *RECOMP_CTX c) {
    {   /* 06052cb7 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052cbau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052cb7u; recomp_jump(c, 0x6052cbau); return;
}

void fn_06052cba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06052cba LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052cbau; recomp_jump(c, 0x6052cbdu); return;
}

void fn_06052cbd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06052cbd MOV ESI,EAX */
    c->eip = 0x6052cbdu; recomp_jump(c, 0x6052cbfu); return;
}

void fn_06052cbf(X86 *RECOMP_CTX c) {
    {   /* 06052cbf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052cc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052cbfu; recomp_jump(c, 0x6052cc5u); return;
}

void fn_06052cc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06052cc5 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6052cc5u; recomp_jump(c, 0x6052cc8u); return;
}

void fn_06052cc8(X86 *RECOMP_CTX c) {
    {   /* 06052cc8 CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052ccdu);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6052cc8u; recomp_jump(c, 0x6052ccdu); return;
}

void fn_06052ccd(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06052ccd MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6052ccdu; recomp_jump(c, 0x6052cd0u); return;
}

void fn_06052cd0(X86 *RECOMP_CTX c) {
    {   /* 06052cd0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052cd0u; recomp_jump(c, 0x6052cd2u); return;
}

void fn_06052cd2(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 06052cd2 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x6052cd2u; recomp_jump(c, 0x6052cd5u); return;
}

void fn_06052cd5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6052cd5u; recomp_jump(c, 0x6052cdcu); return; }  /* 06052cd5 JL 0x6052cdc */
    c->eip = 0x6052cd5u; recomp_jump(c, 0x6052cd7u); return;
}

void fn_06052cd7(X86 *RECOMP_CTX c) {
    {   /* 06052cd7 CMP EDI,dword ptr [EBX + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052cd7u; recomp_jump(c, 0x6052cdau); return;
}

void fn_06052cda(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6052cdau; recomp_jump(c, 0x6052cddu); return; }  /* 06052cda JL 0x6052cdd */
    c->eip = 0x6052cdau; recomp_jump(c, 0x6052cdcu); return;
}

void fn_06052cdc(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06052cdc INT3 */
}

void fn_06052cdd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06052cdd MOV ECX,EDI */
    c->eip = 0x6052cddu; recomp_jump(c, 0x6052cdfu); return;
}

void fn_06052cdf(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06052cdf SHL ECX,0x5 */
    c->eip = 0x6052cdfu; recomp_jump(c, 0x6052ce2u); return;
}

void fn_06052ce2(X86 *RECOMP_CTX c) {
    {   /* 06052ce2 ADD ECX,dword ptr [EBX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[3]);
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
    c->eip = 0x6052ce2u; recomp_jump(c, 0x6052ce4u); return;
}

void fn_06052ce4(X86 *RECOMP_CTX c) {
    {   /* 06052ce4 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052ce9u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6052ce4u; recomp_jump(c, 0x6052ce9u); return;
}

void fn_06052ce9(X86 *RECOMP_CTX c) {
    {   /* 06052ce9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052ce9u; recomp_jump(c, 0x6052ceau); return;
}

void fn_06052cea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 06052cea LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0x6052ceau; recomp_jump(c, 0x6052cedu); return;
}

void fn_06052ced(X86 *RECOMP_CTX c) {
    {   /* 06052ced CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052cf3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052cedu; recomp_jump(c, 0x6052cf3u); return;
}

void fn_06052cf3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xffffffffu);  /* 06052cf3 LEA EAX,dword ptr [EDI + -0x1] */
    c->eip = 0x6052cf3u; recomp_jump(c, 0x6052cf6u); return;
}

void fn_06052cf6(X86 *RECOMP_CTX c) {
    {   /* 06052cf6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052cf6u; recomp_jump(c, 0x6052cf8u); return;
}

void fn_06052cf8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6052cf8u; recomp_jump(c, 0x6052cffu); return; }  /* 06052cf8 JL 0x6052cff */
    c->eip = 0x6052cf8u; recomp_jump(c, 0x6052cfau); return;
}

void fn_06052cfa(X86 *RECOMP_CTX c) {
    {   /* 06052cfa CMP EAX,dword ptr [EBX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052cfau; recomp_jump(c, 0x6052cfdu); return;
}

void fn_06052cfd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6052cfdu; recomp_jump(c, 0x6052d00u); return; }  /* 06052cfd JL 0x6052d00 */
    c->eip = 0x6052cfdu; recomp_jump(c, 0x6052cffu); return;
}

void fn_06052cff(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06052cff INT3 */
}

void fn_06052d00(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06052d00 SHL EAX,0x5 */
    c->eip = 0x6052d00u; recomp_jump(c, 0x6052d03u); return;
}

void fn_06052d03(X86 *RECOMP_CTX c) {
    {   /* 06052d03 ADD EAX,dword ptr [EBX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[3]);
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
    c->eip = 0x6052d03u; recomp_jump(c, 0x6052d05u); return;
}

void fn_06052d05(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06052d05 MOV ECX,EAX */
    c->eip = 0x6052d05u; recomp_jump(c, 0x6052d07u); return;
}

void fn_06052d07(X86 *RECOMP_CTX c) {
    {   /* 06052d07 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052d0cu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6052d07u; recomp_jump(c, 0x6052d0cu); return;
}

void fn_06052d0c(X86 *RECOMP_CTX c) {
    {   /* 06052d0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052d0cu; recomp_jump(c, 0x6052d0du); return;
}

void fn_06052d0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06052d0d LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6052d0du; recomp_jump(c, 0x6052d10u); return;
}

void fn_06052d10(X86 *RECOMP_CTX c) {
    {   /* 06052d10 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052d16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052d10u; recomp_jump(c, 0x6052d16u); return;
}

void fn_06052d16(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xfffffffeu);  /* 06052d16 LEA EAX,dword ptr [EDI + -0x2] */
    c->eip = 0x6052d16u; recomp_jump(c, 0x6052d19u); return;
}

void fn_06052d19(X86 *RECOMP_CTX c) {
    {   /* 06052d19 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052d19u; recomp_jump(c, 0x6052d1bu); return;
}

void fn_06052d1b(X86 *RECOMP_CTX c) {
    {   /* 06052d1b CMP EAX,EDI */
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
    c->eip = 0x6052d1bu; recomp_jump(c, 0x6052d1du); return;
}

void fn_06052d1d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6052d1du; recomp_jump(c, 0x6052d24u); return; }  /* 06052d1d JL 0x6052d24 */
    c->eip = 0x6052d1du; recomp_jump(c, 0x6052d1fu); return;
}

void fn_06052d1f(X86 *RECOMP_CTX c) {
    {   /* 06052d1f CMP EAX,dword ptr [EBX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052d1fu; recomp_jump(c, 0x6052d22u); return;
}

void fn_06052d22(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6052d22u; recomp_jump(c, 0x6052d25u); return; }  /* 06052d22 JL 0x6052d25 */
    c->eip = 0x6052d22u; recomp_jump(c, 0x6052d24u); return;
}

void fn_06052d24(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06052d24 INT3 */
}

void fn_06052d25(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06052d25 SHL EAX,0x5 */
    c->eip = 0x6052d25u; recomp_jump(c, 0x6052d28u); return;
}

void fn_06052d28(X86 *RECOMP_CTX c) {
    {   /* 06052d28 ADD EAX,dword ptr [EBX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[3]);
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
    c->eip = 0x6052d28u; recomp_jump(c, 0x6052d2au); return;
}

void fn_06052d2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06052d2a MOV ECX,EAX */
    c->eip = 0x6052d2au; recomp_jump(c, 0x6052d2cu); return;
}

void fn_06052d2c(X86 *RECOMP_CTX c) {
    {   /* 06052d2c CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052d31u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6052d2cu; recomp_jump(c, 0x6052d31u); return;
}

void fn_06052d31(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06052d31 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6052d31u; recomp_jump(c, 0x6052d34u); return;
}

void fn_06052d34(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06052d34 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6052d34u; recomp_jump(c, 0x6052d38u); return;
}

void fn_06052d38(X86 *RECOMP_CTX c) {
    {   /* 06052d38 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052d38u; recomp_jump(c, 0x6052d3bu); return;
}

void fn_06052d3b(X86 *RECOMP_CTX c) {
    {   /* 06052d3b CMP dword ptr [EBP + -0x2c],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    c->eip = 0x6052d3bu; recomp_jump(c, 0x6052d3fu); return;
}

void fn_06052d3f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06052d3f MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6052d3fu; recomp_jump(c, 0x6052d42u); return;
}

void fn_06052d42(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06052d42 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6052d42u; recomp_jump(c, 0x6052d45u); return;
}

void fn_06052d45(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 06052d45 MOV EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x6052d45u; recomp_jump(c, 0x6052d48u); return;
}

void fn_06052d48(X86 *RECOMP_CTX c) {
    {   /* 06052d48 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6052d48u; recomp_jump(c, 0x6052d4bu); return;
}

void fn_06052d4b(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06052d4b FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6052d4bu; recomp_jump(c, 0x6052d4eu); return;
}

void fn_06052d4e(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6052d4eu; recomp_jump(c, 0x6052d53u); return; }  /* 06052d4e JAE 0x6052d53 */
    c->eip = 0x6052d4eu; recomp_jump(c, 0x6052d50u); return;
}

void fn_06052d50(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 06052d50 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x6052d50u; recomp_jump(c, 0x6052d53u); return;
}

void fn_06052d53(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06052d53 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6052d53u; recomp_jump(c, 0x6052d56u); return;
}

void fn_06052d56(X86 *RECOMP_CTX c) {
    {   /* 06052d56 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052d56u; recomp_jump(c, 0x6052d57u); return;
}

void fn_06052d57(X86 *RECOMP_CTX c) {
    {   /* 06052d57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052d57u; recomp_jump(c, 0x6052d58u); return;
}

void fn_06052d58(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff9cu);  /* 06052d58 LEA EDX,dword ptr [EBP + -0x64] */
    c->eip = 0x6052d58u; recomp_jump(c, 0x6052d5bu); return;
}

void fn_06052d5b(X86 *RECOMP_CTX c) {
    {   /* 06052d5b PUSH 0x60dd398 */
        uint32_t v_ = 0x60dd398u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052d5bu; recomp_jump(c, 0x6052d60u); return;
}

void fn_06052d60(X86 *RECOMP_CTX c) {
    {   /* 06052d60 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052d60u; recomp_jump(c, 0x6052d61u); return;
}

void fn_06052d61(X86 *RECOMP_CTX c) {
    {   /* 06052d61 CALL 0x6003320 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052d66u);
        recomp_call(c, 0x6003320u);
    }
    c->eip = 0x6052d61u; recomp_jump(c, 0x6052d66u); return;
}

void fn_06052d66(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xffffffb8u));  /* 06052d66 MOV EBX,dword ptr [EBP + -0x48] */
    c->eip = 0x6052d66u; recomp_jump(c, 0x6052d69u); return;
}

void fn_06052d69(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 06052d69 MOV EAX,dword ptr [EBX] */
    c->eip = 0x6052d69u; recomp_jump(c, 0x6052d6bu); return;
}

void fn_06052d6b(X86 *RECOMP_CTX c) {
    {   /* 06052d6b ADD ESP,0x10 */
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
    c->eip = 0x6052d6bu; recomp_jump(c, 0x6052d6eu); return;
}

void fn_06052d6e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06052d6e LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6052d6eu; recomp_jump(c, 0x6052d71u); return;
}

void fn_06052d71(X86 *RECOMP_CTX c) {
    {   /* 06052d71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052d71u; recomp_jump(c, 0x6052d72u); return;
}

void fn_06052d72(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06052d72 MOV ECX,EBX */
    c->eip = 0x6052d72u; recomp_jump(c, 0x6052d74u); return;
}

void fn_06052d74(X86 *RECOMP_CTX c) {
    {   /* 06052d74 CALL dword ptr [EAX + 0x250] */
        uint32_t t_ = rd32((c->r[0] + 0x250u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052d7au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052d74u; recomp_jump(c, 0x6052d7au); return;
}

void fn_06052d7a(X86 *RECOMP_CTX c) {
    {   /* 06052d7a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052d7au; recomp_jump(c, 0x6052d7cu); return;
}

void fn_06052d7c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052d7cu; recomp_jump(c, 0x6052e4cu); return; }  /* 06052d7c JNE 0x6052e4c */
    c->eip = 0x6052d7cu; recomp_jump(c, 0x6052d82u); return;
}

void fn_06052d82(X86 *RECOMP_CTX c) {
    {   /* 06052d82 PUSH 0x60dd388 */
        uint32_t v_ = 0x60dd388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052d82u; recomp_jump(c, 0x6052d87u); return;
}

void fn_06052d87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06052d87 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052d87u; recomp_jump(c, 0x6052d8au); return;
}

void fn_06052d8a(X86 *RECOMP_CTX c) {
    {   /* 06052d8a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052d90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052d8au; recomp_jump(c, 0x6052d90u); return;
}

void fn_06052d90(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 06052d90 LEA ECX,dword ptr [EBP + -0x9c] */
    c->eip = 0x6052d90u; recomp_jump(c, 0x6052d96u); return;
}

void fn_06052d96(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(0x1u));  /* 06052d96 MOV dword ptr [EBP + -0xa4],0x1 */
    c->eip = 0x6052d96u; recomp_jump(c, 0x6052da0u); return;
}

void fn_06052da0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff60u), (uint32_t)(c->r[7]));  /* 06052da0 MOV dword ptr [EBP + -0xa0],EDI */
    c->eip = 0x6052da0u; recomp_jump(c, 0x6052da6u); return;
}

void fn_06052da6(X86 *RECOMP_CTX c) {
    {   /* 06052da6 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052dacu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052da6u; recomp_jump(c, 0x6052dacu); return;
}

void fn_06052dac(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06052dac LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052dacu; recomp_jump(c, 0x6052dafu); return;
}

void fn_06052daf(X86 *RECOMP_CTX c) {
    {   /* 06052daf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052dafu; recomp_jump(c, 0x6052db0u); return;
}

void fn_06052db0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 06052db0 LEA ECX,dword ptr [EBP + -0x9c] */
    c->eip = 0x6052db0u; recomp_jump(c, 0x6052db6u); return;
}

void fn_06052db6(X86 *RECOMP_CTX c) {
    {   /* 06052db6 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6052dbcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052db6u; recomp_jump(c, 0x6052dbcu); return;
}

void fn_06052dbc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 06052dbc MOV EAX,dword ptr [EBX] */
    c->eip = 0x6052dbcu; recomp_jump(c, 0x6052dbeu); return;
}

void fn_06052dbe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 06052dbe LEA ECX,dword ptr [EBP + -0xa4] */
    c->eip = 0x6052dbeu; recomp_jump(c, 0x6052dc4u); return;
}

void fn_06052dc4(X86 *RECOMP_CTX c) {
    {   /* 06052dc4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052dc4u; recomp_jump(c, 0x6052dc5u); return;
}

void fn_06052dc5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06052dc5 MOV ECX,EBX */
    c->eip = 0x6052dc5u; recomp_jump(c, 0x6052dc7u); return;
}

void fn_06052dc7(X86 *RECOMP_CTX c) {
    {   /* 06052dc7 CALL dword ptr [EAX + 0x1e4] */
        uint32_t t_ = rd32((c->r[0] + 0x1e4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052dcdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052dc7u; recomp_jump(c, 0x6052dcdu); return;
}

void fn_06052dcd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 06052dcd LEA ECX,dword ptr [EBP + -0x9c] */
    c->eip = 0x6052dcdu; recomp_jump(c, 0x6052dd3u); return;
}

void fn_06052dd3(X86 *RECOMP_CTX c) {
    {   /* 06052dd3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052dd9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052dd3u; recomp_jump(c, 0x6052dd9u); return;
}

void fn_06052dd9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06052dd9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052dd9u; recomp_jump(c, 0x6052ddcu); return;
}

void fn_06052ddc(X86 *RECOMP_CTX c) {
    {   /* 06052ddc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052de2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052ddcu; recomp_jump(c, 0x6052de2u); return;
}

void fn_06052de2(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06052de2 FLD double ptr [0x60d79c8] */
    c->eip = 0x6052de2u; recomp_jump(c, 0x6052de8u); return;
}

void fn_06052de8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 06052de8 MOV ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6052de8u; recomp_jump(c, 0x6052debu); return;
}

void fn_06052deb(X86 *RECOMP_CTX c) {
    {   /* 06052deb FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6052debu; recomp_jump(c, 0x6052deeu); return;
}

void fn_06052dee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06052dee LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6052deeu; recomp_jump(c, 0x6052df1u); return;
}

void fn_06052df1(X86 *RECOMP_CTX c) {
    {   /* 06052df1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052df1u; recomp_jump(c, 0x6052df2u); return;
}

void fn_06052df2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 06052df2 MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x6052df2u; recomp_jump(c, 0x6052df9u); return;
}

void fn_06052df9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06052df9 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6052df9u; recomp_jump(c, 0x6052dfdu); return;
}

void fn_06052dfd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06052dfd MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6052dfdu; recomp_jump(c, 0x6052e01u); return;
}

void fn_06052e01(X86 *RECOMP_CTX c) {
    {   /* 06052e01 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052e06u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6052e01u; recomp_jump(c, 0x6052e06u); return;
}

void fn_06052e06(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06052e06 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6052e06u; recomp_jump(c, 0x6052e09u); return;
}

void fn_06052e09(X86 *RECOMP_CTX c) {
    {   /* 06052e09 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052e0eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052e09u; recomp_jump(c, 0x6052e0eu); return;
}

void fn_06052e0e(X86 *RECOMP_CTX c) {
    {   /* 06052e0e CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6052e0eu; recomp_jump(c, 0x6052e12u); return;
}

void fn_06052e12(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052e12u; recomp_jump(c, 0x6052e20u); return; }  /* 06052e12 JNE 0x6052e20 */
    c->eip = 0x6052e12u; recomp_jump(c, 0x6052e14u); return;
}

void fn_06052e14(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 06052e14 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6052e14u; recomp_jump(c, 0x6052e17u); return;
}

void fn_06052e17(X86 *RECOMP_CTX c) {
    {   /* 06052e17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052e17u; recomp_jump(c, 0x6052e18u); return;
}

void fn_06052e18(X86 *RECOMP_CTX c) {
    {   /* 06052e18 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052e1du);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6052e18u; recomp_jump(c, 0x6052e1du); return;
}

void fn_06052e1d(X86 *RECOMP_CTX c) {
    {   /* 06052e1d ADD ESP,0x4 */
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
    c->eip = 0x6052e1du; recomp_jump(c, 0x6052e20u); return;
}

void fn_06052e20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 06052e20 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x6052e20u; recomp_jump(c, 0x6052e23u); return;
}

void fn_06052e23(X86 *RECOMP_CTX c) {
    {   /* 06052e23 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052e29u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052e23u; recomp_jump(c, 0x6052e29u); return;
}

void fn_06052e29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06052e29 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6052e29u; recomp_jump(c, 0x6052e2cu); return;
}

void fn_06052e2c(X86 *RECOMP_CTX c) {
    {   /* 06052e2c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052e32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052e2cu; recomp_jump(c, 0x6052e32u); return;
}

void fn_06052e32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 06052e32 LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0x6052e32u; recomp_jump(c, 0x6052e35u); return;
}

void fn_06052e35(X86 *RECOMP_CTX c) {
    {   /* 06052e35 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052e3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052e35u; recomp_jump(c, 0x6052e3bu); return;
}

void fn_06052e3b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 06052e3b MOV ESI,dword ptr [EBP + -0x24] */
    c->eip = 0x6052e3bu; recomp_jump(c, 0x6052e3eu); return;
}

void fn_06052e3e(X86 *RECOMP_CTX c) {
    {   /* 06052e3e CMP ESI,EDI */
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
    c->eip = 0x6052e3eu; recomp_jump(c, 0x6052e40u); return;
}

void fn_06052e40(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6052e40u; recomp_jump(c, 0x6052f55u); return; }  /* 06052e40 JE 0x6052f55 */
    c->eip = 0x6052e40u; recomp_jump(c, 0x6052e46u); return;
}

void fn_06052e46(X86 *RECOMP_CTX c) {
    {   /* 06052e46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052e46u; recomp_jump(c, 0x6052e47u); return;
}

void fn_06052e47(X86 *RECOMP_CTX c) {
    c->eip = 0x6052e47u; recomp_jump(c, 0x6052f3du); return;  /* 06052e47 JMP 0x6052f3d */
}

void fn_06052e4c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06052e4c MOV EDX,dword ptr [ESI] */
    c->eip = 0x6052e4cu; recomp_jump(c, 0x6052e4eu); return;
}

void fn_06052e4e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052e4e MOV ECX,ESI */
    c->eip = 0x6052e4eu; recomp_jump(c, 0x6052e50u); return;
}

void fn_06052e50(X86 *RECOMP_CTX c) {
    {   /* 06052e50 CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052e56u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052e50u; recomp_jump(c, 0x6052e56u); return;
}

void fn_06052e56(X86 *RECOMP_CTX c) {
    {   /* 06052e56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052e56u; recomp_jump(c, 0x6052e58u); return;
}

void fn_06052e58(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x6052e58u; recomp_jump(c, 0x6052ec5u); return; }  /* 06052e58 JBE 0x6052ec5 */
    c->eip = 0x6052e58u; recomp_jump(c, 0x6052e5au); return;
}

void fn_06052e5a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 06052e5a LEA EBX,dword ptr [EBX] */
    c->eip = 0x6052e5au; recomp_jump(c, 0x6052e60u); return;
}

void fn_06052e60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06052e60 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6052e60u; recomp_jump(c, 0x6052e62u); return;
}

void fn_06052e62(X86 *RECOMP_CTX c) {
    {   /* 06052e62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052e62u; recomp_jump(c, 0x6052e63u); return;
}

void fn_06052e63(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052e63 MOV ECX,ESI */
    c->eip = 0x6052e63u; recomp_jump(c, 0x6052e65u); return;
}

void fn_06052e65(X86 *RECOMP_CTX c) {
    {   /* 06052e65 CALL dword ptr [EAX + 0x124] */
        uint32_t t_ = rd32((c->r[0] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052e6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052e65u; recomp_jump(c, 0x6052e6bu); return;
}

void fn_06052e6b(X86 *RECOMP_CTX c) {
    {   /* 06052e6b CMP dword ptr [EAX + 0x34],0x10 */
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
    c->eip = 0x6052e6bu; recomp_jump(c, 0x6052e6fu); return;
}

void fn_06052e6f(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6052e6fu; recomp_jump(c, 0x6052e76u); return; }  /* 06052e6f JB 0x6052e76 */
    c->eip = 0x6052e6fu; recomp_jump(c, 0x6052e71u); return;
}

void fn_06052e71(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 06052e71 MOV ECX,dword ptr [EAX + 0x20] */
    c->eip = 0x6052e71u; recomp_jump(c, 0x6052e74u); return;
}

void fn_06052e74(X86 *RECOMP_CTX c) {
    c->eip = 0x6052e74u; recomp_jump(c, 0x6052e79u); return;  /* 06052e74 JMP 0x6052e79 */
}

void fn_06052e76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x20u);  /* 06052e76 LEA ECX,dword ptr [EAX + 0x20] */
    c->eip = 0x6052e76u; recomp_jump(c, 0x6052e79u); return;
}

void fn_06052e79(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x38u));  /* 06052e79 MOV EDX,dword ptr [EAX + 0x38] */
    c->eip = 0x6052e79u; recomp_jump(c, 0x6052e7cu); return;
}

void fn_06052e7c(X86 *RECOMP_CTX c) {
    {   /* 06052e7c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052e7cu; recomp_jump(c, 0x6052e7du); return;
}

void fn_06052e7d(X86 *RECOMP_CTX c) {
    {   /* 06052e7d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052e7du; recomp_jump(c, 0x6052e7eu); return;
}

void fn_06052e7e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 06052e7e LEA EAX,dword ptr [EBP + -0x9c] */
    c->eip = 0x6052e7eu; recomp_jump(c, 0x6052e84u); return;
}

void fn_06052e84(X86 *RECOMP_CTX c) {
    {   /* 06052e84 PUSH 0x60dd398 */
        uint32_t v_ = 0x60dd398u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052e84u; recomp_jump(c, 0x6052e89u); return;
}

void fn_06052e89(X86 *RECOMP_CTX c) {
    {   /* 06052e89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052e89u; recomp_jump(c, 0x6052e8au); return;
}

void fn_06052e8a(X86 *RECOMP_CTX c) {
    {   /* 06052e8a CALL 0x6003320 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052e8fu);
        recomp_call(c, 0x6003320u);
    }
    c->eip = 0x6052e8au; recomp_jump(c, 0x6052e8fu); return;
}

void fn_06052e8f(X86 *RECOMP_CTX c) {
    {   /* 06052e8f ADD ESP,0x10 */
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
    c->eip = 0x6052e8fu; recomp_jump(c, 0x6052e92u); return;
}

void fn_06052e92(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff9cu);  /* 06052e92 LEA EDX,dword ptr [EBP + -0x64] */
    c->eip = 0x6052e92u; recomp_jump(c, 0x6052e95u); return;
}

void fn_06052e95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 06052e95 LEA ECX,dword ptr [EBP + -0x9c] */
    c->eip = 0x6052e95u; recomp_jump(c, 0x6052e9bu); return;
}

void fn_06052e9b(X86 *RECOMP_CTX c) {
    {   /* 06052e9b CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052ea0u);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x6052e9bu; recomp_jump(c, 0x6052ea0u); return;
}

void fn_06052ea0(X86 *RECOMP_CTX c) {
    {   /* 06052ea0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052ea0u; recomp_jump(c, 0x6052ea2u); return;
}

void fn_06052ea2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6052ea2u; recomp_jump(c, 0x6052f5eu); return; }  /* 06052ea2 JE 0x6052f5e */
    c->eip = 0x6052ea2u; recomp_jump(c, 0x6052ea8u); return;
}

void fn_06052ea8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 06052ea8 LEA ECX,dword ptr [EBP + -0x9c] */
    c->eip = 0x6052ea8u; recomp_jump(c, 0x6052eaeu); return;
}

void fn_06052eae(X86 *RECOMP_CTX c) {
    {   /* 06052eae CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052eb4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052eaeu; recomp_jump(c, 0x6052eb4u); return;
}

void fn_06052eb4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06052eb4 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6052eb4u; recomp_jump(c, 0x6052eb6u); return;
}

void fn_06052eb6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052eb6 MOV ECX,ESI */
    c->eip = 0x6052eb6u; recomp_jump(c, 0x6052eb8u); return;
}

void fn_06052eb8(X86 *RECOMP_CTX c) {
    {   /* 06052eb8 ADD EDI,0x1 */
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
    c->eip = 0x6052eb8u; recomp_jump(c, 0x6052ebbu); return;
}

void fn_06052ebb(X86 *RECOMP_CTX c) {
    {   /* 06052ebb CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052ec1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052ebbu; recomp_jump(c, 0x6052ec1u); return;
}

void fn_06052ec1(X86 *RECOMP_CTX c) {
    {   /* 06052ec1 CMP EDI,EAX */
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
    c->eip = 0x6052ec1u; recomp_jump(c, 0x6052ec3u); return;
}

void fn_06052ec3(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6052ec3u; recomp_jump(c, 0x6052e60u); return; }  /* 06052ec3 JB 0x6052e60 */
    c->eip = 0x6052ec3u; recomp_jump(c, 0x6052ec5u); return;
}

void fn_06052ec5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06052ec5 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6052ec5u; recomp_jump(c, 0x6052ec8u); return;
}

void fn_06052ec8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06052ec8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6052ec8u; recomp_jump(c, 0x6052ecau); return;
}

void fn_06052eca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 06052eca LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0x6052ecau; recomp_jump(c, 0x6052ecdu); return;
}

void fn_06052ecd(X86 *RECOMP_CTX c) {
    {   /* 06052ecd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052ecdu; recomp_jump(c, 0x6052eceu); return;
}

void fn_06052ece(X86 *RECOMP_CTX c) {
    {   /* 06052ece PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052eceu; recomp_jump(c, 0x6052ecfu); return;
}

void fn_06052ecf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06052ecf LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6052ecfu; recomp_jump(c, 0x6052ed2u); return;
}

void fn_06052ed2(X86 *RECOMP_CTX c) {
    {   /* 06052ed2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052ed2u; recomp_jump(c, 0x6052ed3u); return;
}

void fn_06052ed3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052ed3 MOV ECX,ESI */
    c->eip = 0x6052ed3u; recomp_jump(c, 0x6052ed5u); return;
}

void fn_06052ed5(X86 *RECOMP_CTX c) {
    {   /* 06052ed5 CALL dword ptr [EAX + 0x11c] */
        uint32_t t_ = rd32((c->r[0] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052edbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052ed5u; recomp_jump(c, 0x6052edbu); return;
}

void fn_06052edb(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 06052edb FLD double ptr [0x60d7e10] */
    c->eip = 0x6052edbu; recomp_jump(c, 0x6052ee1u); return;
}

void fn_06052ee1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 06052ee1 MOV ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6052ee1u; recomp_jump(c, 0x6052ee4u); return;
}

void fn_06052ee4(X86 *RECOMP_CTX c) {
    {   /* 06052ee4 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6052ee4u; recomp_jump(c, 0x6052ee7u); return;
}

void fn_06052ee7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06052ee7 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6052ee7u; recomp_jump(c, 0x6052eeau); return;
}

void fn_06052eea(X86 *RECOMP_CTX c) {
    {   /* 06052eea PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052eeau; recomp_jump(c, 0x6052eebu); return;
}

void fn_06052eeb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 06052eeb MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x6052eebu; recomp_jump(c, 0x6052ef2u); return;
}

void fn_06052ef2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06052ef2 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6052ef2u; recomp_jump(c, 0x6052ef6u); return;
}

void fn_06052ef6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06052ef6 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6052ef6u; recomp_jump(c, 0x6052efau); return;
}

void fn_06052efa(X86 *RECOMP_CTX c) {
    {   /* 06052efa CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052effu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6052efau; recomp_jump(c, 0x6052effu); return;
}

void fn_06052eff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06052eff LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6052effu; recomp_jump(c, 0x6052f02u); return;
}

void fn_06052f02(X86 *RECOMP_CTX c) {
    {   /* 06052f02 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052f07u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052f02u; recomp_jump(c, 0x6052f07u); return;
}

void fn_06052f07(X86 *RECOMP_CTX c) {
    {   /* 06052f07 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6052f07u; recomp_jump(c, 0x6052f0bu); return;
}

void fn_06052f0b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052f0bu; recomp_jump(c, 0x6052f19u); return; }  /* 06052f0b JNE 0x6052f19 */
    c->eip = 0x6052f0bu; recomp_jump(c, 0x6052f0du); return;
}

void fn_06052f0d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 06052f0d MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6052f0du; recomp_jump(c, 0x6052f10u); return;
}

void fn_06052f10(X86 *RECOMP_CTX c) {
    {   /* 06052f10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052f10u; recomp_jump(c, 0x6052f11u); return;
}

void fn_06052f11(X86 *RECOMP_CTX c) {
    {   /* 06052f11 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052f16u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6052f11u; recomp_jump(c, 0x6052f16u); return;
}

void fn_06052f16(X86 *RECOMP_CTX c) {
    {   /* 06052f16 ADD ESP,0x4 */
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
    c->eip = 0x6052f16u; recomp_jump(c, 0x6052f19u); return;
}

void fn_06052f19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 06052f19 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x6052f19u; recomp_jump(c, 0x6052f1cu); return;
}

void fn_06052f1c(X86 *RECOMP_CTX c) {
    {   /* 06052f1c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052f22u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052f1cu; recomp_jump(c, 0x6052f22u); return;
}

void fn_06052f22(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06052f22 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6052f22u; recomp_jump(c, 0x6052f25u); return;
}

void fn_06052f25(X86 *RECOMP_CTX c) {
    {   /* 06052f25 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052f2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052f25u; recomp_jump(c, 0x6052f2bu); return;
}

void fn_06052f2b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 06052f2b LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0x6052f2bu; recomp_jump(c, 0x6052f2eu); return;
}

void fn_06052f2e(X86 *RECOMP_CTX c) {
    {   /* 06052f2e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052f34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052f2eu; recomp_jump(c, 0x6052f34u); return;
}

void fn_06052f34(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 06052f34 MOV ESI,dword ptr [EBP + -0x24] */
    c->eip = 0x6052f34u; recomp_jump(c, 0x6052f37u); return;
}

void fn_06052f37(X86 *RECOMP_CTX c) {
    {   /* 06052f37 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6052f37u; recomp_jump(c, 0x6052f39u); return;
}

void fn_06052f39(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6052f39u; recomp_jump(c, 0x6052f55u); return; }  /* 06052f39 JE 0x6052f55 */
    c->eip = 0x6052f39u; recomp_jump(c, 0x6052f3bu); return;
}

void fn_06052f3b(X86 *RECOMP_CTX c) {
    {   /* 06052f3b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052f3bu; recomp_jump(c, 0x6052f3du); return;
}

void fn_06052f3d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06052f3d MOV EDX,dword ptr [ESI] */
    c->eip = 0x6052f3du; recomp_jump(c, 0x6052f3fu); return;
}

void fn_06052f3f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052f3f MOV ECX,ESI */
    c->eip = 0x6052f3fu; recomp_jump(c, 0x6052f41u); return;
}

void fn_06052f41(X86 *RECOMP_CTX c) {
    {   /* 06052f41 CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6052f44u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052f41u; recomp_jump(c, 0x6052f44u); return;
}

void fn_06052f44(X86 *RECOMP_CTX c) {
    {   /* 06052f44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052f44u; recomp_jump(c, 0x6052f45u); return;
}

void fn_06052f45(X86 *RECOMP_CTX c) {
    {   /* 06052f45 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052f4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052f45u; recomp_jump(c, 0x6052f4bu); return;
}

void fn_06052f4b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06052f4b MOV EAX,dword ptr [ESI] */
    c->eip = 0x6052f4bu; recomp_jump(c, 0x6052f4du); return;
}

void fn_06052f4d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06052f4d MOV ECX,ESI */
    c->eip = 0x6052f4du; recomp_jump(c, 0x6052f4fu); return;
}

void fn_06052f4f(X86 *RECOMP_CTX c) {
    {   /* 06052f4f CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052f55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052f4fu; recomp_jump(c, 0x6052f55u); return;
}

void fn_06052f55(X86 *RECOMP_CTX c) {
    {   /* 06052f55 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6052f55u; recomp_jump(c, 0x6052f56u); return;
}

void fn_06052f56(X86 *RECOMP_CTX c) {
    {   /* 06052f56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6052f56u; recomp_jump(c, 0x6052f57u); return;
}

void fn_06052f57(X86 *RECOMP_CTX c) {
    {   /* 06052f57 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6052f57u; recomp_jump(c, 0x6052f58u); return;
}

void fn_06052f58(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06052f58 MOV ESP,EBP */
    c->eip = 0x6052f58u; recomp_jump(c, 0x6052f5au); return;
}

void fn_06052f5a(X86 *RECOMP_CTX c) {
    {   /* 06052f5a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6052f5au; recomp_jump(c, 0x6052f5bu); return;
}

void fn_06052f5b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06052f5b RET 0xc */
}

void fn_06052f5e(X86 *RECOMP_CTX c) {
    {   /* 06052f5e PUSH 0x60dd36c */
        uint32_t v_ = 0x60dd36cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052f5eu; recomp_jump(c, 0x6052f63u); return;
}

void fn_06052f63(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06052f63 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052f63u; recomp_jump(c, 0x6052f66u); return;
}

void fn_06052f66(X86 *RECOMP_CTX c) {
    {   /* 06052f66 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052f6cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052f66u; recomp_jump(c, 0x6052f6cu); return;
}

void fn_06052f6c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 06052f6c LEA ECX,dword ptr [EBP + -0xc0] */
    c->eip = 0x6052f6cu; recomp_jump(c, 0x6052f72u); return;
}

void fn_06052f72(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff38u), (uint32_t)(0x1u));  /* 06052f72 MOV dword ptr [EBP + -0xc8],0x1 */
    c->eip = 0x6052f72u; recomp_jump(c, 0x6052f7cu); return;
}

void fn_06052f7c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(0x0u));  /* 06052f7c MOV dword ptr [EBP + -0xc4],0x0 */
    c->eip = 0x6052f7cu; recomp_jump(c, 0x6052f86u); return;
}

void fn_06052f86(X86 *RECOMP_CTX c) {
    {   /* 06052f86 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052f8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052f86u; recomp_jump(c, 0x6052f8cu); return;
}

void fn_06052f8c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06052f8c LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052f8cu; recomp_jump(c, 0x6052f8fu); return;
}

void fn_06052f8f(X86 *RECOMP_CTX c) {
    {   /* 06052f8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052f8fu; recomp_jump(c, 0x6052f90u); return;
}

void fn_06052f90(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 06052f90 LEA ECX,dword ptr [EBP + -0xc0] */
    c->eip = 0x6052f90u; recomp_jump(c, 0x6052f96u); return;
}

void fn_06052f96(X86 *RECOMP_CTX c) {
    {   /* 06052f96 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6052f9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052f96u; recomp_jump(c, 0x6052f9cu); return;
}

void fn_06052f9c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06052f9c MOV EDX,dword ptr [EBX] */
    c->eip = 0x6052f9cu; recomp_jump(c, 0x6052f9eu); return;
}

void fn_06052f9e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 06052f9e LEA EAX,dword ptr [EBP + -0xc8] */
    c->eip = 0x6052f9eu; recomp_jump(c, 0x6052fa4u); return;
}

void fn_06052fa4(X86 *RECOMP_CTX c) {
    {   /* 06052fa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052fa4u; recomp_jump(c, 0x6052fa5u); return;
}

void fn_06052fa5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06052fa5 MOV ECX,EBX */
    c->eip = 0x6052fa5u; recomp_jump(c, 0x6052fa7u); return;
}

void fn_06052fa7(X86 *RECOMP_CTX c) {
    {   /* 06052fa7 CALL dword ptr [EDX + 0x1e4] */
        uint32_t t_ = rd32((c->r[2] + 0x1e4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6052fadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052fa7u; recomp_jump(c, 0x6052fadu); return;
}

void fn_06052fad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 06052fad LEA ECX,dword ptr [EBP + -0xc0] */
    c->eip = 0x6052fadu; recomp_jump(c, 0x6052fb3u); return;
}

void fn_06052fb3(X86 *RECOMP_CTX c) {
    {   /* 06052fb3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052fb9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052fb3u; recomp_jump(c, 0x6052fb9u); return;
}

void fn_06052fb9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06052fb9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6052fb9u; recomp_jump(c, 0x6052fbcu); return;
}

void fn_06052fbc(X86 *RECOMP_CTX c) {
    {   /* 06052fbc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6052fc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6052fbcu; recomp_jump(c, 0x6052fc2u); return;
}

void fn_06052fc2(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06052fc2 FLD double ptr [0x60d79c8] */
    c->eip = 0x6052fc2u; recomp_jump(c, 0x6052fc8u); return;
}

void fn_06052fc8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06052fc8 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6052fc8u; recomp_jump(c, 0x6052fcbu); return;
}

void fn_06052fcb(X86 *RECOMP_CTX c) {
    {   /* 06052fcb FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6052fcbu; recomp_jump(c, 0x6052fceu); return;
}

void fn_06052fce(X86 *RECOMP_CTX c) {
    {   /* 06052fce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052fceu; recomp_jump(c, 0x6052fcfu); return;
}

void fn_06052fcf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 06052fcf MOV ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6052fcfu; recomp_jump(c, 0x6052fd2u); return;
}

void fn_06052fd2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 06052fd2 MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x6052fd2u; recomp_jump(c, 0x6052fd9u); return;
}

void fn_06052fd9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 06052fd9 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x6052fd9u; recomp_jump(c, 0x6052fddu); return;
}

void fn_06052fdd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 06052fdd MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x6052fddu; recomp_jump(c, 0x6052fe1u); return;
}

void fn_06052fe1(X86 *RECOMP_CTX c) {
    {   /* 06052fe1 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052fe6u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6052fe1u; recomp_jump(c, 0x6052fe6u); return;
}

void fn_06052fe6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06052fe6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6052fe6u; recomp_jump(c, 0x6052fe9u); return;
}

void fn_06052fe9(X86 *RECOMP_CTX c) {
    {   /* 06052fe9 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052feeu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6052fe9u; recomp_jump(c, 0x6052feeu); return;
}

void fn_06052fee(X86 *RECOMP_CTX c) {
    {   /* 06052fee CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6052feeu; recomp_jump(c, 0x6052ff2u); return;
}

void fn_06052ff2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6052ff2u; recomp_jump(c, 0x6053000u); return; }  /* 06052ff2 JNE 0x6053000 */
    c->eip = 0x6052ff2u; recomp_jump(c, 0x6052ff4u); return;
}

void fn_06052ff4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06052ff4 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6052ff4u; recomp_jump(c, 0x6052ff7u); return;
}

void fn_06052ff7(X86 *RECOMP_CTX c) {
    {   /* 06052ff7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6052ff7u; recomp_jump(c, 0x6052ff8u); return;
}

void fn_06052ff8(X86 *RECOMP_CTX c) {
    {   /* 06052ff8 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6052ffdu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6052ff8u; recomp_jump(c, 0x6052ffdu); return;
}

void fn_06052ffd(X86 *RECOMP_CTX c) {
    {   /* 06052ffd ADD ESP,0x4 */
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
    c->eip = 0x6052ffdu; recomp_jump(c, 0x6053000u); return;
}

void fn_06053000(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 06053000 LEA ECX,dword ptr [EBP + -0x9c] */
    c->eip = 0x6053000u; recomp_jump(c, 0x6053006u); return;
}

void fn_06053006(X86 *RECOMP_CTX c) {
    {   /* 06053006 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605300cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053006u; recomp_jump(c, 0x605300cu); return;
}

void fn_0605300c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0605300c LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x605300cu; recomp_jump(c, 0x605300fu); return;
}

void fn_0605300f(X86 *RECOMP_CTX c) {
    {   /* 0605300f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6053015u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605300fu; recomp_jump(c, 0x6053015u); return;
}

void fn_06053015(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06053015 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6053015u; recomp_jump(c, 0x6053018u); return;
}

void fn_06053018(X86 *RECOMP_CTX c) {
    {   /* 06053018 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605301eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053018u; recomp_jump(c, 0x605301eu); return;
}

void fn_0605301e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 0605301e LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0x605301eu; recomp_jump(c, 0x6053021u); return;
}

void fn_06053021(X86 *RECOMP_CTX c) {
    {   /* 06053021 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6053027u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053021u; recomp_jump(c, 0x6053027u); return;
}

void fn_06053027(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 06053027 MOV ESI,dword ptr [EBP + -0x24] */
    c->eip = 0x6053027u; recomp_jump(c, 0x605302au); return;
}

void fn_0605302a(X86 *RECOMP_CTX c) {
    {   /* 0605302a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605302au; recomp_jump(c, 0x605302cu); return;
}

void fn_0605302c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605302cu; recomp_jump(c, 0x6052f55u); return; }  /* 0605302c JE 0x6052f55 */
    c->eip = 0x605302cu; recomp_jump(c, 0x6053032u); return;
}

void fn_06053032(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06053032 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6053032u; recomp_jump(c, 0x6053034u); return;
}

void fn_06053034(X86 *RECOMP_CTX c) {
    {   /* 06053034 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053034u; recomp_jump(c, 0x6053036u); return;
}

void fn_06053036(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06053036 MOV ECX,ESI */
    c->eip = 0x6053036u; recomp_jump(c, 0x6053038u); return;
}

void fn_06053038(X86 *RECOMP_CTX c) {
    {   /* 06053038 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605303bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053038u; recomp_jump(c, 0x605303bu); return;
}

void fn_0605303b(X86 *RECOMP_CTX c) {
    {   /* 0605303b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605303bu; recomp_jump(c, 0x605303cu); return;
}

void fn_0605303c(X86 *RECOMP_CTX c) {
    {   /* 0605303c CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6053042u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605303cu; recomp_jump(c, 0x6053042u); return;
}

void fn_06053042(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06053042 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6053042u; recomp_jump(c, 0x6053044u); return;
}

void fn_06053044(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06053044 MOV ECX,ESI */
    c->eip = 0x6053044u; recomp_jump(c, 0x6053046u); return;
}

void fn_06053046(X86 *RECOMP_CTX c) {
    {   /* 06053046 CALL dword ptr [EDX + 0x2b4] */
        uint32_t t_ = rd32((c->r[2] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x605304cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053046u; recomp_jump(c, 0x605304cu); return;
}

void fn_0605304c(X86 *RECOMP_CTX c) {
    {   /* 0605304c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x605304cu; recomp_jump(c, 0x605304du); return;
}

void fn_0605304d(X86 *RECOMP_CTX c) {
    {   /* 0605304d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605304du; recomp_jump(c, 0x605304eu); return;
}

void fn_0605304e(X86 *RECOMP_CTX c) {
    {   /* 0605304e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605304eu; recomp_jump(c, 0x605304fu); return;
}

void fn_0605304f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605304f MOV ESP,EBP */
    c->eip = 0x605304fu; recomp_jump(c, 0x6053051u); return;
}

void fn_06053051(X86 *RECOMP_CTX c) {
    {   /* 06053051 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6053051u; recomp_jump(c, 0x6053052u); return;
}

void fn_06053052(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06053052 RET 0xc */
}

void fn_06053060(X86 *RECOMP_CTX c) {
    {   /* 06053060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053060u; recomp_jump(c, 0x6053061u); return;
}

void fn_06053061(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06053061 MOV EBP,ESP */
    c->eip = 0x6053061u; recomp_jump(c, 0x6053063u); return;
}

void fn_06053063(X86 *RECOMP_CTX c) {
    {   /* 06053063 SUB ESP,0x5c */
        uint32_t a_ = c->r[4], b_ = 0x5cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6053063u; recomp_jump(c, 0x6053066u); return;
}

void fn_06053066(X86 *RECOMP_CTX c) {
    {   /* 06053066 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053066u; recomp_jump(c, 0x6053067u); return;
}

void fn_06053067(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06053067 MOV EBX,ECX */
    c->eip = 0x6053067u; recomp_jump(c, 0x6053069u); return;
}

void fn_06053069(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06053069 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6053069u; recomp_jump(c, 0x605306fu); return;
}

void fn_0605306f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605306f MOV EAX,dword ptr [ECX] */
    c->eip = 0x605306fu; recomp_jump(c, 0x6053071u); return;
}

void fn_06053071(X86 *RECOMP_CTX c) {
    {   /* 06053071 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053071u; recomp_jump(c, 0x6053072u); return;
}

void fn_06053072(X86 *RECOMP_CTX c) {
    {   /* 06053072 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053072u; recomp_jump(c, 0x6053073u); return;
}

void fn_06053073(X86 *RECOMP_CTX c) {
    {   /* 06053073 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6053076u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053073u; recomp_jump(c, 0x6053076u); return;
}

void fn_06053076(X86 *RECOMP_CTX c) {
    {   /* 06053076 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053076u; recomp_jump(c, 0x605307bu); return;
}

void fn_0605307b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0605307b LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x605307bu; recomp_jump(c, 0x605307eu); return;
}

void fn_0605307e(X86 *RECOMP_CTX c) {
    {   /* 0605307e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6053084u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605307eu; recomp_jump(c, 0x6053084u); return;
}

void fn_06053084(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06053084 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6053084u; recomp_jump(c, 0x605308au); return;
}

void fn_0605308a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0605308a MOV EDX,dword ptr [ECX] */
    c->eip = 0x605308au; recomp_jump(c, 0x605308cu); return;
}

void fn_0605308c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0605308c LEA EAX,dword ptr [EBP + -0x58] */
    c->eip = 0x605308cu; recomp_jump(c, 0x605308fu); return;
}

void fn_0605308f(X86 *RECOMP_CTX c) {
    {   /* 0605308f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605308fu; recomp_jump(c, 0x6053090u); return;
}

void fn_06053090(X86 *RECOMP_CTX c) {
    {   /* 06053090 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6053093u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053090u; recomp_jump(c, 0x6053093u); return;
}

void fn_06053093(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 06053093 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x6053093u; recomp_jump(c, 0x6053096u); return;
}

void fn_06053096(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06053096 MOV ESI,EAX */
    c->eip = 0x6053096u; recomp_jump(c, 0x6053098u); return;
}

void fn_06053098(X86 *RECOMP_CTX c) {
    {   /* 06053098 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605309eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053098u; recomp_jump(c, 0x605309eu); return;
}

void fn_0605309e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0605309e LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x605309eu; recomp_jump(c, 0x60530a1u); return;
}

void fn_060530a1(X86 *RECOMP_CTX c) {
    {   /* 060530a1 CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x60530a6u);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x60530a1u; recomp_jump(c, 0x60530a6u); return;
}

void fn_060530a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060530a6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60530a6u; recomp_jump(c, 0x60530a9u); return;
}

void fn_060530a9(X86 *RECOMP_CTX c) {
    {   /* 060530a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60530a9u; recomp_jump(c, 0x60530abu); return;
}

void fn_060530ab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060530ab MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60530abu; recomp_jump(c, 0x60530aeu); return;
}

void fn_060530ae(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60530aeu; recomp_jump(c, 0x60530b5u); return; }  /* 060530ae JL 0x60530b5 */
    c->eip = 0x60530aeu; recomp_jump(c, 0x60530b0u); return;
}

void fn_060530b0(X86 *RECOMP_CTX c) {
    {   /* 060530b0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60530b0u; recomp_jump(c, 0x60530b3u); return;
}

void fn_060530b3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60530b3u; recomp_jump(c, 0x60530b6u); return; }  /* 060530b3 JL 0x60530b6 */
    c->eip = 0x60530b3u; recomp_jump(c, 0x60530b5u); return;
}

void fn_060530b5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060530b5 INT3 */
}

void fn_060530b6(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060530b6 SHL EAX,0x5 */
    c->eip = 0x60530b6u; recomp_jump(c, 0x60530b9u); return;
}

void fn_060530b9(X86 *RECOMP_CTX c) {
    {   /* 060530b9 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60530b9u; recomp_jump(c, 0x60530bbu); return;
}

void fn_060530bb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060530bb MOV ECX,EAX */
    c->eip = 0x60530bbu; recomp_jump(c, 0x60530bdu); return;
}

void fn_060530bd(X86 *RECOMP_CTX c) {
    {   /* 060530bd CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60530c2u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x60530bdu; recomp_jump(c, 0x60530c2u); return;
}

void fn_060530c2(X86 *RECOMP_CTX c) {
    {   /* 060530c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60530c2u; recomp_jump(c, 0x60530c3u); return;
}

void fn_060530c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060530c3 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60530c3u; recomp_jump(c, 0x60530c6u); return;
}

void fn_060530c6(X86 *RECOMP_CTX c) {
    {   /* 060530c6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60530ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60530c6u; recomp_jump(c, 0x60530ccu); return;
}

void fn_060530cc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060530cc MOV EDX,dword ptr [ESI] */
    c->eip = 0x60530ccu; recomp_jump(c, 0x60530ceu); return;
}

void fn_060530ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060530ce MOV ECX,ESI */
    c->eip = 0x60530ceu; recomp_jump(c, 0x60530d0u); return;
}

void fn_060530d0(X86 *RECOMP_CTX c) {
    {   /* 060530d0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60530d0u; recomp_jump(c, 0x60530d2u); return;
}

void fn_060530d2(X86 *RECOMP_CTX c) {
    {   /* 060530d2 CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x60530d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60530d2u; recomp_jump(c, 0x60530d8u); return;
}

void fn_060530d8(X86 *RECOMP_CTX c) {
    {   /* 060530d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60530d8u; recomp_jump(c, 0x60530dau); return;
}

void fn_060530da(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x60530dau; recomp_jump(c, 0x605313cu); return; }  /* 060530da JBE 0x605313c */
    c->eip = 0x60530dau; recomp_jump(c, 0x60530dcu); return;
}

void fn_060530dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060530dc LEA ESP,dword ptr [ESP] */
    c->eip = 0x60530dcu; recomp_jump(c, 0x60530e0u); return;
}

void fn_060530e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060530e0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60530e0u; recomp_jump(c, 0x60530e2u); return;
}

void fn_060530e2(X86 *RECOMP_CTX c) {
    {   /* 060530e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60530e2u; recomp_jump(c, 0x60530e3u); return;
}

void fn_060530e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060530e3 MOV ECX,ESI */
    c->eip = 0x60530e3u; recomp_jump(c, 0x60530e5u); return;
}

void fn_060530e5(X86 *RECOMP_CTX c) {
    {   /* 060530e5 CALL dword ptr [EAX + 0x124] */
        uint32_t t_ = rd32((c->r[0] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x60530ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60530e5u; recomp_jump(c, 0x60530ebu); return;
}

void fn_060530eb(X86 *RECOMP_CTX c) {
    {   /* 060530eb CMP dword ptr [EAX + 0x34],0x10 */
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
    c->eip = 0x60530ebu; recomp_jump(c, 0x60530efu); return;
}

void fn_060530ef(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60530efu; recomp_jump(c, 0x60530f6u); return; }  /* 060530ef JB 0x60530f6 */
    c->eip = 0x60530efu; recomp_jump(c, 0x60530f1u); return;
}

void fn_060530f1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 060530f1 MOV ECX,dword ptr [EAX + 0x20] */
    c->eip = 0x60530f1u; recomp_jump(c, 0x60530f4u); return;
}

void fn_060530f4(X86 *RECOMP_CTX c) {
    c->eip = 0x60530f4u; recomp_jump(c, 0x60530f9u); return;  /* 060530f4 JMP 0x60530f9 */
}

void fn_060530f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x20u);  /* 060530f6 LEA ECX,dword ptr [EAX + 0x20] */
    c->eip = 0x60530f6u; recomp_jump(c, 0x60530f9u); return;
}

void fn_060530f9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x38u));  /* 060530f9 MOV EDX,dword ptr [EAX + 0x38] */
    c->eip = 0x60530f9u; recomp_jump(c, 0x60530fcu); return;
}

void fn_060530fc(X86 *RECOMP_CTX c) {
    {   /* 060530fc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60530fcu; recomp_jump(c, 0x60530fdu); return;
}

void fn_060530fd(X86 *RECOMP_CTX c) {
    {   /* 060530fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60530fdu; recomp_jump(c, 0x60530feu); return;
}

void fn_060530fe(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 060530fe LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60530feu; recomp_jump(c, 0x6053101u); return;
}

void fn_06053101(X86 *RECOMP_CTX c) {
    {   /* 06053101 PUSH 0x60dd398 */
        uint32_t v_ = 0x60dd398u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053101u; recomp_jump(c, 0x6053106u); return;
}

void fn_06053106(X86 *RECOMP_CTX c) {
    {   /* 06053106 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053106u; recomp_jump(c, 0x6053107u); return;
}

void fn_06053107(X86 *RECOMP_CTX c) {
    {   /* 06053107 CALL 0x6003320 */
        c->r[4] -= 4; wr32(c->r[4], 0x605310cu);
        recomp_call(c, 0x6003320u);
    }
    c->eip = 0x6053107u; recomp_jump(c, 0x605310cu); return;
}

void fn_0605310c(X86 *RECOMP_CTX c) {
    {   /* 0605310c ADD ESP,0x10 */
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
    c->eip = 0x605310cu; recomp_jump(c, 0x605310fu); return;
}

void fn_0605310f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0605310f LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x605310fu; recomp_jump(c, 0x6053112u); return;
}

void fn_06053112(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06053112 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6053112u; recomp_jump(c, 0x6053115u); return;
}

void fn_06053115(X86 *RECOMP_CTX c) {
    {   /* 06053115 CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x605311au);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x6053115u; recomp_jump(c, 0x605311au); return;
}

void fn_0605311a(X86 *RECOMP_CTX c) {
    {   /* 0605311a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605311au; recomp_jump(c, 0x605311cu); return;
}

void fn_0605311c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605311cu; recomp_jump(c, 0x60531acu); return; }  /* 0605311c JE 0x60531ac */
    c->eip = 0x605311cu; recomp_jump(c, 0x6053122u); return;
}

void fn_06053122(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06053122 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6053122u; recomp_jump(c, 0x6053125u); return;
}

void fn_06053125(X86 *RECOMP_CTX c) {
    {   /* 06053125 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605312bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053125u; recomp_jump(c, 0x605312bu); return;
}

void fn_0605312b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605312b MOV EDX,dword ptr [ESI] */
    c->eip = 0x605312bu; recomp_jump(c, 0x605312du); return;
}

void fn_0605312d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605312d MOV ECX,ESI */
    c->eip = 0x605312du; recomp_jump(c, 0x605312fu); return;
}

void fn_0605312f(X86 *RECOMP_CTX c) {
    {   /* 0605312f ADD EDI,0x1 */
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
    c->eip = 0x605312fu; recomp_jump(c, 0x6053132u); return;
}

void fn_06053132(X86 *RECOMP_CTX c) {
    {   /* 06053132 CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x6053138u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053132u; recomp_jump(c, 0x6053138u); return;
}

void fn_06053138(X86 *RECOMP_CTX c) {
    {   /* 06053138 CMP EDI,EAX */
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
    c->eip = 0x6053138u; recomp_jump(c, 0x605313au); return;
}

void fn_0605313a(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x605313au; recomp_jump(c, 0x60530e0u); return; }  /* 0605313a JB 0x60530e0 */
    c->eip = 0x605313au; recomp_jump(c, 0x605313cu); return;
}

void fn_0605313c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0605313c FLD double ptr [0x60d79c8] */
    c->eip = 0x605313cu; recomp_jump(c, 0x6053142u); return;
}

void fn_06053142(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 06053142 LEA EAX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6053142u; recomp_jump(c, 0x6053145u); return;
}

void fn_06053145(X86 *RECOMP_CTX c) {
    {   /* 06053145 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053145u; recomp_jump(c, 0x6053146u); return;
}

void fn_06053146(X86 *RECOMP_CTX c) {
    {   /* 06053146 FSTP double ptr [EBP + -0x44] */
        wrf64((c->r[5] + 0xffffffbcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6053146u; recomp_jump(c, 0x6053149u); return;
}

void fn_06053149(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06053149 MOV ECX,EBX */
    c->eip = 0x6053149u; recomp_jump(c, 0x605314bu); return;
}

void fn_0605314b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0x3u));  /* 0605314b MOV dword ptr [EBP + -0x5c],0x3 */
    c->eip = 0x605314bu; recomp_jump(c, 0x6053152u); return;
}

void fn_06053152(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffacu), (uint8_t)(0x1u));  /* 06053152 MOV byte ptr [EBP + -0x54],0x1 */
    c->eip = 0x6053152u; recomp_jump(c, 0x6053156u); return;
}

void fn_06053156(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffadu), (uint8_t)(0x0u));  /* 06053156 MOV byte ptr [EBP + -0x53],0x0 */
    c->eip = 0x6053156u; recomp_jump(c, 0x605315au); return;
}

void fn_0605315a(X86 *RECOMP_CTX c) {
    {   /* 0605315a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605315fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x605315au; recomp_jump(c, 0x605315fu); return;
}

void fn_0605315f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0605315f LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x605315fu; recomp_jump(c, 0x6053162u); return;
}

void fn_06053162(X86 *RECOMP_CTX c) {
    {   /* 06053162 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6053167u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6053162u; recomp_jump(c, 0x6053167u); return;
}

void fn_06053167(X86 *RECOMP_CTX c) {
    {   /* 06053167 CMP byte ptr [EBP + -0x54],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    c->eip = 0x6053167u; recomp_jump(c, 0x605316bu); return;
}

void fn_0605316b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605316bu; recomp_jump(c, 0x6053179u); return; }  /* 0605316b JNE 0x6053179 */
    c->eip = 0x605316bu; recomp_jump(c, 0x605316du); return;
}

void fn_0605316d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 0605316d MOV ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x605316du; recomp_jump(c, 0x6053170u); return;
}

void fn_06053170(X86 *RECOMP_CTX c) {
    {   /* 06053170 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053170u; recomp_jump(c, 0x6053171u); return;
}

void fn_06053171(X86 *RECOMP_CTX c) {
    {   /* 06053171 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6053176u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6053171u; recomp_jump(c, 0x6053176u); return;
}

void fn_06053176(X86 *RECOMP_CTX c) {
    {   /* 06053176 ADD ESP,0x4 */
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
    c->eip = 0x6053176u; recomp_jump(c, 0x6053179u); return;
}

void fn_06053179(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06053179 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6053179u; recomp_jump(c, 0x605317cu); return;
}

void fn_0605317c(X86 *RECOMP_CTX c) {
    {   /* 0605317c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6053182u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605317cu; recomp_jump(c, 0x6053182u); return;
}

void fn_06053182(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06053182 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6053182u; recomp_jump(c, 0x6053185u); return;
}

void fn_06053185(X86 *RECOMP_CTX c) {
    {   /* 06053185 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6053185u; recomp_jump(c, 0x6053187u); return;
}

void fn_06053187(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6053187u; recomp_jump(c, 0x60531a3u); return; }  /* 06053187 JE 0x60531a3 */
    c->eip = 0x6053187u; recomp_jump(c, 0x6053189u); return;
}

void fn_06053189(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06053189 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6053189u; recomp_jump(c, 0x605318bu); return;
}

void fn_0605318b(X86 *RECOMP_CTX c) {
    {   /* 0605318b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605318bu; recomp_jump(c, 0x605318du); return;
}

void fn_0605318d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605318d MOV ECX,ESI */
    c->eip = 0x605318du; recomp_jump(c, 0x605318fu); return;
}

void fn_0605318f(X86 *RECOMP_CTX c) {
    {   /* 0605318f CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6053192u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605318fu; recomp_jump(c, 0x6053192u); return;
}

void fn_06053192(X86 *RECOMP_CTX c) {
    {   /* 06053192 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053192u; recomp_jump(c, 0x6053193u); return;
}

void fn_06053193(X86 *RECOMP_CTX c) {
    {   /* 06053193 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x6053199u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053193u; recomp_jump(c, 0x6053199u); return;
}

void fn_06053199(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06053199 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6053199u; recomp_jump(c, 0x605319bu); return;
}

void fn_0605319b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605319b MOV ECX,ESI */
    c->eip = 0x605319bu; recomp_jump(c, 0x605319du); return;
}

void fn_0605319d(X86 *RECOMP_CTX c) {
    {   /* 0605319d CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60531a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605319du; recomp_jump(c, 0x60531a3u); return;
}

void fn_060531a3(X86 *RECOMP_CTX c) {
    {   /* 060531a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60531a3u; recomp_jump(c, 0x60531a4u); return;
}

void fn_060531a4(X86 *RECOMP_CTX c) {
    {   /* 060531a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60531a4u; recomp_jump(c, 0x60531a5u); return;
}

void fn_060531a5(X86 *RECOMP_CTX c) {
    {   /* 060531a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60531a5u; recomp_jump(c, 0x60531a6u); return;
}

void fn_060531a6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060531a6 MOV ESP,EBP */
    c->eip = 0x60531a6u; recomp_jump(c, 0x60531a8u); return;
}

void fn_060531a8(X86 *RECOMP_CTX c) {
    {   /* 060531a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60531a8u; recomp_jump(c, 0x60531a9u); return;
}

void fn_060531a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060531a9 RET 0xc */
}

void fn_060531ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060531ac MOV EAX,dword ptr [ESI] */
    c->eip = 0x60531acu; recomp_jump(c, 0x60531aeu); return;
}

void fn_060531ae(X86 *RECOMP_CTX c) {
    {   /* 060531ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60531aeu; recomp_jump(c, 0x60531afu); return;
}

void fn_060531af(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060531af MOV ECX,ESI */
    c->eip = 0x60531afu; recomp_jump(c, 0x60531b1u); return;
}

void fn_060531b1(X86 *RECOMP_CTX c) {
    {   /* 060531b1 CALL dword ptr [EAX + 0x12c] */
        uint32_t t_ = rd32((c->r[0] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60531b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60531b1u; recomp_jump(c, 0x60531b7u); return;
}

void fn_060531b7(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 060531b7 FLD double ptr [0x60d7e10] */
    c->eip = 0x60531b7u; recomp_jump(c, 0x60531bdu); return;
}

void fn_060531bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 060531bd LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x60531bdu; recomp_jump(c, 0x60531c0u); return;
}

void fn_060531c0(X86 *RECOMP_CTX c) {
    {   /* 060531c0 FSTP double ptr [EBP + -0x44] */
        wrf64((c->r[5] + 0xffffffbcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60531c0u; recomp_jump(c, 0x60531c3u); return;
}

void fn_060531c3(X86 *RECOMP_CTX c) {
    {   /* 060531c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60531c3u; recomp_jump(c, 0x60531c4u); return;
}

void fn_060531c4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060531c4 MOV ECX,EBX */
    c->eip = 0x60531c4u; recomp_jump(c, 0x60531c6u); return;
}

void fn_060531c6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0x3u));  /* 060531c6 MOV dword ptr [EBP + -0x5c],0x3 */
    c->eip = 0x60531c6u; recomp_jump(c, 0x60531cdu); return;
}

void fn_060531cd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffacu), (uint8_t)(0x1u));  /* 060531cd MOV byte ptr [EBP + -0x54],0x1 */
    c->eip = 0x60531cdu; recomp_jump(c, 0x60531d1u); return;
}

void fn_060531d1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffadu), (uint8_t)(0x0u));  /* 060531d1 MOV byte ptr [EBP + -0x53],0x0 */
    c->eip = 0x60531d1u; recomp_jump(c, 0x60531d5u); return;
}

void fn_060531d5(X86 *RECOMP_CTX c) {
    {   /* 060531d5 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60531dau);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60531d5u; recomp_jump(c, 0x60531dau); return;
}

void fn_060531da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 060531da LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x60531dau; recomp_jump(c, 0x60531ddu); return;
}

void fn_060531dd(X86 *RECOMP_CTX c) {
    {   /* 060531dd CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60531e2u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60531ddu; recomp_jump(c, 0x60531e2u); return;
}

void fn_060531e2(X86 *RECOMP_CTX c) {
    {   /* 060531e2 CMP byte ptr [EBP + -0x54],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    c->eip = 0x60531e2u; recomp_jump(c, 0x60531e6u); return;
}

void fn_060531e6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60531e6u; recomp_jump(c, 0x60531f4u); return; }  /* 060531e6 JNE 0x60531f4 */
    c->eip = 0x60531e6u; recomp_jump(c, 0x60531e8u); return;
}

void fn_060531e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffb8u));  /* 060531e8 MOV EDX,dword ptr [EBP + -0x48] */
    c->eip = 0x60531e8u; recomp_jump(c, 0x60531ebu); return;
}

void fn_060531eb(X86 *RECOMP_CTX c) {
    {   /* 060531eb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60531ebu; recomp_jump(c, 0x60531ecu); return;
}

void fn_060531ec(X86 *RECOMP_CTX c) {
    {   /* 060531ec CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60531f1u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60531ecu; recomp_jump(c, 0x60531f1u); return;
}

void fn_060531f1(X86 *RECOMP_CTX c) {
    {   /* 060531f1 ADD ESP,0x4 */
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
    c->eip = 0x60531f1u; recomp_jump(c, 0x60531f4u); return;
}

void fn_060531f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 060531f4 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60531f4u; recomp_jump(c, 0x60531f7u); return;
}

void fn_060531f7(X86 *RECOMP_CTX c) {
    {   /* 060531f7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60531fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60531f7u; recomp_jump(c, 0x60531fdu); return;
}

void fn_060531fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060531fd LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60531fdu; recomp_jump(c, 0x6053200u); return;
}

void fn_06053200(X86 *RECOMP_CTX c) {
    {   /* 06053200 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6053206u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053200u; recomp_jump(c, 0x6053206u); return;
}

void fn_06053206(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06053206 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6053206u; recomp_jump(c, 0x6053209u); return;
}

void fn_06053209(X86 *RECOMP_CTX c) {
    {   /* 06053209 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6053209u; recomp_jump(c, 0x605320bu); return;
}

void fn_0605320b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605320bu; recomp_jump(c, 0x60531a3u); return; }  /* 0605320b JE 0x60531a3 */
    c->eip = 0x605320bu; recomp_jump(c, 0x605320du); return;
}

void fn_0605320d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0605320d MOV EAX,dword ptr [ESI] */
    c->eip = 0x605320du; recomp_jump(c, 0x605320fu); return;
}

void fn_0605320f(X86 *RECOMP_CTX c) {
    {   /* 0605320f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605320fu; recomp_jump(c, 0x6053211u); return;
}

void fn_06053211(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06053211 MOV ECX,ESI */
    c->eip = 0x6053211u; recomp_jump(c, 0x6053213u); return;
}

void fn_06053213(X86 *RECOMP_CTX c) {
    {   /* 06053213 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6053216u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053213u; recomp_jump(c, 0x6053216u); return;
}

void fn_06053216(X86 *RECOMP_CTX c) {
    {   /* 06053216 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053216u; recomp_jump(c, 0x6053217u); return;
}

void fn_06053217(X86 *RECOMP_CTX c) {
    {   /* 06053217 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x605321du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053217u; recomp_jump(c, 0x605321du); return;
}

void fn_0605321d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605321d MOV EDX,dword ptr [ESI] */
    c->eip = 0x605321du; recomp_jump(c, 0x605321fu); return;
}

void fn_0605321f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0605321f MOV ECX,ESI */
    c->eip = 0x605321fu; recomp_jump(c, 0x6053221u); return;
}

void fn_06053221(X86 *RECOMP_CTX c) {
    {   /* 06053221 CALL dword ptr [EDX + 0x2b4] */
        uint32_t t_ = rd32((c->r[2] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6053227u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053221u; recomp_jump(c, 0x6053227u); return;
}

void fn_06053227(X86 *RECOMP_CTX c) {
    {   /* 06053227 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6053227u; recomp_jump(c, 0x6053228u); return;
}

void fn_06053228(X86 *RECOMP_CTX c) {
    {   /* 06053228 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6053228u; recomp_jump(c, 0x6053229u); return;
}

void fn_06053229(X86 *RECOMP_CTX c) {
    {   /* 06053229 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6053229u; recomp_jump(c, 0x605322au); return;
}

void fn_0605322a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605322a MOV ESP,EBP */
    c->eip = 0x605322au; recomp_jump(c, 0x605322cu); return;
}

void fn_0605322c(X86 *RECOMP_CTX c) {
    {   /* 0605322c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605322cu; recomp_jump(c, 0x605322du); return;
}

void fn_0605322d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605322d RET 0xc */
}

void fn_06053230(X86 *RECOMP_CTX c) {
    {   /* 06053230 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053230u; recomp_jump(c, 0x6053231u); return;
}

void fn_06053231(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06053231 MOV EBP,ESP */
    c->eip = 0x6053231u; recomp_jump(c, 0x6053233u); return;
}

void fn_06053233(X86 *RECOMP_CTX c) {
    {   /* 06053233 SUB ESP,0xa4 */
        uint32_t a_ = c->r[4], b_ = 0xa4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6053233u; recomp_jump(c, 0x6053239u); return;
}

void fn_06053239(X86 *RECOMP_CTX c) {
    {   /* 06053239 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053239u; recomp_jump(c, 0x605323au); return;
}

void fn_0605323a(X86 *RECOMP_CTX c) {
    {   /* 0605323a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605323au; recomp_jump(c, 0x605323bu); return;
}

void fn_0605323b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 0605323b MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x605323bu; recomp_jump(c, 0x605323eu); return;
}

void fn_0605323e(X86 *RECOMP_CTX c) {
    {   /* 0605323e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605323eu; recomp_jump(c, 0x605323fu); return;
}

void fn_0605323f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0605323f LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x605323fu; recomp_jump(c, 0x6053242u); return;
}

void fn_06053242(X86 *RECOMP_CTX c) {
    {   /* 06053242 CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6053247u);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x6053242u; recomp_jump(c, 0x6053247u); return;
}

void fn_06053247(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06053247 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6053247u; recomp_jump(c, 0x605324du); return;
}

void fn_0605324d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0605324d MOV EAX,dword ptr [ECX] */
    c->eip = 0x605324du; recomp_jump(c, 0x605324fu); return;
}

void fn_0605324f(X86 *RECOMP_CTX c) {
    {   /* 0605324f CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6053252u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605324fu; recomp_jump(c, 0x6053252u); return;
}

void fn_06053252(X86 *RECOMP_CTX c) {
    {   /* 06053252 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053252u; recomp_jump(c, 0x6053257u); return;
}

void fn_06053257(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06053257 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6053257u; recomp_jump(c, 0x605325au); return;
}

void fn_0605325a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0605325a MOV dword ptr [EBP + -0x2c],EAX */
    c->eip = 0x605325au; recomp_jump(c, 0x605325du); return;
}

void fn_0605325d(X86 *RECOMP_CTX c) {
    {   /* 0605325d CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6053263u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605325du; recomp_jump(c, 0x6053263u); return;
}

void fn_06053263(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06053263 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6053263u; recomp_jump(c, 0x6053269u); return;
}

void fn_06053269(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06053269 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6053269u; recomp_jump(c, 0x605326bu); return;
}

void fn_0605326b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0605326b LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x605326bu; recomp_jump(c, 0x605326eu); return;
}

void fn_0605326e(X86 *RECOMP_CTX c) {
    {   /* 0605326e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605326eu; recomp_jump(c, 0x605326fu); return;
}

void fn_0605326f(X86 *RECOMP_CTX c) {
    {   /* 0605326f CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6053272u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605326fu; recomp_jump(c, 0x6053272u); return;
}

void fn_06053272(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06053272 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6053272u; recomp_jump(c, 0x6053275u); return;
}

void fn_06053275(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06053275 MOV ESI,EAX */
    c->eip = 0x6053275u; recomp_jump(c, 0x6053277u); return;
}

void fn_06053277(X86 *RECOMP_CTX c) {
    {   /* 06053277 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x605327du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053277u; recomp_jump(c, 0x605327du); return;
}

void fn_0605327d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0605327d MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x605327du; recomp_jump(c, 0x6053280u); return;
}

void fn_06053280(X86 *RECOMP_CTX c) {
    {   /* 06053280 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6053280u; recomp_jump(c, 0x6053282u); return;
}

void fn_06053282(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06053282 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6053282u; recomp_jump(c, 0x6053285u); return;
}

void fn_06053285(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6053285u; recomp_jump(c, 0x605328cu); return; }  /* 06053285 JL 0x605328c */
    c->eip = 0x6053285u; recomp_jump(c, 0x6053287u); return;
}

void fn_06053287(X86 *RECOMP_CTX c) {
    {   /* 06053287 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6053287u; recomp_jump(c, 0x605328au); return;
}

void fn_0605328a(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x605328au; recomp_jump(c, 0x605328du); return; }  /* 0605328a JL 0x605328d */
    c->eip = 0x605328au; recomp_jump(c, 0x605328cu); return;
}

void fn_0605328c(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0605328c INT3 */
}

void fn_0605328d(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0605328d SHL EAX,0x5 */
    c->eip = 0x605328du; recomp_jump(c, 0x6053290u); return;
}

void fn_06053290(X86 *RECOMP_CTX c) {
    {   /* 06053290 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6053290u; recomp_jump(c, 0x6053292u); return;
}

void fn_06053292(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06053292 MOV ECX,EAX */
    c->eip = 0x6053292u; recomp_jump(c, 0x6053294u); return;
}

void fn_06053294(X86 *RECOMP_CTX c) {
    {   /* 06053294 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6053299u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6053294u; recomp_jump(c, 0x6053299u); return;
}

void fn_06053299(X86 *RECOMP_CTX c) {
    {   /* 06053299 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053299u; recomp_jump(c, 0x605329au); return;
}

void fn_0605329a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0605329a LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x605329au; recomp_jump(c, 0x605329du); return;
}

void fn_0605329d(X86 *RECOMP_CTX c) {
    {   /* 0605329d CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60532a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x605329du; recomp_jump(c, 0x60532a3u); return;
}

void fn_060532a3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060532a3 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60532a3u; recomp_jump(c, 0x60532a5u); return;
}

void fn_060532a5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060532a5 MOV ECX,ESI */
    c->eip = 0x60532a5u; recomp_jump(c, 0x60532a7u); return;
}

void fn_060532a7(X86 *RECOMP_CTX c) {
    {   /* 060532a7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60532a7u; recomp_jump(c, 0x60532a9u); return;
}

void fn_060532a9(X86 *RECOMP_CTX c) {
    {   /* 060532a9 CALL dword ptr [EDX + 0x13c] */
        uint32_t t_ = rd32((c->r[2] + 0x13cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60532afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60532a9u; recomp_jump(c, 0x60532afu); return;
}

void fn_060532af(X86 *RECOMP_CTX c) {
    {   /* 060532af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60532afu; recomp_jump(c, 0x60532b1u); return;
}

void fn_060532b1(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x60532b1u; recomp_jump(c, 0x6053311u); return; }  /* 060532b1 JBE 0x6053311 */
    c->eip = 0x60532b1u; recomp_jump(c, 0x60532b3u); return;
}

void fn_060532b3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060532b3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60532b3u; recomp_jump(c, 0x60532b5u); return;
}

void fn_060532b5(X86 *RECOMP_CTX c) {
    {   /* 060532b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60532b5u; recomp_jump(c, 0x60532b6u); return;
}

void fn_060532b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060532b6 MOV ECX,ESI */
    c->eip = 0x60532b6u; recomp_jump(c, 0x60532b8u); return;
}

void fn_060532b8(X86 *RECOMP_CTX c) {
    {   /* 060532b8 CALL dword ptr [EAX + 0x140] */
        uint32_t t_ = rd32((c->r[0] + 0x140u));
        c->r[4] -= 4; wr32(c->r[4], 0x60532beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60532b8u; recomp_jump(c, 0x60532beu); return;
}

void fn_060532be(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060532be MOV EDI,EAX */
    c->eip = 0x60532beu; recomp_jump(c, 0x60532c0u); return;
}

void fn_060532c0(X86 *RECOMP_CTX c) {
    {   /* 060532c0 CMP dword ptr [EDI + 0x34],0x10 */
        uint32_t ad_ = (c->r[7] + 0x34u);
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
    c->eip = 0x60532c0u; recomp_jump(c, 0x60532c4u); return;
}

void fn_060532c4(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60532c4u; recomp_jump(c, 0x60532cbu); return; }  /* 060532c4 JB 0x60532cb */
    c->eip = 0x60532c4u; recomp_jump(c, 0x60532c6u); return;
}

void fn_060532c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 060532c6 MOV EAX,dword ptr [EDI + 0x20] */
    c->eip = 0x60532c6u; recomp_jump(c, 0x60532c9u); return;
}

void fn_060532c9(X86 *RECOMP_CTX c) {
    c->eip = 0x60532c9u; recomp_jump(c, 0x60532ceu); return;  /* 060532c9 JMP 0x60532ce */
}

void fn_060532cb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x20u);  /* 060532cb LEA EAX,dword ptr [EDI + 0x20] */
    c->eip = 0x60532cbu; recomp_jump(c, 0x60532ceu); return;
}

void fn_060532ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x38u));  /* 060532ce MOV ECX,dword ptr [EDI + 0x38] */
    c->eip = 0x60532ceu; recomp_jump(c, 0x60532d1u); return;
}

void fn_060532d1(X86 *RECOMP_CTX c) {
    {   /* 060532d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60532d1u; recomp_jump(c, 0x60532d2u); return;
}

void fn_060532d2(X86 *RECOMP_CTX c) {
    {   /* 060532d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60532d2u; recomp_jump(c, 0x60532d3u); return;
}

void fn_060532d3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff9cu);  /* 060532d3 LEA EDX,dword ptr [EBP + -0x64] */
    c->eip = 0x60532d3u; recomp_jump(c, 0x60532d6u); return;
}

void fn_060532d6(X86 *RECOMP_CTX c) {
    {   /* 060532d6 PUSH 0x60dd398 */
        uint32_t v_ = 0x60dd398u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60532d6u; recomp_jump(c, 0x60532dbu); return;
}

void fn_060532db(X86 *RECOMP_CTX c) {
    {   /* 060532db PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60532dbu; recomp_jump(c, 0x60532dcu); return;
}

void fn_060532dc(X86 *RECOMP_CTX c) {
    {   /* 060532dc CALL 0x6003320 */
        c->r[4] -= 4; wr32(c->r[4], 0x60532e1u);
        recomp_call(c, 0x6003320u);
    }
    c->eip = 0x60532dcu; recomp_jump(c, 0x60532e1u); return;
}

void fn_060532e1(X86 *RECOMP_CTX c) {
    {   /* 060532e1 ADD ESP,0x10 */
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
    c->eip = 0x60532e1u; recomp_jump(c, 0x60532e4u); return;
}

void fn_060532e4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb8u);  /* 060532e4 LEA EDX,dword ptr [EBP + -0x48] */
    c->eip = 0x60532e4u; recomp_jump(c, 0x60532e7u); return;
}

void fn_060532e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 060532e7 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x60532e7u; recomp_jump(c, 0x60532eau); return;
}

void fn_060532ea(X86 *RECOMP_CTX c) {
    {   /* 060532ea CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x60532efu);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x60532eau; recomp_jump(c, 0x60532efu); return;
}

void fn_060532ef(X86 *RECOMP_CTX c) {
    {   /* 060532ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60532efu; recomp_jump(c, 0x60532f1u); return;
}

void fn_060532f1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60532f1u; recomp_jump(c, 0x6053382u); return; }  /* 060532f1 JE 0x6053382 */
    c->eip = 0x60532f1u; recomp_jump(c, 0x60532f7u); return;
}

void fn_060532f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 060532f7 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x60532f7u; recomp_jump(c, 0x60532fau); return;
}

void fn_060532fa(X86 *RECOMP_CTX c) {
    {   /* 060532fa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6053300u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60532fau; recomp_jump(c, 0x6053300u); return;
}

void fn_06053300(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06053300 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6053300u; recomp_jump(c, 0x6053302u); return;
}

void fn_06053302(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06053302 MOV ECX,ESI */
    c->eip = 0x6053302u; recomp_jump(c, 0x6053304u); return;
}

void fn_06053304(X86 *RECOMP_CTX c) {
    {   /* 06053304 ADD EBX,0x1 */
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
    c->eip = 0x6053304u; recomp_jump(c, 0x6053307u); return;
}

void fn_06053307(X86 *RECOMP_CTX c) {
    {   /* 06053307 CALL dword ptr [EAX + 0x13c] */
        uint32_t t_ = rd32((c->r[0] + 0x13cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605330du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053307u; recomp_jump(c, 0x605330du); return;
}

void fn_0605330d(X86 *RECOMP_CTX c) {
    {   /* 0605330d CMP EBX,EAX */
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
    c->eip = 0x605330du; recomp_jump(c, 0x605330fu); return;
}

void fn_0605330f(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x605330fu; recomp_jump(c, 0x60532b3u); return; }  /* 0605330f JB 0x60532b3 */
    c->eip = 0x605330fu; recomp_jump(c, 0x6053311u); return;
}

void fn_06053311(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06053311 FLD double ptr [0x60d79c8] */
    c->eip = 0x6053311u; recomp_jump(c, 0x6053317u); return;
}

void fn_06053317(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06053317 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6053317u; recomp_jump(c, 0x605331au); return;
}

void fn_0605331a(X86 *RECOMP_CTX c) {
    {   /* 0605331a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605331au; recomp_jump(c, 0x605331bu); return;
}

void fn_0605331b(X86 *RECOMP_CTX c) {
    {   /* 0605331b FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x605331bu; recomp_jump(c, 0x605331eu); return;
}

void fn_0605331e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0605331e MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x605331eu; recomp_jump(c, 0x6053321u); return;
}

void fn_06053321(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x3u));  /* 06053321 MOV dword ptr [EBP + -0x28],0x3 */
    c->eip = 0x6053321u; recomp_jump(c, 0x6053328u); return;
}

void fn_06053328(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 06053328 MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x6053328u; recomp_jump(c, 0x605332cu); return;
}

void fn_0605332c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)(0x0u));  /* 0605332c MOV byte ptr [EBP + -0x1f],0x0 */
    c->eip = 0x605332cu; recomp_jump(c, 0x6053330u); return;
}

void fn_06053330(X86 *RECOMP_CTX c) {
    {   /* 06053330 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6053335u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6053330u; recomp_jump(c, 0x6053335u); return;
}

void fn_06053335(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06053335 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6053335u; recomp_jump(c, 0x6053338u); return;
}

void fn_06053338(X86 *RECOMP_CTX c) {
    {   /* 06053338 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605333du);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6053338u; recomp_jump(c, 0x605333du); return;
}

void fn_0605333d(X86 *RECOMP_CTX c) {
    {   /* 0605333d CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x605333du; recomp_jump(c, 0x6053341u); return;
}

void fn_06053341(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6053341u; recomp_jump(c, 0x605334fu); return; }  /* 06053341 JNE 0x605334f */
    c->eip = 0x6053341u; recomp_jump(c, 0x6053343u); return;
}

void fn_06053343(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 06053343 MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x6053343u; recomp_jump(c, 0x6053346u); return;
}

void fn_06053346(X86 *RECOMP_CTX c) {
    {   /* 06053346 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053346u; recomp_jump(c, 0x6053347u); return;
}

void fn_06053347(X86 *RECOMP_CTX c) {
    {   /* 06053347 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x605334cu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6053347u; recomp_jump(c, 0x605334cu); return;
}

void fn_0605334c(X86 *RECOMP_CTX c) {
    {   /* 0605334c ADD ESP,0x4 */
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
    c->eip = 0x605334cu; recomp_jump(c, 0x605334fu); return;
}

void fn_0605334f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0605334f LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x605334fu; recomp_jump(c, 0x6053352u); return;
}

void fn_06053352(X86 *RECOMP_CTX c) {
    {   /* 06053352 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6053358u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053352u; recomp_jump(c, 0x6053358u); return;
}

void fn_06053358(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06053358 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6053358u; recomp_jump(c, 0x605335bu); return;
}

void fn_0605335b(X86 *RECOMP_CTX c) {
    {   /* 0605335b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605335bu; recomp_jump(c, 0x605335du); return;
}

void fn_0605335d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x605335du; recomp_jump(c, 0x6053379u); return; }  /* 0605335d JE 0x6053379 */
    c->eip = 0x605335du; recomp_jump(c, 0x605335fu); return;
}

void fn_0605335f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0605335f MOV EAX,dword ptr [ESI] */
    c->eip = 0x605335fu; recomp_jump(c, 0x6053361u); return;
}

void fn_06053361(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06053361 MOV ECX,ESI */
    c->eip = 0x6053361u; recomp_jump(c, 0x6053363u); return;
}

void fn_06053363(X86 *RECOMP_CTX c) {
    {   /* 06053363 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053363u; recomp_jump(c, 0x6053365u); return;
}

void fn_06053365(X86 *RECOMP_CTX c) {
    {   /* 06053365 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6053368u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053365u; recomp_jump(c, 0x6053368u); return;
}

void fn_06053368(X86 *RECOMP_CTX c) {
    {   /* 06053368 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053368u; recomp_jump(c, 0x6053369u); return;
}

void fn_06053369(X86 *RECOMP_CTX c) {
    {   /* 06053369 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x605336fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053369u; recomp_jump(c, 0x605336fu); return;
}

void fn_0605336f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0605336f MOV EDX,dword ptr [ESI] */
    c->eip = 0x605336fu; recomp_jump(c, 0x6053371u); return;
}

void fn_06053371(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06053371 MOV ECX,ESI */
    c->eip = 0x6053371u; recomp_jump(c, 0x6053373u); return;
}

void fn_06053373(X86 *RECOMP_CTX c) {
    {   /* 06053373 CALL dword ptr [EDX + 0x2b4] */
        uint32_t t_ = rd32((c->r[2] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6053379u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053373u; recomp_jump(c, 0x6053379u); return;
}

void fn_06053379(X86 *RECOMP_CTX c) {
    {   /* 06053379 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6053379u; recomp_jump(c, 0x605337au); return;
}

void fn_0605337a(X86 *RECOMP_CTX c) {
    {   /* 0605337a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605337au; recomp_jump(c, 0x605337bu); return;
}

void fn_0605337b(X86 *RECOMP_CTX c) {
    {   /* 0605337b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x605337bu; recomp_jump(c, 0x605337cu); return;
}

void fn_0605337c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0605337c MOV ESP,EBP */
    c->eip = 0x605337cu; recomp_jump(c, 0x605337eu); return;
}

void fn_0605337e(X86 *RECOMP_CTX c) {
    {   /* 0605337e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x605337eu; recomp_jump(c, 0x605337fu); return;
}

void fn_0605337f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0605337f RET 0xc */
}

void fn_06053382(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06053382 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6053382u; recomp_jump(c, 0x6053384u); return;
}

void fn_06053384(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06053384 MOV ECX,ESI */
    c->eip = 0x6053384u; recomp_jump(c, 0x6053386u); return;
}

void fn_06053386(X86 *RECOMP_CTX c) {
    {   /* 06053386 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6053386u; recomp_jump(c, 0x6053388u); return;
}

void fn_06053388(X86 *RECOMP_CTX c) {
    {   /* 06053388 CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x605338eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053388u; recomp_jump(c, 0x605338eu); return;
}

void fn_0605338e(X86 *RECOMP_CTX c) {
    {   /* 0605338e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605338eu; recomp_jump(c, 0x6053390u); return;
}

void fn_06053390(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x6053390u; recomp_jump(c, 0x60533f7u); return; }  /* 06053390 JBE 0x60533f7 */
    c->eip = 0x6053390u; recomp_jump(c, 0x6053392u); return;
}

void fn_06053392(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06053392 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6053392u; recomp_jump(c, 0x6053394u); return;
}

void fn_06053394(X86 *RECOMP_CTX c) {
    {   /* 06053394 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053394u; recomp_jump(c, 0x6053395u); return;
}

void fn_06053395(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06053395 MOV ECX,ESI */
    c->eip = 0x6053395u; recomp_jump(c, 0x6053397u); return;
}

void fn_06053397(X86 *RECOMP_CTX c) {
    {   /* 06053397 CALL dword ptr [EAX + 0x124] */
        uint32_t t_ = rd32((c->r[0] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x605339du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053397u; recomp_jump(c, 0x605339du); return;
}

void fn_0605339d(X86 *RECOMP_CTX c) {
    {   /* 0605339d CMP dword ptr [EAX + 0x34],0x10 */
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
    c->eip = 0x605339du; recomp_jump(c, 0x60533a1u); return;
}

void fn_060533a1(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60533a1u; recomp_jump(c, 0x60533a8u); return; }  /* 060533a1 JB 0x60533a8 */
    c->eip = 0x60533a1u; recomp_jump(c, 0x60533a3u); return;
}

void fn_060533a3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 060533a3 MOV ECX,dword ptr [EAX + 0x20] */
    c->eip = 0x60533a3u; recomp_jump(c, 0x60533a6u); return;
}

void fn_060533a6(X86 *RECOMP_CTX c) {
    c->eip = 0x60533a6u; recomp_jump(c, 0x60533abu); return;  /* 060533a6 JMP 0x60533ab */
}

void fn_060533a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x20u);  /* 060533a8 LEA ECX,dword ptr [EAX + 0x20] */
    c->eip = 0x60533a8u; recomp_jump(c, 0x60533abu); return;
}

void fn_060533ab(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x38u));  /* 060533ab MOV EDX,dword ptr [EAX + 0x38] */
    c->eip = 0x60533abu; recomp_jump(c, 0x60533aeu); return;
}

void fn_060533ae(X86 *RECOMP_CTX c) {
    {   /* 060533ae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60533aeu; recomp_jump(c, 0x60533afu); return;
}

void fn_060533af(X86 *RECOMP_CTX c) {
    {   /* 060533af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60533afu; recomp_jump(c, 0x60533b0u); return;
}

void fn_060533b0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 060533b0 LEA EAX,dword ptr [EBP + -0xa4] */
    c->eip = 0x60533b0u; recomp_jump(c, 0x60533b6u); return;
}

void fn_060533b6(X86 *RECOMP_CTX c) {
    {   /* 060533b6 PUSH 0x60dd398 */
        uint32_t v_ = 0x60dd398u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60533b6u; recomp_jump(c, 0x60533bbu); return;
}

void fn_060533bb(X86 *RECOMP_CTX c) {
    {   /* 060533bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60533bbu; recomp_jump(c, 0x60533bcu); return;
}

void fn_060533bc(X86 *RECOMP_CTX c) {
    {   /* 060533bc CALL 0x6003320 */
        c->r[4] -= 4; wr32(c->r[4], 0x60533c1u);
        recomp_call(c, 0x6003320u);
    }
    c->eip = 0x60533bcu; recomp_jump(c, 0x60533c1u); return;
}

void fn_060533c1(X86 *RECOMP_CTX c) {
    {   /* 060533c1 ADD ESP,0x10 */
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
    c->eip = 0x60533c1u; recomp_jump(c, 0x60533c4u); return;
}

void fn_060533c4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb8u);  /* 060533c4 LEA EDX,dword ptr [EBP + -0x48] */
    c->eip = 0x60533c4u; recomp_jump(c, 0x60533c7u); return;
}

void fn_060533c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 060533c7 LEA ECX,dword ptr [EBP + -0xa4] */
    c->eip = 0x60533c7u; recomp_jump(c, 0x60533cdu); return;
}

void fn_060533cd(X86 *RECOMP_CTX c) {
    {   /* 060533cd CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x60533d2u);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x60533cdu; recomp_jump(c, 0x60533d2u); return;
}

void fn_060533d2(X86 *RECOMP_CTX c) {
    {   /* 060533d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60533d2u; recomp_jump(c, 0x60533d4u); return;
}

void fn_060533d4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60533d4u; recomp_jump(c, 0x6053488u); return; }  /* 060533d4 JE 0x6053488 */
    c->eip = 0x60533d4u; recomp_jump(c, 0x60533dau); return;
}

void fn_060533da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 060533da LEA ECX,dword ptr [EBP + -0xa4] */
    c->eip = 0x60533dau; recomp_jump(c, 0x60533e0u); return;
}

void fn_060533e0(X86 *RECOMP_CTX c) {
    {   /* 060533e0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60533e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60533e0u; recomp_jump(c, 0x60533e6u); return;
}

void fn_060533e6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060533e6 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60533e6u; recomp_jump(c, 0x60533e8u); return;
}

void fn_060533e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060533e8 MOV ECX,ESI */
    c->eip = 0x60533e8u; recomp_jump(c, 0x60533eau); return;
}

void fn_060533ea(X86 *RECOMP_CTX c) {
    {   /* 060533ea ADD EBX,0x1 */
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
    c->eip = 0x60533eau; recomp_jump(c, 0x60533edu); return;
}

void fn_060533ed(X86 *RECOMP_CTX c) {
    {   /* 060533ed CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x60533f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60533edu; recomp_jump(c, 0x60533f3u); return;
}

void fn_060533f3(X86 *RECOMP_CTX c) {
    {   /* 060533f3 CMP EBX,EAX */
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
    c->eip = 0x60533f3u; recomp_jump(c, 0x60533f5u); return;
}

void fn_060533f5(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60533f5u; recomp_jump(c, 0x6053392u); return; }  /* 060533f5 JB 0x6053392 */
    c->eip = 0x60533f5u; recomp_jump(c, 0x60533f7u); return;
}

void fn_060533f7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x38u));  /* 060533f7 MOV ECX,dword ptr [EDI + 0x38] */
    c->eip = 0x60533f7u; recomp_jump(c, 0x60533fau); return;
}

void fn_060533fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060533fa MOV EAX,dword ptr [ESI] */
    c->eip = 0x60533fau; recomp_jump(c, 0x60533fcu); return;
}

void fn_060533fc(X86 *RECOMP_CTX c) {
    {   /* 060533fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60533fcu; recomp_jump(c, 0x60533fdu); return;
}

void fn_060533fd(X86 *RECOMP_CTX c) {
    {   /* 060533fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60533fdu; recomp_jump(c, 0x60533feu); return;
}

void fn_060533fe(X86 *RECOMP_CTX c) {
    {   /* 060533fe ADD EDI,0x1c */
        uint32_t a_ = c->r[7], b_ = 0x1cu;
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
    c->eip = 0x60533feu; recomp_jump(c, 0x6053401u); return;
}

void fn_06053401(X86 *RECOMP_CTX c) {
    {   /* 06053401 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053401u; recomp_jump(c, 0x6053402u); return;
}

void fn_06053402(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06053402 MOV ECX,ESI */
    c->eip = 0x6053402u; recomp_jump(c, 0x6053404u); return;
}

void fn_06053404(X86 *RECOMP_CTX c) {
    {   /* 06053404 CALL dword ptr [EAX + 0x11c] */
        uint32_t t_ = rd32((c->r[0] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x605340au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6053404u; recomp_jump(c, 0x605340au); return;
}

void fn_0605340a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 0605340a FLD double ptr [0x60d7e10] */
    c->eip = 0x605340au; recomp_jump(c, 0x6053410u); return;
}

void fn_06053410(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 06053410 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6053410u; recomp_jump(c, 0x6053413u); return;
}

void fn_06053413(X86 *RECOMP_CTX c) {
    {   /* 06053413 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6053413u; recomp_jump(c, 0x6053416u); return;
}

void fn_06053416(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06053416 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6053416u; recomp_jump(c, 0x6053419u); return;
}

void fn_06053419(X86 *RECOMP_CTX c) {
    {   /* 06053419 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6053419u; recomp_jump(c, 0x605341au); return;
}

void fn_0605341a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x3u));  /* 0605341a MOV dword ptr [EBP + -0x28],0x3 */
    c->eip = 0x605341au; recomp_jump(c, 0x6053421u); return;
}

void fn_06053421(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 06053421 MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x6053421u; recomp_jump(c, 0x6053425u); return;
}

void fn_06053425(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)(0x0u));  /* 06053425 MOV byte ptr [EBP + -0x1f],0x0 */
    c->eip = 0x6053425u; recomp_jump(c, 0x6053429u); return;
}

void fn_06053429(X86 *RECOMP_CTX c) {
    {   /* 06053429 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x605342eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6053429u; recomp_jump(c, 0x605342eu); return;
}

void fn_0605342e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0605342e LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x605342eu; recomp_jump(c, 0x6053431u); return;
}

void fn_06053431(X86 *RECOMP_CTX c) {
    {   /* 06053431 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6053436u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6053431u; recomp_jump(c, 0x6053436u); return;
}

void fn_06053436(X86 *RECOMP_CTX c) {
    {   /* 06053436 CMP byte ptr [EBP + -0x20],0xff */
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
    c->eip = 0x6053436u; recomp_jump(c, 0x605343au); return;
}

void fn_0605343a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x605343au; recomp_jump(c, 0x6053448u); return; }  /* 0605343a JNE 0x6053448 */
    c->eip = 0x605343au; recomp_jump(c, 0x605343cu); return;
}
